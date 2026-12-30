#include "decompdecomp_sync_336c6f7cbfdac4c19d77.h"
#line 1 "func.c"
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

M2C_UNK (**findCallbackSlot(u8))(s32);                 /* extern */
s32 (*findUpdateHandler(u8))(s32, s32);                 /* extern */
M2C_UNK updateNodeList(s32);                         /* extern */

/* Updates one node: runs its update handler, then its callback, then updates its children. Returns early if the handler returns anything other than 1. */
s32 func_80025FEC(void *node) {
    s32 (*handler)(s32, s32);
    M2C_UNK (**callbackSlot)(s32);
    u8 handlerResult;
    u8 handlerId;
    u8 callbackId;
    s32 children;

    handlerId = M2C_FIELD(node, u8 *, 0x18);
    handlerResult = 1;
    if (handlerId != 0) {
        handler = findUpdateHandler(handlerId);
        if (handler != NULL) {
            handlerResult = handler(M2C_FIELD(node, s32 *, 0x10), M2C_FIELD(node, s32 *, 0x14));
        }
    }
    if (handlerResult != 1) {
        return 1;
    }
    callbackId = M2C_FIELD(node, u8 *, 0x19);
    if (callbackId != 0) {
        callbackSlot = findCallbackSlot(callbackId);
        if (callbackSlot != NULL) {
            (*callbackSlot)(M2C_FIELD(node, s32 *, 0x14));
        }
    }
    children = M2C_FIELD(node, s32 *, 4);
    if (children != 0) {
        updateNodeList(children);
    }
    return 1;
}
