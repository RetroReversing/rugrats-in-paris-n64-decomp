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

s32 func_8011D480(void *arg0, void *arg1) {
    s32 *var_s0;
    void *var_s3;
    s32 cmd;
    f32 val;

    if (M2C_FIELD(arg1, s32 *, 8) != 0) {
        M2C_FIELD(arg1, s32 *, 8)--;
        return 0;
    }
    var_s0 = M2C_FIELD(arg1, s32 **, 0x24);
    var_s3 = M2C_FIELD(arg1, void **, 0x28);
    do {
        cmd = *var_s0;
        switch (cmd) {
        case 0:
            copySpawnPosition(arg0, arg1);
            var_s0++;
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
            var_s0++;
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
            var_s0++;
            break;
        case 4:
            var_s3 = spawnEffectObject(0xDEAD, 0x3F, 0.0f, 0.0f, 0.0f, 0x41);
            M2C_FIELD(var_s3, char **, 0xA0) = D_8012336C;
            M2C_FIELD(var_s3, u8 *, 0x10C) = 0x80;
            M2C_FIELD(var_s3, s16 *, 0x128) = 0;
            M2C_FIELD(var_s3, u8 *, 0x11C) = 0xF9;
            M2C_FIELD(var_s3, f32 *, 0xE4) = 4.2f;
            M2C_FIELD(var_s3, f32 *, 0xE0) = 4.2f;
            var_s0++;
            break;
        case 5:
            if (var_s3 != NULL) {
                M2C_FIELD(var_s3, char **, 0xA0) = D_801233B0;
                M2C_FIELD(var_s3, s8 *, 0x10C) = 0;
                M2C_FIELD(var_s3, s8 *, 0x11C) = 7;
            }
            var_s0++;
            break;
        case 6:
            M2C_FIELD(var_s3, u16 *, 0x124) |= 0x20;
            var_s0++;
            break;
        case 7:
        case 8:
            M2C_FIELD(arg1, f32 *, 0x2C) = -M2C_FIELD(arg1, f32 *, 0x2C);
            var_s0++;
            break;
        case 9:
            val = M2C_FIELD(arg0, f32 *, 0x68) + (M2C_FIELD(arg1, f32 *, 0x2C) * M2C_FIELD(arg1, f32 *, 0x30));
            M2C_FIELD(arg0, f32 *, 0x68) = val;
            if (M2C_FIELD(arg1, f32 *, 0x2C) > 0.0f) {
                if (val > M2C_FIELD(arg1, f32 *, 0x20)) {
                    var_s0++;
                }
            } else {
                if (val < M2C_FIELD(arg1, f32 *, 0x1C)) {
                    var_s0++;
                }
            }
            break;
        case 10:
            val = M2C_FIELD(arg0, f32 *, 0x6C) + (M2C_FIELD(arg1, f32 *, 0x2C) * M2C_FIELD(arg1, f32 *, 0x30));
            M2C_FIELD(arg0, f32 *, 0x6C) = val;
            if (M2C_FIELD(arg1, f32 *, 0x2C) > 0.0f) {
                if (val > M2C_FIELD(arg1, f32 *, 0x20)) {
                    var_s0++;
                }
            } else {
                if (val < M2C_FIELD(arg1, f32 *, 0x1C)) {
                    var_s0++;
                }
            }
            break;
        case 11:
            var_s0++;
            M2C_FIELD(arg1, s32 *, 8) = *var_s0++;
            break;
        }
    } while (cmd < 9);
    M2C_FIELD(arg1, s32 **, 0x24) = var_s0;
    M2C_FIELD(arg1, void **, 0x28) = var_s3;
    return 0;
}
