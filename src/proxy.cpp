// Fills the version.dll forwarder pointers (see asm.S) from the real system DLL.
#include "jsfix.h"

extern "C" {
#define REAL(n) extern void* jsfix_real_##n;
REAL(GetFileVersionInfoA) REAL(GetFileVersionInfoByHandle) REAL(GetFileVersionInfoExA)
REAL(GetFileVersionInfoExW) REAL(GetFileVersionInfoSizeA) REAL(GetFileVersionInfoSizeExA)
REAL(GetFileVersionInfoSizeExW) REAL(GetFileVersionInfoSizeW) REAL(GetFileVersionInfoW)
REAL(VerFindFileA) REAL(VerFindFileW) REAL(VerInstallFileA) REAL(VerInstallFileW)
REAL(VerLanguageNameA) REAL(VerLanguageNameW) REAL(VerQueryValueA) REAL(VerQueryValueW)
#undef REAL
}

namespace jsfix {

bool LoadRealVersionDll() {
    wchar_t path[MAX_PATH];
    UINT n = GetSystemDirectoryW(path, MAX_PATH);
    if (!n || n > MAX_PATH - 20) return false;
    lstrcatW(path, L"\\version.dll");
    HMODULE real = LoadLibraryW(path);
    if (!real) return false;
#define BIND(n) jsfix_real_##n = (void*)GetProcAddress(real, #n);
    BIND(GetFileVersionInfoA) BIND(GetFileVersionInfoByHandle) BIND(GetFileVersionInfoExA)
    BIND(GetFileVersionInfoExW) BIND(GetFileVersionInfoSizeA) BIND(GetFileVersionInfoSizeExA)
    BIND(GetFileVersionInfoSizeExW) BIND(GetFileVersionInfoSizeW) BIND(GetFileVersionInfoW)
    BIND(VerFindFileA) BIND(VerFindFileW) BIND(VerInstallFileA) BIND(VerInstallFileW)
    BIND(VerLanguageNameA) BIND(VerLanguageNameW) BIND(VerQueryValueA) BIND(VerQueryValueW)
#undef BIND
    return jsfix_real_GetFileVersionInfoW != nullptr;
}

}  // namespace jsfix
