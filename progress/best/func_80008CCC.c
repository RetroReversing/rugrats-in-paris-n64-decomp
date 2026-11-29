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

M2C_UNK func_80007758(s32 *, s32, M2C_UNK *);       /* extern */
M2C_UNK func_80008BE4(s32, s32, M2C_UNK *);         /* extern */
s8 *func_8000D6D4(s32, u32, M2C_UNK);               /* extern */
f32 func_8000D8F8(s32 *, M2C_UNK *);                /* extern */
f32 func_8000DBC8(s8 *, M2C_UNK);                   /* extern */
M2C_UNK func_80021F90(u16, M2C_UNK *);              /* extern */
s32 func_80022070(u16);                             /* extern */
M2C_UNK func_80022B40(s32, s32, f32 *);             /* extern */
f32 func_8002B578();                                /* extern */
M2C_UNK strcpy(s8 *, s32);                          /* extern */
extern s32 D_8005882C;
extern M2C_UNK D_80063C40;
extern s32 D_800BCB78;
extern s32 D_800BCB80;
extern u16 D_800BCB82;
extern s32 D_800BEB50;
extern s32 D_800BEB54;
extern s32 D_800BEB58;
extern s32 D_800BEB5C;
extern s32 D_80117828;
extern M2C_UNK D_8011FB8C;
extern M2C_UNK D_8011FBA0;
extern M2C_UNK func_80008C50;
extern M2C_UNK func_8000B194;
extern M2C_UNK func_8000B1B4;
extern M2C_UNK func_8000B1D4;
extern M2C_UNK func_8000B214;

void func_80008CCC(s32 arg0, u32 arg1) {
    s32 sp10[5];
    f32 sp28[3];
    M2C_UNK sp38;
    M2C_UNK *var_s1;
    M2C_UNK *var_s1_2;
    f32 temp_fs0;
    f32 temp_fs1;
    f32 temp_fs2;
    f32 temp_fs3;
    f32 temp_fs3_2;
    f32 temp_ft0;
    f32 temp_ft0_2;
    f32 temp_ft1;
    f32 temp_ft2;
    f32 temp_fv0;
    f32 temp_fv1;
    f32 temp_fv1_2;
    f32 var_fs0;
    f32 var_fs1;
    s32 *var_v1;
    s32 var_s2;
    s32 var_s2_2;
    s8 *temp_s0;
    s8 *temp_v0;
    void *var_s0;

    sp10[0] = M2C_FIELD(&D_80063C40, s32 *, 0);
    sp10[1] = M2C_FIELD(&D_80063C40, s32 *, 4);
    sp10[2] = M2C_FIELD(&D_80063C40, s32 *, 8);
    sp10[3] = M2C_FIELD(&D_80063C40, s32 *, 0xC);
    sp10[4] = M2C_FIELD(&D_80063C40, s32 *, 0x10);
    D_80117828 += arg1;
    func_80008BE4(M2C_FIELD(&D_80063C40, s32 *, 0x10), M2C_FIELD(&D_80063C40, s32 *, 8), &D_80063C40);
    func_80022B40(D_800BCB78, arg0, sp28);
    temp_fs3 = func_8002B578() / sp28[2];
    temp_fs1 = sp28[0] * temp_fs3;
    temp_fs0 = sp28[1] * temp_fs3;
    temp_v0 = func_8000D6D4(sp10[0], arg1, 1);
    *temp_v0 = 0x20;
    temp_s0 = temp_v0 + 1;
    strcpy(temp_s0, D_8005882C);
    var_fs1 = temp_fs1 + 160.0f;
    var_fs0 = 120.0f - temp_fs0;
    temp_fs3_2 = func_8000DBC8(temp_s0, 0x12);
    temp_ft0 = temp_fs3_2 / 2.0f;
    temp_fv1 = temp_ft0 + 30.0f;
    temp_fs2 = func_8000D8F8(sp10, &sp38);
    if (var_fs1 < temp_fv1) {
        var_fs1 = temp_fv1;
    }
    temp_fv0 = 290.0f - temp_ft0;
    if (temp_fv0 < var_fs1) {
        var_fs1 = temp_fv0;
    }
    sp10[2] = (s32) var_fs1;
    sp10[3] = (s32) var_fs0;
    var_s1 = &D_8011FBA0;
    var_s2 = 0;
    var_s0 = &D_8011FBA0 + 8;
    sp10[1] = 0x12;
    D_800BCB80 += 2;
    do {
        if ((func_80022070(M2C_FIELD(var_s1, u16 *, 2)) & 0xFF) && (temp_ft2 = temp_fs3_2 / 2.0f, temp_ft1 = M2C_FIELD(var_s0, f32 *, 4) / 2.0f, temp_ft0_2 = M2C_FIELD(var_s0, f32 *, -4), !((temp_ft0_2 + temp_ft1) < (var_fs1 - temp_ft2))) && !((var_fs1 + temp_ft2) < (temp_ft0_2 - temp_ft1))) {
            temp_fv1_2 = M2C_FIELD(var_s0, f32 *, 0);
            var_s0 += 0x14;
            if (!((temp_fv1_2 + temp_fs2) < var_fs0)) {
                var_s2 += 1;
                if (!((var_fs0 + temp_fs2) < temp_fv1_2)) {
                    var_fs0 = (temp_fv1_2 - temp_fs2) - 1.0f;
                    var_s0 = &D_8011FB8C + 8;
                    var_s1 = &D_8011FB8C;
                    var_s2 = -1;
                    sp10[3] = (s32) var_fs0;
                    goto block_11;
                }
            } else {
                goto block_12;
            }
        } else {
block_11:
            var_s0 += 0x14;
block_12:
            var_s2 += 1;
        }
        var_s1 += 0x14;
    } while (var_s2 < 0xA);
    if (arg1 != 0x32) {
        if (arg1 < 0x33U) {
            if (arg1 != 0x19) {
                goto block_24;
            }
            func_80007758(sp10, D_800BCB80, &func_8000B214);
            var_v1 = &D_800BEB5C;
        } else if (arg1 != 0x4B) {
block_24:
            func_80007758(sp10, D_800BCB80, &func_8000B194);
            var_v1 = &D_800BEB50;
        } else {
            func_80007758(sp10, D_800BCB80, &func_8000B1B4);
            var_v1 = &D_800BEB54;
        }
    } else {
        func_80007758(sp10, D_800BCB80, &func_8000B1D4);
        var_v1 = &D_800BEB58;
    }
    *var_v1 += 1;
    var_s1_2 = &D_8011FBA0;
    func_80021F90(D_800BCB82, &func_80008C50);
    var_s2_2 = 0;
    func_80021F90((D_800BCB80 + 1) & 0xFFFF, &func_80008C50);
loop_26:
    var_s2_2 += 1;
    if (func_80022070(M2C_FIELD(var_s1_2, u16 *, 2)) & 0xFF) {
        var_s1_2 += 0x14;
        if (var_s2_2 >= 0xA) {
            return;
        }
        goto loop_26;
    }
    M2C_FIELD(var_s1_2, f32 *, 0xC) = temp_fs3_2;
    M2C_FIELD(var_s1_2, f32 *, 0x10) = temp_fs2;
    M2C_FIELD(var_s1_2, f32 *, 4) = var_fs1;
    M2C_FIELD(var_s1_2, f32 *, 8) = var_fs0;
    M2C_FIELD(var_s1_2, s32 *, 0) = (s32) D_800BCB80;
}
