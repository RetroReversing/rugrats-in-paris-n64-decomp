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

extern M2C_UNK gResourceRequestList;

void startSfxCueFromTable(s32, u16, u16);
void playSfxTableCue(s32, s32, s32);
void startCharBlink(s32, s32, s32);
void startSfxCueDiscard(s32);
void loadSfxBank(s32);
void *getChainLinkValue(void *, s32);
s32 startSfxCueAlt(s32, s32 *, s32 *);
M2C_UNK buildRenderDisplayList(void *, s32, s32);

void func_80121B00(s32 arg0) {
    s32 sp10;
    s32 sp14;
    void *ptr;

    if (arg0 == 6) {
        startSfxCueDiscard(0x73);
        startSfxCueDiscard(0x75);
        startSfxCueAlt(0x72, &sp10, &sp14);
        startSfxCueAlt(0x74, &sp10, &sp14);
    } else {
        playSfxTableCue(arg0 & 0xFFFF, 3, 1);
        playSfxTableCue(arg0 & 0xFFFF, 3, 2);
        startSfxCueFromTable(arg0 & 0xFFFF, 3U, 1U);
        startSfxCueFromTable(arg0 & 0xFFFF, 3U, 2U);
        startCharBlink(arg0 & 0xFFFF, 3, 1);
    }
    loadSfxBank(arg0);
    ptr = getChainLinkValue(&gResourceRequestList, arg0 + 1);
    M2C_FIELD(ptr, s32 *, 0) |= 1;
    M2C_FIELD(ptr, s32 *, 0) |= 0x04000000;
    M2C_FIELD(ptr, f32 *, 0x14) = -85.3248f;
    M2C_FIELD(ptr, f32 *, 0x18) = 76.8f;
    M2C_FIELD(ptr, f32 *, 0x1C) = -128.0f;
    M2C_FIELD(ptr, f32 *, 0x20) = 85.3248f;
    M2C_FIELD(ptr, f32 *, 0x24) = 256.0f;
    M2C_FIELD(ptr, f32 *, 0x28) = 128.0f;
    M2C_FIELD(ptr, f32 *, 0x10) = 128.0f;
    buildRenderDisplayList(ptr, arg0 + 1, arg0 + 1);
    ptr = getChainLinkValue(&gResourceRequestList, arg0 + 0x65);
    M2C_FIELD(ptr, f32 *, 0x14) = -85.3248f;
    M2C_FIELD(ptr, f32 *, 0x18) = 76.8f;
    M2C_FIELD(ptr, f32 *, 0x1C) = -128.0f;
    M2C_FIELD(ptr, f32 *, 0x20) = 85.3248f;
    M2C_FIELD(ptr, f32 *, 0x24) = 256.0f;
    M2C_FIELD(ptr, f32 *, 0x28) = 128.0f;
    M2C_FIELD(ptr, f32 *, 0x10) = 128.0f;
    M2C_FIELD(ptr, s32 *, 0) |= 1;
    M2C_FIELD(ptr, s32 *, 0) |= 0x04000000;
    buildRenderDisplayList(ptr, arg0 + 0x65, arg0 + 0x65);
}
