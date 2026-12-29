#include "openal_psp.h"
#include "macho_relocs.h"
#include <pspaudio.h>
#include <pspthreadman.h>
#include <pspkernel.h>
#include <stdlib.h>
#include <string.h>

#define MAX_AL_BUFFERS 256
#define MAX_AL_SOURCES 32
#define AL_MIX_SAMPLES 512        /* ~11.6 ms @44.1 kHz (multiple of 64, low latency & zero underruns) */

#define AL_FORMAT_MONO8    0x1100
#define AL_FORMAT_MONO16   0x1101
#define AL_FORMAT_STEREO8  0x1102
#define AL_FORMAT_STEREO16 0x1103

#define AL_LOOPING         0x1007
#define AL_BUFFER          0x1009
#define AL_GAIN            0x100A
#define AL_SOURCE_STATE    0x1010
#define AL_BUFFERS_QUEUED  0x1015
#define AL_BUFFERS_PROCESSED 0x1016
#define AL_SEC_OFFSET      0x1024
#define AL_SAMPLE_OFFSET   0x1025
#define AL_BYTE_OFFSET     0x1026

#define AL_INITIAL  0x1011
#define AL_PLAYING  0x1012
#define AL_PAUSED   0x1013
#define AL_STOPPED  0x1014

typedef struct {
    int      used;
    int16_t *pcm;
    uint32_t frames;
    uint32_t channels;
    uint32_t freq;
    uint32_t bytes;
} AlBuf;

typedef struct {
    int      used;
    int      state;
    int      looping;
    float    gain;
    int      gain_fix;
    uint32_t buf_id;
    uint32_t queue[8];
    int      q_count;
    int      q_processed;
    uint64_t pos_fp; /* 48.16 fixed point frame position (no 32-bit overflow on long BGMs) */
} AlSrc;

static AlBuf g_bufs[MAX_AL_BUFFERS];
static AlSrc g_srcs[MAX_AL_SOURCES];
static uint32_t g_al_total_bytes = 0;
#define MAX_AL_RAM_BYTES (6u * 1024u * 1024u) /* 6 MB OpenAL budget: SFX+BGM fit while keeping 8+ MB heap free */
static int g_al_ch = -1;
static int g_al_cur_buf = 0;
static SceUID g_al_sema = -1;
static SceUID g_al_thid = -1;
static volatile int g_al_running = 0;

static inline void al_lock(void) {
    if (g_al_sema >= 0) sceKernelWaitSema(g_al_sema, 1, NULL);
}
static inline void al_unlock(void) {
    if (g_al_sema >= 0) sceKernelSignalSema(g_al_sema, 1);
}

static inline uint32_t al_rd32(uint32_t addr) {
    if (addr < 0x08400000u || addr >= 0x0BC00000u) return 0u;
    uint32_t v; memcpy(&v, (const void *)(uintptr_t)addr, 4); return v;
}
static inline void al_wr32(uint32_t addr, uint32_t val) {
    if (addr < 0x08400000u || addr >= 0x0BC00000u) return;
    memcpy((void *)(uintptr_t)addr, &val, 4);
}
static int16_t __attribute__((aligned(64))) g_mix_buf[2][AL_MIX_SAMPLES * 2];

/* Dedicated high-priority PSP audio thread using sceAudioOutputBlocking:
   zero FPU ops, zero malloc/free, semaphore held only during fast integer mix
   (< 0.2 ms) so heavy attack frames or loading NEVER cause audio stutters! */
