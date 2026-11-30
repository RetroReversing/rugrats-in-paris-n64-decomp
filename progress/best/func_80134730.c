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
s32 func_80123B98();                               /* extern */
s32 func_80000580(void *, s32);             /* extern */
s32 func_8001EC50(s32, void *, s32);        /* extern */
s32 func_800278F8(s32);                     /* extern */
extern void *D_80117824;
extern s32 func_801253D4;
extern s32 func_801254DC;

typedef struct {
    char pad0[0x4];
    s32 m4;
    char pad8[0x2C];
    s16 m34;
    char pad36[0x3E];
    f32 m74;
    char pad78[0x120];
    void *m198;
    s32 m19C;
    char pad1A0[0x8];
    f32 m1A8;
    f32 m1AC;
    f32 m1B0;
    f32 m1B4;
    f32 m1B8;
    f32 m1BC;
} Rec_func_80134730_field4;

void func_80134730(void) {
    f32 __repair_pin_0;
    f32 __repair_pin_1;
    f32 __repair_pin_2;
    s32 *__base_func_801253D4;
    char sp10[0x60];
    f32 sp70[24];
    f32 temp_fa0;
    f32 temp_ft0;
    f32 temp_ft1;
    f32 temp_ft2;
    f32 temp_ft3;
    f32 temp_fv0;
    f32 var_fs0_entry;
    f32 var_fs2;
    s32 var_v0;
    s32 var_v1;
    void *temp_s0;
    float temp;

    var_fs2 = 0.06981317f;
    temp = 0.0f;
    var_fs0_entry = temp;
    __base_func_801253D4 = &func_801253D4;
    temp_s0 = __base_func_801253D4 + 0x100;
    *(*(void ***)((s8 *)D_80117824 + 0x24)) = (*(s32 **)((s8 *)__base_func_801253D4 + 0xE8));
    { s32 *__fence___base_func_801253D4; do { __fence___base_func_801253D4 = __base_func_801253D4; } while (0); temp_s0 = (*(s32 **)((s8 *)__fence___base_func_801253D4 + 0xE8));
    (*(s32 *)((s8 *)temp_s0 + 0x194)) = 8; }
    (((Rec_func_80134730_field4 *) *(s32 **)((s8 *)__base_func_801253D4 + 0xE8))->m1A8) = -128.0f;
    (((Rec_func_80134730_field4 *) *(s32 **)((s8 *)__base_func_801253D4 + 0xE8))->m1AC) = -204.8f;
    (((Rec_func_80134730_field4 *) *(s32 **)((s8 *)__base_func_801253D4 + 0xE8))->m1B0) = temp;
    (((Rec_func_80134730_field4 *) *(s32 **)((s8 *)__base_func_801253D4 + 0xE8))->m1B4) = 128.0f;
    (((Rec_func_80134730_field4 *) *(s32 **)((s8 *)__base_func_801253D4 + 0xE8))->m1B8) = 128.0f;
    (((Rec_func_80134730_field4 *) *(s32 **)((s8 *)__base_func_801253D4 + 0xE8))->m1BC) = 25.6f;
    (((Rec_func_80134730_field4 *) *(s32 **)((s8 *)__base_func_801253D4 + 0xE8))->m34) = 0;
    (((Rec_func_80134730_field4 *) *(s32 **)((s8 *)__base_func_801253D4 + 0xE8))->m198) = sp10;
    (((Rec_func_80134730_field4 *) *(s32 **)((s8 *)__base_func_801253D4 + 0xE8))->m19C) = 0;
    loop_goto_1:
    {
func_80000580((*(s32 **)((s8 *)__base_func_801253D4 + 0xE8)), 0);
    func_8001DC84(0xB4);
    temp_fa0 = (*(f32 *)((s8 *)(((Rec_func_80134730_field4 *) *(s32 **)((s8 *)__base_func_801253D4 + 0xE8))->m198) + 0x18));
    sp70[0] = temp_fa0;
    temp_ft2 = (*(f32 *)((s8 *)(((Rec_func_80134730_field4 *) *(s32 **)((s8 *)__base_func_801253D4 + 0xE8))->m198) + 0x1C)) + (__repair_pin_0 = 128.0f);
    sp70[1] = temp_ft2;
    temp_ft3 = (*(f32 *)((s8 *)(((Rec_func_80134730_field4 *) *(s32 **)((s8 *)__base_func_801253D4 + 0xE8))->m198) + 0x20));
    sp70[2] = temp_ft3;
    sp70[3] = (*(f32 *)((s8 *)(((Rec_func_80134730_field4 *) *(s32 **)((s8 *)__base_func_801253D4 + 0xE8))->m198) + 0x24));
    sp70[4] = (*(f32 *)((s8 *)(((Rec_func_80134730_field4 *) *(s32 **)((s8 *)__base_func_801253D4 + 0xE8))->m198) + 0x28)) + (__repair_pin_0 = 128.0f);
    sp70[5] = (*(f32 *)((s8 *)(((Rec_func_80134730_field4 *) *(s32 **)((s8 *)__base_func_801253D4 + 0xE8))->m198) + 0x2C));
    sp70[6] = (*(f32 *)((s8 *)(((Rec_func_80134730_field4 *) *(s32 **)((s8 *)__base_func_801253D4 + 0xE8))->m198) + 0x18));
    sp70[7] = (*(f32 *)((s8 *)(((Rec_func_80134730_field4 *) *(s32 **)((s8 *)__base_func_801253D4 + 0xE8))->m198) + 0x1C));
    sp70[8] = (*(f32 *)((s8 *)(((Rec_func_80134730_field4 *) *(s32 **)((s8 *)__base_func_801253D4 + 0xE8))->m198) + 0x20));
    sp70[9] = (*(f32 *)((s8 *)(((Rec_func_80134730_field4 *) *(s32 **)((s8 *)__base_func_801253D4 + 0xE8))->m198) + 0x24));
    sp70[10] = (*(f32 *)((s8 *)(((Rec_func_80134730_field4 *) *(s32 **)((s8 *)__base_func_801253D4 + 0xE8))->m198) + 0x28));
    sp70[11] = (*(f32 *)((s8 *)(((Rec_func_80134730_field4 *) *(s32 **)((s8 *)__base_func_801253D4 + 0xE8))->m198) + 0x2C));
    sp70[12] = (*(f32 *)((s8 *)(((Rec_func_80134730_field4 *) *(s32 **)((s8 *)__base_func_801253D4 + 0xE8))->m198) + 0x18));
    sp70[13] = (*(f32 *)((s8 *)(((Rec_func_80134730_field4 *) *(s32 **)((s8 *)__base_func_801253D4 + 0xE8))->m198) + 0x1C)) + (__repair_pin_0 = 128.0f);
    sp70[14] = (*(f32 *)((s8 *)(((Rec_func_80134730_field4 *) *(s32 **)((s8 *)__base_func_801253D4 + 0xE8))->m198) + 0x20)) - (__repair_pin_1 = 51.2f);
    sp70[15] = (*(f32 *)((s8 *)(((Rec_func_80134730_field4 *) *(s32 **)((s8 *)__base_func_801253D4 + 0xE8))->m198) + 0x24));
    sp70[16] = (*(f32 *)((s8 *)(((Rec_func_80134730_field4 *) *(s32 **)((s8 *)__base_func_801253D4 + 0xE8))->m198) + 0x28)) + (__repair_pin_0 = 128.0f);
    sp70[17] = (*(f32 *)((s8 *)(((Rec_func_80134730_field4 *) *(s32 **)((s8 *)__base_func_801253D4 + 0xE8))->m198) + 0x2C)) - (__repair_pin_1 = 51.2f);
    sp70[18] = (*(f32 *)((s8 *)(((Rec_func_80134730_field4 *) *(s32 **)((s8 *)__base_func_801253D4 + 0xE8))->m198) + 0x18));
    sp70[19] = (*(f32 *)((s8 *)(((Rec_func_80134730_field4 *) *(s32 **)((s8 *)__base_func_801253D4 + 0xE8))->m198) + 0x1C));
    sp70[20] = (*(f32 *)((s8 *)(((Rec_func_80134730_field4 *) *(s32 **)((s8 *)__base_func_801253D4 + 0xE8))->m198) + 0x20)) - (__repair_pin_1 = 51.2f);
    temp_ft1 = (*(f32 *)((s8 *)(((Rec_func_80134730_field4 *) *(s32 **)((s8 *)__base_func_801253D4 + 0xE8))->m198) + 0x24));
    sp70[21] = temp_ft1;
    temp_ft0 = (*(f32 *)((s8 *)(((Rec_func_80134730_field4 *) *(s32 **)((s8 *)__base_func_801253D4 + 0xE8))->m198) + 0x28));
    sp70[22] = temp_ft0;
    var_v0 = 1;
    (*(f32 *)((s8 *)temp_s0 + 4)) = temp_ft2;
    (*(f32 *)((s8 *)__base_func_801253D4 + 0x100)) = temp_fa0;
    temp_fv0 = (*(f32 *)((s8 *)(((Rec_func_80134730_field4 *) *(s32 **)((s8 *)__base_func_801253D4 + 0xE8))->m198) + 0x2C)) - (__repair_pin_1 = 51.2f);
    (*(f32 *)((s8 *)temp_s0 + 8)) = temp_ft3;
    (*(f32 *)((s8 *)temp_s0 + (-0xC))) = temp_ft1;
    (*(f32 *)((s8 *)temp_s0 + (-8))) = temp_ft0;
    sp70[23] = temp_fv0;
    (*(f32 *)((s8 *)temp_s0 + (-4))) = temp_fv0;
    do { if (!(0.7853981f > temp)) {
        var_v0 = 0;
    } } while (0);
    var_v1 = 1;
    if (!((__repair_pin_2 = 0.0f) < -0.7853981f)) {
        var_v1 = 0;
    }
    if ((var_v0 | var_v1) != 0) {
        func_8001DC84(0xB4);
        var_fs2 = -0.06981317f;
    }
    if ((*(u8 *)((s8 *)&func_801254DC + 4)) == 0) {
        temp_fa0 = (__repair_pin_2 = 0.0f) + var_fs2;
    }
    (((Rec_func_80134730_field4 *) *(s32 **)((s8 *)__base_func_801253D4 + 0xE8))->m74) = temp_fa0;
    func_8001EC50(0, (*(s8 **)((s8 *)__base_func_801253D4 + 0xE8)) + 0x68, (((Rec_func_80134730_field4 *) *(s32 **)((s8 *)__base_func_801253D4 + 0xE8))->m4) + 0x14);
    }
    if (0)
    {
        goto loop_goto_1;
    }
    do {
func_80000580((*(s32 **)((s8 *)__base_func_801253D4 + 0xE8)), 0);
    func_800278F8(1);
    func_80123B98();
} while (0);
}
