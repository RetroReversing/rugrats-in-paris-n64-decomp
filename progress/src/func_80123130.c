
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

void spawnTrailPuffs(void *, s32); /* matched callee */
void spawnObjSlotAlt(void *, f32, s32); /* matched callee */
void addOwnerSlotEntry(void *, f32, f32, s32); /* matched callee */
float cosRad(float); /* matched callee */
M2C_UNK func_80123484_raw_slot_05(void *, f32);                 /* extern */
extern f32 gTimeStep;
extern u8 gMenuActiveSlots;

void func_80123130(void *arg0, void *arg1, s32 arg2) {
    f32 temp_fs0;
    f32 temp_ft0;
    f32 var_fs0;
    f32 var_fs1;
    f32 var_fs1_2;
    f32 var_fs2;
    f32 var_ft0;
    s32 temp_a1;
    s32 temp_v1;

    var_fs2 = 0.0f;
    var_fs1 = 0.0f;
    var_ft0 = 0.0f;
    if (M2C_FIELD(arg1, s32 *, 0) & 0x10000) {
        var_ft0 = M2C_FIELD(arg1, f32 *, 0x14);
        if (arg2 == 1) {
            var_fs1 = 1.5707963f * var_ft0;
        } else {
            var_fs1 = (((f32) gMenuActiveSlots * 0.052359875f) + 1.5707963f) * var_ft0;
        }
        var_fs1 = -var_fs1;
    }
    if (var_fs1 == 0.0f) {
        temp_v1 = M2C_FIELD(arg1, s32 *, 4);
        if (temp_v1 & 0x80) {
            var_ft0 = 1.0f;
            var_fs1 = -1.5707963f;
        } else if (temp_v1 & 0x40) {
            var_ft0 = -1.0f;
            var_fs1 = 1.5707963f;
        }
    }
    func_80123484_raw_slot_05(arg0, var_ft0);
    if (var_fs1 != 0.0f) {
        spawnObjSlotAlt(arg0, var_fs1, 1);
        var_fs1 = var_fs1 * gTimeStep;
        var_fs0 = var_fs1 / 2.0f;
        var_fs1 = var_fs0;
        if (var_fs0 < 0.0f) {
            var_fs0 = -var_fs0;
        }
        temp_ft0 = M2C_FIELD(arg0, f32 *, 0x180) * cosRad(var_fs0);
        var_fs0 = 1.5707963f - var_fs0;
        var_fs0 = 3.1415925f - var_fs0;
        if (var_fs1 < 0.0f) {
            var_fs0 = M2C_FIELD(arg0, f32 *, 0x78) - var_fs0;
        } else {
            var_fs0 = var_fs0 + M2C_FIELD(arg0, f32 *, 0x78);
        }
        addOwnerSlotEntry(arg0, 2.0f * temp_ft0, var_fs0, 1);
    }
    temp_a1 = M2C_FIELD(arg1, s32 *, 4);
    if (temp_a1 & 0x400) {
        if (arg2 == 1) {
            var_fs2 = 1280.0f;
        } else {
            var_fs2 = ((f32) gMenuActiveSlots * 51.2f) + 1280.0f;
        }
    } else if (temp_a1 & 0x800) {
        if (arg2 == 1) {
            var_fs2 = 1280.0f;
        } else {
            var_fs2 = ((f32) gMenuActiveSlots * 51.2f) + 1280.0f;
        }
        var_fs2 = -var_fs2;
    }
    if (var_fs2 != 0.0f) {
        addOwnerSlotEntry(arg0, var_fs2, 0.0f, 0x10000);
        spawnTrailPuffs(arg0, 1);
    }
}
