/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (((struct { __typeof__(*(type_ptr)0) v; } *)((s8 *)(expr) + (offset)))->v)
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_BITS_F32(expr) (m2c_bits = (u32)(expr), *(f32 *)&m2c_bits)
extern u32 m2c_bits;
#define M2C_PTR_FROM_F32(type, expr) ((type)(m2c_fbits = (expr), *(u32 *)&m2c_fbits))
extern f32 m2c_fbits;
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

u32 func_8002D800(void *, s32, s8 *, s32 **);       /* extern */
void *func_8002D87C(s32 *, s32);                    /* extern */
void *func_8002D8D0(s32 *, s32);                    /* extern */
extern u8 D_80060720[];
extern s32 D_80066EDC;

void func_8002D590(s32 arg0, void *arg1, s8 *arg2, void **arg3, s32 arg4, s32 arg5) {
    u8 *__base_D_80060720;
u8 *__repair_phase___base_D_80060720;
    s32 __index_D_80060720;
    s32 *sp10;
    s32 temp_s0;
    s8 *var_s3;
    s8 *var_s3_2;
    u32 temp_v0;
    
    u32 var_s1_2;
    void *temp_a0;
    void *temp_s2;
    void *temp_s2_2;
    void *temp_s6;
    void *temp_v0_2;
    void *temp_v1;
    void *var_s7;

    __base_D_80060720 = 0;

    var_s7 = NULL;
    if (!(arg0 & 2)) {
        /*__repair_loop_weight*/ temp_v0 = 0; 
        sp10 = M2C_FIELD(arg1, s32 **, 0x3C);
        if (M2C_FIELD(arg1, u32 *, 0x30) != 0) {
            do { do {
                temp_s0 = *sp10;
                __index_D_80060720 = (temp_s0 & 7) * 8;
                __repair_phase___base_D_80060720 = D_80060720;
                temp_s2 = __repair_phase___base_D_80060720 + __index_D_80060720;
                if ((temp_s0 & 6) == arg0) {
                    M2C_FIELD(temp_s2, M2C_UNK (**)(void *, s32 *, M2C_UNK **, M2C_UNK), 0)(arg1, sp10, arg3, 0);
                    ((s8 *) arg2)[temp_v0]= 1;
                }
                { }
                { }
                (s8 *)sp10 += M2C_FIELD(temp_s2, s32 *, 4);
              temp_v0 += 1;
            } while (temp_v0 < (u32) M2C_FIELD(arg1, u32 *, 0x30)); } while (0);
        }
    } else {
for (;;)
{
        temp_v0 = func_8002D800(arg1, arg0, arg2, &sp10);
        if (temp_v0 != -1U) {
            var_s1_2 = temp_v0;
            temp_a0 = *arg3;
            temp_s6 = func_8002D87C(sp10, arg4);
            *arg3 = (*arg3) + 8;
            M2C_FIELD(temp_a0, s32 *, 0) = 0xDE000000;
            M2C_FIELD(temp_a0, s32 *, 4) = (s32) (M2C_FIELD(temp_s6, s32 *, 0x10) - 0x80000000);
            if (var_s1_2 < (u32) M2C_FIELD(arg1, u32 *, 0x30)) {
                var_s3_2 = (s8 *)(((unsigned int)var_s1_2 * (unsigned int)sizeof(*arg2)) + (unsigned int)arg2);
                do {
                    temp_s0 = *sp10;
                    temp_s2_2 = ((temp_s0 & 7) * 8) + D_80060720;
                    if (((temp_s0 & 6) == arg0) & (func_8002D87C(sp10, arg4) == (s32) temp_s6)) {
                        temp_v0_2 = func_8002D8D0(sp10, arg5);
                        if (temp_v0_2 != var_s7) {
                            temp_v1 = *arg3;
                            var_s7 = temp_v0_2;
                            *arg3 = temp_v1 + 8;
                            M2C_FIELD(temp_v1, s32 *, 0) = 0xDE000000;
                            M2C_FIELD(temp_v1, s32 *, 4) = (s32) (M2C_FIELD(var_s7, s32 *, 0xC) - 0x80000000);
                            if (*M2C_FIELD(var_s7, u16 **, 8) & 1) {
                                D_80066EDC = 0;
                            } else {
                                D_80066EDC = 1;
                            }
                        }
                        M2C_FIELD(temp_s2_2, M2C_UNK (**)(void *, s32 *, M2C_UNK **, void *), 0)(arg1, sp10, arg3, temp_s6);
                        *var_s3_2 = 1;
                    }
                    { var_s3_2 += 1; }
                    { var_s1_2 += 1; }
                    (s8 *)sp10 += M2C_FIELD(temp_s2_2, s32 *, 4);
                } while (var_s1_2 < (u32) M2C_FIELD(arg1, u32 *, 0x30));
            }
            continue;
        }
break;
}
    }
}
