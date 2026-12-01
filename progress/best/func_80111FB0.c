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
void func_80000580(void *, u8); /* matched callee */
void func_80000A3C(void *, s16, s32); /* matched callee */
void func_8000C0F8(void *, void *, s32, void *); /* matched callee */
s32 func_800190D8(void *, void *, void *, u32 *, u32 *); /* matched callee */
s32 func_8001DC84(s32); /* matched callee */
void func_8001EC50(s32, void *, void *); /* matched callee */
void * func_8001EF34(s32 *, s32, s32, s32); /* matched callee */
void func_800278F8(s32); /* matched callee */
void func_8002798C(void); /* matched callee */
M2C_UNK func_8012207C();                               /* extern */
M2C_UNK func_801220D0();                               /* extern */
M2C_UNK func_80122184(void *, u16);                    /* extern */
M2C_UNK func_80122208(void *, M2C_UNK *, M2C_UNK);     /* extern */
M2C_UNK func_80122238(void *, M2C_UNK *, M2C_UNK);     /* extern */
M2C_UNK func_8012224C();                         /* extern */
M2C_UNK func_801222BC();                               /* extern */
M2C_UNK func_80004FB0(f32 *, f32, M2C_UNK, M2C_UNK); /* extern */
M2C_UNK func_80016E90(s32, void *, s32, M2C_UNK *); /* extern */
M2C_UNK func_801205E0(void *, u16);                 /* extern */
extern M2C_UNK D_8009E928;
extern void *D_80117824;
extern u8 D_8011F817;
extern M2C_UNK func_80125678;
extern M2C_UNK func_80125F18;
extern M2C_UNK func_80127AEC;

