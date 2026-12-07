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

extern unsigned short D_8011B8D8;
f32 getAlignedTextX();
s32 setSpriteSlot();
s32 spawnSpriteFull(s32, f32, f32, s32, s32, s32, s32, s32); /* extern */
s32 applyToObjectsById();
s32 applyToSpritesInGroup();
s32 waitFrames();
s32 endCurrentTask();
extern char D_8005B8F0[];
extern u16 gMenuFlags;
extern s32 gSpriteDefaultState;
extern char gCachedResourceList[];
extern u32 gButtonsPressed;
extern u16 D_8011B8C0;
extern char __osBaseCounter[];
extern u8 D_8011F810;
extern u8 gMenuActiveSlots;
extern s8 D_80127DF6;
extern s16 D_80127DFC;
extern s32 updateSpriteFadeLife;
extern s32 resetSpriteStateAndFlags;
extern s32 runLinkedPairTask;

typedef struct {
    char pad0[0x4];
    void *m4;
} Rec_func_801251C0_raw_slot_01_D_800BEC10;
typedef struct {
    s32 m0;
} Rec_func_801251C0_raw_slot_01_temp_v1;
typedef struct {
    char pad0[0x10];
    s32 m10;
} Rec_func_801251C0_raw_slot_01_temp_v1_2;
typedef struct {
    char pad0[0x10];
    s32 m10;
} Rec_func_801251C0_raw_slot_01_temp_v1_3;
typedef struct {
    s32 m0;
} Rec_func_801251C0_raw_slot_01_temp_v1_4;
typedef struct {
    s32 m0;
} Rec_func_801251C0_raw_slot_01_temp_v1_5;
typedef struct {
    s32 m0;
} Rec_func_801251C0_raw_slot_01_temp_v1_6;

