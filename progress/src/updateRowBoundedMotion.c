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

s32 func_80121BBC();                          /* extern */
s32 func_801218FC(void *);                          /* extern */
extern M2C_UNK D_8008582C;
s32 func_801218FC_raw_slot_06(void *);
extern M2C_UNK D_8008582C;
extern u8 gMenuActiveSlots[];
typedef struct R16 { f32 a; s32 pad; f32 lo; f32 hi; } R16;
typedef struct R1C { f32 mul; s32 pad; s32 val; s32 pad2[4]; } R1C;
extern R16 D_80122DB0[];
extern R1C D_80122EA8[];
extern s32 D_801230E8;

#define IDX ((*(u8 *)gMenuActiveSlots * 4) + M2C_FIELD(&D_8008582C, u16 *, 4))

/* Advances an object's position and velocity along a bounded row, reversing its velocity at a wall or stopping it at the row's lo/hi limit; returns 1 while the motion is still active. */ s32 updateRowBoundedMotion(void *pos, void *obj) {
    R16 *row;

    row = &D_80122DB0[M2C_FIELD(obj, s32 *, 8)];
    if (func_801218FC_raw_slot_06(obj) & 0xFF) {
        if (M2C_FIELD(obj, s32 *, 0xC) != 0) {
            return 1;
        }
        M2C_FIELD(obj, f32 *, 0x34) = -M2C_FIELD(obj, f32 *, 0x34);
        M2C_FIELD(obj, f32 *, 0x38) = -M2C_FIELD(obj, f32 *, 0x38);
        return 1;
    }
    M2C_FIELD(pos, f32 *, 0x68) = M2C_FIELD(pos, f32 *, 0x68) + M2C_FIELD(obj, f32 *, 0x34) * D_80122EA8[IDX].mul;
    M2C_FIELD(pos, f32 *, 0x6C) = M2C_FIELD(pos, f32 *, 0x6C) + M2C_FIELD(obj, f32 *, 0x38) * D_80122EA8[IDX].mul;
    if (M2C_FIELD(obj, f32 *, 0x34) == 0.0f) {
        if (M2C_FIELD(obj, f32 *, 0x38) < 0.0f) {
            if (M2C_FIELD(pos, f32 *, 0x6C) < row->lo) {
                return 0;
            }
        } else if (row->hi < M2C_FIELD(pos, f32 *, 0x6C)) {
            M2C_FIELD(obj, s32 *, 0xC) = D_80122EA8[IDX].val;
        }
    }
    if (M2C_FIELD(obj, f32 *, 0x38) == 0.0f) {
        if (M2C_FIELD(obj, f32 *, 0x34) < 0.0f) {
            if (M2C_FIELD(obj, s32 *, 0x30) == 1) {
                D_801230E8 = 0;
            }
            if (M2C_FIELD(pos, f32 *, 0x68) < row->hi) {
                if (D_80122DB0[M2C_FIELD(obj, s32 *, 8)].a < 0.0f) {
                    M2C_FIELD(obj, s32 *, 0xC) = D_80122EA8[IDX].val;
                } else {
                    return 0;
                }
            }
        } else if (M2C_FIELD(pos, f32 *, 0x68) > row->lo) {
            if (M2C_FIELD(obj, s32 *, 0x30) == 1) {
                D_801230E8 = 1;
            }
            if (!(0.0f < D_80122DB0[M2C_FIELD(obj, s32 *, 8)].a)) {
                return 0;
            }
store:
            M2C_FIELD(obj, s32 *, 0xC) = D_80122EA8[IDX].val;
        }
    }
    return 1;
}
