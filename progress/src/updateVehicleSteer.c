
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

/* Steers an actor from its input flags: turns it, spawns skid puffs while turning, and slides it sideways on the 0x400/0x800 buttons. */ void updateVehicleSteer(void *actor, void *steerInput, s32 slotCount) {
    f32 unusedAngle;
    f32 puffSpeed;
    f32 halfAngle;
    f32 steerAngle;
    f32 steerAngleCopy;
    f32 slideSpeed;
    f32 steerDir;
    s32 slideFlags;
    s32 inputFlags;

    slideSpeed = 0.0f;
    steerAngle = 0.0f;
    steerDir = 0.0f;
    if (M2C_FIELD(steerInput, s32 *, 0) & 0x10000) {
        steerDir = M2C_FIELD(steerInput, f32 *, 0x14);
        if (slotCount == 1) {
            steerAngle = 1.5707963f * steerDir;
        } else {
            steerAngle = (((f32) gMenuActiveSlots * 0.052359875f) + 1.5707963f) * steerDir;
        }
        steerAngle = -steerAngle;
    }
    if (steerAngle == 0.0f) {
        inputFlags = M2C_FIELD(steerInput, s32 *, 4);
        if (inputFlags & 0x80) {
            steerDir = 1.0f;
            steerAngle = -1.5707963f;
        } else if (inputFlags & 0x40) {
            steerDir = -1.0f;
            steerAngle = 1.5707963f;
        }
    }
    func_80123484_raw_slot_05(actor, steerDir);
    if (steerAngle != 0.0f) {
        spawnObjSlotAlt(actor, steerAngle, 1);
        steerAngle = steerAngle * gTimeStep;
        halfAngle = steerAngle / 2.0f;
        steerAngle = halfAngle;
        if (halfAngle < 0.0f) {
            halfAngle = -halfAngle;
        }
        puffSpeed = M2C_FIELD(actor, f32 *, 0x180) * cosRad(halfAngle);
        halfAngle = 1.5707963f - halfAngle;
        halfAngle = 3.1415925f - halfAngle;
        if (steerAngle < 0.0f) {
            halfAngle = M2C_FIELD(actor, f32 *, 0x78) - halfAngle;
        } else {
            halfAngle = halfAngle + M2C_FIELD(actor, f32 *, 0x78);
        }
        addOwnerSlotEntry(actor, 2.0f * puffSpeed, halfAngle, 1);
    }
    slideFlags = M2C_FIELD(steerInput, s32 *, 4);
    if (slideFlags & 0x400) {
        if (slotCount == 1) {
            slideSpeed = 1280.0f;
        } else {
            slideSpeed = ((f32) gMenuActiveSlots * 51.2f) + 1280.0f;
        }
    } else if (slideFlags & 0x800) {
        if (slotCount == 1) {
            slideSpeed = 1280.0f;
        } else {
            slideSpeed = ((f32) gMenuActiveSlots * 51.2f) + 1280.0f;
        }
        slideSpeed = -slideSpeed;
    }
    if (slideSpeed != 0.0f) {
        addOwnerSlotEntry(actor, slideSpeed, 0.0f, 0x10000);
        spawnTrailPuffs(actor, 1);
    }
}
