#include "decompdecomp_sync_b59054884619d3e95e3b.h"
#line 1 "func.c"
typedef struct {
    f32 x, y, z, w;
} Quat;

typedef struct {
    f32 x, y, z;
} Vec3f;

typedef struct {
    u8 flags;
    u8 pad[3];
    Quat rot;
    Vec3f pos;
} Keyframe;

typedef struct {
    u16 id;
    u16 count;
    Keyframe frames[1];
} Track;

typedef struct {
    u16 unk0;
    u16 count;
    Track *tracks[1];
} Anim;

typedef struct {
    u16 frame_idx;
    s16 rem;
    u32 pad4;
    Quat rot;
    Vec3f pos;
    f32 mtx[4][4];
} State;

void func_80022520(f32 (*)[4]);
void func_800234FC(Quat *, f32 (*)[4]);

void func_8001FB30(State *arg0, u16 arg1, Anim *arg2, s32 arg3, u16 arg4) {
    Track *track = NULL;
    Keyframe *kf;
    s32 i;
    s32 total, prev;
    u16 idx;

    for (i = 0; i < arg2->count; i++) {
        track = arg2->tracks[i];
        if (track->id == arg1) {
            break;
        }
        track = NULL;
    }
    kf = track->frames;
    if (track == NULL) {
        arg0->rot.x = 0.0f;
        arg0->rot.y = 0.0f;
        arg0->rot.z = 0.0f;
        arg0->pos.x = 0.0f;
        arg0->pos.y = 0.0f;
        arg0->pos.z = 0.0f;
        arg0->frame_idx = arg3;
        arg0->rem = 0;
        arg0->rot.w = 1.0f;
        func_80022520(arg0->mtx);
        return;
    }
    total = 0;
    prev = 0;
    for (idx = 0; idx < track->count; idx++, kf++) {
        total += kf->flags & ~0xC0;
        if (arg3 < total) {
            break;
        }
        prev = total;
    }
    arg0->frame_idx = idx;
    arg0->rot.x = kf->rot.x;
    arg0->rot.y = kf->rot.y;
    arg0->rot.z = kf->rot.z;
    arg0->rot.w = kf->rot.w;
    arg0->pos.x = kf->pos.x;
    arg0->pos.y = kf->pos.y;
    arg0->pos.z = kf->pos.z;
    func_800234FC(&arg0->rot, arg0->mtx);
    arg0->mtx[3][0] = arg0->pos.x;
    arg0->mtx[3][1] = arg0->pos.y;
    arg0->mtx[3][2] = arg0->pos.z;
    if (arg4 & 8) {
        arg0->rem = (total - arg3) - 1;
    } else {
        arg0->rem = arg3 - prev;
    }
}

