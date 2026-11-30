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

void func_8001860C();
void func_80018640();
void func_80018674();
s32 func_8001719C();
s32 func_800178AC();

void func_80018990(void *arg0, s32 *arg1, void *arg2, f32 unused_parameter, s32 arg3, s32 arg4) {
    s32 temp2;
int __repair_literal;

  s32 __repair_var_fp_q, __repair_var_fp_arm;
    char sp28[0x18];
    char sp40[0x60];
    s32 spA0[3];
    s32 spB0[3];
    f32 spC0[3];
    s32 spD0;
    s32 spD4;
    void *sp10C;
    s32 spF4;
    char *var_s0;
    s32 *temp_s6;
    s32 temp_t0;
    s32 var_fp;
    s32 var_s2;
    
    
    void *temp_s7;
    s32 temp;
    s32 temp_b1;
    s32 *spFC;
    s32 temp3;
    s32 *temp4;

    spD0 = 0;
    var_fp = 0x140;
    temp = *arg1 & 0x800;
    if (temp) {
        
        temp3 = *(s32 *)((s8 *)arg2 + 8);
        temp4 = (volatile s32 *)((s8 *)arg2 + 4);
        temp2 = *temp4;
        spA0[0] = (*(volatile s32 *)((s8 *)arg2 + 0));
        spA0[1] = temp2;
        spA0[2] = temp3;
        var_fp = 0x940; __repair_var_fp_q = var_fp;
    }
    spF4 = 0;
    if (spD0 == 0) {
__repair_var_fp_arm = __repair_var_fp_q;
        spFC = sp40;
        sp10C = arg0;
loop_4:
        temp_s7 = (*(s32 **)((s8 *)sp10C + 0x1D8));
        
            /*__repair_loop_weight*/do { temp_b1 = 0; } while (0);
        
        if (temp_s7 != NULL) {
__repair_literal = 0;

            if (((s32) (*(u16 *)((s8 *)temp_s7 + 0x2E)) > __repair_literal) & (spD0 == 0)) {
loop_6:
                temp_t0 = (u32) (*(s32 *)((temp_b1 * 4) + (*(s32 *)((s8 *)temp_s7 + 0x38))));
                temp_s6 = (*(s32 **)((s8 *)((void *) temp_t0) + 4));
                if (*temp_s6 & 0x200) {
                    func_80018674(arg0 + 0x1C0, ((void *) temp_t0) + 0x14, sp28);
                    if (func_8001719C(sp28, (s8 *) temp_s6 + 0x14) & 0xFF) {
                        if ((*(u32 *)((s8 *)arg0 + 0x194)) != 0) {
      temp2 = 0;
                            var_s0 = spFC;
                            var_s2 = 0;
                            __repair_rows: {
                                func_8001860C((*(s32 *)((s8 *)arg0 + 0x198)) + var_s2, ((void *) temp_t0) + 0x14, spC0);
                                (*(f32 *)((s8 *)var_s0 + 0)) = spC0[0];
                                (*(f32 *)((s8 *)var_s0 + 4)) = spC0[1];
                                temp2 += 1;
                                (*(f32 *)((s8 *)var_s0 + 8)) = spC0[2];
                                var_s2 += 0xC;
                                var_s0 += 0xC;
                            }
if (temp2 < (u32) (*(u32 *)((s8 *)arg0 + 0x194))) goto __repair_rows;
                        }
                        if (__repair_var_fp_arm & 0x800) {
                            spB0[0] = spA0[0];
                            spB0[1] = spA0[1];
                            spB0[2] = spA0[2];
                        }
                        if ((func_800178AC(sp40, (*(u32 *)((s8 *)arg0 + 0x194)), temp_s6, __repair_var_fp_q, &spD0, spB0, &spD4, arg3, arg4) & 0xFF) == 1) {
                            *arg1 = spD0;
                            (*(s32 *)((s8 *)arg2 + 0)) = spB0[0];
                            (*(s32 *)((s8 *)arg2 + 4)) = spB0[1];
                            (*(s32 *)((s8 *)arg2 + 8)) = spB0[2];
                            func_80018640(arg2, ((void *) temp_t0) + 0x14, arg2);
                            return;
                        }
                        goto block_15;
                    }
                }
block_15:
                temp_b1 += 1;
                if ((temp_b1 < (s32) (*(u16 *)((s8 *)temp_s7 + 0x2E))) & (spD0 == 0)) {
                goto loop_6;
            }
                else {
                    goto block_17;
                }}
block_17:
            sp10C += 4;
            temp_t0 = spF4 + 1;
            spF4 = temp_t0;
            if ((temp_t0 < 4) & (spD0 == 0)) {
            goto loop_4;
        }
            else {
                goto block_18;
            }}
        goto block_18;
    }
block_18:
    *arg1 = spD0;
}
