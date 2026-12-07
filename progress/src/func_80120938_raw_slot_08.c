#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#endif

void addOwnerSlotEntry(void *, f32, f32, s32); /* matched callee */
extern void *gPlayerActor;
extern M2C_UNK quadHitsEntity;

s32 func_80120938_raw_slot_08(void *arg0) {
    f32 b; f32 a; f32 x; f32 k; f32 t;
    t = M2C_FIELD(arg0, f32 *, 0x78); do { x = b + a; } while (0); k = 1.5707963f; b = t + k;
    M2C_FIELD(&quadHitsEntity, s8 *, 7) = 0;
    addOwnerSlotEntry(gPlayerActor, x, b, 1);
    M2C_FIELD(&quadHitsEntity, s32 *, 0x18) = 0x1E;
    M2C_FIELD(&quadHitsEntity, s32 *, 0x1C) = 2;
    return 0;
}
