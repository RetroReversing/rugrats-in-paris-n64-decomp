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

M2C_UNK func_80122E30(s32);                            /* extern */
M2C_UNK func_80122EC8(s32, M2C_UNK *);                 /* extern */
M2C_UNK writeDecimalInt(s32, u16, M2C_UNK);           /* extern */
M2C_UNK spawnSpriteList(s32 *, s32);                  /* extern */
M2C_UNK setSpriteLayer(s32, M2C_UNK);                /* extern */
s32 spawnSpritePos(M2C_UNK, s32, f32, M2C_UNK, s32); /* extern */
M2C_UNK applyToObjectsById(s32, M2C_UNK *);              /* extern */
s32 getPendingEntryByte14(M2C_UNK);                         /* extern */
extern s32 func_801254C0;
extern M2C_UNK D_8005A228;
extern s32 D_800C00E8;
extern u16 gSelectedSfxSlot;
extern u16 D_8011F7FA;
extern s32 D_80123F98;
extern s32 D_80123FA0;
extern s32 D_80123FA4;
extern M2C_UNK setSpriteTintDefault;
extern M2C_UNK setSpriteTintGreen;
extern M2C_UNK setSpriteTintSpecial;
extern M2C_UNK setSpriteTintBlue;
extern M2C_UNK func_80124F00;
extern M2C_UNK func_801253D4;
extern M2C_UNK func_801254DC;

void func_80133828(void) {
    s32 *var_s3;
    s32 temp_a1;
    s32 temp_s0;
    s32 temp_s0_2;
    s32 temp_s0_3;
    s32 temp_s1;
    s32 temp_s1_2;
    s32 temp_s6;
    
    s32 var_s4;
    s32 var_s4_2;
    s32 var_s5;
    s32 var_s7;
    void **var_s0;
    void **var_s2;
    void *temp_v1;

    var_s4 = 0;
    M2C_FIELD(&func_801254DC, s8 *, 5) = 1;
    M2C_FIELD(&func_801253D4, s32 *, 0xF0) = 0;
    temp_s0 = spawnSpritePos(0xCD00, 0x11000014, 25.0f, 0x42200000, 0);
    var_s4 = spawnSpritePos(0xCD00, 0x11000015, (f32) ((getPendingEntryByte14(0x11000014) & 0xFFFF) + 0x19), 0x42200000, 0);
    temp_s0_2 = spawnSpritePos(0xCD00, *(&D_8005A228 + (gSelectedSfxSlot * 4)), 61.0f, 0x43110000, 0);
    setSpriteLayer(temp_s0, 0x12C);
    setSpriteLayer(var_s4, 0x12C);
    setSpriteLayer(temp_s0_2, 0x12B);
    temp_s1 = 0x60;
    writeDecimalInt(M2C_FIELD(&D_80123F98, s32 *, 0), D_8011F7FA, 1);
    D_80123FA0 = 0xB6;
    D_80123FA4 = 0x47;
    spawnSpriteList(&D_80123F98, 0xCD03);
    applyToObjectsById(0xCD03, &setSpriteTintSpecial);
    temp_s6 = M2C_FIELD(&D_80123F98, s32 *, 0);
    var_s0 = (M2C_UNK *)((s8 *)&func_80124F00 + 0x29C);
    D_80123FA4 = 0x6B;
    do {
        temp_a1 = M2C_FIELD(*var_s0, s32 *, 8);
        var_s0 += 4;
        var_s4 += 1;
        writeDecimalInt(temp_s6, (u16) temp_a1, 0);
        M2C_FIELD(&D_80123F98, s32 *, 8) = temp_s1;
        spawnSpriteList((&D_80123F98 + 8) - 8, 0xCD01);
        temp_s1 += 0x12;
    } while (var_s4 < 9);
    writeDecimalInt(temp_s6, (u16) func_801254C0, 0);
    D_80123FA0 = (getPendingEntryByte14(0x11000014) & 0xFFFF) + 0x84;
    spawnSpriteList(&D_80123FA0 - 8, 0xCD01);
    applyToObjectsById(0xCD01, &setSpriteTintBlue);
    temp_v1 = M2C_FIELD(&func_801254DC, M2C_UNK **, 0x34);
    D_80123FA4 = 0x81;
    M2C_FIELD(&func_801253D4, s32 *, 0xF0) = 0;
    var_s4_2 = 0;
    if (M2C_FIELD(temp_v1, s32 *, 4) > 0) {
        var_s5 = -0x32FE;
        var_s2 = (M2C_UNK *)((s8 *)&func_80124F00 + 0x29C);
        var_s7 = 0x60;
        var_s3 = &D_800C00E8;
for (;;)
{
        if ((*var_s3 == 0) && (var_s4_2 < (M2C_FIELD(temp_v1, s32 *, 4) - 1))) {
            func_80122E30(temp_s6);
            return;
        }
        temp_s0_3 = *var_s3;
        M2C_FIELD(&func_801253D4, s32 *, 0xF0) = (s32) (M2C_FIELD(&func_801253D4, s32 *, 0xF0) + temp_s0_3);
        writeDecimalInt(temp_s6, (u16) temp_s0_3, 0);
        temp_s1_2 = var_s5 & 0xFFFF;
        D_80123FA0 = var_s7;
        spawnSpriteList(&D_80123FA0 - 8, temp_s1_2);
        if (temp_s0_3 == 1) {
            func_80122EC8(temp_s1_2, &setSpriteTintSpecial);
            return;
        }
        if ((temp_s0_3 > 0) && (temp_s0_3 < M2C_FIELD(*var_s2, s32 *, 8))) {
            func_80122EC8(temp_s1_2, &setSpriteTintGreen);
            return;
        }
        if (M2C_FIELD(*var_s2, s32 *, 8) < temp_s0_3) {
            applyToObjectsById(var_s5 & 0xFFFF, &setSpriteTintDefault);
        }
        var_s5 += 1;
        var_s2 += 4;
        var_s7 += 0x12;
        var_s4_2 += 1;
        var_s3 += 4;
        if (var_s4_2 >= M2C_FIELD(M2C_FIELD(&func_801254DC, M2C_UNK **, 0x34), s32 *, 4)) {
            /* Duplicate return node #18. Try simplifying control flow for better match */
            writeDecimalInt(temp_s6, (u16) M2C_FIELD(&func_801253D4, s32 *, 0xF0), 0);
            D_80123FA0 = (getPendingEntryByte14(0x11000014) & 0xFFFF) + 0x84;
            spawnSpriteList(&D_80123FA0 - 8, (var_s4_2 - 0x32FE) & 0xFFFF);
            return;
        }
        continue;
break;
}
    }
    writeDecimalInt(temp_s6, (u16) M2C_FIELD(&func_801253D4, s32 *, 0xF0), 0);
    D_80123FA0 = (getPendingEntryByte14(0x11000014) & 0xFFFF) + 0x84;
    spawnSpriteList(&D_80123FA0 - 8, (var_s4_2 - 0x32FE) & 0xFFFF);
}
