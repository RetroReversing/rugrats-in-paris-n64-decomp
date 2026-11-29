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

s32 func_80002E48(void); /* matched callee */
s32 func_80002EE0(void); /* matched callee */
void func_80002FB4(void); /* matched callee */
void func_8001B3B0(void); /* matched callee */
void func_8001DADC(s16); /* matched callee */
void func_8001DB38(s16); /* matched callee */
s32 func_8001ED90(void); /* matched callee */
void func_800204A0(void); /* matched callee */
void func_80025CF8(void); /* matched callee */
void func_80027A64(s32); /* matched callee */
void func_80028790(void); /* matched callee */
void func_8002B548(f32); /* matched callee */
void func_8002B564(f32); /* matched callee */
M2C_UNK func_80002C5C();                            /* extern */
M2C_UNK func_800030C8();                            /* extern */
M2C_UNK func_8000BE0C();                            /* extern */
s32 func_8000FF90();                                /* extern */
M2C_UNK func_8001D6B0();                            /* extern */
M2C_UNK func_800204C0();                            /* extern */
M2C_UNK func_800260D0(M2C_UNK, M2C_UNK *, M2C_UNK); /* extern */
M2C_UNK func_800277D0(M2C_UNK *, M2C_UNK, M2C_UNK, M2C_UNK, s32, s32, s32); /* extern */
M2C_UNK func_800286A0(M2C_UNK);                     /* extern */
M2C_UNK func_800287B8(s32);                         /* extern */
M2C_UNK func_80029CA0(M2C_UNK, M2C_UNK);            /* extern */
M2C_UNK func_8002B960(M2C_UNK);                     /* extern */
M2C_UNK func_80031460(M2C_UNK);                     /* extern */
extern M2C_UNK D_800BCC7C;
extern s16 D_800BE8C0;
extern s32 D_800BECA0;
extern f32 D_800BFE60;
extern f32 D_800BFE64;
extern s32 D_800BFE68;
extern s32 D_800BFE6C;
extern f32 D_800BFE70;
extern s32 D_800BFE74;
extern M2C_UNK D_800BFE84;
extern s32 D_800C0118;
extern s32 D_800C0140;
extern s32 D_801172B4;
extern M2C_UNK D_801177D0;
extern s16 D_8011B8DA;
extern s32 D_8011BE64;
extern s32 D_8011F7DC;
extern M2C_UNK func_8000A1A0;
extern M2C_UNK func_8001BE00;

void func_80001C30(void) {
    s32 *var_a1;
    s32 *var_a2_2;
    s32 *var_a3;
    s32 var_a0;
    s32 var_a2;
    s32 var_t0;
    s32 var_v1;
    void *temp_t0;

    func_8001B3B0();
    var_t0 = 0;
    var_a2 = 0;
    var_a1 = &D_800BECA0;
    var_a0 = 0;
    var_v1 = 0;
    D_800C0118 = 0;
    do {
        *((M2C_UNK *)((s8 *)&D_800BCC7C + var_v1)) = -1;
        *((M2C_UNK *)((s8 *)&D_801177D0 + var_a0)) = -1;
        *var_a1 = -1;
        *((M2C_UNK *)((s8 *)&D_800BFE84 + var_a2)) = -1;
        var_a2 += 0x28;
        var_a1 += 4;
        var_a0 += 0x34;
        var_t0 += 1;
        var_v1 += 0x18;
    } while (var_t0 < 2);
    func_80002E48();
    func_80029CA0(0x140, 0xF0);
    func_8001D6B0();
    func_8001DADC(0x2A);
    func_8001DB38(0x5F);
    func_8002B548(256.0f);
    func_8002B564(25600.0f);
    func_8001ED90();
    func_800286A0(4);
    func_80002EE0();
    func_800260D0(0x10001, &func_8001BE00, 0);
    D_800BFE68 = 0;
    D_800BFE6C = 0;
    D_800BFE74 = 0;
    D_800BFE60 = -1280.0f;
    D_800BFE64 = 512.0f;
    D_800BFE70 = 512.0f;
    func_800204A0();
    D_8011F7DC = 0;
    func_80002FB4();
    func_80031460(0x12C);
    func_8002B960(0xC8);
    func_800277D0(&func_8000A1A0, 0, 0x588852, 0xFF, 0x800, 0, 3);
    D_8011BE64 = 0;
    func_80002C5C();
loop_3:
    func_80028790();
loop_4:
    func_800204C0();
    D_801172B4 = D_8011BE64;
    func_800287B8(D_8011F7DC & 0x40);
    if ((D_8011B8DA >= 0) && (D_800BE8C0 > 0)) {
        var_a3 = &D_800C0140;
        if (!(D_8011F7DC & 2)) {
            var_a2_2 = (D_800BE8C0 * 0x24) + &D_800C0140;
            temp_t0 = var_a2_2 + 0x20;
            do {
                M2C_FIELD(var_a3, s32 *, 0) = M2C_FIELD(var_a2_2, s32 *, 0);
                M2C_FIELD(var_a3, s32 *, 4) = (s32) M2C_FIELD(var_a2_2, s32 *, 4);
                M2C_FIELD(var_a3, s32 *, 8) = (s32) M2C_FIELD(var_a2_2, s32 *, 8);
                M2C_FIELD(var_a3, s32 *, 0xC) = (s32) M2C_FIELD(var_a2_2, s32 *, 0xC);
                var_a2_2 += 0x10;
                var_a3 += 0x10;
            } while (var_a2_2 != temp_t0);
            *var_a3 = *var_a2_2;
        }
    }
    func_800030C8();
    if (!(D_8011F7DC & 1)) {
        D_800C0118 += 1;
        if (D_8011F7DC & 0x600) {
            func_80027A64(1);
        } else {
            func_80027A64(0);
        }
    } else if (func_8000FF90() & 0xFF) {
        goto loop_3;
    }
    func_80028790();
    func_80025CF8();
    func_8000BE0C();
    goto loop_4;
}
