#include "decompdecomp_sync_336c6f7cbfdac4c19d77.h"
#line 1 "func.c"
#if defined(PORT) || defined(PORT_WASM)
void noopEntryInit();
extern u32 gKeyTableCount;
extern char gKeyTables[];
extern char gKeyTableArgs[];

/* Finds the entry with wantedId in this 0xFFFF-terminated list of 0x1C-byte entries. On the first acquire it resolves the entry's address and runs its init callback, then bumps the refcount. Always returns 1. */
s32 func_80044930(u16 wantedId, s32 entries) {
    void *initArgs[3];
    u32 tableIndex = 0;
    u32 tableCount = gKeyTableCount;
    char *entry = (char *)entries;
    u32 entryId;
    s32 tableArgOffset;

    if (tableCount) {
        s32 off = 0;
        for (;;) {
            if (*(void **)(gKeyTables + off) != entry) {
                tableIndex++;
                off += 0xC;
                if (tableIndex < tableCount) {
                    continue;
                }
            }
            break;
        }
    }
    entryId = *(u16 *)entry;
    if ((u16)entryId != 0xFFFF) {
        wantedId &= 0xFFFF;
        tableArgOffset = tableIndex * 12;
        do {
            if (entryId == wantedId) {
                if (*(u16 *)(entry + 2) == 0) {
                    s32 romOffset;
                    s32 baseAddr;
                    romOffset = *(s32 *)(entry + 4);
                    baseAddr = *(s32 *)(gKeyTableArgs + tableArgOffset);
                    initArgs[0] = entry + 0xC;
                    *(s32 *)(entry + 8) = romOffset + baseAddr;
                    noopEntryInit(&initArgs, entry + 8, tableIndex, entryId);
                }
                (*(u16 *)(entry + 2))++;
                break;
            }
            entry += 0x1C;
            entryId = *(u16 *)entry;
        } while (entryId != 0xFFFF);
    }
    return 1;
}
#else
void noopEntryInit();
extern u32 gKeyTableCount;
extern char gKeyTables[];
extern char gKeyTableArgs[];

/* Finds the entry with wantedId in this 0xFFFF-terminated list of 0x1C-byte entries. On the first acquire it resolves the entry's address and runs its init callback, then bumps the refcount. Always returns 1. */
s32 func_80044930(s32 wantedId, u16 *entries) {
    void *initArgs[3];
    u32 tableIndex = 0;
    u32 tableCount = gKeyTableCount;
    char *entry = (char *)entries;
    u32 entryId;
    s32 tableArgOffset;

    if (tableCount) {
        s32 off = 0;
        for (;;) {
            if (*(void **)(gKeyTables + off) != entry) {
                tableIndex++;
                off += 0xC;
                if (tableIndex < tableCount) {
                    continue;
                }
            }
            break;
        }
    }
    entryId = *(u16 *)entry;
    if ((u16)entryId != 0xFFFF) {
        wantedId &= 0xFFFF;
        tableArgOffset = tableIndex * 12;
        do {
            if (entryId == wantedId) {
                if (*(u16 *)(entry + 2) == 0) {
                    s32 romOffset;
                    s32 baseAddr;
                    romOffset = *(s32 *)(entry + 4);
                    baseAddr = *(s32 *)(gKeyTableArgs + tableArgOffset);
                    initArgs[0] = entry + 0xC;
                    *(s32 *)(entry + 8) = romOffset + baseAddr;
                    noopEntryInit(&initArgs, entry + 8, tableIndex, entryId);
                }
                (*(u16 *)(entry + 2))++;
                break;
            }
            entry += 0x1C;
            entryId = *(u16 *)entry;
        } while (entryId != 0xFFFF);
    }
    return 1;
}
#endif
