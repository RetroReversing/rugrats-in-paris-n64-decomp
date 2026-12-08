#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#endif

void copyOrBuildMtx(s32, void *, void *);
void *spawnEffectObject(s32, s32, f32, f32, f32, s32);
void waitFrames(s32);
void copySpawnPosition(void *, void *);
extern char D_8012336C[];
extern char D_801233B0[];

/* Steps a pickup's animation script one opcode at a time: moves or tilts the pickup, spawns and tints its sparkle effect, and flips or advances its motion; returns 1 when the script hits its end-of-step opcode. */ s32 runPickupScript(void *arg0, void *arg1) {
    s32 *scriptPc;
    void *effectObj;
    s32 opcode;
    f32 newValue;

    if (M2C_FIELD(arg1, s32 *, 8) != 0) {
        M2C_FIELD(arg1, s32 *, 8)--;
        return 0;
    }
    scriptPc = M2C_FIELD(arg1, s32 **, 0x24);
    effectObj = M2C_FIELD(arg1, void **, 0x28);
    do {
        opcode = *scriptPc;
        switch (opcode) {
        case 0:
            copySpawnPosition(arg0, arg1);
            scriptPc++;
            break;
        case 1:
            return 1;
        case 2:
            do {
                M2C_FIELD(arg0, f32 *, 0x74) += 0.08726646f;
                if (M2C_FIELD(arg0, f32 *, 0x74) > 0.0f) {
                    M2C_FIELD(arg0, f32 *, 0x74) = 0.0f;
                }
                copyOrBuildMtx(0, (s8 *)arg0 + 0x68, (s8 *)M2C_FIELD(arg0, s32 *, 4) + 0x14);
                waitFrames(1);
            } while (M2C_FIELD(arg0, f32 *, 0x74) < 0.0f);
            scriptPc++;
            break;
        case 3:
            do {
                M2C_FIELD(arg0, f32 *, 0x74) -= 0.08726646f;
                if (M2C_FIELD(arg0, f32 *, 0x74) < -1.0471975f) {
                    M2C_FIELD(arg0, f32 *, 0x74) = -1.0471975f;
                }
                copyOrBuildMtx(0, (s8 *)arg0 + 0x68, (s8 *)M2C_FIELD(arg0, s32 *, 4) + 0x14);
                waitFrames(1);
            } while (M2C_FIELD(arg0, f32 *, 0x74) > -1.0471975f);
            scriptPc++;
            break;
        case 4:
            effectObj = spawnEffectObject(0xDEAD, 0x3F, 0.0f, 0.0f, 0.0f, 0x41);
            M2C_FIELD(effectObj, char **, 0xA0) = D_8012336C;
            M2C_FIELD(effectObj, u8 *, 0x10C) = 0x80;
            M2C_FIELD(effectObj, s16 *, 0x128) = 0;
            M2C_FIELD(effectObj, u8 *, 0x11C) = 0xF9;
            M2C_FIELD(effectObj, f32 *, 0xE4) = 4.2f;
            M2C_FIELD(effectObj, f32 *, 0xE0) = 4.2f;
            scriptPc++;
            break;
        case 5:
            if (effectObj != NULL) {
                M2C_FIELD(effectObj, char **, 0xA0) = D_801233B0;
                M2C_FIELD(effectObj, s8 *, 0x10C) = 0;
                M2C_FIELD(effectObj, s8 *, 0x11C) = 7;
            }
            scriptPc++;
            break;
        case 6:
            M2C_FIELD(effectObj, u16 *, 0x124) |= 0x20;
            scriptPc++;
            break;
        case 7:
        case 8:
            M2C_FIELD(arg1, f32 *, 0x2C) = -M2C_FIELD(arg1, f32 *, 0x2C);
            scriptPc++;
            break;
        case 9:
            newValue = M2C_FIELD(arg0, f32 *, 0x68) + (M2C_FIELD(arg1, f32 *, 0x2C) * M2C_FIELD(arg1, f32 *, 0x30));
            M2C_FIELD(arg0, f32 *, 0x68) = newValue;
            if (M2C_FIELD(arg1, f32 *, 0x2C) > 0.0f) {
                if (newValue > M2C_FIELD(arg1, f32 *, 0x20)) {
                    scriptPc++;
                }
            } else {
                if (newValue < M2C_FIELD(arg1, f32 *, 0x1C)) {
                    scriptPc++;
                }
            }
            break;
        case 10:
            newValue = M2C_FIELD(arg0, f32 *, 0x6C) + (M2C_FIELD(arg1, f32 *, 0x2C) * M2C_FIELD(arg1, f32 *, 0x30));
            M2C_FIELD(arg0, f32 *, 0x6C) = newValue;
            if (M2C_FIELD(arg1, f32 *, 0x2C) > 0.0f) {
                if (newValue > M2C_FIELD(arg1, f32 *, 0x20)) {
                    scriptPc++;
                }
            } else {
                if (newValue < M2C_FIELD(arg1, f32 *, 0x1C)) {
                    scriptPc++;
                }
            }
            break;
        case 11:
            scriptPc++;
            M2C_FIELD(arg1, s32 *, 8) = *scriptPc++;
            break;
        }
    } while (opcode < 9);
    M2C_FIELD(arg1, s32 **, 0x24) = scriptPc;
    M2C_FIELD(arg1, void **, 0x28) = effectObj;
    return 0;
}
