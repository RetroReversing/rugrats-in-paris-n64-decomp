#include "decompdecomp_sync_336c6f7cbfdac4c19d77.h"
#line 1 "func.c"
/* identical to loadDataBank in TWINE (local match library) (matched), with its names changed by decompdecomp */
s32 dmaRomToRam();

extern u8 gDataBankUpdateEnabled;
extern u8 gDataBankOwnsTable;
extern s32 gDataBankRamBase;
extern s32 gDataBankAuxBase;
extern s32 *gDataBankTable;
extern s32 gDataBankCount;
extern s32 (*gRomToRamFn)(s32);
extern s32 *(*gAudioAlloc)(s32, s32);
extern s32 (*gAudioFreeFn)(s32 *);

/* Loads the data bank table from arg0 (ROM or RAM address) and copies its data into a new buffer; returns 1 on success. */
/* Loads a sound data bank from ROM (or from RAM when romAddr is a KSEG0 address): reads its entry count and copies its table into a new buffer; returns 1 on success. */ s32 func_80033A60(s32 romAddr, s32 auxAddr) {
    s32 *countBuf;
    s32 *tableBuf;
    s32 ramBase;

    if (gDataBankUpdateEnabled != 0) {
        if ((gDataBankTable != NULL) && (gDataBankOwnsTable != 0)) {
            gAudioFreeFn(gDataBankTable);
        }
        if ((romAddr & 0xF0000000) != 0x80000000) {
            ramBase = gRomToRamFn(romAddr);
            gDataBankRamBase = ramBase;
            gDataBankAuxBase = ramBase;
            countBuf = gAudioAlloc(4, 0);
            if (countBuf != NULL) {
                dmaRomToRam(countBuf, gDataBankRamBase, 4);
                gDataBankCount = *countBuf;
                gAudioFreeFn(countBuf);
                tableBuf = gAudioAlloc(gDataBankCount * 4, 0);
                gDataBankTable = tableBuf;
                if (tableBuf != NULL) {
                    dmaRomToRam(tableBuf, gDataBankRamBase + 4, gDataBankCount * 4);
                    gDataBankOwnsTable = 1;
                    goto ok;
                }
            }
            goto block_9;
        }
        gDataBankRamBase = romAddr;
        gDataBankAuxBase = gRomToRamFn(auxAddr);
        gDataBankTable = romAddr + 4;
        gDataBankCount = *(s32 *)romAddr;
        gDataBankOwnsTable = 0;
ok:
        return 1;
    }
block_9:
    return 0;
}

