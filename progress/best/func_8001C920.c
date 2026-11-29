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

M2C_UNK guMtxIdent(M2C_UNK *);                      /* extern */
extern M2C_UNK D_66DB0;
extern M2C_UNK D_66E00;
extern s16 D_80066DB4;
extern s16 D_80066DC4;
extern s16 D_80066DD4;
extern s16 D_80066DE4;
extern M2C_UNK D_80066E00;
typedef union { struct { unsigned int w0; unsigned int w1; } words; long long force_structure_alignment; } Gfx;
#ifndef _SHIFTL
#define _SHIFTL(v, s, w) ((unsigned int)(((unsigned int)(v) & ((0x01 << (w)) - 1)) << (s)))
#endif
#ifndef gDPNoParam
#define gDPNoParam(pkt, cmd) { Gfx *_g = (Gfx *)(pkt); _g->words.w0 = _SHIFTL(cmd, 24, 8); _g->words.w1 = 0; }
#endif
#ifndef gDPPipeSync
#define gDPPipeSync(pkt) gDPNoParam(pkt, 0xE7)
#endif
extern Gfx *D_8011B8EC;
extern f32 D_8011BEE4;

s32 func_8001C920(void) {
    s16 temp_v0;
    void *temp_v0_2;
    void *temp_v1;

    temp_v0 = -(s32) D_8011BEE4 - 5;
    D_80066DB4 = temp_v0;
    D_80066DC4 = temp_v0;
    D_80066DD4 = temp_v0;
    D_80066DE4 = temp_v0;
    gDPPipeSync(D_8011B8EC++);
    guMtxIdent(&D_80066E00);
    temp_v0_2 = D_8011B8EC;
    D_8011B8EC = temp_v0_2 + 8;
    M2C_FIELD(temp_v0_2, M2C_UNK **, 4) = &D_66E00;
    D_8011B8EC = temp_v0_2 + 0x10;
    D_8011B8EC = temp_v0_2 + 0x18;
    M2C_FIELD(temp_v0_2, s32 *, 0x14) = 0x200000;
    D_8011B8EC = temp_v0_2 + 0x20;
    M2C_FIELD(temp_v0_2, s32 *, 0x18) = 0xD7000000;
    D_8011B8EC = temp_v0_2 + 0x28;
    D_8011B8EC = temp_v0_2 + 0x30;
    D_8011B8EC = temp_v0_2 + 0x38;
    D_8011B8EC = temp_v0_2 + 0x40;
    M2C_FIELD(temp_v0_2, M2C_UNK **, 0x3C) = &D_66DB0;
    D_8011B8EC = temp_v0_2 + 0x48;
    M2C_FIELD(temp_v0_2, s32 *, 0) = 0xDA380003;
    M2C_FIELD(temp_v0_2, s32 *, 8) = 0xD9FFFBFF;
    M2C_FIELD(temp_v0_2, s32 *, 0xC) = 0;
    M2C_FIELD(temp_v0_2, s32 *, 0x10) = 0xD9FFFFFF;
    M2C_FIELD(temp_v0_2, s32 *, 0x1C) = 0x80008000;
    M2C_FIELD(temp_v0_2, s32 *, 0x20) = 0xE3000A01;
    M2C_FIELD(temp_v0_2, s32 *, 0x24) = 0;
    M2C_FIELD(temp_v0_2, s32 *, 0x28) = 0xFCFFFFFF;
    M2C_FIELD(temp_v0_2, s32 *, 0x2C) = 0xFFFE793C;
    M2C_FIELD(temp_v0_2, s32 *, 0x30) = 0xE200001C;
    M2C_FIELD(temp_v0_2, s32 *, 0x34) = 0x504240;
    M2C_FIELD(temp_v0_2, s32 *, 0x38) = 0x01004008;
    M2C_FIELD(temp_v0_2, s32 *, 0x40) = 0x06000402;
    M2C_FIELD(temp_v0_2, s32 *, 0x44) = 0x604;
    return 1;
}
