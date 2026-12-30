#include "decompdecomp_sync_b59054884619d3e95e3b.h"
#line 1 "func.c"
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

void setVolumeClamped(s16); /* matched callee */
void setSfxMasterVolume(s16); /* matched callee */
void * spawnSpritePos(s32, s32, f32, f32, s32); /* matched callee */
s32 applyToObjectsById(s32, s32 *);              /* extern */
s32 applyToSpritesInGroup(s32, s32 *);          /* extern */
typedef struct { f32 x, y; } Pos2; typedef struct { Pos2 p[20]; } S5CB8; extern S5CB8 gMenuWidgetPositions;
extern void *gActiveMenu;
extern s32 gMenuSelected;
extern u8 gSfxMasterVolume;
extern u8 gMainVolumeLevel;
extern u8 gMenuRowCountA;
extern u8 gMenuVolumeRowCount;
extern s32 resetSpriteState;
extern s32 setSpriteDimmed;
extern s32 clearSpriteDimmed;

/* On first entry to a menu (flag 4 clear) creates the menu's widgets from the gMenuWidgetPositions position table; then sets each widget's highlight from the selection and row counts, and updates the two cached row values. */ void func_80012CC4(void) {
    S5CB8 sp18 = gMenuWidgetPositions;
    s32 *var_a1;
    s32 *var_a1_2;
    s32 *var_a1_3;
    s32 *var_a2;
    s32 *var_a3;
    f32 temp_a2;
    s32 temp_a0;
    s32 temp_a0_2;
    s32 temp_a0_3;
    s32 temp_a1;
    s32 temp_a1_2;
    s32 var_a0;
    s32 var_a0_2;
    s32 var_a0_3;
    s32 var_a0_4;
    s32 var_s0;
    s32 var_s0_2;
    s32 var_s0_3;
    void *temp_v0;

    var_s0 = 0;
    if (!((*(const s32 *)((s8 *)gActiveMenu + 8)) & 4)) {
        spawnSpritePos(0xFE02, 0x1D00000F, 30.0f, 29.0f, 0);
        spawnSpritePos(0xFE03, 0x1D000010, 49.0f, 84.0f, 0);
        spawnSpritePos(0xFE04, 0x1D000011, 34.0f, 146.0f, 0);
        for (var_s0 = 0; (u16)var_s0 < 20; var_s0++) {
            spawnSpritePos((var_s0 + 0xFE0B) & 0xFFFF, (u16)var_s0 + 0x1D000012, ((u16)var_s0)[sp18.p].x, ((u16)var_s0)[sp18.p].y, 0);
        }
        applyToSpritesInGroup(0xFE00, &resetSpriteState);
        var_s0 = 0;
    }
    do {
        temp_a0 = var_s0 + 0xFE02;
        if (gMenuSelected == (var_s0 & 0xFFFF)) {
            var_a1 = &clearSpriteDimmed;
            var_a0_2 = temp_a0 & 0xFFFF;
        } else {
            var_a0_2 = temp_a0 & 0xFFFF;
            var_a1 = &setSpriteDimmed;
        }
        var_s0 += 1;
        applyToObjectsById(var_a0_2, var_a1);
    } while ((u32) (var_s0 & 0xFFFF) < 3U);
    var_s0_2 = 0;
    do {
        temp_a0_2 = var_s0_2 + 0xFE0B;
        if ((u32) (var_s0_2 & 0xFFFF) < (u8) gMenuRowCountA) {
            var_a1_2 = &clearSpriteDimmed;
            var_a0_3 = temp_a0_2 & 0xFFFF;
        } else {
            var_a0_3 = temp_a0_2 & 0xFFFF;
            var_a1_2 = &setSpriteDimmed;
        }
        var_s0_2 += 1;
        applyToObjectsById(var_a0_3, var_a1_2);
    } while ((u32) (var_s0_2 & 0xFFFF) < 0xAU);
    var_s0_3 = 0;
    do {
        temp_a0_3 = var_s0_3 + 0xFE15;
        if ((u32) (var_s0_3 & 0xFFFF) < (u8) gMenuVolumeRowCount) {
            var_a1_3 = &clearSpriteDimmed;
            var_a0_4 = temp_a0_3 & 0xFFFF;
        } else {
            var_a0_4 = temp_a0_3 & 0xFFFF;
            var_a1_3 = &setSpriteDimmed;
        }
        var_s0_3 += 1;
        applyToObjectsById(var_a0_4, var_a1_3);
    } while ((u32) (var_s0_3 & 0xFFFF) < 0xAU);
    if ((gMenuRowCountA * 0xD) != gSfxMasterVolume) {
        gSfxMasterVolume = (gMenuRowCountA * 0xD);
        setSfxMasterVolume((gMenuRowCountA * 0xD) & 0xFF);
    }
    if ((gMenuVolumeRowCount * 0xD) != gMainVolumeLevel) {
        gMainVolumeLevel = (gMenuVolumeRowCount * 0xD);
        setVolumeClamped((gMenuVolumeRowCount * 0xD) & 0xFF);
    }
}

