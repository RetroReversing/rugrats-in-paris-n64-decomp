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

extern s16 D_80066D70;
extern s16 D_80066D72;
extern u8 D_80066D7C;
extern u8 D_80066D7D;
extern u8 D_80066D7E;
extern s8 D_80066D7F;
extern s16 D_80066D80;
extern s16 D_80066D82;
extern u8 D_80066D8C;
extern u8 D_80066D8D;
extern u8 D_80066D8E;
extern s8 D_80066D8F;
extern s16 D_80066D90;
extern s16 D_80066D92;
extern u8 D_80066D9C;
extern u8 D_80066D9D;
extern u8 D_80066D9E;
extern s8 D_80066D9F;
extern s16 D_80066DA0;
extern s16 D_80066DA2;
extern u8 D_80066DAC;
extern u8 D_80066DAD;
extern u8 D_80066DAE;
extern s8 D_80066DAF;

void func_8001C06C(void *arg0, void *arg1, s32 arg2) {
    s16 temp_v0;
    int temp;

    D_80066D80 = 0xA0;
    D_80066D90 = 0xA0;
    D_80066D72 = 0x78;
    D_80066D82 = 0x78;
    do { do { temp = 0x79 - arg2; } while (0);
    temp_v0 = temp;
    D_80066D70 = -0xA0;
    D_80066DA0 = -0xA0;
    D_80066D92 = temp_v0;
    D_80066DA2 = temp_v0;
    D_80066D7C = M2C_FIELD(arg0, u8 *, 0);
    D_80066D8C = M2C_FIELD(arg0, u8 *, 0);
    D_80066D9C = M2C_FIELD(arg1, u8 *, 0);
    D_80066DAC = M2C_FIELD(arg1, u8 *, 0); } while (0);
    do { D_80066D7D = M2C_FIELD(arg0, u8 *, 1);
    D_80066D8D = M2C_FIELD(arg0, u8 *, 1);
    D_80066D9D = M2C_FIELD(arg1, u8 *, 1);
    D_80066DAD = M2C_FIELD(arg1, u8 *, 1);
    D_80066D7E = M2C_FIELD(arg0, u8 *, 2);
    D_80066D8E = M2C_FIELD(arg0, u8 *, 2);
    D_80066D9E = M2C_FIELD(arg1, u8 *, 2);
    D_80066DAE = M2C_FIELD(arg1, u8 *, 2);
    *(u8 *)&D_80066D7F = 0xFF; } while (0);
    D_80066D8F = 0xFF;
    {
        D_80066D9F = 0xFF;
        D_80066DAF = 0xFF;
    }
}
