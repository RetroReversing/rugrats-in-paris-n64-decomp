/* adapted from similar verified C in func_8009E6DC in V-RALLY (matched), with its names changed by decompdecomp */
/* identical to ecvt_digits in V-RALLY-PAL (local match library) (matched), with its names changed by decompdecomp */
extern char D_80085598[];
s32 roundDigitString(s8 *arg0, s32 arg1, s32 arg2);
f64 libmModf(f64 arg0, f64 *arg2);
extern f64 D_80061CA0;
extern f64 D_80061C58;
extern char D_80066BE0[];
extern char D_80066BE4[];
extern f64 D_80066BE8;
extern f64 D_800ACDB0;
extern f64 D_80066BF8;
extern f64 D_80066C00;
extern f64 D_80066C08;

typedef union {
    f64 d;
    u32 w[2];
} DBits;

/* Converts value to ndigit significant decimal digits in D_80085598 (no
 * decimal point), setting *decpt to the decimal exponent and *sign to 1 for a
 * negative value. Handles zero, NaN and infinity. Returns D_80085598. */
char *convertNumberToDigits(f64 value, s32 ndigit, s32 *decpt, s32 *sign) {
    char *__base_D_80066BE4;
    DBits bits;
    volatile f64 x;
    f64 ip;
    f64 ten;
    s32 exp10;
    s32 bit;
    s32 n;
    s32 i;
    f64 *pp_1;
    f64 *pp_2;
    f64 *np;
    char *p;

    exp10 = 0; 
    bit = 0x100;
    n = ndigit;
    do {*sign = 0;}while(0);
    if (ndigit >= 20) {
        ndigit = 20;
        n = 19;
    }
    bits.d = value; switch (bits.w[0] & 0x7FF00000) {
    case 0:
        p = D_80085598;
        for (i = 0; i < ndigit; i++) {
            *p++ = '0';
        }
        *decpt = 1;
        return D_80085598;
    case 0x7FF00000:
        *decpt = 0x7FFFFFFF;
        if ((bits.w[0] & 0xFFFFF) || bits.w[1]) {
            __builtin_memcpy(D_80085598, D_80066BE0, 4);
            *sign = 0;
            return D_80085598;
        }
        __base_D_80066BE4 = D_80066BE4;
        __builtin_memcpy(D_80085598, __base_D_80066BE4, 4); return D_80085598;
    }
    if (value < 0.0) {
        *sign = 1;
        value = -value;
    }
    if (value >= 1.0) {
        np = &D_80061C58;
        pp_1 = &D_80061CA0;
        for (i = 8; i >= 0; i--) {
            if (value >= *pp_1) {
                exp10 += bit; { f64 *__fence_np; do { __fence_np = np; } while (0); value *= *__fence_np; }
            }
            pp_1--;
            np--;
            bit >>= 1;
        }
        do { x = value; } while (0);
    } else {
        np = &D_80061CA0;
        pp_2 = &D_80061C58;
        for (i = 8; i >= 0; i--) {
            if (value < *pp_2) {
                exp10 -= bit; value *= *np;
            }
            pp_2--;
            np--;
            bit >>= 1;
        }
        exp10--; value *= D_800ACDB0;
        do { x = value; } while (0);
    }
again:
    if (x >= (*(f64 *)((char *)__base_D_80066BE4 + 0x14))) {
        exp10++;
        x *= 0.1; goto again;
    }
    if (x < 1.0) {
        exp10--;
        x *= 10.0; goto again;
    }
    p = D_80085598;
    ten = 10.0;
    do {
        x = libmModf(x, &ip) * ten;
        *p++ = (s32)ip + '0';
    } while (--n >= 0);
    if (ndigit >= 20) {
        *decpt = exp10 + 1;
    } else {
        *decpt = roundDigitString(D_80085598, exp10, ndigit) + 1;
    }
    return D_80085598;
}
