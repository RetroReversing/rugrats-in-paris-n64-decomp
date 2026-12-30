# SDK and libraries

The code this game didn't write itself.

## Libraries by their code

Code that came with the console's SDK or another library, not written for this game.

| Library | Version | Functions | Code |
| --- | --- | --- | --- |
| libultra |  | 61: [\_\_osDevMgrMain](../progress/src/__osDevMgrMain.c "[[__osDevMgrMain]]"), [osPiStartDma](../progress/src/osPiStartDma.c "[[osPiStartDma]]"), [osAiSetNextBuffer](../progress/src/osAiSetNextBuffer.c "[[osAiSetNextBuffer]]"), [osContStartQuery](../progress/src/osContStartQuery.c "[[osContStartQuery]]"), [osContGetQuery](../progress/src/osContGetQuery.c "[[osContGetQuery]]"), … | 16,976 bytes |
| decompals/ultralib e24c836796df |  | 24: `__osDisableInt`, `osAiSetFrequency`, `osContInit`, `osSetEventMesg`, `osSetTimer`, … | 8,504 bytes |
| libultra handwritten assembly | libultra 2.0I–2.0L | 10: `__osRestoreInt`, `__osProbeTLB`, `__osGetCause`, `osGetCount`, `__osGetSR`, … | 448 bytes |
| LIB 2.0H / LIBGULTR.A / sha256:a208d80b8f279749e2aa2b155bbd9ccbb101e9f5175787dbaf10b0d372fd7413 |  | 7: `osContSetCh`, `guLookAt`, `strchr`, `osStopThread`, `osGetTime`, … | 1,836 bytes |
| libultra C library | libultra 2.0J–2.0L | 5: `memcpy`, `osDpGetCounters`, `__osPfsReleasePages`, `__osSumcalc`, `__osIdCheckSum` | 340 bytes |
| libultra handwritten assembly | libultra 2.0K–2.0L | 3: `guMtxIdent`, `guMtxIdentF`, `__osSetWatchLo` | 164 bytes |
| KMC handwritten runtime | KMC libgcc 64-bit divide | 3: `func_80055818`, `func_80055914`, `func_80055B50` | 476 bytes |
| libultra 2.0D |  | 2: `__osEPiRawStartDma`, `__osEnqueueAndYield` | 756 bytes |
| n64-runtime-assembly 1 |  | 2: `doubleToFixedBits`, `func_80055CD0` | 532 bytes |
| libultra 2.0H / LIBGULTRA_ROM.A / sha256:57ddc0a4d24548bbf301ad8bb9de60a69e9e79f84fc1024d8e634cac5c048629 |  | 1: `osCreatePiManager` | 400 bytes |
| libultra handwritten assembly | scheduled data cache invalidation | 1: `osInvalDCache` | 176 bytes |
| libultra handwritten assembly | scheduled instruction cache invalidation | 1: `osInvalICache` | 116 bytes |
| libultra handwritten assembly | scheduled data cache writeback | 1: `osWritebackDCache` | 116 bytes |
| libultra handwritten assembly | whole data cache writeback | 1: `osWritebackDCacheAll` | 40 bytes |
| libultra handwritten assembly | period and modern GNU assemblers | 1: `bzero` | 160 bytes |
| libultra C library | libultra 2.0K–2.0L | 1: `strlen` | 36 bytes |
| libultra handwritten assembly | scheduled MGU fixed-point packer | 1: `guMtxF2L` | 100 bytes |
| libultra handwritten assembly | scheduler priority enqueue | 1: `__osEnqueueThread` | 72 bytes |
| libultra handwritten assembly | scheduler queue pop | 1: `__osPopThread` | 16 bytes |
| libultra handwritten assembly | period GNU assembler: move -> addu | 1: `bcmp` | 272 bytes |
| libultra handwritten assembly | overlap-aware scheduled copy | 1: `bcopy` | 796 bytes |
| libc |  | 1: [strcpy](../progress/src/strcpy.c "[[strcpy]]") | 200 bytes |

## Libraries that name themselves

Found by the version or copyright line they leave in the game. That proves the library is linked, not which functions are its.

None recognised.

## Library functions

