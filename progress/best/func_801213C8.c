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

u32 randomIndex(s32); /* matched callee */
M2C_UNK func_80121B00_raw_slot_05(u16);             /* extern */
extern u8 D_80127A44;
extern M2C_UNK D_80127A48;
extern M2C_UNK D_80127A4C;
extern u16 gSelectedSfxSlot;

void func_801213C8(void) {
    u32 temp_v0;
    u32 temp_v0_2;
    u32 temp_v0_3;

    func_80121B00_raw_slot_05(gSelectedSfxSlot);
    do {
        temp_v0 = randomIndex(5);
        D_80127A44 = temp_v0;
    } while (temp_v0 == gSelectedSfxSlot);
    do {
loop_3:
        temp_v0_2 = randomIndex(5);
        M2C_FIELD(&D_80127A48, u32 *, 0) = temp_v0_2;
        if (temp_v0_2 == gSelectedSfxSlot) {
            goto loop_3;
        }
    } while (temp_v0_2 == M2C_FIELD(&D_80127A48, s32 *, -4));
    do {
loop_6:
        temp_v0_3 = randomIndex(5);
        M2C_FIELD(&D_80127A4C, u32 *, 0) = temp_v0_3;
        if (temp_v0_3 == gSelectedSfxSlot) {
            goto loop_6;
        }
        if (temp_v0_3 == M2C_FIELD(&D_80127A4C, s32 *, -4)) {
            goto loop_6;
        }
    } while (temp_v0_3 == M2C_FIELD(&D_80127A4C, s32 *, -8));
    func_80121B00_raw_slot_05((u16) D_80127A44);
    func_80121B00_raw_slot_05((u16) M2C_FIELD(&D_80127A48, u32 *, 0));
    func_80121B00_raw_slot_05((u16) M2C_FIELD(&D_80127A4C, u32 *, 0));
}
