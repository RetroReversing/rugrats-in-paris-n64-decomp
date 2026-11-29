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

void func_800272A8(void **, void *); /* matched callee */
void func_800272B8(void *arg0, void *arg1) {
    int flag;
    void **var_a0;
    void *temp_a1;
    void *temp_a1_2;
    void *var_s1;
    u32 temp;

    temp_a1 = (*(s32 **)((s8 *)arg0 + 8));
    if (temp_a1 == NULL) {
        (*(s32 **)((s8 *)arg1 + 0)) = NULL;
        (*(s32 **)((s8 *)arg0 + 8)) = arg1;
        return;
    }
    temp = (u32) (*(u32 *)((s8 *)temp_a1 + 4));
    var_s1 = temp_a1;
    if (temp > (u32) (*(u32 *)((s8 *)arg1 + 4))) {
        (*(s32 **)((s8 *)arg1 + 0)) = temp_a1;
        (*(s32 **)((s8 *)arg0 + 8)) = arg1;
        if (((*(u32 *)((s8 *)arg1 + 4)) + (*(s32 *)((s8 *)arg1 + 8))) == (*(u32 *)((s8 *)temp_a1 + 4))) {
            (*(s32 **)((s8 *)arg1 + 0)) = (void *) (*(s32 **)((s8 *)temp_a1 + 0));
            (*(s32 *)((s8 *)arg1 + 8)) = (s32) ((*(s32 *)((s8 *)arg1 + 8)) + (*(s32 *)((s8 *)temp_a1 + 8)));
            func_800272A8(arg0 + 4, temp_a1);
        }
    } else {
loop_12:
        if ((*(s32 **)((s8 *)var_s1 + 0)) != NULL) {
            temp_a1_2 = (*(s32 **)((s8 *)var_s1 + 0));
            flag = (u32) (*(u32 *)((s8 *)arg1 + 4)) >= (u32) (*(u32 *)((s8 *)temp_a1_2 + 4));
            if (flag) {
                var_s1 = temp_a1_2;
                goto loop_12;
            }
            (*(s32 **)((s8 *)arg1 + 0)) = temp_a1_2;
            (*(s32 **)((s8 *)var_s1 + 0)) = arg1;
            if (((*(u32 *)((s8 *)arg1 + 4)) + (*(s32 *)((s8 *)arg1 + 8))) == (*(u32 *)((s8 *)temp_a1_2 + 4))) {
                (*(s32 **)((s8 *)arg1 + 0)) = (void *) (*(s32 **)((s8 *)temp_a1_2 + 0));
                (*(s32 *)((s8 *)arg1 + 8)) = (s32) ((*(s32 *)((s8 *)arg1 + 8)) + (*(s32 *)((s8 *)temp_a1_2 + 8)));
                func_800272A8(arg0 + 4, temp_a1_2);
            }
            var_a0 = arg0 + 4;
            if (((*(s32 *)((s8 *)var_s1 + 4)) + (*(s32 *)((s8 *)var_s1 + 8))) == (*(u32 *)((s8 *)arg1 + 4))) {
                s32 temp_a2_a1;
                (*(s32 **)((s8 *)var_s1 + 0)) = (void *) (*(s32 **)((s8 *)arg1 + 0));
                temp_a2_a1 = (*(s32 *)((s8 *)var_s1 + 8)) + (*(s32 *)((s8 *)arg1 + 8));
(*(s32 *)((s8 *)var_s1 + 8)) = temp_a2_a1;
block_17:
                func_800272A8(var_a0, arg1);
            }
        } else {
            s32 temp_a2_a2;
            flag = (*(s32 *)((s8 *)var_s1 + 8));
            temp_a2_a2 = flag;
            if (((*(s32 *)((s8 *)var_s1 + 4)) + temp_a2_a2) != (*(u32 *)((s8 *)arg1 + 4))) {
                (*(s32 **)((s8 *)var_s1 + 0)) = arg1;
                (*(s32 **)((s8 *)arg1 + 0)) = NULL;
            } else {
                var_a0 = arg0 + 4;
                temp_a2_a2 += (*(s32 *)((s8 *)arg1 + 8));
                (*(s32 *)((s8 *)var_s1 + 8)) = temp_a2_a2; goto block_17;
            }
        }
    }
}
