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

void startSfxCueFromTable(s32, u16, u16); /* matched callee */
void playSfxTableCue(s32, s32, s32); /* matched callee */
void startCharBlink(s32, s32, s32); /* matched callee */
void startSfxCueDiscard(s32); /* matched callee */
void loadSfxBank(s32); /* matched callee */
s32 getChainLinkValue(void); /* matched callee */
s32 startSfxCueAlt(s32, s32 *, s32 *); /* matched callee */
M2C_UNK buildRenderDisplayList(void *, s32, s32);            /* extern */

void func_80121B00(s32 arg0) {
    s32 sp10;
    s32 sp14;
    s32 temp_s0;
    s32 temp_s0_2;
    s32 temp_s0_3;
    void *temp_v0_2;
    s32 temp;

    temp_s0_2 = arg0 + 1;
    do {
    temp = arg0 & 0xFFFF;
    temp_s0 = temp;
    temp_s0_2 = 6;
    } while (0);
    if (arg0 == temp_s0_2) {
        startSfxCueDiscard(0x73);
        startSfxCueDiscard(0x75);
        startSfxCueAlt(0x72, &sp10, &sp14);
        startSfxCueAlt(0x74, &sp10, &sp14);
    } else {
        playSfxTableCue(temp_s0, 3, 1);
        playSfxTableCue(temp_s0, 3, 2);
        startSfxCueFromTable(temp_s0, 3U, 1U);
        startSfxCueFromTable((u16) temp_s0, 3U, 2U);
        startCharBlink(temp_s0, 3, 1);
    }
    loadSfxBank(arg0);
    temp_s0_3 = (u32) (getChainLinkValue());
    M2C_FIELD(((void *) temp_s0_3), s32 *, 0) = (s32) (M2C_FIELD(((void *) temp_s0_3), s32 *, 0) | 1 | 0x04000000);
    M2C_FIELD(((void *) temp_s0_3), f32 *, 0x14) = -85.3248f;
    M2C_FIELD(((void *) temp_s0_3), f32 *, 0x18) = 76.8f;
    M2C_FIELD(((void *) temp_s0_3), f32 *, 0x1C) = -128.0f;
    M2C_FIELD(((void *) temp_s0_3), f32 *, 0x20) = 85.3248f;
    M2C_FIELD(((void *) temp_s0_3), f32 *, 0x24) = 256.0f;
    M2C_FIELD(((void *) temp_s0_3), f32 *, 0x28) = 128.0f;
    M2C_FIELD(((void *) temp_s0_3), f32 *, 0x10) = 128.0f;
    buildRenderDisplayList(((void *) temp_s0_3), temp_s0_2, temp_s0_2);
    temp_s0_3 = arg0 + 0x65;
    temp_v0_2 = getChainLinkValue();
    M2C_FIELD(temp_v0_2, f32 *, 0x14) = -85.3248f;
    M2C_FIELD(temp_v0_2, f32 *, 0x18) = 76.8f;
    M2C_FIELD(temp_v0_2, f32 *, 0x1C) = -128.0f;
    M2C_FIELD(temp_v0_2, f32 *, 0x20) = 85.3248f;
    M2C_FIELD(temp_v0_2, f32 *, 0x24) = 256.0f;
    M2C_FIELD(temp_v0_2, f32 *, 0x28) = 128.0f;
    M2C_FIELD(temp_v0_2, f32 *, 0x10) = 128.0f;
    M2C_FIELD(temp_v0_2, s32 *, 0) = (s32) (M2C_FIELD(temp_v0_2, s32 *, 0) | 1 | 0x04000000);
    buildRenderDisplayList(temp_v0_2, temp_s0_3, temp_s0_3);
}
