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

void setIdentityMtx();
s32 rotateRollMtx(s32 *, f32);              /* extern */
void *allocChunkData();
s32 enterHeapRegion();
s32 heapReleaseBlock();
f32 getFrustumNear();
s32 popSecondaryNodeById();
void *getPendingFreeEntry();
s32 isImageOverTileLimit();
s32 func_80032364();
s32 guMtxF2L();
extern s32 gDlCurrentSlot;
extern s32 gSpriteHeap;
extern void *gDlWritePtr;
extern u8 gBackdropEnabled;
extern void *gSpriteList;
extern f32 gBackdropDepth;

void func_800315F8(void) {
    s32 sp10;
    f32 sp40;
    f32 sp44;
    void **sp50;
    s32 sp5C;
    s32 sp64;
    f32 temp_fs0;
    f32 temp_ft0;
    f32 temp_fv1;
    f32 var_ft1;
    f32 var_ft2;
    s16 temp_s4;
    s16 temp_s5;
    s32 temp_a0_2;
    s32 temp_ft1;
    s32 temp_fv0;
    s32 temp_fv0_2;
    s32 temp_fv0_3;
    s32 temp_s4_2;
    s32 temp_s5_2;
    s32 temp_v0;
    s32 temp_v0_10;
    s32 temp_v0_11;
    s32 temp_v0_12;
    s32 temp_v0_2;
    s32 temp_v0_3;
    s32 temp_v0_4;
    s32 temp_v1_2;
    s32 var_a0;
    s32 var_a0_2;
    s32 var_a1;
    s32 var_a1_2;
    s32 var_a2;
    s32 var_s0;
    s32 var_s0_3;
    s32 var_v0;
    s32 var_v0_4;
    s8 var_a2_2;
    s8 var_v0_2;
    s8 var_v0_3;
    u16 temp_a3;
    u16 var_v0_5;
    u32 temp_a0_4;
    u8 temp_t0;
    u8 temp_v0_7;
    u8 temp_v0_8;
    u8 temp_v0_9;
    u8 temp_v1_3;
    u8 var_v1;
    u8 var_v1_3;
    void **temp_v1_4;
    void *temp_a0;
    void *temp_a0_3;
    void *temp_a1;
    void *temp_s0;
    void *temp_s0_10;
    void *temp_s0_11;
    void *temp_s0_12;
    void *temp_s0_13;
    void *temp_s0_14;
    void *temp_s0_15;
    void *temp_s0_2;
    void *temp_s0_3;
    void *temp_s0_4;
    void *temp_s0_5;
    void *temp_s0_6;
    void *temp_s0_7;
    void *temp_s0_8;
    void *temp_s0_9;
    void *temp_s1;
    void *temp_v0_13;
    void *temp_v0_5;
    void *temp_v0_6;
    void *temp_v1;
    void *var_s0_2;
    void *var_s0_4;
    void *var_s2;
    void *var_v1_2;

    if (gBackdropEnabled != 0) {
        temp_v0 = enterHeapRegion(gSpriteHeap);
        temp_v1 = gDlWritePtr;
        var_s2 = gSpriteList;
        gDlWritePtr = temp_v1 + 8;
        M2C_FIELD(temp_v1, s32 *, 0) = 0xE7000000;
        gDlWritePtr = temp_v1 + 0x10;
        gDlWritePtr = temp_v1 + 0x18;
        gDlWritePtr = temp_v1 + 0x20;
        gDlWritePtr = temp_v1 + 0x28;
        M2C_FIELD(temp_v1, s32 *, 0x24) = 0x8000;
        M2C_FIELD(temp_v1, s32 *, 4) = 0;
        M2C_FIELD(temp_v1, s32 *, 8) = 0xE3000A01;
        M2C_FIELD(temp_v1, s32 *, 0xC) = 0;
        M2C_FIELD(temp_v1, s32 *, 0x10) = 0xD9DFFBFF;
        M2C_FIELD(temp_v1, s32 *, 0x14) = 0;
        M2C_FIELD(temp_v1, s32 *, 0x18) = 0xE3001201;
        M2C_FIELD(temp_v1, s32 *, 0x1C) = 0;
        M2C_FIELD(temp_v1, s32 *, 0x20) = 0xE3001001;
        gDlWritePtr = temp_v1 + 0x30;
        M2C_FIELD(temp_v1, s32 *, 0x28) = 0xE3000C00;
        M2C_FIELD(temp_v1, s32 *, 0x2C) = 0;
        sp5C = temp_v0;
        if (var_s2 != NULL) {
            sp64 = 0xE200001C;
            do {
                temp_a3 = M2C_FIELD(var_s2, u16 *, 0x158);
                if (!(temp_a3 & 0x20)) {
                    if (temp_a3 & 0x300) {
                        temp_s1 = var_s2 + ((gDlCurrentSlot << 6) + 8);
                        if (temp_a3 & 0x80) {
                            temp_t0 = M2C_FIELD(var_s2, u8 *, 0x150);
                            temp_v1_2 = temp_t0 & 0xFF;
                            temp_v0_2 = (s32) (M2C_FIELD(var_s2, u8 *, 0x151) * temp_v1_2) >> 7;
                            var_a2 = temp_v0_2;
                            if (temp_v0_2 >= 0x100) {
                                var_a2 = 0xFF;
                            }
                            temp_v0_3 = (s32) (M2C_FIELD(var_s2, u8 *, 0x152) * temp_v1_2) >> 7;
                            var_a1 = temp_v0_3;
                            if (temp_v0_3 >= 0x100) {
                                var_a1 = 0xFF;
                            }
                            temp_v0_4 = (s32) (M2C_FIELD(var_s2, u8 *, 0x153) * temp_v1_2) >> 7;
                            var_a0 = temp_v0_4;
                            if (temp_v0_4 >= 0x100) {
                                var_a0 = 0xFF;
                            }
                            var_v1 = 0xFF;
                            if (temp_a3 & 4) {
                                var_v1 = temp_t0 & 0xFF;
                            }
                            M2C_FIELD(temp_s1, s8 *, 0xC) = (s8) var_a2;
                            M2C_FIELD(temp_s1, s8 *, 0xD) = (s8) var_a1;
                            M2C_FIELD(temp_s1, s8 *, 0xE) = (s8) var_a0;
                            M2C_FIELD(temp_s1, u8 *, 0xF) = var_v1;
                            M2C_FIELD(temp_s1, s8 *, 0x1C) = (s8) var_a2;
                            M2C_FIELD(temp_s1, s8 *, 0x1D) = (s8) var_a1;
                            M2C_FIELD(temp_s1, s8 *, 0x1E) = (s8) var_a0;
                            M2C_FIELD(temp_s1, u8 *, 0x1F) = var_v1;
                            M2C_FIELD(temp_s1, s8 *, 0x2C) = (s8) var_a2;
                            M2C_FIELD(temp_s1, s8 *, 0x2D) = (s8) var_a1;
                            M2C_FIELD(temp_s1, s8 *, 0x2E) = (s8) var_a0;
                            M2C_FIELD(temp_s1, u8 *, 0x2F) = var_v1;
                            M2C_FIELD(temp_s1, s8 *, 0x3C) = (s8) var_a2;
                            M2C_FIELD(temp_s1, s8 *, 0x3D) = (s8) var_a1;
                            M2C_FIELD(temp_s1, s8 *, 0x3E) = (s8) var_a0;
                            M2C_FIELD(temp_s1, u8 *, 0x3F) = var_v1;
                            temp_fv1 = (f32) -(s32) M2C_FIELD(var_s2, f32 *, 0x120);
                            temp_ft0 = -gBackdropDepth;
                            temp_fv0 = (s32) (M2C_FIELD(var_s2, f32 *, 0x118) - 160.0f);
                            temp_s4 = temp_fv0 + M2C_FIELD(var_s2, u16 *, 0x15E);
                            temp_fv0_2 = (s32) (120.0f - M2C_FIELD(var_s2, f32 *, 0x11C));
                            temp_s5 = temp_fv0_2 - M2C_FIELD(var_s2, u16 *, 0x160);
                            if (temp_ft0 < temp_fv1) {
                                var_s0 = (s32) temp_ft0;
                            } else {
                                var_s0 = (s32) temp_fv1;
                            }
                            M2C_FIELD(temp_s1, s16 *, 0) = (s16) temp_fv0;
                            M2C_FIELD(temp_s1, s16 *, 2) = (s16) temp_fv0_2;
                            M2C_FIELD(temp_s1, s16 *, 4) = (s16) var_s0;
                            M2C_FIELD(temp_s1, s16 *, 0x10) = temp_s4;
                            M2C_FIELD(temp_s1, s16 *, 0x12) = (s16) temp_fv0_2;
                            M2C_FIELD(temp_s1, s16 *, 0x14) = (s16) var_s0;
                            M2C_FIELD(temp_s1, s16 *, 0x20) = temp_s4;
                            M2C_FIELD(temp_s1, s16 *, 0x22) = temp_s5;
                            M2C_FIELD(temp_s1, s16 *, 0x24) = (s16) var_s0;
                            M2C_FIELD(temp_s1, s16 *, 0x30) = (s16) temp_fv0;
                            M2C_FIELD(temp_s1, s16 *, 0x32) = temp_s5;
                            M2C_FIELD(temp_s1, s16 *, 0x34) = (s16) var_s0;
                            setIdentityMtx(&sp10);
                            rotateRollMtx(&sp10, M2C_FIELD(var_s2, f32 *, 0x12C));
                            guMtxF2L(&sp10, var_s2 + ((gDlCurrentSlot << 6) + 0x88));
                            if ((M2C_FIELD(var_s2, u16 *, 0x158) & 0x300) == 0x300) {
                                temp_a0 = M2C_FIELD(var_s2, s32 **, 4);
                                if (temp_a0 != NULL) {
                                    heapReleaseBlock(temp_a0);
                                }
                                temp_v0_5 = allocChunkData(0x60);
                                M2C_FIELD(var_s2, s32 **, 4) = temp_v0_5;
                                if (temp_v0_5 != NULL) {
                                    temp_s0 = temp_v0_5 + 8;
                                    temp_s0_2 = temp_s0 + 8;
                                    M2C_FIELD(temp_v0_5, s32 *, 0) = 0xE7000000;
                                    M2C_FIELD(temp_v0_5, s32 *, 4) = 0;
                                    M2C_FIELD(temp_v0_5, s32 *, 8) = 0xD7000000;
                                    M2C_FIELD(temp_s0, s32 *, 4) = -1;
                                    M2C_FIELD(temp_s0, s32 *, 8) = 0xFCFFFFFF;
                                    M2C_FIELD(temp_s0_2, s32 *, 4) = 0xFFFE793C;
                                    temp_s0_3 = temp_s0_2 + 8;
                                    if (M2C_FIELD(var_s2, u16 *, 0x158) & 4) {
                                        var_s0_2 = temp_s0_3 + 8;
                                        var_v0 = 0x504240;
                                    } else {
                                        var_s0_2 = temp_s0_3 + 8;
                                        var_v0 = 0x0F0A4000;
                                    }
                                    M2C_FIELD(temp_s0_3, s32 *, 4) = var_v0;
                                    *(s32 *)temp_s0_3 = sp64;
                                    temp_s0_4 = var_s0_2 + 8;
                                    M2C_FIELD(var_s0_2, s32 *, 0) = 0xDA380003;
                                    M2C_FIELD(var_s0_2, s32 *, 4) = 0x04000000;
                                    M2C_FIELD(var_s0_2, s32 *, 8) = 0x01004008;
                                    var_v1_2 = temp_s0_4 + 8;
                                    M2C_FIELD(temp_s0_4, s32 *, 4) = 0x03000000;
                                    M2C_FIELD(temp_s0_4, s32 *, 8) = 0x06000204;
                                    M2C_FIELD(var_v1_2, s32 *, 4) = 0x406;
                                    goto block_80;
                                }
                            } else {
                                goto block_81;
                            }
                        } else {
                            temp_a0_2 = M2C_FIELD(var_s2, s32 *, 0x110);
                            if (temp_a0_2 != 0) {
                                temp_v0_6 = getPendingFreeEntry(temp_a0_2);
                                if ((isImageOverTileLimit(temp_v0_6) & 0xFF) || ((M2C_FIELD(var_s2, f32 *, 0x12C) == 0.0f) && (M2C_FIELD(var_s2, f32 *, 0x124) == 1.0f) && (M2C_FIELD(var_s2, f32 *, 0x128) == 1.0f) && (M2C_FIELD(var_s2, f32 *, 0x120) == gBackdropDepth))) {
                                    func_80032364(var_s2, temp_v0_6);
                                    goto block_81;
                                }
                                if (M2C_FIELD(var_s2, u16 *, 0x158) & 4) {
                                    temp_v0_7 = M2C_FIELD(var_s2, u8 *, 0x151);
                                    var_a2_2 = temp_v0_7 * 2;
                                    if ((temp_v0_7 * 2) >= 0x100) {
                                        var_a2_2 = 0xFF;
                                    }
                                    temp_v0_8 = M2C_FIELD(var_s2, u8 *, 0x152);
                                    var_a1_2 = temp_v0_8 * 2;
                                    if ((temp_v0_8 * 2) >= 0x100) {
                                        var_a1_2 = 0xFF;
                                    }
                                    temp_v0_9 = M2C_FIELD(var_s2, u8 *, 0x153);
                                    var_a0_2 = temp_v0_9 * 2;
                                    if ((temp_v0_9 * 2) >= 0x100) {
                                        var_a0_2 = 0xFF;
                                    }
                                    var_v1_3 = M2C_FIELD(var_s2, u8 *, 0x150);
                                    M2C_FIELD(temp_s1, s8 *, 0xC) = var_a2_2;
                                } else {
                                    temp_v1_3 = M2C_FIELD(var_s2, u8 *, 0x150);
                                    temp_v0_10 = (s32) (M2C_FIELD(var_s2, u8 *, 0x151) * temp_v1_3) >> 6;
                                    var_a2_2 = (s8) temp_v0_10;
                                    if (temp_v0_10 >= 0x100) {
                                        var_a2_2 = 0xFF;
                                    }
                                    temp_v0_11 = (s32) (M2C_FIELD(var_s2, u8 *, 0x152) * temp_v1_3) >> 6;
                                    var_a1_2 = temp_v0_11;
                                    if (temp_v0_11 >= 0x100) {
                                        var_a1_2 = 0xFF;
                                    }
                                    temp_v0_12 = (s32) (M2C_FIELD(var_s2, u8 *, 0x153) * temp_v1_3) >> 6;
                                    var_a0_2 = temp_v0_12;
                                    if (temp_v0_12 >= 0x100) {
                                        var_a0_2 = 0xFF;
                                    }
                                    var_v1_3 = 0xFF;
                                    M2C_FIELD(temp_s1, s8 *, 0xC) = var_a2_2;
                                }
                                M2C_FIELD(temp_s1, s8 *, 0xD) = (s8) var_a1_2;
                                M2C_FIELD(temp_s1, s8 *, 0xE) = (s8) var_a0_2;
                                M2C_FIELD(temp_s1, u8 *, 0xF) = var_v1_3;
                                M2C_FIELD(temp_s1, s8 *, 0x1C) = var_a2_2;
                                M2C_FIELD(temp_s1, s8 *, 0x1D) = (s8) var_a1_2;
                                M2C_FIELD(temp_s1, s8 *, 0x1E) = (s8) var_a0_2;
                                M2C_FIELD(temp_s1, u8 *, 0x1F) = var_v1_3;
                                M2C_FIELD(temp_s1, s8 *, 0x2C) = var_a2_2;
                                M2C_FIELD(temp_s1, s8 *, 0x2D) = (s8) var_a1_2;
                                M2C_FIELD(temp_s1, s8 *, 0x2E) = (s8) var_a0_2;
                                M2C_FIELD(temp_s1, u8 *, 0x2F) = var_v1_3;
                                M2C_FIELD(temp_s1, s8 *, 0x3C) = var_a2_2;
                                M2C_FIELD(temp_s1, s8 *, 0x3D) = (s8) var_a1_2;
                                M2C_FIELD(temp_s1, s8 *, 0x3E) = (s8) var_a0_2;
                                M2C_FIELD(temp_s1, u8 *, 0x3F) = var_v1_3;
                                if (M2C_FIELD(var_s2, u16 *, 0x158) & 8) {
                                    var_v0_2 = M2C_FIELD(temp_v0_6, u8 *, 0x14) - M2C_FIELD(temp_v0_6, s8 *, 0x16);
                                } else {
                                    var_v0_2 = M2C_FIELD(temp_v0_6, s8 *, 0x16);
                                }
                                var_ft1 = -((f32) var_v0_2 * M2C_FIELD(var_s2, f32 *, 0x124));
                                if (M2C_FIELD(var_s2, u16 *, 0x158) & 0x10) {
                                    var_v0_3 = M2C_FIELD(temp_v0_6, u8 *, 0x15) - M2C_FIELD(temp_v0_6, s8 *, 0x17);
                                } else {
                                    var_v0_3 = M2C_FIELD(temp_v0_6, s8 *, 0x17);
                                }
                                var_ft2 = (f32) var_v0_3 * M2C_FIELD(var_s2, f32 *, 0x128);
                                if (!(M2C_FIELD(var_s2, u16 *, 0x158) & 0x400)) {
                                    var_ft1 += M2C_FIELD(var_s2, f32 *, 0x118) - 160.0f;
                                    var_ft2 += 120.0f - M2C_FIELD(var_s2, f32 *, 0x11C);
                                }
                                temp_fv0_3 = (s32) var_ft1;
                                temp_ft1 = (s32) var_ft2;
                                var_s0_3 = -(s32) M2C_FIELD(var_s2, f32 *, 0x120);
                                temp_fs0 = (f32) var_s0_3;
                                temp_s4_2 = (s32) (var_ft1 + ((f32) M2C_FIELD(temp_v0_6, u8 *, 0x14) * M2C_FIELD(var_s2, f32 *, 0x124)));
                                temp_s5_2 = (s32) (var_ft2 - ((f32) M2C_FIELD(temp_v0_6, u8 *, 0x15) * M2C_FIELD(var_s2, f32 *, 0x128)));
                                M2C_FIELD(temp_s1, s16 *, 0) = (s16) temp_fv0_3;
                                if (temp_fs0 == getFrustumNear((s8) var_a0_2, (s8) var_a1_2, var_a2_2)) {
                                    var_s0_3 = (s32) (temp_fs0 - 1.0f);
                                }
                                M2C_FIELD(temp_s1, s16 *, 2) = (s16) temp_ft1;
                                M2C_FIELD(temp_s1, s16 *, 4) = (s16) var_s0_3;
                                M2C_FIELD(temp_s1, s16 *, 0x10) = (s16) temp_s4_2;
                                M2C_FIELD(temp_s1, s16 *, 0x12) = (s16) temp_ft1;
                                M2C_FIELD(temp_s1, s16 *, 0x14) = (s16) var_s0_3;
                                M2C_FIELD(temp_s1, s16 *, 0x20) = (s16) temp_s4_2;
                                M2C_FIELD(temp_s1, s16 *, 0x22) = (s16) temp_s5_2;
                                M2C_FIELD(temp_s1, s16 *, 0x24) = (s16) var_s0_3;
                                M2C_FIELD(temp_s1, s16 *, 0x30) = (s16) temp_fv0_3;
                                M2C_FIELD(temp_s1, s16 *, 0x32) = (s16) temp_s5_2;
                                M2C_FIELD(temp_s1, s16 *, 0x34) = (s16) var_s0_3;
                                if (!(M2C_FIELD(var_s2, u16 *, 0x158) & 8)) {
                                    M2C_FIELD(temp_s1, s16 *, 8) = -0x10;
                                    M2C_FIELD(temp_s1, s16 *, 0x18) = (s16) (s32) (((f32) M2C_FIELD(temp_v0_6, u8 *, 0x14) - 0.5f) * 32.0f);
                                    M2C_FIELD(temp_s1, s16 *, 0x38) = -0x10;
                                    M2C_FIELD(temp_s1, s16 *, 0x28) = (s16) (s32) (((f32) M2C_FIELD(temp_v0_6, u8 *, 0x14) - 0.5f) * 32.0f);
                                } else {
                                    M2C_FIELD(temp_s1, s16 *, 0x18) = -0x10;
                                    M2C_FIELD(temp_s1, s16 *, 0x28) = -0x10;
                                    M2C_FIELD(temp_s1, s16 *, 8) = (s16) (s32) (((f32) M2C_FIELD(temp_v0_6, u8 *, 0x14) - 0.5f) * 32.0f);
                                    M2C_FIELD(temp_s1, s16 *, 0x38) = (s16) (s32) (((f32) M2C_FIELD(temp_v0_6, u8 *, 0x14) - 0.5f) * 32.0f);
                                }
                                if (!(M2C_FIELD(var_s2, u16 *, 0x158) & 0x10)) {
                                    M2C_FIELD(temp_s1, s16 *, 0xA) = -0x10;
                                    M2C_FIELD(temp_s1, s16 *, 0x1A) = -0x10;
                                    M2C_FIELD(temp_s1, s16 *, 0x2A) = (s16) (s32) (((f32) M2C_FIELD(temp_v0_6, u8 *, 0x15) - 0.5f) * 32.0f);
                                    M2C_FIELD(temp_s1, s16 *, 0x3A) = (s16) (s32) (((f32) M2C_FIELD(temp_v0_6, u8 *, 0x15) - 0.5f) * 32.0f);
                                } else {
                                    M2C_FIELD(temp_s1, s16 *, 0xA) = (s16) (s32) (((f32) M2C_FIELD(temp_v0_6, u8 *, 0x15) - 0.5f) * 32.0f);
                                    M2C_FIELD(temp_s1, s16 *, 0x2A) = -0x10;
                                    M2C_FIELD(temp_s1, s16 *, 0x3A) = -0x10;
                                    M2C_FIELD(temp_s1, s16 *, 0x1A) = (s16) (s32) (((f32) M2C_FIELD(temp_v0_6, u8 *, 0x15) - 0.5f) * 32.0f);
                                }
                                setIdentityMtx(&sp10);
                                rotateRollMtx(&sp10, M2C_FIELD(var_s2, f32 *, 0x12C));
                                if (M2C_FIELD(var_s2, u16 *, 0x158) & 0x400) {
                                    sp40 = M2C_FIELD(var_s2, f32 *, 0x118) - 160.0f;
                                    sp44 = 120.0f - M2C_FIELD(var_s2, f32 *, 0x11C);
                                }
                                guMtxF2L(&sp10, var_s2 + ((gDlCurrentSlot << 6) + 0x88));
                                if ((M2C_FIELD(var_s2, u16 *, 0x158) & 0x300) == 0x300) {
                                    temp_a0_3 = M2C_FIELD(var_s2, s32 **, 4);
                                    if (temp_a0_3 != NULL) {
                                        heapReleaseBlock(temp_a0_3);
                                    }
                                    temp_v0_13 = allocChunkData(0xA0);
                                    M2C_FIELD(var_s2, s32 **, 4) = temp_v0_13;
                                    if (temp_v0_13 != NULL) {
                                        temp_s0_5 = temp_v0_13 + 8;
                                        temp_s0_6 = temp_s0_5 + 8;
                                        temp_s0_7 = temp_s0_6 + 8;
                                        temp_s0_8 = temp_s0_7 + 8;
                                        M2C_FIELD(temp_v0_13, s32 *, 0) = 0xE7000000;
                                        M2C_FIELD(temp_v0_13, s32 *, 4) = 0;
                                        M2C_FIELD(temp_s0_5, s32 *, 4) = -1;
                                        M2C_FIELD(temp_v0_13, s32 *, 8) = 0xD7000002;
                                        M2C_FIELD(temp_s0_5, s32 *, 8) = 0xFC121824;
                                        M2C_FIELD(temp_s0_6, s32 *, 4) = 0xFF33FFFF;
                                        M2C_FIELD(temp_s0_6, s32 *, 8) = 0xE3000C00;
                                        M2C_FIELD(temp_s0_7, s32 *, 4) = 0x80000;
                                        M2C_FIELD(temp_s0_7, s32 *, 8) = 0xE3001201;
                                        M2C_FIELD(temp_s0_8, s32 *, 4) = 0x2000;
                                        temp_s0_9 = temp_s0_8 + 8;
                                        if (M2C_FIELD(var_s2, u16 *, 0x158) & 4) {
                                            var_s0_4 = temp_s0_9 + 8;
                                            var_v0_4 = 0x504240;
                                        } else {
                                            var_s0_4 = temp_s0_9 + 8;
                                            var_v0_4 = 0x0F0A7008;
                                        }
                                        M2C_FIELD(temp_s0_9, s32 *, 4) = var_v0_4;
                                        *(s32 *)temp_s0_9 = sp64;
                                        M2C_FIELD(var_s0_4, s32 *, 0) = 0xDE000000;
                                        M2C_FIELD(var_s0_4, s32 *, 4) = (s32) (M2C_FIELD(temp_v0_6, s32 *, 0x10) - 0x80000000);
                                        temp_a0_4 = M2C_FIELD(var_s2, u32 *, 0x154);
                                        temp_s0_10 = var_s0_4 + 8;
                                        if (temp_a0_4 == -1U) {
                                            popSecondaryNodeById((u8) M2C_FIELD(var_s2, s32 *, 0x110), &sp50, temp_s0_5, 0xE3001201);
                                            var_v0_5 = M2C_FIELD(var_s2, u16 *, 0x112);
                                        } else {
                                            popSecondaryNodeById((u8) (temp_a0_4 >> 0x18), &sp50, temp_s0_5, 0xE3001201);
                                            var_v0_5 = M2C_FIELD(var_s2, u16 *, 0x156);
                                        }
                                        temp_v1_4 = &sp50[var_v0_5];
                                        sp50 = temp_v1_4;
                                        temp_s0_11 = temp_s0_10 + 8;
                                        temp_s0_12 = temp_s0_11 + 8;
                                        temp_s0_13 = temp_s0_12 + 8;
                                        temp_s0_14 = temp_s0_13 + 8;
                                        temp_s0_15 = temp_s0_14 + 8;
                                        M2C_FIELD(var_s0_4, s32 *, 8) = 0xDE000000;
                                        M2C_FIELD(temp_s0_10, s32 *, 4) = (s32) (M2C_FIELD(*temp_v1_4, s32 *, 0xC) - 0x80000000);
                                        M2C_FIELD(temp_s0_11, s32 *, 4) = 0x04000000;
                                        M2C_FIELD(temp_s0_10, s32 *, 8) = 0xDA380003;
                                        M2C_FIELD(temp_s0_12, s32 *, 4) = 0x03000000;
                                        M2C_FIELD(temp_s0_11, s32 *, 8) = 0x01004008;
                                        M2C_FIELD(temp_s0_13, s32 *, 4) = 0x406;
                                        M2C_FIELD(temp_s0_12, s32 *, 8) = 0x06000204;
                                        M2C_FIELD(temp_s0_13, s32 *, 8) = 0xE7000000;
                                        M2C_FIELD(temp_s0_14, s32 *, 4) = 0;
                                        M2C_FIELD(temp_s0_14, s32 *, 8) = 0xE3000C00;
                                        var_v1_2 = temp_s0_15 + 8;
                                        M2C_FIELD(temp_s0_15, s32 *, 4) = 0;
                                        M2C_FIELD(temp_s0_15, s32 *, 8) = 0xE3001201;
                                        M2C_FIELD(var_v1_2, s32 *, 4) = 0;
block_80:
                                        M2C_FIELD(var_v1_2, s32 *, 8) = 0xDF000000;
                                        M2C_FIELD((var_v1_2 + 8), s32 *, 4) = 0;
                                        goto block_81;
                                    }
                                } else {
                                    goto block_81;
                                }
                            }
                        }
                    } else {
block_81:
                        if (M2C_FIELD(var_s2, s32 **, 4) != NULL) {
                            temp_a1 = gDlWritePtr;
                            M2C_FIELD(var_s2, u16 *, 0x158) &= ~(0x100 << gDlCurrentSlot);
                            M2C_FIELD(temp_a1, s32 *, 0) = 0xDB06000C;
                            M2C_FIELD(temp_a1, s32 *, 8) = 0xDB060010;
                            M2C_FIELD(temp_a1, s32 *, 0xC) = (s32) ((var_s2 + ((gDlCurrentSlot << 6) + 0x88)) - 0x80000000);
                            M2C_FIELD(temp_a1, s32 *, 4) = (s32) ((var_s2 + ((gDlCurrentSlot << 6) + 8)) - 0x80000000);
                            M2C_FIELD(temp_a1, s32 *, 0x10) = 0xDE000000;
                            gDlWritePtr = temp_a1 + 8;
                            gDlWritePtr = temp_a1 + 0x10;
                            gDlWritePtr = temp_a1 + 0x18;
                            M2C_FIELD(temp_a1, s32 *, 0x14) = (s32) (M2C_FIELD(var_s2, s32 **, 4) - 0x80000000);
                        }
                    }
                }
                var_s2 = M2C_FIELD(var_s2, s32 **, 0);
            } while (var_s2 != NULL);
        }
        enterHeapRegion(sp5C);
    }
}
