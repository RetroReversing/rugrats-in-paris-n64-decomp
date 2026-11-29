/* Partial candidate from function #863288427070 in project #201; rechecked locally. */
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

M2C_UNK func_8004B52C(M2C_UNK, M2C_UNK);            /* extern */
M2C_UNK __osPackRequestData(M2C_UNK);                     /* extern */
M2C_UNK osCreateMesgQueue(M2C_UNK *, M2C_UNK *, M2C_UNK); /* extern */
M2C_UNK osRecvMesg(M2C_UNK *, M2C_UNK *, M2C_UNK); /* extern */
s32 __osSiRawStartDma(M2C_UNK, M2C_UNK *);              /* extern */
M2C_UNK func_8004CD90();                            /* extern */
u64 osGetTime();                                /* extern */
M2C_UNK osSetTimer(M2C_UNK *, s32, s32, M2C_UNK *, M2C_UNK *); /* extern */
extern s32 D_800616E0;
extern M2C_UNK D_800BE8D0;
extern s8 D_800C0C70;
extern s8 D_80119690;
extern M2C_UNK D_80119848;
extern M2C_UNK D_8011F9D0;

s32 osContInit(M2C_UNK *arg0, M2C_UNK arg1, M2C_UNK arg2) {
    M2C_UNK sp20;
    M2C_UNK sp40;
    M2C_UNK sp58;
    s32 temp_s0;
    u64 temp_ret;
    u64 temp_v0;

    if (D_800616E0 != 0) {
        return 0;
    }
    D_800616E0 = 1;
    temp_ret = osGetTime();
    temp_v0 = temp_ret;
    if (temp_v0 == 0) {
        if (temp_v0 == 0) {
            if ((u32) temp_ret <= 0x0165A0BBU) {
                goto block_6;
            }
        } else {
block_6:
            osCreateMesgQueue(&sp40, &sp58, 1);
            osSetTimer(&sp20, 0, 0, &sp40, &sp58);
            osRecvMesg(&sp40, &sp58, 1);
        }
    }
    D_800C0C70 = 4;
    __osPackRequestData(0);
    __osSiRawStartDma(1, &D_800BE8D0);
    osRecvMesg(arg0, &sp58, 1);
    temp_s0 = __osSiRawStartDma(0, &D_800BE8D0);
    osRecvMesg(arg0, &sp58, 1);
    func_8004B52C(arg1, arg2);
    D_80119690 = 0;
    func_8004CD90();
    osCreateMesgQueue(&D_8011F9D0, &D_80119848, 1);
    return temp_s0;
}