static int audio_thread_fn(SceSize args, void *argp) {
    (void)args; (void)argp;
    while (g_al_running) {
        int16_t *out = g_mix_buf[g_al_cur_buf];
        memset(out, 0, sizeof(g_mix_buf[0]));

        al_lock();
        for (int s = 1; s < MAX_AL_SOURCES; s++) {
            AlSrc *src = &g_srcs[s];
            if (!src->used || src->state != AL_PLAYING) continue;
            uint32_t bid = src->buf_id;
            if (bid == 0 && src->q_count > src->q_processed) bid = src->queue[src->q_processed];
            if (bid == 0 || bid >= MAX_AL_BUFFERS || !g_bufs[bid].used || !g_bufs[bid].pcm || g_bufs[bid].frames == 0) {
                src->state = AL_STOPPED;
                continue;
            }
            AlBuf *b = &g_bufs[bid];
            uint64_t step = (((uint64_t)b->freq << 16) / 44100u);
            if (step == 0) step = 0x10000u;
            int gfix = src->gain_fix;
            uint64_t pos = src->pos_fp;
            uint64_t max_fp = (uint64_t)b->frames << 16;
            uint32_t last_f = b->frames - 1u;
            for (int i = 0; i < AL_MIX_SAMPLES; i++) {
                if (pos >= max_fp) {
                    if (src->looping) {
                        pos -= max_fp;
                    } else if (src->q_count > src->q_processed + 1) {
                        src->q_processed++;
                        bid = src->queue[src->q_processed];
                        if (bid < MAX_AL_BUFFERS && g_bufs[bid].used && g_bufs[bid].pcm && g_bufs[bid].frames > 0) {
                            b = &g_bufs[bid];
                            max_fp = (uint64_t)b->frames << 16;
                            last_f = b->frames - 1u;
                            step = (((uint64_t)b->freq << 16) / 44100u);
                            if (step == 0) step = 0x10000u;
                            pos = 0;
                        } else {
                            src->state = AL_STOPPED;
                            break;
                        }
                    } else {
                        if (src->q_count > src->q_processed) src->q_processed = src->q_count;
                        src->state = AL_STOPPED;
                        break;
                    }
                }
                uint32_t fi = (uint32_t)(pos >> 16);
                if (fi >= b->frames) break;
                uint32_t fn = (fi < last_f) ? (fi + 1u) : fi;
                int32_t frac = (int32_t)((pos >> 8) & 0xFFu);
                int32_t l, r;
                if (b->channels == 2) {
                    int32_t l0 = b->pcm[fi * 2],     l1 = b->pcm[fn * 2];
                    int32_t r0 = b->pcm[fi * 2 + 1], r1 = b->pcm[fn * 2 + 1];
                    l = l0 + (((l1 - l0) * frac) >> 8);
                    r = r0 + (((r1 - r0) * frac) >> 8);
                } else {
                    int32_t s0 = b->pcm[fi], s1 = b->pcm[fn];
                    l = r = s0 + (((s1 - s0) * frac) >> 8);
                }
                l = (l * gfix) >> 8;
                r = (r * gfix) >> 8;
                int32_t ml = out[i * 2] + l;
                int32_t mr = out[i * 2 + 1] + r;
                if (ml > 32767) ml = 32767; else if (ml < -32768) ml = -32768;
                if (mr > 32767) mr = 32767; else if (mr < -32768) mr = -32768;
                out[i * 2] = (int16_t)ml;
                out[i * 2 + 1] = (int16_t)mr;
                pos += step;
            }
            src->pos_fp = pos;
        }
        al_unlock();

        sceKernelDcacheWritebackRange(out, sizeof(g_mix_buf[0]));
        if (g_al_ch >= 0) {
            sceAudioOutputBlocking(g_al_ch, PSP_AUDIO_VOLUME_MAX, out);
        } else {
            sceKernelDelayThread(12000);
        }
        g_al_cur_buf ^= 1;
    }
    return 0;
}

void openal_psp_tick(void) {
    /* Handled continuously by dedicated audio_thread_fn */
}

