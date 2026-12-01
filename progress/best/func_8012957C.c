/* adapted from similar verified C in func_8004CC2C in GEX: ENTER THE GECKO (matched), with its names changed by decompdecomp */

typedef unsigned size_t;
void *memccpy(void *,void *,int,size_t);
void *memchr(void *,int,size_t);
int memcmp(const void *,const void *,size_t);
void *func_8005C25C(void *,const void *,size_t);
int memicmp(void *,void *,size_t);
void *memmove(void *,void *,size_t);
void *func_80069F50(void *,int,size_t);
void movmem(void *,void *,unsigned);
void func_80069FF0(void *,unsigned,int);

char *stpcpy(char *,const char *);
char *strcat(char *,const char *);
char *func_8005C200(const char *,int);
int func_8003E9E0(const char *,const char *);
char *func_8003EA34(char *,const char *);
size_t strcspn(const char *,const char *);
char *strdup(const char *);
char *strerror(int);
int stricmp(const char *,const char *);
size_t func_8005C238(const char *);
char *strlwr(char *);
char *strncat(char *,const char *,size_t);
int strncmp(const char *,const char *,size_t);
char *strncpy(char *,const char *,size_t);
int strnicmp(const char *,const char *,size_t);
char *strnset(char *,int,size_t);
char *strpbrk(const char *,const char *);
char *strrchr(const char *,int);
char *strrev(char *);
char *strset(char *,int);
size_t strspn(const char *,const char *);
char *strstr(const char *,const char *);
char *strtok(char *,const char *);
char *strupr(char *);











typedef volatile unsigned long long vu64;
typedef volatile signed char vs8;
typedef volatile short vs16;

typedef volatile long long vs64;


extern inline unsigned int MATH3D_SquareLength(int x, int y, int z)
{
    return x * x + y * y + z * z;
}
typedef struct
{
    short x, y, z;
} SVECTOR;
typedef struct
{
    short x, y, z;
    short pad;
} SVector;
typedef struct
{
    int x, y, z;
} LVECTOR;
typedef struct
{
    int x, y, z;
    int pad;
} LVector;
extern inline void SVECTOR_Subtract(SVECTOR* lhs, SVECTOR* rhs, SVECTOR* out)
{
    out->x = lhs->x - rhs->x;
    out->y = lhs->y - rhs->y;
    out->z = lhs->z - rhs->z;
}
extern inline int SVECTOR_DistanceSquared(SVECTOR* v1, SVECTOR* v2)
{
    SVECTOR d;
    SVECTOR_Subtract(v1, v2, &d);
    return MATH3D_SquareLength(d.x, d.y, d.z);
}
extern int func_800135C4(SVECTOR* v);
typedef struct
{
    short x, y, z, w;
} G2Quat;

typedef struct
{
    short currkey;
    unsigned short denomFlag : 1;
    unsigned short fracCurr : 15;
} SplineDef;
typedef struct SplineKey
{
    short count;
    SVECTOR point;
    LVECTOR dd;
    LVECTOR ds;
} SplineKey;
typedef struct
{
    SplineKey* key;
    short numkeys;
    unsigned char type;
    unsigned char flags;
} Spline;
typedef struct SplineRotKey
{
    short count;
    G2Quat q;
} SplineRotKey;
typedef struct
{
    SplineRotKey* key;
    short numkeys;
    unsigned char type;
    unsigned char flags;
} RSpline;
typedef struct
{
    Spline* positional;
    RSpline* rotational;
    Spline* scaling;
    Spline* color;
    SplineDef curPositional;
    SplineDef curRotational;
    SplineDef curScaling;
} MultiSpline;
typedef struct
{
    int _00;
    int _04;
    int _08;
    int _0C;
    int _10;
    int _14;
    int numSegments;
    int _1C;
    int _20;
    short maxRad;
    short _26;
    int _28;
    MultiSpline* multiSpline;
} Model;

typedef struct
{
    int oflags;
    short id;
    short _06;
    short _08;
    short _0A;
    Model** modelList;
    int** animList;
    short _14;
    short introDist;
    int _18;
    void* data;
    const char* parentName;
    const char* name;
    int _28;
    int _2C;
    int oflags2;
} Object;

struct Instance_s;
typedef struct
{
    Object* object;
    int* _04;
    SVECTOR rotation;
    short lightGroup;
    SVECTOR position;
    int* _18;
    int flags;
    void* data;
    struct Instance_s* instance;
    MultiSpline* multiSpline;
    int* _2C;
} Intro;

typedef struct
{
    char _[0xE];
    short radius;
} LightInstance;
typedef struct NodeType_s
{
    struct NodeType_s* prev;
    struct NodeType_s* D_800B83A0;
} NodeType;
typedef struct
{
    short x, y, z, w;
} ROTATION;
typedef struct
{
    short m[3][3];
    long l[3];
} MATRIX;
typedef struct
{
    int _00;
    short _04;
    short _06;
    unsigned char* _08;
    unsigned char* _0C;
    int _10;
    struct Instance_s* instanceSpline;
    SVECTOR globalOffset;
    int _20;
    int _24;
    SVECTOR localOffset;
} BSPTree;

