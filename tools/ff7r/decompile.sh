#!/usr/bin/env bash
# Decompile functions of FF7 Rebirth from the saved full analysis: tools/ff7r/decompile.sh <hex address>...
# Opens ghidra-saved/ff7r/full read-only (seconds, no new analysis). Output: re/ff7r/decomp/ghidra/
# Do not use the targeted/ project: without the analysis Ghidra takes __chkstk for a function that never returns and cuts the code off.
set -euo pipefail
cd "$(dirname "$0")/../.."; R="$(pwd -W)"
G=${GHIDRA:-"C:/Users/Julian/Downloads/ghidra_12.1.4_PUBLIC_20260921/ghidra_12.1.4_PUBLIC"}
O=re/ff7r/decomp/ghidra; mkdir -p $O; touch re/ff7r/names.tsv
python tools/ff7r/make_targets.py ghidra-saved/ff7r/targets.txt "$@"
export GHIDRA_HEADLESS_MAXMEM=8G
"$G/support/analyzeHeadless.bat" "$R/ghidra-saved/ff7r/full" FF7R -process ff7rebirth_.exe -noanalysis -readOnly -scriptPath "$R/tools/ghidra" \
  -postScript JSFixDecompile.java "$R/ghidra-saved/ff7r/targets.txt" "$R/re/ff7r/names.tsv" "$R/$O" 2>&1 \
  | grep -E "JSFixDecompile:|ERROR|Exception" || true
