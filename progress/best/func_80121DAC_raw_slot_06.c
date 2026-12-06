#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
void transformAabbCorners(void *, u8);
void collectOverlapSlots(void *, s32);
void transformBoxAabb(void *, s32, void *, void *);
void segmentHitsEntity(void *, s32 *, void *, s32, s32);
void copyOrBuildMtx(s32, void *, void *);
s32 func_80121DAC_raw_slot_06(void *arg0, f32 arg1) {
    f32 zero;
    f32 a[4];
    f32 b[4];
    f32 hit[4];
    f32 corners[24];
    s32 found;

    M2C_FIELD(arg0, s32 *, 0x1B0) = 0;
    M2C_FIELD(arg0, f32 *, 0x1B4) = -25.6f;
    M2C_FIELD(arg0, f32 *, 0x1B8) = -25.6f;
    M2C_FIELD(arg0, f32 *, 0x1BC) = M2C_FIELD(arg0, f32 *, 0x70) - arg1;
    M2C_FIELD(arg0, f32 *, 0x1A8) = zero;
    M2C_FIELD(arg0, f32 *, 0x1AC) = zero;
    copyOrBuildMtx(0, (u8 *)arg0 + 0x68, M2C_FIELD(arg0, s32 *, 4) + 0x14);
    transformBoxAabb((u8 *)arg0 + 0x1A8, M2C_FIELD(arg0, s32 *, 4) + 0x14, (u8 *)arg0 + 0x1C0, corners);
    transformAabbCorners(arg0, 0);
    collectOverlapSlots(arg0, 0);
    found = 0;
    segmentHitsEntity(arg0, &found, b, (s32)a, (s32)hit);
    if (found != 0) {
        M2C_FIELD(arg0, f32 *, 0x68) = M2C_FIELD(arg0, f32 *, 0x68) + hit[0];
        M2C_FIELD(arg0, f32 *, 0x6C) = M2C_FIELD(arg0, f32 *, 0x6C) + hit[1];
        zero = hit[2];
        M2C_FIELD(arg0, f32 *, 0x70) = M2C_FIELD(arg0, f32 *, 0x70) + zero;
        return 1;
    }
    return 0;
}
