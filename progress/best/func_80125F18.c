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

s32 func_80000460(void); /* matched callee */
void func_80019BF0(void *, s32, s32, s32, s32, s32); /* matched callee */
void * func_8001EF34(s32 *, s32, s32, s32); /* matched callee */
void * func_8001FDBC(s32, s32, f32, f32, f32, s32); /* matched callee */
s32 func_80020C18(s32, s32, s32); /* matched callee */
s32 func_80020F38(void *, s32, s32); /* matched callee */
s32 func_80024844(void); /* matched callee */
void * func_800277D0(void *, s32, s32, s32, s32, s32, s32); /* matched callee */
void func_800278F8(s32); /* matched callee */
M2C_UNK func_80020958(void *, s32);                 /* extern */
M2C_UNK func_8002CAE4(s32 *, M2C_UNK, M2C_UNK);     /* extern */
M2C_UNK func_8012694C(void *, void *, M2C_UNK);     /* extern */
extern M2C_UNK D_8009E928;
extern M2C_UNK D_800BCC68;
extern void *D_80117824;
extern M2C_UNK func_80126C58;

void func_80125F18(void) {
    M2C_UNK sp20;
    s32 *temp_s0;
    void *temp_s1;
    void *temp_s3;
    void *temp_v0;
    void *temp_v0_2;
    void *temp_v0_3;
    void *temp_v0_4;

    temp_s1 = M2C_FIELD(D_80117824, M2C_UNK **, 0x24);
    temp_v0 = func_80000460();
    M2C_FIELD(temp_v0, M2C_UNK **, 0x64) = (void *) D_80117824;
    temp_s0 = M2C_FIELD(func_80024844(), s32 **, 4);
    M2C_FIELD(temp_s0, f32 *, 0x14) = -128.0f;
    M2C_FIELD(temp_s0, f32 *, 0x18) = 25.6f;
    M2C_FIELD(temp_s0, f32 *, 0x1C) = -128.0f;
    M2C_FIELD(temp_s0, f32 *, 0x20) = 128.0f;
    M2C_FIELD(temp_s0, f32 *, 0x24) = 128.0f;
    M2C_FIELD(temp_s0, f32 *, 0x28) = 128.0f;
    M2C_FIELD(temp_s0, f32 *, 0x10) = 180.992f;
    M2C_FIELD(temp_s0, s32 *, 0) |= 0x04000000;
    func_8002CAE4(temp_s0, 0x10, 0x10);
    temp_v0_2 = func_8001EF34(temp_s0, 0, 0, 1);
    M2C_FIELD(temp_v0, M2C_UNK **, 4) = temp_v0_2;
    func_80020F38(&D_800BCC68, 0, M2C_FIELD(temp_v0_2, s32 *, 0xC));
    M2C_FIELD(temp_v0, s16 *, 0x2E) = 0x100;
    M2C_FIELD(temp_v0, s32 *, 0x194) = 4;
    M2C_FIELD(temp_v0, s16 *, 0x34) = 0;
    M2C_FIELD(temp_v0, M2C_UNK **, 0x198) = &sp20;
    M2C_FIELD(temp_v0, s32 *, 0x19C) = 0;
    M2C_FIELD(temp_v0, f32 *, 0x68) = (f32) M2C_FIELD(temp_s1, f32 *, 0xC);
    M2C_FIELD(temp_v0, f32 *, 0x6C) = (f32) M2C_FIELD(temp_s1, f32 *, 0x10);
    M2C_FIELD(temp_v0, f32 *, 0x70) = (f32) M2C_FIELD(temp_s1, f32 *, 0x14);
    M2C_FIELD(temp_v0, f32 *, 0x78) = (f32) M2C_FIELD(temp_s1, f32 *, 0x18);
    temp_s3 = M2C_FIELD(D_80117824, M2C_UNK **, 0x24);
    M2C_FIELD(temp_s3, M2C_UNK **, 0x24) = temp_v0;
    M2C_FIELD(temp_s3, s32 *, 0xC) = 0;
    M2C_FIELD(temp_v0, M2C_UNK **, 0x1EC) = temp_s3;
    M2C_FIELD(temp_v0, f32 *, 0x98) = 0.25f;
    M2C_FIELD(temp_v0, f32 *, 0x1A8) = (f32) M2C_FIELD(temp_s0, f32 *, 0x14);
    M2C_FIELD(temp_v0, f32 *, 0x1AC) = (f32) M2C_FIELD(temp_s0, f32 *, 0x18);
    M2C_FIELD(temp_v0, f32 *, 0x1B0) = (f32) M2C_FIELD(temp_s0, f32 *, 0x1C);
    M2C_FIELD(temp_v0, f32 *, 0x1B4) = (f32) M2C_FIELD(temp_s0, f32 *, 0x20);
    M2C_FIELD(temp_v0, f32 *, 0x1B8) = (f32) M2C_FIELD(temp_s0, f32 *, 0x24);
    M2C_FIELD(temp_v0, s32 *, 0x1E8) = 0;
    M2C_FIELD(temp_v0, f32 *, 0x1BC) = (f32) M2C_FIELD(temp_s0, f32 *, 0x28);
    func_80019BF0(temp_v0, 0x45000000, 0x40C90FDA, 0x28, 0, 0x14);
    *((M2C_UNK *)((s8 *)&D_8009E928 + (M2C_FIELD(temp_s1, s32 *, 4) * 4))) = temp_v0;
    temp_v0_3 = func_8001FDBC(0xFEED, 0x1F000009, 0.0f, 0.0f, 0.0f, 0x404);
    M2C_FIELD(temp_v0_3, s8 *, 0x10D) = 0xF;
    M2C_FIELD(temp_v0_3, s8 *, 0x10E) = 0xF;
    M2C_FIELD(temp_v0_3, s8 *, 0x10F) = 0x1E;
    M2C_FIELD(temp_v0_3, s8 *, 0x10C) = 0x40;
    M2C_FIELD(temp_v0_3, f32 *, 0xE0) = 4.0f;
    M2C_FIELD(temp_v0_3, f32 *, 0xE4) = 4.0f;
    M2C_FIELD(temp_v0_3, f32 *, 0xA8) = 7.68f;
    M2C_FIELD(temp_v0_3, f32 *, 0xA4) = (f32) (M2C_FIELD(temp_v0, f32 *, 0x68) + 25.6f);
    M2C_FIELD(temp_v0_3, f32 *, 0xAC) = (f32) (M2C_FIELD(temp_v0, f32 *, 0x70) + 25.6f);
    M2C_FIELD(temp_v0_3, f32 *, 0xE8) = (f32) M2C_FIELD(temp_v0, f32 *, 0x78);
    temp_v0_4 = M2C_FIELD(func_800277D0(&func_80126C58, 0, 0x50000, 0xC9, 0x400, 0, 0), M2C_UNK **, 0x24);
    M2C_FIELD(temp_v0_4, M2C_UNK **, 0) = temp_v0;
    M2C_FIELD(temp_v0_4, s32 *, 4) = 0;
    M2C_FIELD(temp_v0_4, s32 *, 8) = 0;
    M2C_FIELD(temp_v0_4, s32 *, 0xC) = 0;
loop_1:
    func_800278F8(1);
    func_8012694C(temp_v0, temp_s3, 0);
    M2C_FIELD(temp_v0_3, f32 *, 0xA8) = 7.68f;
    M2C_FIELD(temp_v0_3, f32 *, 0xA4) = (f32) (M2C_FIELD(temp_v0, f32 *, 0x68) + 25.6f);
    M2C_FIELD(temp_v0_3, f32 *, 0xAC) = (f32) (M2C_FIELD(temp_v0, f32 *, 0x70) + 25.6f);
    M2C_FIELD(temp_v0_3, f32 *, 0xE8) = (f32) M2C_FIELD(temp_v0, f32 *, 0x78);
    M2C_FIELD(temp_v0_3, s8 *, 0x10C) = func_80020C18((s32) (temp_v0_3 + 0xA4), 0, 0x40);
    func_80020958(temp_v0 + 0x68, M2C_FIELD(M2C_FIELD(temp_v0, M2C_UNK **, 4), s32 *, 0xC) + 0x3A);
    goto loop_1;
}
