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

void osCreateMesgQueue(void *, s32, s32); /* matched callee */
M2C_UNK osContInit(M2C_UNK *, M2C_UNK *, M2C_UNK *); /* extern */
M2C_UNK osContSetCh(s32);                           /* extern */
M2C_UNK osSetEventMesg(M2C_UNK, M2C_UNK *, M2C_UNK); /* extern */
extern M2C_UNK D_800BCB68;
extern M2C_UNK D_800C0140;
extern M2C_UNK D_800C0144;
extern M2C_UNK D_800C0148;
extern M2C_UNK D_800C014C;
extern M2C_UNK D_800C0150;
extern M2C_UNK D_800C0154;
extern M2C_UNK D_800C0158;
extern s32 D_80119694;
extern M2C_UNK D_8011984C;
extern M2C_UNK D_8011FD48;

void func_800286A0(s32 arg0) {
    char sp10[0x10];
    s32 var_a0;
    s32 var_v1;
    s32 temp;

    osCreateMesgQueue(&D_8011FD48, (s32) &D_8011984C, 1);
    osSetEventMesg(5, &D_8011FD48, 0);
    osContInit(&D_8011FD48, sp10, &D_800BCB68);
    temp = arg0 & 0xFF;
    osContSetCh(temp);
    D_80119694 = arg0;
    /*__repair_loop_weight*/do { var_a0 = 0; } while (0);
    if (arg0 > 0) {
        do { var_v1 = 0; } while (0);
        do {
            *((M2C_UNK *)((s8 *)&D_800C0140 + var_v1)) = 0x10000;
            *((M2C_UNK *)((s8 *)&D_800C0144 + var_v1)) = 0;
            *((M2C_UNK *)((s8 *)&D_800C0148 + var_v1)) = 0;
            *((M2C_UNK *)((s8 *)&D_800C014C + var_v1)) = 0;
            *((M2C_UNK *)((s8 *)&D_800C0150 + var_v1)) = 0;
            *((M2C_UNK *)((s8 *)&D_800C0154 + var_v1)) = 0;
            *((M2C_UNK *)((s8 *)&D_800C0158 + var_v1)) = 0;
            do { var_a0 += 1; } while (0);
            do { var_v1 += 0x24; } while (0);
        } while (var_a0 < arg0);
    }
}
