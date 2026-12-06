/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_BITS_F32(expr) (m2c_bits = (u32)(expr), *(f32 *)&m2c_bits)
extern u32 m2c_bits;
#define M2C_PTR_FROM_F32(type, expr) ((type)(m2c_fbits = (expr), *(u32 *)&m2c_fbits))
extern f32 m2c_fbits;
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

M2C_UNK resetSceneState();                            /* extern */
M2C_UNK stopAllSfx();                            /* extern */
M2C_UNK freeScriptNodeList();                            /* extern */
M2C_UNK freeAllLights();                            /* extern */
M2C_UNK releaseSlotHandle(void *, s32);                 /* extern */
M2C_UNK freeSpriteList();                            /* extern */
M2C_UNK releaseChainHead(void **, u32 *);              /* extern */
M2C_UNK releaseEntry();                    /* extern */
M2C_UNK heapFree(u32 *);                       /* extern */
M2C_UNK waitFrames(M2C_UNK);                     /* extern */
M2C_UNK releaseTasksWithFlags(M2C_UNK, M2C_UNK);            /* extern */
M2C_UNK releaseBackdropTaskSlot(u32);                         /* extern */
M2C_UNK heapFreeThunk(s32);                         /* extern */
M2C_UNK freeSubObjectBuffers(u32 *);                       /* extern */
M2C_UNK freePendingBlockLists(M2C_UNK);                     /* extern */
extern void *D_8008581C;
extern s32 gLinkedPair;
extern s32 gPlayerActor;
extern M2C_UNK gDebrisOwner;
extern M2C_UNK D_800BCC6C;
extern M2C_UNK D_800BCC74;
extern M2C_UNK D_800BCC7C;
extern u16 gMenuFlags;
extern void *D_800BEB24;
extern M2C_UNK gSlotEventHandles;
extern M2C_UNK D_800BFE84;
extern void *D_800C05F4;
extern void *D_800C0D80;
extern M2C_UNK D_801177D0;
extern void *D_8011B8E0;
extern void *D_8011BD2C;
extern u32 *gTextureBufferBase;
extern s32 gTransitionTimer;
extern void *D_8011BF0C;
extern s32 gTextureBufferSize;
extern void *D_8011FD8C;

