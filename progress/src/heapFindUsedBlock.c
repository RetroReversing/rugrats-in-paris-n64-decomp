/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
s32 heapFindBlockAt();

/* Finds the block in blockList whose header matches userPtr (the 8-byte header in front of the user pointer). */ void heapFindUsedBlock(s32 blockList, s32 userPtr) {
    heapFindBlockAt(blockList, userPtr - 8);
}
