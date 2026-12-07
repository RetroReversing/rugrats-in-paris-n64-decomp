typedef struct { u16 v[6]; } Tbl6;
typedef struct { s32 pressed; u8 pad[0x20]; } PadState;
typedef struct { u8 pad[0x24]; u32 *data; } EffectTask;

void menuSetRoot(void *);
void menuGoBack(void);
void placePlayerCursor(s16);
void playSfx(s32);
s32 randomIndex(s32);
EffectTask *createEffectTask(void *, s32, s32, s32, s32, s32, s32);
void *findTaskByMaskedId(s32, s32, void *);
u16 func_800130D0(s16, s32);
void applyToObjectsById(u16, void *);
void setSpriteDimmed(void);
void clearSpriteDimmed(void);
void setSpriteDrawCommand(void);
void setSpriteDrawCommandPlayer2(void);
void setSpriteDrawCommandPlayer3(void);
void setSpriteDrawCommandPlayer4(void);
void pulsePlayerCursors(void);
void pulseSelectedItems(void);
extern Tbl6 D_80065E5C;
extern s32 D_8005C17C;
extern char D_8005D128[];
extern s16 D_80085658[4];
extern s16 gPlayerIndex;
extern PadState gButtonsPressed[];
extern s16 gMenuChoices[][4];
extern u8 gPlayerInputLock[];
extern s8 gMenuRunState;
extern u16 gPlayerCursorIds[];
extern s16 gMenuSlot;
extern u16 D_8011BE90[];
extern s32 D_8011F7E0;
extern u16 gSelectedSfxSlot;
extern s16 gMenuChoice;
extern s16 D_8011F7FA;
extern u8 gMenuActiveSlots;
extern u8 gNumPlayers;
extern u8 gPickupTimers[];

void func_80013918(void) {
    Tbl6 tbl = D_80065E5C;
    u32 i;
    u32 j;
    s32 sfx;
    u16 cur;
    u16 prev;
    u16 id;
    u8 all;
    u8 dup;
    s32 r;
    s32 b;

    for (i = 0; i < gNumPlayers; i++) {
        cur = gPlayerCursorIds[i];
        sfx = 0;
        prev = cur;
        if (gPlayerInputLock[i] == 0) {
            if ((gButtonsPressed[i].pressed & 0x10) && (gButtonsPressed[i].pressed & 0x40)) {
                cur = func_800130D0(i, 4);
                sfx = 0x1A;
            } else if ((gButtonsPressed[i].pressed & 0x10) && (gButtonsPressed[i].pressed & 0x80)) {
                cur = func_800130D0(i, 5);
                sfx = 0x19;
            } else if ((gButtonsPressed[i].pressed & 0x20) && (gButtonsPressed[i].pressed & 0x40)) {
                cur = func_800130D0(i, 6);
                sfx = 0x17;
            } else if ((gButtonsPressed[i].pressed & 0x20) && (gButtonsPressed[i].pressed & 0x80)) {
                cur = func_800130D0(i, 7);
                sfx = 0x19;
            } else if (gButtonsPressed[i].pressed & 0x10) {
                cur = func_800130D0(i, 0);
                sfx = 0x1A;
            } else if (gButtonsPressed[i].pressed & 0x20) {
                cur = func_800130D0(i, 1);
                sfx = 0x17;
            } else if (gButtonsPressed[i].pressed & 0x40) {
                cur = func_800130D0(i, 2);
                sfx = 0x18;
            } else if (gButtonsPressed[i].pressed & 0x80) {
                cur = func_800130D0(i, 3);
                sfx = 0x19;
            } else if (gButtonsPressed[i].pressed & 0x400) {
                playSfx(2);
                *createEffectTask(pulsePlayerCursors, 0, 0xF4332211, 0xC3, 0x800, 0x80, 0)->data = i;
                gPlayerInputLock[i] = 1;
                D_8011BE90[i] = tbl.v[(s16)cur];
            }
        }
        if (gButtonsPressed[i].pressed & 0x800) {
            playSfx(1);
            if (gPlayerInputLock[i] == 0) {
                menuGoBack();
                gMenuRunState = 1;
                return;
            }
            *createEffectTask(pulseSelectedItems, 0, 0xF4332211, 0xC3, 0x800, 0x80, 0)->data = i;
        }
        if ((s16)cur != (s16)prev) {
            playSfx(sfx);
            gPlayerCursorIds[i] = cur;
            placePlayerCursor(i);
            applyToObjectsById(prev - 0x1F5, setSpriteDimmed);
            id = cur - 0x1F5;
            applyToObjectsById(id, clearSpriteDimmed);
            switch (i) {
            case 0:
                applyToObjectsById(id, setSpriteDrawCommand);
                break;
            case 1:
                applyToObjectsById(id, setSpriteDrawCommandPlayer2);
                break;
            case 2:
                applyToObjectsById(id, setSpriteDrawCommandPlayer3);
                break;
            default:
                applyToObjectsById(cur - 0x1F5, setSpriteDrawCommandPlayer4);
                break;
            }
        }
    }

    all = 1;
    for (i = 0; i < gNumPlayers; i++) {
        all &= (gPlayerInputLock[i] != 0) ? 0xFF : 0;
    }
    if (all && findTaskByMaskedId(0xF4332211, -1, 0) == 0) {
        playSfx(0x1F);
        for (i = 0; i < 4; i++) {
            do {
                r = randomIndex(10);
                dup = 0;
                if (i != 0) {
                    for (j = 0; j < i; j++) {
                        if (D_80085658[j] == r) {
                            dup = 1;
                        }
                    }
                }
            } while (dup);
            D_80085658[i] = r;
        }
        gMenuSlot = 0;
        gPlayerIndex = 0;
        for (j = 0; j < gNumPlayers; j++) {
            for (i = 0; i < 4; i++) {
                gMenuChoices[i][j] = 0;
            }
        }
        D_8005C17C = 0x14;
        D_8011F7E0 = -1;
        gMenuChoice = 0;
        gSelectedSfxSlot = D_8011BE90[gPlayerIndex];
        D_8011F7FA = 0x19 - gMenuActiveSlots;
        for (i = 0; i < 0x11E; i++) {
            gPickupTimers[i] = 0;
        }
        menuSetRoot(D_8005D128);
    }
}
