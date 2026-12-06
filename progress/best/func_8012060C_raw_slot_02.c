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

void setActorAnimation(void *, s16, s32); /* matched callee */
void setLoopSoundLevel(s32); /* matched callee */
void setSpriteLayer(void *, s16); /* matched callee */
s32 freeSprite(void *); /* matched callee */
void * spawnSpritePos(s32, s32, f32, f32, s32); /* matched callee */
void waitFrames(s32); /* matched callee */
void endCurrentTask(void); /* matched callee */
M2C_UNK setSfxVolumeByDistance(M2C_UNK, void *, M2C_UNK, M2C_UNK); /* extern */
extern M2C_UNK gLinkedPair;
extern s32 gTransitionSpeed;
extern void *gCurrentTask;
extern s32 gSpriteSequenceFlags;
extern M2C_UNK func_8012218C_raw_slot_04;
extern M2C_UNK freePlayerDebris;
extern M2C_UNK func_80132CFC;

void func_8012060C_raw_slot_02(void) {
    f64 var_ft0;
    f64 var_fv1;
    s32 *temp_v0;
    s32 temp_a0;
    s32 temp_a0_2;
    s32 temp_s1;
    s32 temp_v0_2;
    s32 temp_v0_3;
    s32 temp_v1;
    s32 var_s2;
    void *temp_s3;
    void *temp_s5;
    void *temp_v0_4;

    temp_v0 = M2C_FIELD(gCurrentTask, s32 **, 0x24);
    temp_s1 = *temp_v0;
    temp_s3 = (temp_s1 * 0x30) + ((M2C_UNK *)((s8 *)&freePlayerDebris + 0x24));
    temp_v1 = temp_s1 * 4;
    var_s2 = M2C_FIELD(temp_s3, s32 *, 4);
    temp_s5 = *((M2C_UNK *)((s8 *)&gLinkedPair + 4 + temp_v1));
    temp_a0 = M2C_FIELD(&func_8012218C_raw_slot_04, s32 *, 0xE8) & ~*((M2C_UNK *)((s8 *)&func_8012218C_raw_slot_04 + 0x94 + temp_v1));
    M2C_FIELD(&func_8012218C_raw_slot_04, s32 *, 0xE8) = temp_a0;
    setLoopSoundLevel(temp_a0);
    temp_v0_2 = ((*temp_v0 / 3) * 0xF0) + 0x28;
    var_ft0 = (f64) temp_v0_2;
    if (temp_v0_2 < 0) {
        var_ft0 += M2C_FIELD(&func_8012218C_raw_slot_04, f64 *, 0xD4);
    }
    temp_v0_3 = ((*temp_v0 % 3) * 0x28) + 0x3C;
    var_fv1 = (f64) temp_v0_3;
    if (temp_v0_3 < 0) {
        var_fv1 += M2C_FIELD(&func_8012218C_raw_slot_04, f64 *, 0xDC);
    }
    temp_v0_4 = spawnSpritePos(0x2222, 0x6D, (f32) var_ft0, (f32) var_fv1, 0);
    M2C_FIELD(temp_v0_4, M2C_UNK **, 0x114) = (void *) ((M2C_UNK *)((s8 *)&func_8012218C_raw_slot_04 + 0x34));
    M2C_FIELD(temp_v0_4, s32 *, 0x150) = (s32) (M2C_FIELD(temp_s3, s32 *, 0x2C) | 0x80000000);
    setSpriteLayer(temp_v0_4, 0x320);
    setActorAnimation(temp_s5, (s16) M2C_FIELD(temp_s3, u16 *, 0xE), 1);
    do {
        waitFrames(1);
        if (!(gSpriteSequenceFlags & 0x100)) {
            var_s2 -= gTransitionSpeed;
        } else {
            M2C_FIELD(temp_v0_4, s32 *, 0x150) = 0x40;
            M2C_FIELD(temp_v0_4, u16 *, 0x158) = (u16) (M2C_FIELD(temp_v0_4, u16 *, 0x158) | 4);
        }
    } while (var_s2 > 0);
    temp_a0_2 = M2C_FIELD(&func_8012218C_raw_slot_04, s32 *, 0xE8) | *((M2C_UNK *)((s8 *)&func_8012218C_raw_slot_04 + 0x94 + (temp_s1 * 4)));
    M2C_FIELD(&func_8012218C_raw_slot_04, s32 *, 0xE8) = temp_a0_2;
    setLoopSoundLevel(temp_a0_2);
    freeSprite(temp_v0_4);
    setSfxVolumeByDistance(0x5F, (temp_s1 * 0x30) + ((M2C_UNK *)((s8 *)&func_80132CFC + 0x10)), 0x43800000, 0x44400000);
    setActorAnimation(temp_s5, (s16) M2C_FIELD(temp_s3, u16 *, 0x12), 1);
    endCurrentTask();
}
