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

M2C_UNK func_8001FA94(s32, void *, M2C_UNK *);      /* extern */
M2C_UNK func_80022520(M2C_UNK *);                   /* extern */
M2C_UNK func_800234FC(M2C_UNK *, void *);           /* extern */
M2C_UNK func_80023A58(void *, void *, f32, M2C_UNK *); /* extern */

s32 func_8001F86C(void *arg0) {
  s32 __repair_entry_var_s3;
  void *sp34_arg;
    f32 __repair_pin_0 = 1.0f;
    M2C_UNK sp10[8];
    char sp34[0x10];
    f32 sp44[4];
    char sp50[0x50];
    M2C_UNK *var_s0;
    f32 temp_fs0;
    f32 temp_fs1;
    s32 var_a0;
    s32 var_s3;
    s32 var_s5;
    s32 var_v0;
    u16 *var_a1;
    s32 temp_v0 ;
    s32 temp_v0_2 ;
    void *temp_fp;
    void *temp_s1;
    void *temp_s2;
    void *temp_s7;
    void *var_v1;

    temp_s7 = M2C_FIELD(arg0, M2C_UNK **, 0x10);
    var_v0 = 0;
    if (temp_s7 != NULL)
    {
        s32 temp;
        func_80022520(sp50);
        sp10[1] = 0;
        sp10[2] = 0;
        sp10[3] = 0;
        sp10[5] = 0;
        sp10[6] = 0;
        sp10[7] = 0;
        sp10[4] = 1.0f;
        temp_fp = M2C_FIELD(arg0, M2C_UNK **, 8);
        temp_v0 = M2C_FIELD(arg0, u16 *, 4) + 1;
        M2C_FIELD(arg0, u16 *, 4) = temp_v0;
        if ((s16) temp_v0 == M2C_FIELD(arg0, u16 *, 2))
        {
            M2C_FIELD(arg0, u16 *, 0) = (u16) (M2C_FIELD(arg0, u16 *, 0) & 0xFFFD);
        }
        /*__repair_loop_weight*/do {do {do { var_s3 = 0; } while (0);} while (0);} while (0);
        temp = (s32) M2C_FIELD(temp_fp, u16 *, 2);
        if (temp > 0)
        {
            
            sp34_arg = sp34;
            var_s5 = 0x14;
            do
            {
                var_a0 = 0;
                var_a1 = NULL;
                temp_v0_2 = M2C_FIELD(temp_s7, u16 *, 2);
                temp_s2 = arg0 + var_s5;
                temp_s1 = temp_s2 + 4;
                if ((s32) temp_v0_2 > 0)
                {
                    __repair_entry_var_s3 = var_s3;
                    var_v1 = temp_s7;
loop_7:
                    var_a1 = M2C_FIELD(var_v1, u16 **, 4);
                    if (*var_a1 != __repair_entry_var_s3)
                    {
                        var_a1 = NULL;
                        var_a0 += 1;
                        var_v1 += 4;
                        if (var_a0 < (s32) temp_v0_2)
                        {
                            goto loop_7;
                        }
                    }
                }
                if (var_a1 == NULL)
                {
                    var_s0 = sp10;
                }
                else
                {
                  var_s0 = var_a1 + 2;
                }
                temp_fs0 = (f32) (s16) M2C_FIELD(arg0, u16 *, 4) / (f32) (M2C_FIELD(arg0, u16 *, 2) + 1);
                temp_fs1 = (__repair_pin_0 = 1.0f) - temp_fs0;
                func_80023A58(temp_s1 + 4, var_s0 + 1, temp_fs0, sp34_arg);
                sp44[1] = (M2C_FIELD(temp_s1, f32 *, 0x14) * temp_fs1) + (M2C_FIELD(var_s0, f32 *, 0x14) * temp_fs0);
                sp44[2] = (M2C_FIELD(temp_s1, f32 *, 0x18) * temp_fs1) + (M2C_FIELD(var_s0, f32 *, 0x18) * temp_fs0);
                sp44[3] = (M2C_FIELD(temp_s1, f32 *, 0x1C) * temp_fs1) + (M2C_FIELD(var_s0, f32 *, 0x1C) * temp_fs0);
                func_800234FC(sp34_arg, temp_s2 + 0x24);
                M2C_FIELD(temp_s2, f32 *, 0x54) = sp44[1];
                M2C_FIELD(temp_s2, f32 *, 0x58) = sp44[2];
                M2C_FIELD(temp_s2, f32 *, 0x5C) = sp44[3];
                /*__repair_update_run*/__repair_rows: { var_s3 += 1;
                var_s5 += 0xA4; }
if (0) goto __repair_rows;
            } while (var_s3 < (s32) M2C_FIELD(temp_fp, u16 *, 2));
        }
        func_8001FA94(M2C_FIELD(temp_fp, s32 *, 4), arg0 + 0x14, sp50);
        var_v0 = 1;
    }
    return var_v0;
}
