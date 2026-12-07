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

s32 allocZeroedChunk(void); /* matched callee */
void transformAabbCorners(void *, u8); /* matched callee */
void setActorAnimation(void *, s16, s32); /* matched callee */
void getJointMatrix(void *, void *, s32, void *); /* matched callee */
void transformBoxAabb(void *, s32, void *, void *); /* matched callee */
s32 findPolyEdgeHit(void *, void *, void *, u32 *, u32 *); /* matched callee */
s32 playSfx(s32); /* matched callee */
void copyOrBuildMtx(s32, void *, void *); /* matched callee */
void * newModelInstance(s32 *, s32, s32, s32); /* matched callee */
void waitFrames(s32); /* matched callee */
void endCurrentTask(void); /* matched callee */
M2C_UNK func_80004FB0(f32 *, f32, M2C_UNK, M2C_UNK); /* extern */
M2C_UNK func_801205E0_raw_slot_01(void *, u16);     /* extern */
extern M2C_UNK gLinkedActors;
extern void *gCurrentTask;
extern u8 gMenuActiveSlots;
extern M2C_UNK D_801257F0;
extern M2C_UNK gSparkOffsetA;
extern M2C_UNK gSparkOffsetB;
extern M2C_UNK D_80127C88;
extern M2C_UNK D_80127C94;
extern u16 gMenuItemWidthA;
extern u16 gMenuItemWidthB;
extern M2C_UNK runLinkedPairTask;

