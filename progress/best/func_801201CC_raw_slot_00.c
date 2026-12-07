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
void * createEffectTask(void *, s32, s32, s32, s32, s32, s32); /* matched callee */
void freeSpritesByGroup(s32); /* matched callee */
s32 playSfx(s32); /* matched callee */
s32 playSfxFromBank(s32, s32); /* matched callee */
void setSpriteSlot(s32, s32, s32, s32, u16, u16); /* matched callee */
void * spawnSpriteFull(s32, f32, f32, s32, u16, u16, u8, u8, u8); /* matched callee */
void spawnSpriteGroup(s32, s32, s32 *); /* matched callee */
void spawnSpritePair(s32, s32, void *); /* matched callee */
void * spawnSpritePos(s32, s32, f32, f32, s32); /* matched callee */
void waitSpriteFrames(void *, s32, u32, s32); /* matched callee */
s8 * writeDecimalInt(s8 *, s32, s32); /* matched callee */
s32 applyToObjectsById();
s32 func_800082C8();
s32 func_801200CC_raw_slot_00();
s32 func_8012012C_raw_slot_00();
s32 func_8012017C_raw_slot_00();
extern char D_80058624[];
extern char D_80058668[];
extern char D_800586AC[];
extern char D_800586F0[];
extern void *D_800587C4;
extern void *D_800587D8;
extern s32 D_800587F4;
extern s32 D_800587F8;
extern s32 D_80058804;
extern s32 D_80058808;
extern s32 D_80058814;
extern s32 D_80058818;
extern char D_80058C24[];
extern char D_8008582C[];
extern s8 D_8011B8D0;
extern char splashSetBaseId[];
extern char D_80123B30[];
extern u16 D_80123B38;
extern u8 D_80123BCC;
extern u16 D_80123BCE;
extern s32 advanceSpriteLayer;
extern s32 setSpriteTintGreen;
extern s32 setSpriteTintBlue;
extern s32 gControllers;
extern s32 gCounterSpriteA;
extern u16 gSelectedSfxSlot;
extern s32 runSpriteFadeTask;
extern s32 setSpriteTintDefault;
extern s32 setSpriteTintSpecial;

