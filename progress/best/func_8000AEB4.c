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

M2C_UNK func_80007758(M2C_UNK *, M2C_UNK, M2C_UNK *); /* extern */
M2C_UNK func_8000BF64(void);                       /* extern */
M2C_UNK func_80021CB4(M2C_UNK);                     /* extern */
M2C_UNK func_80021F90(M2C_UNK, M2C_UNK *);          /* extern */
M2C_UNK func_800278F8(M2C_UNK);                     /* extern */
M2C_UNK func_8002798C();                            /* extern */
extern M2C_UNK D_800588EC;
extern s32 D_800C014C;
extern s16 D_8011B8DA;
extern u8 D_8011F35C;
extern struct { s32 value; } D_8011F7DC;
extern u8 D_8011F939;
extern s8 D_8011F93A;
extern M2C_UNK func_8000B234;
extern M2C_UNK func_8000B350;
extern M2C_UNK func_8000B360;

void func_8000AEB4(void) {
  s32 __repair_entry_temp_s0;
    s32 var_s0;
    s32 var_s0_2;
    u16 temp_s0;

    D_8011F35C = 0;
for (;;)
{
    temp_s0 = (s8) D_8011F939;
    do {
        func_800278F8(1);
    } while (D_8011F7DC.value & 0x100);
    func_80021CB4(0x7717);
    func_80021CB4(0x7718);
    func_80007758(&D_800588EC, 0x7717, &func_8000B234);
__repair_entry_temp_s0 = temp_s0;
loop_4:
    func_80021F90(0x7717, &func_8000B360);
    func_80021F90(0x7718, &func_8000B360);
    var_s0 = 0;
    do {
        func_800278F8(1);
        if ((D_800C014C & 1) && !(D_8011F7DC.value & 0x100)) {
            D_8011F35C = 1;
        }
        var_s0 += 1;
    } while ((D_8011F35C == 0) & ((u32) (var_s0 & 0xFFFF) < 0xCU));
    if (D_8011F35C == 0) {
        func_80021F90(0x7717, &func_8000B350);
        func_80021F90(0x7718, &func_8000B350);
        var_s0_2 = 0;
        do {
            func_800278F8(1);
            if ((D_800C014C & 1) && !(D_8011F7DC.value & 0x100)) {
                D_8011F35C = 1;
            }
            var_s0_2 += 1;
        } while ((D_8011F35C == 0) & ((u32) (var_s0_2 & 0xFFFF) < 5U));
        if (D_8011F35C == 0) {
            if (!(((__repair_entry_temp_s0 & 0xFFFF) != (s8) D_8011F939) && ((s8) D_8011F939 != 0x25))) {
            goto loop_4;
        }
            else {
                continue;
            }}
    }
break;
}
    D_8011B8DA = -1;
    D_8011F93A = -1;
    D_8011F7DC.value &= ~0x800;
    func_8000BF64();
    func_8002798C();
}
