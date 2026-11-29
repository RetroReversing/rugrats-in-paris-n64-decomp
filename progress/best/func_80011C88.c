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

void func_8000D38C(s32); /* matched callee */
s32 func_8001B604(void); /* matched callee */
M2C_UNK func_8000D6D4(s32, s32, M2C_UNK);           /* extern */
M2C_UNK func_8000E370(s32 *, M2C_UNK);              /* extern */
M2C_UNK func_8000E4D8(void *, u16);                 /* extern */
M2C_UNK func_800119AC(s32, void *, s32);            /* extern */
M2C_UNK func_8001BBE8(M2C_UNK *, s32 *, s32 *);     /* extern */
M2C_UNK func_80021CB4(s32);                         /* extern */
M2C_UNK func_80021F90(M2C_UNK, M2C_UNK *);          /* extern */
extern s32 D_8005CB24;
extern s32 D_8005CB9C;
extern M2C_UNK D_8005D8A4;
extern M2C_UNK *D_800BEB18;
extern s32 D_800BF244;
extern s32 D_800C0C78;
extern s32 D_800C1E38;
extern void *D_80117818;
extern s32 D_8011781C;
extern u16 D_8011781E;
extern s32 D_80117848;
extern M2C_UNK D_801188B0;
extern s32 D_801192C8;
extern s32 D_8011BD34;
extern s32 D_8011BE84;
extern M2C_UNK func_8000B194;
extern M2C_UNK func_8000B2B4;
extern M2C_UNK func_8001157C;

typedef struct {
    char pad0[0x8];
    s32 m8;
    char padC[0x10];
    s32 m1C;
} Rec_func_80011C88_D_80117818;

void func_80011C88(void) {
    s32 *var_s0;
    s32 *var_s0_3;
    s32 *var_s3;
    s32 *var_s3_2;
    s32 *var_s4;
    s32 *var_s4_2;
    s32 temp_v1;
    s32 var_a1;
    s32 var_a1_2;
    s32 var_s0_2;
    s32 var_s0_4;
    s32 var_s1;
    s32 var_s1_2;
    s32 var_s1_3;
    s32 var_s1_4;
    s32 var_s2;
    s32 var_s2_2;
    void *var_s5;
    void *var_s5_2;

    temp_v1 = (((Rec_func_80011C88_D_80117818 *) D_80117818)->m8);
    if (!(temp_v1 & 4)) {
        var_s0 = &D_80117848;
        D_800C1E38 = -1;
        D_8011781C = 1;
        D_800BEB18 = &func_8001157C;
        func_8001BBE8(&D_801188B0, &D_80117848, &D_8011BE84);
        func_8000E370(&D_8005CB24, 0x180);
        var_s1 = 0;
        D_800C0C78 = 0;
        do {
            var_s1 += 1;
            if (*var_s0 == 0) {
                D_800C0C78 += 1;
            }
            var_s0 += 4;
        } while (var_s1 < 0x10);
        if (D_800C0C78 >= 9) {
            (((Rec_func_80011C88_D_80117818 *) D_80117818)->m1C) = (s32) (((((Rec_func_80011C88_D_80117818 *) D_80117818)->m1C) & 0x0FFFFFFF) | 0x40000000);
        } else {
            D_8011BD34 = 0;
            (((Rec_func_80011C88_D_80117818 *) D_80117818)->m1C) = (s32) (((((Rec_func_80011C88_D_80117818 *) D_80117818)->m1C) & 0x0FFFFFFF) | 0x50000000);
        }
        var_s1_2 = D_8011BD34;
        var_s0_2 = 0;
        if (var_s1_2 < 0x10) {
            var_s5 = (var_s1_2 << 5) + &D_801188B0;
            var_s4 = &(&D_80117848)[var_s1_2];
            var_s3 = &D_801192C8;
            var_s2 = 0x32;
            do {
                if (*var_s4 == 0) {
                    func_800119AC(var_s0_2, var_s5, var_s2);
                    *var_s3 = var_s1_2;
                    var_s3 += 4;
                    var_s2 += 0xD;
                    var_s0_2 += 1;
                }
                var_s5 += 0x20;
                var_s1_2 += 1;
                var_s4 += 4;
            } while ((var_s1_2 < 0x10) & (var_s0_2 < 8));
        }
        var_a1 = D_8011BE84;
        if (var_a1 < 0) {
            var_a1 += 0xFF;
        }
        func_8000D6D4(D_8005CB9C, var_a1 >> 8, 0);
        func_8000E370(&D_8005CB9C - 0x10, 0x114);
        D_800BF244 = var_s0_2;
        return;
    }
    if (temp_v1 & 1) {
        if (temp_v1 & 8) {
            var_s0_3 = &D_80117848;
            func_8001BBE8(&D_801188B0, &D_80117848, &D_8011BE84);
            var_s1_3 = 0;
            D_800C0C78 = 0;
            do {
                func_80021CB4((var_s1_3 + 0x104) & 0xFFFF);
                var_s1_3 += 1;
                if (*var_s0_3 == 0) {
                    D_800C0C78 += 1;
                }
                var_s0_3 += 4;
            } while (var_s1_3 < 0x10);
            func_80021CB4(0x114);
            if (D_800C0C78 >= 9) {
                (((Rec_func_80011C88_D_80117818 *) D_80117818)->m1C) = (s32) (((((Rec_func_80011C88_D_80117818 *) D_80117818)->m1C) & 0x0FFFFFFF) | 0x40000000);
            } else {
                D_8011BD34 = 0;
                (((Rec_func_80011C88_D_80117818 *) D_80117818)->m1C) = (s32) (((((Rec_func_80011C88_D_80117818 *) D_80117818)->m1C) & 0x0FFFFFFF) | 0x50000000);
            }
            var_s1_4 = D_8011BD34;
            var_s0_4 = 0;
            if (var_s1_4 < 0x10) {
                var_s5_2 = (var_s1_4 << 5) + &D_801188B0;
                var_s4_2 = &(&D_80117848)[var_s1_4];
                var_s3_2 = &D_801192C8;
                var_s2_2 = 0x32;
                do {
                    if (*var_s4_2 == 0) {
                        func_800119AC(var_s0_4, var_s5_2, var_s2_2);
                        *var_s3_2 = var_s1_4;
                        var_s3_2 += 4;
                        var_s2_2 += 0xD;
                        var_s0_4 += 1;
                    }
                    var_s5_2 += 0x20;
                    var_s1_4 += 1;
                    var_s4_2 += 4;
                } while ((var_s1_4 < 0x10) & (var_s0_4 < 8));
            }
            var_a1_2 = D_8011BE84;
            if (var_a1_2 < 0) {
                var_a1_2 += 0xFF;
            }
            func_8000D6D4(D_8005CB9C, var_a1_2 >> 8, 0);
            func_8000E370(&D_8005CB9C - 0x10, 0x114);
            D_800C1E38 = -1;
            D_800BF244 = var_s0_4;
            D_8011781C = 1;
            func_80021CB4(0x1FE);
            func_80021CB4(0x1FD);
            func_8000E4D8(D_80117818, D_8011781E);
            func_80021F90(0x1FE, &func_8000B2B4);
            func_80021F90(0x1FE, &func_8000B194);
            func_80021F90(0x1FD, &func_8000B2B4);
            (((Rec_func_80011C88_D_80117818 *) D_80117818)->m8) = (s32) ((((Rec_func_80011C88_D_80117818 *) D_80117818)->m8) & ~8);
            return;
        }
        if (!(func_8001B604() & 0xFF)) {
            func_8000D38C((s32) &D_8005D8A4);
        }
    }
}
