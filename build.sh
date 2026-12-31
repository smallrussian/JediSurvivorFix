#!/usr/bin/env bash
# Build JSFix (version.dll proxy) with MSYS2 UCRT64 MinGW-w64.
# Output: build/version.dll   — fully static, no MinGW runtime DLLs needed.
set -euo pipefail
cd "$(dirname "$0")"
PY=${PY:-$(command -v python)}
GXX=${GXX:-/c/msys64/ucrt64/bin/g++.exe}
export PATH="/c/msys64/ucrt64/bin:$PATH"
mkdir -p build
"$PY" tools/gen_hooks.py
"$GXX" -std=c++17 -O2 -Wall -Wno-unused-function -shared \
    -static -static-libgcc -static-libstdc++ \
    -fno-exceptions -fno-rtti \
    -o build/version.dll \
    src/main.cpp src/proxy.cpp src/hook.cpp src/profiler.cpp src/fixes.cpp src/gcmark.cpp src/d3dhooks.cpp src/stream.cpp src/ticks.cpp src/doors.cpp src/areas.cpp src/loadio.cpp src/bursts.cpp src/control.cpp src/asm.S src/version.def \
    -lpsapi -lwinmm -Wl,--enable-stdcall-fixup -Wl,--kill-at
echo "built build/version.dll"
