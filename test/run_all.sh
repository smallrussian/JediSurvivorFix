#!/usr/bin/env bash
# Builds and runs every offline test, in parallel. usage: PY=<python> bash test/run_all.sh   (after build.sh)
cd "$(dirname "$0")/.."; export PATH=/c/msys64/ucrt64/bin:$PATH; PY=${PY:-python}
EXE="${EXE:-${JSFIX_GAME:-J:/Games/jedi-survivor}/SwGame/Binaries/Win64/JediSurvivor.exe}"; L=build/testlogs; mkdir -p $L build/waits; NAMES=""
G="g++ -std=c++17 -O2 -static"; NOPROF="src/hook.cpp src/fixes.cpp src/gcmark.cpp src/unload.cpp src/d3dhooks.cpp src/stream.cpp src/ticks.cpp src/doors.cpp src/bursts.cpp src/control.cpp src/main.cpp src/proxy.cpp src/asm.S"
REST="src/profiler.cpp $NOPROF"; LIB="-lpsapi -lwinmm"
t() { local n=$1; shift; NAMES="$NAMES $n"; echo "not finished" >$L/$n.rc; ( eval "$*" >$L/$n.log 2>&1; echo $? >$L/$n.rc ) & }
t doors "$G test/test_doors.cpp -o build/test_doors.exe && build/test_doors.exe '$EXE'"
t ticks "$G test/test_ticks.cpp -o build/test_ticks.exe && build/test_ticks.exe '$EXE'"
t poollimit "$G test/test_poollimit.cpp src/fixes.cpp -o build/test_poollimit.exe && build/test_poollimit.exe '$EXE'"
t gcmark "$G test/test_gcmark.cpp src/gcmark.cpp -o build/test_gcmark.exe && build/test_gcmark.exe '$EXE'"
t unload "$G -DJSFIX_TEST test/test_unload.cpp src/unload.cpp src/stream.cpp -o build/test_unload.exe && build/test_unload.exe '$EXE'"
t control "$G -municode test/test_control.cpp src/control.cpp -o build/test_control.exe && build/test_control.exe unit build/ctl && '$PY' test/test_bench.py EndToEnd"   # the flight test plays against test_control.exe
t stream "$G -DJSFIX_TEST test/test_stream.cpp src/stream.cpp -o build/test_stream.exe && build/test_stream.exe"
t wrapper "$G test/test_wrapper.cpp src/asm.S -o build/test_wrapper.exe && build/test_wrapper.exe"
t hooks "$G test/hooktest.cpp $REST $LIB -o build/hooktest.exe && build/hooktest.exe '$EXE' build/hooks.txt && '$PY' tools/verify_hooks.py build/hooks.txt"
for n in streamtables append_tags allocpatch taglists; do t $n "$G test/test_$n.cpp $REST $LIB -o build/test_$n.exe && build/test_$n.exe '$EXE'"; done
t skincache "$G test/test_skincache.cpp $REST $LIB -o build/test_skincache.exe && build/test_skincache.exe"
t startup "$G test/test_startup.cpp $REST $LIB -o build/test_startup.exe && build/test_startup.exe && build/test_startup.exe full && build/test_startup.exe ea && build/test_startup.exe oldbuild && build/test_startup.exe moved"
t modules "$G -DNEW -DPROFILER=../src/profiler.cpp test/test_modules.cpp $NOPROF $LIB -o build/test_modules.exe && build/test_modules.exe"
t waits "$G -DPROFILER=../src/profiler.cpp test/test_waits.cpp $NOPROF $LIB -o build/waits/test_waits.exe && (cd build/waits && ./test_waits.exe)"
t bench_causes "'$PY' test/test_bench.py Causes NoGame"
wait; bad=0
for n in $NAMES; do c=$(cat $L/$n.rc); [ "$c" = 0 ] || bad=1; printf '%-14s exit %s  %s\n' $n "$c" "$(tail -1 $L/$n.log | cut -c1-110)"; done
exit $bad
