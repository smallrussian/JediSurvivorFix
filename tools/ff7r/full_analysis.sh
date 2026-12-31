#!/usr/bin/env bash
# Full Ghidra auto-analysis of FF7 Rebirth, saved in ghidra-saved/ff7r/full (project FF7R). Hours; run once.
# Whatever is done after 8 hours is saved as well (analysisTimeoutPerFile).
cd "$(dirname "$0")/../.." && R="$(pwd -W)"
G=${GHIDRA:-"C:/Users/Julian/Downloads/ghidra_12.1.4_PUBLIC_20260921/ghidra_12.1.4_PUBLIC"}
export GHIDRA_HEADLESS_MAXMEM=14G
date
"$G/support/analyzeHeadless.bat" "$R/ghidra-saved/ff7r/full" FF7R -import "$R/ghidra-saved/ff7r/ff7rebirth_.exe" \
  -scriptPath "$R/tools/ff7r" -preScript AnalysisOptions.java -analysisTimeoutPerFile 28800 \
  -max-cpu 8 -log "$R/ghidra-saved/ff7r/full_analysis.log"
echo "exit $?"; date
