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

void allocChunkData(s32); /* matched callee */
s32 popPendingFreeById(s32, s32 *); /* matched callee */
s32 popSecondaryNodeById(s32, s32 *); /* matched callee */
s32 heapResizeBlock(s32, s32);                        /* extern */
M2C_UNK heapFree(s8 *);                        /* extern */
M2C_UNK drawModelPass(M2C_UNK, void *, s8 *, M2C_UNK **, s32, s32); /* extern */
extern M2C_UNK D_80060760;
extern M2C_UNK D_80060778;
extern M2C_UNK D_80060790;
extern M2C_UNK D_800607A8;
extern s32 gLastRenderMode;
extern s8 gRenderModeOverride;
extern M2C_UNK *gRenderModeTable;
extern s32 gRenderModeIndex;

typedef struct {
    s32 m0;
    char pad4[0x28];
    u32 m2C;
    u32 m30;
    char pad34[0x10];
    s32 m44;
    void *m48;
} Rec_func_8002CAE4_arg0;
typedef struct {
    char pad0[0x4];
    s32 m4;
} Rec_func_8002CAE4_unset_v0;
typedef struct {
    s32 m0;
    s32 m4;
    s32 m8;
    s32 mC;
    s32 m10;
    s32 m14;
} Rec_func_8002CAE4_temp_a0_2;
typedef struct {
    s32 m0;
    s32 m4;
    s32 m8;
    s32 mC;
    s32 m10;
    s32 m14;
    s32 m18;
    s32 m1C;
} Rec_func_8002CAE4_temp_v1_4;
typedef struct {
    s32 m0;
    s32 m4;
} Rec_func_8002CAE4_D_80066ED8;
typedef struct {
    s32 m0;
    s32 m4;
} Rec_func_8002CAE4_temp_v1_5;
typedef struct {
    s32 m0;
    s32 m4;
    s32 m8;
    s32 mC;
    s32 m10;
    s32 m14;
    s32 m18;
    s32 m1C;
} Rec_func_8002CAE4_temp_v0;
typedef struct {
    s32 m0;
    s32 m4;
} Rec_func_8002CAE4_temp_v1_7;
typedef struct {
    s32 m0;
    s32 m4;
} Rec_func_8002CAE4_temp_v0_2;
typedef struct {
    s32 m0;
    s32 m4;
    s32 m8;
    s32 mC;
} Rec_func_8002CAE4_temp_a1;
typedef struct {
    s32 m0;
    s32 m4;
    s32 m8;
    s32 mC;
    s32 m10;
    s32 m14;
} Rec_func_8002CAE4_temp_a0_4;
typedef struct {
    s32 m0;
    s32 m4;
    s32 m8;
    s32 mC;
    s32 m10;
    s32 m14;
    s32 m18;
    s32 m1C;
} Rec_func_8002CAE4_temp_v1_8;
typedef struct {
    s32 m0;
    s32 m4;
} Rec_func_8002CAE4_temp_v1_9;
typedef struct {
    s32 m0;
    s32 m4;
    s32 m8;
    s32 mC;
    s32 m10;
    s32 m14;
    s32 m18;
    s32 m1C;
} Rec_func_8002CAE4_temp_v0_4;
typedef struct {
    s32 m0;
    s32 m4;
} Rec_func_8002CAE4_temp_v1_10;
typedef struct {
    s32 m0;
    s32 m4;
} Rec_func_8002CAE4_temp_v0_5;
typedef struct {
    s32 m0;
    s32 m4;
} Rec_func_8002CAE4_temp_v0_6;

