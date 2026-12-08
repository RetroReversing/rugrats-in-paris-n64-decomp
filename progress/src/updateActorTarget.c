#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
typedef struct { f32 x, y, z; } Vec3;
s32 isFlagBit0Set(void *);
f32 approxXZDistance(void *, void *);
void *findTaskByMaskedId(s32, s32, void **);
s32 getDebrisHandle(s32, s32);
void func_801230F8_raw_slot_05(void *, f32, void *);
f32 vec3DistanceBetween(void *, void *);
s32 func_80123014_raw_slot_05(void *);
extern void *gLinkedActors[];
extern f32 gTimeStep;
void runPuffGroupTask(void);

/* Picks the best target for an actor from nearby tasks, debris items and linked actors, scoring each by distance, then stores it in the actor's target state. */ void updateActorTarget(void *actor, void *targetState) {
    Vec3 targetPos;
    void *bestTarget;
    s32 bestIndex;
    f32 bestScore;
    u32 targetKind;
    s32 targetId;
    void **taskNode;
    s32 *list;
    void **itemList;
    void *candidate;
    void *candidateOther;
    f32 distance;
    f32 candidateScore;
    s32 i;

    bestTarget = NULL;
    targetKind = -1;
    targetId = 0;
    bestIndex = 0;
    if (M2C_FIELD(targetState, u32 *, 0x10) == targetKind) {
        bestScore = 0.0f;
    } else if (!(func_80123014_raw_slot_05(targetState) & 0xFF)) {
        bestScore = 0.0f;
        M2C_FIELD(targetState, u32 *, 0x10) = targetKind;
    } else {
        bestScore = M2C_FIELD(targetState, f32 *, 0x5C) * 1.5f;
    }
    for (taskNode = findTaskByMaskedId(0x40000, -0x10000, NULL); taskNode != NULL;
         taskNode = findTaskByMaskedId(0x40000, -0x10000, taskNode)) {
        if (*M2C_FIELD(taskNode[1], s32 **, 4) != (s32 *) runPuffGroupTask) {
            list = M2C_FIELD(taskNode[1], s32 **, 0x24);
            for (i = 0; i < *list; i++) {
                candidate = ((void **)((u8 *)list + 0x14))[i];
                if (candidate != NULL) {
                    candidateOther = ((void **)((u8 *)list + 0x3C))[i];
                    if (candidateOther != NULL && !(M2C_FIELD(candidateOther, u16 *, 0x124) & 0x20)) {
                        distance = approxXZDistance((u8 *)actor + 0x68, (u8 *)candidate + 0x68);
                        if (distance < 1.0f) {
                            distance = 1.0f;
                        }
                        candidateScore = 250.0f / distance;
                        if (bestScore < candidateScore) {
                            targetPos = *(Vec3 *)((u8 *)candidate + 0x68);
                            bestScore = candidateScore;
                            targetKind = 3;
                            bestTarget = candidate;
                            bestIndex = i;
                            targetId = M2C_FIELD(taskNode[1], s32 *, 8);
                        }
                    }
                }
            }
        }
    }
    taskNode = findTaskByMaskedId(0x30000, -0x10000, NULL);
    if (taskNode != NULL) {
        itemList = M2C_FIELD(taskNode[1], void ***, 0x24);
        for (i = 0; i < M2C_FIELD(itemList, s32 *, 0x3C); i++) {
            candidate = itemList[i];
            if (candidate != NULL && !(isFlagBit0Set(getDebrisHandle(M2C_FIELD(M2C_FIELD(candidate, void **, 4), s32 *, 0xC), 0)) & 0xFF)) {
                distance = approxXZDistance((u8 *)actor + 0x68, (u8 *)candidate + 0x68);
                if (distance < 1.0f) {
                    distance = 1.0f;
                }
                candidateScore = 300.0f / distance;
                if (bestScore < candidateScore) {
                    targetPos = *(Vec3 *)((u8 *)candidate + 0x68);
                    bestScore = candidateScore;
                    targetKind = 2;
                    bestTarget = candidate;
                    bestIndex = i;
                    targetId = M2C_FIELD(taskNode[1], s32 *, 8);
                }
            }
        }
    }
    for (i = 0; i < 4; i++) {
        candidate = gLinkedActors[i];
        if (candidate != NULL) if (candidate != actor) {
            distance = approxXZDistance((u8 *)actor + 0x68, (u8 *)candidate + 0x68);
            if (distance < 1.0f) {
                distance = 1.0f;
            }
            if (i == 0) {
                candidateScore = 50.0f;
            } else {
                candidateScore = 25.0f;
            }
            candidateScore += (f32) (M2C_FIELD(candidate, s32 *, 0x1E8) - M2C_FIELD(actor, s32 *, 0x1E8)) * 20.0f;
            candidateScore += (f32) (M2C_FIELD(candidate, s32 *, 0x1E8) - 5) * 10.0f;
            candidateScore /= distance;
            if (bestScore < candidateScore) {
                bestScore = candidateScore;
                if (i == 0) {
                    targetKind = 0;
                    targetId = 0x10000;
                } else {
                    targetKind = 1;
                    targetId = i + 0x1FFFF;
                }
                bestTarget = candidate;
                bestIndex = 0;
                func_801230F8_raw_slot_05(bestTarget, 1.0f, &targetPos);
            }
        }
    }
    if (targetKind != -1) {
        M2C_FIELD(targetState, f32 *, 0x5C) = bestScore;
        M2C_FIELD(targetState, u32 *, 0x10) = targetKind;
        M2C_FIELD(targetState, f32 *, 0x2C) = targetPos.x;
        M2C_FIELD(targetState, f32 *, 0x34) = targetPos.z;
        M2C_FIELD(targetState, u32 *, 0x14) = 0;
        M2C_FIELD(targetState, void **, 0x28) = bestTarget;
        M2C_FIELD(targetState, s32 *, 0x18) = targetId;
        M2C_FIELD(targetState, s32 *, 0x1C) = bestIndex;
        return;
    }
    if (M2C_FIELD(targetState, u32 *, 0x10) < 2) {
        func_801230F8_raw_slot_05(M2C_FIELD(targetState, void **, 0x28), 1.0f, (u8 *)targetState + 0x2C);
    }
    if (M2C_FIELD(targetState, u32 *, 0x10) != targetKind) {
        if (vec3DistanceBetween((u8 *)actor + 0x68, (u8 *)targetState + 0x2C) <= gTimeStep * 1280.0f) {
            M2C_FIELD(targetState, u32 *, 0x10) = targetKind;
            M2C_FIELD(targetState, u32 *, 0x14) = targetKind;
        }
    } else {
        M2C_FIELD(targetState, u32 *, 0x14) = targetKind;
    }
}
