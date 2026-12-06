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
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */

void menuSetRoot();
void menuGoBack();
void placePlayerCursor();
s32 playSfx();
void randomIndex();
void * createEffectTask();
void * findTaskByMaskedId();
u16 func_800130D0();
s32 applyToObjectsById();
extern s32 D_8005C17C;
extern char D_8005D128[];
extern s16 D_80085658;
extern s16 gPlayerIndex;
extern s32 gButtonsPressed;
extern char gMenuChoices[];
extern u8 gPlayerInputLock;
extern s8 gMenuRunState;
extern u16 gPlayerCursorIds;
extern s16 gMenuSlot;
extern char D_8011BE90[];
extern s32 D_8011F7E0;
extern u16 gSelectedSfxSlot;
extern s16 gMenuChoice;
extern s16 D_8011F7FA;
extern u8 gMenuActiveSlots;
extern u8 gNumPlayers;
extern char gPickupTimers[];
extern s32 setSpriteDimmed;
extern s32 clearSpriteDimmed;
extern s32 setSpriteDrawCommand;
extern s32 setSpriteDrawCommandPlayer2;
extern s32 setSpriteDrawCommandPlayer3;
extern s32 setSpriteDrawCommandPlayer4;
extern s32 pulsePlayerCursors;
extern s32 pulseSelectedItems;

