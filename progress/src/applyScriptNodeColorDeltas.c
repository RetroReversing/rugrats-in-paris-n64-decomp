/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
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

extern void *gScriptNodeList;

static inline int repair_nonzero(int value) { return value != 0; }
/* Adds the signed per-channel delta at node+0x11C to each colour set at node+0x10C (1 or 4 sets), clamps to 0..255, then sets flags 0x300. */ /* Adds the signed per-channel delta at node+0x11C to each colour set at node+0x10C (1 or 4 sets), clamps to 0..255, then sets flags 0x300. */ void applyScriptNodeColorDeltas(void) {
    u8 __repair_frame[8];
    s32 var_a3;
    s32 setIndex;
    s32 colorOff;
    s32 setCount;
    u16 flags;
    u8 *var_a2;
    u8 *var_t0;
    u8 temp_a0;
    s32 temp_a1;
    u8 temp_v0;
    u8 var_a0;
    s32 mask;
    void *node;

    node = gScriptNodeList;
    if (node != NULL) {
        do {
            flags = M2C_FIELD(node, u16 *, 0x124);
            if (flags & 0x40) {
                setCount = 1;
                if (flags & 0x80) {
                    setCount = 4;
                }
      do { setIndex = 0; } while (0);
                if (setCount != 0) {
      colorOff = 0x10C;
                    do {
                        var_a2 = node + colorOff;
                        var_t0 = node + 0x11C;
                        var_a3 = 0;
for (;;)
{
                        var_a0 = *var_a2;
                        temp_a0 = var_a0;
                        temp_v0 = *var_t0;
                        temp_a1 = temp_v0 + temp_a0;
                        var_a0 = temp_a1;
                        if ((s8) temp_v0 < 0) {
                            mask = -((u32) (temp_a0 & 0xFF) >= (u32) (var_a0 & 0xFF)); var_a0 = temp_a1 & mask;
                        } else if ((u32) (temp_a0 & 0xFF) > (u32) (var_a0 & 0xFF)) {
                            var_a0 = 0xFF;
                        }
                        *var_a2 = var_a0;
                        var_a2 += 1;
                        var_t0 += 1;
                        var_a3 += 1;
                        if (var_a3 < 4) {
                            continue;
                        }
break;
}
                        setIndex += 1;
                        colorOff += 4;
                    } while (setIndex < setCount);
                }
                M2C_FIELD(node, u16 *, 0x124) = (u16) (M2C_FIELD(node, u16 *, 0x124) | 0x300);
            }
            node = M2C_FIELD(node, M2C_UNK **, 0);
        } while (node != NULL);
    }
}
