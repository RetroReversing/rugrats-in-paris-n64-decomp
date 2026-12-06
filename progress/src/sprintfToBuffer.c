extern char D_8007EA70[];
#ifdef PORT
s32 formatToBuffer(char *, const char *, va_list);
#else
s32 formatToBuffer(char *, s32, s32 *);
#endif
/* sprintf-style formatter: resets the shared print state to write into dst without a limit, formats through formatToBuffer, then NUL-terminates dst. */
void sprintfToBuffer(char *dst, const char *fmt, ...) {
    /* print state: remaining-count = -1 (unbounded), buffer start and cursor = dst */
    *(s32 *)(D_8007EA70+0x6B10)=-1;
    *(char **)(D_8007EA70+0x6B1C)=dst;
    *(char **)(D_8007EA70+0x6B18)=dst;
#ifdef PORT
    {
        va_list ap;
        va_start(ap, fmt);
        dst+=formatToBuffer(dst,fmt,ap);
        va_end(ap);
    }
#else
    {
        s32 *ap;
        ap=(s32 *)__builtin_next_arg(fmt);
        dst+=formatToBuffer(dst,(s32)fmt,ap);
    }
#endif
    *dst=0;
}
