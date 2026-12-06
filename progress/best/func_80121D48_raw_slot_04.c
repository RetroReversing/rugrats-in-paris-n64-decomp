/* adapted from similar verified C in func_80121F5C_raw_slot_04 in RUGRATS IN PARIS (matched), with its names changed by decompdecomp */
typedef struct { f32 x, y, z; } Vec3f_80121F5C;
extern u8 spawnDebrisAtFixedPos[];
extern u8 D_801230C4[];
extern u8 predictActorXZ[];

void *func_80121D48_raw_slot_04(void *arg0, void *arg1) {
    u16 i;
    void *e;
    s32 idx;
    void *pos;
    Vec3f_80121F5C *off;
    f32 r;
    f32 cx, cy, cz;
    f32 ex, ey, ez;
    f32 aminx, amaxx, aminy, amaxy, aminz, amaxz;
    f32 bminx, bmaxx, bminy, bmaxy, bminz, bmaxz;

    for (i = 0; i < 8; i++) {
        e = ((void **)((u8 *)spawnDebrisAtFixedPos + 0xC0))[i];
        if (e == NULL) continue;
        if (*(s32 *)((u8 *)e + 0x28) != 0) continue;
        if (*(f32 *)((u8 *)e + 0xA8) > 0.0f) continue;
        idx = *(s32 *)((u8 *)arg0 + 4);
        pos = *(void **)((u8 *)arg1 + 4);
        off = &((Vec3f_80121F5C *)((u8 *)D_801230C4 + 0x6C))[idx];
        cx = *(f32 *)((u8 *)pos + 0x44) + off->x;
        r = ((f32 *)((u8 *)predictActorXZ + 0xC))[idx];
        aminx = cx - r;
        amaxx = cx + r;
        cy = *(f32 *)((u8 *)pos + 0x48) + off->y;
        cz = *(f32 *)((u8 *)pos + 0x4C) + off->z;
        aminy = cy - r;
        amaxy = cy + r;
        aminz = cz - 102.4f;
        amaxz = cz + 25.6f;
        ex = *(f32 *)((u8 *)e + 0x68);
        bminx = ex - 25.6f;
        bmaxx = ex + 25.6f;
        ey = *(f32 *)((u8 *)e + 0x6C);
        bminy = ey - 25.6f;
        bmaxy = ey + 25.6f;
        bminz = *(f32 *)((u8 *)e + 0x70);
        bmaxz = bminz + 38.4f;
        if (!(bmaxx < aminx) & !(amaxx < bminx)) {
            if (!(bmaxy < aminy) & !(amaxy < bminy)) {
                if (!(bmaxz < aminz) & !(amaxz < bminz)) {
                    *(s32 *)((u8 *)e + 0x28) = 1;
                    *(s32 *)((u8 *)e + 0x1E8) = 1;
                    *(f32 *)((u8 *)e + 0x70) = amaxz;
                    return e;
                }
            }
        }
    }
    return NULL;
}
