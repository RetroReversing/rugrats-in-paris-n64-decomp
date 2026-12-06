#include "decompdecomp_sync_336c6f7cbfdac4c19d77.h"
#line 1 "func.c"
extern char D_8007EA70[];
s32 roundDigitString(s8 *digits, s32 intPart, s32 keepDigits);
s32 convertNumberToDigits(s32 value, s32 numDigits, s32 digitCount, s32 *decPoint, s32 sign);

/* Formats value into a 40-digit string: converts it to 20 digits, then either pads the fraction with zeros or
 * rounds the digits, and returns the shared result string in D_8007EA70. */
void *func_800541E4(s32 value, s32 numDigits, s32 scale, s32 *decPoint, s32 sign)
{
    s8 *digits;
    s32 exponent;
    s32 padCount;

#ifdef PORT
    digits = (s8 *)(unsigned long)(u32)convertNumberToDigits(value, numDigits, 0x14, decPoint, sign);
#else
    digits = (s8 *) convertNumberToDigits(value, numDigits, 0x14, decPoint, sign);
#endif
    exponent = *decPoint;
    if (exponent != 0x7FFFFFFF) {
        padCount = exponent + scale;
        if (padCount >= 0) {
            if (padCount < 0x14) {
                *decPoint = roundDigitString(&D_8007EA70[0x6B28], exponent, padCount);
            } else {
                if (padCount >= 0x29) {
                    padCount = 0x28;
                }
                padCount -= 0x14;
                digits += 0x14;
                if (padCount > 0) {
                    do {
                        *digits = 0x30;
                        padCount -= 1;
                        digits += 1;
                    } while (padCount > 0);
                }
            }
        }
    }
    return &D_8007EA70[0x6B28];
}
