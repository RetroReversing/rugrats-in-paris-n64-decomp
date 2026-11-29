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

s32 func_80027684(void *); /* matched callee */
s32 func_800276A4(s32 *); /* matched callee */
void *func_80026C78();                              /* extern */
M2C_UNK func_8002854C();  /* extern */
extern M2C_UNK D_800663CC;
extern M2C_UNK D_800663E8;
extern M2C_UNK D_800663F4;
extern M2C_UNK D_80066414;
extern M2C_UNK D_80066440;
extern M2C_UNK D_8006646C;

void func_800274E8(s32 *arg0) {
    s32 temp_s3;
    s32 temp_v0_2;
    s32 temp_v0_3;
    s32 temp_v0_4;
    void *temp_v0;

    temp_v0 = func_80026C78();
    if (temp_v0 == NULL) {
        func_8002854C(&D_800663CC, arg0);
        return;
    }
    func_8002854C(&D_800663E8, M2C_FIELD(temp_v0, s32 **, 0x24));
    temp_v0_2 = func_800276A4(M2C_FIELD(temp_v0, s32 **, 4));
    func_8002854C(&D_800663F4, M2C_FIELD(temp_v0, s32 **, 4), temp_v0_2);
    temp_v0_4 = func_800276A4(M2C_FIELD(temp_v0, s32 **, 8));
    temp_v0_3 = func_80027684(M2C_FIELD(temp_v0, s32 **, 8));
    func_8002854C(&D_80066414, M2C_FIELD(temp_v0, s32 **, 8), temp_v0_4, temp_v0_3);
    temp_v0_2 += temp_v0_4 + (func_800276A4(M2C_FIELD(temp_v0, s32 **, 0xC)));
    do { do { temp_v0_4 = func_80027684(M2C_FIELD(temp_v0, s32 **, 0xC));
    temp_v0_3 += temp_v0_4; } while (0); func_8002854C(&D_80066440, M2C_FIELD(temp_v0, s32 **, 0xC), (func_800276A4(M2C_FIELD(temp_v0, s32 **, 0xC))), temp_v0_4); func_8002854C(&D_8006646C, (s32 *) temp_v0_2, temp_v0_3, temp_v0_3 + (temp_v0_2 * 0xC)); } while (0);
}
