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

void func_80000580(void *, u8); /* matched callee */
void func_80000888(void *, s32); /* matched callee */
void func_80000A3C(void *, s16, s32); /* matched callee */
void func_80004C88(void *, f32); /* matched callee */
s32 func_8001719C(void *, void *); /* matched callee */
void func_8001EC50(s32, void *, void *); /* matched callee */
s32 func_8001FE4C(void *); /* matched callee */
void * func_800277D0(void *, s32, s32, s32, s32, s32, s32); /* matched callee */
M2C_UNK func_80120E34();                               /* extern */
M2C_UNK func_80120EE8(void *, u16);                    /* extern */
M2C_UNK func_80120EFC();                               /* extern */
M2C_UNK func_80120F48();                               /* extern */
M2C_UNK func_80004FB0(void *, f32, M2C_UNK, M2C_UNK); /* extern */
M2C_UNK func_8000C88C(M2C_UNK, void *, M2C_UNK, M2C_UNK); /* extern */
M2C_UNK func_80016E90(void *, s32, void *, M2C_UNK *); /* extern */
M2C_UNK func_80018990(void *, s32 *, M2C_UNK *, M2C_UNK *, f32 *); /* extern */
f64 func_800536D0();                /* extern */
M2C_UNK func_801204A0(void *);                      /* extern */
M2C_UNK func_801205E0(void *, u16);                 /* extern */
extern s32 D_8009E928;
extern u8 D_8011F817;
extern M2C_UNK func_80003304;
extern M2C_UNK func_801223C0;
extern M2C_UNK func_80125678;
extern M2C_UNK func_80125F18;
extern M2C_UNK func_80127AEC;