typedef void (*AdditionalDrawFunc)(void*, struct Instance_s*, void* , void* , void* );
struct GameTracker_s;
typedef struct Instance_s
{
    NodeType node;
    struct Instance_s* prev;
    int flags;
    int flags2;
    Object* object;
    Intro* intro;
    void* data;
    void* introData;
    struct Instance_s* parent;
    MATRIX* matrix;
    MATRIX* oldMatrix;
    short _34[6];
    short _40[4];
    SVECTOR position;
    unsigned char currentModelAnim;
    char lightGroup;
    SVECTOR oldPos;
    short currentTextureAnimFrame;
    SVECTOR initialPos;
    short currentAnimFrame;
    ROTATION rotation;
    SVector scale;
    int _70;
    int _74;
    BSPTree* bspTree;
    int _7C;
    short _80[2];
    SVector wNormal;
    SVector offset;
    short _94[2];
    LightInstance* shadow0;
    LightInstance* shadow1;
    int _A0;
    int _A4;
    int _A8;
    void (*processFunc)(struct Instance_s*,struct GameTracker_s*);
    void (*collideFunc)(struct Instance_s*,struct GameTracker_s*);
    AdditionalDrawFunc additionalDrawFunc;
    int _B8;
    SVECTOR shadowPosition;
    short currentModel;
    short _C4[6];
    int _D0[4];
    int _E0[4];
    int _F0;
    int currentMainState;
    int currentSubState;
    long work0;
    long work1;
    long work2;
    long work3;
    long work4;
    long work5;
    long work6;
    long work7;
    long work8;
    long work9;
} Instance;
extern Instance* D_8006CFA0;

int func_8004AADC(void);
int func_8004B520(const char* targetLevelId);
short func_8004B5D4(unsigned int levelIndex);
typedef struct
{
    int id;
} BaseSignal;
s32 func_8004CEB4(Instance* instance, void* signal);
s32 func_8004D794(Instance* instance, void* signal);
s32 func_8004D9A8(Instance* instance, void* signal);
s32 func_8004DE08(Instance* instance, void* signal);
s32 func_8004E540(Instance* instance, void* signal);
s32 func_8004E5B8(Instance* instance, void* signal);

typedef struct
{
    int numFreeInstances;
    Instance instance[90];
    Instance* first_free;
} InstancePool;

typedef struct
{
    int numInstances;
    Instance* first;
    InstancePool* pool;
    NodeType group[32];
} InstanceList;
typedef struct
{
    short flags;
    char _[0x0E];
} BGObject;

typedef struct
{
    void* segmentAddress;
    char _04[0x1C];
    int numBGObjects;
    BGObject* bgObjectList;
    int _28;
    SVECTOR spawnPosition;
    int collectibleCountA;
    int collectibleCountB;
    int collectibleCountC;
    void* objectNameList;
    int _44;
    int _48;
    int _4C;
    short fogFar;
    short fogNear;
    int _54;
    int _58;
    int _5C;
    int _60;
    int _64;
    int _68;
    int _6C;
    int deathZ;
    int flags;
    void* startSignal;
    int numIntros;
    Intro* introList;
    char _84[0x8];
    int _8C;
    const char* levelType;
    const char* collectibleTypeA;
    const char* collectibleTypeB;
    const char* collectibleTypeC;
    const char* collectibleTypeD;
    int _A4;
    int _A8;
    int _AC;
    int _B0;
    void* targetDestroyedScript[3];
    void* hintCutscene[3];
    int targetCount[3];
    const char* targetId[3];
    void* creditsScript;
} Level;
typedef struct
{
    MultiSpline *posSpline;
    MultiSpline *targetSpline;
    SVector lastSplinePos;
    short splinePointAhead;
    short cinema_done;
    int splinecam_currkey;
    int splinecam_helpkey;
} Cinematic;
typedef struct
{
    short x, y, z;
    short id;
    short rx, ry, rz;
    short flags;
    short tx, ty, tz;
    short pad;
} CameraKey;
typedef struct
{
    SVECTOR position;
    short _pad;
    int _08[0x54/4];
    int farPlane;
} CameraCore;
typedef struct
{
    CameraCore cameraCore;
    int _data[0x3A];
    CameraKey* cameraKey;
    int mode;
    int smooth;
    int _data2[0x0A];
    short targetFocusRotationX;
    short targetFocusRotationZ;
    short focusRotationX;
    short focusRotationZ;
    int _data7[0x1E];
    int targetFocusDistance;
    int _data8[4];
    ROTATION savedFocusRotation;
    int targetStack;
    int savedTargetFocusDistance[0x9];
    int lock;
    int _data3[0x22];
    int rotState;
    int tiltState;
    int distanceState;
    int signalFocusDistance;
    int _data4[0x39];
    int minFocusDistance;
    int maxFocusDistance;
    int _data5[0x28];
    int timer;
    int _data9[0x05];
    MultiSpline* spline00;
    MultiSpline* spline01;
    int _data10[0x15];
    int stack;
} Camera;

