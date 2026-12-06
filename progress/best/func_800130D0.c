typedef struct { s16 v[12]; } T;
extern T D_80065D80, D_80065D98, D_80065DB0, D_80065DC8, D_80065DE0, D_80065DF8, D_80065E10, D_80065E28;
extern s16 gPlayerCursorIds[];
extern u8 gNumPlayers;

s16 func_800130D0(s16 arg0, s16 arg1) {
    T t[8];
    s16 cur, i, j, v;
    s32 conflict;
    t[0] = D_80065D80; t[1] = D_80065D98; t[2] = D_80065DB0; t[3] = D_80065DC8;
    t[4] = D_80065DE0; t[5] = D_80065DF8; t[6] = D_80065E10; t[7] = D_80065E28;
    cur = gPlayerCursorIds[arg0];
    i = 0;
    do {
        s16 *p;
        switch (arg1) {
        case 0: p = &t[2].v[cur * 2]; break;
        case 1: p = &t[3].v[cur * 2]; break;
        case 2: p = &t[0].v[cur * 2]; break;
        case 3: p = &t[1].v[cur * 2]; break;
        case 4: p = &t[4].v[cur * 2]; break;
        case 5: p = &t[5].v[cur * 2]; break;
        case 6: p = &t[6].v[cur * 2]; break;
        default: p = &t[7].v[cur * 2]; break;
        }
        v = p[i];
        conflict = 0;
        if (v == -1) return cur;
        for (j = 0; j < gNumPlayers; j++) {
            if (j != arg0 && gPlayerCursorIds[j] == v) conflict = 1;
        }
        i++;
        if (!conflict) return v;
    } while (i < 2);
    return v;
}
