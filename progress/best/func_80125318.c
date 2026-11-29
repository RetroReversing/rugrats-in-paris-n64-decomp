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

/* Warning: missing "jr $ra" in last block of func_80125318 (initial). */

void *func_80000460();                              /* extern */
M2C_UNK func_8001EC50(M2C_UNK, void *, void *);     /* extern */
void *func_8001EF34(void *, M2C_UNK, M2C_UNK, M2C_UNK); /* extern */
s32 func_80020540(M2C_UNK);                         /* extern */
M2C_UNK func_80020F38(M2C_UNK *, M2C_UNK, s32);     /* extern */
extern M2C_UNK D_800BCC68;

typedef struct {
    char pad0[0x4];
    void *m4;
    char pad8[0x60];
    f32 m68;
    f32 m6C;
    f32 m70;
    char pad74[0x4];
    f32 m78;
} Rec_func_80125318_temp_s0;
typedef struct {
    char pad0[0xC];
    s32 mC;
} Rec_func_80125318_temp_v0;
typedef struct {
    char pad0[0x14];
    f32 m14;
    f32 m18;
} Rec_func_80125318_arg0;

f32 func_80125318(void *arg0) {
    void *temp_s0;
    void *temp_v0;

    temp_s0 = func_80000460();
    temp_v0 = func_8001EF34(arg0, 0, 0, 1);
    (((Rec_func_80125318_temp_s0 *) temp_s0)->m4) = temp_v0;
    func_80020F38(&D_800BCC68, 0, (((Rec_func_80125318_temp_v0 *) temp_v0)->mC));
    (((Rec_func_80125318_temp_s0 *) temp_s0)->m68) = (f32) func_80020540(0x600);
    (((Rec_func_80125318_temp_s0 *) temp_s0)->m6C) = (f32) -(((Rec_func_80125318_arg0 *) arg0)->m18);
    (((Rec_func_80125318_temp_s0 *) temp_s0)->m70) = (f32) func_80020540(0x500);
    (((Rec_func_80125318_temp_s0 *) temp_s0)->m78) = -0.7853981f;
    func_8001EC50(0, temp_s0 + 0x68, (((Rec_func_80125318_temp_s0 *) temp_s0)->m4) + 0x14);
    return (((Rec_func_80125318_arg0 *) arg0)->m14);
}
