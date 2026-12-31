// Decompresses IoStore blocks with the decompressor inside the game's own exe (0x144809560), loaded as data only.
// usage: unpack <exe> <in> <out>; in = repeated {u32 csize, u32 usize, bytes}
#include <windows.h>
#include <cstdio>
#include <cstdint>
#include <vector>
static void* s_base;
static LONG CALLBACK Crash(EXCEPTION_POINTERS* e) {
    static int n = 0;
    if (n++ < 3) fprintf(stderr, "exception %lx at exe+%llx, stack %llx\n", e->ExceptionRecord->ExceptionCode, (unsigned long long)((uint8_t*)e->ExceptionRecord->ExceptionAddress - (uint8_t*)s_base), e->ContextRecord->Rsp);
    if (n < 2) for (int i = 0; i < 40; ++i) { auto a = ((uint64_t*)e->ContextRecord->Rsp)[i] - (uint64_t)s_base; if (a < 0x7000000) fprintf(stderr, " +%llx", (unsigned long long)a); }
    return EXCEPTION_CONTINUE_SEARCH;
}
// The decoder calls memset/memcpy; fill in the C runtime and kernel imports.
static void Imports(uint8_t* m) {
    auto* nt = (IMAGE_NT_HEADERS64*)(m + ((IMAGE_DOS_HEADER*)m)->e_lfanew);
    auto* d = (IMAGE_IMPORT_DESCRIPTOR*)(m + nt->OptionalHeader.DataDirectory[1].VirtualAddress);
    for (; d->Name; ++d) {
        const char* n = (const char*)(m + d->Name);
        if (_strnicmp(n, "vcruntime", 9) && _strnicmp(n, "api-ms-win-crt", 14) && _stricmp(n, "kernel32.dll")) continue;
        HMODULE h = LoadLibraryExA(n, nullptr, LOAD_LIBRARY_SEARCH_SYSTEM32); if (!h) continue;
        auto* names = (uint64_t*)(m + d->OriginalFirstThunk); auto* iat = (uint64_t*)(m + d->FirstThunk);
        for (; *names; ++names, ++iat) {
            if (*names >> 63) continue;
            DWORD old; VirtualProtect(iat, 8, PAGE_READWRITE, &old);
            *iat = (uint64_t)GetProcAddress(h, (const char*)(m + *names + 2));
            VirtualProtect(iat, 8, old, &old);
        }
    }
}
int main(int c, char** v) {
    auto* m = (uint8_t*)LoadLibraryExA(v[1], nullptr, DONT_RESOLVE_DLL_REFERENCES);
    FILE *i = fopen(v[2], "rb"), *o = fopen(v[3], "wb");
    s_base = m; AddVectoredExceptionHandler(1, Crash);
    if (c < 4 || !m || !i || !o) return 1;
    auto dec = (int64_t (*)(const void*, int64_t, void*, int64_t, int, int, int, void*, int64_t, void*, void*, void*, int64_t, int))(m + 0x4809560);
    Imports(m);
    *(void**)(m + 0x6752758) = nullptr;               // message printer: needs the C runtime, not started here
    *(void**)(m + 0x6B71CB8) = nullptr; *(void**)(m + 0x6B71CC0) = nullptr; m[0x6B71CD4] = 1;   // profiling, usage warnings
    std::vector<uint8_t> scratch(8 << 20);
    uint32_t h[2];
    while (fread(h, 4, 2, i) == 2) {
        std::vector<uint8_t> in(h[0] + 64), out(h[1] + 64);
        fread(in.data(), 1, h[0], i);
        if (dec(in.data(), h[0], out.data(), h[1], 1, 1, 0, nullptr, 0, nullptr, nullptr, scratch.data(), (int64_t)scratch.size(), 3) != h[1]) { printf("block failed\n"); return 2; }
        fwrite(out.data(), 1, h[1], o);
    }
    fclose(o); return 0;
}
