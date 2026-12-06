typedef struct {
    f32 x;
    f32 y;
    f32 z;
} Vec3f;

f32 vec3Length(Vec3f *);
extern Vec3f D_801235E0[];

u8 func_8010E048(void *arg0, Vec3f *arg1) {
    Vec3f diff;
    u16 i;
    u8 bestIdx;
    u32 minDist;
    u32 dist;

    bestIdx = 0;
    minDist = 0xFFFFFFFF;
    for (i = 0; i < 8; i++) {
        arg1->x = D_801235E0[i].x;
        arg1->y = D_801235E0[i].y;
        arg1->z = D_801235E0[i].z;
        diff.x = arg1->x - *(f32 *)((u8 *)arg0 + 0x68);
        diff.y = 0.0f;
        diff.z = arg1->z - *(f32 *)((u8 *)arg0 + 0x70);
        dist = (u32)vec3Length(&diff);
        if (dist < minDist) {
            minDist = dist;
            bestIdx = i;
        }
    }
    arg1->x = D_801235E0[bestIdx].x;
    arg1->y = D_801235E0[bestIdx].y;
    arg1->z = D_801235E0[bestIdx].z;
    return bestIdx;
}
