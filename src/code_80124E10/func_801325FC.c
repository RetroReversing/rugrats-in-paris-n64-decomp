#include "decompdecomp_sync_b59054884619d3e95e3b.h"
#line 1 "func.c"
typedef struct { f32 x, y, z; } Vec3f_1325FC;
typedef struct {
    u16 unk0;
    s16 state;
    u8 pad4[0x64];
    Vec3f_1325FC pos;
    u8 pad74[4];
    f32 yaw;
    u8 pad7C[0x24];
    f32 velX;
    f32 velY;
    f32 velZ;
} Actor_1325FC;

f32 func_80000964(Actor_1325FC *, Vec3f_1325FC *);
void func_80000A3C(Actor_1325FC *, s32, s32);
void func_8002432C(Vec3f_1325FC *, Vec3f_1325FC *);
f32 vec3f_xy_dist(Vec3f_1325FC *, Vec3f_1325FC *);
extern Actor_1325FC *D_8009E930;
extern struct {
    u8 pad0[0xC];
    f32 unkC;
    f32 unk10;
    u8 pad14[8];
    s32 unk1C;
} func_801254DC;

void func_801325FC(Actor_1325FC *arg0) {
    Vec3f_1325FC sp10;
    Vec3f_1325FC sp20;
    f32 angle;
    f32 newYaw;
    Actor_1325FC *player = D_8009E930;

    if (arg0->state < 0x700) {
        if (vec3f_xy_dist(&arg0->pos, &player->pos) > 51.2f) {
            return;
        }
        sp10.x = arg0->pos.x - player->pos.x;
        sp10.y = 0.0f;
        sp10.z = arg0->pos.z - player->pos.z;
        func_8002432C(&sp10, &sp20);
        sp10.x = sp20.x * 51.2f;
        sp10.z = sp20.z * 51.2f;
        arg0->pos.x = player->pos.x + sp10.x;
        arg0->pos.z = player->pos.z + sp10.z;
        arg0->velX = 0.0f;
        arg0->velZ = 0.0f;
    }
    angle = func_80000964(arg0, &player->pos);
    while (angle > 3.1415925f) {
        angle -= 6.283185f;
    }
    while (angle <= -3.1415925f) {
        angle += 6.283185f;
    }
    newYaw = arg0->yaw + angle;
    func_801254DC.unk1C = 1;
    arg0->yaw = newYaw;
    player->yaw = newYaw;
    func_80000A3C(arg0, 0x800, 0);
    func_801254DC.unkC = 4.712389f;
    func_801254DC.unk10 = 576.0f;
}

