typedef struct {
    s32 delay;
    u8 pad4[0x14];
} CreditTiming;

typedef struct {
    s32 pad0;
    s32 *pc;
} ScriptState;

void waitFrames(s32 frames);
void endCurrentTask(void);
f32 getAlignedTextX(void *item, f32 *widthOut);
void setSpriteSlot(s32 gridBase, s32 col, s32 row, s32 slotValue, u16 gridWidth, u16 flags);
void *spawnSpriteFull(s32 layer, f32 x, f32 y, s32 extraFlags, u16 width, u16 height, u8 r, u8 g, u8 b);
void applyToObjectsById(s32 objectId, s32 (*callback)(void *));
void applyToSpritesInGroup(s32 group, s32 (*callback)(void *));
s32 updateSpriteFadeLife(void *);
s32 resetSpriteStateAndFlags(void *);

extern u8 D_8005B8F0[];
extern u16 gMenuFlags;
extern s32 gSpriteDefaultState;
extern s32 *D_800BEC14;
extern u32 gButtonsPressed;
extern s16 D_8011B8C0;
extern u16 D_8011B8D8;
extern u8 D_8011F810;
extern u8 gMenuActiveSlots;
extern u8 D_80127DF6;
extern s16 D_80127DFC;
extern u8 runLinkedPairTask[];

void func_801251C0_raw_slot_01(void) {
    s32 *pc;
    s32 kind;
    s32 i;
    f32 width;
    f32 x;
    f32 value;
    u8 done;
    s32 value2;
    u16 id;

    waitFrames(40);
    done = 0;
    D_800BEC14 = (s32 *)(runLinkedPairTask + 0x18C);
    D_8011B8C0 = 10;
    D_8011B8D8 = 0;
    gMenuFlags |= 2;
    D_80127DFC = D_8011F810;
    do {
        if (D_80127DFC > 0) {
            D_80127DFC--;
        }
        applyToSpritesInGroup(0x100, updateSpriteFadeLife);
        if (--D_8011B8C0 == 0) {
            do {
                switch (*D_800BEC14++) {
                case 4:
                    done = 1;
                    break;
                case 6:
                    D_800BEC14 += D_800BEC14[gMenuActiveSlots] + 5;
                    break;
                case 7:
                    D_800BEC14 += D_800BEC14[0] + 1;
                    break;
                case 1: {
                    s32 *p = D_800BEC14;
                    s32 *q;
                    p[3] = 0xF0;
                    kind = p[1] & 0xF;
                    setSpriteSlot((s32)p, 0, 4, (u16)(D_8011B8D8 + 0x101), 0, 1);
q = D_800BEC14 + 4; D_800BEC14 = q + 1; gSpriteDefaultState = *q;
                    applyToObjectsById((u16)(D_8011B8D8 + 0x101), resetSpriteStateAndFlags);
id = D_8011B8D8; value2 = *(s32 *)(D_8005B8F0 + kind * 0x18); D_8011B8D8 = id + 1; D_8011B8C0 = value2;

                    break;
                }
                case 2: {
                    s32 *p = D_800BEC14;
                    s32 n;
                    s32 *q;
                    p[3] = 0xF0;
                    kind = p[1] & 0xF;
                    setSpriteSlot((s32)p, 0, 4, (u16)(D_8011B8D8 + 0x101), 0, 1);
q = D_800BEC14 + 4; D_800BEC14 = q + 1; gSpriteDefaultState = *q;
                    applyToObjectsById((u16)(D_8011B8D8 + 0x101), resetSpriteStateAndFlags);
D_8011B8D8++; q = D_800BEC14++; n = *q; D_8011B8C0 = *(s32 *)(D_8005B8F0 + kind * 0x18) + n;
                    break;
                }
                case 3: {
                    s32 *p = D_800BEC14++;
                    value = *p;
                    x = getAlignedTextX(p - 6, &width);
                    spawnSpriteFull((u16)(D_8011B8D8 + 0x101), x, 240.0f, 0, (s32)width, value, 0, 0, 0);
                    applyToObjectsById((u16)(D_8011B8D8 + 0x101), resetSpriteStateAndFlags);
                    D_8011B8D8++;
                    D_8011B8C0 = value + 4.0f;
                    break;
                }
                case 5:
                    D_8011B8C0 = *D_800BEC14++ * 2;
                    break;
                }
            } while (D_8011B8C0 == 0 && !done);
        }
        waitFrames(1);
        i = 0;
    } while (!done);
    gMenuFlags &= ~2;
    do {
        waitFrames(1);
        i++;
    } while (i < 400 && (((gButtonsPressed >> 10) & 1) & (i > 10)) == 0);
    D_80127DF6 = 1;
    endCurrentTask();
}
