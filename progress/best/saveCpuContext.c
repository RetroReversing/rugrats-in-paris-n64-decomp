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

void saveCpuContext(void *arg0) {
    
    u8 sp[256];
    s32 saved_reg_fp;
    s32 saved_reg_gp;
    s32 saved_reg_s0;
    s32 saved_reg_s1;
    s32 saved_reg_s2;
    s32 saved_reg_s3;
    s32 saved_reg_s4;
    s32 saved_reg_s5;
    s32 saved_reg_s6;
    s32 saved_reg_s7;
    s32 saved_reg_f20;
    s32 saved_reg_f22;
    s32 saved_reg_f24;
    s32 saved_reg_f26;
    s32 saved_reg_f28;
    s32 saved_reg_f30;
    do { M2C_FIELD(arg0, s32 *, 0) = (s32) saved_reg_fp;
    M2C_FIELD(arg0, s32 *, 8) = (s32) saved_reg_fp;
    M2C_FIELD(arg0, s32 *, 0xC) = (s32) saved_reg_gp;
    M2C_FIELD(arg0, s32 *, 0x10) = (s32) saved_reg_s0;
    M2C_FIELD(arg0, s32 *, 0x14) = (s32) saved_reg_s1;
    M2C_FIELD(arg0, M2C_UNK **, 4) = (void *) sp;
    M2C_FIELD(arg0, s32 *, 0x1C) = (s32) saved_reg_s3;
    M2C_FIELD(arg0, s32 *, 0x20) = (s32) saved_reg_s4;
    M2C_FIELD(arg0, s32 *, 0x24) = (s32) saved_reg_s5;
    M2C_FIELD(arg0, s32 *, 0x18) = (s32) saved_reg_s2; } while (0);
    M2C_FIELD(arg0, s32 *, 0x2C) = (s32) saved_reg_s7;
    M2C_FIELD(arg0, f64 *, 0x30) = (f64) saved_reg_f20;
    M2C_FIELD(arg0, s32 *, 0x28) = (s32) saved_reg_s6;
    M2C_FIELD(arg0, f64 *, 0x38) = (f64) saved_reg_f22;
    M2C_FIELD(arg0, f64 *, 0x40) = (f64) saved_reg_f24;
    M2C_FIELD(arg0, f64 *, 0x48) = (f64) saved_reg_f26;
    M2C_FIELD(arg0, f64 *, 0x50) = (f64) saved_reg_f28;
    M2C_FIELD(arg0, f64 *, 0x58) = (f64) saved_reg_f30;
}
