/* Partial candidate from function #863288427146 in project #201; rechecked locally. */
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

s32 func_8004A400();                                /* extern */
M2C_UNK __osRestoreInt(s32);                         /* extern */
s32 osGetCount();                                /* extern */
extern s32 D_8009E924;
extern s32 D_800C1DB0;
extern s32 D_800C1DB4;

s32 osGetTime(void) {
    s32 temp_s2;
    s32 temp_s3;
    s32 temp_s4;
    u32 temp_s0;

    temp_s4 = func_8004A400();
    temp_s2 = D_800C1DB0;
    temp_s3 = D_800C1DB4;
    temp_s0 = osGetCount() - D_8009E924;
    __osRestoreInt(temp_s4);
    return temp_s2 + ((u32) (temp_s3 + temp_s0) < temp_s0);
}
