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

s32 func_80133114(void *arg0) {
    Vec3f sp10;
    Vec3f sp20;
    char *var_s2;
    s32 temp_v0_2;
    void *temp_s0;
    void *temp_v0;
    s32 i;
    f32 mult;

    temp_v0 = getDebrisHandle((*(s32 *)((s8 *)(*(s32 **)((s8 *)arg0 + 4)) + 0xC)), 0);
    if (isFlagBit0Set(temp_v0) & 0xFF) {
        temp_v0_2 = (*(s32 *)((s8 *)arg0 + 0x1E8)) - 1;
        (*(s32 *)((s8 *)arg0 + 0x1E8)) = temp_v0_2;
        if (temp_v0_2 == 0) {
            D_801254F8 = 2;
            clearLinkTagBit(temp_v0);
            var_s2 = (*(char **)((s8 *)arg0 + 0x1EC));
            (*(Vec3f *)((s8 *)arg0 + 0x68)) = (*(Vec3f *)((s8 *)var_s2 + 4));
            randomSymmetric(0x4000);
            nextRandom();
            if (rollPercent(0x3C) & 0xFF) {
                mult = 1.0f;
            } else if (rollPercent(0x32) & 0xFF) {
                mult = 0.2f;
            } else {
                mult = -0.2f;
            }
            (*(f32 *)((s8 *)arg0 + 0xA0)) = (*(f32 *)((s8 *)var_s2 + 0x10));
            (*(f32 *)((s8 *)arg0 + 0xA4)) = (*(f32 *)((s8 *)var_s2 + 0x14));
            (*(f32 *)((s8 *)arg0 + 0xA8)) = (*(f32 *)((s8 *)var_s2 + 0x18)) * mult;
            return 0;
        }
        return 1;
    }
    var_s2 = (*(char **)((s8 *)D_80125510 + 0x78));
    for (i = 0; i < (*(s32 *)((s8 *)D_80125510 + 0x68)); i++, var_s2 += 0x1C) {
        temp_s0 = *(void **)((*(s32 *)var_s2 * 4) + D_80125500);
        offsetPointFromOrigin((s8 *)arg0 + 0x68, (s8 *)temp_s0 + 0x14, &sp10);
        if (checkPointAgainstFacePlanes(&sp10, (*(s32 *)((s8 *)temp_s0 + 4)), &sp20, 1) & 0xFF) {
            setFlagWordBit0(temp_v0);
            (*(s32 *)((s8 *)arg0 + 0x1E8)) = 0x2D;
            (*(char **)((s8 *)arg0 + 0x1EC)) = var_s2;
            D_801254F8 = 3;
            return 1;
        }
    }
    return 0;
}
