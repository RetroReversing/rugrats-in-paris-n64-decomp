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

M2C_UNK listInsertNode(M2C_UNK *, s32 *, M2C_UNK, M2C_UNK *); /* extern */
s32 *allocChunkData(s32);                            /* extern */
M2C_UNK heapFree(s32 *);                       /* extern */
M2C_UNK romReadChunk(void *, s32 *, s32, M2C_UNK *, M2C_UNK *); /* extern */
M2C_UNK lzssDecompress(s32 *, s32 *, s32);           /* extern */
M2C_UNK func_800309F4(s32 *, s32 *, s32);           /* extern */
extern M2C_UNK gCachedResourceList;
extern M2C_UNK gResourceCacheMsgQueue;
extern M2C_UNK D_8011FD28;
extern M2C_UNK D_A52D0;

s32 *loadResourceEntry(s32 arg0) {
    s32 sp2B;
    s32 sp18[5];
    M2C_UNK sp30;
    s32 *temp_v0;
    s32 *temp_v0_2;
    s32 temp_s1;

    romReadChunk((arg0 * 0x14) + (u8 *)&D_A52D0, sp18, 0x14, &gResourceCacheMsgQueue, &D_8011FD28);
    temp_v0 = allocChunkData(((sp18[3] + 1) & ~1) + 0x98);
    do {
    M2C_FIELD(temp_v0, s32 *, 0x10) = (s32) ((s8 *) temp_v0 + 0x20);
    M2C_FIELD(temp_v0, s32 *, 4) = arg0;
    M2C_FIELD(temp_v0, s32 **, 0xC) = (s32 *) ((s8 *) temp_v0 + 0x98);
    { s32 *__fence_temp_v0; do { __fence_temp_v0 = temp_v0; } while (0); M2C_FIELD(__fence_temp_v0, u8 *, 0x14) = sp18[4]; }
    M2C_FIELD(temp_v0, u8 *, 0x15) = arg0;
    M2C_FIELD(temp_v0, u8 *, 0x16) = arg0;
    M2C_FIELD(temp_v0, u8 *, 0x17) = sp2B;
    M2C_FIELD(temp_v0, s32 *, 8) = sp18[0];
    M2C_FIELD(temp_v0, s32 *, 0x18) = 0;
    } while (0);
    if (sp18[2] != sp18[3]) {
        sp2B = (sp18[2] + 1); temp_s1 = sp2B & ~1;
        temp_v0_2 = allocChunkData(temp_s1);
        romReadChunk(sp18[1] + (u8 *)&D_A52D0, temp_v0_2, temp_s1, &gResourceCacheMsgQueue, &D_8011FD28);
        lzssDecompress(temp_v0_2, M2C_FIELD(temp_v0, s32 **, 0xC), sp18[2]);
        heapFree(temp_v0_2);
    } else {
        romReadChunk(sp18[1] + (u8 *)&D_A52D0, M2C_FIELD(temp_v0, s32 **, 0xC), (sp18[3] + 1) & ~1, &gResourceCacheMsgQueue, &D_8011FD28);
    }
    func_800309F4(sp18, M2C_FIELD(temp_v0, s32 **, 0xC), M2C_FIELD(temp_v0, s32 *, 0x10));
    listInsertNode(&gCachedResourceList, temp_v0, 1, &sp30);
    return temp_v0;
}