void openal_psp_init(void) {
    memset(g_bufs, 0, sizeof(g_bufs));
    memset(g_srcs, 0, sizeof(g_srcs));
    if (g_al_sema < 0) {
        g_al_sema = sceKernelCreateSema("al_lock", 0, 1, 1, NULL);
    }
    if (g_al_ch < 0) {
        g_al_ch = sceAudioChReserve(PSP_AUDIO_NEXT_CHANNEL, AL_MIX_SAMPLES, PSP_AUDIO_FORMAT_STEREO);
    }
    if (g_al_thid < 0 && g_al_ch >= 0) {
        g_al_running = 1;
        g_al_thid = sceKernelCreateThread("dmc4_audio", audio_thread_fn, 0x14, 16 * 1024, PSP_THREAD_ATTR_USER, NULL);
        if (g_al_thid >= 0) {
            sceKernelStartThread(g_al_thid, 0, NULL);
        } else {
            g_al_running = 0;
        }
    }
}

static void openal_ensure_thread(void) {}

void openal_psp_shutdown(void) {
    g_al_running = 0;
    if (g_al_thid >= 0) {
        sceKernelWaitThreadEnd(g_al_thid, NULL);
        sceKernelDeleteThread(g_al_thid);
        g_al_thid = -1;
    }
    if (g_al_ch >= 0) {
        sceAudioChRelease(g_al_ch);
        g_al_ch = -1;
    }
    if (g_al_sema >= 0) {
        sceKernelDeleteSema(g_al_sema);
        g_al_sema = -1;
    }
    for (int i = 1; i < MAX_AL_BUFFERS; i++) {
        free(g_bufs[i].pcm);
        g_bufs[i].pcm = NULL;
        g_bufs[i].used = 0;
    }
}

