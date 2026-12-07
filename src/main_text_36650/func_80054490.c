#include "decompdecomp_sync_336c6f7cbfdac4c19d77.h"
#line 1 "func.c"
#define VA_ARG(ap, T) (((T *)(ap = (char *)((((s32)(ap) + (sizeof(T) > 4 ? 7 : 3)) & (sizeof(T) > 4 ? -8 : -4)) + sizeof(T))))[-1])
#define PUTC(ch) if (--gTextBufLimit == 0) beginTextBuffer(ch); else *gTextBufCursor++ = (ch)

void beginTextBuffer(char c);
char *unsignedToDigitString(u64 v, s32 base);
char *formatUnsignedBackward(u32 v, u32 base);
char *formatNumberToBuffer(f64 v, s32 prec, s32 *decpt, s32 *sign);
char *convertNumberToDigits(f64 v, s32 prec, s32 *decpt, s32 *sign);
void formatExponentDigits(char *digits, s32 prec, s32 exp, char *out);
char *formatFloatGeneral(f64 v, s32 prec, char *out);
s32 strlen(const char *s);
char *strcpy(char *dst, const char *src);
void *memcpy(void *dst, const void *src, u32 n);

extern char gCharTypeTable[];
extern char D_80061C30[];
extern char D_80061C44[];
extern char gExponentLetter;
extern s32 gTextBufLimit;
extern char *gTextBufCursor;
extern char *gDigitChars;
extern s8 gKeepFractionZeros;
extern char D_801171B0[];
extern char D_801171B1[];
extern char gFreeListHead[];
extern char D_80066C20[];

