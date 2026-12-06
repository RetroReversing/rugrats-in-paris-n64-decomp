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

void setActorAnimation(void *, s16, s32); /* matched callee */
s32 playSfxFromBank(s32, s32); /* matched callee */
u32 randomIndex(s32); /* matched callee */
s32 rollPercent(s32); /* matched callee */
extern u16 gSelectedSfxSlot;

s32 func_8012078C_raw_slot_01(void *arg0) {
    s32 var_a0;

    var_a0 = 5;
    if (M2C_FIELD(arg0, s16 *, 2) == 0x2100) {
        var_a0 = 0x14;
    }
    if (rollPercent(var_a0) & 0xFF) {
        switch ((s32) randomIndex(6)) {
            case 0:
                playSfxFromBank((s32) gSelectedSfxSlot, 0x11);
                setActorAnimation(arg0, 0x2500, 1);
                break;
            case 1:
                playSfxFromBank((s32) gSelectedSfxSlot, 0xA);
                setActorAnimation(arg0, 0x2600, 1);
                break;
            case 2:
                playSfxFromBank((s32) gSelectedSfxSlot, 0xA);
                setActorAnimation(arg0, 0x2700, 1);
                break;
            case 3:
                if (M2C_FIELD(arg0, s16 *, 2) != 0x2300) {
                    playSfxFromBank((s32) gSelectedSfxSlot, 0x1C);
                    setActorAnimation(arg0, 0x2300, 1);
                }
                break;
            default:
                if (M2C_FIELD(arg0, s16 *, 2) != 0x2100) {
                    playSfxFromBank((s32) gSelectedSfxSlot, 0x1C);
                    setActorAnimation(arg0, 0x2200, 1);
                }
                break;
        }
    }
    return 0;
}
