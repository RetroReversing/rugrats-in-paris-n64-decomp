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

M2C_UNK func_8000C730(s32, s32, s32);               /* extern */
s32 func_80020578(M2C_UNK, M2C_UNK);                /* extern */
M2C_UNK func_800278F8(M2C_UNK);                     /* extern */
extern s32 D_800BF248;
extern u8 D_800C1DB8;
extern void *D_80117824;

void func_8000A948(void) {
    s32 temp_a0;
    s32 temp_s1;
    s32 temp_s2;
    s32 temp_s3;
    s32 temp_s4;
    s32 temp_s5;
    s32 var_s0;
    void *temp_v0;

    temp_v0 = M2C_FIELD(D_80117824, M2C_UNK **, 0x24);
    temp_s3 = M2C_FIELD(temp_v0, s32 *, 8);
    temp_s2 = M2C_FIELD(temp_v0, s32 *, 0);
    temp_s1 = M2C_FIELD(temp_v0, s32 *, 4);
    temp_s5 = temp_s3 + 1;
    temp_s4 = temp_s3 + 2;
    
loop_1:
    func_8000C730((temp_s2), temp_s1, temp_s3);
    var_s0 = func_80020578(0x78, 0xF0);
goto loop_3;
loop_3_tail:
        var_s0 -= D_800BF248;
loop_3:
    if (!((var_s0 > 0) && (D_800C1DB8 == 0))) {
    D_800C1DB8 = 0;
    func_8000C730(temp_s2, temp_s1, temp_s5);
    func_800278F8(1);
    func_8000C730(temp_s2, temp_s1, temp_s4);
    func_800278F8(1);
    func_8000C730(temp_s2, temp_s1, temp_s3 + 3);
    func_800278F8(2);
    func_8000C730(temp_s2, temp_s1, temp_s4);
    func_800278F8(1);
    func_8000C730(temp_s2, temp_s1, temp_s5);
    func_800278F8(1);
    goto loop_1;
}
    else {
        func_800278F8(1);
        goto loop_3_tail;
    }}
