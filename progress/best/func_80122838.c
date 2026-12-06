#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
typedef struct { f32 x, y, z; } Vec3;
s32 isFlagBit0Set(void *);
f32 approxXZDistance(void *, void *);
void *findTaskByMaskedId(s32, s32, void **);
s32 getDebrisHandle(s32, s32);
void func_801230F8_raw_slot_05(void *, f32, void *);
f32 vec3DistanceBetween(void *, void *);
s32 func_80123014_raw_slot_05(void *);
extern void *gLinkedPair[];
extern f32 gTimeStep;
void func_80125678(void);

void func_80122838(void *arg0, void *arg1) {
    Vec3 pos;
    void *best;
    s32 bestIdx;
    f32 score;
    u32 kind;
    s32 id;
    void **task;
    s32 *list;
    void **items;
    void *obj;
    void *other;
    f32 dist;
    f32 s;
    s32 i;

    best = NULL;
    kind = -1;
    id = 0;
    bestIdx = 0;
    if (M2C_FIELD(arg1, u32 *, 0x10) == kind) {
        score = 0.0f;
    } else if (!(func_80123014_raw_slot_05(arg1) & 0xFF)) {
        score = 0.0f;
        M2C_FIELD(arg1, u32 *, 0x10) = kind;
    } else {
        score = M2C_FIELD(arg1, f32 *, 0x5C) * 1.5f;
    }
    for (task = findTaskByMaskedId(0x40000, -0x10000, NULL); task != NULL;
         task = findTaskByMaskedId(0x40000, -0x10000, task)) {
        if (*M2C_FIELD(task[1], s32 **, 4) != (s32 *) func_80125678) {
            list = M2C_FIELD(task[1], s32 **, 0x24);
            for (i = 0; i < *list; i++) {
                obj = ((void **)((u8 *)list + 0x14))[i];
                if (obj != NULL) {
                    other = ((void **)((u8 *)list + 0x3C))[i];
                    if (other != NULL && !(M2C_FIELD(other, u16 *, 0x124) & 0x20)) {
                        dist = approxXZDistance((u8 *)arg0 + 0x68, (u8 *)obj + 0x68);
                        if (dist < 1.0f) {
                            dist = 1.0f;
                        }
                        s = 250.0f / dist;
                        if (score < s) {
                            pos = *(Vec3 *)((u8 *)obj + 0x68);
                            score = s;
                            kind = 3;
                            best = obj;
                            bestIdx = i;
                            id = M2C_FIELD(task[1], s32 *, 8);
                        }
                    }
                }
            }
        }
    }
    task = findTaskByMaskedId(0x30000, -0x10000, NULL);
    if (task != NULL) {
        items = M2C_FIELD(task[1], void ***, 0x24);
        for (i = 0; i < M2C_FIELD(items, s32 *, 0x3C); i++) {
            obj = items[i];
            if (obj != NULL && !(isFlagBit0Set(getDebrisHandle(M2C_FIELD(M2C_FIELD(obj, void **, 4), s32 *, 0xC), 0)) & 0xFF)) {
                dist = approxXZDistance((u8 *)arg0 + 0x68, (u8 *)obj + 0x68);
                if (dist < 1.0f) {
                    dist = 1.0f;
                }
                s = 300.0f / dist;
                if (score < s) {
                    pos = *(Vec3 *)((u8 *)obj + 0x68);
                    score = s;
                    kind = 2;
                    best = obj;
                    bestIdx = i;
                    id = M2C_FIELD(task[1], s32 *, 8);
                }
            }
        }
    }
    for (i = 0; i < 4; i++) {
        obj = gLinkedPair[i];
        if (obj != NULL) if (obj != arg0) {
            dist = approxXZDistance((u8 *)arg0 + 0x68, (u8 *)obj + 0x68);
            if (dist < 1.0f) {
                dist = 1.0f;
            }
            if (i == 0) {
                s = 50.0f;
            } else {
                s = 25.0f;
            }
            s += (f32) (M2C_FIELD(obj, s32 *, 0x1E8) - M2C_FIELD(arg0, s32 *, 0x1E8)) * 20.0f;
            s += (f32) (M2C_FIELD(obj, s32 *, 0x1E8) - 5) * 10.0f;
            s /= dist;
            if (score < s) {
                score = s;
                if (i == 0) {
                    kind = 0;
                    id = 0x10000;
                } else {
                    kind = 1;
                    id = i + 0x1FFFF;
                }
                best = obj;
                bestIdx = 0;
                func_801230F8_raw_slot_05(best, 1.0f, &pos);
            }
        }
    }
    if (kind != -1) {
        M2C_FIELD(arg1, f32 *, 0x5C) = score;
        M2C_FIELD(arg1, u32 *, 0x10) = kind;
        M2C_FIELD(arg1, f32 *, 0x2C) = pos.x;
        M2C_FIELD(arg1, f32 *, 0x34) = pos.z;
        M2C_FIELD(arg1, u32 *, 0x14) = 0;
        M2C_FIELD(arg1, void **, 0x28) = best;
        M2C_FIELD(arg1, s32 *, 0x18) = id;
        M2C_FIELD(arg1, s32 *, 0x1C) = bestIdx;
        return;
    }
    if (M2C_FIELD(arg1, u32 *, 0x10) < 2) {
        func_801230F8_raw_slot_05(M2C_FIELD(arg1, void **, 0x28), 1.0f, (u8 *)arg1 + 0x2C);
    }
    if (M2C_FIELD(arg1, u32 *, 0x10) != kind) {
        if (vec3DistanceBetween((u8 *)arg0 + 0x68, (u8 *)arg1 + 0x2C) <= gTimeStep * 1280.0f) {
            M2C_FIELD(arg1, u32 *, 0x10) = kind;
            M2C_FIELD(arg1, u32 *, 0x14) = kind;
        }
    } else {
        M2C_FIELD(arg1, u32 *, 0x14) = kind;
    }
}
