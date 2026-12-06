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

void collectOverlapSlots(void *, s32); /* matched callee */
void clearTrackUnk14(s32); /* matched callee */
void spawnObjSlotAlt3(void *, f32, s32); /* matched callee */
void scaleObjectAxes(void *); /* matched callee */
void copyOrBuildMtx(s32, void *, void *); /* matched callee */
f32 vec3Length(void *, void *); /* matched callee */
M2C_UNK func_8012246C();                               /* extern */
M2C_UNK func_800195C0(void *, M2C_UNK *);           /* extern */
M2C_UNK applyEntityTracks(void *);                      /* extern */
M2C_UNK integrateObjMotion(void *);                      /* extern */
s32 func_80122494();                                /* extern */
extern M2C_UNK func_80125470;
extern f32 func_80125498;
extern M2C_UNK func_801254DC;

typedef struct {
    char pad0[0x84];
    s32 m84;
    char pad88[0x18];
    s32 mA0;
    char padA4[0x10];
    f32 mB4;
    f32 mB8;
    f32 mBC;
    f32 mC0;
    char padC4[0x4];
    f32 mC8;
} Rec_func_80132CFC_func_801253D4;
extern Rec_func_80132CFC_func_801253D4 func_801253D4;

void func_80132CFC(void *arg0) {
    s32 unset_a1;
    s32 sp10[20];
    f32 sp70[3];
    f32 temp_ft0;
    f32 temp_ft0_2;
    f32 temp_ft0_3;
    f32 temp_ft1;
    f32 temp_ft1_2;
    f32 temp_fv0;
    f32 temp_fv0_2;
    f32 temp_fv0_3;
    f32 temp_fv0_4;
    f32 temp_fv0_5;
    f32 temp_fv0_6;
    f32 temp_fv1;
    f32 temp_fv1_2;
    s32 temp_v0;
    void *temp_s2;
    s32 temp;

    if (!(func_80122494() & 0xFF) && (M2C_FIELD(&func_801254DC, u8 *, 7) == 0)) {
        spawnObjSlotAlt3(arg0, -2508.8f, 0);
        applyEntityTracks(arg0);
        integrateObjMotion(arg0);
        scaleObjectAxes(arg0);
        temp = (s32) arg0;
        clearTrackUnk14(temp);
        temp_s2 = arg0 + 0x68;
        copyOrBuildMtx(0, temp_s2, M2C_FIELD(arg0, s32 *, 4) + 0x14);
        M2C_FIELD(arg0, f32 *, 0x1C0) = (f32) (M2C_FIELD(arg0, f32 *, 0x1A8) + M2C_FIELD(arg0, f32 *, 0x68));
        M2C_FIELD(arg0, f32 *, 0x1C8) = (f32) (M2C_FIELD(arg0, f32 *, 0x1B0) + M2C_FIELD(arg0, f32 *, 0x70));
        M2C_FIELD(arg0, f32 *, 0x1CC) = (f32) (M2C_FIELD(arg0, f32 *, 0x1B4) + M2C_FIELD(arg0, f32 *, 0x68));
        M2C_FIELD(arg0, f32 *, 0x1C4) = (f32) (M2C_FIELD(arg0, f32 *, 0x1AC) + M2C_FIELD(arg0, f32 *, 0x6C));
        M2C_FIELD(arg0, f32 *, 0x1D0) = (f32) (M2C_FIELD(arg0, f32 *, 0x1B8) + M2C_FIELD(arg0, f32 *, 0x6C));
        M2C_FIELD(arg0, f32 *, 0x1D4) = (f32) (M2C_FIELD(arg0, f32 *, 0x1BC) + M2C_FIELD(arg0, f32 *, 0x70));
        collectOverlapSlots(arg0, 0);
        M2C_FIELD(&func_80125470, s32 *, 0) = 0x10;
        func_800195C0(arg0, &func_80125470 - 0x20);
        if (func_801253D4.mA0 != 0) {
            if (func_801253D4.m84 != M2C_FIELD(&func_801254DC, s32 *, 0x28)) {
                M2C_FIELD(arg0, f32 *, 0x68) = (f32) (M2C_FIELD(arg0, f32 *, 0x68) + func_801253D4.mB4);
                M2C_FIELD(arg0, f32 *, 0x6C) = (f32) (M2C_FIELD(arg0, f32 *, 0x6C) + func_801253D4.mB8);
                temp_ft0 = M2C_FIELD(arg0, f32 *, 0xA4);
                M2C_FIELD(arg0, f32 *, 0x70) = (f32) (M2C_FIELD(arg0, f32 *, 0x70) + func_801253D4.mBC);
                if (temp_ft0 < 0.0f) {
                    temp_fv1 = M2C_FIELD(arg0, f32 *, 0xA4);
                    M2C_FIELD(arg0, f32 *, 0xA0) = (f32) (M2C_FIELD(arg0, f32 *, 0xA0) + (-temp_ft0 * M2C_FIELD(&func_80125470, f32 *, 0x24)));
                    temp_fv1_2 = temp_fv1 + (-temp_fv1 * M2C_FIELD(&func_80125470, f32 *, 0x28));
                    M2C_FIELD(arg0, f32 *, 0xA4) = temp_fv1_2;
                    M2C_FIELD(arg0, f32 *, 0xA8) = (f32) (M2C_FIELD(arg0, f32 *, 0xA8) + (-temp_fv1_2 * M2C_FIELD(&func_80125470, f32 *, 0x2C)));
                }
                temp_ft1 = M2C_FIELD(arg0, f32 *, 0xA0);
                temp_fv0 = -temp_ft1; if (((temp_ft1 * func_801253D4.mC0) + (M2C_FIELD(arg0, f32 *, 0xA4) * func_80125498) + (M2C_FIELD(arg0, f32 *, 0xA8) * func_801253D4.mC8)) < 0.0f) {
                    sp70[0] = temp_fv0;
                    temp_fv0_2 = -M2C_FIELD(arg0, f32 *, 0xA4);
                    sp70[1] = temp_fv0_2;
                    temp_fv0_3 = -M2C_FIELD(arg0, f32 *, 0xA8);
                    temp_ft0_2 = (temp_fv0 * func_801253D4.mC0) + (temp_fv0_2 * func_80125498) + (temp_fv0_3 * func_801253D4.mC8);
                    sp70[2] = temp_fv0_3;
                    M2C_FIELD(arg0, f32 *, 0xA0) = (f32) (M2C_FIELD(arg0, f32 *, 0xA0) + (temp_ft0_2 * func_801253D4.mC0));
                    M2C_FIELD(arg0, f32 *, 0xA4) = (f32) (M2C_FIELD(arg0, f32 *, 0xA4) + (temp_ft0_2 * func_80125498));
                    M2C_FIELD(arg0, f32 *, 0xA8) = (f32) (M2C_FIELD(arg0, f32 *, 0xA8) + (temp_ft0_2 * func_801253D4.mC8));
                }
                copyOrBuildMtx(0, temp_s2, M2C_FIELD(arg0, s32 *, 4) + 0x14);
            }
        }
        sp10[8] = 0x40;
        func_800195C0(arg0, sp10);
        if (sp10[9] != 0) {
            M2C_FIELD(arg0, f32 *, 0x68) = (f32) (M2C_FIELD(arg0, f32 *, 0x68) + sp10[14]);
            M2C_FIELD(arg0, f32 *, 0x6C) = (f32) (M2C_FIELD(arg0, f32 *, 0x6C) + sp10[15]);
            temp_ft1_2 = M2C_FIELD(arg0, f32 *, 0xA0);
            M2C_FIELD(arg0, f32 *, 0x70) = (f32) (M2C_FIELD(arg0, f32 *, 0x70) + sp10[16]);
            if (((temp_ft1_2 * sp10[17]) + (M2C_FIELD(arg0, f32 *, 0xA4) * sp10[18]) + (M2C_FIELD(arg0, f32 *, 0xA8) * sp10[19])) < 0.0f) {
                temp_fv0_4 = -temp_ft1_2;
                sp70[0] = temp_fv0_4;
                temp_fv0_5 = -M2C_FIELD(arg0, f32 *, 0xA4);
                sp70[1] = temp_fv0_5;
                temp_fv0_6 = -M2C_FIELD(arg0, f32 *, 0xA8);
                temp_ft0_3 = 2.0f * ((temp_fv0_4 * sp10[17]) + (temp_fv0_5 * sp10[18]) + (temp_fv0_6 * sp10[19]));
                sp70[2] = temp_fv0_6;
                M2C_FIELD(arg0, f32 *, 0xA0) = (f32) (M2C_FIELD(arg0, f32 *, 0xA0) + (temp_ft0_3 * sp10[17]));
                M2C_FIELD(arg0, f32 *, 0xA4) = (f32) (M2C_FIELD(arg0, f32 *, 0xA4) + (temp_ft0_3 * sp10[18]));
                M2C_FIELD(arg0, f32 *, 0xA8) = (f32) (M2C_FIELD(arg0, f32 *, 0xA8) + (temp_ft0_3 * sp10[19]));
                copyOrBuildMtx(0, arg0 + 0x68, M2C_FIELD(arg0, s32 *, 4) + 0x14);
                func_8012246C();
                return;
            }
            goto block_16;
        }
        temp_v0 = M2C_FIELD(arg0, s32 *, 0x1F0);
        if (temp_v0 > 0) {
            M2C_FIELD(arg0, s32 *, 0x1F0) = (s32) (temp_v0 - 1);
        }
block_16:
        M2C_FIELD(arg0, f32 *, 0x180) = vec3Length(arg0 + 0xA0, unset_a1);
    }
}
