#include "decompdecomp_sync_336c6f7cbfdac4c19d77.h"
#line 1 "func.c"
#define VA_ARG(ap, T) (((T *)(ap = (char *)((((s32)(ap) + (sizeof(T) > 4 ? 7 : 3)) & (sizeof(T) > 4 ? -8 : -4)) + sizeof(T))))[-1])
#define PUTC(ch) if (--gTextBufRemaining == 0) beginTextBuffer(ch); else *gTextBufCursor++ = (ch)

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
extern char gDigitCharsLower[];
extern char gDigitCharsUpper[];
extern char gFloatExponentChar;
extern s32 gTextBufRemaining;
extern char *gTextBufCursor;
extern char *gActiveDigitChars;
extern s8 gKeepFractionZeros;
extern char gFormatCharBuf[];
extern char gFloatFormatBuf[];
extern char gNodeFreeListHead[];
extern char sStrNullPointer[];

/* printf-style formatter: copies literal text into buffer and expands each %-conversion
 * (flags, width, precision, integers, floats, strings) using the varargs in args. Returns the count written. */
s32 func_80054490(char *buffer, const char *format, char *args)
{
    char ch;
    s32 flags;
    s32 width;
    s32 prec;
    s32 floatPrec;
    s32 isSigned;
    s32 base;
    s32 isFloat;
    s32 prefix;
    s32 strLen;
    char *str;
    f64 value;
    s32 count;

    count = 0;
    for (;;) {
        if ((ch = *format++) != '%') {
            if (ch == 0) {
                gKeepFractionZeros = 0;
                return count;
            }
            if (gCharTypeTable[(u8)ch] & 0x80) {
                PUTC(ch);
                count++;
                ch = *format++;
            }
            PUTC(ch);
            count++;
            continue;
        }
        flags = 0;
        gKeepFractionZeros = 0;
    flagloop:
        ch = *format++;
        switch (ch) {
        case '-': flags |= 1; goto flagloop;
        case '+': flags |= 2; goto flagloop;
        case '0': flags |= 4; goto flagloop;
        case ' ': flags |= 8; goto flagloop;
        case '#': gKeepFractionZeros = 1; goto flagloop;
        }
        width = 0;
        if (ch == '*') {
            width = VA_ARG(args, s32);
            if (width < 0) {
                flags |= 1;
                width = -width;
            }
            ch = *format++;
        } else {
            while (gCharTypeTable[(u8)ch] & 8) {
                width = width * 10 + (ch - '0');
                ch = *format++;
            }
        }
        prec = 0;
        floatPrec = 6;
        if (ch == '.') {
            if ((ch = *format++) == '*') {
                prec = VA_ARG(args, s32);
                ch = *format++;
            } else {
                while (gCharTypeTable[(u8)ch] & 8) {
                    prec = prec * 10 + (ch - '0');
                    ch = *format++;
                }
            }
            floatPrec = prec;
        }
        isFloat = 0;
        isSigned = 0;
        gActiveDigitChars = gDigitCharsLower;
        base = 10;
    again:
        switch (ch) {
        case 'd':
        case 'i':
            isSigned = 1;
            goto integer;
        case 'o':
            base = 8;
            goto unsign;
        case 'X':
            gActiveDigitChars = gDigitCharsUpper;
        case 'x':
            base = 16;
        unsign:
            flags &= ~0xA;
            goto integer;
        case 'c':
            str = gFormatCharBuf;
            *str = VA_ARG(args, s32);
            strLen = 1;
            goto out;
        case 's':
            str = VA_ARG(args, char *);
            if (str == 0) {
                str = sStrNullPointer;
            }
            strLen = strlen(str);
            if (prec != 0 && prec < strLen) {
                strLen = prec;
            }
            goto out;
        case 'f': {
            s32 decpt;
            s32 sign;
            char *digits;
            char *p;
            s32 i;

            value = VA_ARG(args, f64);
            digits = formatNumberToBuffer(value, floatPrec, &decpt, &sign);
            if (sign) {
                flags |= 0x100;
            }
            str = gFloatFormatBuf;
            p = str;
            if (decpt == 0x7FFFFFFF) {
                strcpy(str, digits);
            } else if (decpt <= 0) {
                *p++ = '0';
                *p++ = '.';
                for (i = 0; decpt != 0; ) {
                    *p++ = '0';
                    decpt++;
                    if (++i == floatPrec) {
                        break;
                    }
                }
                for (; i != floatPrec; i++) {
                    *p++ = *digits++;
                }
                *p = 0;
            } else if (floatPrec + decpt < 40) {
                memcpy(p, digits, decpt);
                digits += decpt;
                p += decpt;
                if (floatPrec != 0) {
                    *p++ = '.';
                    memcpy(p, digits, floatPrec);
                } else if (gKeepFractionZeros) {
                    *p++ = '.';
                }
                p[floatPrec] = 0;
            } else if (floatPrec + decpt < 255) {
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
                if (floatPrec != 0) {
                    *p++ = '.';
                    i = floatPrec;
                    do {
                        *p++ = '0';
                    } while (--i != 0);
                } else if (gKeepFractionZeros) {
                    *p++ = '.';
                }
                *p = 0;
            } else {
                floatPrec = 20;
                ch = 'e';
                goto efmt;
            }
            goto numeric;
        }
        case 'e':
        case 'E':
            value = VA_ARG(args, f64);
        efmt: {
            s32 decpt;
            s32 sign;
            char *digits;
            char *p;

            digits = convertNumberToDigits(value, floatPrec, &decpt, &sign);
            str = gFloatFormatBuf;
            p = str;
            if (sign) {
                flags |= 0x100;
            }
            if (decpt == 0x7FFFFFFF) {
                strcpy(p, digits);
            } else {
                gFloatExponentChar = ch;
                formatExponentDigits(digits, floatPrec, decpt - 1, p);
                gFloatExponentChar = 'e';
            }
            goto numeric;
        }
        case 'g':
        case 'G': {
            f64 g;

            g = VA_ARG(args, f64);
            if (g < 0.0) {
                g = -g;
                flags |= 0x100;
            }
            gFloatExponentChar = ch - 2;
            str = formatFloatGeneral(g, floatPrec, gFloatFormatBuf);
            gFloatExponentChar = 'e';
        }
        numeric:
            strLen = strlen(str);
            prec = 0;
            isFloat = 1;
            goto common;
        case 'n':
            *VA_ARG(args, s32 *) = count;
            continue;
        case 'p':
            flags = 0;
            prec = 8;
            gActiveDigitChars = gDigitCharsUpper;
            base = 16;
            goto integer;
        case 'h':
            flags |= 0x40;
            ch = *format++;
            goto again;
        case 'l':
            if ((ch = *format++) != 'l') {
                goto again;
            }
            flags |= 0x20;
            ch = *format++;
            goto again;
        case 'L':
            flags |= 0x80;
            ch = *format++;
            goto again;
        default:
            PUTC(ch);
            count++;
            continue;
        case 'u':
    integer:
        if (prec != 0) {
            flags &= ~4;
        }
        if (flags & 0x20) {
            s64 v;

            v = VA_ARG(args, s64);
            if (isSigned) {
                if (v < 0) {
                    v = -v;
                    flags |= 0x100;
                }
            }
            str = unsignedToDigitString(v, base);
        } else {
            s32 v;

            v = VA_ARG(args, s32);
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
            str = formatUnsignedBackward(v, base);
        }
        strLen = gNodeFreeListHead - str;
    common:
        prefix = 0;
        if (gKeepFractionZeros && base != 10 && !isSigned && *str != '0') {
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
                    count++;
                    if (flags & 0x100) {
                        PUTC('-');
                    } else {
                        PUTC((flags & 2) ? '+' : ' ');
                    }
                    flags &= ~0x10A;
                }
            }
            prec -= prefix;
            while (strLen < prec) {
                if (isFloat) {
                    PUTC('0');
                    width--;
                    count++;
                    prec--;
                } else {
                    *--str = '0';
                    strLen++;
                }
            }
        }
        if (prefix != 0) {
            if (prefix == 2) {
                *--str = gActiveDigitChars[16];
            }
            *--str = '0';
            strLen += prefix;
        }
        if (flags & 0x10A) {
            strLen++;
            str--;
            if (flags & 0x100) {
                *str = '-';
            } else if (flags & 2) {
                *str = '+';
            } else {
                *str = ' ';
            }
        }
    out:
        if (!(flags & 1)) {
            while (strLen < width) {
                PUTC(' ');
                width--;
                count++;
            }
        }
        width -= strLen;
        count += strLen;
        while (--strLen != -1) {
            PUTC(*str++);
        }
        while (width > 0) {
            PUTC(' ');
            width--;
            count++;
        }
        }
    }
}
