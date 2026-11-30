/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (((struct { __typeof__(*(type_ptr)0) v; } *)((s8 *)(expr) + (offset)))->v)
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_BITS_F32(expr) (m2c_bits = (u32)(expr), *(f32 *)&m2c_bits)
extern u32 m2c_bits;
#define M2C_PTR_FROM_F32(type, expr) ((type)(m2c_fbits = (expr), *(u32 *)&m2c_fbits))
extern f32 m2c_fbits;
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

M2C_UNK func_8002F8F0(s32, s32, s32, void *);       /* extern */
M2C_UNK func_8002FA64(s32, void *, s32, void *);    /* extern */
extern s32 D_800606C8;
typedef union { struct { unsigned int w0; unsigned int w1; } words; long long force_structure_alignment; } Gfx;
#ifndef _SHIFTL
#define _SHIFTL(v, s, w) ((unsigned int)(((unsigned int)(v) & ((0x01 << (w)) - 1)) << (s)))
#endif
#ifndef gDPNoParam
#define gDPNoParam(pkt, cmd) { Gfx *_g = (Gfx *)(pkt); _g->words.w0 = _SHIFTL(cmd, 24, 8); _g->words.w1 = 0; }
#endif
#ifndef gDPPipeSync
#define gDPPipeSync(pkt) gDPNoParam(pkt, 0xE7)
#endif
#ifndef gDPSetPrimColor
#define gDPSetPrimColor(pkt, m, l, r, g, b, a) { Gfx *_g = (Gfx *)(pkt); _g->words.w0 = (_SHIFTL(0xFA, 24, 8) | _SHIFTL(m, 8, 8) | _SHIFTL(l, 0, 8)); _g->words.w1 = (_SHIFTL(r, 24, 8) | _SHIFTL(g, 16, 8) | _SHIFTL(b, 8, 8) | _SHIFTL(a, 0, 8)); }
#endif
#ifndef gRawWords
#define gRawWords(pkt, a, b) { Gfx *_g = (Gfx *)(pkt); _g->words.w0 = (a); _g->words.w1 = (b); }
#endif
#ifndef gDma1p
#define gDma1p(pkt, c, s, l, p) { Gfx *_g = (Gfx *)(pkt); _g->words.w0 = (_SHIFTL((c), 24, 8) | _SHIFTL((p), 16, 8) | _SHIFTL((l), 0, 16)); _g->words.w1 = (unsigned int)(s); }
#endif
#ifndef gSPDisplayList
#define gSPDisplayList(pkt, dl) gDma1p(pkt, 0xDE, dl, 0, 0)
#endif
#ifndef gSPSetOtherMode
#define gSPSetOtherMode(pkt, cmd, sft, len, data) { Gfx *_g = (Gfx *)(pkt); _g->words.w0 = (_SHIFTL(cmd, 24, 8) | _SHIFTL(32 - (sft) - (len), 8, 8) | _SHIFTL((len) - 1, 0, 8)); _g->words.w1 = (unsigned int)(data); }
#endif
extern Gfx *D_8011B8EC;
extern u8 D_8011BD38;

typedef struct {
    char pad0[0x2C];
    s32 m2C;
    char pad30[0x8];
    s32 m38;
    char pad3C[0x8];
    s32 m44;
    s32 m48;
} Rec_func_8002C740_var_s1;
typedef struct {
    char pad0[0x40];
    void *m40;
    f32 m44;
} Rec_func_8002C740_var_a0;
typedef struct {
    char pad0[0x10];
    f32 m10;
} Rec_func_8002C740_arg0;
typedef struct {
    s32 m0;
    s32 m4;
} Rec_func_8002C740_D_8011B8EC;
typedef struct {
    s32 m0;
    s32 m4;
    s32 m8;
    s32 mC;
    s32 m10;
    s32 m14;
    s32 m18;
    s32 m1C;
} Rec_func_8002C740_temp_a0;
typedef struct {
    s32 m0;
    s32 m4;
    s32 m8;
    s32 mC;
    s32 m10;
    s32 m14;
} Rec_func_8002C740_temp_v1;

void func_8002C740(void *arg0, void *arg1, void *arg2) {
    s32 temp_a2;
    s32 var_a1;
    void *temp_a0;
    void *temp_t0;
    void *temp_v1;
    void *var_s1;

    var_s1 = arg2;
    temp_a2 = M2C_FIELD(((D_800606C8 * 4) + arg0), s32 *, 0x5C);
    if ((D_8011BD38 != 0) && ((M2C_FIELD(var_s1, s32 *, 0x44)) != 0)) {
        if (M2C_FIELD(arg1, s32 *, 0) & 0xF00000) {
            void *var_a0;
            var_a0 = arg1;
            var_a1 = 0;
            loop_0: {
                temp_t0 = (M2C_FIELD(var_a0, void **, 0x40));
                if ((temp_t0 != NULL) && (M2C_FIELD(arg1, s32 *, 0) & (0x100000 << var_a1)) && ((M2C_FIELD(arg0, f32 *, 0x10)) <= (M2C_FIELD(var_a0, f32 *, 0x44)))) {
                    { void *__fence_temp_t0; do { __fence_temp_t0 = temp_t0; } while (0); var_s1 = __fence_temp_t0; }
                }
                var_a1 += 1;
                var_a0 += 4;
            } if (var_a1 <= 0) { goto loop_0; }
        }
        gRawWords(D_8011B8EC++, 0xDB06000C, temp_a2 - 0x80000000);
        if (M2C_FIELD(arg1, s32 *, 0) & 0x10000000) {
            func_8002FA64(M2C_FIELD(M2C_FIELD(arg1, M2C_UNK **, 0x2C), s32 *, 0x10), var_s1, temp_a2, arg0 + 0x18);
        } else {
            func_8002F8F0((M2C_FIELD(var_s1, s32 *, 0x2C)), (M2C_FIELD(var_s1, s32 *, 0x38)), temp_a2, arg0 + 0x18);
        }
        if ((M2C_FIELD(arg1, s32 *, 0) & 0x04000000) && ((M2C_FIELD(arg1, u16 *, 0x3A) != 0xFFFF) || ((M2C_FIELD(arg1, s32 *, 0x3C) & 0xFFFF0000) != 0xFFFF0000))) {
            gDPPipeSync(D_8011B8EC++);
            gSPSetOtherMode(D_8011B8EC++, 0xe3, 20, 2, 0x100000);
            gDPSetPrimColor(D_8011B8EC++, 0xff, 0xff, (u8) M2C_FIELD(arg1, u16 *, 0x3A), M2C_FIELD(arg1, u8 *, 0x3B), (u8) M2C_FIELD(arg1, s32 *, 0x3C), M2C_FIELD(arg1, u8 *, 0x3D));
            gSPDisplayList(D_8011B8EC++, (M2C_FIELD(var_s1, s32 *, 0x48)) - 0x80000000);
            return;
        }
        gDPPipeSync(D_8011B8EC++);
        gSPSetOtherMode(D_8011B8EC++, 0xe3, 20, 2, 0);
        gSPDisplayList(D_8011B8EC++, (M2C_FIELD(var_s1, s32 *, 0x44)) - 0x80000000);
    }
}
