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
extern u8 gResourceRequests[];
s16 func_80123720_raw_slot_01(s32 arg0) {
    u8 sp10[0x10];
    u8 sp20[0x10];
    u16 var_s1;
    s32 temp_s3;
    void *temp_s0;

    temp_s3 = getChainLinkValue(gResourceRequests, 0x3E8) + 4;
    for (var_s1 = 0; var_s1 < 4; var_s1++) {
        temp_s0 = M2C_FIELD(((var_s1 * 4) + temp_s3), M2C_UNK **, 0x130);
        offsetPointFromOrigin(arg0 + 0x68, temp_s0 + 0x14, sp20);
        if (checkPointAgainstFacePlanes(sp20, M2C_FIELD(temp_s0, M2C_UNK **, 4), sp10, 1) & 0xFF) {
            return var_s1;
        }
    }
    return -1;
}
