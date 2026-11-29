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

M2C_UNK func_800261E0(M2C_UNK *, M2C_UNK, M2C_UNK **, M2C_UNK *); /* extern */
M2C_UNK func_80026268(M2C_UNK *, void *, M2C_UNK, M2C_UNK *, M2C_UNK *); /* extern */
s32 func_80026690(s32);                             /* extern */
M2C_UNK func_80027D48(s32, s32, s32, s32, s32);     /* extern */
extern M2C_UNK D_80066EB8;
extern M2C_UNK D_80066EBC;
extern M2C_UNK func_80027CA8;

s32 func_800277D0(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6) {
    void *sp18;
    M2C_UNK sp1C;
    void *temp_s0;
    s32 temp;

    temp = (s32) (arg3 & ((s32) ~arg3 >> 0x1F));
    func_800261E0(&D_80066EBC, 1, &sp18, &sp1C);
    temp_s0 = M2C_FIELD(sp18, M2C_UNK **, 4);
    M2C_FIELD(temp_s0, M2C_UNK **, 0) = sp18;
    M2C_FIELD(temp_s0, s32 *, 8) = arg2;
    M2C_FIELD(temp_s0, s32 *, 0xC) = temp;
    M2C_FIELD(temp_s0, s32 *, 0x10) = 0;
    M2C_FIELD(temp_s0, s32 *, 0x14) = (s32) ((arg4 + 7) & ~7);
    M2C_FIELD(temp_s0, s32 *, 0x20) = arg1;
    M2C_FIELD(temp_s0, s32 *, 0x18) = (s32) ((arg5 + 7) & ~7);
    M2C_FIELD(temp_s0, s32 *, 0x1C) = arg6;
    M2C_FIELD(temp_s0, s32 *, 0x24) = func_80026690(arg4 + arg5);
    func_80027D48(M2C_FIELD(temp_s0, s32 *, 4), arg0, M2C_FIELD(temp_s0, s32 *, 0x24), arg4, arg5);
    func_80026268(&D_80066EB8, sp18, 1, &func_80027CA8, &sp1C);
    return (s32) temp_s0;
}
