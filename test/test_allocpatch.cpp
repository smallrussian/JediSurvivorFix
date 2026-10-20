// Applies the allocator patches to the real exe mapped as an image (nothing runs)
// and prints the patched instruction bytes for tools/verify_allocpatch.py.
#include "../src/jsfix.h"
#include <cstdio>
int main(int argc, char** argv) {
    HMODULE m = LoadLibraryExA(argv[1], nullptr, DONT_RESOLVE_DLL_REFERENCES);
    if (!m) return 1;
    jsfix::g_exeBase = (uintptr_t)m;
    jsfix::LogOpen();
    if (argc > 2) { jsfix::g_cfg.bufferPoolMaxAllocKB = 3000; }   // invalid: not a power of two
    jsfix::ApplyAllocatorFixes(jsfix::g_exeBase);
    jsfix::LogFlush();
    const uint32_t rvas[] = {0x220817F, 0x22081C0, 0x22000D9};
    for (uint32_t r : rvas) {
        printf("%x ", r);
        for (int k = 0; k < 11; ++k) printf("%02x", ((uint8_t*)m)[r + k]);
        printf("\n");
    }
    return 0;
}
