typedef struct { s32 v[20]; } Blk;
typedef struct { u16 a; u16 b; s32 c; } Ent;
typedef struct { u16 a; u16 b; s32 c; } Dst;
extern u16 D_8008582C_4;
#define D_8008582C_4 D_80085830
extern u16 D_80085830;
extern char D_8008582C[];
extern char gControllers[];
extern s32 gSpriteSequenceFlags;
extern u8 gMenuActiveSlots;
extern Ent *D_80123B10[];
extern s32 D_80123B20[];
extern Blk D_80123B6C;
extern s8 D_80123BCC;
extern s8 D_80123BCD;
extern s16 D_80123BCE[6];
extern u16 D_80123BDA;
extern s32 D_80123BE8;
extern char func_8012125C_raw_slot_00[];
extern char func_80121DBC_raw_slot_00[];
void runSpriteSequence();
void recordMenuChoice();
char *createEffectTask();
void waitFrames();
void endCurrentTask();
s32 func_801201CC_raw_slot_00();

/* Task body that runs up to four rounds: each round spawns a timed list of effect tasks from D_80123B10, then records the menu choice and ends the task. */ void runMenuEffectSequence(void) {
    Blk timings;
    Ent *entry;
    s32 stepWait;
    s32 i;
    Dst *dest;

    timings = D_80123B6C;
    D_8008582C_4 = 0;
    D_80123BCC = 1;
    D_80123BCD = 0;
    D_80123BE8 = 0;
    do {
        if (D_8008582C_4 != 0) {
            runSpriteSequence(gControllers, D_80123B20[D_8008582C_4]);
        }
        {s32 *f1 = &gSpriteSequenceFlags; *f1 &= ~0x100;}
        for (i = 0; (u32)i < 6; i++) {
            D_80123BCE[i] = 0;
        }
        D_80123BDA = 0;
        entry = D_80123B10[D_8008582C_4];
        stepWait = timings.v[(gMenuActiveSlots * 4 + D_8008582C_4)];
        for (;;) {
            while (D_80123BDA >= 4) {
                waitFrames(1);
            }
            dest = *(Dst **)(createEffectTask(func_80121DBC_raw_slot_00, func_8012125C_raw_slot_00, 0, 0xFA, 0x800, 0, 0) + 0x24);
            dest->a = entry->a;
            dest->b = entry->b;
            dest->c = entry->c;
            entry++;
            D_80123BDA++;
            if (entry->a == 0xFF) break;
            waitFrames(stepWait);
        }
        do {
            waitFrames(1);
        } while (D_80123BDA != 0);
        waitFrames(0x14);
        {s32 *f2 = &gSpriteSequenceFlags; *f2 |= 0x100;}
        if (!(func_801201CC_raw_slot_00(gControllers) & 0xFF)) break;
        D_8008582C_4++;
    } while ((D_8008582C_4 & 0xFFFF) < 4);
    waitFrames(0x28);
    recordMenuChoice();
    endCurrentTask();
}
