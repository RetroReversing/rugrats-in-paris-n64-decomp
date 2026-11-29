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

void func_8000B528(s32); /* matched callee */
void func_8001C334(s32); /* matched callee */
s32 func_8001C35C(void); /* matched callee */
void func_8001DB94(s32); /* matched callee */
void func_8002050C(s32); /* matched callee */
void func_80021BEC(void *, s16); /* matched callee */
void func_80021CB4(s32); /* matched callee */
void * func_80021F10(s32, s32, f32, f32, s32); /* matched callee */
void func_8002A448(s8, s8, s8); /* matched callee */
M2C_UNK func_80120360();                               /* extern */
M2C_UNK func_801203B8();                               /* extern */
M2C_UNK func_80120410();                               /* extern */
M2C_UNK func_80120458();                               /* extern */
M2C_UNK func_80120460(s32);                            /* extern */
M2C_UNK func_8000BF64();                            /* extern */
M2C_UNK func_8001B368();                            /* extern */
M2C_UNK func_800278F8(M2C_UNK);                     /* extern */
M2C_UNK func_8002798C();                            /* extern */
M2C_UNK func_8003006C(M2C_UNK);                     /* extern */
M2C_UNK func_80030148(M2C_UNK);                     /* extern */
M2C_UNK func_8011FDA0(M2C_UNK);                     /* extern */
extern f32 D_800BFE60;
extern f32 D_800BFE64;
extern f32 D_800BFE68;
extern f32 D_800BFE6C;
extern f32 D_800BFE70;
extern f32 D_800BFE74;
extern s32 D_800C014C;
extern s32 D_8011F7DC;
extern s8 D_8011F939;
extern s32 D_80120568;

void func_80139CBC(void) {
    s32 unset_v0;
    func_8002A448(0, 0, 0);
    func_8001B368();
    D_800BFE60 = 23.04f;
    D_800BFE64 = 483.84f;
    D_800BFE68 = 1761.28f;
    D_800BFE6C = 23.04f;
    D_800BFE70 = -53.76f;
    D_800BFE74 = -2065.92f;
    func_80021BEC(func_80021F10(0xBABA, 0x13000000, 0.0f, -8.0f, 0), 0x12C);
    func_80021BEC(func_80021F10(0xBABA, 0x13000001, 0.0f, 56.0f, 0), 0x12C);
    func_80021BEC(func_80021F10(0xBABA, 0x13000002, 0.0f, 120.0f, 0), 0x12C);
    func_80021BEC(func_80021F10(0xBABA, 0x13000003, 0.0f, 184.0f, 0), 0x12C);
    func_80021BEC(func_80021F10(0xBABA, 0x13000004, 80.0f, -8.0f, 0), 0x12C);
    func_80021BEC(func_80021F10(0xBABA, 0x13000005, 80.0f, 184.0f, 0), 0x12C);
    func_80021BEC(func_80021F10(0xBABA, 0x13000006, 160.0f, -8.0f, 0), 0x12C);
    func_80021BEC(func_80021F10(0xBABA, 0x13000007, 160.0f, 184.0f, 0), 0x12C);
    func_80021BEC(func_80021F10(0xBABA, 0x13000008, 240.0f, -8.0f, 0), 0x12C);
    func_80021BEC(func_80021F10(0xBABA, 0x13000009, 240.0f, 56.0f, 0), 0x12C);
    func_80021BEC(func_80021F10(0xBABA, 0x1300000A, 240.0f, 120.0f, 0), 0x12C);
    func_80021BEC(func_80021F10(0xBABA, 0x1300000B, 240.0f, 184.0f, 0), 0x12C);
    func_8011FDA0(0);
    func_8002050C(3);
    func_8001DB94(unset_v0 + 6);
    func_8001C334(1);
    if (func_8001C35C() & 0xFF) {
        func_800278F8(1);
        func_80120360();
        return;
    }
    D_8011F939 = -3;
    D_8011F7DC &= ~0x100;
    if (D_800C014C & 0x400) {
        if (0x14 == 0x14) {
            func_80021CB4(0xBABB);
            func_8011FDA0(1);
            func_8003006C(0x14);
            func_80030148(0x14);
            if (1 < 5) {
                func_80120410();
                return;
            }
            func_80120460(D_80120568);
            return;
        }
        func_80021CB4(0xBABC);
        func_8011FDA0(0);
        func_8003006C(0x14);
        func_80030148(0x14);
        if (1 < 5) {
            func_80120458();
            return;
        }
        func_8000B528(D_80120568);
        goto block_14;
    }
block_14:
    if (!(D_800C014C & 0x800)) {
        func_800278F8(1);
        func_801203B8();
        return;
    }
    func_8000BF64();
    func_8002798C();
}
