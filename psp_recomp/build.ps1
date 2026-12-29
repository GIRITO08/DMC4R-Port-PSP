param(
    [string]$OutDir = ""
)

$ErrorActionPreference = "Stop"

# Self-contained paths: build from THIS folder (psp_recomp), never from a hardcoded copy.
$RecompRoot = $PSScriptRoot
if ([string]::IsNullOrEmpty($RecompRoot)) {
    $RecompRoot = Split-Path -Parent $MyInvocation.MyCommand.Path
}
$ProjRoot = Split-Path -Parent $RecompRoot
if ([string]::IsNullOrEmpty($OutDir)) {
    $OutDir = Join-Path $RecompRoot "build"
}

$PSPDEV = "d:\PROYECTOS\Resident Evil Degeneration PSP Edition\toolchain\pspdev"
$PSPSDK = "$PSPDEV\psp\sdk"
$env:PSPDEV = $PSPDEV
$env:PATH = "$PSPDEV\bin;$PSPDEV\psp\bin;$env:PATH"

$SrcRoot = Join-Path $RecompRoot "src"
New-Item -ItemType Directory -Force $OutDir | Out-Null

$SrcFiles = Get-ChildItem "$SrcRoot\*.c" | ForEach-Object { $_.FullName }
$Objs = @()

$CFlags = @(
    "-I$PSPSDK\include",
    "-I$PSPDEV\psp\include",
    "-I$SrcRoot",
    "-O2", "-ffast-math", "-fomit-frame-pointer", "-fno-strict-aliasing", "-G0",
    "-Wall", "-Wno-unused-parameter", "-Wno-unused-variable",
    "-D_PSP_FW_VERSION=600"
)

foreach ($src in $SrcFiles) {
    $base = [System.IO.Path]::GetFileNameWithoutExtension($src)
    $obj = Join-Path $OutDir "$base.o"
    Write-Host "CC $base.c"
    & "$PSPDEV\bin\psp-gcc.exe" @CFlags -c $src -o $obj
    if ($LASTEXITCODE -ne 0) { throw "Compile failed: $src" }
    $Objs += $obj
}

$GenDir = "$SrcRoot\gen"
$GenCFlags = @(
    "-I`"$PSPSDK\include`"",
    "-I`"$PSPDEV\psp\include`"",
    "-I`"$SrcRoot`"",
    "-I`"$GenDir`"",
    "-Os", "-ffast-math", "-fomit-frame-pointer", "-fno-strict-aliasing", "-G0",
    "-Wno-unused-variable", "-Wno-unused-label", "-Wno-unused-parameter", "-Wno-unused-but-set-variable",
    "-D_PSP_FW_VERSION=600"
)

$HotGenFiles = @("recomp_00", "recomp_01", "recomp_02", "recomp_06", "recomp_07", "recomp_08", "recomp_10")
$HotGenCFlags = @(
    "-I`"$PSPSDK\include`"",
    "-I`"$PSPDEV\psp\include`"",
    "-I`"$SrcRoot`"",
    "-I`"$GenDir`"",
    "-O2", "-ffast-math", "-fomit-frame-pointer", "-fno-strict-aliasing", "-G0",
    "-Wno-unused-variable", "-Wno-unused-label", "-Wno-unused-parameter", "-Wno-unused-but-set-variable",
    "-D_PSP_FW_VERSION=600"
)

$HdrTime = (Get-Item "$SrcRoot\recomp_helpers.h").LastWriteTime
$ScriptTime = (Get-Item $PSCommandPath).LastWriteTime
if ($ScriptTime -gt $HdrTime) { $HdrTime = $ScriptTime }
$GenFiles = Get-ChildItem "$GenDir\*.c" | Sort-Object Name
$NeedCompile = @()
foreach ($gf in $GenFiles) {
    $base = [System.IO.Path]::GetFileNameWithoutExtension($gf.FullName)
    $obj = Join-Path $OutDir "$base.o"
    $Objs += $obj
    if (!(Test-Path $obj) -or ($gf.LastWriteTime -gt (Get-Item $obj).LastWriteTime) -or ($HdrTime -gt (Get-Item $obj).LastWriteTime)) {
        $NeedCompile += [PSCustomObject]@{ Src = $gf.FullName; Obj = $obj; Base = $base; IsHot = ($HotGenFiles -contains $base) }
    }
}