typedef unsigned char byte;
typedef unsigned int uint;
typedef struct GameTracker_s
{
    int _0000;
    Level* level;
    Camera* camera;
    Instance* player;
    InstanceList *instanceList;
    int _0014[0x15];
    long overrideData[2][5];
    int _0051[0x12F8-0x15-10];
    char _4BF4[0x14];
    uint gameFlags;
    int _4C0C;
    short _4C10;
    char _4C12[0x5C];
    byte red_remote_bits[14];
    char _4C7C[0x18];
    uint silver_remote_bits;
    uint gold_remote_bits;
    byte _4C9C[5];
    byte levelIdToLoad;
    char _4CA2[3];
    char _4CA5[0x1D];
    short _4CC2;
    char _4CC4[0x10];
    int selectedHintIndex;
} GameTracker;
extern GameTracker* D_8006FCC4;
extern GameTracker* D_8006FCC8;
extern GameTracker D_800C0AC0;
enum ETVScreenType
{
    ETV_NONE = 0,
    ETV_UNK1 = 1,
    ETV_UNK2 = 2,
    ETV_UNK3 = 3,
    ETV_UNK4 = 4,
    ETV_GILLIGEX = 5,
    ETV_MOOSHOO = 6,
    ETV_GEXZILLA = 7,
    ETV_REZ = 8,
    ETV_HISTORY = 9,
    ETV_TOON = 10,
    ETV_CIRCUIT = 11,
    ETV_HORROR = 12,
    ETV_SCIFI = 13,
    ETV_KUNGFU = 14,
    ETV_REZOPOLIS = 15,
    ETV_BONUS = 16,
    ETV_TITANIC = 17
};
typedef struct
{
    const char* levelId;
    const char* levelName[2];
    const char* channelName[2];
    const short nRedRemotes;
    const short extra;
} TVTextData_t;
extern TVTextData_t D_800782A8[31];

