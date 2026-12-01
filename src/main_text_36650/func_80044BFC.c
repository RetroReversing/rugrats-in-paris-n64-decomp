#include "decompdecomp_sync_b59054884619d3e95e3b.h"
#line 1 "func.c"
/* identical to registerWorkerEntry in HYDRO THUNDER (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8002DE7C in TARZAN (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80044BFC in TWINE (local match library) (matched), with its names changed by decompdecomp */
s32 func_80038FC4();
s32 func_8003900C();
extern s32 D_80082980;
extern char D_80082984[];
extern char D_80082986[];
extern char D_80082988[];

/* Registers a worker entry by id: reuses a matching slot or appends a new one (max 128), then tags the data block's byte 9 with 0x1F for each flag count. */ s32 func_80044BFC(s32 id, void *data, s16 flags) {
    s16 temp_s1;
    s16 flagsValue;
    u16 flagsArg;
    s32 offset;
s32 __repair_phase_temp_a2;
    s32 entryCount;
    s32 slot; volatile s32 reserved[4];
    s32 entryId;
s32 __repair_phase_var_v1_2;
    void *dataCursor;

    flagsArg = flags;
    dataCursor = data;
    offset = id;
    entryCount = D_80082980;
    slot = 0;
    entryId = offset;
    flagsValue = flagsArg;
    if (entryCount > 0) {
        u32 masked_id = entryId & 0xFFFF;
        offset = 0;
        for (;;) {
            if (*(u16 *)(D_80082984 + offset) != masked_id) {
                slot += 1;
                offset += 8;
                if (slot < entryCount) continue;
            }
            break;
        }
    }
    if (slot == D_80082980) {
        if (slot < 0x80) {
            s32 entry_offset;
            func_80038FC4(offset);
            __repair_phase_temp_a2 = flagsValue & 0xFFFF;
            entry_offset = D_80082980 * 8;
            *(u16 *)(D_80082984 + (unsigned)entry_offset) = entryId;
            *(u16 *)(D_80082986 + entry_offset) = flagsValue;
            *(void **)(D_80082988 + entry_offset) = dataCursor;
            __repair_phase_var_v1_2 = 0;
            if (__repair_phase_temp_a2 > 0) {
                do {
                    (*(s8 *)((char *)(dataCursor) + 9)) = 0x1F;
                    __repair_phase_var_v1_2 += 1;
                    dataCursor += 0xC;
                } while (__repair_phase_var_v1_2 < __repair_phase_temp_a2);
            }
            D_80082980 += 1;
            func_8003900C();
            return 1;
        }
    }
    return 0;
}

