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

void func_80028F04(void *arg0, void *arg1, s32 arg2, s32 *arg3) {
    void *sp4;
    void *spC;
    void *sp14;
    s32 sp1C;
    char *var_a3;
    char *var_v0_2;
    s32 temp_a0;
    s32 temp_a1;
    s32 temp_lo;
    s32 temp_t0;
    s32 temp_t0_2;
    s32 temp_t0_3;
    s32 temp_v1_2;
    s32 var_a1_3;
    s32 var_s1;
    s32 var_t0;
    s32 var_t0_2;
    s32 var_t0_3;
    s32 var_t0_4;
    s32 var_t0_5;
    s32 var_t0_6;
    s32 var_t2;
    s32 var_t6;
    s32 var_t6_a;
    s32 var_t6_b;
    s32 var_t6_2;
    s32 var_t7;
    s32 var_v0;
    s32 var_v1;
    s32 temp_t1 ;
    s32 temp_t4 ;
    u16 var_a2;
    u16 var_a2_2;
    u16 var_a2_3;
    u16 var_a2_4;
    u16 var_a2_5;
    u16 var_a2_6;
    u16 var_a2_7;
    u16 var_a2_8;
    u16 var_a2_9;
    u16 var_v1_2;
    char *var_t8;
    u32 temp_t5;
    u32 var_a1;
    u32 var_a1_10;
    u32 var_a1_11;
    u32 var_a1_12;
    u32 var_a1_2;
    u32 var_a1_4;
    u32 var_a1_5;
    u32 var_a1_6;
    u32 var_a1_7;
    u32 var_a1_8;
    u32 var_a1_9;
    u32 var_s0;
    u32 var_t5;
    u32 var_t5_2;
    char *var_t1;
    u8 var_t3;
    u8 var_v1_10;
    u8 var_v1_3;
    u8 var_v1_4;
    u8 var_v1_5;
    u8 var_v1_6;
    u8 var_v1_7;
    u8 var_v1_8;
    u8 var_v1_9;
    void *temp_s6;
    void *temp_t1_2;
    void *temp_t1_3;
    void *temp_v1;

    var_a3 = arg3;
    temp_t5 = M2C_FIELD(arg1, u32 *, 0);
    var_s0 = M2C_FIELD(arg1, u32 *, 4);
    var_t8 = arg1 + 4 + 4;
    var_t6 = 0x1A;
    temp_t0 = arg2 & 0xFFFF;
    var_t2 = temp_t0;
    temp_t1 = M2C_FIELD(arg0, u16 *, 0);
    var_t5 = temp_t5 << 6;
    temp_v1 = arg0 + (((temp_t5 >> 0x1A) * 0x68) + 4);
    temp_t4 = M2C_FIELD(temp_v1, u16 *, 4);
    temp_s6 = temp_v1 + 6;
    spC = temp_v1 + 0x28;
    sp4 = temp_v1 + 0x20;
    sp14 = arg0 + ((M2C_FIELD(arg0, u16 *, 2) * 0x68) + 4) + M2C_FIELD(temp_v1, s32 *, 0);
    if (temp_t0 < 0) {
        var_t2 = temp_t0 + 3;
    }
    temp_v1_2 = var_t2 >> 2;
    var_s1 = temp_v1_2 * ((s32) (arg2 >> 0x10) / (s32) temp_t1);
    var_v0 = temp_t1 * (temp_t4 * 4);
    if (var_v0 < 0) {
        var_v0 += 7;
    }
    sp1C = var_v0 >> 3;
    var_t7 = 0;
    temp_a0 = 8 - temp_t4;
    temp_lo = (temp_t1 - 1) * temp_t0;
    var_v1 = 4;
    do {
        var_a1 = 0;
        if (var_t6 < 4) {
            var_a1 = var_t5 >> 0x1C;
            var_t5 = var_s0;
            var_s0 = *(u32 *)var_t8;
            var_t8 += 4;
            var_v1 = 4;
            var_v1 -= var_t6;
            var_t6 = 0x20;
        }
        temp_a1 = var_a1 | (var_t5 >> (0x20 - var_v1));
        var_t6_2 = var_t6 - var_v1;
        var_t5_2 = var_t5 << var_v1;
        if (temp_a1 >= 0xD) {
            temp_t0_2 = temp_a1 - 0xD;
            var_v1_2 = ((u16 *)sp4)[temp_t0_2];
            var_a1_2 = 0;
            if (var_t6_2 < (s32) var_v1_2) {
                var_a1_2 = var_t5_2 >> (0x20 - var_v1_2);
                var_t5_2 = var_s0;
                var_s0 = *(u32 *)var_t8;
                var_t8 += 4;
                var_v1_2 -= var_t6_2;
                var_t6_2 = 0x20;
            }
            var_t6_a = var_t6_2 - var_v1_2;
            var_t5 = var_t5_2 << var_v1_2;
            var_a1_3 = (var_a1_2 | (var_t5_2 >> (0x20 - var_v1_2))) + *(s32 *)((temp_t0_2 * 4) + (temp_v1 + 0x5C));
            {
                s32 span = var_s1 - 1;
                var_s1 = span - var_a1_3;
            }
            if (var_a1_3 >= 0) {
                var_v0_2 = var_a3 + temp_t0;
                do {
                    *(s32 *)var_a3 = 0;
                    *(s32 *)var_v0_2 = 0;
                    var_v0_2 += 4;
                    var_t7 += 1;
                    var_a3 += 4;
                    if (var_t7 == temp_v1_2) {
                        var_v0_2 += temp_lo;
                        var_a3 += temp_lo;
                        var_t7 = 0;
                    }
                    var_a1_3 -= 1;
                } while (var_a1_3 >= 0);
            }
        } else {
            var_a2 = ((u16 *)temp_s6)[temp_a1];
            var_a1_4 = 0;
            if (var_t6_2 < (s32) var_a2) {
                var_a2 -= var_t6_2;
                var_t6_2 = 0x20;
                var_a1_4 = var_t5_2 >> (0x20 - ((u16 *)temp_s6)[temp_a1]);
                var_t5_2 = var_s0;
                var_s0 = *(u32 *)var_t8;
                var_t8 += 4;
            }
            var_t6_b = var_t6_2 - var_a2;
            var_t5 = var_t5_2 << var_a2;
            var_a2_2 = temp_t4;
            var_a1_5 = 0;
            temp_t1_2 = sp14 + (((var_a1_4 | (var_t5_2 >> (0x20 - var_a2))) + *(s32 *)((temp_a1 * 4) + spC)) * sp1C);
            var_v1_3 = M2C_FIELD(temp_t1_2, u8 *, 0);
            temp_t1_3 = temp_t1_2 + 1;
            var_t3 = M2C_FIELD(temp_t1_2, u8 *, 1);
            var_t1 = temp_t1_3 + 1;
            if ((s32) temp_t4 > 8) {
                var_a1_5 = var_v1_3 >> (8 - temp_t4);
                var_v1_3 = var_t3;
                var_t3 = M2C_FIELD(temp_t1_3, u8 *, 1);
                var_t1 += 1;
                var_a2_2 = temp_t4 - 8;
            }
            var_t0 = 8 - var_a2_2;
            var_v1_4 = (var_v1_3 << var_a2_2) & 0xFF;
            var_a2_3 = temp_t4;
            var_a1_6 = 0;
            if (var_t0 < (s32) temp_t4) {
                var_a1_6 = var_v1_4 >> temp_a0;
                var_v1_4 = var_t3;
                var_t3 = *(u8 *)var_t1;
                var_t1 += 1;
                var_a2_3 = temp_t4 - var_t0;
                var_t0 = 8;
            }
            var_t0_2 = var_t0 - var_a2_3;
            var_v1_5 = (var_v1_4 << var_a2_3) & 0xFF;
            var_a2_4 = temp_t4;
            var_a1_7 = 0;
            if (var_t0_2 < (s32) temp_t4) {
                var_a1_7 = var_v1_5 >> temp_a0;
                var_v1_5 = var_t3;
                var_t3 = *(u8 *)var_t1;
                var_t1 += 1;
                var_a2_4 = temp_t4 - var_t0_2;
                var_t0_2 = 8;
            }
            var_t0_3 = var_t0_2 - var_a2_4;
            var_v1_6 = (var_v1_5 << var_a2_4) & 0xFF;
            var_a2_5 = temp_t4;
            var_a1_8 = 0;
            if (var_t0_3 < (s32) temp_t4) {
                var_a1_8 = var_v1_6 >> temp_a0;
                var_v1_6 = var_t3;
                var_t3 = *(u8 *)var_t1;
                var_t1 += 1;
                var_a2_5 = temp_t4 - var_t0_3;
                var_t0_3 = 8;
            }
            var_t0_4 = var_t0_3 - var_a2_5;
            var_v1_7 = (var_v1_6 << var_a2_5) & 0xFF;
            *(s32 *)var_a3 = ((var_a1_5 | (var_v1_3 >> (8 - var_a2_2))) << 0x18) | ((var_a1_6 | (var_v1_4 >> (8 - var_a2_3))) << 0x10) | ((var_a1_7 | (var_v1_5 >> (8 - var_a2_4))) << 8) | (var_a1_8 | (var_v1_6 >> (8 - var_a2_5)));
            var_a2_6 = temp_t4;
            var_a1_9 = 0;
            if (var_t0_4 < (s32) temp_t4) {
                var_a1_9 = var_v1_7 >> temp_a0;
                var_v1_7 = var_t3;
                var_t3 = *(u8 *)var_t1;
                var_t1 += 1;
                var_a2_6 = temp_t4 - var_t0_4;
                var_t0_4 = 8;
            }
            var_t0_5 = var_t0_4 - var_a2_6;
            var_v1_8 = (var_v1_7 << var_a2_6) & 0xFF;
            var_a2_7 = temp_t4;
            var_a1_10 = 0;
            if (var_t0_5 < (s32) temp_t4) {
                var_a1_10 = var_v1_8 >> temp_a0;
                var_v1_8 = var_t3;
                var_t3 = *(u8 *)var_t1;
                var_t1 += 1;
                var_a2_7 = temp_t4 - var_t0_5;
                var_t0_5 = 8;
            }
            var_t0_6 = var_t0_5 - var_a2_7;
            var_v1_9 = (var_v1_8 << var_a2_7) & 0xFF;
            var_a2_8 = temp_t4;
            var_a1_11 = 0;
            if (var_t0_6 < (s32) temp_t4) {
                var_a1_11 = var_v1_9 >> temp_a0;
                var_v1_9 = var_t3;
                var_t3 = *(u8 *)var_t1;
                var_a2_8 = temp_t4 - var_t0_6;
                var_t0_6 = 8;
            }
            temp_t0_3 = var_t0_6 - var_a2_8;
            var_v1_10 = (var_v1_9 << var_a2_8) & 0xFF;
            var_a2_9 = temp_t4;
            var_a1_12 = 0;
            if (temp_t0_3 < (s32) var_a2_9) {
                var_a1_12 = var_v1_10 >> (8 - var_a2_9);
                var_v1_10 = var_t3;
                var_a2_9 -= temp_t0_3;
            }
            *(var_a3 + temp_t0) = ((var_a1_9 | (var_v1_7 >> (8 - var_a2_6))) << 0x18) | ((var_a1_10 | (var_v1_8 >> (8 - var_a2_7))) << 0x10) | ((var_a1_11 | (var_v1_9 >> (8 - var_a2_8))) << 8) | (var_a1_12 | (var_v1_10 >> (8 - var_a2_9)));
            var_t7 += 1;
            var_a3 += 4;
            if (var_t7 == temp_v1_2) {
                var_a3 += temp_lo;
                var_t7 = 0;
            }
            var_s1 -= 1;
        }
        var_v1 = 4;
    } while (var_s1 > 0);
}
