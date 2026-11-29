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

M2C_UNK func_80025B64(s32);                         /* extern */
s32 func_800260D0(M2C_UNK, M2C_UNK *, M2C_UNK);     /* extern */
M2C_UNK func_800278F8(M2C_UNK);                     /* extern */
M2C_UNK func_8002C9B8();                            /* extern */
extern u8 D_80066DB0[];
extern s16 D_80066DB2;
extern s8 D_80066DBC;
extern s8 D_80066DBD;
extern s8 D_80066DBE;
extern u8 D_80066DBF;
extern s16 D_80066DC0;
extern s16 D_80066DC2;
extern s8 D_80066DCC;
extern s8 D_80066DCD;
extern s8 D_80066DCE;
extern s8 D_80066DCF;
extern s16 D_80066DD0;
extern s16 D_80066DD2;
extern s8 D_80066DDC;
extern s8 D_80066DDD;
extern s8 D_80066DDE;
extern s8 D_80066DDF;
extern s16 D_80066DE0;
extern s16 D_80066DE2;
extern s8 D_80066DEC;
extern s8 D_80066DED;
extern s8 D_80066DEE;
extern s8 D_80066DEF;
extern s32 D_800BF248;
extern M2C_UNK func_8001C920;

void func_8001C364(void) {
    s32 temp_s1;
    s32 var_a0;
    void *temp_s0;

    M2C_FIELD(D_80066DB0, s16 *, 0) = -0xA0;
    D_80066DC0 = 0xA0;
    D_80066DD0 = 0xA0;
    D_80066DB2 = 0x78;
    D_80066DC2 = 0x78;
    D_80066DE0 = -0xA0;
    D_80066DD2 = -0x78;
    D_80066DE2 = -0x78;
    D_80066DBC = 0;
    D_80066DCC = 0;
    D_80066DDC = 0;
    D_80066DEC = 0;
    D_80066DBD = 0;
    D_80066DCD = 0;
    D_80066DDD = 0;
    D_80066DED = 0;
    D_80066DBE = 0;
    D_80066DCE = 0;
    D_80066DDE = 0;
    D_80066DEE = 0;
    D_80066DBF = 0;
    D_80066DCF = 0;
    D_80066DDF = 0;
    D_80066DEF = 0;
    temp_s1 = func_800260D0(0x60001, &func_8001C920, 0);
    if ((u8) D_80066DBF < 0xFFU) {
        temp_s0 = D_80066DB0 + 0xF;
        do {
            func_800278F8(1);
            var_a0 = M2C_FIELD(D_80066DB0, u8 *, 0xF) + ((D_800BF248 * 4) + D_800BF248);
            if (var_a0 >= 0x100) {
                var_a0 = -1;
            }
            M2C_FIELD((D_80066DB0 + 0xF), s8 *, 0x20) = M2C_FIELD((D_80066DB0 + 0xF), s8 *, 0x10) = var_a0;
            M2C_FIELD((D_80066DB0 + 0xF), s8 *, 0x30) = var_a0;
            M2C_FIELD(D_80066DB0, u8 *, 0xF) = (u8) var_a0;
        } while ((u32) (var_a0 & 0xFF) < 0xFFU);
    }
    func_800278F8(2);
    func_8002C9B8();
    func_80025B64(temp_s1);
}
