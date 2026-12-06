#include "decompdecomp_sync_336c6f7cbfdac4c19d77.h"
#line 1 "func.c"
typedef struct
{
      u8 dummy;
      u8 txsize;
      u8 rxsize;
      u8 cmd;
      u8 typeh;
      u8 typel;
      u8 status;
      u8 dummy1;
} __OSContRequesFormat;

typedef struct {
    u16 type;
    u8  status;
    u8  errno;
} OSContStatus;

extern u8 gContPifRam[];
extern u8 gContCount;

/* Decodes each controller's response from the PIF RAM into its OSContStatus and returns a bitmask of the controllers that answered without error. */
/* Decodes each controller's response from PIF RAM into its OSContStatus and writes a bitmask of the controllers that answered without error to connectedMask. */ void func_8004B52C(u8 *connectedMask, OSContStatus *status)
{
    u8 *ptr;
    __OSContRequesFormat requestformat;
    int i;
    u8 bits = 0;

    ptr = gContPifRam;

    for (i = 0; i < gContCount; i++, ptr += sizeof(requestformat), status++) {
        requestformat = *((__OSContRequesFormat *)ptr);
        status->errno = ((requestformat.rxsize & 0xC0) >> 4);

        if (status->errno != 0) {
            continue;
        }

        status->type = (requestformat.typel << 8) | requestformat.typeh;
        status->status = requestformat.status;
        bits |= (1 << i);
    }
    *connectedMask = bits;
}

