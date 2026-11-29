/* adapted from similar verified C in func_80017598 in GEX: ENTER THE GECKO (matched), with its names changed by decompdecomp */


typedef struct NodeType_s
{
    struct NodeType_s* prev;
    struct NodeType_s* D_800B83A0;
} NodeType;
typedef int(*ListCompareFunc)(NodeType*, NodeType*);
void func_80030090(NodeType *list, NodeType *node);
void func_800300BC(NodeType *node);
NodeType *func_8003012C(NodeType *list);
NodeType* func_80030164(NodeType* list, ListCompareFunc cmp);
int func_800301D4(NodeType* list);
void func_800301FC(NodeType* list, NodeType* node);
typedef struct
{
    short m[3][3];
    long l[3];
} MATRIX;
void func_800158BC(MATRIX* mat, short* quat);
void func_800157BC(MATRIX* mat, short* euler);
void func_80015780(short* quat, short* euler) {
    MATRIX mat;
    func_800158BC(&mat, quat);
    func_800157BC(&mat, euler);
}
int func_80015E80(int* arg0, int arg1) {
    if (arg0 != 0) {
        ((unsigned short*)arg0)[6] |= arg1;
        arg0 = (int*)arg0[1];
        if (arg0 != 0) {
            ((unsigned short*)arg0)[6] |= arg1;
        }
    }
}
int func_80015EC0(NodeType* arg0, int* arg1) {
    *(unsigned short*)((int)arg0 + 0xC) |= 0x10;
    func_800300BC(arg0);
    func_80030090((void*)((int)arg1 + 0x11418), arg0);
}
NodeType* func_80015F14(int* arg0) {
    NodeType* temp_v0;
    temp_v0 = func_8003012C((void*)((int)arg0) + 0x2C08);
    if (temp_v0 != 0) {
        ((int*)temp_v0)[2] = 0;
        func_80030090((void*)((int)arg0 + 0x2C00), temp_v0);
    }
    return temp_v0;
}
void* func_80015F60(void* arg0) {
    void* temp_v0;
    temp_v0 = func_8003012C(arg0 + 0x11418);
    if (temp_v0 != 0) {
        func_80069F50(temp_v0, 0, 0x74);
    }
    return temp_v0;
}
int func_800170E8(int arg0, int arg1, int arg2, int arg3, int arg4, int arg5, int arg6, int arg7, short arg8) {
    func_80016F84(arg0, arg1, arg2, arg3, arg4, arg5, arg6, arg7, 0, arg8);
}
int func_80028AA4(int arg0, int arg1, int arg2, int arg3, int* arg4, int arg5, int arg6) {
    osPfsAllocateFile(arg0, arg1, arg2, arg3, arg4, arg5, arg6);
}
int func_800176E8(int arg0, int arg1, int arg2, short arg3) {
    int var_s0 = 0;
    int temp_v0 = func_80015F14(arg2);
    if (temp_v0 != 0) {
        var_s0 = func_8001788C(arg0, arg1, arg2, arg3, temp_v0);
    }
    return var_s0;
}
void func_80017AB8(short* arg0, short arg1) {
    if (arg0 != 0) {
        arg0[7] = arg1;
        arg0 = ((short**)arg0)[1];
        if (arg0 != 0) {
            arg0[7] = arg1;
        }
    }
}
int func_80017CD8(int* arg0, short arg1, short arg2, short arg3) {
    int temp_v0 = -3;
    if (arg0 != 0) {
        *(short*)((int)arg0 + 0x4C) = arg1;
        *(short*)((int)arg0 + 0x4E) = arg2;
        *(short*)((int)arg0 + 0x50) = arg3;
        *(unsigned short*)((int)arg0 + 0xC) &= temp_v0;
        arg0 = arg0[1];
        if (arg0 != 0) {
            *(short*)((int)arg0 + 0x4C) = arg1;
            *(short*)((int)arg0 + 0x4E) = arg2;
            *(short*)((int)arg0 + 0x50) = arg3;
            *(unsigned short*)((int)arg0 + 0xC) &= temp_v0;
        }
    }
}
int func_80017D28(int* arg0, short arg1, short arg2, short arg3) {
    int temp_v0 = -3;
    if (arg0 != 0) {
        *(short*)((int)arg0 + 0x52) = arg1;
        *(short*)((int)arg0 + 0x54) = arg2;
        *(short*)((int)arg0 + 0x56) = arg3;
        *(unsigned short*)((int)arg0 + 0xC) &= temp_v0;
        (int)arg0 = arg0[1];
        if (arg0 != 0) {
            *(short*)((int)arg0 + 0x52) = arg1;
            *(short*)((int)arg0 + 0x54) = arg2;
            *(short*)((int)arg0 + 0x56) = arg3;
            *(unsigned short*)((int)arg0 + 0xC) &= temp_v0;
        }
    }
}
int func_80017E48(int* arg0, short arg1) {
    if (arg0 != 0) {
        ((short*)arg0)[34] = arg1;
        ((unsigned short*)arg0)[6] |= 0x100;
        arg0 = (int*)arg0[1];
        if (arg0 != 0) {
            ((short*)arg0)[34] = arg1;
            ((unsigned short*)arg0)[6] |= 0x100;
        }
    }
}
int func_8001873C(int* arg0, int* arg1) {
    int* temp_s0;
    int* var_a0;
    if (arg0 != 0) {
        var_a0 = *(int**)((int)arg1 + 0x11414);
        if (var_a0 != 0) {
            do {
                temp_s0 = *(int**)((int)var_a0 + 4);
                if ((*(unsigned short*)((int)var_a0 + 0xC) & 0x20) && (*(int**)((int)var_a0 + 0x4C) == arg0)) {
                    func_80015EC0(var_a0, arg1);
                }
                var_a0 = temp_s0;
            } while (var_a0 != 0);
        }
    }
}
int func_80018DC0(int* arg0, int* arg1, int* arg2) {
    int* temp_v0 = (int*)arg0[11];
    int temp_v1 = temp_v0[311];
    func_80018B60(arg0, arg1, temp_v0[309], temp_v0[310], temp_v1);
}