void func_80013918(void) {
    u8 sp[256];
    s32 unset_v0;
    s32 *var_a1_4;
    char *var_v1_4;
    s32 var_a1;
    s32 var_a1_2;
    s32 var_a1_3;
    char *var_a0_3;
    char *var_s0_2;
    s16 temp_a1;
    char *var_s4;
    s32 temp_s0;
    s32 temp_v1;
    s32 temp_v1_2;
    s32 var_a0;
    s32 var_a0_2;
    s32 var_a2;
    s32 var_fp;
    s32 var_s0;
    s32 var_s3;
    s32 var_v1;
    s32 var_v1_2;
    char *var_s6;
    u16 temp_s7;
    u16 var_s2;
    u32 var_s1;
    u32 var_s1_2;
    u32 var_s1_3;
    u32 var_s1_4;
    u32 var_s1_5;
    char *var_s5;
    u8 temp_v0;
    u16 temp;

    var_s1 = 0;
    do {
        var_s3 = 0;
    } while (0);
    if (gNumPlayers != 0) {
        var_s6 = &gPlayerCursorIds;
        var_fp = 0;
        var_s5 = &gPlayerInputLock;
        var_s4 = &gButtonsPressed;
loop_2:
        temp = *(u16 *)var_s6;
        var_s2 = temp;
        var_s0 = 0;
        temp_s7 = var_s2;
        if (*(u8 *)var_s5 == 0) {
            temp_v1 = *(s32 *)var_s4;
            if (temp_v1 & 0x10) {
                var_a0 = var_s3 >> 0x10;
                if (temp_v1 & 0x40) {
                    var_a1 = 4;
                    goto block_14;
                }
                var_a1_2 = 5;
                if (!(temp_v1 & 0x80)) {
                    goto block_8;
                }
                goto block_20;
            }
block_8:
            if (*(s32 *)var_s4 & 0x20) {
                var_a0 = var_s3 >> 0x10;
                if (*(s32 *)var_s4 & 0x40) {
                    var_a1_3 = 6;
                    goto block_16;
                }
                var_a1_2 = 7;
                if (!(*(s32 *)var_s4 & 0x80)) {
                    goto block_12;
                }
                goto block_20;
            }
block_12:
            temp_v1_2 = *(s32 *)var_s4;
            var_a0 = var_s3 >> 0x10;
            if (temp_v1_2 & 0x10) {
                var_a1 = 0;
block_14:
                var_s0 = 0x1A;
                var_s2 = func_800130D0(var_a0, var_a1);
            } else {
                var_a1_3 = 1;
                if (temp_v1_2 & 0x20) {
block_16:
                    var_s0 = 0x17;
                    var_s2 = func_800130D0(var_a0, var_a1_3);
                } else {
                    var_a0 = var_s3 >> 0x10;
                    if (temp_v1_2 & 0x40) {
                        var_s2 = func_800130D0(var_a0, 2);
                        var_s0 = 0x18;
                    } else {
                        var_a1_2 = 3;
                        if (temp_v1_2 & 0x80) {
block_20:
                            var_s0 = 0x19;
                            var_s2 = func_800130D0(var_a0, var_a1_2);
                        } else if (temp_v1_2 & 0x400) {
                            playSfx(2);
                            *M2C_FIELD(createEffectTask(&pulsePlayerCursors, 0, -0x0BCCDDEF, 0xC3, 0x800, 0x80, 0), u32 **, 0x24) = var_s1;
                            *(u8 *)var_s5 = 1;
                            *(D_8011BE90 + var_fp) = M2C_FIELD((sp + ((s32) (var_s2 << 0x10) >> 0xF)), u16 *, 0x20);
                        }
                    }
                }
            }
        }
        var_v1 = var_s2 << 0x10;
        if (*(s32 *)var_s4 & 0x800) {
            playSfx(1);
            if (*(u8 *)var_s5 == 0) {
                menuGoBack();
                gMenuRunState = 1;
                return;
            }
            *M2C_FIELD(createEffectTask(&pulseSelectedItems, 0, -0x0BCCDDEF, 0xC3, 0x800, 0x80, 0), u32 **, 0x24) = var_s1;
            var_v1 = var_s2 << 0x10;
            goto block_27;
        }
block_27:
        if ((var_v1 >> 0x10) != (s16) temp_s7) {
            playSfx(var_s0);
            *(u16 *)var_s6 = var_s2;
            placePlayerCursor((s16) (var_s3 >> 0x10));
            applyToObjectsById((temp_s7 - 0x1F5) & 0xFFFF, &setSpriteDimmed);
            temp_s0 = (var_s2 - 0x1F5) & 0xFFFF;
            applyToObjectsById(temp_s0, &clearSpriteDimmed);
            switch (var_s1) {
                case 0:
                    var_a1_4 = &setSpriteDrawCommand;
                    var_a0_2 = temp_s0;
                    break;
                case 1:
                    var_a1_4 = &setSpriteDrawCommandPlayer2;
                    var_a0_2 = temp_s0;
                    break;
                case 2:
                    var_a1_4 = &setSpriteDrawCommandPlayer3;
                    var_a0_2 = temp_s0;
                    break;
                default:
                    var_a0_2 = (var_s2 - 0x1F5) & 0xFFFF;
                    var_a1_4 = &setSpriteDrawCommandPlayer4;
                    break;
            }
            applyToObjectsById(var_a0_2, var_a1_4);
        }
        var_s3 += 0x10000;
        var_s6 += 2;
        var_fp += 2;
        var_s5 += 1;
        var_s1 += 1;
        var_s4 += 0x24;
        if (var_s1 >= (u8) gNumPlayers) {
            goto block_38;
        }
        goto loop_2;
    }
block_38:
    var_v1_2 = 1;
    var_s1_2 = 0;
    if (gNumPlayers != 0) {
        do {
            temp_v0 = (&gPlayerInputLock)[var_s1_2];
            var_s1_2 += 1;
            var_v1_2 &= -(temp_v0 != 0);
        } while (var_s1_2 < (u8) gNumPlayers);
    }
    if ((var_v1_2 & 0xFF) && (findTaskByMaskedId(-0x0BCCDDEF, -1, NULL) == NULL)) {
        playSfx(0x1F);
        var_s1_3 = 0;
        var_s0_2 = &D_80085658;
        do {
loop_44:
            randomIndex(0xA);
            temp_a1 = unset_v0;
            var_a2 = 0;
            if (var_s1_3 != 0) {
                var_s1_2 = 0;
                if (var_s1_3 != 0) {
                    var_a0_3 = &D_80085658;
                    do {
                        if (*(s16 *)var_a0_3 == temp_a1) {
                            var_a2 = 1;
                        }
                        var_s1_2 += 1;
                        var_a0_3 += 2;
                    } while (var_s1_2 < var_s1_3);
                }
            }
            if (var_a2 & 0xFF) {
                goto loop_44;
            }
            *(s16 *)var_s0_2 = temp_a1;
            var_s1_3 += 1;
            var_s0_2 += 2;
        } while (var_s1_3 < 4U);
        gMenuSlot = 0;
        gPlayerIndex = 0;
        var_s1_2 = 0;
        if (gNumPlayers != 0) {
            var_s1_4 = 0;
            do {
                var_v1_4 = gMenuChoices;
loop_55:
                *(s32 *)((var_s1_2 * 2) + var_v1_4) = 0;
                var_s1_4 += 1;
                var_v1_4 += 8;
                if (var_s1_4 < 4U) {
                    goto loop_55;
                }
                var_s1_2 += 1;
                var_s1_4 = 0;
            } while (var_s1_2 < (u8) gNumPlayers);
        }
        var_s1_5 = 0;
        D_8005C17C = 0x14;
        D_8011F7E0 = -1;
        gMenuChoice = 0;
        gSelectedSfxSlot = *(u16 *)(D_8011BE90 + (gPlayerIndex * 2));
        D_8011F7FA = 0x19 - gMenuActiveSlots;
        do {
            *(gPickupTimers + var_s1_5) = 0;
            var_s1_5 += 1;
        } while (var_s1_5 < 0x11EU);
        menuSetRoot(D_8005D128);
    }
}
