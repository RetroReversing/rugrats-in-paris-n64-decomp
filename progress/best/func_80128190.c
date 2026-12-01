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

s32 func_80000460(void); /* matched callee */
s32 func_8001DC84(s32); /* matched callee */
void func_8001EC50(s32, void *, void *); /* matched callee */
void * func_8001EF34(s32 *, s32, s32, s32); /* matched callee */
s32 func_80020F38(void *, s32, s32); /* matched callee */
void func_800278F8(s32); /* matched callee */
M2C_UNK func_80120648();                               /* extern */
M2C_UNK func_80120728(s32, s32);                    /* extern */
M2C_UNK func_801207C4(s32, s32);                    /* extern */
extern void *func_801230E4;
extern M2C_UNK D_800BCC68;
extern void *D_80117824;

typedef struct {
    char pad0[0x4];
    void *m4;
    void *m8;
} Rec_func_80128190_func_801230E4;
typedef struct {
    char pad0[0x4];
    void *m4;
    char pad8[0x60];
    s32 m68;
    f32 m6C;
    f32 m70;
} Rec_func_80128190_temp_s2;
typedef struct {
    char pad0[0xC];
    s32 mC;
} Rec_func_80128190_temp_v0;
typedef struct {
    char pad0[0x4];
    void *m4;
    char pad8[0x60];
    s32 m68;
    f32 m6C;
    f32 m70;
} Rec_func_80128190_temp_s1_3;
typedef struct {
    char pad0[0xC];
    s32 mC;
} Rec_func_80128190_temp_v0_2;
typedef struct {
    char pad0[0x24];
    void *m24;
} Rec_func_80128190_D_80117824;
typedef struct {
    char pad0[0xD4];
    s32 mD4;
    s32 mD8;
} Rec_func_80128190_func_80123014;
extern Rec_func_80128190_func_80123014 func_80123014;
typedef struct {
    s32 m0;
    s32 m4;
} Rec_func_80128190_temp_v0_3;

void func_80128190(void) {
    s32 *temp_s1;
    s32 *temp_s1_2;
    s32 temp_s1_3;
    s32 temp_s2;
    s32 temp_v0_4;
    void *temp_v0;
    void *temp_v0_2;
    void *temp_v0_3;

    temp_s1 = (((Rec_func_80128190_func_801230E4 *) func_801230E4)->m4);
    temp_s2 = func_80000460();
    temp_v0 = func_8001EF34(temp_s1, 0, 0, 1);
    (((Rec_func_80128190_temp_s2 *) temp_s2)->m4) = temp_v0;
    func_80020F38(&D_800BCC68, 0, (((Rec_func_80128190_temp_v0 *) temp_v0)->mC));
    temp_s1_2 = (((Rec_func_80128190_func_801230E4 *) func_801230E4)->m8);
    temp_s1_3 = func_80000460();
    temp_v0_2 = func_8001EF34(temp_s1_2, 0, 0, 1);
    (((Rec_func_80128190_temp_s1_3 *) temp_s1_3)->m4) = temp_v0_2;
    func_80020F38(&D_800BCC68, 0, (((Rec_func_80128190_temp_v0_2 *) temp_v0_2)->mC));
    (((Rec_func_80128190_temp_s2 *) temp_s2)->m68) = 0;
    (((Rec_func_80128190_temp_s2 *) temp_s2)->m6C) = 409.6f;
    (((Rec_func_80128190_temp_s2 *) temp_s2)->m70) = -1510.4f;
    func_8001EC50(0, temp_s2 + 0x68, (((Rec_func_80128190_temp_s2 *) temp_s2)->m4) + 0x14);
    (((Rec_func_80128190_temp_s1_3 *) temp_s1_3)->m68) = 0;
    (((Rec_func_80128190_temp_s1_3 *) temp_s1_3)->m6C) = 409.6f;
    (((Rec_func_80128190_temp_s1_3 *) temp_s1_3)->m70) = -1510.4f;
    func_8001EC50(0, temp_s1_3 + 0x68, (((Rec_func_80128190_temp_s1_3 *) temp_s1_3)->m4) + 0x14);
    temp_v0_3 = (((Rec_func_80128190_D_80117824 *) D_80117824)->m24);
    func_80123014.mD8 = 1;
    func_80123014.mD4 = 1;
    (((Rec_func_80128190_temp_v0_3 *) temp_v0_3)->m0) = temp_s1_3;
    (((Rec_func_80128190_temp_v0_3 *) temp_v0_3)->m4) = temp_s2;
    M2C_FIELD((temp_v0_3 + 4), s32 *, 4) = 0;
    temp_v0_4 = func_80123014.mD4;
    if (temp_v0_4 == 1) {
        if (func_80123014.mD8 == 0) {
            func_801207C4(temp_s2, temp_s1_3);
        }
    }
    if (temp_v0_4 == 0) {
        if (func_80123014.mD8 == 1) {
            func_8001DC84(0x7C);
            func_80120728(temp_s2, temp_s1_3);
        }
        if ((func_80123014.mD4 == 0) && (func_80123014.mD8 == 0)) {
            func_80120728(temp_s2, temp_s1_3);
        }
    }
    if ((func_80123014.mD4 == 1) && (func_80123014.mD8 == func_80123014.mD4)) {
        func_801207C4(temp_s2, temp_s1_3);
    }
    func_800278F8(1);
    func_80120648();
}
