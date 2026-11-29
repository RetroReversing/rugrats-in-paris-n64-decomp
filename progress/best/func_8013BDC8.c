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

s32 func_8000CCA0(s32); /* matched callee */
M2C_UNK func_80121B18();                               /* extern */
M2C_UNK func_80121D24();                               /* extern */
M2C_UNK func_80121D2C();                             /* extern */
M2C_UNK func_80121E50(s16, void *);                    /* extern */
void *func_80000460();                              /* extern */
s32 func_80000A10(M2C_UNK);                         /* extern */
M2C_UNK func_80000A3C(void *, u16, M2C_UNK);        /* extern */
M2C_UNK func_80000AAC(void *);                      /* extern */
M2C_UNK func_80006774(M2C_UNK, void *);             /* extern */
M2C_UNK func_8000C0F8(void *, void *, s32, void *); /* extern */
M2C_UNK func_8001DC84(M2C_UNK);                     /* extern */
M2C_UNK func_8001EC50(M2C_UNK, void *, void *);     /* extern */
void *func_8001EF34(s32 *, M2C_UNK, M2C_UNK, M2C_UNK); /* extern */
M2C_UNK func_8001F2C4(void *);                      /* extern */
s32 func_8001F3C8(void *);                          /* extern */
M2C_UNK func_80020F38(M2C_UNK *, M2C_UNK, s32);     /* extern */
s32 *func_80024844(M2C_UNK *, s32);                 /* extern */
M2C_UNK func_800278F8(M2C_UNK);                     /* extern */
s32 func_8002D32C(s32 *);                           /* extern */
extern M2C_UNK func_80121F10;
extern M2C_UNK D_8008582C;
extern void *D_8009E928;
extern M2C_UNK D_800BCC68;
extern s32 D_800C0144;
extern s8 D_800C1DB8;
extern void *D_80117824;
extern s32 D_8011F7DC;
extern u16 D_8011F7F4;
extern M2C_UNK D_8011FD88;
typedef struct { f32 f0; u8 pad[8]; } Slot_80121F14;
extern Slot_80121F14 D_80121F14[];
extern M2C_UNK D_80121F18;
extern M2C_UNK D_80121F64;
extern M2C_UNK D_80121F7C;
extern M2C_UNK D_80121FC4;
extern M2C_UNK D_80121FF4;
extern M2C_UNK D_80122004;
extern s32 D_8012200C;
extern s32 D_80122010;
extern s32 D_80122014;
extern M2C_UNK D_80122140;
extern u8 D_80122151;
extern u16 D_80122154;

