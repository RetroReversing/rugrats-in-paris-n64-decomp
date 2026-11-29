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

extern M2C_UNK D_66D70;
extern s16 D_80066D74;
extern s16 D_80066D84;
extern s16 D_80066D94;
extern s16 D_80066DA4;
extern void *D_8011B8EC;
extern u8 D_8011BD38;
extern f32 D_8011BEE4;

s32 func_8001C17C(void) {
    s16 temp_a0;
    void *temp_v1;

    do { if (D_8011BD38 != 0) {
        goto repair_exit;
    } } while (0);
    return 1;
repair_exit:
    temp_a0 = -(s32) D_8011BEE4 - 1;
        temp_v1 = D_8011B8EC;
        D_80066D74 = temp_a0;
        D_80066D84 = temp_a0;
        D_80066D94 = temp_a0;
        D_80066DA4 = temp_a0;
        D_8011B8EC = temp_v1 + 8;
        M2C_FIELD(temp_v1, s32 *, 0) = 0xE7000000;
        D_8011B8EC = temp_v1 + 0x10;
        M2C_FIELD(temp_v1, s32 *, 8) = 0xD7000000;
        D_8011B8EC = temp_v1 + 0x18;
        M2C_FIELD(temp_v1, M2C_UNK **, 0x14) = &D_66D70;
        D_8011B8EC = temp_v1 + 0x20;
        M2C_FIELD(temp_v1, s32 *, 4) = 0;
        M2C_FIELD(temp_v1, s32 *, 0xC) = 0x80008000;
        D_8011B8EC = temp_v1 + 0x28;
        M2C_FIELD(temp_v1, s32 *, 0x10) = 0x01004008;
        D_8011B8EC = temp_v1 + 0x30;
        M2C_FIELD(temp_v1, s32 *, 0x18) = 0xE3000A01;
        M2C_FIELD(temp_v1, s32 *, 0x1C) = 0;
        D_8011B8EC = temp_v1 + 0x38;
        M2C_FIELD(temp_v1, s32 *, 0x20) = 0xFCFFFFFF;
        M2C_FIELD(temp_v1, s32 *, 0x34) = 0x604;
        M2C_FIELD(temp_v1, s32 *, 0x24) = 0xFFFE793C;
        M2C_FIELD(temp_v1, s32 *, 0x28) = 0xE200001C;
        M2C_FIELD(temp_v1, s32 *, 0x2C) = 0x0F0A4000;
        M2C_FIELD(temp_v1, s32 *, 0x30) = 0x06000402;
        return 1;
}
