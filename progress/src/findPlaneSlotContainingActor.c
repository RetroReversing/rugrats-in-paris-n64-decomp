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

s32 checkPointAgainstFacePlanes(void *, void *, void *, s32); /* matched callee */
void offsetPointFromOrigin(void *, void *, void *); /* matched callee */
s32 getChainLinkValue(); /* matched callee */
extern u8 gResourceRequestHead[];
/* Returns the index (0-3) of the first plane slot in the chain whose face planes contain the actor's point, or -1 if none does. */ s16 findPlaneSlotContainingActor(s32 actor) {
    u8 hitPoint[0x10];
    u8 localPos[0x10];
    u16 i;
    s32 slotList;
    void *slot;

    slotList = getChainLinkValue(gResourceRequestHead, 0x3E8) + 4;
    for (i = 0; i < 4; i++) {
        slot = M2C_FIELD(((i * 4) + slotList), M2C_UNK **, 0x130);
        offsetPointFromOrigin(actor + 0x68, slot + 0x14, localPos);
        if (checkPointAgainstFacePlanes(localPos, M2C_FIELD(slot, M2C_UNK **, 4), hitPoint, 1) & 0xFF) {
            return i;
        }
    }
    return -1;
}
