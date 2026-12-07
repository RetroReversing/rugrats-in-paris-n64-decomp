/* context.h for RUGRATS IN PARIS: shared by every function. Agents grow it with edit_context:
 * add a prototype or struct the moment you work one out, so the next function benefits. */

typedef signed char s8;
typedef unsigned char u8;
typedef signed short s16;
typedef unsigned short u16;
typedef signed int s32;

/* One MIDI player. Only channel (0x63) is named: it picks this player's row (0x86 bytes) in gMidiGlobalControllers. */
typedef struct MidiPlayer {
    u8 pad0[0x63];
    u8 channel;          /* 0x63 */
} MidiPlayer;
typedef unsigned int u32;
typedef signed long long s64;
typedef unsigned long long u64;
typedef float f32;
typedef double f64;
typedef volatile u8 vu8;
typedef volatile u16 vu16;
typedef volatile u32 vu32;
typedef volatile s32 vs32;
typedef int s32_bool;

#define NULL ((void *)0)
#define TRUE 1
#define FALSE 0
#define ARRAY_COUNT(arr) (s32)(sizeof(arr) / sizeof(arr[0]))

/* One voice record in gAudioVoices (0x68 bytes each). Field names are inferred from use in audioVoiceSetup. */
typedef struct VoiceRec {
    s8   state;          /* 0x00 */
    s8   active;         /* 0x01 */
    u16  flags;          /* 0x02 */
    s16  pitch;          /* 0x04 */
    f64  pos;            /* 0x08 */
    s32  posEnd;         /* 0x10 */
    s32  loopEnd;        /* 0x14 */
    s16  pad18[4];       /* 0x18-0x1E */
    s16  gainA, gainB;   /* 0x20, 0x22 */
    f32  gain;           /* 0x24 */
    s16  rate;           /* 0x28 */
    s16  pad2A;          /* 0x2A */
    s32  descStart;      /* 0x2C */
    s32  descCursor;     /* 0x30 */
    s32  descLoopStart;  /* 0x34 */
    s32  descLoopEnd;    /* 0x38 */
    u32  loopRemainder;  /* 0x3C */
    s16  pad40[4];       /* 0x40-0x46 */
    u8   pad48[0x15];    /* 0x48-0x5C */
    u8   descFlags;      /* 0x5D */
} VoiceRec;

/* One block in a heap region's lists. Headers sit 8 bytes before the user pointer. freeList and usedList are sorted by addr. */
typedef struct HeapBlock {
    struct HeapBlock *next;  /* 0x00 */
    u32  addr;               /* 0x04 */
    u32  size;               /* 0x08 */
} HeapBlock;

/* One heap region, linked from gHeapRegions. Only the fields used by heapResizeBlock are named. */
/* One entry in gSlotActiveList or gSlotFreeList (0x14 bytes). slotFindOrAlloc returns value for a key, reusing the entry if the key is already active. */
typedef struct SlotNode {
    struct SlotNode *next;   /* 0x00 */
    struct SlotNode *prev;   /* 0x04 */
    s32  value;              /* 0x08 */
    s32  key;                /* 0x0C */
    u16  inUse;              /* 0x10: 2 while the entry is claimed */
} SlotNode;

/* One sprite record. Only the fields used by updateSpriteFadeLife and the backdrop sprite update are named. */
typedef struct SpriteRec {
    u8   pad0[0x11C];
    f32  life;           /* 0x11C: frames left, counted down each frame */
    f32  depth;          /* 0x120: backdrop depth, clamped to gBackdropDepth */
    u8   pad124[0x2C];
    u8   alpha;          /* 0x150 */
    u8   pad151[0x7];
    u16  flags;          /* 0x158 */
} SpriteRec;

typedef struct HeapRegion {
    struct HeapRegion *next; /* 0x00 */
    HeapBlock *pool;         /* 0x04: spare block headers */
    HeapBlock *freeList;     /* 0x08 */
    HeapBlock *usedList;     /* 0x0C */
    u8   pad10[4];           /* 0x10 */
    u32  start;              /* 0x14 */
    u32  len;                /* 0x18 */
} HeapRegion;

/* One saved menu level. Entry 0 holds the selection to restore; entry 4 links to the parent menu. */
typedef struct MenuFrame {
    s32 selected;            /* 0x00 */
    struct MenuFrame *parent; /* 0x04 */
} MenuFrame;

/* One text item: the string, its alignment flags (0x10 centers on x, 0x40 right-aligns), and its anchor position. */
typedef struct TextItem {
    u8  *text;           /* 0x00 */
    u32  flags;          /* 0x04 */
    s32  x;              /* 0x08 */
    s32  y;              /* 0x0C */
} TextItem;
