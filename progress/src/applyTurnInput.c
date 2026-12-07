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

void spawnObjSlotAlt(void *, f32, s32); /* matched callee */
void addOwnerSlotEntry(void *, f32, f32, s32); /* matched callee */
void setSfxSlotVolume(s32, s16); /* matched callee */
float cosRad(float); /* matched callee */
M2C_UNK func_8012123C_raw_slot_02(void *, f32);     /* extern */
extern f32 gTimeStep;
extern s32 gSpriteSequenceFlags;

/* Turns actor from the input flags: a turn-rate field or a left/right bit sets its heading change and banking, and it swaps the two steering SFX slots, skipped while gSpriteSequenceFlags bit 0x100 is set. */ void applyTurnInput(void *actor, void *input, s32 sfxSlotA, s32 sfxSlotB) {
    f32 var_fs0;
    f32 temp_ft0;
    f32 var_fs1;
    f32 var_fs2;
    f32 var_fv1;
    s32 temp_a1;
    s32 temp_v1;

    var_fs2 = 0.0f;
    var_fs1 = 0.0f;
    var_fv1 = 0.0f;
    if (!(gSpriteSequenceFlags & 0x100)) {
        if (M2C_FIELD(input, s32 *, 0) & 0x10000) {
            var_fv1 = M2C_FIELD(input, f32 *, 0x14);
            var_fs1 = var_fv1 * 1.5707963f;
            var_fs1 = -var_fs1;
        }
        if (var_fs1 == 0.0f) {
            temp_v1 = M2C_FIELD(input, s32 *, 4);
            if (temp_v1 & 0x80) {
                var_fv1 = 1.0f;
                var_fs1 = -1.5707963f;
            } else if (temp_v1 & 0x40) {
                var_fv1 = -1.0f;
                var_fs1 = 1.5707963f;
            }
        }
        func_8012123C_raw_slot_02(actor, var_fv1);
        if (var_fs1 != 0.0f) {
            spawnObjSlotAlt(actor, var_fs1, 1);
            var_fs1 = var_fs1 * gTimeStep;
            var_fs0 = var_fs1 / 2.0f;
            var_fs1 = var_fs0;
            if (var_fs0 < 0.0f) {
                var_fs0 = -var_fs0;
            }
            temp_ft0 = M2C_FIELD(actor, f32 *, 0x180) * cosRad(var_fs0);
            var_fs0 = 1.5707963f - var_fs0;
            var_fs0 = 3.1415925f - var_fs0;
            if (var_fs1 < 0.0f) {
                var_fs0 = M2C_FIELD(actor, f32 *, 0x78) - var_fs0;
            } else {
                var_fs0 = var_fs0 + M2C_FIELD(actor, f32 *, 0x78);
            }
            addOwnerSlotEntry(actor, 2.0f * temp_ft0, var_fs0, 1);
        }
        temp_a1 = M2C_FIELD(input, s32 *, 4);
        if (temp_a1 & 0x400) {
            var_fs2 = 2048.0f;
        } else if (temp_a1 & 0x800) {
            var_fs2 = -2048.0f;
        }
        if (var_fs2 != 0.0f) {
            setSfxSlotVolume(sfxSlotB, 0x3F);
            setSfxSlotVolume(sfxSlotA, 1);
            addOwnerSlotEntry(actor, var_fs2, 0.0f, 0x10000);
            return;
        }
        setSfxSlotVolume(sfxSlotB, 1);
        setSfxSlotVolume(sfxSlotA, 0x3F);
    }
}
