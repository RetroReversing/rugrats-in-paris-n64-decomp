extern void func_8004EEE0(s32, s32, s32, s32, s32, s32);
/* Writes size bytes from buffer to memory-card file fileNo, starting at offset 0. */ void writeMemCardFile(s32 pfs, s32 fileNo, s32 buffer, s32 size) {
    func_8004EEE0(pfs, fileNo, 1, 0, size, buffer);
}
