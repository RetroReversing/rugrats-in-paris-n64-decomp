/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
s32 removeWorkerEntry(s32); /* matched callee */
/* Removes a worker entry, using only the low 16 bits of id. */ void removeWorkerEntryId(s32 id) {
    removeWorkerEntry(id & 0xFFFF);
}
