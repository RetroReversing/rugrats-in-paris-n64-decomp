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
extern M2C_UNK func_801254DC;

s32 func_80120938_raw_slot_08(void *arg0) {
    f32 unset_f0;
    f32 unset_f2;
    f32 x = unset_f2 + unset_f0;
    f32 y = M2C_FIELD(arg0, f32 *, 0x78) + 1.5707963f;
    void *player = gPlayerActor;
    M2C_FIELD(&func_801254DC, s8 *, 7) = 0;
    addOwnerSlotEntry(player, x, y, 1);
    M2C_FIELD(&func_801254DC, s32 *, 0x18) = 0x1E;
    M2C_FIELD(&func_801254DC, s32 *, 0x1C) = 2;
    return 0;
}
