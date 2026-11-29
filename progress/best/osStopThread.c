/* Partial candidate from function #863288427143 in project #201; rechecked locally. */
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

M2C_UNK __osDequeueThread(s32, void *);                 /* extern */
M2C_UNK func_8005194C(M2C_UNK);                     /* extern */
s32 func_8004A400();                                /* extern */
M2C_UNK __osRestoreInt(s32);                         /* extern */
extern void *D_80061720;

void osStopThread(void *arg0) {
    s32 temp_s1;
    s32 temp_v1;
    u16 var_v1;

    var_v1 = 4;
    temp_s1 = func_8004A400();
    if (arg0 != NULL) {
        var_v1 = M2C_FIELD(arg0, u16 *, 0x10);
    }
    temp_v1 = var_v1 & 0xFFFF;
    switch (temp_v1) {                              /* irregular */
    case 4:
        M2C_FIELD(D_80061720, s16 *, 0x10) = 1;
        func_8005194C(0);
        break;
    case 8:
    case 2:
        M2C_FIELD(arg0, u16 *, 0x10) = 1U;
        __osDequeueThread(M2C_FIELD(arg0, s32 *, 8), arg0);
        break;
    }
    __osRestoreInt(temp_s1);
}