void func_801251C0_raw_slot_01(void) {
    u8 *__base_D_8005B8F0;
    s32 __index_D_8005B8F0;
    f32 sp28;
    f32 temp_fs0;
    f32 temp_ft0;
    s32 *temp_v1;
    s32 *temp_v1_2;
    s32 *temp_v1_3;
    s32 *temp_v1_4;
    s32 *temp_v1_5;
    s32 *temp_v1_6;
    s32 temp_s0;
    s32 temp_s0_2;
    s32 temp_v0_2;
    s32 var_s0;
    s32 var_s1;
    s32 var_v0;
    s32 var_v0_2;
    s32 var_v1;
    u16 temp_v0;

    __base_D_8005B8F0 = 0;

    waitFrames(0x28);
    var_s1 = 0;
    (((Rec_func_801251C0_raw_slot_01_D_800BEC10 *) gCachedResourceList)->m4) = (s32 *) (&runLinkedPairTask + 0x18C);
    D_8011B8C0 = 0xA;
    D_8011B8D8 = 0U;
    gMenuFlags |= 2;
    D_80127DFC = (s16) D_8011F810;
    do {
        if (D_80127DFC > 0) {
            D_80127DFC -= 1;
        }
        applyToSpritesInGroup(0x100, &updateSpriteFadeLife);
        temp_v0 = D_8011B8C0 - 1;
        D_8011B8C0 = temp_v0;
        if ((temp_v0 << 0x10) == 0) {
            do {
                temp_v1 = (((Rec_func_801251C0_raw_slot_01_D_800BEC10 *) gCachedResourceList)->m4);
                (((Rec_func_801251C0_raw_slot_01_D_800BEC10 *) gCachedResourceList)->m4) = (s32 *) (temp_v1 + 4);
                temp_v0_2 = (((Rec_func_801251C0_raw_slot_01_temp_v1 *) temp_v1)->m0);
                switch (temp_v0_2) {
                case 4:
                    var_s1 = 1;
                    break;
                case 6:
                    var_v0 = (*(s32 *)((gMenuActiveSlots * 4) + (((Rec_func_801251C0_raw_slot_01_D_800BEC10 *) gCachedResourceList)->m4)) * 4) + 0x14;
block_9:
                    (((Rec_func_801251C0_raw_slot_01_D_800BEC10 *) gCachedResourceList)->m4) = (s32 *) ((((Rec_func_801251C0_raw_slot_01_D_800BEC10 *) gCachedResourceList)->m4) + var_v0);
                    break;
                case 7:
                    var_v0 = (M2C_FIELD((((Rec_func_801251C0_raw_slot_01_D_800BEC10 *) gCachedResourceList)->m4), s32 *, 0) * 4) + 4;
                    goto block_9;
                case 1:
                    M2C_FIELD((((Rec_func_801251C0_raw_slot_01_D_800BEC10 *) gCachedResourceList)->m4), s32 *, 0xC) = 0xF0;
                    temp_s0 = M2C_FIELD((((Rec_func_801251C0_raw_slot_01_D_800BEC10 *) gCachedResourceList)->m4), s32 *, 4) & 0xF;
                    setSpriteSlot((((Rec_func_801251C0_raw_slot_01_D_800BEC10 *) gCachedResourceList)->m4), 0, 4, (D_8011B8D8 + 0x101) & 0xFFFF, 0, 1);
                    temp_v1_2 = (((Rec_func_801251C0_raw_slot_01_D_800BEC10 *) gCachedResourceList)->m4);
                    (((Rec_func_801251C0_raw_slot_01_D_800BEC10 *) gCachedResourceList)->m4) = (s32 *) (temp_v1_2 + 0x14);
                    gSpriteDefaultState = (((Rec_func_801251C0_raw_slot_01_temp_v1_2 *) temp_v1_2)->m10);
                    applyToObjectsById((D_8011B8D8 + 0x101) & 0xFFFF, &resetSpriteStateAndFlags);
                    __index_D_8005B8F0 = temp_s0 * 0x18;
                    __base_D_8005B8F0 = D_8005B8F0;
                    var_v0_2 = *(s32 *)(__base_D_8005B8F0 + __index_D_8005B8F0);
                    D_8011B8D8 = (u16) (D_8011B8D8 + 1);
block_17:
                    D_8011B8C0 = (u16) var_v0_2;
                    break;
                case 2:
                    M2C_FIELD((((Rec_func_801251C0_raw_slot_01_D_800BEC10 *) gCachedResourceList)->m4), s32 *, 0xC) = 0xF0;
                    temp_s0_2 = M2C_FIELD((((Rec_func_801251C0_raw_slot_01_D_800BEC10 *) gCachedResourceList)->m4), s32 *, 4) & 0xF;
                    setSpriteSlot((((Rec_func_801251C0_raw_slot_01_D_800BEC10 *) gCachedResourceList)->m4), 0, 4, (D_8011B8D8 + 0x101) & 0xFFFF, 0, 1);
                    temp_v1_3 = (((Rec_func_801251C0_raw_slot_01_D_800BEC10 *) gCachedResourceList)->m4);
                    (((Rec_func_801251C0_raw_slot_01_D_800BEC10 *) gCachedResourceList)->m4) = (s32 *) (temp_v1_3 + 0x14);
                    gSpriteDefaultState = (((Rec_func_801251C0_raw_slot_01_temp_v1_3 *) temp_v1_3)->m10);
                    applyToObjectsById((D_8011B8D8 + 0x101) & 0xFFFF, &resetSpriteStateAndFlags);
                    temp_v1_4 = (((Rec_func_801251C0_raw_slot_01_D_800BEC10 *) gCachedResourceList)->m4);
                    D_8011B8D8 = (u16) (D_8011B8D8 + 1);
                    (((Rec_func_801251C0_raw_slot_01_D_800BEC10 *) gCachedResourceList)->m4) = (s32 *) (temp_v1_4 + 4);
                    var_v0_2 = *(s32 *)((temp_s0_2 * 0x18) + D_8005B8F0) + (((Rec_func_801251C0_raw_slot_01_temp_v1_4 *) temp_v1_4)->m0);
                    goto block_17;
                case 3:
                    temp_v1_5 = (((Rec_func_801251C0_raw_slot_01_D_800BEC10 *) gCachedResourceList)->m4);
                    (((Rec_func_801251C0_raw_slot_01_D_800BEC10 *) gCachedResourceList)->m4) = (s32 *) (temp_v1_5 + 4);
                    temp_fs0 = (f32) (((Rec_func_801251C0_raw_slot_01_temp_v1_5 *) temp_v1_5)->m0);
                    temp_ft0 = getAlignedTextX(temp_v1_5 - 0x18, &sp28);
                    if (!(temp_fs0 >= 2.1474836e9f)) {
                        var_v1 = (s32) temp_fs0;
                    } else {
                        var_v1 = (s32) (temp_fs0 - 2.1474836e9f) | 0x80000000;
                    }
                    spawnSpriteFull((D_8011B8D8 + 0x101) & 0xFFFF, temp_ft0, 240.0f, 0, var_v1 & 0xFFFF, 0, 0, 0);
                    applyToObjectsById((D_8011B8D8 + 0x101) & 0xFFFF, &resetSpriteStateAndFlags);
                    D_8011B8D8 = (u16) (D_8011B8D8 + 1);
                    var_v0_2 = (s32) (temp_fs0 + 4.0f);
                    goto block_17;
                case 5:
                    temp_v1_6 = (((Rec_func_801251C0_raw_slot_01_D_800BEC10 *) gCachedResourceList)->m4);
                    (((Rec_func_801251C0_raw_slot_01_D_800BEC10 *) gCachedResourceList)->m4) = (s32 *) (temp_v1_6 + 4);
                    var_v0_2 = (((Rec_func_801251C0_raw_slot_01_temp_v1_6 *) temp_v1_6)->m0) * 2;
                    goto block_17;
                }
            } while (((s16) D_8011B8C0 == 0) & (var_s1 ^ 1));
        }
        waitFrames(1);
        var_s0 = 0;
    } while (!(var_s1 & 0xFF));
    gMenuFlags &= 0xFFFD;
loop_21:
    waitFrames(1);
    var_s0 += 1;
    if (var_s0 < 0x190) {
        if (!(((u32) gButtonsPressed >> 0xA) & 1 & (var_s0 >= 0xB))) {
            goto loop_21;
        }
    }
    D_80127DF6 = 1;
    endCurrentTask();
}
