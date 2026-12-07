#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_BITS_F32(expr) (m2c_bits = (u32)(expr), *(f32 *)&m2c_bits)
extern u32 m2c_bits;
#define M2C_PTR_FROM_F32(type, expr) ((type)(m2c_fbits = (expr), *(u32 *)&m2c_fbits))
extern f32 m2c_fbits;
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

typedef struct { f32 x, y, z; } Vec3;

f32 approxXZDistance(void *, void *); /* matched callee */
void * findTaskByMaskedId(s32, s32, void **); /* matched callee */
void predictActorXZ(void *, f32, void *); /* matched callee */
f32 vec3DistanceBetween(void *, void *); /* matched callee */
s32 isAimTargetValid(void *);                          /* extern */
extern f32 gTimeStep;
extern M2C_UNK D_80127208;

/* Picks the best in-range target for the aim state: the closest actor with a live target and no 0x20 flag, scored by distance. Switches the aim to it if found; otherwise it moves the aim along its current point. */ void chooseAimTarget(void *actor, void *aim) {
    f32 unset_f0;
    Vec3 targetPos;
    f32 temp_fv0;
    f32 bestScore;
    f32 var_fv0;
    s32 bestId;
    s32 bestFlag;
    u32 bestMode;
    void **task;
    void *target;
    void *temp_v0;
    void *temp_v1;
    void *temp_v1_2;
    void *bestTarget;

    bestTarget = NULL;
    bestMode = -1U;
    bestFlag = 0;
    bestId = 0;
    if (M2C_FIELD(actor, s32 *, 0x1E8) == 0) {
        M2C_FIELD(aim, u32 *, 0x14) = 3U;
    }
    if (M2C_FIELD(aim, u32 *, 0x14) != 3) {
        if (M2C_FIELD(aim, u32 *, 0x10) == -1U) {
            bestScore = 0.0f;
        } else if (!(isAimTargetValid(aim) & 0xFF)) {
            bestScore = 0.0f;
            M2C_FIELD(aim, u32 *, 0x10) = -1U;
        } else {
            bestScore = M2C_FIELD(aim, f32 *, 0x5C) * 1.5f;
        }
        task = findTaskByMaskedId(0x40000, -0x10000, NULL);
        if (task != NULL) {
            do {
                temp_v1 = M2C_FIELD(task, M2C_UNK **, 4);
                if (*M2C_FIELD(temp_v1, s32 **, 4) != &D_80127208) {
                    temp_v0 = M2C_FIELD(temp_v1, M2C_UNK **, 0x24);
                    temp_v1_2 = M2C_FIELD(temp_v0, M2C_UNK **, 8);
                    target = M2C_FIELD(temp_v0, M2C_UNK **, 4);
                    if ((temp_v1_2 != NULL) && !(M2C_FIELD(temp_v1_2, u16 *, 0x124) & 0x20)) {
                        var_fv0 = approxXZDistance(actor + 0x68, target + 0x68);
                        if (var_fv0 < 1.0f) {
                            var_fv0 = 1.0f;
                        }
                        temp_fv0 = 250.0f / var_fv0;
                        if (bestScore < temp_fv0) {
                            bestScore = temp_fv0;
                            bestMode = 3;
                            targetPos = M2C_FIELD(target, Vec3 *, 0x68);
                            bestTarget = target;
                            bestFlag = 0;
                            bestId = M2C_FIELD(M2C_FIELD(task, M2C_UNK **, 4), s32 *, 8);
                        }
                        task = findTaskByMaskedId(0x40000, -0x10000, task);
                    }
                } else {
                    task = findTaskByMaskedId(0x40000, -0x10000, task);
                }
            } while (task != NULL);
        }
        if (bestMode != -1U) {
            M2C_FIELD(aim, f32 *, 0x5C) = bestScore;
            M2C_FIELD(aim, u32 *, 0x10) = bestMode;
            M2C_FIELD(aim, f32 *, 0x2C) = targetPos.x;
            M2C_FIELD(aim, f32 *, 0x34) = targetPos.z;
            M2C_FIELD(aim, u32 *, 0x14) = 0U;
            M2C_FIELD(aim, M2C_UNK **, 0x28) = bestTarget;
            M2C_FIELD(aim, s32 *, 0x18) = bestId;
            M2C_FIELD(aim, s32 *, 0x1C) = bestFlag;
            return;
        }
        if ((u32) M2C_FIELD(aim, u32 *, 0x10) < 2U) {
            predictActorXZ(M2C_FIELD(aim, M2C_UNK **, 0x28), 1.0f, aim + 0x2C);
        }
        if (M2C_FIELD(aim, u32 *, 0x10) != bestMode) {
            unset_f0 = vec3DistanceBetween(actor + 0x68, aim + 0x2C);
            if (unset_f0 <= (gTimeStep * 1280.0f)) {
                M2C_FIELD(aim, u32 *, 0x10) = bestMode;
                goto block_27;
            }
        } else {
block_27:
            M2C_FIELD(aim, u32 *, 0x14) = bestMode;
        }
    }
}
