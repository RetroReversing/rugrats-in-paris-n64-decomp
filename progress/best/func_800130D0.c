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

extern M2C_UNK D_80065D80;
extern M2C_UNK D_80065D98;
extern M2C_UNK D_80065DB0;
extern M2C_UNK D_80065DC8;
extern M2C_UNK D_80065DE0;
extern M2C_UNK D_80065DF8;
extern M2C_UNK D_80065E10;
extern M2C_UNK D_80065E28;
extern M2C_UNK gPlayerCursorIds;
extern u8 gNumPlayers;

s16 func_800130D0(s16 arg0, s16 arg1) {
    u8 sp[256];
    M2C_UNK sp0;
    M2C_UNK sp4;
    M2C_UNK sp8;
    M2C_UNK spC;
    M2C_UNK sp10;
    M2C_UNK sp14;
    M2C_UNK sp18;
    M2C_UNK sp1C;
    M2C_UNK sp20;
    M2C_UNK sp24;
    M2C_UNK sp28;
    M2C_UNK sp2C;
    M2C_UNK sp30;
    M2C_UNK sp34;
    M2C_UNK sp38;
    M2C_UNK sp3C;
    M2C_UNK sp40;
    M2C_UNK sp44;
    M2C_UNK sp48;
    M2C_UNK sp4C;
    M2C_UNK sp50;
    M2C_UNK sp54;
    M2C_UNK sp58;
    M2C_UNK sp5C;
    M2C_UNK sp60;
    M2C_UNK sp64;
    M2C_UNK sp68;
    M2C_UNK sp6C;
    M2C_UNK sp70;
    M2C_UNK sp74;
    M2C_UNK sp78;
    M2C_UNK sp7C;
    M2C_UNK sp80;
    M2C_UNK sp84;
    M2C_UNK sp88;
    M2C_UNK sp8C;
    M2C_UNK sp90;
    M2C_UNK sp94;
    M2C_UNK sp98;
    M2C_UNK sp9C;
    M2C_UNK spA0;
    M2C_UNK spA4;
    M2C_UNK spA8;
    M2C_UNK spAC;
    M2C_UNK spB0;
    M2C_UNK spB4;
    M2C_UNK spB8;
    M2C_UNK spBC;
    s16 temp_v0;
    s16 temp_v0_2;
    s16 temp_v0_4;
    s16 var_t1;
    s16 var_v0;
    s16 var_v1;
    s32 temp_v0_3;
    s32 var_t2;
    s32 var_v0_2;
    s32 var_v0_4;
    u16 *var_v0_3;
    u16 temp_a3;
    void *temp_t3;

    sp0 = M2C_UNALIGNED32(M2C_FIELD(&D_80065D80, M2C_UNK *, 0));
    sp4 = M2C_UNALIGNED32(M2C_FIELD(&D_80065D80, M2C_UNK *, 4));
    sp8 = M2C_UNALIGNED32(M2C_FIELD(&D_80065D80, M2C_UNK *, 8));
    spC = M2C_UNALIGNED32(M2C_FIELD(&D_80065D80, M2C_UNK *, 0xC));
    sp10 = M2C_UNALIGNED32(M2C_FIELD(&D_80065D80, M2C_UNK *, 0x10));
    sp14 = M2C_UNALIGNED32(M2C_FIELD(&D_80065D80, M2C_UNK *, 0x14));
    sp18 = M2C_UNALIGNED32(M2C_FIELD(&D_80065D98, M2C_UNK *, 0));
    sp1C = M2C_UNALIGNED32(M2C_FIELD(&D_80065D98, M2C_UNK *, 4));
    sp20 = M2C_UNALIGNED32(M2C_FIELD(&D_80065D98, M2C_UNK *, 8));
    sp24 = M2C_UNALIGNED32(M2C_FIELD(&D_80065D98, M2C_UNK *, 0xC));
    sp28 = M2C_UNALIGNED32(M2C_FIELD(&D_80065D98, M2C_UNK *, 0x10));
    sp2C = M2C_UNALIGNED32(M2C_FIELD(&D_80065D98, M2C_UNK *, 0x14));
    sp30 = M2C_UNALIGNED32(M2C_FIELD(&D_80065DB0, M2C_UNK *, 0));
    sp34 = M2C_UNALIGNED32(M2C_FIELD(&D_80065DB0, M2C_UNK *, 4));
    sp38 = M2C_UNALIGNED32(M2C_FIELD(&D_80065DB0, M2C_UNK *, 8));
    sp3C = M2C_UNALIGNED32(M2C_FIELD(&D_80065DB0, M2C_UNK *, 0xC));
    sp40 = M2C_UNALIGNED32(M2C_FIELD(&D_80065DB0, M2C_UNK *, 0x10));
    sp44 = M2C_UNALIGNED32(M2C_FIELD(&D_80065DB0, M2C_UNK *, 0x14));
    sp48 = M2C_UNALIGNED32(M2C_FIELD(&D_80065DC8, M2C_UNK *, 0));
    sp4C = M2C_UNALIGNED32(M2C_FIELD(&D_80065DC8, M2C_UNK *, 4));
    sp50 = M2C_UNALIGNED32(M2C_FIELD(&D_80065DC8, M2C_UNK *, 8));
    sp54 = M2C_UNALIGNED32(M2C_FIELD(&D_80065DC8, M2C_UNK *, 0xC));
    sp58 = M2C_UNALIGNED32(M2C_FIELD(&D_80065DC8, M2C_UNK *, 0x10));
    sp5C = M2C_UNALIGNED32(M2C_FIELD(&D_80065DC8, M2C_UNK *, 0x14));
    sp60 = M2C_UNALIGNED32(M2C_FIELD(&D_80065DE0, M2C_UNK *, 0));
    sp64 = M2C_UNALIGNED32(M2C_FIELD(&D_80065DE0, M2C_UNK *, 4));
    sp68 = M2C_UNALIGNED32(M2C_FIELD(&D_80065DE0, M2C_UNK *, 8));
    sp6C = M2C_UNALIGNED32(M2C_FIELD(&D_80065DE0, M2C_UNK *, 0xC));
    sp70 = M2C_UNALIGNED32(M2C_FIELD(&D_80065DE0, M2C_UNK *, 0x10));
    sp74 = M2C_UNALIGNED32(M2C_FIELD(&D_80065DE0, M2C_UNK *, 0x14));
    sp78 = M2C_UNALIGNED32(M2C_FIELD(&D_80065DF8, M2C_UNK *, 0));
    sp7C = M2C_UNALIGNED32(M2C_FIELD(&D_80065DF8, M2C_UNK *, 4));
    sp80 = M2C_UNALIGNED32(M2C_FIELD(&D_80065DF8, M2C_UNK *, 8));
    sp84 = M2C_UNALIGNED32(M2C_FIELD(&D_80065DF8, M2C_UNK *, 0xC));
    sp88 = M2C_UNALIGNED32(M2C_FIELD(&D_80065DF8, M2C_UNK *, 0x10));
    sp8C = M2C_UNALIGNED32(M2C_FIELD(&D_80065DF8, M2C_UNK *, 0x14));
    sp90 = M2C_UNALIGNED32(M2C_FIELD(&D_80065E10, M2C_UNK *, 0));
    sp94 = M2C_UNALIGNED32(M2C_FIELD(&D_80065E10, M2C_UNK *, 4));
    sp98 = M2C_UNALIGNED32(M2C_FIELD(&D_80065E10, M2C_UNK *, 8));
    sp9C = M2C_UNALIGNED32(M2C_FIELD(&D_80065E10, M2C_UNK *, 0xC));
    spA0 = M2C_UNALIGNED32(M2C_FIELD(&D_80065E10, M2C_UNK *, 0x10));
    spA4 = M2C_UNALIGNED32(M2C_FIELD(&D_80065E10, M2C_UNK *, 0x14));
    spA8 = M2C_UNALIGNED32(M2C_FIELD(&D_80065E28, M2C_UNK *, 0));
    spAC = M2C_UNALIGNED32(M2C_FIELD(&D_80065E28, M2C_UNK *, 4));
    spB0 = M2C_UNALIGNED32(M2C_FIELD(&D_80065E28, M2C_UNK *, 8));
    spB4 = M2C_UNALIGNED32(M2C_FIELD(&D_80065E28, M2C_UNK *, 0xC));
    spB8 = M2C_UNALIGNED32(M2C_FIELD(&D_80065E28, M2C_UNK *, 0x10));
    spBC = M2C_UNALIGNED32(M2C_FIELD(&D_80065E28, M2C_UNK *, 0x14));
    var_t1 = 0;
    temp_v0 = *(&gPlayerCursorIds + (arg0 * 2));
    temp_t3 = (temp_v0 * 4) + sp;
    var_v0_2 = (u32) arg1 < 7U;
loop_1:
    if (var_v0_2 != 0) {
        switch (arg1) {
        case 0:
            var_v0_3 = ((s32) (var_t1 << 0x10) >> 0xF) + (temp_t3 + 0x30);
            break;
        case 1:
            var_v0_3 = ((s32) (var_t1 << 0x10) >> 0xF) + (temp_t3 + 0x48);
            break;
        case 2:
            var_v0_3 = ((s32) (var_t1 << 0x10) >> 0xF) + temp_t3;
            break;
        case 3:
            var_v0_3 = ((s32) (var_t1 << 0x10) >> 0xF) + (temp_t3 + 0x18);
            break;
        case 4:
            var_v0_3 = ((s32) (var_t1 << 0x10) >> 0xF) + (temp_t3 + 0x60);
            break;
        case 5:
            var_v0_3 = ((s32) (var_t1 << 0x10) >> 0xF) + (temp_t3 + 0x78);
            break;
        case 6:
            var_v0_3 = ((s32) (var_t1 << 0x10) >> 0xF) + (temp_t3 + 0x90);
            break;
        }
    } else {
        var_v0_3 = ((s32) (var_t1 << 0x10) >> 0xF) + (temp_t3 + 0xA8);
    }
    temp_a3 = *var_v0_3;
    var_t2 = 0;
    if ((s16) temp_a3 != -1) {
        var_v1 = 0;
        if ((s32) gNumPlayers > 0) {
            var_v0_4 = 0 << 0x10;
            do {
                temp_v0_3 = var_v0_4 >> 0x10;
                if ((temp_v0_3 != arg0) && (*(s32 *)((temp_v0_3 * 2) + &gPlayerCursorIds) == (s16) temp_a3)) {
                    var_t2 = 1;
                }
                temp_v0_2 = var_v1 + 1;
                var_v1 = temp_v0_2;
                var_v0_4 = var_v1 << 0x10;
            } while (temp_v0_2 < (s32) gNumPlayers);
        }
        temp_v0_4 = var_t1 + 1;
        if (!(var_t2 & 0xFF) || (var_t1 = temp_v0_4, var_v0_2 = (u32) arg1 < 7U, ((temp_v0_4 < 2) == 0))) {
            var_v0 = (s16) temp_a3;
            if ((s16) temp_a3 == -1) {
                goto block_21;
            }
        } else {
            goto loop_1;
        }
    } else {
block_21:
        var_v0 = temp_v0;
    }
    return var_v0;
}
