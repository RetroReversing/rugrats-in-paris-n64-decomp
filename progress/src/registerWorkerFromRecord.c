/* identical to registerWorkerFromRecord in HYDRO THUNDER (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8002B198 in TARZAN (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80092A28 in TWINE (local match library) (matched), with its names changed by decompdecomp */
extern s32 func_80096A70(s32, s32);
extern f64 func_800AA8B0(f64, f64);
extern void registerWorkerEntry(s32, void *, s32);
extern void (*gDataBankFree)(void);
s32 func_80096DFC(s32 x) { return func_80096A70(x, x + 340) & 0xffff; }
f32 func_80082A4C(f32 x, f32 y) { return func_800AA8B0(x, y); }
/* Registers a worker with the id in x, taking its size from the u16 at record and its payload from record+2. */ void registerWorkerFromRecord(s32 x, u16 *record) { registerWorkerEntry(x & 0xffff, record + 2, *record); }
void stream_call_prev_handler(void) { gDataBankFree(); }