void func_80111FB0(void) {
    s32 spF8;
    s32 spFC;
    s32 sp100;
    s32 sp18[5];
    M2C_UNK sp88;
    f32 spB8;
    f32 spBC;
    f32 spC0;
    M2C_UNK spC8;
    s32 sp108;
    s32 sp10C;
    s32 sp110;
    s32 sp118[4];
    s32 sp128[4];
    s32 sp138[4];
    u32 sp148;
    u32 sp14C;
    f32 var_fs0;
    f32 var_fs1;
    s32 *temp_v0;
    s32 *var_a3;
    s32 *var_a3_2;
    s32 temp_s1;
    s32 var_a2;
    s32 var_a2_2;
    s32 var_s2;
    s32 var_v0;
    s32 var_v0_2;
    s32 var_v1;
    s32 var_v1_2;
    u16 *temp_v1;
    u16 *temp_v1_2;
    s32 var_a1 ;
    s32 var_a1_2 ;
    u32 temp_s4;
    void *temp_s1_2;
    void *temp_s3;
    void *var_s0;
    s32 temp;

    do {
    temp = M2C_FIELD(&gSparkOffsetA, s32 *, 0);
    sp108 = temp;
    sp10C = M2C_FIELD(&gSparkOffsetA, s32 *, 4);
    sp110 = M2C_FIELD(&gSparkOffsetA, s32 *, 8);
    __builtin_memcpy(sp118, &gSparkOffsetB, 12);
    __builtin_memcpy(sp128, &D_80127C88, 12);
    __builtin_memcpy(sp138, &D_80127C94, 12);
    temp_v0 = M2C_FIELD(gCurrentTask, s32 **, 0x24);
    temp_s3 = M2C_FIELD(temp_v0, M2C_UNK **, 0);
    temp_s4 = M2C_FIELD(temp_v0, u32 *, 4);
    } while (0);
    temp_s1 = allocZeroedChunk();
    M2C_FIELD(temp_s1, M2C_UNK **, 4) = newModelInstance(NULL, 0, 0, 0);
    *M2C_FIELD(gCurrentTask, s32 **, 0x24) = temp_s1;
    M2C_FIELD(temp_s1, s32 *, 0x194) = 4;
    M2C_FIELD(temp_s1, M2C_UNK **, 0x198) = &sp88;
    M2C_FIELD(temp_s1, f32 *, 0x78) = (f32) M2C_FIELD(temp_s3, f32 *, 0x78);
    M2C_FIELD(temp_s1, s32 *, 0x19C) = 0;
    M2C_FIELD(temp_s1, f32 *, 0x68) = (f32) M2C_FIELD(temp_s3, f32 *, 0x68);
    M2C_FIELD(temp_s1, f32 *, 0x6C) = (f32) M2C_FIELD(temp_s3, f32 *, 0x6C);
    M2C_FIELD(temp_s1, f32 *, 0x70) = (f32) M2C_FIELD(temp_s3, f32 *, 0x70);
    M2C_FIELD(temp_s1, f32 *, 0x1A8) = -256.0f;
    M2C_FIELD(temp_s1, f32 *, 0x1AC) = 25.6f;
    M2C_FIELD(temp_s1, f32 *, 0x1B0) = 768.0f;
    M2C_FIELD(temp_s1, f32 *, 0x1B4) = 256.0f;
    M2C_FIELD(temp_s1, f32 *, 0x1B8) = 2816.0f;
    M2C_FIELD(temp_s1, f32 *, 0x1BC) = 1152.0f;
    copyOrBuildMtx(0, temp_s1 + 0x68, M2C_FIELD(temp_s1, M2C_UNK **, 4) + 0x14);
    var_s0 = M2C_FIELD(&gLinkedActors, M2C_UNK **, 0);
    var_fs1 = 0.0f;
    var_s2 = 0;
    if (temp_s3 == var_s0) {
        var_s0 = M2C_FIELD(&gLinkedActors, M2C_UNK **, 4);
    }
loop_3:
    transformAabbCorners((void *) temp_s1, 0U);
    transformBoxAabb(temp_s1 + 0x1A8, (s32) (M2C_FIELD(temp_s1, M2C_UNK **, 4) + 0x14), temp_s1 + 0x1C0, &sp18[4]);
    if (findPolyEdgeHit((void *) temp_s1, var_s0, sp18, &sp148, &sp14C) & 0xFF) {
        var_fs0 = M2C_FIELD(temp_s3, f32 *, 0x78) - M2C_FIELD(var_s0, f32 *, 0x78);
        temp_s1_2 = *((M2C_UNK *)((s8 *)&D_801257F0 + (M2C_FIELD(var_s0, s32 *, 0x1EC) * 4)));
        if (var_fs0 > 3.1415925f) {
            do {
                var_fs0 -= 6.283185f;
            } while (var_fs0 > 3.1415925f);
        }
        if (var_fs0 <= -3.1415925f) {
            do {
                var_fs0 += 6.283185f;
            } while (var_fs0 <= -3.1415925f);
        }
        if ((gMenuItemWidthA == 0) && (var_s0 == M2C_FIELD(&gLinkedActors, M2C_UNK **, 0))) {
            var_v1 = 0;
            goto block_13;
        }
        var_v0 = 1 & 0xFF;
        if (gMenuItemWidthB == 0) {
            var_v1 = 1 & -((s32) var_s0 == (s32) M2C_FIELD(&gLinkedActors, M2C_UNK **, 0));
block_13:
            var_v0 = var_v1 & 0xFF;
        }
        if (var_v0 != 0) {
            if (var_s0 == M2C_FIELD(&gLinkedActors, M2C_UNK **, 0)) {
                var_a1 = *((M2C_UNK *)((s8 *)&runLinkedPairTask + 0x178 + (gMenuActiveSlots * 2)));
            } else {
                var_a1 = *((M2C_UNK *)((s8 *)&runLinkedPairTask + 0x164 + (gMenuActiveSlots * 2)));
            }
            func_801205E0_raw_slot_01(var_s0, var_a1);
            var_v0_2 = 1;
            if (!(var_fs0 <= -1.0471975f)) {
                var_v0_2 = 0;
            }
            var_v1_2 = 1;
            if (!(var_fs0 >= 1.0471975f)) {
                var_v1_2 = 0;
            }
            if ((var_v0_2 | var_v1_2) != 0) {
                M2C_FIELD(var_s0, u16 *, 0x1A) = (u16) (M2C_FIELD(var_s0, u16 *, 0x1A) | 8);
                temp_v1 = M2C_FIELD(M2C_FIELD(var_s0, M2C_UNK **, 4), u16 **, 0x10);
                *temp_v1 &= 0xFFF7;
                var_a1_2 = M2C_FIELD(temp_s1_2, u16 *, 0x42);
            } else {
                M2C_FIELD(var_s0, u16 *, 0x1A) = (u16) (M2C_FIELD(var_s0, u16 *, 0x1A) | 8);
                temp_v1_2 = M2C_FIELD(M2C_FIELD(var_s0, M2C_UNK **, 4), u16 **, 0x10);
                *temp_v1_2 &= 0xFFF7;
                var_a1_2 = M2C_FIELD(temp_s1_2, u16 *, 0x46);
            }
            setActorAnimation(var_s0, (s16) var_a1_2, 1);
            M2C_FIELD(var_s0, u16 *, 0x1A) = (u16) (M2C_FIELD(var_s0, u16 *, 0x1A) | 1);
        }
        if (temp_s4 != 0xE) {
            if (temp_s4 < 0xFU) {
                if (temp_s4 != 0xB) {

                } else {
                    var_a2 = 0xB;
                    var_a3 = sp128;
                    goto block_36;
                }
            } else if (temp_s4 != 0x16) {
                if (temp_s4 != 0x19) {

                } else {
                    var_a2_2 = 0x19;
                    var_a3_2 = sp118;
                    goto block_38;
                }
            } else {
                var_a3 = &sp108;
                var_a2 = 0x16;
block_36:
                getJointMatrix(temp_s3, &spC8, var_a2, var_a3);
                var_fs1 = 1.5707963f;
            }
        } else {
            var_a2_2 = 0xE;
            var_a3_2 = sp138;
block_38:
            getJointMatrix(temp_s3, &spC8, var_a2_2, var_a3_2);
            var_fs1 = -1.5707963f;
        }
        spB8 = spF8;
        spBC = spFC;
        spC0 = sp100;
        playSfx(0x93);
        func_80004FB0(&spB8, M2C_FIELD(temp_s3, f32 *, 0x78) + var_fs1, 9, 3);
        M2C_FIELD(M2C_FIELD(&gLinkedActors, M2C_UNK **, 4), s32 *, 0x1F4) = 0;
    } else {
        waitFrames(1);
        var_s2 += 1;
        if ((u32) (var_s2 & 0xFFFF) < 3U) {
            goto loop_3;
        }
    }
    endCurrentTask();
}
