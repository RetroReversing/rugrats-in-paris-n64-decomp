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

void setIdentityMtx(f32 (*)[4]);
void quatToMatrix(Quat *, f32 (*)[4]);

/* Samples an animation track at a frame: finds the track by id, copies the keyframe's rotation and position into the state, rebuilds its matrix, and sets how many frames remain. */
void func_8001FB30(State *state, u16 trackId, Anim *anim, s32 frame, u16 playFlags) {
    Track *track = NULL;
    Keyframe *keyframe;
    s32 i;
    s32 endFrame, prevEndFrame;
    u16 keyIdx;

    for (i = 0; i < anim->count; i++) {
        track = anim->tracks[i];
        if (track->id == trackId) {
            break;
        }
        track = NULL;
    }
    keyframe = track->frames;
    if (track == NULL) {
        state->rot.x = 0.0f;
        state->rot.y = 0.0f;
        state->rot.z = 0.0f;
        state->pos.x = 0.0f;
        state->pos.y = 0.0f;
        state->pos.z = 0.0f;
        state->frame_idx = frame;
        state->rem = 0;
        state->rot.w = 1.0f;
        setIdentityMtx(state->mtx);
        return;
    }
    endFrame = 0;
    prevEndFrame = 0;
    for (keyIdx = 0; keyIdx < track->count; keyIdx++, keyframe++) {
        endFrame += keyframe->flags & ~0xC0;
        if (frame < endFrame) {
            break;
        }
        prevEndFrame = endFrame;
    }
    state->frame_idx = keyIdx;
    state->rot.x = keyframe->rot.x;
    state->rot.y = keyframe->rot.y;
    state->rot.z = keyframe->rot.z;
    state->rot.w = keyframe->rot.w;
    state->pos.x = keyframe->pos.x;
    state->pos.y = keyframe->pos.y;
    state->pos.z = keyframe->pos.z;
    quatToMatrix(&state->rot, state->mtx);
    state->mtx[3][0] = state->pos.x;
    state->mtx[3][1] = state->pos.y;
    state->mtx[3][2] = state->pos.z;
    if (playFlags & 8) {
        state->rem = (endFrame - frame) - 1;
    } else {
        state->rem = frame - prevEndFrame;
    }
}

