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
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */

s32 func_801231B8();
s32 func_80123368();
s32 func_80000580();
s32 func_8001DC84();
s32 func_8001EC50();
s32 func_800278F8();
extern void *D_80117824;
extern s32 func_801253D4;
extern s32 func_801254DC;

void func_80133D00(void) {
    f32 __repair_pin_0 = 640.0f;
    s32 sp13C;
    s32 sp140;
    
    
    
    
    u8 sp10[0x60];
    u8 sp70[0xC0];
    f32 spD0[24];
    
    f32 sp190[2];
    s32 sp198;
    char *var_a0;
    char *var_v1;
    f32 temp_fv0;
    f32 var_fs0;
    s32 temp_a1;
    s32 var_t0;
    s32 var_t0_2;
    s32 var_t1;
    s32 var_v0;
    s32 var_v1_2;
    void *temp_v0;
    s8 *temp;

    temp = (s8 *)&func_801253D4;
    *(*(void ***)((s8 *)D_80117824 + 0x24)) = (*(s32 **)(temp + 0xE0));
    (*(s16 *)((s8 *)(*(s32 **)((s8 *)&func_801253D4 + 0xE0)) + 0x34)) = 0;
    (*(s32 *)((s8 *)(*(s32 **)((s8 *)&func_801253D4 + 0xE0)) + 0x194)) = 8;
    (*(s32 **)((s8 *)(*(s32 **)((s8 *)&func_801253D4 + 0xE0)) + 0x198)) = sp10;
    (*(s32 *)((s8 *)(*(s32 **)((s8 *)&func_801253D4 + 0xE0)) + 0x19C)) = 0;
    (*(f32 *)((s8 *)(*(s32 **)((s8 *)&func_801253D4 + 0xE0)) + 0x1A8)) = -166.4f;
    (*(f32 *)((s8 *)(*(s32 **)((s8 *)&func_801253D4 + 0xE0)) + 0x1AC)) = -166.4f;
    (*(f32 *)((s8 *)(*(s32 **)((s8 *)&func_801253D4 + 0xE0)) + 0x1B0)) = 76.8f;
    (*(f32 *)((s8 *)(*(s32 **)((s8 *)&func_801253D4 + 0xE0)) + 0x1B4)) = 166.4f;
    (*(f32 *)((s8 *)(*(s32 **)((s8 *)&func_801253D4 + 0xE0)) + 0x1B8)) = 166.4f;
    (*(f32 *)((s8 *)(*(s32 **)((s8 *)&func_801253D4 + 0xE0)) + 0x1BC)) = 76.8f;
    spD0[0] = 0.0f;
    spD0[1] = 256.0f;
    spD0[2] = 0;
    spD0[3] = 128.0f;
    spD0[4] = 256.0f;
    spD0[5] = 0;
    spD0[6] = 128.0f;
    spD0[7] = 76.8f;
    spD0[8] = 0;
    spD0[9] = 0;
    spD0[10] = 76.8f;
    spD0[11] = 0;
    spD0[12] = 0;
    spD0[13] = 256.0f;
    spD0[14] = -76.8f;
    spD0[15] = 128.0f;
    spD0[16] = 256.0f;
    spD0[17] = -76.8f;
    spD0[18] = 128.0f;
    var_fs0 = spD0[0];
    spD0[19] = 76.8f;
    spD0[20] = -76.8f;
    spD0[21] = 0;
    spD0[23] = -76.8f;
    loop_top_1:
    {
      u8 sp130[0xC]; spD0[22] = 76.8f;
    func_8001DC84(0xB8);
    func_80000580((*(s32 **)((s8 *)&func_801253D4 + 0xE0)), 0);
    /*__repair_loop_weight*/do {do {do { var_t0 = 0; } while (0);} while (0);} while (0);
    var_t1 = 0;
    sp190[1] = 25600.0f;
    do { do {
        temp_v0 = (void *)(var_t1); temp_v0 = (void *)((char *)temp_v0 + (s32)((*(s32 **)((s8 *)(*(s32 **)((s8 *)&func_801253D4 + 0xE0)) + 0x198))));
        (*(f32 *)((s8 *)((char *)((u8 *)sp10 + var_t0 * 12)) + 0x60)) = (f32) (*(f32 *)((s8 *)temp_v0 + 0));
        (*(f32 *)((s8 *)((char *)((u8 *)sp10 + var_t0 * 12)) + 0x64)) = (f32) (*(f32 *)((s8 *)temp_v0 + 4));
        temp_a1 = (*(s32 *)((s8 *)temp_v0 + 8));
        (*(s32 *)((s8 *)((char *)((u8 *)sp10 + var_t0 * 12)) + 0x68)) = temp_a1;
        if ((*(f32 *)((s8 *)((char *)((u8 *)sp70 + (var_t0 + 1) * 12)) + 4)) < sp190[1]) {
            sp190[0] = (*(f32 *)((s8 *)((char *)((u8 *)sp10 + var_t0 * 12)) + 0x60));
            sp190[1] = (*(f32 *)((s8 *)((char *)((u8 *)sp10 + var_t0 * 12)) + 0x64));
            sp198 = (*(s32 *)((s8 *)((char *)((u8 *)sp10 + var_t0 * 12)) + 0x68));
        }
        var_t0 += 1;
        var_t1 += 0xC;
    } while (var_t0 < 8); } while (0);
    var_a0 = sp130;
    var_t0_2 = 0;
    var_v1 = spD0; }
    if (0) goto loop_top_1;
    loop_top:
    {
        (*(f32 *)((s8 *)var_a0 + 0)) = (f32) ((*(f32 *)((s8 *)var_v1 + 0)) + sp190[0]);
        (*(f32 *)((s8 *)var_a0 + 4)) = (f32) (*(f32 *)((s8 *)var_v1 + 4));
        temp_fv0 = (*(f32 *)((s8 *)var_v1 + 8)) - (__repair_pin_0 = 640.0f);
        var_t0_2 += 1;
        var_v1 += 0xC;
        (*(f32 *)((s8 *)var_a0 + 8)) = temp_fv0;
        var_a0 += 0xC;
    }
    if (var_t0_2 < 8) goto loop_top;
    var_v0 = 1;
    if (!(var_fs0 >= 3.1415925f)) {
        var_v0 = 0;
    }
    var_v1_2 = 1;
    if (!(var_fs0 < 3.1590457f)) {
        var_v1_2 = 0;
    }
    if (var_v0 & var_v1_2) {
        func_8001DC84(0xB8, temp_a1);
    }
    if (var_fs0 >= 6.283185f) {
        func_8001DC84(0xB8);
        ;
        return;
    }
    if ((*(u8 *)((s8 *)&func_801254DC + 4)) == 0) {
        var_fs0 += 0.017453292f;
    }
    (*(f32 *)((s8 *)(*(s32 **)((s8 *)&func_801253D4 + 0xE0)) + 0x7C)) = var_fs0;
    func_8001EC50(0, (*(s32 **)((s8 *)&func_801253D4 + 0xE0)) + 0x68, (*(s32 *)((s8 *)(*(s32 **)((s8 *)&func_801253D4 + 0xE0)) + 4)) + 0x14);
    (*(f32 *)((s8 *)&func_801253D4 + 0x100)) = sp13C;
    (*(f32 *)((s8 *)&func_801253D4 + 0x104)) = sp140;
    (*(f32 *)((s8 *)&func_801254DC + 0)) = sp140;
    (*(f32 *)((s8 *)&func_801253D4 + 0xF4)) = sp140;
    (*(f32 *)((s8 *)&func_801253D4 + 0xF8)) = sp140;
    (*(f32 *)((s8 *)&func_801253D4 + 0xFC)) = sp140;
    func_800278F8(1);
    ;
}