void func_8000B7C8(void) {
    s32 *temp_s0;
    s32 *var_a0;
    s32 *var_a0_2;
    s32 temp_a0;
    s32 temp_a0_2;
    s32 temp_a0_3;
    s32 temp_a0_4;
    s32 temp_a0_5;
    s32 var_a1;
    s32 var_a1_2;
    s32 var_s1;
    s32 var_s4;
    s32 var_s5;
    u32 **var_s2_2;
    u32 *temp_a0_6;
    u32 *temp_v0;
    u32 *temp_v0_2;
    u32 temp_s3;
    u32 temp_s3_2;
    u32 var_s1_2;
    u32 var_s1_3;
    u32 var_s3;
    u32 var_v1;
    u32 var_v1_2;
    void **var_s2;
    void *temp_s0_2;
    void *temp_s0_3;
    void *temp_s0_4;
    void *temp_s0_5;
    void *temp_s0_6;
    void *temp_s0_7;
    void *temp_s0_8;
    void *temp_s0_9;

    gTransitionTimer = 0;
    freePendingBlockLists(0);
    /*__repair_loop_weight*/ var_s3 = 0; 
    freeSpriteList();
    freeScriptNodeList();
    do { var_s5 = 0; } while (0);
    freeAllLights();
    do { var_s4 = 0; } while (0);
    gMenuFlags &= 0xFFFB;
    do { var_s1 = 0; } while (0);
    stopAllSfx();
    resetSceneState();
    __repair_rows: {
        releaseBackdropTaskSlot(var_s3);
        var_a1 = *(s32 *)((u8 *)&D_800BCC74 + var_s1);
        if (var_a1 != 0) {
            do {
                releaseSlotHandle(var_s1 + (u8 *)&gDebrisOwner, var_a1);
                var_a1 = *(s32 *)((u8 *)&D_800BCC74 + var_s1);
            } while (var_a1 != 0);
        }
        var_a1_2 = *(s32 *)((u8 *)&D_800BCC6C + var_s1);
        if (var_a1_2 != 0) {
            do {
                releaseSlotHandle(var_s1 + (u8 *)&gDebrisOwner, var_a1_2);
                var_a1_2 = *(s32 *)((u8 *)&D_800BCC6C + var_s1);
            } while (var_a1_2 != 0);
        }
        temp_a0 = *(s32 *)((u8 *)&D_800BCC7C + var_s1);
        if (temp_a0 != -1) {
            releaseEntry(temp_a0, var_a1_2);
            *(s32 *)((u8 *)&D_800BCC7C + var_s1) = -1;
        }
        temp_a0_2 = *(s32 *)((u8 *)&D_801177D0 + var_s4);
        if (temp_a0_2 != -1) {
            releaseEntry(temp_a0_2);
            *(s32 *)((u8 *)&D_801177D0 + var_s4) = -1;
        }
        temp_s0 = (var_s3 * 4) + (u8 *)&gSlotEventHandles;
        temp_a0_3 = *temp_s0;
        if (temp_a0_3 != -1) {
            releaseEntry(temp_a0_3);
            *temp_s0 = -1;
        }
        temp_a0_4 = *(s32 *)((u8 *)&D_800BFE84 + var_s5);
        if (temp_a0_4 != -1) {
            releaseEntry(temp_a0_4);
            *(s32 *)((u8 *)&D_800BFE84 + var_s5) = -1;
        }
        do { var_s5 += 0x28; } while (0);
        do { var_s4 += 0x34; } while (0);
        do { var_s3 += 1; } while (0);
        do { var_s1 += 0x18; } while (0);
    }
if (var_s3 < 2U) goto __repair_rows;
    temp_s0_2 = D_800C05F4;
    if (temp_s0_2 != NULL) {
        do {
            heapFree(M2C_FIELD(temp_s0_2, u32 **, 8));
            releaseChainHead(&D_800C05F4 - 4, M2C_FIELD(temp_s0_2, u32 **, 8));
        } while (D_800C05F4 != NULL);
    }
    temp_s0_3 = D_8008581C;
    if (temp_s0_3 != NULL) {
        do {
            releaseChainHead(&D_8008581C - 4, M2C_FIELD(temp_s0_3, u32 **, 8));
        } while (D_8008581C != NULL);
    }
    temp_s0_4 = D_800C0D80;
    if (temp_s0_4 != NULL) {
        do {
            temp_v0 = M2C_FIELD(temp_s0_4, u32 **, 8);
            temp_s3 = *temp_v0;
            do { var_s1_2 = 0; } while (0);
            var_s2 = (s8 *) temp_v0 + 4;
            if (temp_s3 != 0) {
                do {
                    temp_a0_5 = M2C_FIELD(*var_s2, s32 *, 0xC);
                    do { var_s1_2 += 1; } while (0);
                    if (temp_a0_5 != 0) {
                        heapFreeThunk(temp_a0_5);
                    }
                    do { var_s2 += 1; } while (0);
                } while (var_s1_2 < temp_s3);
            }
            releaseChainHead(&D_800C0D80 - 4, M2C_FIELD(temp_s0_4, u32 **, 8));
        } while (D_800C0D80 != NULL);
    }
    temp_s0_5 = D_8011BF0C;
    if (temp_s0_5 != NULL) {
        do {
            temp_v0_2 = M2C_FIELD(temp_s0_5, u32 **, 8);
            temp_s3_2 = *temp_v0_2;
            do { var_s1_3 = 0; } while (0);
            var_s2_2 = (s8 *) temp_v0_2 + 4;
            if (temp_s3_2 != 0) {
                do {
                    temp_a0_6 = *var_s2_2;
                    do { var_s1_3 += 1; } while (0);
                    do { var_s2_2 += 1; } while (0);
                    freeSubObjectBuffers(temp_a0_6);
                } while (var_s1_3 < temp_s3_2);
            }
            heapFree(M2C_FIELD(temp_s0_5, u32 **, 8));
            releaseChainHead(&D_8011BF0C - 4, M2C_FIELD(temp_s0_5, u32 **, 8));
        } while (D_8011BF0C != NULL);
    }
    temp_s0_6 = D_8011FD8C;
    if (temp_s0_6 != NULL) {
        do {
            freeSubObjectBuffers(M2C_FIELD(temp_s0_6, u32 **, 8));
            heapFree(M2C_FIELD(temp_s0_6, u32 **, 8));
            releaseChainHead(&D_8011FD8C - 4, M2C_FIELD(temp_s0_6, u32 **, 8));
        } while (D_8011FD8C != NULL);
    }
    temp_s0_7 = D_8011BD2C;
    if (temp_s0_7 != NULL) {
        do {
            heapFree(M2C_FIELD(temp_s0_7, u32 **, 8));
            releaseChainHead(&D_8011BD2C - 4, M2C_FIELD(temp_s0_7, u32 **, 8));
        } while (D_8011BD2C != NULL);
    }
    temp_s0_8 = D_800BEB24;
    if (temp_s0_8 != NULL) {
        do {
            heapFree(M2C_FIELD(temp_s0_8, u32 **, 8));
            releaseChainHead(&D_800BEB24 - 4, M2C_FIELD(temp_s0_8, u32 **, 8));
        } while (D_800BEB24 != NULL);
    }
    temp_s0_9 = D_8011B8E0;
    if (temp_s0_9 != NULL) {
        do {
            heapFree(M2C_FIELD(temp_s0_9, u32 **, 8));
            releaseChainHead(&D_8011B8E0 - 4, M2C_FIELD(temp_s0_9, u32 **, 8));
        } while (D_8011B8E0 != NULL);
    }
    if (gTextureBufferBase != NULL) {
        heapFree(gTextureBufferBase);
        gTextureBufferSize = 0;
    }
    releaseTasksWithFlags(0, 0);
    do { var_v1 = 0; } while (0);
    var_a0 = &gLinkedPair;
    do {
        *var_a0 = 0;
        do { var_v1 += 1; } while (0);
        do { var_a0 += 1; } while (0);
    } while (var_v1 < 2U);
    do { var_v1_2 = 0; } while (0);
    var_a0_2 = &gPlayerActor;
    do {
        *var_a0_2 = 0;
        do { var_v1_2 += 1; } while (0);
        do { var_a0_2 += 1; } while (0);
    } while (var_v1_2 < 0xAU);
    waitFrames(2);
}
