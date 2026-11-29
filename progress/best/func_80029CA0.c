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

s32 func_8002FE00(void); /* matched callee */
void osCreateMesgQueue(void *, s32, s32); /* matched callee */
void osStartThread(void *); /* matched callee */
void osViSetEvent(s32, s32, s16); /* matched callee */
M2C_UNK func_8002A8CC(M2C_UNK *, M2C_UNK *);        /* extern */
M2C_UNK func_8002B500();                            /* extern */
M2C_UNK osCreateThread(M2C_UNK *, M2C_UNK, M2C_UNK *, M2C_UNK, M2C_UNK *, s32); /* extern */
M2C_UNK osSetEventMesg(M2C_UNK, M2C_UNK *, M2C_UNK); /* extern */
M2C_UNK osSetTimer(M2C_UNK *, s32, s32, M2C_UNK *, s32); /* extern */
extern s32 D_80000300;
extern M2C_UNK D_80056190;
extern M2C_UNK D_80056260;
extern s32 D_800606C8;
extern s32 D_800606CC;
extern s32 D_800606D0;
extern s32 D_800606D4;
extern s32 D_800606D8;
extern s32 D_800606DC;
extern M2C_UNK D_80061CF0;
extern M2C_UNK D_80085660;
extern M2C_UNK D_8009E96F;
extern M2C_UNK D_800BC968;
extern s32 D_800BC994;
extern M2C_UNK D_800BCB48;
extern s32 D_800BCC20;
extern s32 D_800BCC24;
extern M2C_UNK *D_800BCC28;
extern s32 D_800BCC2C;
extern M2C_UNK *D_800BCC30;
extern s32 D_800BCC34;
extern M2C_UNK *D_800BCC38;
extern s32 D_800BCC3C;
extern s32 D_800BCC40;
extern s32 D_800BCC44;
extern s32 D_800BCC48;
extern s32 D_800BCC4C;
extern s32 D_800BCC58;
extern s32 D_800BCC5C;
extern M2C_UNK D_800BCC98;
extern M2C_UNK D_800BDCCF;
extern M2C_UNK D_800BFE60;
extern M2C_UNK D_800C00C0;
extern M2C_UNK D_800C01FF;
extern s32 D_800C0D88;
extern M2C_UNK D_800C2360;
extern M2C_UNK D_801126A0;
extern s32 D_8011782C;
extern M2C_UNK D_80118AC0;
extern M2C_UNK D_8011BE38;
extern M2C_UNK D_8011BE40;
extern s32 D_8011BE98;
extern M2C_UNK D_8011BEC8;
extern M2C_UNK D_8011F370;
extern M2C_UNK D_8011F9C0;
extern M2C_UNK D_8011F9C4;
extern M2C_UNK D_803B5000;
extern M2C_UNK func_8002A7B8;
extern M2C_UNK func_8002A81C;
extern M2C_UNK main;

s32 func_80029CA0(s32 arg0, s32 arg1) {
    M2C_UNK *var_a0;
    s32 temp_v0;
    s32 var_a1;
    s32 var_a2;
    s32 var_v1;
    s32 var_v1_2;

    D_800BC994 = arg0;
    D_8011BE98 = arg1;
    D_800C0D88 = arg0;
    D_8011782C = arg1;
    func_8002B500();
    var_a1 = 0;
    var_a0 = &D_801126A0;
    var_v1 = 0;
    do {
        *((M2C_UNK *)((s8 *)&D_8011BE38 + var_v1)) = var_a0;
        var_a0 += 0x2580;
        *((M2C_UNK *)((s8 *)&D_8011BE40 + var_v1)) = 1;
        var_a1 += 1;
        var_v1 += 0xC;
    } while (var_a1 < 2);
    var_a2 = 0;
    var_v1_2 = 0;
    do {
        *((M2C_UNK *)((s8 *)&D_8011F9C0 + var_v1_2)) = (var_a2 * 2) + &D_803B5000;
        *((M2C_UNK *)((s8 *)&D_8011F9C4 + var_v1_2)) = 1;
        var_v1_2 += 8;
        var_a2 += arg0 * arg1;
    } while (var_v1_2 < 0x10);
    D_800606C8 = -1;
    D_800606CC = -1;
    D_800606D0 = -1;
    D_800606D4 = -1;
    D_800606D8 = -1;
    D_800606DC = -1;
    D_800BCC20 = 1;
    D_800BCC2C = &D_80056260 - (s32) &D_80056190;
    D_800BCC30 = &D_80056260;
    D_800BCC34 = 0x1000;
    D_800BCC38 = &D_80061CF0;
    D_800BCC3C = 0x800;
    D_800BCC40 = ((u32) &D_800C01FF >> 4) * 0x10;
    D_800BCC44 = 0x400;
    temp_v0 = ((u32) &D_8009E96F >> 4) * 0x10;
    D_800BCC48 = temp_v0;
    D_800BCC4C = temp_v0 + 0x1E000;
    D_800BCC58 = ((u32) &D_800BDCCF >> 4) * 0x10;
    D_800BCC24 = 0;
    D_800BCC28 = &D_80056190;
    D_800BCC5C = 0xC00;
    osCreateMesgQueue(&D_8011BEC8, (s32) &D_800BC968, 0xA);
    osSetEventMesg(0xE, &D_8011BEC8, 5);
    osSetEventMesg(4, &D_8011BEC8, 1);
    osSetEventMesg(9, &D_8011BEC8, 2);
    osViSetEvent((s32) &D_8011BEC8, 3, 1);
    osCreateThread(&D_8011F370, 3, &func_8002A81C, 0, &D_800BFE60, 0x5A);
    osStartThread(&D_8011F370);
    if (D_80000300 == 0) {
        osCreateMesgQueue(&D_800BCB48, (s32) &D_800BCC98, 2);
        osSetTimer(&D_800C00C0, 0, 0xBEBA2, &D_800BCB48, 0);
        osCreateThread(&D_80085660, 4, &func_8002A7B8, 0, &D_800C2360, 0x55);
        osStartThread(&D_80085660);
    }
    func_8002A8CC(&main, &D_80118AC0);
    func_8002FE00();
    return 1;
}
