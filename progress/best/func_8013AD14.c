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
s32 func_8001DC84(s32); /* matched callee */
void * func_8001EF34(s32 *, s32, s32, s32); /* matched callee */
void * func_8001FDBC(s32, s32, f32, f32, f32, s32); /* matched callee */
s32 func_80020F38(void *, s32, s32); /* matched callee */
void func_80021298(void *); /* matched callee */
M2C_UNK func_801209D0();                               /* extern */
M2C_UNK func_80120B28();                             /* extern */
M2C_UNK func_80120C38(M2C_UNK);                        /* extern */
M2C_UNK func_80120C54();                               /* extern */
M2C_UNK func_80120C8C();                               /* extern */
M2C_UNK func_80006918(M2C_UNK, void *, M2C_UNK);    /* extern */
M2C_UNK func_8001DDF0(u16, M2C_UNK);                /* extern */
M2C_UNK func_8001EC50(M2C_UNK, s32, void *);        /* extern */
M2C_UNK func_8001FE4C(void *);                      /* extern */
M2C_UNK func_800278F8(M2C_UNK);                     /* extern */
M2C_UNK func_8002798C(u16);                         /* extern */
s32 func_8002D32C(s32 *);                           /* extern */
extern M2C_UNK D_8005A464;
extern M2C_UNK D_800BCC68;
extern void *D_80117824;
extern u16 D_8011F7F4;
extern u8 D_8011F817;
extern M2C_UNK D_80121FC4;
extern M2C_UNK D_80121FC8;
extern M2C_UNK D_80121FCC;
extern s32 D_8012200C;
extern s32 D_80122010;
extern s32 D_801220D4;
extern u8 D_80122150;
extern u8 D_80122151;
extern u16 D_80122152;
extern s32 D_8012215C;

