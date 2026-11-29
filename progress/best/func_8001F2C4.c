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

void func_8001FA94();
void func_80022520();
s32 func_800234FC();

s32 func_8001F2C4(void *arg0) {
    char sp10[0x40];
    char *var_s1;
    s32 var_s3;
    void *temp_s4;
    void *var_s0;
    s32 *temp;

    temp = M2C_FIELD(arg0, s32 **, 8);
    temp_s4 = temp;
    var_s1 = arg0 + 0x14;
    /*__repair_loop_weight*/ var_s3 = 0; 
    if (M2C_FIELD(temp_s4, u16 *, 2) != 0) {
        var_s0 = arg0 + 0x70;
        __repair_rows: {
            M2C_FIELD(var_s0, s32 *, -0x54) = 0;
            M2C_FIELD(var_s0, s32 *, -0x50) = 0;
            M2C_FIELD(var_s0, s32 *, -0x4C) = 0;
            M2C_FIELD(var_s0, f32 *, -0x48) = 1.0f;
            { void *__fence_var_s0; do { __fence_var_s0 = var_s0; } while (0); M2C_FIELD(__fence_var_s0, f32 *, -0x44) = 0; }
            M2C_FIELD(var_s0, f32 *, -0x40) = 0;
            M2C_FIELD(var_s0, f32 *, -0x3C) = 0;
            *(s16 *)var_s1 = 0;
            M2C_FIELD(var_s0, s16 *, -0x5A) = 0;
            func_800234FC(var_s1 + 8, (s8 *) var_s1 + 0x24);
            do { var_s1 += 82; } while (0);
            M2C_FIELD(var_s0, f32 *, -8) = (f32) M2C_FIELD(var_s0, f32 *, -0x44);
            var_s3 += 1;
            M2C_FIELD(var_s0, f32 *, -4) = (f32) M2C_FIELD(var_s0, f32 *, -0x40);
            M2C_FIELD(var_s0, f32 *, 0) = (f32) M2C_FIELD(var_s0, f32 *, -0x3C);
            { var_s0 += 0xA4; }
        }
if ((u32) (var_s3 & 0xFFFF) < (u16) M2C_FIELD(temp_s4, u16 *, 2)) goto __repair_rows;
    }
    M2C_FIELD(arg0, s32 *, 0xC) = 0;
    M2C_FIELD(arg0, s16 *, 4) = 0;
    M2C_FIELD(arg0, s16 *, 6) = -1;
    M2C_FIELD(arg0, s16 *, 0) = 0;
    func_80022520(sp10);
    func_8001FA94(M2C_FIELD(temp_s4, s32 **, 4), (s32) (arg0 + 0x14), (s32) sp10);
    return 1;
}
