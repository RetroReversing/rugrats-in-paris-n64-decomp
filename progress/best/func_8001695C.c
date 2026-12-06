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

M2C_UNK moveMenuCursorToItem(void *, s32);                 /* extern */
M2C_UNK loadSpriteSet(void *);                      /* extern */
M2C_UNK spawnMenuLabel(void *);                      /* extern */
M2C_UNK initSpriteSlots(void *, s32);                 /* extern */
M2C_UNK refreshMenuItem(void *, u16);                 /* extern */
M2C_UNK func_800167B8(void *, s32);                 /* extern */
M2C_UNK freeObjectsById(M2C_UNK);                     /* extern */
M2C_UNK applyToObjectsById(s32, M2C_UNK *);              /* extern */
M2C_UNK applyToSpritesInGroup(M2C_UNK, M2C_UNK *);          /* extern */
void *createEffectTask(M2C_UNK *, M2C_UNK, M2C_UNK, M2C_UNK, s32, s32, s32); /* extern */
M2C_UNK waitFrames(M2C_UNK);                     /* extern */
extern void *gMenuCursor;
extern s32 gMenuSelected;
extern u16 D_8011781E;
extern M2C_UNK resetSpriteState;
extern M2C_UNK orSpriteFlags5;
extern M2C_UNK setSpriteTintRgb;
extern M2C_UNK setSpriteTintDefault;
extern M2C_UNK setSpriteTintBlue;
extern M2C_UNK setSpriteTintMauve;
extern M2C_UNK setObjectPulseHigh;
extern M2C_UNK fadeSpriteStep;
extern M2C_UNK setObjectPulseFull;
extern M2C_UNK clearSpriteLowFlags;
extern M2C_UNK resetSpriteLayer;
extern M2C_UNK updateSpriteFall;
extern M2C_UNK updateSpriteBackdrop;
extern M2C_UNK advanceSpriteBackdropFade;
extern M2C_UNK fadeSpriteInStep;
extern M2C_UNK runBannerSlideTask;
extern M2C_UNK runSpriteGroupStepTask;

typedef struct {
    char pad0[0x8];
    s32 m8;
} Rec_func_8001695C_arg0;
typedef struct {
    char pad0[0x150];
    u8 m150;
    char pad151[0x7];
    u16 m158;
} Rec_func_8001695C_D_800BEC1C;
typedef struct {
    char pad0[0x24];
    void *m24;
} Rec_func_8001695C_temp_v0_2;
typedef struct {
    void *m0;
    s32 m4;
    s32 m8;
    s32 mC;
} Rec_func_8001695C_temp_v0_3;

