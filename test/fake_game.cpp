// Pretends to be the game: imports version.dll and calls through it.
#include <windows.h>
#include <cstdio>
int main() {
    wchar_t self[MAX_PATH]; GetModuleFileNameW(nullptr, self, MAX_PATH);
    DWORD h = 0, sz = GetFileVersionInfoSizeW(L"C:/Windows/System32/kernel32.dll", &h);
    printf("GetFileVersionInfoSizeW via proxy: %lu %s\n", sz, sz ? "OK" : "FAIL");
    HMODULE v = GetModuleHandleW(L"version.dll"); wchar_t p[MAX_PATH]; GetModuleFileNameW(v, p, MAX_PATH);
    wprintf(L"version.dll loaded from: %ls\n", p);
    Sleep(300);
    return sz ? 0 : 1;
}
