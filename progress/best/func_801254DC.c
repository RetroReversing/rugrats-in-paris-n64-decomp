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

void offsetPointFromOrigin(void *, void *, void *); /* matched callee */
s32 aabbOverlaps(s32, s32);                        /* extern */
s32 segmentHitsMesh(M2C_UNK *, M2C_UNK, s32, M2C_UNK, s32 *, M2C_UNK *, M2C_UNK *, M2C_UNK *, M2C_UNK *); /* extern */

typedef struct {
    char pad0[0x198];
    s32 m198;
} Rec_func_801254DC_arg1;
typedef struct {
    char pad0[0x4];
    void *m4;
} Rec_func_801254DC_arg0;

s32 func_801254DC(void *arg0_in, void *arg1) {
  void * arg0;
    
    u8 sp38[0x20];
    u8 sp68[0x20];
    f32 sp78[3];
    u8 sp88[0x10];
    s32 sp98;
    s32 sp9C;
    M2C_UNK *var_s0;
    s32 var_s1;
    s32 var_s2;
    void *temp;
  arg0 = arg0_in;
  arg0_in = 0;

    sp98 = 0;
    var_s2 = 0;
    temp = arg0 + 0x1C0;
    if (aabbOverlaps(temp, arg1 + 0x1C0) & 0xFF) {
      u8 sp28[0x10];
        var_s0 = sp38;
        var_s1 = 0;
        do { do {
            offsetPointFromOrigin((((Rec_func_801254DC_arg1 *) arg1)->m198) + var_s1, (((Rec_func_801254DC_arg0 *) arg0)->m4) + 0x14, sp78);
            M2C_FIELD(var_s0, f32 *, var_s2 * 0x30) = sp78[0];
            var_s2 += 1;
            M2C_FIELD(var_s0, f32 *, (var_s2 - 1) * 0x30 + 4) = sp78[1];
            var_s1 += 0xC;
            M2C_FIELD(var_s0, f32 *, (var_s2 - 1) * 0x30 + 8) = sp78[2];
        } while (var_s2 < 4); } while (0);
        return segmentHitsMesh(sp38, 4, M2C_FIELD((((Rec_func_801254DC_arg0 *) arg0)->m4), s32 *, 4), 0x100, &sp98, sp68, &sp9C, sp28, sp88) & 0xFF;
    }
    return 0;
}