struct Instance_s;
typedef int(*SignalHandlerFunc)(struct Instance_s* , void* );
typedef struct
{
    SignalHandlerFunc func;
    short length;
    short onlyPlayer;
} SignalHandler;
extern SignalHandler D_80078664[];
extern int D_8007864C[];
void func_8004C43C() {
    int i;
    for (i = 0x20; i < 0x24; ++i)
        D_8007864C[i-0x20] = 0;
}
s32 func_8004C464(Instance* instance, void* signal) {
    ((Intro**)signal)[1]->flags |= 0x80;
    return 1;
}
s32 func_8004C484(Instance* instance, void* signal) {
    ((Intro**)signal)[1]->flags &= ~0x80;
    return 1;
}
s32 func_8004C524(Instance* instance, void* signal) {
    int a = ((int*)signal)[1];
    int* b = &((int*)signal)[2];
    return func_8004C4A4(instance, a, 0, 0, b);
}
s32 func_8004C558(Instance* instance, void* signal) {
}
s32 func_8004C598(Instance* instance, void* signal) {
    Intro* intro;
    intro = ((Intro**)signal)[1];
    if (intro->instance == 0) {
        func_8002D2C0(intro);
    }
    if (intro->instance != 0) {
        if (!(intro->instance->flags & 0x100000) && !(intro->instance->flags2 & 0x10000)) {
            intro->instance->flags2 |= 0x1000;
        }
        intro->instance->flags |= 0x02000000;
    }
    return 1;
}
s32 func_8004C634(Instance* instance, void* signal) {
    Intro* intro = ((Intro**)signal)[1];
     if (intro->instance != 0) {
        intro->instance->flags &= ~0x2000000;
    }
    return 1;
}
s32 func_8004C664(Instance* instance, void* signal) {
    return 1;
}
s32 func_8004C66C(Instance* instance, void* signal) {
    return 1;
}
s32 func_8004C674(Instance* instance, void* signal) {
    Instance* inst;
    inst = ((Intro**)signal)[1]->instance;
    if (inst != 0) {
        inst->currentAnimFrame = ((unsigned char*)signal)[11];
    }
    return 1;
}
s32 func_8004C6A0(Instance* instance, void* signal) {
    Instance* inst = ((Intro**)signal)[1]->instance;
    if (inst != 0) {
        inst->currentModel = ((int*)signal)[2];
    }
    return 1;
}
s32 func_8004C6CC(Instance* instance, void* signal) {
    int var1;
    int* var2;
    var2 = ((int**)signal)[1];
    if (var2 != 0)
    {
        var2[11] = ((int*)signal)[2];
    }
    return 1;
}
s32 func_8004C6F0(Instance* instance, void* signal) {
    return 1;
}
s32 func_8004C6F8(Instance* instance, void* signal) {
    D_8006FCC8->level->deathZ = ((int*)signal)[1];
    return 1;
}
s32 func_8004C71C(Instance* instance, void* signal) {
    instance->lightGroup = ((int*)signal)[1];
    return 1;
}
s32 func_8004C730(Instance* instance, void* signal) {
    func_80003B1C(D_8006FCC8->camera, ((int*)signal)[1]);
    return 1;
}
s32 func_8004C760(Instance* instance, void* signal) {
    func_80003D4C(((int*)signal)[1]);
    return 1;
}
s32 func_8004C784(Instance* instance, void* signal) {
    func_80001408(D_8006FCC8->camera, ((int*)signal)[1]);
    return 1;
}
s32 func_8004C7B4(Instance* instance, void* signal) {
    func_80003118(D_8006FCC8->camera, ((int*)signal)[1]);
    return 1;
}
s32 func_8004C7E4(Instance* instance, void* signal) {
    func_8000312C(D_8006FCC8->camera, ((int*)signal)[1]);
    return 1;
}
s32 func_8004C814(Instance* instance, void* signal) {
    func_80003140(D_8006FCC8->camera, ((int*)signal)[1]);
    return 1;
}
s32 func_8004C844(Instance* instance, void* signal)
{
    ((short*)D_8006FCC8->camera)[0x16/2] = ((int*)signal)[1];
    return 1;
}
s32 func_8004C868(Instance* instance, void* signal) {
    func_800039E8(D_8006FCC8->camera, ((int*)signal)[1]);
    return 1;
}
s32 func_8004C898(Instance* instance, void* signal) {
    func_80003148(D_8006FCC8->camera, ((int*)signal)[1]);
    return 1;
}
s32 func_8004C8C8(Instance* instance, void* signal) {
    func_80003910(D_8006FCC8->camera, ((int*)signal)[1]);
    return 1;
}
s32 func_8004C8F8(Instance* instance, void* signal) {
    func_80002198(D_8006FCC8->camera, ((int*)signal)[1], ((int*)signal)[2]);
    return 1;
}
typedef struct
{
    int id;
    SVECTOR entryLocation;
    short r;
    SVECTOR exitLocation;
} TeleportSignal;
s32 func_8004C930(Instance* instance, void* signal) {
    SVECTOR sp10;
    MATRIX matrix;
    SVECTOR deltaPosition;
    TeleportSignal* tpSignal = signal;
    deltaPosition.x = instance->position.x - tpSignal->entryLocation.x;
    deltaPosition.y = instance->position.y - tpSignal->entryLocation.y;
    deltaPosition.z = instance->position.z - tpSignal->entryLocation.z;
    func_80030B5C(&matrix);
    func_8003E1B4(tpSignal->r, &matrix);
    func_80032340(&matrix, &deltaPosition, &sp10);
    instance->offset.x = tpSignal->exitLocation.x - deltaPosition.x;
    instance->offset.y = tpSignal->exitLocation.y - deltaPosition.y;
    instance->offset.z = tpSignal->exitLocation.z - deltaPosition.z;
    instance->offset.x += sp10.x;
    instance->offset.y += sp10.y;
    instance->offset.z += sp10.z;
    instance->offset.pad = tpSignal->r;
    ((short*)D_8006FCC8->camera)[0x140/2] += instance->offset.z;
    ((short*)D_8006FCC8->camera)[0x142/2] += instance->offset.z;
    ((int*)D_8006FCC8->camera)[0x450/4] = 1;
    ((short*)D_8006FCC8->camera)[0x16/2] = 3;
    ((short*)D_8006FCC8->camera)[0x17A/2] = ((short*)D_8006FCC8->camera)[6] + tpSignal->r;
    return 1;
}
s32 func_8004CAAC(Instance* instance, void* signal) {
    D_8006FCC8->camera->cameraCore.farPlane = ((int*)signal)[1];
    return 1;
}
s32 func_8004CAD0(Instance* instance, void* signal) {
    int sp10[5];
    sp10[1] = ((int*)signal)[0];
    sp10[2] = ((int*)signal)[1];
    sp10[3] = ((int*)signal)[2];
    func_80050854(instance, &sp10);
    return 1;
}
s32 func_8004CB10(Instance* instance, void* signal) {
    int* var1[5];
    var1[1] = ((int**)signal)[0];
    var1[2] = ((int**)signal)[1];
    func_80050854(instance, var1);
    return 1;
}
s32 func_8004CB44(Instance* instance, void* signal) {
    int sp10[5];
    sp10[1] = ((int*)signal)[0];
    sp10[2] = ((int*)signal)[1];
    func_80050854(instance, &sp10);
    return 1;
}
s32 func_8004CB78(Instance* instance, void* signal) {
    int sp10[5];
    sp10[1] = ((int*)signal)[0];
    sp10[2] = ((int*)signal)[1];
    func_80050854(instance, &sp10);
    return 1;
}
s32 func_8004CBAC(Instance* instance, void* signal) {
    int sp10[5];
    sp10[1] = ((int*)signal)[0];
    sp10[2] = ((int*)signal)[1];
    sp10[3] = ((int*)signal)[2];
    func_80050854(instance, &sp10);
    return 1;
}
s32 func_8004CBEC(Instance* instance, void* signal) {
    int sp10[5];
    sp10[1] = ((int*)signal)[0];
    sp10[2] = ((int*)signal)[1];
    sp10[3] = ((int*)signal)[2];
    func_80050854(instance, &sp10);
    return 1;
}
s32 func_8012957C(Instance* instance, void* signal) {
    if (((int*)signal)[1] > 0) {
        --((int*)signal)[1];
        return 1;
    }
    return 0;
}
extern s32 D_800785C8;
typedef struct
{
    int id;
    Intro* intro;
} FreezeSignal;
s32 func_8004CC54(Instance* instance, void* signal) {
    s32 n;
    Instance* frInstance;
    FreezeSignal* frSignal = signal;
    if (frSignal->intro == 0) {
        n = D_8006CFA0->currentMainState;
        if (n != 5) {
            if (n == 4) {
                func_8000B054(D_8006FCC8->camera);
            }
            D_800785C8 = D_8006CFA0->currentMainState;
        } else {
            D_800785C8 = 0;
        }
        D_8006CFA0->currentMainState = 5;
    } else {
        frSignal->intro->flags |= 0x100;
        frInstance = frSignal->intro->instance;
        if (frInstance != 0) {
            if (frInstance->flags2 & 0x10000) {
                func_800331BC(frInstance->_D0[0]);
                frInstance->flags2 &= ~0x10000;
                frInstance->flags2 &= ~0x20000;
            }
        }
    }
    return 1;
}
s32 func_8004CD60(Instance* instance, void* signal) {
    Instance* inst;
    FreezeSignal* frSignal = signal;
    if (frSignal->intro == 0) {
        D_8006CFA0->currentMainState = D_800785C8;
    } else {
        frSignal->intro->flags &= ~0x100;
        inst = frSignal->intro->instance;
        if (inst != 0) {
            inst->flags &= ~0x800000;
            if (!(inst->flags & 0x100000)) {
                if (!(inst->flags2 & 0x10000)) {
                    inst->flags2 |= 0x1000;
                }
            }
        }
    }
    return 1;
}
s32 func_8004CDFC(Instance* instance, void* signal) {
    Intro* temp_a0_2;
    Intro* var_v1;
    char _[0x10];
    temp_a0_2 = &D_8006FCC8->level->introList[D_8006FCC8->level->numIntros];
    for (var_v1 = D_8006FCC8->level->introList; var_v1 < temp_a0_2; var_v1++) {
        var_v1->flags |= 0x100;
    }
    if (D_8006CFA0->currentMainState != 4) {
        if (D_8006CFA0->currentMainState == 5) {
            D_800785C8 = 0;
        } else {
            D_800785C8 = D_8006CFA0->currentMainState;
        }
    }
    D_8006CFA0->currentMainState = 5;
    return 1;
}
s32 func_8004CF84(Instance* instance, void* signal) {
    Intro* intro = ((Intro**)signal)[1];
    if ((intro != 0) && !(intro->flags & 8)) {
        func_8002D2C0(intro);
    }
    return 1;
}
s32 func_8004CFC8(Instance* instance, void* signal) {
    Intro* intro;
    intro = ((Intro**)signal)[1];
    if (intro->instance != 0) {
        func_8002E3C4(intro->instance);
        intro->instance = 0;
    }
    return 1;
}
s32 func_8004D00C(Instance* instance, void* signal) {
    BGObject* pEnd;
    BGObject* pObj;
    pObj = D_8006FCC8->level->bgObjectList;
    pEnd = pObj + D_8006FCC8->level->numBGObjects;
    while (pObj < pEnd) {
        (pObj++)->flags |= 1;
    }
    return 1;
}
s32 func_8004D064(Instance* instance, void* signal) {
    BGObject* pEnd;
    BGObject* pObj;
    pObj = D_8006FCC8->level->bgObjectList;
    pEnd = pObj + D_8006FCC8->level->numBGObjects;
    while (pObj < pEnd) {
        (pObj++)->flags &= ~1;
    }
    return 1;
}
s32 func_8004D0C0(Instance* instance, void* signal) {
    short* temp_v1 = ((short**)signal)[1];
    if (temp_v1 != 0) {
        *temp_v1 |= 1;
    }
    return 1;
}
s32 func_8004D0E8(Instance* instance, void* signal) {
    short* temp_v1 = ((short**)signal)[1];
    if (temp_v1 != 0) {
        *temp_v1 &= ~1;
    }
    return 1;
}
s32 func_8004D110(Instance* instance, void* signal) {
    instance->flags |= 0x20000000;
    return 1;
}
s32 func_8004D128(Instance* instance, void* signal) {
    instance->flags &= ~0x20000000;
    return 1;
}
s32 func_8004D144(Instance* instance, void* signal)
{
    ((int*)D_8006FCC8)[0x4C14/4] = ((int*)signal)[1];
    return 1;
}
s32 func_8004D160(Instance* instance, void* signal)
{
    D_8006FCC8->level->fogNear = ((int*)signal)[1];
    return 1;
}
s32 func_8004D184(Instance* instance, void* signal)
{
    D_8006FCC8->level->fogFar = ((int*)signal)[1];
    return 1;
}
s32 func_8004D1A8(Instance* instance, void* signal) {
    ((int**)signal)[1][0] &= ~2;
    return 1;
}
s32 func_8004D1C8(Instance* instance, void* signal) {
    ((int**)signal)[1][0] |= 2;
    return 1;
}
extern int D_800785CC[];
s32 func_8004D1E8(Instance* instance, void* signal)
{
    D_800785CC[((int*)signal)[1]] = ((int*)signal)[2];
    return 1;
}
s32 func_8004D208(Instance* instance, void* signal) {
    func_80003D68(D_8006FCC8->camera, ((int*)signal)[1], ((int*)signal)[2]);
    return 1;
}
s32 func_8004D240(Instance* instance, void* signal) {
    D_800785CC[((unsigned char*)signal)[4]] = D_800785CC[((unsigned char*)signal)[5]] && D_800785CC[((unsigned char*)signal)[6]];
    return 1;
}
s32 func_8004D298(Instance* instance, void* signal) {
    D_800785CC[((unsigned char*)signal)[4]] = D_800785CC[((unsigned char*)signal)[5]] || D_800785CC[((unsigned char*)signal)[6]];
    return 1;
}
s32 func_8004D2F8(Instance* instance, void* signal) {
    D_800785CC[((unsigned char*)signal)[4]] = D_800785CC[((unsigned char*)signal)[5]] ^ D_800785CC[((unsigned char*)signal)[6]];
    return 1;
}
s32 func_8004D33C(Instance* instance, void* signal) {
    if (D_800785CC[((unsigned char*)signal)[4]] != 0) {
        if (((int**)signal)[2] != 0) {
            func_8004EBAC(instance, ((int**)signal)[2], 0);
            return 0;
        }
    }
    else if (((int**)signal)[2] == 0) {
        return 0;
    }
    return 1;
}
s32 func_8004D3AC(Instance* instance, void* signal) {
    if (D_800785CC[((unsigned char*)signal)[4]] == 0) {
        if (((int**)signal)[2] != 0) {
            func_8004EBAC(instance, ((int**)signal)[2], 0);
            return 0;
        }
    }
    else if (((int**)signal)[2] == 0) {
        return 0;
    }
    return 1;
}
s32 func_8004D41C(Instance* instance, void* signal)
{
    func_8004EBAC(instance, ((void**)signal)[1] + 4, 0);
    return 1;
}
s32 func_8004D444(Instance* instance, void* signal) {
    instance->offset = *(SVector*)&(((short*)signal)[2]);
    return 1;
}
s32 func_8004D46C(Instance* instance, void* signal) {
    D_800785CC[((unsigned char*)signal)[4]] = D_800785CC[((unsigned char*)signal)[5]] + D_800785CC[((unsigned char*)signal)[6]];
    return 1;
}
s32 func_8004D4B0(Instance* instance, void* signal) {
    D_800785CC[((unsigned char*)signal)[4]] = D_800785CC[((unsigned char*)signal)[5]] - D_800785CC[((unsigned char*)signal)[6]];
    return 1;
}
s32 func_8004D4F4(Instance* instance, void* signal) {
    func_8004EBAC(instance, ((int**)signal)[1], 0);
    return 0;
}
s32 func_8004D51C(Instance* instance, void* signal) {
    return 1;
}
s32 func_8004D524(Instance* instance, void* signal) {
    return 0;
}
s32 func_8004D52C(Instance* instance, void* signal)
{
    func_8004EBAC(instance, ((void**)signal)[1], 0);
    return 1;
}
s32 func_8004D554(Instance* instance, void* signal)
{
    ((int*)D_8006FCC8)[0x4C08/4] |= 0x90;
    return 1;
}
s32 func_8004D578(Instance* instance, void* signal)
{
    ((int*)D_8006FCC8)[0x4C08/4] &= ~0x80;
    ((int*)D_8006FCC8)[0x4C08/4] &= ~0x10;
    return 1;
}
extern void func_8004D5A4(void);
s32 func_8004D70C(Instance* instance, void* signal) {
    void* signal1 = ((void**)signal)[1];
    void* signal3 = &((void**)signal)[3];
}
s32 func_8004D740(Instance* instance, void* signal) {
    func_80027468();
    return 1;
}
s32 func_8004D760(Instance* instance, void* signal) {
    func_80023828(D_8006FCC8->player, D_8006FCC8, signal + 4 );
    return 1;
}
typedef struct
{
    short a;
    short b;
    int c;
    int d;
} func_8004D83C_t_1;
extern func_8004D83C_t_1 D_800EB9B0[];
s32 func_8004D83C(Instance* instance, void* signal) {
    int temp_a0;
    int temp_a2;
    short temp_v2;
    short temp_v0;
    temp_v0 = ((short*)signal)[2];
    temp_a0 = ((int*)signal)[2];
    temp_a2 = ((int*)signal)[3];
    temp_v2 = ((short*)signal)[3];
    if (temp_v0 < 0x10U) {
        (D_800EB9B0)[temp_v0].a = temp_v2;
        if (temp_a0 != 0) {
            (D_800EB9B0)[temp_v0].c = temp_a0 + 4;
        }
        if (temp_a2 != 0) {
            (D_800EB9B0)[temp_v0].d = temp_a2 + 4;
        }
    }
    return 1;
}
extern int D_800EB9B4[];
extern int D_800EB9B8[];
s32 func_8004D8A8(Instance* instance, void* signal) {
    int i = ((short*)signal)[2] * 3;
    D_800EB9B4[i] = 0;
    D_800EB9B8[i] = 0;
    return 1;
}
s32 func_8004D8DC(Instance* instance, void* signal) {
    if (((int*)signal)[1] == 0xFFFF) {
        ((char*)D_8006FCC8)[0x4C60] = 1;
    } else if (((int*)signal)[1] == 0xFFFE) {
        func_800331DC();
        ((char*)D_8006FCC8)[0x4C60] = 0;
    } else {
        func_80050980(((int*)signal)[1]);
    }
    return 1;
}
s32 func_8004D944(Instance* instance, void* signal) {
    func_80033334(((int*)signal)[1]);
    return 1;
}
s32 func_8004D968(Instance* instance, void* signal)
{
    int sp10[5];
    sp10[1] = ((int*)signal)[0];
    sp10[2] = ((int*)signal)[1];
    sp10[3] = ((int*)signal)[2];
    func_80050854(instance, &sp10);
    return 1;
}
s32 func_8004DA48(Instance* instance, void* signal) {
    return 1;
}
s32 func_8004DA50(Instance* instance, void* signal) {
    return 1;
}
s32 func_8004DA58(Instance* instance, void* signal) {
    return 1;
}
s32 func_8004DA60(Instance* instance, void* signal) {
    int length;
    int index;
    Intro** ptr;
    length = ((int**)signal)[1][0];
    ptr = &(((Intro***)signal)[1][1]);
    for (index = 0; index < length; ++index) {
        ptr[index]->flags |= 0x80;
    }
    return 1;
}
s32 func_8004DAB0(Instance* instance, void* signal) {
    int length;
    int index;
    Intro** ptr;
    length = ((int**)signal)[1][0];
    ptr = &(((Intro***)signal)[1][1]);
    for (index = 0; index < length; ++index) {
        ptr[index]->flags &= ~0x80;
    }
    return 1;
}
s32 func_8004E21C(Instance* instance, void* signal) {
    switch (((int*)signal)[1]) {
    case 0:
        if (((int**)signal)[2] != 0) {
            D_8006FCC8->camera->spline00 = ((Intro**)signal)[2]->multiSpline;
        } else {
            D_8006FCC8->camera->spline00 = 0;
        }
        break;
    case 1:
        if (((int**)signal)[2] != 0) {
            D_8006FCC8->camera->spline01 = ((Intro**)signal)[2]->multiSpline;
        } else {
            D_8006FCC8->camera->spline01 = 0;
        }
        break;
    }
    return 1;
}
s32 func_8004E2D8(Instance* instance, void* signal) {
    ((short*)D_8006FCC8)[0x98/2] = (u16) ((short*)signal)[3];
    ((short*)D_8006FCC8)[0x9A/2] = abs(((short*)signal)[3]);
    ((short*)D_8006FCC8)[0x9C/2] = (u16) ((short*)signal)[2];
    return 1;
}
s32 func_8004E318(Instance* instance, void* signal) {
    func_80052944(((int*)signal)[1]);
    return 1;
}
s32 func_8004E33C(Instance* instance, void* signal) {
    func_8005294C(((int*)signal)[1]);
    return 1;
}
s32 func_8004E360(Instance* instance, void* signal) {
    func_80052A7C(((int*)signal)[1]);
    return 1;
}
s32 func_8004E384(Instance* instance, void* signal) {
    func_80052AA8(((int*)signal)[1]);
    return 1;
}
s32 func_8004E3A8(Instance* instance, void* signal) {
    func_80052954();
    return 1;
}
s32 func_8004E3C8(Instance* instance, void* signal) {
    func_80052F58();
    return 1;
}
s32 func_8004E3E8(Instance* instance, void* signal) {
    func_80052F7C();
    return 1;
}
s32 func_8004E408(Instance* instance, void* signal) {
    if ((((int**)signal)[1] != 0) && (((int**)signal)[1][7] & 8)) {
        if (((int*)signal)[2] != 0) {
            func_8004EBAC(instance, ((int**)signal)[2], 0);
            return 0;
        }
    }
    return 1;
}
s32 func_8004E468(Instance* instance, void* signal) {
    if ((((Intro**)signal)[2] == 0) || (((Intro**)signal)[2]->instance != 0)) {
        ((int*)D_8006FCC8)[0x4C48/4] = ((int*)signal)[1];
        ((int*)D_8006FCC8)[0x4C4C/4] = abs(((int*)signal)[1]);
        ((Intro**)D_8006FCC8)[0x4CA8/4] = ((Intro**)signal)[2];
    }
    return 1;
}
s32 func_8004E4C8(Instance* instance, void* signal) {
    instance->offset.x = ((short*)signal)[2] - instance->position.x;
    instance->offset.y = ((short*)signal)[3] - instance->position.y;
    instance->offset.z = ((short*)signal)[4] - instance->position.z;
    ((short*)D_8006FCC8->camera)[3] = 3;
    return 1;
}
s32 func_8004E51C(Instance* instance, void* signal)
{
    D_8006FCC8->level->_54 = ((int*)signal)[1];
    return 1;
}
s32 func_8004E568(Instance* instance, void* signal) {
    ((int**)signal)[1][1] = ((int*)signal)[2];
    return 1;
}
s32 func_8004E580(Instance* instance, void* signal) {
    func_80039688(((char*)signal)[4], ((char*)signal)[5], ((char*)signal)[6], D_8006FCC8);
    return 1;
}
s32 func_8004E768(Instance* instance, void* signal) {
    if (D_800785CC[((unsigned char*)signal)[4]] != 0 && ((int**)signal)[2] != 0) {
        func_8004EBAC(instance, ((int**)signal)[2], 0);
        return 0;
    }
    return 1;
}
s32 func_8004E7C8(Instance* instance, void* signal) {
    if (D_800785CC[((unsigned char*)signal)[4]] == 0 && ((int**)signal)[2] != 0) {
        func_8004EBAC(instance, ((int**)signal)[2], 0);
        return 0;
    }
    return 1;
}
typedef struct
{
    short a, b;
    int c;
    int d;
} SIGNAL_Print_t;
extern SIGNAL_Print_t D_800E9788[];
s32 func_8004E828(Instance* instance, void* signal) {
    int i;
    for (i = 0; i < 5; ++i) {
        if (D_800E9788[i].d == 0) {
            D_800E9788[i].c = ((short*)signal)[0xA/2];
            D_800785CC[((short*)signal)[0xA/2]] = ((short*)signal)[0x8/2];
            D_800E9788[i].a = ((short*)signal)[0x4/2];
            D_800E9788[i].b = ((short*)signal)[0x6/2];
            D_800E9788[i].d = ((int*)signal)[0xC/4];
        }
    }
    return 1;
}
extern short D_8007865C;
s32 func_8004E8BC(Instance* instance, void* signal) {
    D_8007865C = 1;
    return 1;
}
s32 func_8004E8D0(Instance* instance, void* signal) {
    Instance* inst;
    Intro* intro = ((Intro**)signal)[1];
    if (intro != 0) {
        intro->flags |= 0x2000;
        inst = ((Intro**)signal)[1]->instance;
        if (inst != 0) {
            inst->flags = (s32) (inst->flags | 0x400);
        }
    }
    return 1;
}
s32 func_8004E920(Instance* instance, void* signal) {
    Intro* intro = ((Intro**)signal)[1];
    if (intro) {
        Instance* inst = intro->instance;
        intro->flags &= ~0x2000;
        if (inst) {
            inst->flags &= ~0x400;
        }
    }
    return 1;
}
s32 func_8004E95C(Instance* instance, void* signal) {
    int temp_v1 = ((int*)signal)[1];
    if ((temp_v1 != 0) && (temp_v1 == 1)) {
        func_8015E228();
    } else {
        func_8002AE40();
    }
    return 1;
}
extern int D_8015EE24;
s32 func_8004E9A8(Instance* instance, void* signal) {
    D_8015EE24 = ((int*)signal)[1];
    return 1;
}
extern int D_8015EE28;
s32 func_8004E9BC(Instance* instance, void* signal) {
    D_8015EE28 = ((int*)signal)[1];
    return 1;
}
extern int D_8015EE2C;
s32 func_8004E9D0(Instance* instance, void* signal) {
    D_8015EE2C = ((int*)signal)[1];
    return 1;
}
extern int D_8015EE30;
s32 func_8004E9E4(Instance* instance, void* signal) {
    D_8015EE30 = ((int*)signal)[1];
    return 1;
}
s32 func_8004E9F8(Instance* instance, void* signal) {
    Instance* inst;
    Intro* intro;
    intro = ((Intro**)signal)[2];
    if (intro != 0) {
        inst = intro->instance;
        if (inst != 0) {
        inst->work9 = ((int*)signal)[1];
        }
    }
    return 1;
}
s32 func_8004EA2C(Instance* instance, void* signal) {
    Instance* temp_v0;
    short* temp_v1;
    temp_v0 = D_8006FCC8->player;
    temp_v1 = (short*)temp_v0->data;
    temp_v0->rotation.z = 0;
    temp_v1[0x82/2] = 0;
    temp_v1[0x84/2] = 0;
    return 1;
}
void func_8004EA58(Instance* instance, BaseSignal* signal, int numSignals, int arg3) {
    int s4, s3;
    int v0;
    int s2 = 0;
    BaseSignal* baseSignal = signal;
    if (arg3 == 1U || arg3 == 0)
        s2 = 1;
    else if (*(int*)(arg3+16) >= 2U)
        return;
    if (numSignals == 0)
        return;
    s4 = 0x80000000;
    s3 = 0x7FFFFFFF;
    while (!((D_80078664[signal->id].onlyPlayer == 0 || instance == D_8006CFA0 || s2 != 0)
        && ((D_8006FCC8->gameFlags & 0x40) == 0 || ((signal->id & s4) == 0))
        && (D_80078664[(signal->id & s3)].func(instance, signal) == 0)))
    {
        v0 = (D_80078664[signal->id].length + 1);
        signal += v0;
    }
}
void func_8004EBAC(Instance* instance, void* signal, int arg2) {
    func_8004EA58(instance, signal, 1, arg2);
}
typedef struct
{
    int* ptr;
    int value;
} func_8004EBD0_t;
int func_8004EBD0(func_8004EBD0_t* arg0) {
    if (arg0 == 0)
        return;
    while (arg0->ptr != 0)
    {
        *arg0->ptr = arg0->value;
        arg0++;
    }
}
