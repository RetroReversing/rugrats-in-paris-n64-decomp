typedef struct { u16 row[27]; } Row27;
extern Row27 gWaypointNextHop[];
/* Returns the u16 at column col of row rowIndex in gWaypointNextHop; arg0 is unused. */ u16 lookupTableEntry(s32 arg0, u16 col, u16 rowIndex) {
    return gWaypointNextHop[rowIndex].row[col];
}
