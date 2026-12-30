#include "decompdecomp_sync_336c6f7cbfdac4c19d77.h"
#line 1 "func.c"
/* identical to registerWorkerEntry in HYDRO THUNDER (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8002DE7C in TARZAN (local match library) (matched), with its names changed by decompdecomp */
/* identical to registerWorkerEntry in TWINE (local match library) (matched), with its names changed by decompdecomp */
s32 workerLockAcquire();
s32 workerLockRelease();
extern s32 gWorkerEntryCount;
extern char gWorkerEntryIds[];
extern char gWorkerEntryFlagsView[];
extern char gWorkerEntryDataView[];

/* Registers a worker entry by id: reuses a matching slot or appends a new one (max 128), then tags the data block's byte 9 with 0x1F for each flag count. */ /* Registers a worker entry by id: reuses a matching slot or appends a new one (max 128), then tags the data block's byte 9 with 0x1F for each flag count. */ s32 func_80044BFC(s32 id, void *data, s16 flags) {
    s16 temp_s1;
    s16 storedFlags;
    u16 flags16;
    s32 tableOffset;
s32 __repair_phase_temp_a2;
    s32 entryCount;
    s32 slot; volatile s32 reserved[4];
    s32 entryId;
s32 __repair_phase_var_v1_2;
    void *dataCursor;

    flags16 = flags;
    dataCursor = data;
    tableOffset = id;
    entryCount = gWorkerEntryCount;
    slot = 0;
    entryId = tableOffset;
    storedFlags = flags16;
    if (entryCount > 0) {
        u32 maskedId = entryId & 0xFFFF;
        tableOffset = 0;
        for (;;) {
            if (*(u16 *)(gWorkerEntryIds + tableOffset) != maskedId) {
                slot += 1;
                tableOffset += 8;
                if (slot < entryCount) continue;
            }
            break;
        }
    }
    if (slot == gWorkerEntryCount) {
        if (slot < 0x80) {
            s32 entry_offset;
            workerLockAcquire(tableOffset);
            __repair_phase_temp_a2 = storedFlags & 0xFFFF;
            entry_offset = gWorkerEntryCount * 8;
            *(u16 *)(gWorkerEntryIds + (unsigned)entry_offset) = entryId;
            *(u16 *)(gWorkerEntryFlagsView + entry_offset) = storedFlags;
            *(void **)(gWorkerEntryDataView + entry_offset) = dataCursor;
            __repair_phase_var_v1_2 = 0;
            if (__repair_phase_temp_a2 > 0) {
                do {
                    (*(s8 *)((char *)(dataCursor) + 9)) = 0x1F;
                    __repair_phase_var_v1_2 += 1;
                    dataCursor += 0xC;
                } while (__repair_phase_var_v1_2 < __repair_phase_temp_a2);
            }
            gWorkerEntryCount += 1;
            workerLockRelease();
            return 1;
        }
    }
    return 0;
}

