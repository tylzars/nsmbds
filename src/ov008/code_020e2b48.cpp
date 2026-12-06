#include "ov008/code_020e1b90.h"
#include "main/code_020204d0.h"
#include "ov008/code_020ddd50.h"
#include "ov008/code_020e0634.h"
#include "ov008/unk_types.h"
#include "code_0205a050.h"

class UnkStruct_020e57e0 {
public:
    UnkStruct_020e57e0();
};

inline UnkStruct_020e57e0::UnkStruct_020e57e0() {}

static UnkStruct_020e57e0 sUnk020e57e0;

u32 data_ov008_020ee32c[5] = {0x4000, 0, 0, 0, 0};
s32 data_ov008_020f1648;
Unk020f164c data_ov008_020f164c[10];

BOOL func_ov008_020e2b48(u8 *a, s32 b, s32 c, u8 d) {
    s32 v1 = data_ov008_020f1648;
    Unk020f164c *v2;
    if (v1 >= 10) {
        return 0;
    }
    v2 = &data_ov008_020f164c[v1];
    v2->mUnk_0c = d;
    v2->mUnk_04 = a;
    data_ov008_020f164c[v1].mUnk_00 = b;
    v2->mUnk_08 = c;
    data_ov008_020f1648 = data_ov008_020f1648 + 1;
    return 1;
}

BOOL func_ov008_020e2ba0(NNSG3dResMdl *a, const char *b, u8 *c, u32 d, u8 *e, s32 f, u32 g, u32 h) {
    Unk020207f4A *v1 = OFFSET_PTR(Unk020207f4A, a, a->mOfsMat);
    NNSG3dResDictEntryHeader *v2;
    Unk020207f4B *v3;
    s32 v4;
    s32 v5;
    BOOL v6;
    s32 v7;
    v7 = func_ov008_020e2a50(a, b);
    v2 = OFFSET_PTR(NNSG3dResDictEntryHeader, &v1->mUnk_04, v1->mUnk_04.mOfsEntry);
    v3 = OFFSET_PTR(Unk020207f4B, v1, *(u32 *) (v2->mData + v2->mSizeUnit * v7));
    v4 = g + v3->func_ov008_020e2a8c();
    v5 = h + v3->func_ov008_020e2a68();
    v6 = 1;
    while (d > data_ov008_020ee32c[0]) {
        v6 = v6 & func_ov008_020e2b48(c, v4, data_ov008_020ee32c[0], 0);
        d = d - data_ov008_020ee32c[0];
        c = c + data_ov008_020ee32c[0];
        v4 = v4 + data_ov008_020ee32c[0];
    }
    v6 = v6 & func_ov008_020e2b48(c, v4, d, 0);
    return v6 & func_ov008_020e2b48(e, v5, f, 1);
}

BOOL func_ov008_020e2c70(void) {
    return data_ov008_020f1648 > 0;
}

void func_ov008_020e2c8c(void) {
    s32 v1 = data_ov008_020f1648;
    Unk020f164c *v2;
    if (v1 <= 0) {
        return;
    }
    v1 = v1 - 1;
    data_ov008_020f1648 = v1;
    v2 = &data_ov008_020f164c[v1];
    switch (v2->mUnk_0c) {
        case 0:
            func_ov008_020e2b14(v2->mUnk_04, v2->mUnk_00, v2->mUnk_08);
            break;
        case 1:
            func_ov008_020e2ae0(v2->mUnk_04, v2->mUnk_00, v2->mUnk_08);
            break;
    }
}

void func_ov008_020e2d0c(void) {
    data_ov008_020f1648 = 0;
}

void func_ov008_020e2d20(void) {
    data_ov008_020f1648 = 0;
}
