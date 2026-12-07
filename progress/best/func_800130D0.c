typedef struct { s16 v[6][2]; } T;
extern T D_80065D80, D_80065D98, D_80065DB0, D_80065DC8, D_80065DE0, D_80065DF8, D_80065E10, D_80065E28;
extern s16 gPlayerCursorIds[];
extern u8 gNumPlayers;

s16 func_800130D0(s16 arg0, s16 arg1) {
    T t0 = D_80065D80;
    T t1 = D_80065D98;
    T t2 = D_80065DB0;
    T t3 = D_80065DC8;
    T t4 = D_80065DE0;
    T t5 = D_80065DF8;
    T t6 = D_80065E10;
    T t7 = D_80065E28;
    s16 i, j, cur;
    s16 v;
    u8 conflict;
    u8 n;

    i = 0;
    cur = gPlayerCursorIds[arg0];
    do {
        switch (arg1) {
        case 0: v = t2.v[cur][i]; break;
        case 1: v = t3.v[cur][i]; break;
        case 2: v = t0.v[cur][i]; break;
        case 3: v = t1.v[cur][i]; break;
        case 4: v = t4.v[cur][i]; break;
        case 5: v = t5.v[cur][i]; break;
        case 6: v = t6.v[cur][i]; break;
        default: v = t7.v[cur][i]; break;
        }
        conflict = 0;
        if (v == -1) break;
        n = gNumPlayers;
        for (j = 0; j < n; j++) {
            if (j != arg0 && gPlayerCursorIds[j] == v) conflict = 1;
        }
        if (!conflict) break;
        i++;
    } while (i < 2);
    if (v == -1) return cur;
    return v;
}
