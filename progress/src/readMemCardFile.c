extern void func_8004EEE0(s32, s32, s32, s32, s32, s32);
/* Reads size bytes of memory-card file fileNo into buffer, starting at offset 0. */ void readMemCardFile(s32 pfs, s32 fileNo, s32 buffer, s32 size) {
    func_8004EEE0(pfs, fileNo, 0, 0, size, buffer);
}
