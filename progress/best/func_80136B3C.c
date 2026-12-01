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

s32 func_8001DC84(s32); /* matched callee */
void func_80021298(void *); /* matched callee */
void func_80021D18(s32); /* matched callee */
void * func_800277D0(void *, s32, s32, s32, s32, s32, s32); /* matched callee */
void func_800278F8(s32); /* matched callee */
void * func_80027C4C(s32, s32, void **); /* matched callee */
s32 func_8002D4AC(s32, s32); /* matched callee */
M2C_UNK func_80120994(s32, s32);                       /* extern */
M2C_UNK func_801209DC(u16, s32);                       /* extern */
M2C_UNK func_8000A2D8(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK, f32); /* extern */
s32 func_80120644(M2C_UNK);                         /* extern */
M2C_UNK func_8012073C();                            /* extern */
extern s32 func_80122154;
extern M2C_UNK D_8005D320;
extern M2C_UNK D_8005D354;
extern M2C_UNK D_8005D388;
extern M2C_UNK *D_80117818;
extern s32 D_8011781C;
extern s32 D_8011BE78;
extern s32 D_8011F7EC;
extern s32 D_8011F7F0;
extern u16 D_8011F7F6;
extern u16 D_8011F7F8;
extern u8 D_8011F817;
extern u8 D_8011FD80;
extern M2C_UNK func_8000E800;
extern M2C_UNK func_80121D48;
extern M2C_UNK func_80121F5C;

void func_80136B3C(void *arg0) {
    s32 temp_a1;
    s32 temp_v0;
    s32 temp_v0_2;
    s32 temp_v0_3;
    s32 temp_v0_4;
    s32 temp_v0_5;
    s32 temp_v0_6;

    if (M2C_FIELD(arg0, s32 *, 0xC) & 0x40) {
        temp_v0 = func_80120644(0);
        if (temp_v0 != -1) {
            M2C_FIELD(&func_80121F5C, s32 *, 0x1F0) = temp_v0;
            func_8001DC84(0xC1);
        }
    }
    if (M2C_FIELD(arg0, s32 *, 0xC) & 0x80) {
        temp_v0_2 = func_80120644(1);
        if (temp_v0_2 != -1) {
            M2C_FIELD(&func_80121F5C, s32 *, 0x1F0) = temp_v0_2;
            func_8001DC84(0xC1);
        }
    }
    if (M2C_FIELD(arg0, s32 *, 0xC) & 0x20) {
        temp_v0_3 = func_80120644(2);
        if (temp_v0_3 != -1) {
            M2C_FIELD(&func_80121F5C, s32 *, 0x1F0) = temp_v0_3;
            func_8001DC84(0xC1);
        }
    }
    if (M2C_FIELD(arg0, s32 *, 0xC) & 0x10) {
        temp_v0_4 = func_80120644(3);
        if (temp_v0_4 != -1) {
            M2C_FIELD(&func_80121F5C, s32 *, 0x1F0) = temp_v0_4;
            func_8001DC84(0xC1);
        }
    }
    if ((M2C_FIELD(arg0, s32 *, 0xC) & 0x400) && (func_80122154 > 0)) {
        temp_a1 = *(s32 *)((D_8011F817 * 4) + ((M2C_FIELD(&func_80121F5C, s32 *, 0x1F0) * 0x14) + ((M2C_UNK *)((s8 *)&func_80121D48 + 0xE8))));
        D_8011BE78 = temp_a1;
        if (*((M2C_UNK *)((s8 *)&func_80121D48 + 0x1EC + (M2C_FIELD(&func_80121F5C, s32 *, 0x1F0) * 0x24))) == 2) {
            D_8011FD80 = 1;
            func_80120994(M2C_FIELD(&func_80121F5C, s32 *, 0x1F0), temp_a1);
            return;
        }
        D_8011FD80 = 0;
        D_80117818 = &D_8005D388;
        if (D_8011FD80 != 0) {
            func_801209DC(D_8011F7F8, temp_a1);
            return;
        }
        if ((s32) D_8011F7F6 < *(s32 *)((D_8011F817 * 4) + ((M2C_FIELD(&func_80121F5C, s32 *, 0x1F0) * 0x14) + ((M2C_UNK *)((s8 *)&func_80121D48 + 0xE8))))) {
            D_80117818 = &D_8005D320;
            func_8001DC84(0xC0);
        }
        D_8011781C = 0;
        func_8000A2D8(0xEE00, 0x43200000, 0x43200000, 0x43400000, 64.0f);
        func_800277D0(&func_8000E800, 0, 0x20000, 0xFF, 0xC00, 0, 0);
        do {
            func_800278F8(1);
        } while (func_80027C4C(0x20000, -1, NULL) != NULL);
        func_80021D18(0xEE00);
        if (D_80117818 == &D_8005D354) {
            temp_v0_5 = 1 << M2C_FIELD(&func_80121F5C, s32 *, 0x1F0);
            D_8011F7EC |= temp_v0_5;
            D_8011F7F0 &= ~temp_v0_5;
            temp_v0_6 = func_8002D4AC(M2C_FIELD(M2C_FIELD(*((M2C_UNK *)((s8 *)&func_80121F5C + 0x1BC + (M2C_FIELD(&func_80121F5C, s32 *, 0x1F0) * 4))), M2C_UNK **, 4), s32 *, 0xC), 0);
            if (temp_v0_6 != 0) {
                func_80021298((void *) temp_v0_6);
            }
            func_8012073C();
            M2C_FIELD(&func_80121F5C, s32 *, 0x1F4) = -1;
            func_80122154 -= 1;
        }
        goto block_28;
    }
block_28:
    if (M2C_FIELD(arg0, s32 *, 0xC) & 0x800) {
        func_8001DC84(1);
        M2C_FIELD(&func_80121F5C, s8 *, 0x1FC) = 1;
    }
}