void func_80111FB0(void) {
    s32 spF8;
    s32 spFC;
    s32 sp100;
    M2C_UNK sp18;
    M2C_UNK sp28;
    M2C_UNK sp88;
    f32 spB8;
    f32 spBC;
    f32 spC0;
    M2C_UNK spC8;
    s32 sp108;
    s32 sp10C;
    s32 sp110;
    s32 sp118;
    s32 sp11C;
    s32 sp120;
    s32 sp128;
    s32 sp12C;
    s32 sp130;
    s32 sp138;
    s32 sp13C;
    s32 sp140;
    u32 sp148;
    u32 sp14C;
    f32 var_fs0;
    s32 *temp_v0;
    s32 temp_s1;
    s32 var_s2;
    s32 var_v0;
    s32 var_v0_2;
    s32 var_v1;
    u16 *temp_v1;
    u16 *temp_v1_2;
    u32 temp_s4;
    void *temp_a1;
    void *temp_a1_2;
    void *temp_a2;
    void *temp_a2_2;
    void *temp_s1_2;
    void *temp_s3;
    void *var_s0;

    temp_a1 = &func_80127AEC + 0x184;
    sp108 = M2C_FIELD(&func_80127AEC, s32 *, 0x184);
    sp10C = M2C_FIELD(temp_a1, s32 *, 4);
    sp110 = M2C_FIELD(temp_a1, s32 *, 8);
    temp_a1_2 = &func_80127AEC + 0x190;
    sp118 = M2C_FIELD(&func_80127AEC, s32 *, 0x190);
    sp11C = M2C_FIELD(temp_a1_2, s32 *, 4);
    sp120 = M2C_FIELD(temp_a1_2, s32 *, 8);
    temp_a2 = &func_80127AEC + 0x19C;
    sp128 = M2C_FIELD(&func_80127AEC, s32 *, 0x19C);
    sp12C = M2C_FIELD(temp_a2, s32 *, 4);
    sp130 = M2C_FIELD(temp_a2, s32 *, 8);
    temp_a2_2 = &func_80127AEC + 0x1A8;
    sp138 = M2C_FIELD(&func_80127AEC, s32 *, 0x1A8);
    sp13C = M2C_FIELD(temp_a2_2, s32 *, 4);
    sp140 = M2C_FIELD(temp_a2_2, s32 *, 8);
    temp_v0 = M2C_FIELD(D_80117824, s32 **, 0x24);
    temp_s3 = M2C_FIELD(temp_v0, M2C_UNK **, 0);
    temp_s4 = M2C_FIELD(temp_v0, u32 *, 4);
    temp_s1 = func_80000460();
    M2C_FIELD(temp_s1, M2C_UNK **, 4) = func_8001EF34(NULL, 0, 0, 0);
    *M2C_FIELD(D_80117824, s32 **, 0x24) = temp_s1;
    M2C_FIELD(temp_s1, s32 *, 0x194) = 4;
    M2C_FIELD(temp_s1, M2C_UNK **, 0x198) = &sp88;
    M2C_FIELD(temp_s1, s32 *, 0x19C) = 0;
    M2C_FIELD(temp_s1, f32 *, 0x68) = (f32) M2C_FIELD(temp_s3, f32 *, 0x68);
    M2C_FIELD(temp_s1, f32 *, 0x6C) = (f32) M2C_FIELD(temp_s3, f32 *, 0x6C);
    M2C_FIELD(temp_s1, f32 *, 0x70) = (f32) M2C_FIELD(temp_s3, f32 *, 0x70);
    M2C_FIELD(temp_s1, f32 *, 0x1A8) = -256.0f;
    M2C_FIELD(temp_s1, f32 *, 0x1AC) = 25.6f;
    M2C_FIELD(temp_s1, f32 *, 0x1B0) = 768.0f;
    M2C_FIELD(temp_s1, f32 *, 0x1B4) = 256.0f;
    M2C_FIELD(temp_s1, f32 *, 0x1B8) = 2816.0f;
    M2C_FIELD(temp_s1, f32 *, 0x1BC) = 1152.0f;
    M2C_FIELD(temp_s1, f32 *, 0x78) = (f32) M2C_FIELD(temp_s3, f32 *, 0x78);
    func_8001EC50(0, temp_s1 + 0x68, M2C_FIELD(temp_s1, M2C_UNK **, 4) + 0x14);
    var_s0 = M2C_FIELD(&D_8009E928, M2C_UNK **, 0);
    var_s2 = 0;
    if (temp_s3 == var_s0) {
        var_s0 = M2C_FIELD(&D_8009E928, M2C_UNK **, 4);
    }
loop_3:
    func_80000580((void *) temp_s1, 0U);
    func_80016E90(temp_s1 + 0x1A8, M2C_FIELD(temp_s1, M2C_UNK **, 4) + 0x14, temp_s1 + 0x1C0, &sp28);
    if (func_800190D8((void *) temp_s1, var_s0, &sp18, &sp148, &sp14C) & 0xFF) {
        var_fs0 = M2C_FIELD(temp_s3, f32 *, 0x78) - M2C_FIELD(var_s0, f32 *, 0x78);
        temp_s1_2 = *((M2C_UNK *)((s8 *)&func_80125678 + 0x178 + (M2C_FIELD(var_s0, s32 *, 0x1EC) * 4)));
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
        if ((M2C_FIELD(&func_80127AEC, u16 *, 0x300) == 0) && (var_s0 == M2C_FIELD(&D_8009E928, M2C_UNK **, 0))) {
            func_8012207C();
            return;
        }
        var_v0 = 1 & 0xFF;
        if (M2C_FIELD(&func_80127AEC, u16 *, 0x302) == 0) {
            var_v0 = 1 & -((s32) var_s0 == (s32) M2C_FIELD(&D_8009E928, M2C_UNK **, 0)) & 0xFF;
        }
        if (var_v0 != 0) {
            if (var_s0 == M2C_FIELD(&D_8009E928, M2C_UNK **, 0)) {
                func_801220D0();
                return;
            }
            func_801205E0(var_s0, *((M2C_UNK *)((s8 *)&func_80125F18 + 0x164 + (D_8011F817 * 2))));
            var_v0_2 = 1;
            if (!(var_fs0 <= -1.0471975f)) {
                var_v0_2 = 0;
            }
            var_v1 = 1;
            if (!(var_fs0 >= 1.0471975f)) {
                var_v1 = 0;
            }
            if ((var_v0_2 | var_v1) != 0) {
                M2C_FIELD(var_s0, u16 *, 0x1A) = (u16) (M2C_FIELD(var_s0, u16 *, 0x1A) | 8);
                temp_v1 = M2C_FIELD(M2C_FIELD(var_s0, M2C_UNK **, 4), u16 **, 0x10);
                *temp_v1 &= 0xFFF7;
                func_80122184(var_s0, M2C_FIELD(temp_s1_2, u16 *, 0x42));
                return;
            }
            M2C_FIELD(var_s0, u16 *, 0x1A) = (u16) (M2C_FIELD(var_s0, u16 *, 0x1A) | 8);
            temp_v1_2 = M2C_FIELD(M2C_FIELD(var_s0, M2C_UNK **, 4), u16 **, 0x10);
            *temp_v1_2 &= 0xFFF7;
            func_80000A3C(var_s0, (s16) M2C_FIELD(temp_s1_2, u16 *, 0x46), 1);
            M2C_FIELD(var_s0, u16 *, 0x1A) = (u16) (M2C_FIELD(var_s0, u16 *, 0x1A) | 1);
            goto block_26;
        }
block_26:
        if (temp_s4 != 0xE) {
            if (temp_s4 < 0xFU) {
                if (temp_s4 != 0xB) {
                    func_8012224C(temp_s3);
                    return;
                }
                func_8000C0F8(temp_s3, &spC8, 0xB, &sp128);
                func_8012224C();
                return;
            }
            if (temp_s4 != 0x16) {
                if (temp_s4 != 0x19) {
                    func_8012224C(temp_s3);
                    return;
                }
                func_80122238(temp_s3, &spC8, 0x19);
                return;
            }
            func_80122208(temp_s3, &spC8, 0x16);
            return;
        }
        func_8000C0F8(temp_s3, &spC8, 0xE, &sp138);
        spB8 = spF8;
        spBC = spFC;
        spC0 = sp100;
        func_8001DC84(0x93);
        func_80004FB0(&spB8, M2C_FIELD(temp_s3, f32 *, 0x78) + -1.5707963f, 9, 3);
        func_801222BC();
        return;
    }
    func_800278F8(1);
    var_s2 += 1;
    if ((u32) (var_s2 & 0xFFFF) >= 3U) {
        func_8002798C();
        return;
    }
    goto loop_3;
}
