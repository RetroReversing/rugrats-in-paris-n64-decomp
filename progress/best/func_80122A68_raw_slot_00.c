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

extern unsigned short D_80085830;
void runSpriteSequence();
void recordMenuChoice();
void * createEffectTask();
void waitFrames();
void endCurrentTask();
s32 func_801201CC_raw_slot_00();
extern char D_8008582C[];
extern char gControllers[];
extern s32 gSpriteSequenceFlags;
extern u8 gMenuActiveSlots;
extern char D_80123B10[];
extern char D_80123B20[];
extern char D_80123B6C[];
extern s8 D_80123BCC;
extern s8 D_80123BCD;
extern s16 D_80123BCE;
extern u16 D_80123BDA;
extern s32 D_80123BE8;
extern s32 func_8012125C_raw_slot_00;
extern s32 func_80121DBC_raw_slot_00;

void func_80122A68_raw_slot_00(void) {
    u8 sp[256];
    s32 sp20;
    s32 *var_a2;
    s32 *var_a3;
    char *var_a0;
    s32 temp_s2;
    s32 var_a0_2;
    char *var_s0;
    u16 temp_v0;
    u32 var_a1;
    void *temp_v1;
    void *var_s1;

    var_a3 = &sp20;
    var_a2 = D_80123B6C;
    do {
        M2C_FIELD(var_a3, s32 *, 0) = (s32) M2C_FIELD(var_a2, s32 *, 0);
        M2C_FIELD(var_a3, s32 *, 4) = (s32) M2C_FIELD(var_a2, s32 *, 4);
        M2C_FIELD(var_a3, s32 *, 8) = (s32) M2C_FIELD(var_a2, s32 *, 8);
        M2C_FIELD(var_a3, s32 *, 0xC) = (s32) M2C_FIELD(var_a2, s32 *, 0xC);
        var_a2 += 0x10;
        var_a3 += 0x10;
    } while (var_a2 != (D_80123B6C + 0x50));
    D_80085830 = 0U;
    D_80123BCC = 1;
    D_80123BCD = 0;
    D_80123BE8 = 0;
loop_3:
    if (D_80085830 != 0) {
        runSpriteSequence((s32) &gControllers, *((D_80085830 * 4) + D_80123B20));
    }
    var_a1 = 0;
    var_a0 = &D_80123BCE;
    gSpriteSequenceFlags &= ~0x100;
    do {
        *(s16 *)var_a0 = 0;
        var_a1 += 1;
        var_a0 += 2;
    } while (var_a1 < 6U);
    D_80123BDA = 0;
    var_s0 = *(D_80123B10 + (D_80085830 * 4));
    temp_s2 = M2C_FIELD((sp + (((gMenuActiveSlots * 4) + D_80085830) * 4)), s32 *, 0x20);
    var_s1 = var_s0 + 4;
loop_9:
    var_a0_2 = 1;
    if ((u16) D_80123BDA >= 4U) {
block_8:
        waitFrames(var_a0_2);
        goto loop_9;
    }
    temp_v1 = M2C_FIELD(createEffectTask(&func_80121DBC_raw_slot_00, (s32) &func_8012125C_raw_slot_00, 0, 0xFA, 0x800, 0, 0), s32 **, 0x24);
    M2C_FIELD(temp_v1, u16 *, 0) = (u16) *(u16 *)var_s0;
    M2C_FIELD(temp_v1, u16 *, 2) = (u16) M2C_FIELD(var_s1, u16 *, -2);
    var_s0 += 8;
    M2C_FIELD(temp_v1, s32 *, 4) = (s32) M2C_FIELD(var_s1, s32 *, 0);
    D_80123BDA += 1;
    var_s1 += 8;
    if (*(u16 *)var_s0 != 0xFF) {
        var_a0_2 = temp_s2;
        goto block_8;
    }
    do {
        waitFrames(1);
    } while (D_80123BDA != 0);
    waitFrames(0x14);
    gSpriteSequenceFlags |= 0x100;
    if (func_801201CC_raw_slot_00(gControllers) & 0xFF) {
        temp_v0 = D_80085830 + 1;
        D_80085830 = temp_v0;
        if ((u32) (temp_v0 & 0xFFFF) < 4U) {
            goto loop_3;
        }
    }
    waitFrames(0x28);
    recordMenuChoice();
    endCurrentTask();
}
