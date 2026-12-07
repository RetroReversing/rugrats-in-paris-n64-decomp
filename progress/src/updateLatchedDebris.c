typedef struct {
    f32 x;
    f32 y;
    f32 z;
} Vec3f;

void offsetPointFromOrigin();
void clearLinkTagBit();
void setFlagWordBit0();
s32 isFlagBit0Set();
s32 checkPointAgainstFacePlanes();
s32 nextRandom();
s32 randomSymmetric();
s32 rollPercent();
void *getDebrisHandle();
extern s32 D_801254F8;
extern s32 D_80125500;
extern void *D_80125510;

/* Per-frame update for a debris piece: while latched it counts down and then respawns at its link with a random bounce; otherwise it latches to the first link whose face planes it touches. */ s32 updateLatchedDebris(void *debris) {
    Vec3f probePoint;
    Vec3f planeHit;
    char *linkEntry;
    s32 timerLeft;
    void *faceObj;
    void *debrisHandle;
    s32 i;
    f32 velMult;

    debrisHandle = getDebrisHandle((*(s32 *)((s8 *)(*(s32 **)((s8 *)debris + 4)) + 0xC)), 0);
    if (isFlagBit0Set(debrisHandle) & 0xFF) {
        timerLeft = (*(s32 *)((s8 *)debris + 0x1E8)) - 1;
        (*(s32 *)((s8 *)debris + 0x1E8)) = timerLeft;
        if (timerLeft == 0) {
            D_801254F8 = 2;
            clearLinkTagBit(debrisHandle);
            linkEntry = (*(char **)((s8 *)debris + 0x1EC));
            (*(Vec3f *)((s8 *)debris + 0x68)) = (*(Vec3f *)((s8 *)linkEntry + 4));
            randomSymmetric(0x4000);
            nextRandom();
            if (rollPercent(0x3C) & 0xFF) {
                velMult = 1.0f;
            } else if (rollPercent(0x32) & 0xFF) {
                velMult = 0.2f;
            } else {
                velMult = -0.2f;
            }
            (*(f32 *)((s8 *)debris + 0xA0)) = (*(f32 *)((s8 *)linkEntry + 0x10));
            (*(f32 *)((s8 *)debris + 0xA4)) = (*(f32 *)((s8 *)linkEntry + 0x14));
            (*(f32 *)((s8 *)debris + 0xA8)) = (*(f32 *)((s8 *)linkEntry + 0x18)) * velMult;
            return 0;
        }
        return 1;
    }
    linkEntry = (*(char **)((s8 *)D_80125510 + 0x78));
    for (i = 0; i < (*(s32 *)((s8 *)D_80125510 + 0x68)); i++, linkEntry += 0x1C) {
        faceObj = *(void **)((*(s32 *)linkEntry * 4) + D_80125500);
        offsetPointFromOrigin((s8 *)debris + 0x68, (s8 *)faceObj + 0x14, &probePoint);
        if (checkPointAgainstFacePlanes(&probePoint, (*(s32 *)((s8 *)faceObj + 4)), &planeHit, 1) & 0xFF) {
            setFlagWordBit0(debrisHandle);
            (*(s32 *)((s8 *)debris + 0x1E8)) = 0x2D;
            (*(char **)((s8 *)debris + 0x1EC)) = linkEntry;
            D_801254F8 = 3;
            return 1;
        }
    }
    return 0;
}
