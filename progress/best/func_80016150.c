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

M2C_UNK func_80015FAC(void *, u16);                 /* extern */
M2C_UNK freeSpritesByGroup(M2C_UNK);                     /* extern */
M2C_UNK freeSpritesInGroupExcept(M2C_UNK, M2C_UNK);            /* extern */
M2C_UNK applyToObjectsById(s32, M2C_UNK *);              /* extern */
M2C_UNK applyToSpritesInGroup(M2C_UNK, M2C_UNK *);          /* extern */
M2C_UNK applyToSpriteGroup(M2C_UNK, s32, M2C_UNK *);     /* extern */
void *createEffectTask(M2C_UNK *, M2C_UNK, M2C_UNK, M2C_UNK, s32, s32, s32); /* extern */
M2C_UNK waitFrames(M2C_UNK);                     /* extern */
extern void *gMenuCursor;
extern s32 gMenuItemIndex;
extern void *gActiveMenu;
extern u8 gMenuRunState;
extern s16 D_8011FC6C;
extern M2C_UNK fadeSpriteAlpha;
extern M2C_UNK setSpriteTintMauve;
extern M2C_UNK setObjectPulseHigh;
extern M2C_UNK slideMenuItem;
extern M2C_UNK updateSpriteRecede;
extern M2C_UNK fadeSpriteAlphaStep;
extern M2C_UNK runFadingSpriteTask;
extern M2C_UNK runBannerSlideTask;
extern M2C_UNK effectFadeTask;
extern M2C_UNK runSpriteFadeOutTask;

