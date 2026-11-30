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
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */

s32 func_8002F7C0();
extern f32 D_800BCCA8;
extern f32 D_801177A0;
extern f32 D_80118AB0;

s32 func_8002B688(s32 arg0, s32 arg1) {
    
    s32 unkspD0;
    char sp10[0x60];
    f32 sp70[2];
    s32 sp7C;
    char *var_a2;
    char *var_v1;
    f32 temp_fv0;
    f32 temp_fv0_2;
    f32 temp_fv0_3;
    f32 var_fa0;
    f32 var_fa1;
    f32 var_ft0;
    f32 var_ft1;
    f32 var_ft2;
    f32 var_ft3;
    f32 var_fv0;
    f32 var_fv1;
    f32 var_fv1_2;
    f32 var_fv1_3;
    f32 var_fv1_4;
    f32 var_fv1_5;
    s32 var_a1;
    s32 var_v0;
    s32 var_v0_2;
    s32 var_v1_2;
    f32 *temp;

    /*__repair_loop_weight*/{ var_a1 = 0; }
    var_a2 = sp10;
    loop_0: {
        temp = (f32 *)((s8 *)var_a2 + 0);
        (*temp) = *(f32 *)(s32 *)(((var_a1 & 1) * 0xC) + arg0);
        (*(f32 *)((s8 *)var_a2 + 4)) = (f32) (*(f32 *)((s8 *)((((var_a1 >> 1) & 1) * 0xC) + arg0) + 4));
        temp_fv0 = (*(f32 *)((s8 *)((((var_a1 >> 2) & 1) * 0xC) + arg0) + 8));
        { var_a1 += 1; }
        (*(f32 *)((s8 *)var_a2 + 8)) = temp_fv0;
        { var_a2 += 0xC; }
    } if (var_a1 < 8) { goto loop_0; }
    func_8002F7C0(8, sp10, sp70, arg1);
    var_ft3 = sp70[0];
    var_fa0 = sp70[1];
    var_v1 = &sp7C;
    var_ft2 = var_ft3;
    var_ft1 = sp70[1];
    var_fa1 = var_fa0;
    var_ft0 = var_ft1;
    __repair_rows: {
        temp_fv0_2 = (*(f32 *)((s8 *)var_v1 + 0));
        do { var_fv1 = temp_fv0_2;
        loop_goto_1:
        {
 do { if (var_ft2 < temp_fv0_2)
 {
            var_fv1 = var_ft2;
        } } while (0);
        }
        if (0)
        {
            goto loop_goto_1;
        }
        var_fv1_2 = temp_fv0_2;
        var_ft2 = var_fv1;
        if (temp_fv0_2 < var_ft3)
        {
            var_fv1_2 = var_ft3;
        }
        temp_fv0_3 = (*(f32 *)((s8 *)var_v1 + 4));
        var_ft3 = var_fv1_2;
        var_fv1_3 = temp_fv0_3; } while (0);
        if (var_fa1 < temp_fv0_3)
        {
            var_fv1_3 = var_fa1;
        }
        var_fa1 = var_fv1_3;
        if (temp_fv0_3 < var_fa0)
        {
            var_fv1_4 = var_fa0;
        }
        else
        {
          var_fv1_4 = temp_fv0_3;
        }
        var_fv0 = (*(f32 *)((s8 *)var_v1 + 8)); do
        {
        var_fa0 = var_fv1_4;
        var_fv1_5 = var_fv0;
        if (var_ft1 < var_fv0)
        {
            var_fv1_5 = var_ft1;
        }
        var_ft1 = var_fv1_5;
        if (var_fv0 < var_ft0)
        {
            var_fv0 = var_ft0;
        }
        { var_v1 += 0xC; }
        var_ft0 = var_fv0; } while (0);
    }
if ((s32) var_v1 < (s32) &unkspD0) goto __repair_rows;
    var_v0_2 = 1;
    if (!(var_ft0 < D_800BCCA8))
    {
        var_v0_2 = 0;
    }
    var_v1_2 = 1;
    do { if (!(var_ft1 > 0.0f))
    {
        var_v1_2 = 0;
    } } while (0);
    if ((var_v0_2 | var_v1_2) != 0)
    {
        return 0;
    }
    if (D_80118AB0 < var_ft2)
    {
        return 0;
    }
    var_v0 = 0;
    if (!(!(var_ft3 < -D_80118AB0) && !(D_801177A0 < var_fa1) && !(var_fa0 < -D_801177A0)))
    {
        return var_v0;
    }
    var_v0 = 1;
    return var_v0;
}
