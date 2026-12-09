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

void setFlagWithValue(void *, f32, s32); /* matched callee */
s32 getChainLinkValue();
void waitFrames();
s32 getDebrisHandle();
s32 processSpawnRequests();
s32 endCurrentTask();
extern char gSlotInUse[];
extern s32 gMenuItemBase;
extern void *gMenuItemTable;

extern u8 gResourceRequestHead[];
/* Sets up the 12 menu item objects: flags them visible, sizes and scales the highlight and row sprites, and stores each item's start position for its slide-in. */ void setupMenuItemLayout(void) {
    s32 *temp_v1;
    s32 temp_v0;
  s32 key;
    s32 var_s1;
    s32 var_s1_2;
s32 __repair_phase_var_s1_2;
    
    s32 var_s2;
    void *temp_a0;
    void *temp_s0;
    void *temp_s0_2;
    void *temp_v0_2;
    void *var_a0;

    var_s1_2 = getChainLinkValue(gResourceRequestHead, 0x3E8);
    var_s1 = 0;
    var_a0 = gMenuItemTable;
    temp_v0 = var_s1_2 + 4;
    gMenuItemBase = temp_v0;
    key = temp_v0;
    do {
        temp_s0 = *(void **)((M2C_FIELD(var_a0, s32 *, 0x3C) * 4) + key);
        temp_v1 = M2C_FIELD(temp_s0, s32 **, 4);
        var_s1 += 1;
        *temp_v1 |= 0x04000000;
        var_a0 += 4;
    } while (var_s1 < 0xC);
    processSpawnRequests(0x3E8, 0, 0);
    waitFrames(2);
    temp_s0 = *(void **)((M2C_FIELD(gMenuItemTable, s32 *, 0x6C) * 4) + gMenuItemBase);
    setFlagWithValue(getDebrisHandle(M2C_FIELD(temp_s0, s32 *, 0xC), 0), 2560.0f, 1);
    __repair_phase_var_s1_2 = 0;
    temp_s0 = *(void **)((M2C_FIELD(gMenuItemTable, s32 *, 0x70) * 4) + gMenuItemBase);
    setFlagWithValue(getDebrisHandle(M2C_FIELD(temp_s0, s32 *, 0xC), 0), 2048.0f, 1);
    do {
        temp_s0 = *(s32 *)((M2C_FIELD(((__repair_phase_var_s1_2 * 4) + gMenuItemTable), s32 *, 0xC) * 4) + gMenuItemBase);
        setFlagWithValue(getDebrisHandle(M2C_FIELD(temp_s0, s32 *, 0xC), 0), 512.0f, 1);
        temp_v0_2 = gMenuItemTable + (__repair_phase_var_s1_2 * 12);
        M2C_FIELD(temp_v0_2, f32 *, 0x74) = (f32) M2C_FIELD(temp_s0, f32 *, 0x44);
        M2C_FIELD(temp_v0_2, f32 *, 0x78) = (f32) M2C_FIELD(temp_s0, f32 *, 0x48);
        M2C_FIELD(temp_v0_2, f32 *, 0x7C) = (f32) M2C_FIELD(temp_s0, f32 *, 0x4C);
        M2C_FIELD(temp_s0, f32 *, 0x44) = 256.0f;
        M2C_FIELD(temp_s0, f32 *, 0x48) = 5.0f;
        M2C_FIELD(temp_s0, f32 *, 0x4C) = (f32) M2C_FIELD(gMenuItemTable, f32 *, 0xB8);
        *(gSlotInUse + __repair_phase_var_s1_2) = 0;
        __repair_phase_var_s1_2 += 1;
    } while (__repair_phase_var_s1_2 < 0xC);
    var_s1 = 0;
    do {
        temp_s0_2 = *(s32 *)((M2C_FIELD(((var_s1 * 4) + gMenuItemTable), s32 *, 0x3C) * 4) + gMenuItemBase);
        temp_a0 = M2C_FIELD(temp_s0_2, s32 **, 0xC);
        M2C_FIELD(temp_a0, s8 *, 0x3A) = 0;
        M2C_FIELD(temp_a0, s8 *, 0x3B) = 0;
        M2C_FIELD(temp_a0, s8 *, 0x3C) = 0;
        M2C_FIELD(temp_a0, u8 *, 0x3D) = 0x80;
        setFlagWithValue(getDebrisHandle((s32) temp_a0, 0), 1024.0f, 1);
        M2C_FIELD(temp_s0_2, f32 *, 0x44) = 256.0f;
        M2C_FIELD(temp_s0_2, f32 *, 0x48) = (f32) M2C_FIELD((gMenuItemTable + (((var_s1 << 1) + var_s1) << 2)), f32 *, 0x78);
        var_s1 += 1;
        
        M2C_FIELD(temp_s0_2, f32 *, 0x4C) = (f32) (M2C_FIELD(gMenuItemTable, f32 *, 0xB8) - -7.68f);
    } while (var_s1 < 0xC);
    endCurrentTask();
}
