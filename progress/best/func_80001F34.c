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

void startSfxCueDiscard(s32); /* matched callee */
void loadStreamEntry(s32); /* matched callee */
void runSceneTransition(s32); /* matched callee */
s32 isSceneTransitionBusy(void); /* matched callee */
void setVolumeClamped(s16); /* matched callee */
void setSfxMasterVolume(s16); /* matched callee */
void randomIndex(s32); /* matched callee */
void setAmbientColor(f32, f32, f32); /* matched callee */
void allocChunkData(s32); /* matched callee */
void waitFrames(s32); /* matched callee */
void setBackdropDepth(f32); /* matched callee */
void setNegatedDepth(f32); /* matched callee */
void initBackdropTaskSlot(s32); /* matched callee */
M2C_UNK initDebrisSlot(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK); /* extern */
M2C_UNK func_8000B7C8();                            /* extern */
M2C_UNK enterScene(s8);                          /* extern */
M2C_UNK createEffectTask(M2C_UNK *, M2C_UNK, M2C_UNK, M2C_UNK, s32, s32, s32); /* extern */
M2C_UNK endCurrentTask();                            /* extern */
s32 findTaskByMaskedId(M2C_UNK, M2C_UNK, M2C_UNK);       /* extern */
extern M2C_UNK func_80124E54;
extern s32 gTimeStepFrames;
extern s32 D_800BCB60;
extern s32 gTimeStepMode;
extern f32 gEffectOriginX;
extern f32 gEffectOriginY;
extern s32 gEffectOriginZ;
extern s32 gEffectTargetX;
extern f32 gEffectTargetY;
extern s32 gEffectTargetZ;
extern s32 gTextureCursor;
extern s32 gTextureBufferBase;
extern M2C_UNK gSpriteSequenceFlags;
extern u8 D_8011F810;
extern u8 gSpriteValueSource;
extern s8 gSfxVariant;
extern s32 gTextureBufferSize;
extern M2C_UNK D_8011FE4C;
extern M2C_UNK D_8011FE6C;
extern M2C_UNK D_8011FFDC;
extern M2C_UNK D_801204A8;
extern M2C_UNK D_801205FC;
extern M2C_UNK D_80120B4C;
extern M2C_UNK D_80120B78;
extern M2C_UNK D_80120C10;
extern M2C_UNK D_80121388;
extern M2C_UNK D_80121714;
extern M2C_UNK D_80124CB0;
extern M2C_UNK D_80124D3C;
extern M2C_UNK D_80124DC8;
extern M2C_UNK runPressStartBlink;
extern M2C_UNK func_8011FDA0;
extern M2C_UNK func_80124E10;
extern M2C_UNK func_80124F00;
extern M2C_UNK func_801254DC;
extern M2C_UNK func_80125678;