if ($NeedCompile.Count -gt 0) {
    Write-Host "Compiling $($NeedCompile.Count) gen/*.c files (hot 3D math with -O2, rest with -Os, 6 parallel workers)..."
    $MaxJobs = 6
    $Running = @()
    foreach ($item in $NeedCompile) {
        while ($Running.Count -ge $MaxJobs) {
            $done = $Running | Where-Object { $_.Proc.HasExited }
            if ($done) {
                foreach ($d in $done) {
                    if ($d.Proc.ExitCode -ne 0) { throw "Compile failed: $($d.Item.Src)" }
                    Write-Host "  OK gen/$($d.Item.Base).c"
                }
                $Running = @($Running | Where-Object { !$_.Proc.HasExited })
            } else {
                Start-Sleep -Milliseconds 150
            }
        }
        $useFlags = if ($item.IsHot) { $HotGenCFlags } else { $GenCFlags }
        $argArr = $useFlags + @("-c", "`"$($item.Src)`"", "-o", "`"$($item.Obj)`"")
        $proc = Start-Process -FilePath "$PSPDEV\bin\psp-gcc.exe" -ArgumentList $argArr -NoNewWindow -PassThru
        $null = $proc.Handle
        $Running += [PSCustomObject]@{ Proc = $proc; Item = $item }
    }
    while ($Running.Count -gt 0) {
        $done = $Running | Where-Object { $_.Proc.HasExited }
        if ($done) {
            foreach ($d in $done) {
                if ($d.Proc.ExitCode -ne 0) { throw "Compile failed: $($d.Item.Src)" }
                Write-Host "  OK gen/$($d.Item.Base).c"
            }
            $Running = @($Running | Where-Object { !$_.Proc.HasExited })
        } else {
            Start-Sleep -Milliseconds 150
        }
    }
}

$Elf   = Join-Path $OutDir "dmc4_psp.elf"
$Prx   = Join-Path $OutDir "dmc4_psp.prx"
$Sfo   = Join-Path $OutDir "PARAM.SFO"
$Eboot = Join-Path $OutDir "EBOOT.PBP"

Write-Host "LD dmc4_psp.elf (64MB User PRX)"
& "$PSPDEV\bin\psp-gcc.exe" `
    -L"$PSPSDK\lib" -L"$PSPDEV\psp\lib" `
    "-specs=$PSPSDK\lib\prxspecs" "-Wl,-q,-T$PSPSDK\lib\linkfile.prx" "-Wl,-zmax-page-size=128" `
    @Objs "$PSPSDK\lib\prxexports.o" `
    -lpspgum -lpspgu -lpspaudio -lpsprtc -lpsppower -lpspdebug -lpspdisplay -lpspge -lpspctrl -lm `
    -o $Elf
if ($LASTEXITCODE -ne 0) { throw "Link failed" }

& "$PSPDEV\bin\psp-fixup-imports.exe" $Elf
if ($LASTEXITCODE -ne 0) { throw "psp-fixup-imports failed" }

& "$PSPDEV\bin\psp-prxgen.exe" $Elf $Prx
if ($LASTEXITCODE -ne 0) { throw "psp-prxgen failed" }

& "$PSPDEV\bin\mksfoex.exe" -d MEMSIZE=1 "Devil May Cry 4 refrain PSP Edition" $Sfo
if ($LASTEXITCODE -ne 0) { throw "mksfoex failed" }

$Icon = Join-Path $ProjRoot "img\ICON0.PNG"
$Pic1 = Join-Path $ProjRoot "img\PIC1.PNG"
if (!(Test-Path $Icon)) { $Icon = "NULL" }
if (!(Test-Path $Pic1)) { $Pic1 = "NULL" }

& "$PSPDEV\bin\pack-pbp.exe" $Eboot $Sfo $Icon "NULL" "NULL" $Pic1 "NULL" $Prx "NULL"
if ($LASTEXITCODE -ne 0) { throw "pack-pbp failed" }

$RelEboot = Join-Path $ProjRoot "release\DMC4_REFRAIN_PSP\EBOOT.PBP"
Copy-Item -Force $Eboot $RelEboot
Write-Host "SUCCESS! Built $Eboot ($((Get-Item $Eboot).Length) bytes) -> $RelEboot"