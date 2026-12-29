<div align="center">

<img src="imagenes/dmc.jpeg" alt="Devil May Cry 4 refrain — PSP Edition" width="760" />

# Devil May Cry 4 refrain — PSP Edition

**Port nativo para PlayStation Portable**

[![Platform](https://img.shields.io/badge/Platform-PSP--2000%20%7C%203000%20%7C%20Go%20%7C%20PPSSPP-blue.svg)](#requisitos-y-compatibilidad)
[![Architecture](https://img.shields.io/badge/Recompilation-ARMv7%20%E2%86%92%20MIPS%20Allegrex-orange.svg)](#arquitectura-técnica)

*Ejecución nativa de **Devil May Cry 4 refrain** (iOS) en hardware real de PSP y **PPSSPP** mediante recompilación estática ARMv7 → MIPS, traducción OpenGL ES → `sceGu` y mezclador OpenAL dedicado.*

</div>

---

## Descripción general

**Devil May Cry 4 refrain — PSP Edition** es un port comunitario para PlayStation Portable que ejecuta **Devil May Cry 4 refrain** (versión de iOS) recompilado estáticamente de **ARMv7** a código nativo **MIPS Allegrex (PSP)**. Incluye una capa de renderizado **OpenGL ES sobre PSP GU (`gles_psp.c`)**, un hilo de audio **OpenAL** dedicado de baja latencia y optimizaciones de CPU y lectura directa para aprovechar los **64 MB de RAM** de los modelos Slim/3000/Go y PPSSPP.

---

## Requisitos y compatibilidad

### Hardware compatible
- **PSP-2000 (Slim)**, **PSP-3000** y **PSP Go** con Custom Firmware (CFW).
- **PPSSPP** (Windows, Linux, macOS, Android).

> **Nota de memoria:** Este port requiere **64 MB de RAM**. **No es compatible con PSP-1000 (Fat)** debido a su límite de 32 MB de RAM.

### Archivos necesarios
- El ejecutable `EBOOT.PBP` y la carpeta `data/` dentro de `DMC4_REFRAIN_PSP/`.

---

## Características principales

### Gráficos y renderizado (`gles_psp.c`)
- **Triple buffering y solapamiento CPU+GPU:** Framebuffers de 16 bits (`GU_PSM_5650`) con triple buffering y envíos `GU_SEND` asíncronos en doble buffer.
- **Texturas paletizadas por hardware:** Soporte nativo para texturas indexadas de PSP (`GU_PSM_T8` / `GU_PSM_T4` + CLUT `GU_PSM_4444`) a resolución nativa (hasta 512×512).
- **Swizzling y caché eDRAM:** *Texture swizzling* in-place en bandas de 8 filas con caché de residencia en la **eDRAM (VRAM)** de 896 KB.
- **Alpha test y geometría optimizada:** Descarte por hardware mediante `GU_ALPHA_TEST` para partículas/fuego transparentes, subdivisión adaptativa de suelos y caché aislado de 1 MB para mallas estáticas de escenario.
- **Interfaz limpia en combate:** Ocultamiento automático de los controles táctiles de iPhone durante el combate (manteniendo el HUD, mapa/brújula e icono de pausa).

### Audio y CPU
- **Audio dedicado (`OpenAL`):** Hilo de alta prioridad en PSP con buffer de baja latencia de `512` muestras (BGM + SFX) y `0.0 ms` de sobrecarga en el hilo principal.
- **Accesos a memoria sin saltos:** Helpers MIPS sin ramificaciones (`lwl`/`lwr` + `swl`/`swr`) para lecturas y escrituras no alineadas.
- **Rutas rápidas en C/FPU:** Aceleración nativa para las 4 ramas de *skeletal skinning* y transformación de mallas (`fn_0120E4`), así como multiplicación de matrices 4×4 en Q12 (`fn_012A64`).
- **Carga rápida desde Memory Stick:** Lectura directa mediante kernel `sceIoRead` y tabla hash FNV-1a de 2,781 entradas para el directorio `data/`.

---

## Controles en PSP

| Botón PSP | Acción (Combate) | Acción (Menús) |
| :--- | :--- | :--- |
| **Stick Analógico / D-Pad** | Mover a Nero | Mover cursor |
| **Cuadrado (`□`) / Triángulo (`△`)** | Atacar (Espada / Blue Rose) | — |
| **Equis (`X`)** | Saltar / Esquivar | Tocar / Confirmar |
| **Círculo (`○`)** | Devil Bringer / Buster | — |
| **L** | Saltar / Esquivar | — |
| **R** | Devil Trigger | — |
| **Start** | Pausa / Menú | — |

---

## Instalación y uso

### En PSP real (2000 / 3000 / Go) o PPSSPP
1. Descarga el paquete de la release (`DMC4_REFRAIN_PSP`) desde la sección **GitHub Releases**.
2. Copia la carpeta `DMC4_REFRAIN_PSP` en tu Memory Stick:
   ```text
   ms0:/PSP/GAME/DMC4_REFRAIN_PSP/