void func_80001F34(void) {
    s32 unset_v0;
    M2C_UNK *var_s0;
    M2C_UNK *var_v0_2;
    M2C_UNK var_a1;
    M2C_UNK var_a3;
    s32 var_v0;
    s32 var_v1;
    s8 temp_v0;

    if ((M2C_FIELD(&gSpriteSequenceFlags, s32 *, 0) & 0x800) && (gSfxVariant == 0x25)) {
        do {
loop_3:
            randomIndex(4);
            M2C_FIELD(&gSpriteSequenceFlags, s8 *, 0x15D) = (s8) unset_v0;
            temp_v0 = unset_v0;
            if (temp_v0 == M2C_FIELD((&gSpriteSequenceFlags + 0x15D), s8 *, 1)) {
                goto loop_3;
            }
        } while (temp_v0 == 0);
    }
    M2C_FIELD(&gSpriteSequenceFlags, s32 *, 0) = (s32) (M2C_FIELD(&gSpriteSequenceFlags, s32 *, 0) | 0x200);
    waitFrames(2);
    runSceneTransition(1);
    func_8000B7C8();
    M2C_FIELD(&gSpriteSequenceFlags, s32 *, 0) = (s32) (M2C_FIELD(&gSpriteSequenceFlags, s32 *, 0) & ~0x142);
    loadStreamEntry((s32) gSfxVariant);
    setBackdropDepth(256.0f);
    enterScene(gSfxVariant);
    startSfxCueDiscard(0xBC);
    startSfxCueDiscard(0xBD);
    gTimeStepFrames = 2;
    gTextureBufferBase = 0;
    gTextureBufferSize = 0;
    setAmbientColor(1.0f, 1.0f, 1.0f);
    gTimeStepMode = 0;
    gTextureBufferSize = 0x1000;
    var_s0 = NULL;
    if ((M2C_FIELD(&gSpriteSequenceFlags, s32 *, 0) & 0x800) && (findTaskByMaskedId(0xFAD40922, -1, 0) == 0)) {
        createEffectTask(&runPressStartBlink, 0, 0xFAD40922, 0xFF, 0x800, 0, 2);
    }
    gEffectOriginZ = 0;
    gEffectTargetX = 0;
    gEffectTargetZ = 0;
    gEffectOriginX = -1280.0f;
    gEffectOriginY = 512.0f;
    gEffectTargetY = 512.0f;
    setVolumeClamped((s16) gSpriteValueSource);
    setSfxMasterVolume((s16) D_8011F810);
    switch (gSfxVariant) {
    case 0x7:
        setBackdropDepth(256.0f);
        setNegatedDepth(10240.0f);
        var_s0 = &D_80120C10;
block_13:
        initDebrisSlot(0, 0, 0x3F800000, 0);
        D_800BCB60 = 0x23;
        break;
    case 0x23:
        setBackdropDepth(256.0f);
        setNegatedDepth(15360.0f);
        var_s0 = &D_801204A8;
        goto block_13;
    case 0x24:
        setBackdropDepth(256.0f);
        setNegatedDepth(15360.0f);
        var_s0 = &func_8011FDA0;
        goto block_13;
    case 0x8:
        setBackdropDepth(256.0f);
        var_s0 = &D_80120B4C;
        setNegatedDepth(4352.0f);
        var_a3 = 0xBF800000;
        var_a1 = 0;
block_42:
        initDebrisSlot(0, var_a1, 0x3F800000, var_a3);
        D_800BCB60 = 0x40;
        break;
    case 0x9:
        setBackdropDepth(256.0f);
        setNegatedDepth(4352.0f);
        var_s0 = &D_8011FE4C;
block_41:
        var_a1 = 0;
        var_a3 = 0;
        goto block_42;
    case 0xA:
        setBackdropDepth(256.0f);
        setNegatedDepth(25600.0f);
        initDebrisSlot(0, 0, 0x3F800000, 0);
        var_s0 = &func_8011FDA0;
        D_800BCB60 = 0xC0;
        var_v1 = gTextureBufferSize + 0x1800;
block_44:
        gTextureBufferSize = var_v1;
        break;
    case 0xB:
        setBackdropDepth(256.0f);
        setNegatedDepth(25600.0f);
        initDebrisSlot(0, 0, 0x3F800000, 0);
        var_s0 = &func_8011FDA0;
        D_800BCB60 = 0xC0;
        var_v1 = gTextureBufferSize + 0x1800;
        goto block_44;
    case 0xE:
        setBackdropDepth(256.0f);
        setNegatedDepth(6400.0f);
        var_s0 = &func_8011FDA0;
        initDebrisSlot(0, 0, 0x3F800000, 0);
        var_v0 = 0x40;
block_34:
        D_800BCB60 = var_v0;
        gTimeStepMode = 1;
        break;
    case 0x11:
        setBackdropDepth(256.0f);
        setNegatedDepth(25600.0f);
        var_s0 = &func_8011FDA0;
        goto block_41;
    case 0x0:
    case 0x1:
    case 0x2:
    case 0x3:
    case 0x4:
    case 0x5:
    case 0x6:
        gTimeStepFrames = 3;
        setBackdropDepth(192.0f);
        setNegatedDepth(26880.0f);
        initDebrisSlot(0, 0, 0x3F800000, 0);
        var_s0 = &func_8011FDA0;
        D_800BCB60 = 0x13;
        gTimeStepMode = 1;
        var_v1 = gTextureBufferSize + 0x2800;
        goto block_44;
    case 0xF:
        setBackdropDepth(256.0f);
        setNegatedDepth(6400.0f);
        var_s0 = &func_8011FDA0;
        goto block_41;
    case 0x10:
        setBackdropDepth(256.0f);
        setNegatedDepth(6400.0f);
        var_s0 = &D_8011FE6C;
        goto block_41;
    case 0x12:
        setBackdropDepth(256.0f);
        setNegatedDepth(11520.0f);
        var_s0 = &D_801205FC;
        goto block_41;
    case 0x14:
        gTimeStepFrames = 3;
        setBackdropDepth(256.0f);
        setNegatedDepth(6400.0f);
        var_s0 = &func_8011FDA0;
        initDebrisSlot(0, 0, 0x3F800000, 0);
        var_v0_2 = &D_80124CB0;
block_33:
        M2C_FIELD(&func_801254DC, M2C_UNK **, 0x34) = var_v0_2;
        var_v0 = 5;
        goto block_34;
    case 0x15:
        gTimeStepFrames = 3;
        setBackdropDepth(256.0f);
        setNegatedDepth(6400.0f);
        var_s0 = &func_8011FDA0;
        initDebrisSlot(0, 0, 0x3F800000, 0);
        var_v0_2 = &D_80124DC8;
        goto block_33;
    case 0x16:
        gTimeStepFrames = 3;
        setBackdropDepth(256.0f);
        setNegatedDepth(8960.0f);
        var_s0 = &func_8011FDA0;
        initDebrisSlot(0, 0, 0x3F800000, 0);
        var_v0_2 = &D_80124D3C;
        goto block_33;
    case 0x17:
        gTimeStepFrames = 3;
        setBackdropDepth(256.0f);
        setNegatedDepth(6400.0f);
        var_s0 = &func_8011FDA0;
        initDebrisSlot(0, 0, 0x3F800000, 0);
        var_v0_2 = (M2C_UNK *)((s8 *)&func_80124F00 + 0x184);
        goto block_33;
    case 0x18:
        gTimeStepFrames = 3;
        setBackdropDepth(256.0f);
        setNegatedDepth(11520.0f);
        var_s0 = &func_8011FDA0;
        initDebrisSlot(0, 0, 0x3F800000, 0);
        var_v0_2 = (M2C_UNK *)((s8 *)&func_80124E10 + 0xD0);
        goto block_33;
    case 0x19:
        gTimeStepFrames = 3;
        setBackdropDepth(256.0f);
        setNegatedDepth(6400.0f);
        var_s0 = &func_8011FDA0;
        initDebrisSlot(0, 0, 0x3F800000, 0);
        var_v0_2 = (M2C_UNK *)((s8 *)&func_80124F00 + 0x6C);
        goto block_33;
    case 0x1A:
        gTimeStepFrames = 3;
        setBackdropDepth(256.0f);
        setNegatedDepth(6400.0f);
        var_s0 = &func_8011FDA0;
        initDebrisSlot(0, 0, 0x3F800000, 0);
        var_v0_2 = (M2C_UNK *)((s8 *)&func_80124F00 + 0x210);
        goto block_33;
    case 0x1B:
        gTimeStepFrames = 3;
        setBackdropDepth(256.0f);
        setNegatedDepth(6400.0f);
        var_s0 = &func_8011FDA0;
        initDebrisSlot(0, 0, 0x3F800000, 0);
        var_v0_2 = (M2C_UNK *)((s8 *)&func_80124F00 + 0xF8);
        goto block_33;
    case 0x1C:
        gTimeStepFrames = 3;
        setBackdropDepth(256.0f);
        setNegatedDepth(6400.0f);
        var_s0 = &func_8011FDA0;
        initDebrisSlot(0, 0, 0x3F800000, 0);
        var_v0_2 = &func_80124E54;
        goto block_33;
    case 0x1D:
        setBackdropDepth(256.0f);
        setNegatedDepth(11520.0f);
        var_s0 = &D_8011FFDC;
        goto block_41;
    case 0x26:
    case 0x27:
    case 0x28:
    case 0x29:
    case 0x2A:
    case 0x2B:
    case 0x2C:
    case 0x2D:
    case 0x2E:
    case 0x2F:
    case 0x30:
    case 0x31:
    case 0x32:
    case 0x33:
    case 0x34:
    case 0x35:
    case 0x36:
    case 0x37:
    case 0x38:
        setBackdropDepth(256.0f);
        setNegatedDepth(11520.0f);
        var_s0 = &D_80121714;
        goto block_41;
    case 0x1E:
    case 0x1F:
    case 0x20:
    case 0x21:
        setBackdropDepth(256.0f);
        var_s0 = &func_8011FDA0;
        setNegatedDepth(1280.0f);
        initDebrisSlot(0, 0, 0x3F800000, 0xBF800000);
        D_800BCB60 = 0x44;
        break;
    case 0x22:
        setBackdropDepth(256.0f);
        setNegatedDepth(6400.0f);
        var_s0 = &func_8011FDA0;
        initDebrisSlot(0, 0, 0x3F800000, 0);
        D_800BCB60 = 0;
        break;
    case 0x25:
        setBackdropDepth(256.0f);
        var_s0 = &D_80121388;
        setNegatedDepth(11520.0f);
        break;
    case 0x13:
        setBackdropDepth(256.0f);
        setNegatedDepth(11520.0f);
        var_s0 = (M2C_UNK *)((s8 *)&func_80125678 + 0x15C);
        goto block_41;
    case 0x39:
        gTimeStepFrames = 2;
        setBackdropDepth(192.0f);
        setNegatedDepth(25600.0f);
        initDebrisSlot(0, 0, 0x3F800000, 0);
        var_s0 = &D_80120B78;
        D_800BCB60 = 0xC;
        var_v1 = gTextureBufferSize + 0x6000;
        goto block_44;
    }
loop_45:
    if (isSceneTransitionBusy() & 0xFF) {
        waitFrames(1);
        goto loop_45;
    }
    if (gTextureBufferSize != 0) {
        allocChunkData(gTextureBufferSize);
        gTextureBufferBase = unset_v0;
        gTextureCursor = unset_v0;
    }
    createEffectTask(var_s0, 0, 0, 0xFF, 0x2000, 0, 1);
    initBackdropTaskSlot(0);
    endCurrentTask();
}
