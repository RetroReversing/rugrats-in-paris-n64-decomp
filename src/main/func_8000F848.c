#include "decompdecomp_sync_b59054884619d3e95e3b.h"
#line 1 "func.c"
/* adapted from similar verified C in openMenuWithSnapshot in RUGRATS IN PARIS (matched), with its names changed by decompdecomp */
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (((struct { __typeof__(*(type_ptr)0) v; } *)((s8 *)(expr) + (offset)))->v)
#define M2C_FIELD_PTR(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_BITS_F32(expr) (m2c_bits = (u32)(expr), *(f32 *)&m2c_bits)
extern u32 m2c_bits;
#define M2C_PTR_FROM_F32(type, expr) ((type)(m2c_fbits = (expr), *(u32 *)&m2c_fbits))
extern f32 m2c_fbits;
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

typedef struct { u32 w[6]; } Hdr24;
typedef struct { u32 w[6]; } Hdr24_F848;
extern Hdr24_F848 D_800BE924;
extern u8 D_8005B2F0[];
extern u8 D_8005B288[];
extern int D_800BE928;
extern int D_800BE92C;
extern int D_800BE930;
extern int D_800BE934;
extern int D_800BE938;
void menuOpenWindow();
void popMenuToNode();
s32 isMemCardPlugged();
s32 computeSaveChecksum(void *);
s32 pushMenuState();
s32 memCardSave();
extern char gMemCardMenu[];
extern char D_8005B070[];
extern char D_8005B0BC[];
extern char D_8005B108[];
extern char D_8005B13C[];
extern char D_8005B1A4[];
extern char D_8005B2A4[];
extern void *gLinkedActors;
extern s32 D_800BE918;
extern s32 D_800BE920;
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
extern s8 D_800BEA8E;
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

/* When the active menu has flag 4 set, snapshots the save and menu state into the D_800BE9xx block, then picks the menu asset for the current id and draws it. */ void func_8000F848(void) {

    s32 *menuAsset;
    s32 *var_s3;
    s32 *var_s4;
    s32 menuId;
    s32 i;
    
    char *var_s2;
    char *var_t9;
    u16 temp_v0;
    u16 temp_v0_2;

    if (M2C_FIELD(gActiveMenu, const s32 *, 8) & 4) {
        if (!(isMemCardPlugged() & 0xFF)) {
            popMenuToNode((s32) &gMemCardMenu);
        }
        
        D_800BEA8E = -3;
        D_800BE93C.unk0 = gMenuStateBlock.unk0;
        D_800BE96C = D_8011F810;
        D_800BE96D = gSpriteValueSource;
        D_800BE96E = gMenuActiveSlots;
        D_800BE956 = D_8011F7FA;
        D_800BE950 = gSelectedSfxSlot;
        D_800BEA8D = gSfxVariant;
        D_800BE952 = D_8011F7F8;
        D_800BE940 = D_8011F7E0;
        D_800BE944 = D_8011F7E4;
        D_800BE954 = gMenuChoice;
        D_800BE924 = *(Hdr24_F848 *)((u8 *)gLinkedActors + 0x68);


        D_800BE948 = D_8011F7EC;


        D_800BE94C = gFreeSlotMask;
        for (i = 0; i < 5; i++) {
            D_800BE93C.unk26[i] = gMenuStateBlock.unk2E[i];
            D_800BE93C.unk1C[i] = gMenuStateBlock.unk24[i];
        }
        i = 0;
        do {
            *(D_800BE96F + i) = *(gPickupTimers + i);
            i += 1;
        } while (i < 0x11E);
        D_800BE920 = computeSaveChecksum(&D_800BE918);
        menuId = memCardSave(&D_800BE918);
        switch (menuId) {
        case 3:
            menuAsset = D_8005B070;
            break;
        case 2:
            menuAsset = D_8005B0BC;
            break;
        case 10:
            menuAsset = D_8005B108;
            break;
        case 11:
            menuAsset = D_8005B13C;
            break;
        case 7:
            menuAsset = D_8005B1A4;
            break;
        case 5:
            menuAsset = D_8005B2A4;
            break;
        case 4:
            menuAsset = D_8005B2F0;
            break;
        default:
            menuAsset = D_8005B288;
            break;
        }
        pushMenuState(menuAsset);
        menuOpenWindow(gActiveMenu, 0);
    }
}