void func_8001695C(void *arg0, s32 arg1, s32 *arg2) {
    M2C_UNK *var_a1;
    s32 temp_a0;
    s32 temp_s0;
    s32 temp_s2;
    s32 temp_v0;
    s32 temp_v1;
    s32 temp_v1_2;
    s32 temp_v1_3;
    s32 var_s0;
    s32 var_s0_2;
    s32 var_s0_3;
    s32 var_s0_4;
    s32 var_s0_5;
    s32 var_v0;
    void *temp_v0_2;
    void *temp_v0_3;

    temp_v1 = (((Rec_func_8001695C_arg0 *) arg0)->m8);
    if (!(temp_v1 & 4)) {
        *arg2 = (!(temp_v1 & 0x100000)) ? (0x578) : (0x168);
        loadSpriteSet(arg0);
        temp_s0 = arg1 & 0xFFFF;
        if (temp_s0 != 0) {
            spawnMenuLabel(arg0);
            initSpriteSlots(arg0, temp_s0);
            freeObjectsById(0x1FE);
            freeObjectsById(0x1FD);
            refreshMenuItem(arg0, D_8011781E);
            applyToObjectsById(0x1FE, &setSpriteTintDefault);
        } else {
            (((Rec_func_8001695C_D_800BEC1C *) gMenuCursor)->m158) = (u16) ((((Rec_func_8001695C_D_800BEC1C *) gMenuCursor)->m158) | 0x320);
        }
        var_s0 = 0;
        if ((arg1 & 0xFFFF) > 0) {
            do {
                applyToObjectsById((var_s0 + 0x101) & 0xFFFF, &setSpriteTintMauve);
                var_s0 += 1;
            } while (var_s0 < (arg1 & 0xFFFF));
        }
        temp_v1_2 = (((Rec_func_8001695C_arg0 *) arg0)->m8) & 0xF00;
        if (temp_v1_2 != 0x500) {
            if (temp_v1_2 == 0x600) {
                var_a1 = &resetSpriteState;
              applyToSpritesInGroup(0x100, var_a1);
            } else if (temp_v1_2 != 0x400) {
                var_a1 = &resetSpriteLayer;
              applyToSpritesInGroup(0x100, var_a1);
            } else {
                applyToSpritesInGroup(0x100, &resetSpriteState);
                var_a1 = &orSpriteFlags5;
              applyToSpritesInGroup(0x100, var_a1);
            }
        }
        applyToObjectsById(0x1FF, &setSpriteTintBlue);
        (((Rec_func_8001695C_arg0 *) arg0)->m8) = (s32) ((((Rec_func_8001695C_arg0 *) arg0)->m8) | 4);
    }
    if (!((((Rec_func_8001695C_arg0 *) arg0)->m8) & 1)) {
        (((Rec_func_8001695C_D_800BEC1C *) gMenuCursor)->m158) = (u16) ((((Rec_func_8001695C_D_800BEC1C *) gMenuCursor)->m158) | 0x20);
        temp_a0 = (((Rec_func_8001695C_arg0 *) arg0)->m8);
        temp_v1_3 = temp_a0 & 0xF00;
        if (temp_v1_3 != 0x200) {
            if (temp_v1_3 >= 0x201) {
                if (temp_v1_3 != 0x500) {
                    var_s0_2 = 0;
                    if (temp_v1_3 != 0x600) {
                        goto loop_47;
                    }
                    do {
                        applyToSpritesInGroup(0x100, &fadeSpriteInStep);
                        if ((((Rec_func_8001695C_arg0 *) arg0)->m8) & 0xF0000) {
                            applyToSpritesInGroup(0xFE00, &fadeSpriteInStep);
                        }
                        waitFrames(1);
                        var_s0_2 += 1;
                    } while (var_s0_2 < 0x20);
                } else {
                    applyToSpritesInGroup(0xFE00, &setObjectPulseHigh);
                }
            } else if (temp_v1_3 != 0) {
                var_s0_2 = 0;
                if (temp_v1_3 != 0x100) {
                    do {
loop_47:
                        applyToSpritesInGroup(0x100, &advanceSpriteBackdropFade);
                        if ((((Rec_func_8001695C_arg0 *) arg0)->m8) & 0xF0000) {
                            applyToSpritesInGroup(0xFE00, &fadeSpriteInStep);
                        }
                        waitFrames(1);
                        var_s0_2 += 1;
                    } while (var_s0_2 < 0x20);
                } else {
loop_34:
                    applyToSpritesInGroup(0x100, &updateSpriteBackdrop);
                    if ((((Rec_func_8001695C_arg0 *) arg0)->m8) & 0xF0000) {
                        applyToSpritesInGroup(0xFE00, &fadeSpriteInStep);
                    }
                    waitFrames(1);
                    var_s0_2 += 1;
                    if (var_s0_2 < 0x20) {
                        goto loop_34;
                    }
                }
            } else {
                var_s0_3 = 0;
loop_29:
                applyToSpritesInGroup(0x100, &updateSpriteFall);
                if ((((Rec_func_8001695C_arg0 *) arg0)->m8) & 0xF0000) {
                    applyToSpritesInGroup(0xFE00, &fadeSpriteInStep);
                }
                waitFrames(1);
                var_s0_3 += 1;
                if (var_s0_3 < 0x20) {
                    goto loop_29;
                }
            }
        } else {
            if (temp_a0 & 0xF0000) {
                createEffectTask(&runSpriteGroupStepTask, 0, 0, 0xC3, 0x800, 0x80, 0);
            }
            func_800167B8(arg0, arg1 & 0xFFFF);
        }
        temp_s2 = arg1 & 0xFFFF;
        (((Rec_func_8001695C_arg0 *) arg0)->m8) = (s32) ((((Rec_func_8001695C_arg0 *) arg0)->m8) | 1);
        if (temp_s2 != 0) {
            moveMenuCursorToItem(arg0, temp_s2);
            (((Rec_func_8001695C_D_800BEC1C *) gMenuCursor)->m150) = 0xF8U;
            (((Rec_func_8001695C_D_800BEC1C *) gMenuCursor)->m158) = (u16) ((((Rec_func_8001695C_D_800BEC1C *) gMenuCursor)->m158) | 0x300);
            applyToObjectsById((gMenuSelected + 0x101) & 0xFFFF, &setSpriteTintRgb);
            applyToObjectsById((gMenuSelected + 0x101) & 0xFFFF, &setObjectPulseFull);
            temp_v0 = (((Rec_func_8001695C_arg0 *) arg0)->m8) & 0xF00;
            var_s0_4 = 0;
            if ((temp_v0 != 0x500) & (temp_v0 != 0x600)) {
                do {
                    temp_v0_2 = createEffectTask(&runBannerSlideTask, 0, 0, 0xC3, 0x800, 0x80, 0);
                    if (temp_v0_2 != NULL) {
                        temp_v0_3 = (((Rec_func_8001695C_temp_v0_2 *) temp_v0_2)->m24);
                        (((Rec_func_8001695C_temp_v0_3 *) temp_v0_3)->m0) = arg0;
                        (((Rec_func_8001695C_temp_v0_3 *) temp_v0_3)->m8) = temp_s2;
                        (((Rec_func_8001695C_temp_v0_3 *) temp_v0_3)->mC) = var_s0_4;
                        (((Rec_func_8001695C_temp_v0_3 *) temp_v0_3)->m4) = (s32) gMenuSelected;
                    }
                    var_s0_4 += 1;
                } while (var_s0_4 < 6);
            }
            var_s0_5 = 0;
            do {
                (((Rec_func_8001695C_D_800BEC1C *) gMenuCursor)->m150) = (u8) ((((Rec_func_8001695C_D_800BEC1C *) gMenuCursor)->m150) - 0xF);
                var_s0_5 += 1;
                (((Rec_func_8001695C_D_800BEC1C *) gMenuCursor)->m158) = (u16) ((((Rec_func_8001695C_D_800BEC1C *) gMenuCursor)->m158) | 0x300);
                applyToObjectsById((gMenuSelected + 0x101) & 0xFFFF, &fadeSpriteStep);
                waitFrames(1);
            } while (var_s0_5 < 8);
            applyToObjectsById((gMenuSelected + 0x101) & 0xFFFF, &clearSpriteLowFlags);
        }
    }
}
