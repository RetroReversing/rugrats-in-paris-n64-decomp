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

s32 boxVisibleWithDepth();     /* extern */
s32 updateMirroredCoord();           /* extern */
extern s32 gSkippedObjCount;
extern s32 D_8011788C;

void func_800215D4(s32 *arg0, s32 **arg1) {
    s32 *temp_s1;
    s32 *var_s2;
    s32 temp_s0_2;
    void *temp_s0;

    var_s2 = arg0;
    if (*var_s2 != NULL) {
        do {
            temp_s1 = *var_s2;
            temp_s0 = (*(s32 **)((s8 *)temp_s1 + 0x58));
            do { do { if ((temp_s0 != NULL) && !((*(s32 *)((s8 *)temp_s1 + 4)) & 1) && !((*(s32 *)((s8 *)temp_s0 + 0)) & 0x80000000)) {
                temp_s0_2 = boxVisibleWithDepth(temp_s0 + 0x14, (s8 *) temp_s1 + 0x10, (*(s32 *)((s8 *)temp_s0 + 0x2C)) + 0x14, (s8 *) temp_s1 + 0x18);
                updateMirroredCoord(temp_s1, temp_s0, var_s2);
                if (temp_s0_2 & 0xFF) {
                    var_s2 = temp_s1;
                    (*(s32 *)((s8 *)var_s2 + 4)) = (s32) ((*(s32 *)((s8 *)temp_s1 + 4)) | 0x10000);
                } else {
                    (*(s32 **)((s8 *)temp_s1 + 0)) = *arg1;
                    *arg1 = temp_s1;
                    D_8011788C += 1;
                    (*(s32 *)((s8 *)temp_s1 + 4)) = (s32) ((*(s32 *)((s8 *)temp_s1 + 4)) & 0xFFFEFFFF);
                    *var_s2 = (*(s32 **)((s8 *)temp_s1 + 0));
                }
            } else {
                (*(s32 **)((s8 *)temp_s1 + 0)) = *arg1;
                *arg1 = temp_s1;
                D_8011788C += 1;
                (*(s32 *)((s8 *)temp_s1 + 4)) = (s32) ((*(s32 *)((s8 *)temp_s1 + 4)) & 0xFFFEFFFF);
                *var_s2 = (*(s32 **)((s8 *)temp_s1 + 0));
            } } while (0); } while (0);
        } while (*var_s2 != NULL);
    }
    gSkippedObjCount = D_8011788C;
}
