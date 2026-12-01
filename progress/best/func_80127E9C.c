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

s32 func_80000460();
void func_80000A10();
void func_80000A3C();
void func_80000AAC();
s32 func_8000CCA0();
s32 func_8001DDF0();
void func_8001EC50();
void * func_8001EF34();
u32 func_8001F0F0();
void func_8001F114();
void * func_8001F1A8();
s32 func_8001F2C4();
s32 func_80020F38();
s32 func_80024844();
void func_800278F8();
s32 func_8002D32C();
s32 func_80120388();
s32 func_8001F3C8();
extern s32 func_80122B50;
extern void *func_801230E0;
extern s32 D_8009E928;
extern char D_800BCC68[];
extern s32 D_800C014C;
extern void *D_80117824;
extern u16 D_8011F7F4;
extern s32 func_80123014;
extern s32 func_801230F8;

void func_80127E9C(void) {
    s32 unset_v0;
    s32 *temp_v0;
    s32 temp_s2;
    s32 temp_v0_3;
    u16 *temp_s1;
    void *temp_s0;
    void *temp_v0_2;

    temp_s2 = func_80000460();
    temp_v0 = func_80024844();
    temp_v0_2 = func_8001EF34(temp_v0, 0, 0, 1);
    M2C_FIELD(temp_s2, s32 **, 4) = temp_v0_2;
    func_80020F38(D_800BCC68, 0, M2C_FIELD(temp_v0_2, s32 *, 0xC));
    M2C_FIELD(temp_s2, s32 *, 8) = func_8002D32C(temp_v0);
    temp_s1 = &D_8011F7F4 - 0x18;
    temp_v0_3 = func_8000CCA0((s32) D_8011F7F4);
    M2C_FIELD(temp_s2, s32 *, 0x24) = temp_v0_3;
    func_8001F114(func_8001F0F0(temp_v0_3, 2));
    func_801230E0 = unset_v0;
    M2C_FIELD(temp_s2, s16 *, 0x34) = 0;
    M2C_FIELD(temp_s2, s32 *, 0x68) = 0;
    M2C_FIELD(temp_s2, f32 *, 0x6C) = 25.6f;
    M2C_FIELD(temp_s2, f32 *, 0x70) = 1024.0f;
    M2C_FIELD(temp_s2, f32 *, 0x78) = 3.1415925f;
    func_8001EC50(0, temp_s2 + 0x68, M2C_FIELD(temp_s2, s32 **, 4) + 0x14);
    D_8009E928 = temp_s2;
    *M2C_FIELD(D_80117824, s32 **, 0x24) = temp_s2;
    func_80000A10(1);
    M2C_FIELD(temp_s2, s32 *, 0x10) = (s32) unset_v0;
    M2C_FIELD(temp_s2, s32 **, 0x14) = &func_80122B50;
    M2C_FIELD(&func_801230F8, s8 *, 0x22) = 0;
    func_80000A3C((void *) temp_s2, 0, 1);
    temp_s0 = M2C_FIELD(M2C_FIELD(temp_s2, s32 **, 4), s32 **, 0x10);
    if ((M2C_FIELD(temp_s0, s32 *, 0xC) == func_8001F1A8(func_801230E0, 0x120002U)) && (D_800C014C & 0x400) && !(M2C_FIELD(temp_s1, s32 *, 0) & 0x100)) {
        func_8001DDF0((s32) M2C_FIELD(temp_s1, u16 *, 0x18), 0x21);
        func_80000A3C((void *) temp_s2, 0x100, 1);
    }
    func_80000AAC((s8 *) temp_s2);
    if ((M2C_FIELD(temp_s0, s32 *, 0xC) != 0) && !(func_8001F3C8(temp_s0) & 0xFF)) {
        func_8001F2C4(temp_s0);
    }
    M2C_FIELD(temp_s2, f32 *, 0x78) = (f32) (3.1415925f - ((M2C_FIELD(&func_80123014, f32 *, 0xDC) / 448.0f) * 0.4363323f));
    func_8001EC50(0, temp_s2 + 0x68, M2C_FIELD(temp_s2, s32 **, 4) + 0x14);
    func_800278F8(1);
    func_80120388();
}
