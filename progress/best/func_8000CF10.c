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

f32 func_8000D8F8(void *, M2C_UNK *);               /* extern */
f32 func_8000D940(void *, M2C_UNK, M2C_UNK, u16, s32); /* extern */
f32 func_8000DD44(void *, f32 *);                   /* extern */
M2C_UNK func_8000E4D8(void *, u16);                 /* extern */
M2C_UNK func_80021CB4(M2C_UNK);                     /* extern */
M2C_UNK func_80021F90(s32, M2C_UNK *);              /* extern */
extern void *D_800BEC1C;
extern s32 D_8011781C;
extern u16 D_8011781E;
extern M2C_UNK func_8000B194;
extern M2C_UNK func_8000B1D4;
extern M2C_UNK func_8000B294;
extern M2C_UNK func_8000B2B4;

typedef struct {
    char pad0[0x118];
    f32 m118;
    f32 m11C;
    char pad120[0x4];
    f32 m124;
    f32 m128;
    char pad12C[0x2C];
    u16 m158;
} Rec_func_8000CF10_D_800BEC1C;
typedef struct {
    char pad0[0x4];
    s32 m4;
} Rec_func_8000CF10_temp_s0;
typedef struct {
    char pad0[0x8];
    s32 m8;
} Rec_func_8000CF10_arg0;

void func_8000CF10(void *arg0, s32 arg1) {
    f32 sp18;
    M2C_UNK sp1C;
    M2C_UNK *var_a1;
    f32 temp_fs0;
    f32 temp_fs1;
    f32 temp_fv0;
    s32 temp_a0;
    s32 var_s0;
    u16 var_v0;
    u32 var_s1;
    void *temp_s0;
    void *temp;

    temp = arg0 + ((D_8011781C * 0x18) + 0x18);
    temp_s0 = temp;
    temp_fs1 = func_8000DD44(temp_s0, &sp18);
    temp_fs0 = func_8000D940(arg0, 6, 6, D_8011781E, arg1 & 0xFFFF);
    temp_fv0 = (func_8000D8F8(temp_s0, &sp1C) + 4.0f) / 40.0f;
    (((Rec_func_8000CF10_D_800BEC1C *) D_800BEC1C)->m118) = (f32) (temp_fs1 - 5.0f);
    (((Rec_func_8000CF10_D_800BEC1C *) D_800BEC1C)->m11C) = (f32) (temp_fs0 - 2.0f);
    (((Rec_func_8000CF10_D_800BEC1C *) D_800BEC1C)->m124) = (f32) ((sp18 + 10.0f) / 40.0f);
    (((Rec_func_8000CF10_D_800BEC1C *) D_800BEC1C)->m128) = temp_fv0;
    if (((((Rec_func_8000CF10_temp_s0 *) temp_s0)->m4) & 0x2000) || !((((Rec_func_8000CF10_arg0 *) arg0)->m8) & 1)) {
      u16 var_v0_1;
        var_v0_1 = (((Rec_func_8000CF10_D_800BEC1C *) D_800BEC1C)->m158) | 0x20;
      (((Rec_func_8000CF10_D_800BEC1C *) D_800BEC1C)->m158) = var_v0_1;
    } else {
      u16 var_v0_2;
        var_v0_2 = (((Rec_func_8000CF10_D_800BEC1C *) D_800BEC1C)->m158) & 0xFFDF;
      (((Rec_func_8000CF10_D_800BEC1C *) D_800BEC1C)->m158) = var_v0_2;
    }
    
    (((Rec_func_8000CF10_D_800BEC1C *) D_800BEC1C)->m158) = (u16) ((((Rec_func_8000CF10_D_800BEC1C *) D_800BEC1C)->m158) | 0x300);
    /*__repair_loop_weight*/ var_s1 = 0; 
    if ((arg1 & 0xFFFF) > var_s1) {
        do { var_s0 = 0x101; } while (0);
        do {
            temp_a0 = var_s0 & 0xFFFF;
            if (var_s1 == D_8011781C) {
                var_a1 = func_8000B1D4;
            } else {
                var_a1 = func_8000B294;
            }
            do { var_s0 += 1; } while (0);
            func_80021F90(temp_a0, var_a1);
            do { var_s1 += 1; } while (0);
        } while (var_s1 < (arg1 & 0xFFFF));
    }
    func_80021CB4(0x1FE);
    func_80021CB4(0x1FD);
    func_8000E4D8(arg0, D_8011781E);
    func_80021F90(0x1FE, &func_8000B2B4);
    func_80021F90(0x1FE, &func_8000B194);
    func_80021F90(0x1FD, &func_8000B2B4);
}