void func_80016150(void *arg0, s16 arg1, u16 arg2) {
    s32 term;
    s32 sp26 ;
    M2C_UNK *var_s3;
    s32 temp_a0_5;
    s32 temp_v0_5;
    s32 temp_v1;
    s32 var_a1;
    s32 var_a1_2;
    s32 var_s0;
    s32 var_s0_2;
    s32 var_s0_3;
    s32 var_s1;
    void *temp_a0;
    void *temp_a0_2;
    void *temp_a0_3;
    void *temp_a0_4;
    void *temp_v0;
    void *temp_v0_2;
    void *temp_v0_3;
    void *temp_v0_4;
    int temp;

    var_s3 = NULL;
    sp26 = arg2;
    if ((arg0 != NULL) && (arg0 != gActiveMenu)) {
        if (sp26 != 0) {
            if (gMenuRunState == 1) {
                temp = (arg1 + 0x101) & 0xFFFF;
                applyToObjectsById(temp, &setSpriteTintMauve);
                goto block_26;
            }
            if (gMenuRunState == 3) {
                if (((M2C_FIELD(arg0, s32 *, 8) & 0xF000) != 0x5000) && !(M2C_FIELD(gMenuCursor, u16 *, 0x158) & 0x20)) {
                    temp_v0 = createEffectTask(&effectFadeTask, 0, 0, 0xC3, 0x800, 0x80, 0);
                    var_s0 = 0;
                    if (temp_v0 != NULL) {
                        temp_a0 = M2C_FIELD(temp_v0, M2C_UNK **, 0x24);
                        M2C_FIELD(temp_a0, s32 *, 0) = (s32) (gMenuItemIndex + 3);
                        M2C_FIELD(temp_a0, M2C_UNK **, 4) = (void *) gMenuCursor;
                    }
                    var_s1 = -0x20;
                    do {
                        temp_v0_2 = createEffectTask(&runFadingSpriteTask, 0, 0, 0xC3, 0x100, 0x10, 0);
                        if (temp_v0_2 != NULL) {
                            temp_a0_2 = M2C_FIELD(temp_v0_2, M2C_UNK **, 0x24);
                            M2C_FIELD(temp_a0_2, s32 *, 0) = 0xA0;
                            term = var_s0 - 4;
                            var_a1 = var_s1 - term;
                            M2C_FIELD(temp_a0_2, s32 *, 8) = 0x14;
                            M2C_FIELD(temp_a0_2, s32 *, 0xC) = 9;
                            M2C_FIELD(temp_a0_2, s32 *, 4) = (s32) ((gMenuItemIndex * 0x11) + 0x3B);
                            if (var_a1 < 0) {
                                var_a1 += 3;
                            }
                            M2C_FIELD(temp_a0_2, s32 *, 0x10) = (s32) (var_a1 >> 2);
                        }
                        var_s0 += 1;
                        var_s1 += 8;
                    } while (var_s0 < 9);
                } else {
                    goto block_26;
                }
            } else if (((M2C_FIELD(arg0, s32 *, 8) & 0xF000) != 0x5000) && !(M2C_FIELD(gMenuCursor, u16 *, 0x158) & 0x20)) {
                temp_v0_3 = createEffectTask(&effectFadeTask, 0, 0, 0xC3, 0x800, 0x80, 0);
                if (temp_v0_3 != NULL) {
                    temp_a0_3 = M2C_FIELD(temp_v0_3, M2C_UNK **, 0x24);
                    M2C_FIELD(temp_a0_3, s32 *, 0) = (s32) (arg1 & 0xFFFF);
                    M2C_FIELD(temp_a0_3, M2C_UNK **, 4) = (void *) gMenuCursor;
                }
                var_s0_2 = 0;
loop_22:
                temp_v0_4 = createEffectTask(&runBannerSlideTask, 0, 0, 0xC3, 0x800, 0x80, 0);
                if (temp_v0_4 != NULL) {
                    temp_a0_4 = M2C_FIELD(temp_v0_4, M2C_UNK **, 0x24);
                    M2C_FIELD(temp_a0_4, M2C_UNK **, 0) = arg0;
                    M2C_FIELD(temp_a0_4, s32 *, 4) = (s32) (arg1 & 0xFFFF);
                    M2C_FIELD(temp_a0_4, s32 *, 8) = (s32) sp26;
                    M2C_FIELD(temp_a0_4, s32 *, 0xC) = var_s0_2;
                }
                var_s0_2 += 1;
                if (var_s0_2 < 6) {
                    goto loop_22;
                }
            } else {
block_26:
                M2C_FIELD(gMenuCursor, u16 *, 0x158) = (u16) (M2C_FIELD(gMenuCursor, u16 *, 0x158) | 0x320);
            }
        }
        if (M2C_FIELD(arg0, s32 *, 8) & 1) {
            applyToSpritesInGroup(0x100, &setObjectPulseHigh);
            temp_a0_5 = M2C_FIELD(arg0, s32 *, 8) | 2;
            temp_v1 = temp_a0_5 & 0xF000;
            M2C_FIELD(arg0, s32 *, 8) = temp_a0_5;
            switch (temp_v1) {
            case 0x5000:
                break;
            case 0x6000:
                {
                    var_s3 = &fadeSpriteAlpha;
                }
                break;
            case 0x1000:
                {
                    var_s3 = &updateSpriteRecede;
                }
                break;
            case 0:
                {
                    var_s3 = &slideMenuItem;
                }
                break;
            case 0x2000:
                {
                    if ((temp_a0_5 & 0xF0000) != (M2C_FIELD(gActiveMenu, s32 *, 8) & 0xF0000)) {
                    createEffectTask(&runSpriteFadeOutTask, 0, 0, 0xC3, 0x800, 0x80, 0);
                }
                D_8011FC6C = arg1;
                func_80015FAC(arg0, sp26);
                }
                break;
            default:
                {
                    var_s3 = &fadeSpriteAlphaStep;
                }
                break;
            }
            temp_v0_5 = M2C_FIELD(arg0, s32 *, 8) & 0xF000;
            if ((temp_v0_5 != 0x2000) & (temp_v0_5 != 0x5000)) {
                var_s0_3 = 0;
                do {
                    if (var_s3 != NULL) {
                        if (gMenuRunState == 1) {
                            applyToSpritesInGroup(0x100, var_s3);
                        } else {
                            if (!(gMenuRunState != 3)) goto else_out_1;
                            var_a1_2 = (arg1 + 0x101) & 0xFFFF;
                            else_back_1:
                            applyToSpriteGroup(0x100, var_a1_2, var_s3);
                            if (0) {
                            else_out_1:
                                var_a1_2 = (gMenuItemIndex + 0x104) & 0xFFFF;
                                goto else_back_1;
                            }
                        }
                    }
                    if ((M2C_FIELD(arg0, s32 *, 8) & 0xF0000) != (M2C_FIELD(gActiveMenu, s32 *, 8) & 0xF0000)) {
                        applyToSpritesInGroup(0xFE00, &fadeSpriteAlpha);
                    }
                    waitFrames(1);
                    var_s0_3 += 1;
                } while (var_s0_3 < 0x20);
            }
        }
        freeSpritesByGroup(0x100);
        freeSpritesInGroupExcept(0xFE00, 0xFE01);
        M2C_FIELD(arg0, s32 *, 8) = (s32) (M2C_FIELD(arg0, s32 *, 8) & ~0x1F);
    }
}
