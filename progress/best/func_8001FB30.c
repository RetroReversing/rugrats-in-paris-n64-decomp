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

s32 func_80022520(s32, s32, void *);       /* extern */
s32 func_800234FC(void *, void *); /* extern */

void func_8001FB30(void *arg0, s32 arg1, void *arg2, s32 arg3, u16 arg4) {
    volatile u64 scratch[2];
    s16 var_v0;
    s32 var_a0;
    s32 var_a1;
    s32 var_s1;
    s32 var_s2;
    u16 *var_v1;
    s32 temp_s3 ;
    s32 temp_v0 ;
    u16 temp_v0_2;
    s32 var_a3 ;
    s32 var_v1_2 ;
    u8 *var_a0_2;
    void *var_a2;
    u16 temp;

    var_a1 = arg1;
    var_a2 = arg2;
    var_a0 = 0;
    var_v1 = NULL;
    temp_v0 = ((*(u16 *)((s8 *)var_a2 + 2)));
    temp_s3 = (arg3);
    if ((s32) temp_v0 > 0) {
        var_a1 &= 0xFFFF;
        var_a3 = temp_v0;
loop_2:
        var_v1 = (*(u16 **)((s8 *)var_a2 + 4));
        if (*var_v1 != var_a1) {
            var_v1 = NULL;
            var_a0 += 1;
            var_a2 += 4;
            if (var_a0 < (s32) var_a3) {
                goto loop_2;
            }
        }
    }
    var_a0_2 = var_v1 + 2;
    if (var_v1 == NULL) {
        (*(s32 *)((s8 *)arg0 + 8)) = 0;
        (*(s32 *)((s8 *)arg0 + 0xC)) = 0;
        (*(s32 *)((s8 *)arg0 + 0x10)) = 0;
        (*(s32 *)((s8 *)arg0 + 0x18)) = 0;
        (*(s32 *)((s8 *)arg0 + 0x1C)) = 0;
        (*(s32 *)((s8 *)arg0 + 0x20)) = 0;
        (*(u16 *)((s8 *)arg0 + 0)) = temp_s3;
        (*(s16 *)((s8 *)arg0 + 2)) = 0;
        (*(f32 *)((s8 *)arg0 + 0x14)) = 1.0f;
        func_80022520(arg0 + 0x24, var_a1, var_a2);
        return;
    }
    var_s1 = 0;
    temp_v0_2 = (*(u16 *)((s8 *)var_v1 + 2));
    var_v1_2 = 0;
    var_s2 = 0;
    if (temp_v0_2 != 0) {
        var_a2 = (void *)-0xC1;
for (;;)
{
        var_s1 += *var_a0_2 & ~0xC0;
        if ((s32) temp_s3 >= var_s1) {
            var_s2 = var_s1;
            var_v1_2 += 1;
            var_a0_2 += 0x20;
            if ((u32) (var_v1_2 & 0xFFFF) < temp_v0_2) {
                continue;
            }
        }
break;
}
    }
    (*(u16 *)((s8 *)arg0 + 0)) = var_v1_2;
    (*(s32 *)((s8 *)arg0 + 8)) = (s32) (*(s32 *)((s8 *)var_a0_2 + 4));
    (*(s32 *)((s8 *)arg0 + 0xC)) = (s32) (*(s32 *)((s8 *)var_a0_2 + 8));
    (*(s32 *)((s8 *)arg0 + 0x10)) = (s32) (*(s32 *)((s8 *)var_a0_2 + 0xC));
    (*(s32 *)((s8 *)arg0 + 0x18)) = (s32) (*(s32 *)((s8 *)var_a0_2 + 0x14));
    (*(s32 *)((s8 *)arg0 + 0x1C)) = (s32) (*(s32 *)((s8 *)var_a0_2 + 0x18));
    (*(s32 *)((s8 *)arg0 + 0x20)) = (s32) (*(s32 *)((s8 *)var_a0_2 + 0x1C));
    (*(f32 *)((s8 *)arg0 + 0x14)) = (f32) (*(f32 *)((s8 *)var_a0_2 + 0x10));
    func_800234FC(arg0 + 8, arg0 + 0x24);
    (*(s32 *)((s8 *)arg0 + 0x54)) = (s32) (*(s32 *)((s8 *)arg0 + 0x18));
    (*(s32 *)((s8 *)arg0 + 0x58)) = (s32) (*(s32 *)((s8 *)arg0 + 0x1C));
    (*(s32 *)((s8 *)arg0 + 0x5C)) = (s32) (*(s32 *)((s8 *)arg0 + 0x20));
    if (arg4 & 8) {
        var_v0 = (var_s1 - temp_s3) - 1;
    } else {
        var_v0 = temp_s3 - var_s2;
    }
    (*(s16 *)((s8 *)arg0 + 2)) = var_v0;
}