| Address | Function | SDK name | Library | What it does | Recognised by |
| --- | --- | --- | --- | --- | --- |
| `0x8004A400` | `__osDisableInt` | `__osDisableInt` | decompals/ultralib e24c836796df | Disables interrupts and returns the previous interrupt state. | Exact bytes |
| `0x8004A470` | `__osRestoreInt` | `__osRestoreInt` | libultra handwritten assembly |  | Exact bytes |
| `0x8004A490` | `osCreatePiManager` | `osCreatePiManager` | libultra 2.0H / LIBGULTRA_ROM.A / sha256:57ddc0a4d24548bbf301ad8bb9de60a69e9e79f84fc1024d8e634cac5c048629 | Creates and starts the PI manager thread that serialises cartridge DMA and I/O requests sent to its command queue. | Exact bytes |
| `0x8004A620` | `__osEPiRawStartDma` | `__osEPiRawStartDma` | libultra 2.0D | Starts a PI DMA for a device given its handle, setting its bus timings, without locking. | Exact bytes |
| `0x8004A810` | [\_\_osDevMgrMain](../progress/src/__osDevMgrMain.c "[[__osDevMgrMain]]") | `__osDevMgrMain` | libultra | The PI/EPI device manager thread: takes I/O requests from its queue and performs the DMA or reads. | Its name |
| `0x8004ACC0` | [osPiStartDma](../progress/src/osPiStartDma.c "[[osPiStartDma]]") | `osPiStartDma` | libultra | Queues a cartridge ROM DMA request with the PI manager; completion is reported to the request's message queue. | Its name |
| `0x8004AD70` | `osAiSetFrequency` | `osAiSetFrequency` | decompals/ultralib e24c836796df | Sets the audio DAC output frequency, returning the rate actually used. | Exact bytes |
| `0x8004AE90` | [osAiSetNextBuffer](../progress/src/osAiSetNextBuffer.c "[[osAiSetNextBuffer]]") | `osAiSetNextBuffer` | libultra | Queues an audio buffer for DMA to the audio interface; returns -1 if the interface is busy. | Its name |
| `0x8004AF30` | `osInvalDCache` | `osInvalDCache` | libultra handwritten assembly | Invalidates the data cache lines covering a memory range, discarding their contents, typically before reading DMA'd data. | Exact bytes |
| `0x8004AFE0` | `osInvalICache` | `osInvalICache` | libultra handwritten assembly | Invalidates the instruction cache lines covering a memory range, used after loading code. | Exact bytes |
| `0x8004B060` | `osWritebackDCache` | `osWritebackDCache` | libultra handwritten assembly | Writes dirty data cache lines covering a memory range back to RDRAM, typically before a DMA reads it. | Exact bytes |
| `0x8004B0E0` | `osWritebackDCacheAll` | `osWritebackDCacheAll` | libultra handwritten assembly | Writes the whole data cache back to RDRAM. | Exact bytes |
| `0x8004B110` | [osContStartQuery](../progress/src/osContStartQuery.c "[[osContStartQuery]]") | `osContStartQuery` | libultra | Starts reading controller status over the serial interface. | Its name |
| `0x8004B190` | [osContGetQuery](../progress/src/osContGetQuery.c "[[osContGetQuery]]") | `osContGetQuery` | libultra | Reads the controller status results after osContStartQuery completes. | Its name |
| `0x8004B1B0` | [osContStartReadData](../progress/src/osContStartReadData.c "[[osContStartReadData]]") | `osContStartReadData` | libultra | Starts reading controller button and stick data over the serial interface. | Its name |
| `0x8004B238` | [osContGetReadData](../progress/src/osContGetReadData.c "[[osContGetReadData]]") | `osContGetReadData` | libultra | Reads the controller button and stick data after osContStartReadData completes. | Its name |
| `0x8004B2D4` | [\_\_osPackReadData](../progress/src/__osPackReadData.c "[[__osPackReadData]]") | `__osPackReadData` | libultra | Builds the joybus command block to read controller buttons and sticks. | Its name |
| `0x8004B390` | `osContInit` | `osContInit` | decompals/ultralib e24c836796df | Initialises the serial interface and controllers, reporting which are present. | Exact bytes |
| `0x8004B5E0` | [\_\_osPackRequestData](../progress/src/__osPackRequestData.c "[[__osPackRequestData]]") | `__osPackRequestData` | libultra | Builds the joybus command block to query controllers' status. | Its name |
| `0x8004B6A0` | `osContSetCh` | `osContSetCh` | LIB 2.0H / LIBGULTR.A / sha256:a208d80b8f279749e2aa2b155bbd9ccbb101e9f5175787dbaf10b0d372fd7413 | Sets how many controller channels are read. | Exact bytes |
| `0x8004B700` | [osVirtualToPhysical](../progress/src/osVirtualToPhysical.c "[[osVirtualToPhysical]]") | `osVirtualToPhysical` | libultra | Converts a virtual address (KSEG0, KSEG1 or TLB-mapped) to a physical address. | Its name |
| `0x8004B8C0` | [guFrustumF](../progress/src/guFrustumF.c "[[guFrustumF]]") | `guFrustumF` | libultra | Builds a floating-point perspective projection matrix from frustum bounds. | Its name |
| `0x8004B9F0` | [guFrustum](../progress/src/guFrustum.c "[[guFrustum]]") | `guFrustum` | libultra | Builds a fixed-point perspective projection matrix from frustum bounds. | Its name |
| `0x8004BB40` | [guLookAtF](../progress/src/guLookAtF.c "[[guLookAtF]]") | `guLookAtF` | libultra | Builds a floating-point viewing matrix from an eye position, look-at point and up vector. | Its name |
| `0x8004BEC0` | `guLookAt` | `guLookAt` | LIB 2.0H / LIBGULTR.A / sha256:a208d80b8f279749e2aa2b155bbd9ccbb101e9f5175787dbaf10b0d372fd7413 | Builds a fixed-point viewing matrix from an eye position, look-at point and up vector. | Exact bytes |
| `0x8004C3F0` | `bzero` | `bzero` | libultra handwritten assembly | Sets a block of memory of the given length to zero. | Exact bytes |
| `0x8004C490` | `strchr` | `strchr` | LIB 2.0H / LIBGULTR.A / sha256:a208d80b8f279749e2aa2b155bbd9ccbb101e9f5175787dbaf10b0d372fd7413 | Returns a pointer to the first occurrence of a character in a string, or NULL. | Exact bytes |
| `0x8004C4D0` | `strlen` | `strlen` | libultra C library | Returns the length of a NUL-terminated string. | Exact bytes |
| `0x8004C4F4` | `memcpy` | `memcpy` | libultra C library | Copies a given number of bytes from source to destination and returns the destination. | Exact bytes |
| `0x8004C550` | [osCreateMesgQueue](../progress/src/osCreateMesgQueue.c "[[osCreateMesgQueue]]") | `osCreateMesgQueue` | libultra | Initialises a message queue over a caller-supplied array of message slots, empty and with no waiting threads. | Its name |
| `0x8004C580` | [osJamMesg](../progress/src/osJamMesg.c "[[osJamMesg]]") | `osJamMesg` | libultra | Puts a message at the front of a message queue, optionally blocking while the queue is full; returns -1 if it would block. | Its name |
| `0x8004C6C0` | [osRecvMesg](../progress/src/osRecvMesg.c "[[osRecvMesg]]") | `osRecvMesg` | libultra | Takes the oldest message from a queue, optionally blocking until one arrives; returns -1 if empty and not blocking. | Its name |
| `0x8004C7F0` | [osSendMesg](../progress/src/osSendMesg.c "[[osSendMesg]]") | `osSendMesg` | libultra | Appends a message to a queue, optionally blocking while it is full, and wakes a waiting receiver; returns -1 if full and not blocking. | Its name |
| `0x8004C920` | `osSetEventMesg` | `osSetEventMesg` | decompals/ultralib e24c836796df | Associates a system event (SP, DP, VI, PI, SI, timer, pre-NMI...) with a message queue and message to send when it occurs. | Exact bytes |
| `0x8004C9E0` | `osDpGetCounters` | `osDpGetCounters` | libultra C library | Reads the RDP clock, command buffer busy, pipe busy and TMEM load counters into an array. | Exact bytes |
| `0x8004CA30` | [osSpTaskLoad](../progress/src/osSpTaskLoad.c "[[osSpTaskLoad]]") | `osSpTaskLoad` | libultra | Loads an RSP task's microcode and task structure into the RSP, ready to run. | Its name |
| `0x8004CC3C` | [osSpTaskStartGo](../progress/src/osSpTaskStartGo.c "[[osSpTaskStartGo]]") | `osSpTaskStartGo` | libultra | Starts the RSP running the loaded task. | Its name |
| `0x8004CC90` | [osSpTaskYielded](../progress/src/osSpTaskYielded.c "[[osSpTaskYielded]]") | `osSpTaskYielded` | libultra | Returns whether the RSP task yielded, marking the task so it can be resumed. | Its name |
| `0x8004CCE0` | [\_\_osSiRawStartDma](../progress/src/__osSiRawStartDma.c "[[__osSiRawStartDma]]") | `__osSiRawStartDma` | libultra | Starts an SI DMA to or from PIF RAM without locking. | Its name |
| `0x8004CDE4` | [\_\_osSiGetAccess](../progress/src/__osSiGetAccess.c "[[__osSiGetAccess]]") | `__osSiGetAccess` | libultra | Waits for exclusive access to the SI. | Its name |
| `0x8004CE50` | [\_\_osSiRelAccess](../progress/src/__osSiRelAccess.c "[[__osSiRelAccess]]") | `__osSiRelAccess` | libultra | Releases exclusive access to the SI. | Its name |
| `0x8004CE80` | [osCreateThread](../progress/src/osCreateThread.c "[[osCreateThread]]") | `osCreateThread` | libultra | Initialises a thread control block with its entry point, argument, stack and priority, leaving it stopped until osStartThread. | Its name |
| `0x8004CF50` | [osGetThreadPri](../progress/src/osGetThreadPri.c "[[osGetThreadPri]]") | `osGetThreadPri` | libultra | Returns the priority of the given thread, or of the running thread when passed NULL. | Its name |
| `0x8004CF70` | [osSetThreadPri](../progress/src/osSetThreadPri.c "[[osSetThreadPri]]") | `osSetThreadPri` | libultra | Changes a thread's priority, rescheduling if a higher-priority thread becomes runnable. | Its name |
| `0x8004D040` | [osStartThread](../progress/src/osStartThread.c "[[osStartThread]]") | `osStartThread` | libultra | Makes a stopped or new thread runnable, switching to it if it has higher priority than the caller. | Its name |
| `0x8004D160` | `osStopThread` | `osStopThread` | LIB 2.0H / LIBGULTR.A / sha256:a208d80b8f279749e2aa2b155bbd9ccbb101e9f5175787dbaf10b0d372fd7413 | Stops a thread, removing it from its queue until osStartThread restarts it. | Exact bytes |
| `0x8004D220` | [\_\_osDequeueThread](../progress/src/__osDequeueThread.c "[[__osDequeueThread]]") | `__osDequeueThread` | libultra | Removes a thread from a thread queue. | Its name |
| `0x8004D260` | [osYieldThread](../progress/src/osYieldThread.c "[[osYieldThread]]") | `osYieldThread` | libultra | Gives up the CPU to other runnable threads of the same priority. | Its name |
| `0x8004D2B0` | `osGetTime` | `osGetTime` | LIB 2.0H / LIBGULTR.A / sha256:a208d80b8f279749e2aa2b155bbd9ccbb101e9f5175787dbaf10b0d372fd7413 | Returns the 64-bit system time in CPU count ticks since the clock was last set. | Exact bytes |
| `0x8004D340` | `osSetTimer` | `osSetTimer` | decompals/ultralib e24c836796df | Starts a one-shot or repeating timer that sends a message to a queue when it expires. | Exact bytes |
| `0x8004D470` | `__osTimerServicesInit` | `__osTimerServicesInit` | LIB 2.0H / LIBGULTR.A / sha256:a208d80b8f279749e2aa2b155bbd9ccbb101e9f5175787dbaf10b0d372fd7413 | Initialises the timer list and counters at boot. | Exact bytes |
| `0x8004D4C4` | [\_\_osTimerInterrupt](../progress/src/__osTimerInterrupt.c "[[__osTimerInterrupt]]") | `__osTimerInterrupt` | libultra | Handles the timer interrupt: fires expired timers and schedules the next. | Its name |
| `0x8004D600` | `__osSetTimerIntr` | `__osSetTimerIntr` | decompals/ultralib e24c836796df | Programs the CPU compare register for the next timer interrupt. | Exact bytes |
| `0x8004D680` | [\_\_osInsertTimer](../progress/src/__osInsertTimer.c "[[__osInsertTimer]]") | `__osInsertTimer` | libultra | Inserts a timer into the timer list sorted by expiry and returns its time. | Its name |
| `0x8004D790` | `__osProbeTLB` | `__osProbeTLB` | libultra handwritten assembly | Looks up a virtual address in the TLB and returns its physical address, or -1. | Exact bytes |
| `0x8004D890` | [osCreateViManager](../progress/src/osCreateViManager.c "[[osCreateViManager]]") | `osCreateViManager` | libultra | Creates and starts the VI manager thread that handles retrace interrupts, framebuffer swaps and VI events. | Its name |
| `0x8004DA30` | [viMgrMain](../progress/src/viMgrMain.c "[[viMgrMain]]") | `viMgrMain` | libultra | The VI manager thread's main loop: on each retrace it applies pending VI changes and sends retrace messages. | Its name |
| `0x8004DBD0` | [osViSetEvent](../progress/src/osViSetEvent.c "[[osViSetEvent]]") | `osViSetEvent` | libultra | Sets the message queue, message and retrace count the VI manager sends retrace notifications with. | Its name |
| `0x8004DC30` | [osViSetMode](../progress/src/osViSetMode.c "[[osViSetMode]]") | `osViSetMode` | libultra | Sets the VI mode (resolution, colour depth, interlacing) applied at the next retrace. | Its name |
| `0x8004DC80` | [osViSetSpecialFeatures](../progress/src/osViSetSpecialFeatures.c "[[osViSetSpecialFeatures]]") | `osViSetSpecialFeatures` | libultra | Turns VI features on or off: gamma, gamma dither, divot filtering and dither filtering. | Its name |
| `0x8004DDF0` | [osViSwapBuffer](../progress/src/osViSwapBuffer.c "[[osViSwapBuffer]]") | `osViSwapBuffer` | libultra | Requests that the VI display the given framebuffer from the next retrace. | Its name |
| `0x8004DE40` | [\_\_osViSwapContext](../progress/src/__osViSwapContext.c "[[__osViSwapContext]]") | `__osViSwapContext` | libultra | Programs the video interface's registers from the next context at retrace. | Its name |
| `0x8004E150` | [osViBlack](../progress/src/osViBlack.c "[[osViBlack]]") | `osViBlack` | libultra | Blanks the screen (or restores it) from the next retrace. | Its name |
| `0x8004E1C0` | `guMtxIdent` | `guMtxIdent` | libultra handwritten assembly | Sets a fixed-point matrix to the identity. | Exact bytes |
| `0x8004E220` | `guMtxIdentF` | `guMtxIdentF` | libultra handwritten assembly | Sets a floating-point matrix to the identity. | Exact bytes |
| `0x8004E280` | `guMtxF2L` | `guMtxF2L` | libultra handwritten assembly | Converts a floating-point matrix to the RSP's fixed-point Mtx format. | Exact bytes |
| `0x8004E300` | `osGbpakInit` | `osGbpakInit` | decompals/ultralib e24c836796df | Initialises the Transfer Pak on a controller port and fills in its file handle. | Exact bytes |
| `0x8004E500` | [\_\_osMotorAccess](../progress/src/__osMotorAccess.c "[[__osMotorAccess]]") | `__osMotorAccess` | libultra | Turns a Rumble Pak's motor on or off. | Its name |
| `0x8004E644` | [osMotorInit](../progress/src/osMotorInit.c "[[osMotorInit]]") | `osMotorInit` | libultra | Initialises the Rumble Pak on a controller port and fills in its handle; returns an error if absent. | Its name |
| `0x8004E890` | `osPfsAllocateFile` | `osPfsAllocateFile` | decompals/ultralib e24c836796df | Creates a Controller Pak note of the given company code, game code, name and size. | Exact bytes |
| `0x8004EB9C` | `__osPfsDeclearPage` | `__osPfsDeclearPage` | decompals/ultralib e24c836796df | Marks a Controller Pak file's pages free. | Exact bytes |
| `0x8004ECC0` | `osPfsDeleteFile` | `osPfsDeleteFile` | decompals/ultralib e24c836796df | Deletes a Controller Pak note and frees its pages. | Exact bytes |
| `0x8004EE6C` | `__osPfsReleasePages` | `__osPfsReleasePages` | libultra C library | Frees a file's pages in the Controller Pak's inode table. | Exact bytes |
| `0x8004EEE0` | `osPfsReadWriteFile` | `osPfsReadWriteFile` | decompals/ultralib e24c836796df | Reads or writes bytes of a Controller Pak note at an offset. | Exact bytes |
| `0x8004F320` | `osPfsFileState` | `osPfsFileState` | decompals/ultralib e24c836796df | Fills a state structure with a Controller Pak note's size, codes and name. | Exact bytes |
| `0x8004F4C0` | `osPfsFindFile` | `osPfsFindFile` | decompals/ultralib e24c836796df | Looks up a Controller Pak note by codes and name and returns its file number. | Exact bytes |
| `0x8004F680` | `osPfsIsPlug` | `osPfsIsPlug` | LIB 2.0H / LIBGULTR.A / sha256:a208d80b8f279749e2aa2b155bbd9ccbb101e9f5175787dbaf10b0d372fd7413 | Returns a bit pattern of which controller ports have a pak inserted. | Exact bytes |
| `0x8004F7FC` | `__osPfsRequestData` | `__osPfsRequestData` | decompals/ultralib e24c836796df | Builds the joybus query for Controller Pak status. | Exact bytes |
| `0x8004F960` | `osPfsFreeBlocks` | `osPfsFreeBlocks` | decompals/ultralib e24c836796df | Returns the number of free bytes on the Controller Pak. | Exact bytes |
| `0x8004FA70` | `osPfsInitPak` | `osPfsInitPak` | decompals/ultralib e24c836796df | Initialises the Controller Pak file system handle; an older entry point used by osPfsInit. | Exact bytes |
| `0x8004FC68` | `__osPfsCheckRamArea` | `__osPfsCheckRamArea` | decompals/ultralib e24c836796df | Tests that a Controller Pak's memory can be written and read back. | Exact bytes |
| `0x8004FD40` | `osPfsRepairId` | `osPfsRepairId` | decompals/ultralib e24c836796df | Repairs a Controller Pak's ID area from its backup copies. | Exact bytes |
| `0x8004FDA0` | `__osPfsGetStatus` | `__osPfsGetStatus` | decompals/ultralib e24c836796df | Returns whether a Controller Pak is inserted in a controller. | Exact bytes |
| `0x8004FE90` | `__osPfsRequestOneChannel` | `__osPfsRequestOneChannel` | decompals/ultralib e24c836796df | Builds the joybus query for one channel's Controller Pak status. | Exact bytes |
| `0x8004FF24` | [\_\_osPfsGetOneChannelData](../progress/src/__osPfsGetOneChannelData.c "[[__osPfsGetOneChannelData]]") | `__osPfsGetOneChannelData` | libultra | Reads one channel's reply from a Controller Pak query. | Its name |
| `0x8004FFB0` | [\_\_osPfsSelectBank](../progress/src/__osPfsSelectBank.c "[[__osPfsSelectBank]]") | `__osPfsSelectBank` | libultra | Selects a Controller Pak memory bank. | Its name |
| `0x80050020` | `__osSumcalc` | `__osSumcalc` | libultra C library | Computes a simple byte sum over a buffer, used for Controller Pak checks. | Exact bytes |
| `0x80050054` | `__osIdCheckSum` | `__osIdCheckSum` | libultra C library | Computes the two checksums of a Controller Pak ID block. | Exact bytes |
| `0x80050098` | [\_\_osRepairPackId](../progress/src/__osRepairPackId.c "[[__osRepairPackId]]") | `__osRepairPackId` | libultra | Rewrites a damaged Controller Pak ID block. | Its name |
| `0x80050384` | [\_\_osCheckPackId](../progress/src/__osCheckPackId.c "[[__osCheckPackId]]") | `__osCheckPackId` | libultra | Checks the Controller Pak ID block's backup copies and repairs bad ones. | Its name |
| `0x800504E8` | [\_\_osGetId](../progress/src/__osGetId.c "[[__osGetId]]") | `__osGetId` | libultra | Reads and validates the Controller Pak's ID block, repairing it if needed. | Its name |
| `0x800506B4` | [\_\_osCheckId](../progress/src/__osCheckId.c "[[__osCheckId]]") | `__osCheckId` | libultra | Verifies a Controller Pak's ID block and its backup copies. | Its name |
| `0x8005076C` | [\_\_osPfsRWInode](../progress/src/__osPfsRWInode.c "[[__osPfsRWInode]]") | `__osPfsRWInode` | libultra | Reads or writes a Controller Pak inode table and its backup. | Its name |
| `0x80050AB0` | `__osContRamRead` | `__osContRamRead` | decompals/ultralib e24c836796df | Reads a 32-byte block from a controller accessory through the joybus, retrying on CRC errors. | Exact bytes |
| `0x80050CA0` | `__osContRamWrite` | `__osContRamWrite` | decompals/ultralib e24c836796df | Writes a 32-byte block to a controller accessory through the joybus, checking its CRC. | Exact bytes |
| `0x80050FE8` | [osInitialize](../progress/src/osInitialize.c "[[osInitialize]]") | `osInitialize` | libultra | Boot-time OS initialisation: sets up exception vectors, the FPU, PI access and boot globals such as osTvType and osMemSize. | Its name |
| `0x8005194C` | `__osEnqueueAndYield` | `__osEnqueueAndYield` | libultra 2.0D | Saves the running thread's context, queues it and dispatches the next thread. | Exact bytes |
| `0x80051A54` | `__osEnqueueThread` | `__osEnqueueThread` | libultra handwritten assembly | Inserts a thread into a queue ordered by priority. | Exact bytes |
| `0x80051A9C` | `__osPopThread` | `__osPopThread` | libultra handwritten assembly |  | Exact bytes |
| `0x80051AB4` | `__osDispatchThread` | `__osDispatchThread` | libultra | Restores the highest-priority ready thread's context and resumes it. | Its name |
| `0x80051CE0` | [\_\_osSetGlobalIntMask](../progress/src/__osSetGlobalIntMask.c "[[__osSetGlobalIntMask]]") | `__osSetGlobalIntMask` | libultra | Sets bits in the global interrupt mask. | Its name |
| `0x80051D20` | [\_\_osResetGlobalIntMask](../progress/src/__osResetGlobalIntMask.c "[[__osResetGlobalIntMask]]") | `__osResetGlobalIntMask` | libultra | Clears bits in the global interrupt mask. | Its name |
| `0x80051E40` | [osPiGetCmdQueue](../progress/src/osPiGetCmdQueue.c "[[osPiGetCmdQueue]]") | `osPiGetCmdQueue` | libultra | Returns the PI manager's command queue, or NULL if the manager has not been created. | Its name |
| `0x80051E60` | [\_\_osEPiRawReadIo](../progress/src/__osEPiRawReadIo.c "[[__osEPiRawReadIo]]") | `__osEPiRawReadIo` | libultra | Reads a 32-bit word from a PI device given its handle, without locking. | Its name |
| `0x80051FD0` | [\_\_osEPiRawWriteIo](../progress/src/__osEPiRawWriteIo.c "[[__osEPiRawWriteIo]]") | `__osEPiRawWriteIo` | libultra | Writes a 32-bit word to a PI device given its handle, without locking. | Its name |
| `0x80052160` | `bcmp` | `bcmp` | libultra handwritten assembly | Compares two byte buffers of a given length, returning zero if they are equal. | Exact bytes |
| `0x80052270` | `bcopy` | `bcopy` | libultra handwritten assembly | Copies a block of bytes from source to destination, handling overlapping buffers. | Exact bytes |
| `0x80052590` | `__osGetCause` | `__osGetCause` | libultra handwritten assembly |  | Exact bytes |
| `0x800525A0` | `osGetCount` | `osGetCount` | libultra handwritten assembly |  | Exact bytes |
| `0x800525B0` | `__osGetSR` | `__osGetSR` | libultra handwritten assembly |  | Exact bytes |
| `0x800525C0` | `__osSetCompare` | `__osSetCompare` | libultra handwritten assembly |  | Exact bytes |
| `0x800525D0` | `__osSetFpcCsr` | `__osSetFpcCsr` | libultra handwritten assembly |  | Exact bytes |
| `0x800525E0` | `__osSetSR` | `__osSetSR` | libultra handwritten assembly |  | Exact bytes |
| `0x800525F0` | `__osSetWatchLo` | `__osSetWatchLo` | libultra handwritten assembly |  | Exact bytes |
| `0x80052640` | [\_\_osSpSetPc](../progress/src/__osSpSetPc.c "[[__osSpSetPc]]") | `__osSpSetPc` | libultra | Sets the RSP's program counter when it is halted. | Its name |
| `0x80052670` | [\_\_osSpRawStartDma](../progress/src/__osSpRawStartDma.c "[[__osSpRawStartDma]]") | `__osSpRawStartDma` | libultra | Starts a DMA between RDRAM and RSP memory. | Its name |
| `0x800527A0` | [\_\_osContAddressCrc](../progress/src/__osContAddressCrc.c "[[__osContAddressCrc]]") | `__osContAddressCrc` | libultra | Computes the 5-bit CRC of a Controller Pak address sent with a read or write. | Its name |
| `0x8005280C` | [\_\_osContDataCrc](../progress/src/__osContDataCrc.c "[[__osContDataCrc]]") | `__osContDataCrc` | libultra | Computes the 8-bit CRC of a 32-byte Controller Pak data block. | Its name |
| `0x80052890` | `osDestroyThread` | `osDestroyThread` | decompals/ultralib e24c836796df | Removes a thread from all scheduler queues so it never runs again; destroying the current thread switches to another. | Exact bytes |
| `0x80052970` | `osMapTLBRdb` | `osMapTLBRdb` | libultra handwritten assembly | Maps a TLB entry over the rdb debug port's address range for host communication. | Exact bytes |
| `0x800529D0` | `osUnmapTLBAll` | `osUnmapTLBAll` | libultra handwritten assembly | Invalidates all TLB entries. | Exact bytes |
| `0x80052A20` | [\_\_osViInit](../progress/src/__osViInit.c "[[__osViInit]]") | `__osViInit` | libultra | Initialises the video interface's contexts and default mode. | Its name |
| `0x80052B40` | [osPfsChecker](../progress/src/osPfsChecker.c "[[osPfsChecker]]") | `osPfsChecker` | libultra | Checks and repairs the Controller Pak file system (inode table and directory) consistency. | Its name |
| `0x80052FA0` | `corrupted_init` | `corrupted_init` | decompals/ultralib e24c836796df |  | Exact bytes |
| `0x800554D0` | [strcpy](../progress/src/strcpy.c "[[strcpy]]") | `strcpy` | libc | Copies a NUL-terminated string to a destination and returns the destination. | Its name |
| `0x80055818` | `func_80055818` | `__udivdi3_by_64` | KMC handwritten runtime |  | Exact bytes |
| `0x80055914` | `func_80055914` | `__udivdi3_by_32` | KMC handwritten runtime |  | Exact bytes |
| `0x80055B50` | `func_80055B50` | `__udivdi3` | KMC handwritten runtime |  | Exact bytes |
| `0x80055BB0` | `doubleToFixedBits` | `f64ToFixed60` | n64-runtime-assembly 1 |  | Exact bytes |
| `0x80055CD0` | `func_80055CD0` | `fixed60ToF64` | n64-runtime-assembly 1 |  | Exact bytes |
