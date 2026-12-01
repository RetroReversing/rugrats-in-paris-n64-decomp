#include "decompdecomp_sync_b59054884619d3e95e3b.h"
#line 1 "func.c"
/* identical to loadDataBank in TWINE (local match library) (matched), with its names changed by decompdecomp */
s32 func_8004A174();

extern u8 D_800607D0;
extern u8 D_800607D1;
extern s32 D_80069334;
extern s32 D_80069338;
extern s32 *D_8006933C;
extern s32 D_80069340;
extern s32 (*D_800855FC)(s32);
extern s32 *(*D_80085600)(s32, s32);
extern s32 (*D_80085604)(s32 *);

/* Loads the data bank table from arg0 (ROM or RAM address) and copies its data into a new buffer; returns 1 on success. */
s32 func_80033A60(s32 romAddr, s32 auxAddr) {
    s32 *countBuf;
    s32 *tableBuf;
    s32 base;

    if (D_800607D0 != 0) {
        if ((D_8006933C != NULL) && (D_800607D1 != 0)) {
            D_80085604(D_8006933C);
        }
        if ((romAddr & 0xF0000000) != 0x80000000) {
            base = D_800855FC(romAddr);
            D_80069334 = base;
            D_80069338 = base;
            countBuf = D_80085600(4, 0);
            if (countBuf != NULL) {
                func_8004A174(countBuf, D_80069334, 4);
                D_80069340 = *countBuf;
                D_80085604(countBuf);
                tableBuf = D_80085600(D_80069340 * 4, 0);
                D_8006933C = tableBuf;
                if (tableBuf != NULL) {
                    func_8004A174(tableBuf, D_80069334 + 4, D_80069340 * 4);
                    D_800607D1 = 1;
                    goto ok;
                }
            }
            goto block_9;
        }
        D_80069334 = romAddr;
        D_80069338 = D_800855FC(auxAddr);
        D_8006933C = romAddr + 4;
        D_80069340 = *(s32 *)romAddr;
        D_800607D1 = 0;
ok:
        return 1;
    }
block_9:
    return 0;
}

