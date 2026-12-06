#include "decompdecomp_sync_b59054884619d3e95e3b.h"
#line 1 "func.c"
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

s32 allocChunkData();

/* Stores rec in the instance's slot, then allocates two colour buffers (one per vertex count) for the model and fills every entry with opaque white. */ void func_8002D36C(void *inst, void *rec, s32 slot) {
    s32 colorBuf;
    s32 byteOff;
    u32 i;
    void *slotPtr;
    void *model;

    slotPtr = inst + slot;
    M2C_FIELD(((slot * 4) + inst), s32 **, 0x30) = rec;
    M2C_FIELD(slotPtr, s8 *, 0x38) = 0;
    model = M2C_FIELD(M2C_FIELD(inst, s32 **, 0x2C), s32 **, 4);
    colorBuf = allocChunkData(M2C_FIELD(model, u32 *, 0x2C) << 5);
    M2C_FIELD(rec, s32 *, 0x5C) = colorBuf;
    M2C_FIELD(rec, s32 *, 0x60) = (s32) (colorBuf + (M2C_FIELD(model, u32 *, 0x2C) * 0x10));
    
    for (i = 0; i < (u32) M2C_FIELD(model, u32 *, 0x2C); i += 1) {

            byteOff = i * 0x10;
            M2C_FIELD((byteOff + M2C_FIELD(rec, s32 *, 0x5C)), u8 *, 0xC) = 0xFF;
            M2C_FIELD((byteOff + M2C_FIELD(rec, s32 *, 0x5C)), u8 *, 0xD) = 0xFF;
            M2C_FIELD((byteOff + M2C_FIELD(rec, s32 *, 0x5C)), u8 *, 0xE) = 0xFF;
            M2C_FIELD((byteOff + M2C_FIELD(rec, s32 *, 0x5C)), u8 *, 0xF) = 0xFF;
            M2C_FIELD((byteOff + M2C_FIELD(rec, s32 *, 0x60)), u8 *, 0xC) = 0xFF;
            M2C_FIELD((byteOff + M2C_FIELD(rec, s32 *, 0x60)), u8 *, 0xD) = 0xFF;
            M2C_FIELD((byteOff + M2C_FIELD(rec, s32 *, 0x60)), u8 *, 0xE) = 0xFF;
            M2C_FIELD((byteOff + M2C_FIELD(rec, s32 *, 0x60)), u8 *, 0xF) = 0xFF;
}
}

