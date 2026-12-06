/* candidate 1 for func_8010DD48 */
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#endif

u32 randomIndex(s32); /* matched callee */
s32 randomRange(s32, s32); /* matched callee */
s32 randomSymmetric(s32); /* matched callee */
void * spawnEffectObject(s32, s32, f32, f32, f32, s32); /* matched callee */
extern s32 D_801235B0[];
extern M2C_UNK func_801217A0_raw_slot_00;

void func_8010DD48(void *arg0, u16 arg1) {
    s32 sp18[4];
    u16 i;
    u16 j;
    u8 dup;
    s32 base;
    void *obj;

    base = D_801235B0[arg1] + 1;
    for (i = 0; i < randomRange(2, 4); i++) {
        do {
            dup = 0;
            sp18[i] = base + randomIndex(4);
            if (i != 0) {
                for (j = 0; j < i; j++) {
                    if (sp18[j] == sp18[i]) {
                        dup = 1;
                        break;
                    }
                }
            }
        } while (dup != 0);
        obj = spawnEffectObject(0x100, sp18[i], 0.0f, 0.0f, 0.0f, 0);
        if (obj != NULL) {
            M2C_FIELD(obj, M2C_UNK **, 0x90) = &func_801217A0_raw_slot_00;
            M2C_FIELD(obj, f32 *, 0xA4) = M2C_FIELD(arg0, f32 *, 0x68);
            M2C_FIELD(obj, f32 *, 0xA8) = M2C_FIELD(arg0, f32 *, 0x6C);
            M2C_FIELD(obj, f32 *, 0xAC) = M2C_FIELD(arg0, f32 *, 0x70);
            M2C_FIELD(obj, f32 *, 0xE4) = 11.0f;
            M2C_FIELD(obj, f32 *, 0xE0) = 11.0f;
            M2C_FIELD(obj, f32 *, 0xF4) = (f32) randomSymmetric(5);
            M2C_FIELD(obj, f32 *, 0xF8) = (f32) randomRange(0x80, 0x100);
            M2C_FIELD(obj, f32 *, 0xFC) = (f32) randomSymmetric(5);
            M2C_FIELD(obj, f32 *, 0xEC) = (f32) randomSymmetric(0);
            M2C_FIELD(obj, f32 *, 0x100) = (f32) randomSymmetric(1);
            M2C_FIELD(obj, f32 *, 0x104) = -17.92f;
            M2C_FIELD(obj, f32 *, 0x108) = (f32) randomSymmetric(1);
            M2C_FIELD(obj, f32 *, 0xF0) = 0.0f;
        }
    }
}
