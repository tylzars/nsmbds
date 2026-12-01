#include "ov000/code_020a3cc0.h"
#include "ov010/code_02108bec.h"

BOOL UnkStruct_020a4820::func_ov000_020a3cc0(UnkStruct_020a4820 *a) {
    UnkStruct_020986e0 *b = (UnkStruct_020986e0 *) mUnk_04;
    UnkStruct_020986e0 *c = (UnkStruct_020986e0 *) a->mUnk_04;
    s32 *i = &mUnk_14.mUnk_00;
    s32 *h = &a->mUnk_14.mUnk_00;
    s32 d = i[0] + b->mUnk_5c.x;
    s32 e = h[0] + c->mUnk_5c.x;
    if (d + i[2] < e + h[2]) {
        return FALSE;
    }
    if (d - i[2] > e - h[2]) {
        return FALSE;
    }
    s32 f = i[1] + b->mUnk_5c.y;
    s32 g = h[1] + c->mUnk_5c.y;
    if (f + i[3] < g + h[3]) {
        return FALSE;
    }
    return f - i[3] <= g - h[3];
}

UnkStruct_021284e8 *func_ov000_020a3d68(UnkStruct_020a4820 *a) {
    return (UnkStruct_021284e8 *) func_02020608(a->mUnk_a7);
}

void func_ov000_020a3d78(s32 a) {
    data_ov000_020caacc[0] = data_ov000_020c6efc[a];
    data_ov000_020caacc[1] = func_ov000_020a4344;
    data_ov000_020caacc[2] = func_ov000_020a40a4;
    data_ov000_020caacc[3] = func_ov000_020a3e04;
    data_ov000_020caacc[4] = func_ov000_020a4344;
    data_ov000_020caacc[5] = func_ov000_020a4344;
    data_ov000_020caacc[6] = func_ov000_020a40a4;
    data_ov000_020caacc[7] = func_ov000_020a3e04;
    data_ov000_020caacc[8] = func_ov000_020a4264;
    data_ov000_020caacc[9] = func_ov000_020a4264;
    data_ov000_020caacc[10] = func_ov000_020a4264;
    data_ov000_020caacc[11] = func_ov000_020a4264;
    data_ov000_020caacc[12] = func_ov000_020a3fc4;
    data_ov000_020caacc[13] = func_ov000_020a3fc4;
    data_ov000_020caacc[14] = func_ov000_020a3fc4;
    data_ov000_020caacc[15] = func_ov000_020a3fc4;
}
