/*
 * Hand-written x64 stubs (GAS, Intel syntax, MS x64 ABI).
 *
 * 1. version.dll forwarders: each export jumps through a pointer that
 *    proxy.cpp fills from C:\Windows\System32\version.dll.
 *
 * 2. Generic hook wrappers: jsfix_wrap_N times a call to hooked function N
 *    without knowing its signature. It saves rcx/rdx/r8/r9 and xmm0-3,
 *    calls jsfix_on_enter(N, regs) — a nonzero result skips the original and
 *    returns 0 — copies 8 stack-argument slots, calls the original through
 *    jsfix_trampolines[N], saves rax/xmm0, calls jsfix_on_exit(N, regs, rax)
 *    and returns what on_exit returns (normally the original's rax) and xmm0.
 *    regs points at the saved argument registers (see HookRegs in jsfix.h).
 *    Valid for any function with <= 12 arguments that does not inspect
 *    its own return address.
 *
 * Wrapper frame (rsp after prologue, size 0xE8 keeps 16-byte alignment):
 *   0x00 shadow space | 0x20 copied stack args (8 x 8) | 0x60 rcx rdx r8 r9
 *   0x80 xmm0..xmm3   | 0xC0 saved rax | 0xD0 saved xmm0
 * Caller's 5th argument is at [rsp + 0xE8 + 0x28] = [rsp + 0x110].
 */
    .intel_syntax noprefix
    .text

/* ---------------- version.dll forwarders ---------------- */
.macro FWD name
    .globl jsfix_fwd_\name
    .def jsfix_fwd_\name; .scl 2; .type 32; .endef
jsfix_fwd_\name:
    jmp qword ptr [rip + jsfix_real_\name]
    .data
    .globl jsfix_real_\name
    .balign 8
jsfix_real_\name:
    .quad 0
    .text
.endm

FWD GetFileVersionInfoA
FWD GetFileVersionInfoByHandle
FWD GetFileVersionInfoExA
FWD GetFileVersionInfoExW
FWD GetFileVersionInfoSizeA
FWD GetFileVersionInfoSizeExA
FWD GetFileVersionInfoSizeExW
FWD GetFileVersionInfoSizeW
FWD GetFileVersionInfoW
FWD VerFindFileA
FWD VerFindFileW
FWD VerInstallFileA
FWD VerInstallFileW
FWD VerLanguageNameA
FWD VerLanguageNameW
FWD VerQueryValueA
FWD VerQueryValueW

/* ---------------- generic timing wrappers ---------------- */
.macro WRAP id
    .globl jsfix_wrap_\id
    .def jsfix_wrap_\id; .scl 2; .type 32; .endef
    .seh_proc jsfix_wrap_\id
jsfix_wrap_\id:
    sub rsp, 0xE8
    .seh_stackalloc 0xE8
    .seh_endprologue
    mov [rsp + 0x60], rcx
    mov [rsp + 0x68], rdx
    mov [rsp + 0x70], r8
    mov [rsp + 0x78], r9
    movdqu [rsp + 0x80], xmm0
    movdqu [rsp + 0x90], xmm1
    movdqu [rsp + 0xA0], xmm2
    movdqu [rsp + 0xB0], xmm3
    mov ecx, \id
    lea rdx, [rsp + 0x60]          /* HookRegs*: saved rcx,rdx,r8,r9,xmm0-3; +0x88 = return address; +0xB0 = stack arg 5 */
    call jsfix_on_enter
    test eax, eax                  /* nonzero: skip the original, return 0 */
    jnz .Lskip\@
    /* copy caller stack args 5..12 */
    mov rax, [rsp + 0x110]
    mov [rsp + 0x20], rax
    mov rax, [rsp + 0x118]
    mov [rsp + 0x28], rax
    mov rax, [rsp + 0x120]
    mov [rsp + 0x30], rax
    mov rax, [rsp + 0x128]
    mov [rsp + 0x38], rax
    mov rax, [rsp + 0x130]
    mov [rsp + 0x40], rax
    mov rax, [rsp + 0x138]
    mov [rsp + 0x48], rax
    mov rax, [rsp + 0x140]
    mov [rsp + 0x50], rax
    mov rax, [rsp + 0x148]
    mov [rsp + 0x58], rax
    mov rcx, [rsp + 0x60]
    mov rdx, [rsp + 0x68]
    mov r8,  [rsp + 0x70]
    mov r9,  [rsp + 0x78]
    movdqu xmm0, [rsp + 0x80]
    movdqu xmm1, [rsp + 0x90]
    movdqu xmm2, [rsp + 0xA0]
    movdqu xmm3, [rsp + 0xB0]
    lea rax, [rip + jsfix_trampolines]
    mov rax, [rax + \id * 8]
    call rax
    mov [rsp + 0xC0], rax
    movdqu [rsp + 0xD0], xmm0
    mov ecx, \id
    lea rdx, [rsp + 0x60]
    mov r8, [rsp + 0xC0]           /* original return value (rax) */
    call jsfix_on_exit             /* returns the value to hand back (normally r8 unchanged) */
    movdqu xmm0, [rsp + 0xD0]
    add rsp, 0xE8
    ret
