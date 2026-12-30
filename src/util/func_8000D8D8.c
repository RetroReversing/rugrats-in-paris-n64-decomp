#include "decompdecomp_sync_336c6f7cbfdac4c19d77.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
/* Copies the NUL-terminated string src into dest and returns a pointer to dest's terminating NUL. */ u8 *func_8000D8D8(u8 *dest, u8 *src) {
    u8 *out;
    u8 *in;
    u8 c;

    out = dest;
    in = src;
    do {
        *out = *in;
        c = *in;
        out += 1;
        in += 1;
    } while (c != 0);
    return out;
}

