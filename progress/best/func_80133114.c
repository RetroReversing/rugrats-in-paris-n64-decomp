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
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */

void offsetPointFromOrigin();
void clearLinkTagBit();
void setFlagWordBit0();
s32 isFlagBit0Set();
s32 func_80122584();
s32 func_80122658();
s32 checkPointAgainstFacePlanes();
s32 nextRandom();
s32 randomSymmetric();
s32 rollPercent();
void *getDebrisHandle();
extern s32 func_801254DC;

s32 func_80133114(void *arg0) {
    
    char sp10[0x10];
    char sp20[0x18];
    s32 *temp_s2;
    char *var_s2;
    s32 temp_a1;
    s32 temp_v0_2;
    
    void *temp_s0;
    void *temp_v0;
    s32 temp;

    temp_v0 = getDebrisHandle((*(s32 *)((s8 *)(*(s32 **)((s8 *)arg0 + 4)) + 0xC)), 0);
    if (isFlagBit0Set(temp_v0) & 0xFF) {
        temp = (*(s32 *)((s8 *)arg0 + 0x1E8)) - 1;
        temp_v0_2 = temp;temp=0;
        (*(s32 *)((s8 *)arg0 + 0x1E8)) = temp_v0_2;
        if (temp_v0_2 == 0) {
            (*(s32 *)((s8 *)&func_801254DC + 0x1C)) = 2;
            clearLinkTagBit(temp_v0);
            temp_s2 = (*(s32 **)((s8 *)arg0 + 0x1EC));
            temp_a1 = (*(s32 *)((s8 *)temp_s2 + 0xC));
            temp = (s32) (*(s32 *)((s8 *)temp_s2 + 8));
            (*(s32 *)((s8 *)arg0 + 0x68)) = (s32) (*(s32 *)((s8 *)temp_s2 + 4));
            do { (*(s32 *)((s8 *)arg0 + 0x6C)) = temp; } while (0);
            (*(s32 *)((s8 *)arg0 + 0x70)) = temp_a1;
            randomSymmetric(0x4000);
            nextRandom(temp, temp_a1);
            if (rollPercent(0x3C) & 0xFF) {
                return func_80122584();
            }
            if (rollPercent(0x32) & 0xFF) {

            }
            do { (*(f32 *)((s8 *)arg0 + 0xA4)) = (f32) (*(f32 *)((s8 *)temp_s2 + 0x14)); } while (0);
            (*(f32 *)((s8 *)arg0 + 0xA0)) = (f32) (*(f32 *)((s8 *)temp_s2 + 0x10));
            return 0;
        }
        return 0;
    }
    var_s2 = (*(s32 **)((s8 *)(*(s32 **)((s8 *)&func_801254DC + 0x34)) + 0x78));
    temp = 0;
    if ((*(s32 *)((s8 *)(*(s32 **)((s8 *)&func_801254DC + 0x34)) + 0x68)) > 0) {
loop_14:
        temp_s0 = *(s32 *)((*(s32 *)var_s2 * 4) + (*(s32 *)((s8 *)&func_801254DC + 0x24)));
        temp += 1;
        offsetPointFromOrigin(arg0 + 0x68, temp_s0 + 0x14, sp10);
        if (!(checkPointAgainstFacePlanes(sp10, (*(s32 *)((s8 *)temp_s0 + 4)), sp20, 1) & 0xFF)) {
            var_s2 += 0x1C;
            if (temp >= (*(s32 *)((s8 *)(*(s32 **)((s8 *)&func_801254DC + 0x34)) + 0x68))) {
                /* Duplicate return node #16. Try simplifying control flow for better match */
                return 0;
            }
            goto loop_14;
        }
        goto repair_exit;
    }
    return 0;
repair_exit:
    setFlagWordBit0(temp_v0);
        (*(s32 *)((s8 *)arg0 + 0x1E8)) = 0x2D;
        (*(s32 **)((s8 *)arg0 + 0x1EC)) = var_s2;
        (*(s32 *)((s8 *)&func_801254DC + 0x1C)) = 3;
        return 0;
}