void buildRenderDisplayList(void *arg0, s32 arg1, s32 arg2) {
    s32 unset_v0;
    void *sp18;
    s32 sp1C;
    s32 sp20;
    void *sp24;
    s32 sp2C;
    s32 sp34;
    M2C_UNK *var_v0;
    s32 temp_a0_5;
    s32 temp_v1_6;
    s32 var_a1;
    s8 *temp_s2;
    s8 *temp_s5;
    s8 *var_a1_2;
    s8 *var_v1;
    u32 temp_a0;
    u32 temp_v0_3;
    u32 temp_v1;
    u32 temp_v1_2;
    u32 temp_v1_3;
    u32 var_a0;
    void *temp_a0_2;
    void *temp_a0_3;
    void *temp_a0_4;
    void *temp_a1;
    void *temp_v0;
    void *temp_v0_2;
    void *temp_v0_4;
    void *temp_v0_5;
    void *temp_v0_6;
    void *temp_v1_10;
    void *temp_v1_11;
    void *temp_v1_4;
    void *temp_v1_5;
    void *temp_v1_7;
    void *temp_v1_8;
    void *temp_v1_9;
    u32 temp;

    var_a1 = 1;
    if ((((Rec_func_8002CAE4_arg0 *) arg0)->m44) == 0) {
        var_a0 = 0;
        sp2C = 0x80008000;
        temp_a0 = (((Rec_func_8002CAE4_arg0 *) arg0)->m2C);
        if (temp_a0 == 0) {
            (((Rec_func_8002CAE4_arg0 *) arg0)->m44) = 0;
            return;
        }
        if ((((Rec_func_8002CAE4_arg0 *) arg0)->m0) & 0x04000000) {
            var_a1 = 2;
        }
        if (temp_a0 < 0x21U) {
            allocChunkData(var_a1 * (((((Rec_func_8002CAE4_arg0 *) arg0)->m30) * 0xE) + 0xC) * 8);
            temp_v1 = (((Rec_func_8002CAE4_arg0 *) arg0)->m2C);
            (((Rec_func_8002CAE4_arg0 *) arg0)->m44) = (s32) unset_v0;
            sp18 = unset_v0 + 8;
            (((Rec_func_8002CAE4_unset_v0 *) unset_v0)->m4) = 0x03000000;
            temp = ((temp_v1 & 0xFF) << 0xC) | ((temp_v1 & 0x7F) * 2);
            *(s32 *)unset_v0 = temp | 0x01000000;
        } else {
            allocChunkData(var_a1 * (((((Rec_func_8002CAE4_arg0 *) arg0)->m30) * 0x12) + 0xC) * 8);
            (((Rec_func_8002CAE4_arg0 *) arg0)->m44) = (s32) unset_v0;
            sp18 = unset_v0;
        }
        temp_v1_2 = (((Rec_func_8002CAE4_arg0 *) arg0)->m0) & 0x60000000;
        if (temp_v1_2 != 0x20000000) {
            if (temp_v1_2 > 0x20000000U) {
                if (temp_v1_2 != 0x40000000) {
                    if (temp_v1_2 != 0x60000000) {

                    } else {
                        var_v0 = &D_800607A8;
                        goto block_21;
                    }
                } else {
                    var_v0 = &D_80060790;
                    goto block_21;
                }
            } else if (temp_v1_2 != 0) {

            } else {
                var_v0 = &D_80060760;
                goto block_21;
            }
        } else {
            var_v0 = &D_80060778;
block_21:
            gRenderModeTable = var_v0;
        }
        allocChunkData((((Rec_func_8002CAE4_arg0 *) arg0)->m30) * 2);
        temp_v1_3 = (((Rec_func_8002CAE4_arg0 *) arg0)->m30);
        temp_s2 = unset_v0;
        temp_s5 = temp_s2 + temp_v1_3;
        if (temp_v1_3 != 0) {
            var_a1_2 = temp_s5;
            var_v1 = temp_s2;
            do {
                *var_v1 = 0;
                *var_a1_2 = 0;
                var_a1_2 += 1;
                var_a0 += 1;
                var_v1 += 1;
            } while (var_a0 < (u32) (((Rec_func_8002CAE4_arg0 *) arg0)->m30));
        }
        temp_a0_2 = sp18;
        (((Rec_func_8002CAE4_temp_a0_2 *) temp_a0_2)->m0) = 0xE7000000;
        (((Rec_func_8002CAE4_temp_a0_2 *) temp_a0_2)->m4) = 0;
        sp18 = temp_a0_2 + 8;
        if ((((Rec_func_8002CAE4_arg0 *) arg0)->m0) & 0x20000) {
            sp18 = temp_a0_2 + 0x10;
            (((Rec_func_8002CAE4_temp_a0_2 *) temp_a0_2)->mC) = 4;
            (((Rec_func_8002CAE4_temp_a0_2 *) temp_a0_2)->m8) = 0xE2001D00;
            sp18 = temp_a0_2 + 0x18;
            (((Rec_func_8002CAE4_temp_a0_2 *) temp_a0_2)->m10) = 0xEE000000;
            (((Rec_func_8002CAE4_temp_a0_2 *) temp_a0_2)->m14) = 0x5D000000;
        }
        temp_v1_4 = sp18;
        gRenderModeOverride = 0;
        sp18 = temp_v1_4 + 8;
        (((Rec_func_8002CAE4_temp_v1_4 *) temp_v1_4)->m0) = 0xE200001C;
        (((Rec_func_8002CAE4_temp_v1_4 *) temp_v1_4)->m4) = (s32) ((((Rec_func_8002CAE4_D_80066ED8 *) gRenderModeTable)->m0) | (((Rec_func_8002CAE4_D_80066ED8 *) gRenderModeTable)->m4));
        sp18 = temp_v1_4 + 0x10;
        (((Rec_func_8002CAE4_temp_v1_4 *) temp_v1_4)->m8) = 0xD7000000;
        (((Rec_func_8002CAE4_temp_v1_4 *) temp_v1_4)->mC) = 0x80008000;
        sp18 = temp_v1_4 + 0x18;
        (((Rec_func_8002CAE4_temp_v1_4 *) temp_v1_4)->m10) = 0xD9DFFFFF;
        (((Rec_func_8002CAE4_temp_v1_4 *) temp_v1_4)->m14) = 0;
        sp18 = temp_v1_4 + 0x20;
        (((Rec_func_8002CAE4_temp_v1_4 *) temp_v1_4)->m18) = 0xFCFFFFFF;
        (((Rec_func_8002CAE4_temp_v1_4 *) temp_v1_4)->m1C) = 0xFFFE793C;
        gRenderModeIndex = 0;
        gLastRenderMode = (((Rec_func_8002CAE4_D_80066ED8 *) gRenderModeTable)->m0);
        drawModelPass(0, arg0, temp_s2, &sp18, sp1C, sp20);
        temp_v1_5 = sp18;
        sp18 = temp_v1_5 + 8;
        (((Rec_func_8002CAE4_temp_v1_5 *) temp_v1_5)->m0) = 0xD9FFFFFF;
        (((Rec_func_8002CAE4_temp_v1_5 *) temp_v1_5)->m4) = 0x200000;
        drawModelPass(4, arg0, temp_s2, &sp18, sp1C, sp20);
        temp_v1_6 = (~arg1 != 0) & (~arg2 != 0);
        sp34 = temp_v1_6;
        if (temp_v1_6 != 0) {
            popPendingFreeById(arg1, &sp1C);
            popSecondaryNodeById(arg2, &sp20);
            temp_v0 = sp18;
            sp18 = temp_v0 + 8;
            (((Rec_func_8002CAE4_temp_v0 *) temp_v0)->m0) = 0xD7000002;
            (((Rec_func_8002CAE4_temp_v0 *) temp_v0)->m4) = -1;
            sp18 = temp_v0 + 0x10;
            (((Rec_func_8002CAE4_temp_v0 *) temp_v0)->m8) = 0xD9DFFFFF;
            (((Rec_func_8002CAE4_temp_v0 *) temp_v0)->mC) = 0;
            sp18 = temp_v0 + 0x18;
            (((Rec_func_8002CAE4_temp_v0 *) temp_v0)->m10) = 0xE7000000;
            (((Rec_func_8002CAE4_temp_v0 *) temp_v0)->m14) = 0;
            sp18 = temp_v0 + 0x20;
            (((Rec_func_8002CAE4_temp_v0 *) temp_v0)->m18) = 0xFC121824;
            (((Rec_func_8002CAE4_temp_v0 *) temp_v0)->m1C) = 0xFF33FFFF;
            drawModelPass(2, arg0, temp_s2, &sp18, sp1C, sp20);
            temp_v1_7 = sp18;
            sp18 = temp_v1_7 + 8;
            (((Rec_func_8002CAE4_temp_v1_7 *) temp_v1_7)->m0) = 0xD9FFFFFF;
            (((Rec_func_8002CAE4_temp_v1_7 *) temp_v1_7)->m4) = 0x200000;
            drawModelPass(6, arg0, temp_s2, &sp18, sp1C, sp20);
        }
        if ((((Rec_func_8002CAE4_arg0 *) arg0)->m0) & 0x20000) {
            temp_v0_2 = sp18;
            sp18 = temp_v0_2 + 8;
            (((Rec_func_8002CAE4_temp_v0_2 *) temp_v0_2)->m0) = 0xE2001D00;
            (((Rec_func_8002CAE4_temp_v0_2 *) temp_v0_2)->m4) = 0;
        }
        temp_a1 = sp18;
        (((Rec_func_8002CAE4_temp_a1 *) temp_a1)->m0) = 0xDF000000;
        (((Rec_func_8002CAE4_temp_a1 *) temp_a1)->m4) = 0;
        temp_a0_3 = temp_a1 + 8;
        sp18 = temp_a0_3;
        if ((((Rec_func_8002CAE4_arg0 *) arg0)->m0) & 0x04000000) {
            (((Rec_func_8002CAE4_arg0 *) arg0)->m48) = temp_a0_3;
            sp24 = temp_a0_3;
            if ((u32) (((Rec_func_8002CAE4_arg0 *) arg0)->m2C) < 0x21U) {
                sp24 = temp_a1 + 0x10;
                temp_v0_3 = (((Rec_func_8002CAE4_arg0 *) arg0)->m2C);
                (((Rec_func_8002CAE4_temp_a1 *) temp_a1)->mC) = 0x03000000;
                (((Rec_func_8002CAE4_temp_a1 *) temp_a1)->m8) = (s32) ((((temp_v0_3 & 0xFF) << 0xC) | ((temp_v0_3 & 0x7F) * 2)) | 0x01000000);
            }
            temp_a0_4 = sp24;
            gRenderModeOverride = 1;
            (((Rec_func_8002CAE4_temp_a0_4 *) temp_a0_4)->m0) = 0xE7000000;
            (((Rec_func_8002CAE4_temp_a0_4 *) temp_a0_4)->m4) = 0;
            sp24 = temp_a0_4 + 8;
            if ((((Rec_func_8002CAE4_arg0 *) arg0)->m0) & 0x20000) {
                sp24 = temp_a0_4 + 0x10;
                (((Rec_func_8002CAE4_temp_a0_4 *) temp_a0_4)->mC) = 4;
                (((Rec_func_8002CAE4_temp_a0_4 *) temp_a0_4)->m8) = 0xE2001D00;
                sp24 = temp_a0_4 + 0x18;
                (((Rec_func_8002CAE4_temp_a0_4 *) temp_a0_4)->m10) = 0xEE000000;
                (((Rec_func_8002CAE4_temp_a0_4 *) temp_a0_4)->m14) = 0x5D000000;
            }
            temp_v1_8 = sp24;
            (((Rec_func_8002CAE4_temp_v1_8 *) temp_v1_8)->m0) = 0xE200001C;
            sp24 = temp_v1_8 + 8;
            (((Rec_func_8002CAE4_temp_v1_8 *) temp_v1_8)->m4) = (s32) ((((Rec_func_8002CAE4_D_80066ED8 *) gRenderModeTable)->m4) | 0x0C080000);
            sp24 = temp_v1_8 + 0x10;
            (((Rec_func_8002CAE4_temp_v1_8 *) temp_v1_8)->m8) = 0xD7000000;
            (((Rec_func_8002CAE4_temp_v1_8 *) temp_v1_8)->mC) = sp2C;
            sp24 = temp_v1_8 + 0x18;
            (((Rec_func_8002CAE4_temp_v1_8 *) temp_v1_8)->m10) = 0xD9DFFFFF;
            (((Rec_func_8002CAE4_temp_v1_8 *) temp_v1_8)->m14) = 0;
            sp24 = temp_v1_8 + 0x20;
            (((Rec_func_8002CAE4_temp_v1_8 *) temp_v1_8)->m18) = 0xFCFFFE03;
            (((Rec_func_8002CAE4_temp_v1_8 *) temp_v1_8)->m1C) = 0xFF0E79FF;
            gRenderModeIndex = 0;
            gLastRenderMode = (((Rec_func_8002CAE4_D_80066ED8 *) gRenderModeTable)->m0);
            drawModelPass(0, arg0, temp_s5, &sp24, sp1C, sp20);
            temp_v1_9 = sp24;
            sp24 = temp_v1_9 + 8;
            (((Rec_func_8002CAE4_temp_v1_9 *) temp_v1_9)->m0) = 0xD9FFFFFF;
            (((Rec_func_8002CAE4_temp_v1_9 *) temp_v1_9)->m4) = 0x200000;
            drawModelPass(4, arg0, temp_s5, &sp24, sp1C, sp20);
            if (sp34 != 0) {
                popPendingFreeById(arg1, &sp1C);
                popSecondaryNodeById(arg2, &sp20);
                temp_v0_4 = sp24;
                sp24 = temp_v0_4 + 8;
                (((Rec_func_8002CAE4_temp_v0_4 *) temp_v0_4)->m0) = 0xD7000002;
                (((Rec_func_8002CAE4_temp_v0_4 *) temp_v0_4)->m4) = -1;
                sp24 = temp_v0_4 + 0x10;
                (((Rec_func_8002CAE4_temp_v0_4 *) temp_v0_4)->m8) = 0xD9DFFFFF;
                (((Rec_func_8002CAE4_temp_v0_4 *) temp_v0_4)->mC) = 0;
                sp24 = temp_v0_4 + 0x18;
                (((Rec_func_8002CAE4_temp_v0_4 *) temp_v0_4)->m10) = 0xE7000000;
                (((Rec_func_8002CAE4_temp_v0_4 *) temp_v0_4)->m14) = 0;
                sp24 = temp_v0_4 + 0x20;
                (((Rec_func_8002CAE4_temp_v0_4 *) temp_v0_4)->m18) = 0xFC121803;
                (((Rec_func_8002CAE4_temp_v0_4 *) temp_v0_4)->m1C) = 0xFF0FFFFF;
                drawModelPass(2, arg0, temp_s5, &sp24, sp1C, sp20);
                temp_v1_10 = sp24;
                sp24 = temp_v1_10 + 8;
                (((Rec_func_8002CAE4_temp_v1_10 *) temp_v1_10)->m0) = 0xD9FFFFFF;
                (((Rec_func_8002CAE4_temp_v1_10 *) temp_v1_10)->m4) = 0x200000;
                drawModelPass(6, arg0, temp_s5, &sp24, sp1C, sp20);
            }
            if ((((Rec_func_8002CAE4_arg0 *) arg0)->m0) & 0x20000) {
                temp_v0_5 = sp24;
                sp24 = temp_v0_5 + 8;
                (((Rec_func_8002CAE4_temp_v0_5 *) temp_v0_5)->m0) = 0xE2001D00;
                (((Rec_func_8002CAE4_temp_v0_5 *) temp_v0_5)->m4) = 0;
            }
            temp_v0_6 = sp24;
            temp_v1_11 = temp_v0_6 + 8;
            sp24 = temp_v1_11;
            (((Rec_func_8002CAE4_temp_v0_6 *) temp_v0_6)->m0) = 0xDF000000;
            (((Rec_func_8002CAE4_temp_v0_6 *) temp_v0_6)->m4) = 0;
            sp18 = temp_v1_11;
        }
        heapFree(temp_s2);
        temp_a0_5 = (((Rec_func_8002CAE4_arg0 *) arg0)->m44);
        (((Rec_func_8002CAE4_arg0 *) arg0)->m44) = heapResizeBlock(temp_a0_5, ((s32) (sp18 - temp_a0_5) >> 3) * 8);
    }
}
