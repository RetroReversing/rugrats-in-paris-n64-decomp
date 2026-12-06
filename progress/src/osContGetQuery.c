s32 readContStatus(s32 *, s32);

/* Reads controller status into queryBuf; the connected-pad mask is discarded here. */
void osContGetQuery(void *queryBuf) {
    s32 connectedMask;

    readContStatus(&connectedMask, (s32)queryBuf);
}