s32 func_801201CC_raw_slot_00(void *arg0) {
    s32 unksp7E = 0;
    s32 unksp76 = 0;
    s32 unkpad[2];
    f32 sp28;
    f32 sp2C;
    s32 sp30;
    u16 sp3E;
    s32 sp44;
    s32 sp4C;
    s32 sp54;
    s32 sp5C;
    s32 sp64;
    s32 sp6C;
    s32 sp74;
    s32 sp7C;
    s32 sp84;
    s32 *var_a0_2;
    f32 var_fs0;
    s32 *temp_s1;
    s32 temp_fv0;
    s32 temp_fv0_2;
    s32 temp_s0;
    s32 temp_s0_2;
    s32 temp_s1_2;
    s32 temp_s7;
    s32 temp_v0;
    s32 var_v0;
    s8 *temp_s2_2;
    s8 *temp_s2_3;
    char *var_s5;
    char *var_s6;
    u32 var_fp;
    void **var_a0;
    void *temp_s2;
    void *temp_v1;
    void *temp_v1_2;

    D_8011B8D0 = 1;
    if (D_80085830 == 3) {
        var_a0 = &D_800587D8;
    } else {
        temp_s2 = D_800587C4;
        writeDecimalInt(temp_s2 + 7, D_80085830 + 1, 0);
        var_a0 = &D_800587C4;
        M2C_FIELD(temp_s2, s8 *, 8) = 0x20;
    }
    spawnSpriteGroup((s32) var_a0, 0x301, &setSpriteTintSpecial);
    var_fp = 0;
    playSfx(8);
    waitSpriteFrames(arg0, 8, 4U, 1);
    setSpriteSlot((s32) &D_80058C24, 0, 4, 0x302, 0U, 1U);
    var_fs0 = 72.0f;
    var_s6 = &D_80123BCE;
    var_s5 = &D_80123B38;
    sp44 = 0x31D;
    sp4C = 0x31B;
    sp54 = 0x319;
    sp5C = 0x317;
    sp64 = 0x315;
    sp6C = 0x313;
    sp74 = 0x312;
    sp7C = 0x311;
    sp3E = 0;
    sp84 = 0x10;
    spawnSpriteFull(0x302, 17.0f, 56.0f, 0, 0x11CU, 2U, 0xFFU, 0xFFU, 0xFFU);
    playSfx(8);
    waitSpriteFrames(arg0, 8, 4U, 1);
    do {
        temp_s7 = var_fp & 0xFFFF;
        if (func_8012017C_raw_slot_00(temp_s7) & 0xFF) {
            temp_s1 = (var_fp * 4) + splashSetBaseId;
            spawnSpritePos((s32) unksp7E, *temp_s1, 46.0f, var_fs0, 0x10);
            applyToObjectsById(unksp7E, &advanceSpriteLayer);
            spawnSpritePos((s32) unksp76, *temp_s1, 46.0f, var_fs0, 0x10);
            playSfx(8);
            waitSpriteFrames(arg0, 5, 1U, 1);
            writeDecimalInt(M2C_FIELD(&gCounterSpriteA, s8 **, 0), (s32) *(u16 *)var_s6, 0);
            M2C_FIELD(&gCounterSpriteA, s32 *, 8) = 0x68;
            temp_fv0 = (s32) var_fs0;
            temp_s0 = temp_fv0 - 8;
            M2C_FIELD(&gCounterSpriteA, s32 *, 0xC) = temp_s0;
            spawnSpritePair((s32) &gCounterSpriteA, sp6C, &setSpriteTintBlue);
            playSfx(8);
            waitSpriteFrames(arg0, 5, 1U, 1);
            D_800587F4 = 0x87;
            D_800587F8 = temp_s0;
            spawnSpritePair((s32) (&D_800587F4 - 8), sp64, &setSpriteTintBlue);
            playSfx(8);
            waitSpriteFrames(arg0, 5, 1U, 1);
            writeDecimalInt(M2C_FIELD(&gCounterSpriteA, s8 **, 0), (s32) *(u16 *)var_s5, 0);
            D_80058814 = 0xA6;
            D_80058818 = temp_s0;
            spawnSpritePair((s32) &gCounterSpriteA, sp5C, &setSpriteTintBlue);
            playSfx(8);
            waitSpriteFrames(arg0, 5, 1U, 1);
            D_80058804 = 0xC0;
            D_80058808 = temp_s0;
            spawnSpritePair((s32) (D_800587F4 + 8), sp54, &setSpriteTintBlue);
            playSfx(8);
            waitSpriteFrames(arg0, 5, 1U, 1);
            writeDecimalInt(M2C_FIELD(&gCounterSpriteA, s8 **, 0), *(u16 *)var_s5 * *(u16 *)var_s6, 0);
            D_80058814 = 0xDA;
            D_80058818 = temp_s0;
            spawnSpritePair((s32) &gCounterSpriteA, sp4C, &setSpriteTintBlue);
            playSfx(8);
            waitSpriteFrames(arg0, 5, 1U, 1);
            temp_s2_2 = M2C_FIELD(&gCounterSpriteA, s8 **, 0);
            writeDecimalInt(temp_s2_2, func_801200CC_raw_slot_00(temp_s7) & 0xFFFF, 0);
            D_80058814 = 0x110;
            D_80058818 = temp_s0;
            spawnSpritePair((s32) &gCounterSpriteA, sp44, &setSpriteTintDefault);
            playSfx(8);
            waitSpriteFrames(arg0, 5, 1U, 1);
            temp_s0_2 = *(u16 *)var_s5 * *(u16 *)var_s6;
            if (temp_s0_2 == (func_801200CC_raw_slot_00(temp_s7) & 0xFFFF)) {
                temp_v1 = M2C_FIELD(createEffectTask(&runSpriteFadeTask, 0, 0, 0xFA, 0x800, 0, 0), s32 **, 0x24);
                M2C_FIELD(temp_v1, s32 *, 0) = 0xCA;
                M2C_FIELD(temp_v1, s32 *, 4) = (s32) (temp_fv0 - 9);
                M2C_FIELD((temp_v1 + 4), s32 *, 4) = (s32) (sp84 + 0x30C);
            }
            var_fs0 += 28.0f;
        }
        sp44 += 0x10;
        sp4C += 0x10;
        sp54 += 0x10;
        sp5C += 0x10;
        sp64 += 0x10;
        sp6C += 0x10;
        sp74 += 0x10;
        temp_v0 = *(u16 *)var_s5 * *(u16 *)var_s6;
        sp7C += 0x10;
        var_s6 += 2;
        sp84 += 0x10;
        var_s5 += 2;
        var_fp += 1;
        sp3E += temp_v0;
    } while (var_fp < 5U);
    spawnSpriteFull(0x302, 20.0f, var_fs0 - 12.0f, 0, 0x118U, 2U, 0xFFU, 0xFFU, 0xFFU);
    playSfx(8);
    waitSpriteFrames(arg0, 0x1E, 0x1EU, 1);
    writeDecimalInt(M2C_FIELD(&gCounterSpriteA, s8 **, 0), (s32) sp3E, 0);
    D_80058814 = 0xDA;
    temp_fv0_2 = (s32) (var_fs0 + 3.0f);
    temp_s1_2 = temp_fv0_2 - 8;
    D_80058818 = temp_s1_2;
    spawnSpritePair((s32) &gCounterSpriteA, 0x361, &setSpriteTintBlue);
    playSfx(8);
    waitSpriteFrames(arg0, 0xF, 3U, 1);
    temp_s2_3 = M2C_FIELD(&gCounterSpriteA, s8 **, 0);
    writeDecimalInt(temp_s2_3, func_8012012C_raw_slot_00() & 0xFFFF, 0);
    D_80058814 = 0x110;
    D_80058818 = temp_s1_2;
    spawnSpritePair((s32) &gCounterSpriteA, 0x363, &setSpriteTintDefault);
    if (sp3E == (func_8012012C_raw_slot_00() & 0xFFFF)) {
        temp_v1_2 = M2C_FIELD(createEffectTask(&runSpriteFadeTask, 0, 0, 0xFA, 0x800, 0, 0), s32 **, 0x24);
        M2C_FIELD(temp_v1_2, s32 *, 0) = 0xCA;
        M2C_FIELD(temp_v1_2, s32 *, 4) = (s32) (temp_fv0_2 - 9);
        M2C_FIELD((temp_v1_2 + 4), s32 *, 4) = 0x362;
    }
    playSfx(8);
    waitSpriteFrames(arg0, 0xFA, 0x1EU, 1);
    freeSpritesByGroup(0x300);
    if (sp3E < (u32) (func_8012012C_raw_slot_00() & 0xFFFF)) {
        D_80123BCC = 0;
    }
    if (sp3E >= (u16) *(u16 *)(D_80123B30 + (D_80085830 * 2))) {
        sp30 = 0;
        sp28 = -307.2f;
        sp2C = 2432.0f;
        if (D_80085830 == 2) {
            playSfxFromBank((s32) gSelectedSfxSlot, 0x1C);
            func_800082C8(&gControllers, &sp28, 6, 3);
        } else if (D_80085830 == 3) {
            playSfxFromBank((s32) gSelectedSfxSlot, 0x1C);
            func_800082C8(&gControllers, &sp28, 8, 0x14);
        } else {
            playSfxFromBank((s32) gSelectedSfxSlot, 0x15);
            spawnSpriteGroup((s32) &D_80058624, 0x301, &setSpriteTintGreen);
            waitSpriteFrames(&gControllers, 0x64, 8U, 1);
            freeSpritesByGroup(0x300);
        }
        if ((D_80085830 == 2) && (D_80123BCC != 0)) {
            playSfxFromBank((s32) gSelectedSfxSlot, 0xA);
            playSfx(0x20);
            spawnSpriteGroup((s32) &D_800586F0, 0x301, &setSpriteTintGreen);
            waitSpriteFrames(arg0, 0x64, 8U, 1);
            freeSpritesByGroup(0x300);
        }
        var_v0 = 1;
        if (D_80085830 == 2) {
            return D_80123BCC != 0;
        }
        /* Duplicate return node #27. Try simplifying control flow for better match */
        return var_v0;
    }
    playSfx(0x43);
    var_a0_2 = D_800586AC;
    if ((u16) D_80085830 < 3U) {
        var_a0_2 = D_80058668;
    }
    spawnSpriteGroup((s32) var_a0_2, 0x301, &setSpriteTintDefault);
    waitSpriteFrames(arg0, 0x64, 8U, 1);
    freeSpritesByGroup(0x300);
    var_v0 = 0;
    return var_v0;
}
