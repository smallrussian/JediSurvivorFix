#!/usr/bin/env bash
# Targeted Ghidra decompilation (no auto-analysis).
#   tools/decompile.sh <targets.txt> [outdir]
# First run imports the exe into build/ghidra (a few minutes); later runs reuse it.
set -euo pipefail
cd "$(dirname "$0")/.."
GHIDRA=${GHIDRA:-"C:/Users/Julian/Downloads/ghidra_12.1.4_PUBLIC_20260921/ghidra_12.1.4_PUBLIC"}
EXE="${JSFIX_GAME:-J:/Games/jedi-survivor}/SwGame/Binaries/Win64/JediSurvivor.exe"
PROJ="$(pwd -W 2>/dev/null || pwd)/build/ghidra"
TARGETS=$(cd "$(dirname "$1")" && (pwd -W 2>/dev/null || pwd))/$(basename "$1")
OUT=${2:-re/decomp}
OUTABS="$(mkdir -p "$OUT" && cd "$OUT" && (pwd -W 2>/dev/null || pwd))"
NAMES="$(pwd -W 2>/dev/null || pwd)/re/names.tsv"
SCRIPTS="$(pwd -W 2>/dev/null || pwd)/tools/ghidra"
mkdir -p build/ghidra
if [ -d build/ghidra/JSFix.rep ]; then
  MODE=(-process JediSurvivor.exe)
else
  MODE=(-import "$EXE")
fi
"$GHIDRA/support/analyzeHeadless.bat" "$PROJ" JSFix "${MODE[@]}" -noanalysis \
  -scriptPath "$SCRIPTS" -postScript JSFixDecompile.java "$TARGETS" "$NAMES" "$OUTABS" 2>&1 \
  | grep -E "JSFixDecompile|ERROR|Exception|INFO  (IMPORTING|REPORT)|no function|create failed" || true
