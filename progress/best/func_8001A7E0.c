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

s32 func_8000A758();
s32 func_8000A7B4();
s32 func_8000A810();
s32 func_8000A868();
s32 func_8000B528();
s32 func_8001D8E8();
s32 func_80024C8C();
s32 func_80024E0C();
void *func_80123634();
extern s16 D_8011F6A0;
extern u16 D_8011F7F4[];
extern u8 D_8011F939;

void func_8001A7E0(void) {
    s32 sp10;
    s32 sp14;
    u16 *temp_s0;
    u16 *temp_s0_2;
    void *temp_s1;

    temp_s1 = func_80123634();
    func_8000A810(D_8011F7F4[0], 0, 1);
    if (D_8011F6A0 >= 0) {
        func_8000A810(M2C_FIELD(&D_8011F7F4[D_8011F6A0], u16 *, 0x12), 0, 1);
    }
    func_8000B528(0xBA);
    func_8000B528(M2C_FIELD(temp_s1, s32 *, 4));
    if ((u32) (D_8011F939 - 5) >= 2U) {
        func_8000B528(0xB6);
    } else {
        func_8000B528(0x8B);
    }
    func_8000A758(D_8011F7F4[0], 0, 1);
    func_8000A7B4(D_8011F7F4[0], 0, 1);
    temp_s0 = (void *)(D_8011F7F4[0]); temp_s0 = (void *)((char *)temp_s0 + (s32)(0x12));
    if (D_8011F6A0 >= 0) {
        func_8000A758(temp_s0[D_8011F6A0], 0, 1);
        func_8000A7B4(temp_s0[D_8011F6A0], 0, 1);
    }
    func_80024C8C(0xB9, &sp10, &sp14);
    func_80024E0C(M2C_FIELD(temp_s1, s32 *, 8), &sp10, &sp14);
    if ((u32) (D_8011F939 - 5) >= 2U) {
        func_80024E0C(0xB5, &sp10, &sp14);
    } else {
        func_80024C8C(0x8A, &sp10, &sp14);
    }
    func_8000A868(D_8011F7F4[0], 0, 1);
    func_8001D8E8(D_8011F7F4[0]);
    temp_s0_2 = (void *)(D_8011F7F4[0]); temp_s0_2 = (void *)((char *)temp_s0_2 + (s32)(0x12));
    if (D_8011F6A0 >= 0) {
        func_8000A868(temp_s0_2[D_8011F6A0], 0, 1);
        func_8001D8E8(temp_s0_2[D_8011F6A0]);
    }
}