s32 func_80054490(char *dst, const char *fmt, char *ap)
{
    char c;
    s32 flags;
    s32 width;
    s32 prec;
    s32 fprec;
    s32 isSigned;
    s32 base;
    s32 isFloat;
    s32 prefix;
    s32 len;
    char *s;
    f64 value;
    s32 n;

    n = 0;
    for (;;) {
        if ((c = *fmt++) != '%') {
            if (c == 0) {
                gKeepFractionZeros = 0;
                return n;
            }
            if (gCharTypeTable[(u8)c] & 0x80) {
                PUTC(c);
                n++;
                c = *fmt++;
            }
            PUTC(c);
            n++;
            continue;
        }
        flags = 0;
        gKeepFractionZeros = 0;
    flagloop:
        c = *fmt++;
        switch (c) {
        case '-': flags |= 1; goto flagloop;
        case '+': flags |= 2; goto flagloop;
        case '0': flags |= 4; goto flagloop;
        case ' ': flags |= 8; goto flagloop;
        case '#': gKeepFractionZeros = 1; goto flagloop;
        }
        width = 0;
        if (c == '*') {
            width = VA_ARG(ap, s32);
            if (width < 0) {
                flags |= 1;
                width = -width;
            }
            c = *fmt++;
        } else {
            while (gCharTypeTable[(u8)c] & 8) {
                width = width * 10 + (c - '0');
                c = *fmt++;
            }
        }
        prec = 0;
        fprec = 6;
        if (c == '.') {
            if ((c = *fmt++) == '*') {
                prec = VA_ARG(ap, s32);
                c = *fmt++;
            } else {
                while (gCharTypeTable[(u8)c] & 8) {
                    prec = prec * 10 + (c - '0');
                    c = *fmt++;
                }
            }
            fprec = prec;
        }
        isFloat = 0;
        isSigned = 0;
        gDigitChars = D_80061C30;
        base = 10;
    again:
        switch (c) {
        case 'd':
        case 'i':
            isSigned = 1;
            goto integer;
        case 'o':
            base = 8;
            goto unsign;
        case 'X':
            gDigitChars = D_80061C44;
        case 'x':
            base = 16;
        unsign:
            flags &= ~0xA;
            goto integer;
        case 'c':
            s = D_801171B0;
            *s = VA_ARG(ap, s32);
            len = 1;
            goto out;
        case 's':
            s = VA_ARG(ap, char *);
            if (s == 0) {
                s = D_80066C20;
            }
            len = strlen(s);
            if (prec != 0 && prec < len) {
                len = prec;
            }
            goto out;
        case 'f': {
            s32 decpt;
            s32 sign;
            char *digits;
            char *p;
            s32 i;

            value = VA_ARG(ap, f64);
            digits = formatNumberToBuffer(value, fprec, &decpt, &sign);
            if (sign) {
                flags |= 0x100;
            }
            s = D_801171B1;
            p = s;
            if (decpt == 0x7FFFFFFF) {
                strcpy(s, digits);
            } else if (decpt <= 0) {
                *p++ = '0';
                *p++ = '.';
                for (i = 0; decpt != 0; ) {
                    *p++ = '0';
                    decpt++;
                    if (++i == fprec) {
                        break;
                    }
                }
                for (; i != fprec; i++) {
                    *p++ = *digits++;
                }
                *p = 0;
            } else if (fprec + decpt < 40) {
                memcpy(p, digits, decpt);
                digits += decpt;
                p += decpt;
                if (fprec != 0) {
                    *p++ = '.';
                    memcpy(p, digits, fprec);
                } else if (gKeepFractionZeros) {
                    *p++ = '.';
                }
                p[fprec] = 0;
            } else if (fprec + decpt < 255) {
                memcpy(p, digits, 40);
                if (decpt <= 40) {
                    p += decpt;
                } else {
                    p += 40;
                    i = decpt - 40;
                    do {
                        *p++ = '0';
                    } while (--i != 0);
                }
                if (fprec != 0) {
                    *p++ = '.';
                    i = fprec;
                    do {
                        *p++ = '0';
                    } while (--i != 0);
                } else if (gKeepFractionZeros) {
                    *p++ = '.';
                }
                *p = 0;
            } else {
                fprec = 20;
                c = 'e';
                goto efmt;
            }
            goto numeric;
        }
        case 'e':
        case 'E':
            value = VA_ARG(ap, f64);
        efmt: {
            s32 decpt;
            s32 sign;
            char *digits;
            char *p;

            digits = convertNumberToDigits(value, fprec, &decpt, &sign);
            s = D_801171B1;
            p = s;
            if (sign) {
                flags |= 0x100;
            }
            if (decpt == 0x7FFFFFFF) {
                strcpy(p, digits);
            } else {
                gExponentLetter = c;
                formatExponentDigits(digits, fprec, decpt - 1, p);
                gExponentLetter = 'e';
            }
            goto numeric;
        }
        case 'g':
        case 'G': {
            f64 g;

            g = VA_ARG(ap, f64);
            if (g < 0.0) {
                g = -g;
                flags |= 0x100;
            }
            gExponentLetter = c - 2;
            s = formatFloatGeneral(g, fprec, D_801171B1);
            gExponentLetter = 'e';
        }
        numeric:
            len = strlen(s);
            prec = 0;
            isFloat = 1;
            goto common;
        case 'n':
            *VA_ARG(ap, s32 *) = n;
            continue;
        case 'p':
            flags = 0;
            prec = 8;
            gDigitChars = D_80061C44;
            base = 16;
            goto integer;
        case 'h':
            flags |= 0x40;
            c = *fmt++;
            goto again;
        case 'l':
            if ((c = *fmt++) != 'l') {
                goto again;
            }
            flags |= 0x20;
            c = *fmt++;
            goto again;
        case 'L':
            flags |= 0x80;
            c = *fmt++;
            goto again;
        default:
            PUTC(c);
            n++;
            continue;
        case 'u':
    integer:
        if (prec != 0) {
            flags &= ~4;
        }
        if (flags & 0x20) {
            s64 v;

            v = VA_ARG(ap, s64);
            if (isSigned) {
                if (v < 0) {
                    v = -v;
                    flags |= 0x100;
                }
            }
            s = unsignedToDigitString(v, base);
        } else {
            s32 v;

            v = VA_ARG(ap, s32);
            if (flags & 0x40) {
                if (isSigned) {
                    v = (s16)v;
                } else {
                    v = (u16)v;
                }
            }
            if (isSigned) {
                if (v < 0) {
                    v = -v;
                    flags |= 0x100;
                }
            }
            s = formatUnsignedBackward(v, base);
        }
        len = gFreeListHead - s;
    common:
        prefix = 0;
        if (gKeepFractionZeros && base != 10 && !isSigned && *s != '0') {
            if (base == 16) {
                prefix = 2;
            } else {
                prefix = 1;
            }
        }
        if ((flags & 5) == 4) {
            prec = width;
        }
        if (prec != 0) {
            if (flags & 0x10A) {
                prec--;
                if (isFloat) {
                    width--;
                    n++;
                    if (flags & 0x100) {
                        PUTC('-');
                    } else {
                        PUTC((flags & 2) ? '+' : ' ');
                    }
                    flags &= ~0x10A;
                }
            }
            prec -= prefix;
            while (len < prec) {
                if (isFloat) {
                    PUTC('0');
                    width--;
                    n++;
                    prec--;
                } else {
                    *--s = '0';
                    len++;
                }
            }
        }
        if (prefix != 0) {
            if (prefix == 2) {
                *--s = gDigitChars[16];
            }
            *--s = '0';
            len += prefix;
        }
        if (flags & 0x10A) {
            len++;
            s--;
            if (flags & 0x100) {
                *s = '-';
            } else if (flags & 2) {
                *s = '+';
            } else {
                *s = ' ';
            }
        }
    out:
        if (!(flags & 1)) {
            while (len < width) {
                PUTC(' ');
                width--;
                n++;
            }
        }
        width -= len;
        n += len;
        while (--len != -1) {
            PUTC(*s++);
        }
        while (width > 0) {
            PUTC(' ');
            width--;
            n++;
        }
        }
    }
}

