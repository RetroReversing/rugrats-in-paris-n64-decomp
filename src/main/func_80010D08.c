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

void menuOpenWindow();
void spawnMenuSprites();
s32 isMemCardPlugged();
void setVolumeClamped();
void setSfxMasterVolume();
void freeObjectsById();
s32 pushMenuState();
s32 memCardLoad();
s32 waitFrames();
extern char D_8005C198[];
extern char D_8005C1AC[];
extern char D_8005D408[];
extern char D_8005D454[];
extern char D_8005D4A0[];
extern char D_8005D4D4[];
extern char D_8005D508[];
extern char D_8005D53C[];
extern char D_8005D588[];
extern char D_800BE918[];
typedef struct { s32 unk0; u8 pad[0x18]; u16 unk1C[5]; u16 unk26[5]; } BufBE93C;
extern BufBE93C D_800BE93C;
extern s32 D_800BE940;
extern s32 D_800BE944;
extern s32 D_800BE948;
extern s32 D_800BE94C;
extern u16 D_800BE950;
extern u16 D_800BE952;
extern u16 D_800BE954;
extern u16 D_800BE956;
extern u8 D_800BE96C;
extern u8 D_800BE96D;
extern u8 D_800BE96E;
extern char D_800BE96F[];
extern u8 D_800BEA8D;
extern void *gActiveMenu;
typedef struct { s32 unk0; u8 pad[0x20]; u16 unk24[5]; u16 unk2E[5]; } SaveF7D8;
extern SaveF7D8 gMenuStateBlock;
extern s32 D_8011F7E0;
extern s32 D_8011F7E4;
extern s32 D_8011F7EC;
extern s32 gFreeSlotMask;
extern u16 gSelectedSfxSlot;
extern u16 gMenuChoice;
extern u16 D_8011F7F8;
extern u16 D_8011F7FA;
extern u8 D_8011F810;
extern u8 gSpriteValueSource;
extern u8 gMenuActiveSlots;
extern char gPickupTimers[];
extern u8 gSfxVariant;
extern s8 D_8011F93A;

/* When the active menu has flag 1 set, copies the snapshot in the D_800BE9xx block back into the save state, then shows the menu for the current id, or the default menu. */ void func_80010D08(void) {
    s32 *menuAsset;
    s32 *var_s2;
    s32 *var_s3;
    s32 menuId;
    s32 i;
    
    
    char *var_s1;
    char *var_t9;
    u16 temp_v0_2;
    u16 temp_v0_3;

    if (M2C_FIELD(gActiveMenu, s32 *, 8) & 1) {
        if (!(isMemCardPlugged() & 0xFF)) {
            menuAsset = D_8005D508;
            {
pushMenuState(menuAsset);
menuOpenWindow(gActiveMenu, 0);
return;
}
        }
        menuId = memCardLoad(D_800BE918);
        switch (menuId) {
        case 3:
            menuAsset = D_8005D408;

            pushMenuState(menuAsset);
            menuOpenWindow(gActiveMenu, 0);
            return;
        case 2:
            menuAsset = D_8005D454;
            {
pushMenuState(menuAsset);
menuOpenWindow(gActiveMenu, 0);
return;
}
        case 10:
            menuAsset = D_8005D4A0;
            {
pushMenuState(menuAsset);
menuOpenWindow(gActiveMenu, 0);
return;
}
        case 11:
            menuAsset = D_8005D4D4;
            {
pushMenuState(menuAsset);
menuOpenWindow(gActiveMenu, 0);
return;
}
        case 8:
            menuAsset = D_8005D588;
            {
pushMenuState(menuAsset);
menuOpenWindow(gActiveMenu, 0);
return;
}
        case 7:
            menuAsset = D_8005D53C;
            {
pushMenuState(menuAsset);
menuOpenWindow(gActiveMenu, 0);
return;
}
        default:
            spawnMenuSprites((s32) &D_8005C198);
            waitFrames(0x14);
            freeObjectsById(0x180);
            spawnMenuSprites((s32) &D_8005C1AC);
            waitFrames(0x14);
            D_8011F93A = -3;
            gMenuStateBlock.unk0 = D_800BE93C.unk0;
            D_8011F810 = D_800BE96C;
            gSpriteValueSource = D_800BE96D;
            gMenuActiveSlots = D_800BE96E;
            gSelectedSfxSlot = D_800BE950;
            gSfxVariant = D_800BEA8D;
            D_8011F7F8 = D_800BE952;
            D_8011F7E0 = D_800BE940;
            D_8011F7E4 = D_800BE944;
            gMenuChoice = D_800BE954;
            D_8011F7FA = D_800BE956;
            D_8011F7EC = D_800BE948;
            gFreeSlotMask = D_800BE94C;
            for (i = 0; i < 5; i++) {
                gMenuStateBlock.unk2E[i] = D_800BE93C.unk26[i];
                gMenuStateBlock.unk24[i] = D_800BE93C.unk1C[i];
            }
            do { i = 0; } while (0);
            do {
                *(gPickupTimers + i) = *(D_800BE96F + i);
                i += 1;
            } while (i < 0x11E);
            setVolumeClamped((s16) gSpriteValueSource);
            setSfxMasterVolume((s16) D_8011F810);
            M2C_FIELD(gActiveMenu, s32 *, 8) |= 0x18;
            break;
        }
    }
}

