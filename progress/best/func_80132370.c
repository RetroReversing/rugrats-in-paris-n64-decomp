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

void func_80019CC4(s32); /* matched callee */
void func_80019DD4(void *, f32, s32); /* matched callee */
M2C_UNK func_8012192C(f32, s32);                       /* extern */
M2C_UNK func_80000580(void *, M2C_UNK);             /* extern */
M2C_UNK func_80000888(void *, M2C_UNK);             /* extern */
M2C_UNK func_80016E90(void *, s32, void *, M2C_UNK *); /* extern */
M2C_UNK func_80018E20(void *, s32 *, M2C_UNK *, M2C_UNK *, M2C_UNK *); /* extern */
M2C_UNK func_80019900(void *, M2C_UNK *);           /* extern */
M2C_UNK func_80019F00(void *);                      /* extern */
M2C_UNK func_8001A2BC(void *);                      /* extern */
M2C_UNK func_8001EC50(M2C_UNK, void *, s32);        /* extern */

void func_80132370(void *arg0) {
    s32 spF8[3];
    s32 spE0;
    
    M2C_UNK sp18;
    M2C_UNK sp28[3];
    struct { char sp38[0x60]; char sp98[0x10]; char spA8[0xC]; f32 spB4[3]; unsigned char gap_C0[8]; s32 spC8[3]; } repair_stack_record;
    s32 sp108;
    f32 temp_a0;
    f32 temp_ft0;
    f32 temp_ft1;
    f32 temp_fv1;
    s32 temp_a1;
    void *temp_s1;
    void *temp_s3;
    void *temp_s4;

    sp108 = 0;
    func_80019DD4(arg0, -2508.8f, 0);
    func_80019F00(arg0);
    func_8001A2BC(arg0);
    func_80019CC4((s32) arg0);
    temp_s4 = arg0 + 0x68;
    func_8001EC50(0, temp_s4, M2C_FIELD(arg0, s32 *, 4) + 0x14);
    do { } while (0);
    temp_s3 = arg0 + 0x1A8;
    arg0 += 0x1C0;
    temp_s1 = arg0;
    M2C_FIELD(arg0, f32 *, 0x1AC) = 0;
    func_80016E90(temp_s3, M2C_FIELD(arg0, s32 *, 4) + 0x14, arg0, repair_stack_record.sp38);
    func_80000580(arg0, 4);
    func_80000888(arg0, 0);
    func_80018E20(arg0, &sp108, &sp18, repair_stack_record.sp98, sp28);
    if (sp108 != 0) {
        M2C_FIELD(arg0, f32 *, 0x6C) = (f32) (M2C_FIELD(arg0, f32 *, 0x6C) + sp28[1]);
        M2C_FIELD(arg0, s32 *, 0xA4) = 0;
        func_8001EC50(0, temp_s4, M2C_FIELD(arg0, s32 *, 4) + 0x14);
        func_80016E90(temp_s3, M2C_FIELD(arg0, s32 *, 4) + 0x14, arg0, repair_stack_record.sp38);
    }
    M2C_FIELD(arg0, f32 *, 0x1AC) = 0x43000000;
    func_80016E90(temp_s3, M2C_FIELD(arg0, s32 *, 4) + 0x14, arg0, repair_stack_record.sp38);
    func_80000580(arg0, 0);
    repair_stack_record.spC8[1] = 0;
    repair_stack_record.spC8[0] = 0;
    func_80019900(arg0, repair_stack_record.spA8);
    if (repair_stack_record.spC8[1] != 0) {
        if (repair_stack_record.spC8[2] >= 3U) {
            /* Duplicate return node #4. Try simplifying control flow for better match */
            temp_a0 = M2C_FIELD(arg0, f32 *, 0x88);
            temp_a1 = M2C_FIELD(arg0, s32 *, 0x8C);
            M2C_FIELD(arg0, f32 *, 0x68) = (f32) M2C_FIELD(arg0, f32 *, 0x80);
            M2C_FIELD(arg0, f32 *, 0x6C) = (f32) M2C_FIELD(arg0, f32 *, 0x84);
            M2C_FIELD(arg0, f32 *, 0x70) = temp_a0;
            M2C_FIELD(arg0, s32 *, 0x74) = temp_a1;
            M2C_FIELD(arg0, s32 *, 0x78) = (s32) M2C_FIELD(arg0, s32 *, 0x90);
            M2C_FIELD(arg0, s32 *, 0x7C) = (s32) M2C_FIELD(arg0, s32 *, 0x94);
            func_8012192C(temp_a0, temp_a1);
            return;
        }
        if ((repair_stack_record.spC8[2] != 2) || (temp_fv1 = M2C_FIELD(arg0, f32 *, 0x68) - M2C_FIELD(arg0, f32 *, 0x80), repair_stack_record.spB4[0] = temp_fv1, temp_ft0 = M2C_FIELD(arg0, f32 *, 0x6C) - M2C_FIELD(arg0, f32 *, 0x84), repair_stack_record.spB4[1] = temp_ft0, temp_ft1 = M2C_FIELD(arg0, f32 *, 0x70) - M2C_FIELD(arg0, f32 *, 0x88), repair_stack_record.spB4[2] = temp_ft1, (((temp_fv1 * spF8[0]) + (temp_ft0 * spF8[1]) + (temp_ft1 * spF8[2])) >= 0.0f))) {
            do { do { do { do { M2C_FIELD(arg0, f32 *, 0x68) = (f32) (M2C_FIELD(arg0, f32 *, 0x68) + spE0); } while (0); } while (0); } while (0); } while (0);
            M2C_FIELD(arg0, f32 *, 0x70) = (f32) (M2C_FIELD(arg0, f32 *, 0x70) + spE0);
            do { func_8001EC50(0, arg0 + 0x68, M2C_FIELD(arg0, s32 *, 4) + 0x14);
            func_80016E90(arg0 + 0x1A8, M2C_FIELD(arg0, s32 *, 4) + 0x14, arg0 + 0x1C0, repair_stack_record.sp38); } while (0);
        } else {
            temp_a0 = M2C_FIELD(arg0, f32 *, 0x88);
            temp_a1 = M2C_FIELD(arg0, s32 *, 0x8C);
            M2C_FIELD(arg0, f32 *, 0x68) = (f32) M2C_FIELD(arg0, f32 *, 0x80);
            M2C_FIELD(arg0, f32 *, 0x6C) = (f32) M2C_FIELD(arg0, f32 *, 0x84);
            M2C_FIELD(arg0, f32 *, 0x70) = temp_a0;
            M2C_FIELD(arg0, s32 *, 0x74) = temp_a1;
            M2C_FIELD(arg0, s32 *, 0x78) = (s32) M2C_FIELD(arg0, s32 *, 0x90);
            M2C_FIELD(arg0, s32 *, 0x7C) = (s32) M2C_FIELD(arg0, s32 *, 0x94);
            func_8012192C(temp_a0, temp_a1);
        }
    }
}
