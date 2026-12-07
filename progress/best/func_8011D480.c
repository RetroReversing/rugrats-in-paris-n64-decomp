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

s32 allocZeroedChunk(void); /* matched callee */
void setCounterDisplay(s32, u16, f32, f32); /* matched callee */
s32 playSfxFromBank(s32, s32); /* matched callee */
void copyOrBuildMtx(s32, void *, void *); /* matched callee */
void * newModelInstance(s32 *, s32, s32, s32); /* matched callee */
void * spawnEffectObject(s32, s32, f32, f32, f32, s32); /* matched callee */
s32 freeEffectObject(void *); /* matched callee */
s32 rollPercent(s32); /* matched callee */
s32 linkEntryRecord(void *, s32, s32); /* matched callee */
void setFlagWithValue(void *, f32, s32); /* matched callee */
void * createEffectTask(void *, s32, s32, s32, s32, s32, s32); /* matched callee */
void waitFrames(s32); /* matched callee */
void endCurrentTask(void); /* matched callee */
void * findTaskByMaskedId(s32, s32, void **); /* matched callee */
/* the jump table's data is not in the project: the switch below is cut where its jump was and its cases are not drafted (import the table's bytes, e.g. memory_regions.json for an overlay, and regenerate) */
s32 func_80120F04();                                   /* extern */
extern M2C_UNK setSteerAnimation;

s32 func_8011D480(s32 arg0, void *arg1) {
    s32 temp_v0;
    u32 *temp_s0;
    u32 temp_s4;

    temp_v0 = M2C_FIELD(arg1, s32 *, 8);
    if (temp_v0 != 0) {
        M2C_FIELD(arg1, s32 *, 8) = (s32) (temp_v0 - 1);
        return func_80120F04();
    }
    temp_s0 = M2C_FIELD(arg1, u32 **, 0x24);
loop_4:
    temp_s4 = *temp_s0;
    if (temp_s4 < 0xCU) {
        return *((M2C_UNK *)((s8 *)&setSteerAnimation + 0x6C + (temp_s4 * 4)));
    }
    if ((s32) temp_s4 >= 9) {
        M2C_FIELD(arg1, u32 **, 0x24) = temp_s0;
        M2C_FIELD(arg1, s32 *, 0x28) = (s32) M2C_FIELD(arg1, s32 *, 0x28);
        return 0;
    }
    goto loop_4;
}
