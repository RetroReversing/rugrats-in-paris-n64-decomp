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

void func_80029B0C(void *arg0, s32 arg1, s32 *arg2) {
    u8 __repair_frame[16];
    s32 *temp_v1;
    s32 *temp_v1_2;
    s32 var_a3;
    s32 var_a3_2;
    u16 temp;

    M2C_FIELD(arg0, s32 *, 0) = 0;
    temp = M2C_FIELD(arg0, u16 *, 0x2C);
    if (temp != 0) {
        s32 temp2;
        M2C_FIELD(arg0, s32 *, 0x30) = (s32) *arg2;
        *arg2 += M2C_FIELD(arg0, u16 *, 0x2C) * 4;
        temp2 = (s32) M2C_FIELD(arg0, u16 *, 0x2C);
        var_a3 = 0;
        if (temp2 > 0) {
loop_2:
            temp_v1 = (var_a3 * 4) + M2C_FIELD(arg0, s32 *, 0x30);
            *(s32 *)temp_v1 = *(s32 *)((*temp_v1 * 4) + arg1);
            var_a3 += 1;
            if (var_a3 < (s32) M2C_FIELD(arg0, u16 *, 0x2C)) {
                goto loop_2;
            }
        }
    } else {
        M2C_FIELD(arg0, s32 *, 0x30) = 0;
    }
    M2C_FIELD(arg0, s32 *, 0x34) = 0;
    if (M2C_FIELD(arg0, u16 *, 0x2E) != 0) {
        M2C_FIELD(arg0, s32 *, 0x38) = (s32) *arg2;
        *arg2 += M2C_FIELD(arg0, u16 *, 0x2E) * 4;
        var_a3_2 = 0;
        do { if ((s32) M2C_FIELD(arg0, u16 *, 0x2E) > 0) {
            do {
                temp_v1_2 = (var_a3_2 * 4) + M2C_FIELD(arg0, s32 *, 0x38);
                *(s32 *)temp_v1_2 = *(s32 *)((*temp_v1_2 * 4) + arg1);
                var_a3_2 += 1;
            } while (var_a3_2 < (s32) M2C_FIELD(arg0, u16 *, 0x2E));
            M2C_FIELD(arg0, s32 *, 0x3C) = 0;
            return;
        } } while (0);
        goto block_10;
    }
    M2C_FIELD(arg0, s32 *, 0x38) = 0;
block_10:
    M2C_FIELD(arg0, s32 *, 0x3C) = 0;
}
