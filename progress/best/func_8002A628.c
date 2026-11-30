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
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */

void osStartThread(void *); /* matched callee */
void osViBlack(s32); /* matched callee */
void osViSetMode(void *); /* matched callee */
void osViSwapBuffer(s32); /* matched callee */
s32 func_8002A468();
s32 osCreateThread();
s32 osCreateViManager();
extern s32 D_80000300;
extern char D_80061760[];
extern char D_800617B0[];
extern char D_80061800[];
extern char D_800C06F0[];
extern char D_801194C0[];
extern char D_8011B8C0[];
extern s32 func_80001C30;

void func_8002A628(void) {
    char *__base_D_80061800;
    char *__base_D_800617B0;
    char *__base_D_80061760;
    char *var_a2;
    char *var_a2_2;
    char *var_a2_3;
    char *var_s0;
    char *var_s0_2;
    char *var_s0_3;

    func_8002A468(0x20, 0x20, 0xC);
    osCreateViManager(0xFE);
    if (D_80000300 == 1) {
        __base_D_80061760 = D_80061760;
        var_s0 = __base_D_80061760;
        osViSetMode(__base_D_80061760);
        var_a2 = D_800C06F0;
        loop_0: {
            M2C_FIELD(var_a2, s32 *, 0) = (s32) M2C_FIELD(var_s0, const s32 *, 0);
            M2C_FIELD(var_a2, s32 *, 4) = (s32) M2C_FIELD(var_s0, const s32 *, 4);
            M2C_FIELD(var_a2, s32 *, 8) = (s32) M2C_FIELD(var_s0, const s32 *, 8);
            M2C_FIELD(var_a2, s32 *, 0xC) = (s32) M2C_FIELD(var_s0, const s32 *, 0xC);
            /*__repair_loop_weight*/do { var_s0 += 0x10; } while (0);
            do { var_a2 += 0x10; } while (0);
        } if (var_s0 != (__base_D_80061760 + 0x50)) { goto loop_0; }
    } else if (D_80000300 == 2) {
        __base_D_80061800 = D_80061800;
        var_s0_2 = __base_D_80061800;
        osViSetMode(__base_D_80061800);
        var_a2_2 = D_800C06F0;
        __repair_rows: {
            M2C_FIELD(var_a2_2, s32 *, 0) = (s32) M2C_FIELD(var_s0_2, const s32 *, 0);
            M2C_FIELD(var_a2_2, s32 *, 4) = (s32) M2C_FIELD(var_s0_2, const s32 *, 4);
            M2C_FIELD(var_a2_2, s32 *, 8) = (s32) M2C_FIELD(var_s0_2, const s32 *, 8);
            M2C_FIELD(var_a2_2, s32 *, 0xC) = (s32) M2C_FIELD(var_s0_2, const s32 *, 0xC);
            do { var_s0_2 += 0x10; } while (0);
            do { var_a2_2 += 0x10; } while (0);
        }
if (var_s0_2 != (__base_D_80061800 + 0x50)) goto __repair_rows;
    } else {
        __base_D_800617B0 = D_800617B0;
        var_s0_3 = __base_D_800617B0;
        osViSetMode(__base_D_800617B0);
        var_a2_3 = D_800C06F0;
        loop_1: {
            M2C_FIELD(var_a2_3, s32 *, 0) = (s32) M2C_FIELD(var_s0_3, const s32 *, 0);
            M2C_FIELD(var_a2_3, s32 *, 4) = (s32) M2C_FIELD(var_s0_3, const s32 *, 4);
            M2C_FIELD(var_a2_3, s32 *, 8) = (s32) M2C_FIELD(var_s0_3, const s32 *, 8);
            M2C_FIELD(var_a2_3, s32 *, 0xC) = (s32) M2C_FIELD(var_s0_3, const s32 *, 0xC);
            do { var_s0_3 += 0x10; } while (0);
            do { var_a2_3 += 0x10; } while (0);
        } if (var_s0_3 != (__base_D_800617B0 + 0x50)) { goto loop_1; }
    }
    osViSwapBuffer(0x80000000);
    osViBlack(1);
    osCreateThread(D_801194C0, 2, &func_80001C30, 0, D_8011B8C0, 0xA);
    osStartThread(D_801194C0);
loop_11:
    goto loop_11;
}
