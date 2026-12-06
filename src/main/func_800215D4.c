#include "decompdecomp_sync_336c6f7cbfdac4c19d77.h"
#line 1 "func.c"
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#endif

s32 boxVisibleWithDepth(void *, void *, s32, void *);
void updateMirroredCoord(void *, void *);
extern s32 gSkippedObjCount;
extern s32 D_8011788C;

void func_800215D4(s32 **arg0, s32 **arg1) {
    s32 *temp_s1;
    s32 **var_s2;
    s32 temp_s0_2;
    void *temp_s0;

    var_s2 = arg0;
    if (*var_s2 != NULL) {
        do {
            temp_s1 = *var_s2;
            temp_s0 = M2C_FIELD(temp_s1, void **, 0x58);
            if ((temp_s0 == NULL) || (M2C_FIELD(temp_s1, s32 *, 4) & 1) || (M2C_FIELD(temp_s0, s32 *, 0) & 0x80000000)) {
                M2C_FIELD(temp_s1, s32 *, 4) &= 0xFFFEFFFF;
                *var_s2 = M2C_FIELD(temp_s1, s32 **, 0);
                M2C_FIELD(temp_s1, s32 **, 0) = *arg1;
                *arg1 = temp_s1;
                D_8011788C += 1;
                continue;
            }
            temp_s0_2 = boxVisibleWithDepth((s8 *)temp_s0 + 0x14, (s8 *)temp_s1 + 0x10, M2C_FIELD(temp_s0, s32 *, 0x2C) + 0x14, (s8 *)temp_s1 + 0x18);
            updateMirroredCoord(temp_s1, temp_s0);
            if (!(temp_s0_2 & 0xFF)) {
                M2C_FIELD(temp_s1, s32 *, 4) &= 0xFFFEFFFF;
                *var_s2 = M2C_FIELD(temp_s1, s32 **, 0);
                M2C_FIELD(temp_s1, s32 **, 0) = *arg1;
                *arg1 = temp_s1;
                D_8011788C += 1;
                continue;
            }
            M2C_FIELD(temp_s1, s32 *, 4) |= 0x10000;
            var_s2 = (s32 **)temp_s1;
        } while (*var_s2 != NULL);
    }
    gSkippedObjCount = D_8011788C;
}

