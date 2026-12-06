typedef struct {
    f32 x;
    f32 y;
    f32 z;
} Vec3;

void transformAabbCorners(void *, u8);
void collectOverlapSlots(void *, s32);
void copyOrBuildMtx(s32, void *, void *);
void transformBoxAabb(void *, s32, void *, void *);
void segmentHitsEntity(void *, s32 *, void *, void *, f32 *);

s32 func_8011E494(void *arg0, f32 arg1) {
    s32 spA8;
    Vec3 sp18;
    Vec3 sp28;
    f32 sp38[3];
    Vec3 sp48[8];
    s32 ret;

    if (*(s32 *)((s8 *)arg0 + 0x28) != 0) {
        ret = 0;
    } else {
        *(s32 *)((s8 *)arg0 + 0x1B0) = 0;
        *(f32 *)((s8 *)arg0 + 0x1A8) = 25.6f;
        *(f32 *)((s8 *)arg0 + 0x1AC) = 25.6f;
        *(f32 *)((s8 *)arg0 + 0x1B4) = -25.6f;
        *(f32 *)((s8 *)arg0 + 0x1B8) = -25.6f;
        *(f32 *)((s8 *)arg0 + 0x1BC) = *(f32 *)((s8 *)arg0 + 0x70) - arg1;
        copyOrBuildMtx(0, (s8 *)arg0 + 0x68, (void *)(*(s32 *)((s8 *)arg0 + 4) + 0x14));
        transformBoxAabb((s8 *)arg0 + 0x1A8, *(s32 *)((s8 *)arg0 + 4) + 0x14, (s8 *)arg0 + 0x1C0, sp48);
        transformAabbCorners(arg0, 0U);
        collectOverlapSlots(arg0, 0);
        spA8 = 0;
        segmentHitsEntity(arg0, &spA8, &sp28, &sp18, sp38);
        if (spA8 == 0) {
            return 0;
        }
        *(s32 *)((s8 *)arg0 + 0x28) = 1;
        *(f32 *)((s8 *)arg0 + 0x68) += sp38[0];
        *(f32 *)((s8 *)arg0 + 0x6C) += sp38[1];
        *(f32 *)((s8 *)arg0 + 0x70) += sp38[2];
        ret = 1;
    }
    return ret;
}