void func_80110D08(void *arg0) {
    s32 spA8;
    M2C_UNK sp20;
    M2C_UNK sp30;
    M2C_UNK sp90;
    f32 spA0;
    s32 spB0;
    f32 temp_fs0;
    f32 temp_fs0_2;
    f32 var_fs0;
    s32 var_v0;
    s32 var_v1;
    u16 *temp_v1;
    u16 *temp_v1_2;
    void *temp_s0;
    void *temp_s0_2;
    void *temp_s2;
    void *temp_s3;
    void *temp_s3_2;
    void *temp_s4;

    temp_s4 = M2C_FIELD(arg0, M2C_UNK **, 0x94);
    temp_s0 = M2C_FIELD(temp_s4, M2C_UNK **, 0);
    M2C_FIELD(temp_s0, f32 *, 0x68) = (f32) M2C_FIELD(arg0, f32 *, 0xA4);
    temp_s2 = temp_s0 + 0x68;
    M2C_FIELD(temp_s0, f32 *, 0x6C) = (f32) M2C_FIELD(arg0, f32 *, 0xA8);
    M2C_FIELD(temp_s0, f32 *, 0x70) = (f32) M2C_FIELD(arg0, f32 *, 0xAC);
    func_8001EC50(0, temp_s2, M2C_FIELD(temp_s0, s32 *, 4) + 0x14);
    temp_s3 = temp_s0 + 0x1C0;
    func_80016E90(temp_s0 + 0x1A8, M2C_FIELD(temp_s0, s32 *, 4) + 0x14, temp_s3, &sp30);
    func_80000580(temp_s0, 0U);
    func_80000888(temp_s0, 0);
    spB0 = 0;
    func_80018990(temp_s0, &spB0, &sp90, &sp20, &spA0);
    if (spB0 != 0) {
        M2C_FIELD(temp_s0, f32 *, 0x68) = (f32) (M2C_FIELD(temp_s0, f32 *, 0x68) + spA0);
        M2C_FIELD(temp_s0, f32 *, 0x70) = (f32) (M2C_FIELD(temp_s0, f32 *, 0x70) + spA8);
        temp_fs0 = (f32) func_800536D0((f64) M2C_FIELD(arg0, f32 *, 0xF4), (f64) M2C_FIELD(arg0, f32 *, 0xFC), temp_s3);
        *M2C_FIELD(func_800277D0(&func_80003304, 0, 0, 0xFA, 0x800, 0, 0), f32 **, 0x24) = 76.8f;
        func_800277D0((M2C_UNK *)((s8 *)&func_801223C0 + 0x148), 0, 0, 0xFA, 0x800, 0, 0);
        func_8000C88C(0x80, temp_s2, 0x45200000, 0x46C80000);
        func_801204A0(temp_s2);
        func_80004FB0(temp_s2, temp_fs0 + 3.1415925f, 9, 0);
        func_80120EFC();
        return;
    }
    temp_s0_2 = M2C_FIELD(temp_s4, M2C_UNK **, 4);
    if (func_8001719C(temp_s3, temp_s0_2 + 0x1C0) & 0xFF) {
        temp_s3_2 = *(&func_80125678 + 0x178 + (M2C_FIELD(temp_s0_2, s32 *, 0x1EC) * 4));
        temp_fs0_2 = (f32) func_800536D0((f64) M2C_FIELD(arg0, f32 *, 0xF4), (f64) M2C_FIELD(arg0, f32 *, 0xFC));
        *M2C_FIELD(func_800277D0(&func_80003304, 0, 0, 0xFA, 0x800, 0, 0), f32 **, 0x24) = 51.2f;
        func_8000C88C(0x80, temp_s2, 0x45200000, 0x46C80000);
        func_801204A0(temp_s2);
        func_80004FB0(temp_s2, temp_fs0_2 + 3.1415925f, 0xC, 0);
        var_fs0 = temp_fs0_2 - M2C_FIELD(temp_s0_2, f32 *, 0x78);
        if (var_fs0 > 3.1415925f) {
            do {
                var_fs0 -= 6.283185f;
            } while (var_fs0 > 3.1415925f);
        }
        if (var_fs0 <= -3.1415925f) {
            do {
                var_fs0 += 6.283185f;
            } while (var_fs0 <= -3.1415925f);
        }
        if (M2C_FIELD(&func_80127AEC, u16 *, 0x302) != 0) {
            if (temp_s0_2 == D_8009E928) {
                func_80120E34();
                return;
            }
            func_801205E0(temp_s0_2, *(&func_80125F18 + 0x16E + (D_8011F817 * 2)));
            var_v0 = 1;
            if (!(var_fs0 <= -1.0471975f)) {
                var_v0 = 0;
            }
            var_v1 = 1;
            if (!(var_fs0 >= 1.0471975f)) {
                var_v1 = 0;
            }
            if ((var_v0 | var_v1) != 0) {
                M2C_FIELD(temp_s0_2, u16 *, 0x1A) = (u16) (M2C_FIELD(temp_s0_2, u16 *, 0x1A) | 8);
                temp_v1 = M2C_FIELD(M2C_FIELD(temp_s0_2, M2C_UNK **, 4), u16 **, 0x10);
                *temp_v1 &= 0xFFF7;
                func_80120EE8(temp_s0_2, M2C_FIELD(temp_s3_2, u16 *, 0x42));
                return;
            }
            M2C_FIELD(temp_s0_2, u16 *, 0x1A) = (u16) (M2C_FIELD(temp_s0_2, u16 *, 0x1A) | 8);
            temp_v1_2 = M2C_FIELD(M2C_FIELD(temp_s0_2, M2C_UNK **, 4), u16 **, 0x10);
            *temp_v1_2 &= 0xFFF7;
            func_80000A3C(temp_s0_2, (s16) M2C_FIELD(temp_s3_2, u16 *, 0x46), 1);
            M2C_FIELD(temp_s0_2, u16 *, 0x1A) = (u16) (M2C_FIELD(temp_s0_2, u16 *, 0x1A) | 1);
            /* Duplicate return node #22. Try simplifying control flow for better match */
            func_8001FE4C(arg0);
            func_80120F48();
            return;
        }
        func_8001FE4C(arg0);
        func_80120F48();
        return;
    }
    func_80004C88(arg0 + 0xD4, M2C_FIELD(arg0, f32 *, 0xE0) + 5.0f);
    M2C_FIELD(arg0, f32 *, 0xD4) = (f32) M2C_FIELD(arg0, f32 *, 0xA4);
    M2C_FIELD(arg0, f32 *, 0xD8) = (f32) M2C_FIELD(arg0, f32 *, 0xA8);
    M2C_FIELD(arg0, f32 *, 0xDC) = (f32) M2C_FIELD(arg0, f32 *, 0xAC);
}
