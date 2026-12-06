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

void func_80122A68_raw_slot_00(void) {
    Blk tbl;
    Ent *e;
    s32 wait;
    s32 i;
    Dst *d;
    s32 *fl;
#define gSpriteSequenceFlags (*fl)

    tbl = D_80123B6C;
    fl = &gSpriteSequenceFlags;
    D_8008582C_4 = 0;
    D_80123BCC = 1;
    D_80123BCD = 0;
    D_80123BE8 = 0;
    do {
        if (D_8008582C_4 != 0) {
            runSpriteSequence(gControllers, D_80123B20[D_8008582C_4]);
        }
        gSpriteSequenceFlags &= ~0x100;
        for (i = 0; (u32)i < 6; i++) {
            D_80123BCE[i] = 0;
        }
        D_80123BDA = 0;
        e = D_80123B10[D_8008582C_4];
        wait = tbl.v[(gMenuActiveSlots * 5 + D_8008582C_4)];
        for (;;) {
            while (D_80123BDA >= 4) {
                waitFrames(1);
            }
            d = *(Dst **)(createEffectTask(func_80121DBC_raw_slot_00, func_8012125C_raw_slot_00, 0, 0xFA, 0x800, 0, 0) + 0x24);
            d->a = e->a;
            d->b = e->b;
            d->c = e->c;
            e++;
            D_80123BDA++;
            if (e->a == 0xFF) break;
            waitFrames(wait);
        }
        do {
            waitFrames(1);
        } while (D_80123BDA != 0);
        waitFrames(0x14);
        gSpriteSequenceFlags |= 0x100;
        if (!(func_801201CC_raw_slot_00(gControllers) & 0xFF)) break;
        D_8008582C_4++;
    } while ((D_8008582C_4 & 0xFFFF) < 4);
    waitFrames(0x28);
    recordMenuChoice();
    endCurrentTask();
}
