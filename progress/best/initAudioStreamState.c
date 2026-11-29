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
M2C_UNK bzero(M2C_UNK);                             /* extern */

void initAudioStreamState(void *arg0_in, s32 arg1_in, s32 arg2, s32 arg3, s32 arg4) {
  void * arg0;
  s32 arg1;
    volatile u64 scratch;
    s32 temp_v0;
  do { arg0 = arg0_in; } while (0);
  arg0_in = 0;
  arg1_in = 0;
  arg1 = arg1_in;

    bzero(0x190);
    { void *__fence_arg0; do { __fence_arg0 = arg0; } while (0); M2C_FIELD(__fence_arg0, s16 *, 0x166) = 0x28; }
    M2C_FIELD(arg0, s32 *, 0x190) = arg4;
    M2C_FIELD(arg0, s32 *, 0x194) = arg1;
    M2C_FIELD(arg0, s32 *, 0x198) = arg2;
    M2C_FIELD(arg0, s32 *, 0x11A8) = 0;
    M2C_FIELD(arg0, s32 *, 0x19C) = arg3;
    osCreateMesgQueue(arg0 + 0x11AC, (s32) (arg0 + 0x11C4), 1);
    temp_v0 = 0 & 0xFFFF;
    if (!((arg1 == 0) || (arg4 == 0))) {
        M2C_FIELD(arg0, s8 *, 0x11DD) = 1;
    } else {
        M2C_FIELD(arg0, s8 *, 0x11DD) = 0;
    }
    M2C_FIELD(arg0, s8 *, 0x11DC) = 0;
    M2C_FIELD(arg0, s16 *, 0x11A2) = 0;
    M2C_FIELD(arg0, s32 *, 0x11A4) = temp_v0;
    M2C_FIELD(arg0, s16 *, 0x11A0) = (s16) (0 & 0xFFFF);
    M2C_FIELD(arg0, s32 *, 0x11C8) = 0;
    M2C_FIELD(arg0, s32 *, 0x11D0) = 0;
    M2C_FIELD(arg0, s32 *, 0x11CC) = 0;
    M2C_FIELD(arg0, s32 *, 0x11D8) = 0;
    M2C_FIELD(arg0, s32 *, 0x11D4) = 0;
    M2C_FIELD(arg0, s8 *, 0x11DE) = 2;
}