void func_8013AD14(void) {
    s32 sp18;
    f32 temp_ft0;
    s32 *temp_s0;
    s32 *var_a2;
    s32 *var_a3;
    s32 temp_v0;
    s32 var_s0;
    s32 var_s2;
    s32 var_v1;
    u16 temp_a0;
    u16 temp_a0_2;
    u16 temp_v1;
    void *temp_s4;
    void *temp_v0_2;
    void *temp_v0_3;

    var_a3 = &sp18;
    var_a2 = &D_801220D4;
    __repair_rows: {
        M2C_FIELD(var_a3, s32 *, 0) = M2C_FIELD(var_a2, s32 *, 0);
        M2C_FIELD(var_a3, s32 *, 4) = (s32) M2C_FIELD(var_a2, s32 *, 4);
        M2C_FIELD(var_a3, s32 *, 8) = (s32) M2C_FIELD(var_a2, s32 *, 8);
        M2C_FIELD(var_a3, s32 *, 0xC) = (s32) M2C_FIELD(var_a2, s32 *, 0xC);
        var_a2 += 0x10;
        var_a3 += 0x10;
    }
if (var_a2 != (&D_801220D4 + 0x60)) goto __repair_rows;
    *var_a3 = *var_a2;
    temp_s4 = M2C_FIELD(D_80117824, M2C_UNK **, 0x24);
    temp_v0 = func_80000460();
    temp_a0 = M2C_FIELD(temp_s4, u16 *, 0);
    M2C_FIELD(temp_s4, s32 *, 4) = temp_v0;
    if (temp_a0 < 5U) {
        temp_s0 = *(s32 *)((temp_a0 * 4) + D_8012215C);
        temp_v0_2 = func_8001EF34(temp_s0, 0, 0, 1);
        M2C_FIELD(temp_v0, M2C_UNK **, 4) = temp_v0_2;
        func_80020F38(&D_800BCC68, 0, M2C_FIELD(temp_v0_2, s32 *, 0xC));
        M2C_FIELD(temp_v0, s32 *, 8) = func_8002D32C(temp_s0);
        func_801209D0();
        return;
    }
    temp_v0_3 = func_8001FDBC(0xFEEF, 0x1F000028, 0.0f, 0.0f, 0.0f, 0);
    M2C_FIELD(temp_v0_3, s32 *, 0x120) = 0x1F000036;
    M2C_FIELD(temp_v0_3, M2C_UNK **, 0xA0) = &D_8005A464;
    M2C_FIELD(temp_v0_3, f32 *, 0xE4) = 0.8f;
    M2C_FIELD(temp_v0_3, f32 *, 0xE0) = 0.8f;
    M2C_FIELD(temp_v0, M2C_UNK **, 4) = func_8001EF34(NULL, 0, 0, 0);
    M2C_FIELD(temp_v0, f32 *, 0x68) = *(f32 *)(&D_80121FC4 + (M2C_FIELD(temp_s4, u16 *, 2) * 0xC));
    var_s2 = 4;
    M2C_FIELD(temp_v0, f32 *, 0x6C) = *(f32 *)(&D_80121FC8 + (M2C_FIELD(temp_s4, u16 *, 2) * 0xC));
    var_s0 = 1;
    M2C_FIELD(temp_v0, f32 *, 0x70) = *(f32 *)(&D_80121FCC + (M2C_FIELD(temp_s4, u16 *, 2) * 0xC));
    var_v1 = 1 & 0xFFFF;
loop_6:
    if (var_v1 != 2) {
        if (var_v1 < 3) {
            if (var_v1 != 1) {
                func_80120B28();
                return;
            }
            if (!(var_s2 & 0xFFFF)) {
                func_80120B28();
                return;
            }
            goto block_26;
        }
        if (var_v1 == 3) {
            var_s0 &= -((var_s2 & 0xFFFF) != 0);
            goto block_26;
        }
        if (var_v1 != 4) {
            func_80120B28();
            return;
        }
        func_80120B28(D_8011F817);
        return;
    }
    if (!(var_s2 & 0xFFFF)) {
        func_80120B28();
        return;
    }
block_26:
    temp_ft0 = M2C_FIELD(temp_v0, f32 *, 0x6C) + 24.32f;
    var_s2 -= 1;
    M2C_FIELD(temp_v0, f32 *, 0x6C) = temp_ft0;
    if ((D_8012200C != 0) && (D_80122010 == M2C_FIELD(temp_s4, u16 *, 2)) && (var_s0 & 0xFFFF) && ((*(&D_80121FC8 + (D_80122010 * 0xC)) + (2.0f * 24.32f)) < temp_ft0)) {
        temp_v1 = M2C_FIELD(temp_s4, u16 *, 0);
        if ((s32) temp_v1 < 4) {
            if (temp_v1 == 0) {
                if (temp_v1 != 0) {
                    func_80120C54();
                    return;
                }
                func_8001DC84(0x6F);
                func_80120C38(6);
                return;
            }
            func_8001DDF0(D_8011F7F4, 1);
            func_8001DC84(0x6E);
            func_80120C38(8);
            return;
        }
        if (temp_v1 == 4) {
            func_8001DDF0(D_8011F7F4, 0x15);
            func_8001DC84(0x76);
            func_80006918(0x10, (D_80122010 * 0xC) + &D_80121FC4, 2);
            func_80120C8C();
            return;
        }
        func_80120C54();
        return;
    }
    func_8001EC50(0, temp_v0 + 0x68, M2C_FIELD(temp_v0, M2C_UNK **, 4) + 0x14);
    if (temp_v0_3 != NULL) {
        M2C_FIELD(temp_v0_3, f32 *, 0xA4) = (f32) M2C_FIELD(temp_v0, f32 *, 0x68);
        M2C_FIELD(temp_v0_3, f32 *, 0xA8) = (f32) (M2C_FIELD(temp_v0, f32 *, 0x6C) + 35.84f);
        M2C_FIELD(temp_v0_3, f32 *, 0xAC) = (f32) M2C_FIELD(temp_v0, f32 *, 0x70);
    }
    func_800278F8(1);
    var_v1 = var_s0 & 0xFFFF;
    if (!(var_s0 & 0xFFFF)) {
        if (0 != 0) {
            func_80021298(NULL);
        }
        if (temp_v0_3 != NULL) {
            func_8001FE4C(temp_v0_3);
        }
        D_80122151 &= ~(1 << M2C_FIELD(temp_s4, u16 *, 2));
        func_800278F8(7);
        temp_a0_2 = M2C_FIELD(temp_s4, u16 *, 2);
        D_80122150 &= ~(1 << temp_a0_2);
        D_80122152 -= 1;
        func_8002798C(temp_a0_2);
        return;
    }
    goto loop_6;
}
