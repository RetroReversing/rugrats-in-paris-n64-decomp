#include "decompdecomp_sync_336c6f7cbfdac4c19d77.h"
#line 1 "func.c"
extern u8 D_8007EA70[];
extern u8 *convertNumberToDigits(s32, s32, s32, s32 *, s32 *);
extern s32 strcpy(u8 *, u8 *);
extern s32 memcpy(u8 *, u8 *, s32);
extern void formatExponentDigits(u8 *, s32, s32, u8 *);

/* Formats a number into outBuf in %g style: numDigits significant digits, a leading '-' for negatives, trailing zeros stripped unless the flag at D_8007EA70+0x6b24 is set, and exponent form for large or small magnitudes. Returns outBuf. */
char *func_80054290(s32 valueHi, s32 valueLo, s32 numDigits, u8 *outBuf)
{
    s32 decimalPos;
    s32 isNegative;
    u8 *digits;
    u8 *writePtr;
    u8 *zeroFillPtr;

    digits = convertNumberToDigits(valueHi, valueLo, numDigits, &decimalPos, &isNegative);
    writePtr = outBuf;
    if (isNegative) { *outBuf = '-'; writePtr = outBuf + 1; }
    if (decimalPos == 0x7fffffff) { strcpy(writePtr, digits); return outBuf; }
    if (decimalPos <= 0) {
        if (decimalPos >= -3) {
            *writePtr++ = '0';
            *writePtr++ = '.';
            zeroFillPtr = writePtr;
            if (decimalPos) do { *zeroFillPtr++ = '0'; decimalPos = decimalPos + 1; } while (decimalPos);
            memcpy(zeroFillPtr, digits, numDigits);
            writePtr = zeroFillPtr + numDigits;
stripZeros:
            if (*(s8 *)(D_8007EA70 + 0x6b24)) *writePtr = 0;
            else {
                if (((s8 *)writePtr)[-1] == 0x30) do { writePtr--; } while (((s8 *)writePtr)[-1] == 0x30);
                writePtr -= ((s8 *)writePtr)[-1] == 0x2e;
                *writePtr = 0;
            }
            return outBuf;
        }
        goto expFormat;
    }
    if (decimalPos < numDigits) {
        numDigits--;
        if (numDigits != -1) do {
            *writePtr++ = *digits++;
            decimalPos = decimalPos - 1;
            if (decimalPos == 0) *writePtr++ = '.';
            numDigits--;
        } while (numDigits != -1);
        goto stripZeros;
    } else if (numDigits + 1 >= decimalPos) {
        memcpy(writePtr, digits, decimalPos);
        writePtr[numDigits] = '0';
        if (!*(s8 *)(D_8007EA70 + 0x6b24)) writePtr[decimalPos] = 0;
        else { writePtr[decimalPos] = '.'; (writePtr + decimalPos)[1] = 0; }
    } else {
expFormat:
        formatExponentDigits(digits, numDigits, decimalPos - 1, writePtr);
    }
    return outBuf;
}