int openal_psp_dispatch(ArmCtx *ctx, uint32_t imp_idx) {
    uint32_t r0 = ctx->r[0], r1 = ctx->r[1], r2 = ctx->r[2], r3 = ctx->r[3];
    uint32_t *sp = (uint32_t *)(uintptr_t)ctx->r[13];
    switch (imp_idx) {
        case IMP_alcOpenDevice:        ctx->r[0] = 0x1001u; return 1;
        case IMP_alcCreateContext:     ctx->r[0] = 0x1002u; return 1;
        case IMP_alcMakeContextCurrent:ctx->r[0] = 1u; return 1;
        case IMP_alcGetCurrentContext: ctx->r[0] = 0x1002u; return 1;
        case IMP_alcDestroyContext:
        case IMP_alcCloseDevice:
        case IMP_alcProcessContext:
        case IMP_alcSuspendContext:    ctx->r[0] = 1u; return 1;

        case IMP_alGenBuffers: {
            uint32_t n = r0;
            for (uint32_t i = 0; i < n; i++) {
                uint32_t id = 0;
                for (uint32_t k = 1; k < MAX_AL_BUFFERS; k++) {
                    if (!g_bufs[k].used) { g_bufs[k].used = 1; id = k; break; }
                }
                if (r1) al_wr32(r1 + i * 4u, id);
            }
            return 1;
        }
        case IMP_alDeleteBuffers: {
            uint32_t n = r0; const uint32_t *in = (const uint32_t *)(uintptr_t)r1;
            al_lock();
            for (uint32_t i = 0; i < n; i++) {
                uint32_t id = 0;
                if (in) memcpy(&id, (const uint8_t *)in + i * 4u, 4);
                if (id > 0 && id < MAX_AL_BUFFERS) {
                    if (g_al_total_bytes >= g_bufs[id].bytes) g_al_total_bytes -= g_bufs[id].bytes;
                    free(g_bufs[id].pcm);
                    memset(&g_bufs[id], 0, sizeof(AlBuf));
                }
            }
            al_unlock();
            return 1;
        }
        case IMP_alIsBuffer:
            ctx->r[0] = (r0 > 0 && r0 < MAX_AL_BUFFERS && g_bufs[r0].used) ? 1u : 0u;
            return 1;
        case IMP_alBufferData: {
            /* alBufferData(bid, format, data, size, freq) */
            uint32_t bid = r0, fmt = r1, size = r3, freq = al_rd32(ctx->r[13]);
            const uint8_t *src = (const uint8_t *)(uintptr_t)r2;
            if (bid == 0 || bid >= MAX_AL_BUFFERS || !src || size == 0) return 1;
            AlBuf *b = &g_bufs[bid];
            uint32_t in_freq = freq ? freq : 22050u;
            uint32_t need_bytes = 0, out_frames = 0, out_ch = 1, out_freq = in_freq, dec = 1;
            int is_16 = (fmt == AL_FORMAT_MONO16 || fmt == AL_FORMAT_STEREO16);
            if (is_16) {
                uint32_t ch = (fmt == AL_FORMAT_STEREO16) ? 2u : 1u;
                uint32_t in_frames = size / (2u * ch);
                if (size > 131072u) {
                    dec = (size > 4194304u) ? 4u : ((in_freq >= 32000u) ? 2u : 1u);
                    out_frames = in_frames / dec;
                    need_bytes = out_frames * 2u;
                    out_ch = 1;
                    out_freq = (in_freq / dec) ? (in_freq / dec) : 11025u;
                } else {
                    out_frames = in_frames;
                    need_bytes = size;
                    out_ch = ch;
                }
            } else {
                out_ch = (fmt == AL_FORMAT_STEREO8) ? 2u : 1u;
                out_frames = size / out_ch;
                need_bytes = size * 2u;
            }

            /* Step 1: briefly lock to detach old buffer + evict idle BGMs if needed (no malloc/free under lock!) */
            int16_t *to_free[16];
            int n_free = 0;
            int can_alloc = 0;
            al_lock();
            if (g_al_total_bytes >= b->bytes) g_al_total_bytes -= b->bytes;
            if (b->pcm) to_free[n_free++] = b->pcm;
            b->pcm = NULL;
            b->frames = 0;
            b->bytes = 0;
            if (out_frames > 0 && need_bytes > 0) {
                if (g_al_total_bytes + need_bytes > MAX_AL_RAM_BYTES) {
                    for (uint32_t k = 1; k < MAX_AL_BUFFERS && g_al_total_bytes + need_bytes > MAX_AL_RAM_BYTES && n_free < 16; k++) {
                        if (k == bid || !g_bufs[k].used || !g_bufs[k].pcm || g_bufs[k].bytes <= 131072u) continue;
                        int playing = 0;
                        for (int s = 1; s < MAX_AL_SOURCES && !playing; s++) {
                            if (!g_srcs[s].used) continue;
                            if (g_srcs[s].buf_id == k && g_srcs[s].state == AL_PLAYING) { playing = 1; break; }
                            for (int q = 0; q < g_srcs[s].q_count; q++) {
                                if (g_srcs[s].queue[q] == k) { playing = 1; break; }
                            }
                        }
                        if (!playing) {
                            g_al_total_bytes -= g_bufs[k].bytes;
                            to_free[n_free++] = g_bufs[k].pcm;
                            g_bufs[k].pcm = NULL;
                            g_bufs[k].frames = 0;
                            g_bufs[k].bytes = 0;
                        }
                    }
                }
                if (g_al_total_bytes + need_bytes <= MAX_AL_RAM_BYTES) {
                    g_al_total_bytes += need_bytes;
                    can_alloc = 1;
                }
            }
            al_unlock();

            /* Step 2: free old buffers and decode/copy new PCM completely outside the audio lock! */
            for (int i = 0; i < n_free; i++) free(to_free[i]);
            int16_t *new_pcm = NULL;
            if (can_alloc) {
                new_pcm = (int16_t *)malloc(need_bytes);
                if (new_pcm) {
                    if (is_16) {
                        if (size > 131072u) {
                            uint32_t ch = (fmt == AL_FORMAT_STEREO16) ? 2u : 1u;
                            for (uint32_t i = 0; i < out_frames; i++) {
                                uint32_t off = i * dec * ch * 2u;
                                int16_t s0 = (int16_t)((uint16_t)src[off] | ((uint16_t)src[off + 1u] << 8));
                                if (ch == 2u) {
                                    int16_t s1 = (int16_t)((uint16_t)src[off + 2u] | ((uint16_t)src[off + 3u] << 8));
                                    new_pcm[i] = (int16_t)(((int32_t)s0 + (int32_t)s1) >> 1);
                                } else {
                                    new_pcm[i] = s0;
                                }
                            }
                        } else {
                            memcpy(new_pcm, src, need_bytes);
                        }
                    } else {
                        for (uint32_t i = 0; i < size; i++) new_pcm[i] = (int16_t)(((int)src[i] - 128) << 8);
                    }
                }
            }

            /* Step 3: briefly lock to publish new buffer */
            al_lock();
            if (new_pcm) {
                b->pcm = new_pcm;
                b->frames = out_frames;
                b->channels = out_ch;
                b->freq = out_freq;
                b->bytes = need_bytes;
            } else if (can_alloc && g_al_total_bytes >= need_bytes) {
                g_al_total_bytes -= need_bytes;
            }
            b->used = 1;
            al_unlock();
            return 1;
        }
        case IMP_alGenSources: {
            uint32_t n = r0;
            for (uint32_t i = 0; i < n; i++) {
                uint32_t id = 0;
                for (uint32_t k = 1; k < MAX_AL_SOURCES; k++) {
                    if (!g_srcs[k].used) {
                        memset(&g_srcs[k], 0, sizeof(AlSrc));
                        g_srcs[k].used = 1;
                        g_srcs[k].state = AL_INITIAL;
                        g_srcs[k].gain = 1.0f;
                        g_srcs[k].gain_fix = 256;
                        id = k;
                        break;
                    }
                }
                if (r1) al_wr32(r1 + i * 4u, id);
            }
            return 1;
        }
        case IMP_alDeleteSources: {
            uint32_t n = r0;
            for (uint32_t i = 0; i < n; i++) {
                uint32_t id = r1 ? al_rd32(r1 + i * 4u) : 0u;
                if (id > 0 && id < MAX_AL_SOURCES) g_srcs[id].used = 0;
            }
            return 1;
        }
        case IMP_alSourcei: {
            if (r0 > 0 && r0 < MAX_AL_SOURCES) {
                al_lock();
                AlSrc *s = &g_srcs[r0];
                if (r1 == AL_BUFFER) { s->buf_id = r2; s->q_count = 0; s->q_processed = 0; s->pos_fp = 0; }
                else if (r1 == AL_LOOPING) s->looping = (r2 != 0);
                al_unlock();
            }
            return 1;
        }
        case IMP_alSourcef: {
            if (r0 > 0 && r0 < MAX_AL_SOURCES) {
                float fv; memcpy(&fv, &r2, 4);
                if (r1 == AL_GAIN) {
                    int gf = (int)(fv * 256.0f);
                    if (gf < 0) gf = 0;
                    if (gf > 512) gf = 512;
                    g_srcs[r0].gain = fv;
                    g_srcs[r0].gain_fix = gf;
                }
            }
            return 1;
        }
        case IMP_alGetSourcei: {
            int32_t val = 0;
            if (r0 > 0 && r0 < MAX_AL_SOURCES) {
                AlSrc *s = &g_srcs[r0];
                if (r1 == AL_SOURCE_STATE) val = s->state;
                else if (r1 == AL_BUFFERS_QUEUED) val = s->q_count;
                else if (r1 == AL_BUFFERS_PROCESSED) val = s->q_processed;
                else if (r1 == AL_BUFFER) val = (int32_t)s->buf_id;
                else if (r1 == AL_SAMPLE_OFFSET) val = (int32_t)(s->pos_fp >> 16);
            }
            if (r2 >= 0x08000000u && r2 < 0x0C000000u) memcpy((void *)(uintptr_t)r2, &val, 4);
            return 1;
        }
        case IMP_alGetSourcef: {
            float val = 0.0f;
            if (r0 > 0 && r0 < MAX_AL_SOURCES) {
                AlSrc *s = &g_srcs[r0];
                if (r1 == AL_GAIN) val = s->gain;
                else if (r1 == AL_SEC_OFFSET && s->buf_id < MAX_AL_BUFFERS && g_bufs[s->buf_id].freq)
                    val = (float)(s->pos_fp >> 16) / (float)g_bufs[s->buf_id].freq;
            }
            if (r2) memcpy((void *)(uintptr_t)r2, &val, 4);
            return 1;
        }
        case IMP_alSourcePlay:
            if (r0 > 0 && r0 < MAX_AL_SOURCES) {
                openal_ensure_thread();
                al_lock();
                static int s_play_log = 0;
                if (s_play_log < 10) {
                    s_play_log++;
                    uint32_t abid = g_srcs[r0].buf_id;
                    if (abid == 0 && g_srcs[r0].q_count > g_srcs[r0].q_processed) abid = g_srcs[r0].queue[g_srcs[r0].q_processed];
                    recomp_log("  AL_PLAY #%d: src=%u buf=%u q=%d abid=%u frames=%u freq=%u ram=%u KB\n",
                               s_play_log, r0, g_srcs[r0].buf_id, g_srcs[r0].q_count, abid,
                               (abid < MAX_AL_BUFFERS) ? g_bufs[abid].frames : 0u,
                               (abid < MAX_AL_BUFFERS) ? g_bufs[abid].freq : 0u,
                               g_al_total_bytes / 1024u);
                }
                if (g_srcs[r0].state == AL_STOPPED || (g_srcs[r0].state == AL_PLAYING && g_srcs[r0].q_count == 0)) {
                    g_srcs[r0].pos_fp = 0;
                }
                g_srcs[r0].state = AL_PLAYING;
                al_unlock();
            }
            return 1;
        case IMP_alSourceStop:
            if (r0 > 0 && r0 < MAX_AL_SOURCES) {
                al_lock();
                g_srcs[r0].state = AL_STOPPED;
                g_srcs[r0].pos_fp = 0;
                if (g_srcs[r0].q_count > g_srcs[r0].q_processed) g_srcs[r0].q_processed = g_srcs[r0].q_count;
                al_unlock();
            }
            return 1;
        case IMP_alSourceRewind:
            if (r0 > 0 && r0 < MAX_AL_SOURCES) { al_lock(); g_srcs[r0].state = AL_INITIAL; g_srcs[r0].pos_fp = 0; al_unlock(); }
            return 1;
        case IMP_alSourceQueueBuffers: {
            if (r0 > 0 && r0 < MAX_AL_SOURCES && r2) {
                al_lock();
                AlSrc *s = &g_srcs[r0];
                for (uint32_t i = 0; i < r1 && s->q_count < 8; i++) s->queue[s->q_count++] = al_rd32(r2 + i * 4u);
                al_unlock();
            }
            return 1;
        }
        case IMP_alSourceUnqueueBuffers: {
            if (r0 > 0 && r0 < MAX_AL_SOURCES && r2) {
                al_lock();
                AlSrc *s = &g_srcs[r0];
                int n = (int)r1;
                if (n > s->q_processed) n = s->q_processed;
                for (int i = 0; i < n; i++) al_wr32(r2 + (uint32_t)i * 4u, s->queue[i]);
                for (int i = n; i < s->q_count; i++) s->queue[i - n] = s->queue[i];
                s->q_count -= n;
                s->q_processed -= n;
                al_unlock();
            }
            return 1;
        }
        default:
            return 0;
    }
}
