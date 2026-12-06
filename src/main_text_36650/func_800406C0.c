#include "decompdecomp_sync_336c6f7cbfdac4c19d77.h"
#line 1 "func.c"
typedef struct Worker {
    struct Worker *next;
    u8 pad4[4];
    u32 flags;
    f32 pos[3];
    f32 vel[3];
    u8 pad24[0x48 - 0x24];
    u8 data48[0x78 - 0x48];
    f32 limitHi;
    f32 limitLo;
    f32 w80;
    f32 w84;
} Worker;

typedef struct Source {
    u8 pad0[8];
    u32 flags;
    f32 pos[3];
    f32 vel[3];
    f32 radius;
    f32 f28;
    f32 f2C;
    f32 f30;
} Source;

extern Worker *gWorkerListHead;
extern void transformPointByMatrix(void *, void *, f32 *);
extern f32 normalizeVec3(f32 *);
extern f32 sqrtf(f32);

/* Walks the worker list and sums the attenuation, speed ratio and direction of each worker in range of a sound source; outputs the volume, ratio and averaged direction. */
void func_800406C0(Source *source, f32 *outVolume, f32 *outRatio, f32 *outDirX, f32 *outDirY, f32 *outDirZ) {
    f32 delta[3];
    f32 relativeVel[3];
    f32 dirToSource[3];
    f32 dirSum[3];
    Worker *worker;
    u32 count;
    f32 distance, relSpeed, ratio, falloffCoef, frameDt;
    f32 zero;

    frameDt = 0.016666668f;
    *outVolume = 0.0f;
    *outRatio = 1.0f;
    worker = gWorkerListHead;
    count = 0;
    zero = 0.0f;
    dirSum[2] = zero;
    dirSum[1] = zero;
    dirSum[0] = zero;
    if (worker != NULL) {
        do {
            delta[0] = source->pos[0] - worker->pos[0];
            delta[1] = source->pos[1] - worker->pos[1];
            delta[2] = source->pos[2] - worker->pos[2];
            distance = sqrtf(delta[0] * delta[0] + delta[1] * delta[1] + delta[2] * delta[2]);
            if (distance <= source->radius) {
                ratio = distance / source->radius;
                falloffCoef = source->f30;
                *outVolume += worker->w84 * (source->f2C + (source->f28 - source->f2C) * (1.0f - ((1.0f - falloffCoef) * ratio + falloffCoef * ratio * ratio)));
                if (!(source->flags & 0x80000)) {
                    if ((source->flags & 8) || (worker->flags & 1)) {
                        relativeVel[0] = worker->vel[0] - source->vel[0];
                        relativeVel[1] = worker->vel[1] - source->vel[1];
                        relativeVel[2] = worker->vel[2] - source->vel[2];
                        relSpeed = sqrtf(relativeVel[0] * relativeVel[0] + relativeVel[1] * relativeVel[1] + relativeVel[2] * relativeVel[2]);
                        if (relSpeed > 0.0f) {
                            delta[0] = (source->pos[0] + source->vel[0] * frameDt) - (worker->pos[0] + worker->vel[0] * frameDt);
                            delta[1] = (source->pos[1] + source->vel[1] * frameDt) - (worker->pos[1] + worker->vel[1] * frameDt);
                            delta[2] = (source->pos[2] + source->vel[2] * frameDt) - (worker->pos[2] + worker->vel[2] * frameDt);
                            if (sqrtf(delta[0] * delta[0] + delta[1] * delta[1] + delta[2] * delta[2]) < distance) {
                                falloffCoef = worker->w80;
                                ratio = falloffCoef - relSpeed;
                            } else {
                                falloffCoef = worker->w80;
                                ratio = falloffCoef + relSpeed;
                            }
                            *outRatio = falloffCoef / ratio;
                        }
                    }
                    if (distance != 0.0f) {
                        transformPointByMatrix(worker->data48, source->pos, dirToSource);
                        if (dirToSource[2] >= 0.0f) {
                            dirSum[2] += (dirToSource[2] < worker->limitHi) ? dirToSource[2] / worker->limitHi : 1.0;
                        } else {
                            dirSum[2] += (-worker->limitLo < dirToSource[2]) ? dirToSource[2] / worker->limitLo : -1.0;
                        }
                        if (dirToSource[0] != 0.0 || dirToSource[1] != 0.0 || dirToSource[2] != 0.0f) {
                            normalizeVec3(dirToSource);
                        }
                        dirSum[0] += dirToSource[0];
                        dirSum[1] += dirToSource[1];
                    }
                }
            }
            worker = worker->next;
            count++;
        } while (worker != NULL);
    }
    if (count != 0) {
        *outDirX = dirSum[0] / (f32)count;
        *outDirY = dirSum[1] / (f32)count;
        *outDirZ = dirSum[2] / (f32)count;
    }
}
