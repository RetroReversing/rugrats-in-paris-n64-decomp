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

void waitSpriteFrames(void *, s32, u32, s32); /* matched callee */
void spawnSpriteGroup(s32, s32, s32 *); /* matched callee */
void recordMenuChoice(void); /* matched callee */
s32 playSfxFromBank(s32, s32); /* matched callee */
void freeSpritesByGroup(s32); /* matched callee */
void waitFrames(s32); /* matched callee */
void endCurrentTask(void); /* matched callee */
M2C_UNK func_800082C8(M2C_UNK *, f32 *, M2C_UNK, M2C_UNK); /* extern */
extern M2C_UNK D_80058D9C;
extern M2C_UNK D_80058DD0;
extern s32 gTimeStepFrames;
extern M2C_UNK gLinkedPair;
extern M2C_UNK gControllers;
extern s32 D_8011BD40;
extern f32 turnAngle;
extern s32 gSpriteSequenceFlags;
extern s32 setSpriteTintDefault;
extern s32 setSpriteTintGreen;

void func_801218F0(void) {
    f32 __repair_pin_0;
    f32 sp10[3];
    s32 var_s0;
    void *temp_s1;
    void *temp_s3;
    void *temp_s4;

    temp_s3 = M2C_FIELD(&gLinkedPair, M2C_UNK **, 4);
    var_s0 = 0x1D;
    temp_s1 = M2C_FIELD(&gLinkedPair, M2C_UNK **, 0);
{
s32 *held_D_8011F7DC = &gSpriteSequenceFlags;
(*held_D_8011F7DC) |= 0x100;
}
    temp_s4 = M2C_FIELD(temp_s1, M2C_UNK **, 0x1EC);
for (;;)
{
    turnAngle -= (__repair_pin_0 = 0.10471975f);
    var_s0 -= 1;
    M2C_FIELD(temp_s1, f32 *, 0x78) = (f32) (M2C_FIELD(temp_s1, f32 *, 0x78) + (__repair_pin_0 = 0.10471975f));
    waitFrames(1);
    if (var_s0 != -1) {
        continue;
    }
break;
}
loop_4:
    if (!(D_8011BD40 & 1)) {
    sp10[1] = M2C_FIELD(temp_s1, f32 *, 0x6C) + 256.0f;
    sp10[0] = M2C_FIELD(temp_s1, f32 *, 0x68);
    sp10[2] = M2C_FIELD(temp_s1, f32 *, 0x70);
    if (M2C_FIELD(temp_s3, s32 *, 0x1E8) < M2C_FIELD(temp_s1, s32 *, 0x1E8)) {
        spawnSpriteGroup((s32) &D_80058D9C, 0x301, &setSpriteTintGreen);
        waitSpriteFrames(&gControllers, 0x64, 8U, 0);
        freeSpritesByGroup(0x300);
        playSfxFromBank(M2C_FIELD(temp_s4, s32 *, 8), 0x1C);
        func_800082C8(&gControllers, sp10, 6, 1);
    } else {
        playSfxFromBank(6, 0x1C);
        spawnSpriteGroup((s32) &D_80058DD0, 0x301, &setSpriteTintDefault);
        waitSpriteFrames(&gControllers, 0x64, 8U, 0);
    }
    waitFrames(0x3C / (s32) gTimeStepFrames);
    recordMenuChoice();
    endCurrentTask();
}
    else {
        waitFrames(1);
        goto loop_4;
    }}