.Lskip\@:
    xor eax, eax
    xorps xmm0, xmm0
    add rsp, 0xE8
    ret
    .seh_endproc
.endm

WRAP 0
WRAP 1
WRAP 2
WRAP 3
WRAP 4
WRAP 5
WRAP 6
WRAP 7
WRAP 8
WRAP 9
WRAP 10
WRAP 11
WRAP 12
WRAP 13
WRAP 14
WRAP 15
WRAP 16
WRAP 17
WRAP 18
WRAP 19
WRAP 20
WRAP 21
WRAP 22
WRAP 23
WRAP 24
WRAP 25
WRAP 26
WRAP 27
WRAP 28
WRAP 29
WRAP 30
WRAP 31
WRAP 32
WRAP 33
WRAP 34
WRAP 35
WRAP 36
WRAP 37
WRAP 38
WRAP 39
WRAP 40
WRAP 41
WRAP 42
WRAP 43
WRAP 44
WRAP 45
WRAP 46
WRAP 47
WRAP 48
WRAP 49
WRAP 50
WRAP 51
WRAP 52
WRAP 53
WRAP 54
WRAP 55
WRAP 56
WRAP 57
WRAP 58
WRAP 59
WRAP 60
WRAP 61
WRAP 62
WRAP 63

    .data
    .globl jsfix_wrappers
    .balign 8
jsfix_wrappers:
    .quad jsfix_wrap_0, jsfix_wrap_1, jsfix_wrap_2, jsfix_wrap_3
    .quad jsfix_wrap_4, jsfix_wrap_5, jsfix_wrap_6, jsfix_wrap_7
    .quad jsfix_wrap_8, jsfix_wrap_9, jsfix_wrap_10, jsfix_wrap_11
    .quad jsfix_wrap_12, jsfix_wrap_13, jsfix_wrap_14, jsfix_wrap_15
    .quad jsfix_wrap_16, jsfix_wrap_17, jsfix_wrap_18, jsfix_wrap_19
    .quad jsfix_wrap_20, jsfix_wrap_21, jsfix_wrap_22, jsfix_wrap_23
    .quad jsfix_wrap_24, jsfix_wrap_25, jsfix_wrap_26, jsfix_wrap_27
    .quad jsfix_wrap_28, jsfix_wrap_29, jsfix_wrap_30, jsfix_wrap_31
    .quad jsfix_wrap_32, jsfix_wrap_33, jsfix_wrap_34, jsfix_wrap_35
    .quad jsfix_wrap_36, jsfix_wrap_37, jsfix_wrap_38, jsfix_wrap_39
    .quad jsfix_wrap_40, jsfix_wrap_41, jsfix_wrap_42, jsfix_wrap_43
    .quad jsfix_wrap_44, jsfix_wrap_45, jsfix_wrap_46, jsfix_wrap_47
    .quad jsfix_wrap_48, jsfix_wrap_49, jsfix_wrap_50, jsfix_wrap_51
    .quad jsfix_wrap_52, jsfix_wrap_53, jsfix_wrap_54, jsfix_wrap_55
    .quad jsfix_wrap_56, jsfix_wrap_57, jsfix_wrap_58, jsfix_wrap_59
    .quad jsfix_wrap_60, jsfix_wrap_61, jsfix_wrap_62, jsfix_wrap_63