void func_8013BDC8(void) {
    s16 temp_a0_2;
    s32 *temp_v0_2;
    s32 *temp_v0_3;
    s32 var_s0;
    s32 var_v1;
    void *temp_a0;
    void *temp_a1;
    void *temp_s2;
    void *temp_v0;
    void *temp_v0_4;

    M2C_FIELD(&D_8008582C, s16 *, 4) = 0;
    temp_v0 = func_80000460();
    D_8009E928 = temp_v0;
    temp_v0_2 = func_80024844(&D_8011FD88, D_8011F7F4 + 1);
    M2C_FIELD(temp_v0, M2C_UNK **, 4) = func_8001EF34(temp_v0_2, 0, 0, 1);
    M2C_FIELD(temp_v0_2, f32 *, 0x10) = 256.0f;
    M2C_FIELD(temp_v0_2, s32 *, 0) |= 1;
    func_80020F38(&D_800BCC68, 0, M2C_FIELD(M2C_FIELD(temp_v0, M2C_UNK **, 4), s32 *, 0xC));
    M2C_FIELD(temp_v0, s32 *, 8) = func_8002D32C(temp_v0_2);
    M2C_FIELD(temp_v0, s32 *, 0x24) = func_8000CCA0((s32) D_8011F7F4);
    M2C_FIELD(temp_v0, f32 *, 0x68) = *(f32 *)(&func_80121F10 + ((D_8011F7F4 + 1) * 0xC));
    M2C_FIELD(temp_v0, f32 *, 0x6C) = D_80121F14[D_8011F7F4 + 1].f0;
    M2C_FIELD(temp_v0, s32 *, 0x74) = 0;
    M2C_FIELD(temp_v0, f32 *, 0x78) = 3.1415925f;
    M2C_FIELD(temp_v0, s32 *, 0x7C) = 0;
    M2C_FIELD(temp_v0, s32 *, 0x194) = 0;
    M2C_FIELD(temp_v0, f32 *, 0x70) = *(f32 *)(&D_80121F18 + ((D_8011F7F4 + 1) * 0xC));
    temp_s2 = func_80000460();
    temp_v0_3 = func_80024844(&D_8011FD88, 0x11);
    M2C_FIELD(temp_s2, M2C_UNK **, 4) = func_8001EF34(temp_v0_3, 0, 0, 1);
    *temp_v0_3 |= 1;
    func_80020F38(&D_800BCC68, 0, M2C_FIELD(M2C_FIELD(temp_s2, M2C_UNK **, 4), s32 *, 0xC));
    M2C_FIELD(temp_s2, s32 *, 8) = func_8002D32C(temp_v0_3);
    M2C_FIELD(temp_s2, s32 *, 0x194) = 0;
    M2C_FIELD(temp_v0, s32 *, 0x10) = func_80000A10(1);
    M2C_FIELD(temp_v0, M2C_UNK **, 0x208) = &D_80121FF4;
    M2C_FIELD(temp_v0, M2C_UNK **, 0x20C) = &D_80122140;
    temp_v0_4 = M2C_FIELD(D_80117824, M2C_UNK **, 0x24);
    M2C_FIELD(temp_v0_4, M2C_UNK **, 0) = temp_v0;
    M2C_FIELD(temp_v0_4, M2C_UNK **, 4) = temp_s2;
    M2C_FIELD((temp_v0_4 + 4), s32 *, 4) = 0;
    func_80000A3C(temp_v0, 0U, 1);
    if (!(D_8011F7DC & 0x100)) {
        var_v1 = 0;
        if (D_8011F7DC & 0x800) {
            var_s0 = 0 & 0xFFFF;
loop_3:
            var_v1 += 1;
            if (((s32) D_80122151 >> var_s0) & 1) {
                if (!(M2C_FIELD(temp_v0, u16 *, 0x1A) & 1)) {
                    M2C_FIELD(temp_v0, u16 *, 0x1A) = (u16) (M2C_FIELD(temp_v0, u16 *, 0x1A) | 8);
                    D_800C1DB8 = 1;
                    func_80000A3C(temp_v0, *(&D_80122004 + (var_s0 * 2)), 1);
                    D_80122010 = var_s0;
                    func_80121D24();
                    return;
                }
                goto block_7;
            }
block_7:
            var_s0 = var_v1 & 0xFFFF;
            if ((u32) (var_v1 & 0xFFFF) >= 4U) {
                func_80121D2C(D_80122151);
                return;
            }
            goto loop_3;
        }
        if ((D_800C0144 & 0x1000) && !(M2C_FIELD(temp_v0, u16 *, 0x1A) & 1)) {
            D_800C1DB8 = 1;
            M2C_FIELD(temp_v0, u16 *, 0x1A) = (u16) (M2C_FIELD(temp_v0, u16 *, 0x1A) | 8);
            func_80000A3C(temp_v0, 0x300U, 1);
            D_80122010 = 0;
            D_80122014 = 1;
            func_80121D2C();
            return;
        }
        if ((D_800C0144 & 0x2000) && !(M2C_FIELD(temp_v0, u16 *, 0x1A) & 1)) {
            D_800C1DB8 = 1;
            M2C_FIELD(temp_v0, u16 *, 0x1A) = (u16) (M2C_FIELD(temp_v0, u16 *, 0x1A) | 8);
            func_80000A3C(temp_v0, 0x200U, 1);
            D_80122010 = 1;
            D_80122014 = 2;
            func_80121D2C();
            return;
        }
        if ((D_800C0144 & 0x200) && !(M2C_FIELD(temp_v0, u16 *, 0x1A) & 1)) {
            D_800C1DB8 = 1;
            M2C_FIELD(temp_v0, u16 *, 0x1A) = (u16) (M2C_FIELD(temp_v0, u16 *, 0x1A) | 8);
            func_80000A3C(temp_v0, 0x400U, 1);
            D_80122010 = 2;
            func_80121D24();
            return;
        }
        if ((D_800C0144 & 0x100) && !(M2C_FIELD(temp_v0, u16 *, 0x1A) & 1)) {
            D_800C1DB8 = 1;
            M2C_FIELD(temp_v0, u16 *, 0x1A) = (u16) (M2C_FIELD(temp_v0, u16 *, 0x1A) | 8);
            func_80000A3C(temp_v0, 0x100U, 1);
            D_80122010 = 3;
            D_80122014 = 8;
        }
        goto block_27;
    }
block_27:
    func_80000AAC(temp_v0);
    temp_a0 = M2C_FIELD(M2C_FIELD(temp_v0, M2C_UNK **, 4), M2C_UNK **, 0x10);
    if ((M2C_FIELD(temp_a0, s32 *, 0xC) != 0) && !(func_8001F3C8(temp_a0) & 0xFF)) {
        func_8001F2C4(M2C_FIELD(M2C_FIELD(temp_v0, M2C_UNK **, 4), M2C_UNK **, 0x10));
    }
    if ((D_8012200C != 0) && (D_80122154 == 0)) {
        func_8001DC84(0x73);
        func_80006774(8, (D_80122010 * 0xC) + &D_80121FC4);
        D_8012200C = 0;
    }
    temp_a1 = M2C_FIELD(M2C_FIELD(temp_v0, M2C_UNK **, 4), M2C_UNK **, 0x10);
    if ((M2C_FIELD(temp_a1, s32 *, 0xC) != 0) && ((temp_a0_2 = M2C_FIELD(temp_v0, s16 *, 2), (((temp_a0_2 == 0x300) | (temp_a0_2 == 0x400)) != 0)) || (((temp_a0_2 == 0x200) | (temp_a0_2 == 0x100)) != 0))) {
        if ((M2C_FIELD(temp_a1, s16 *, 6) == 8) & (0 ^ 1)) {
            D_8012200C = 1;
            D_80122154 = 0;
            func_80121E50(temp_a0_2, temp_a1);
            return;
        }
        D_8012200C = 0;
        /* Duplicate return node #40. Try simplifying control flow for better match */
        func_8001EC50(0, temp_v0 + 0x68, M2C_FIELD(temp_v0, M2C_UNK **, 4) + 0x14);
        func_8000C0F8(temp_v0, M2C_FIELD(temp_s2, M2C_UNK **, 4) + 0x14, *(&D_80121F64 + (D_8011F7F4 * 4)), (D_8011F7F4 * 0xC) + &D_80121F7C);
        func_800278F8(1);
        func_80121B18();
        return;
    }
    func_8001EC50(0, temp_v0 + 0x68, M2C_FIELD(temp_v0, M2C_UNK **, 4) + 0x14);
    func_8000C0F8(temp_v0, M2C_FIELD(temp_s2, M2C_UNK **, 4) + 0x14, *(&D_80121F64 + (D_8011F7F4 * 4)), (D_8011F7F4 * 0xC) + &D_80121F7C);
    func_800278F8(1);
    func_80121B18();
}
