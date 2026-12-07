#include "ov008/code_020dd9f8.h"
#include "main/code_02009560.h"
#include "ov008/code_020d2264.h"
#include "ov011/code_0212d6a0.h"

const s32 data_ov008_020e3fec[2] = {0, 6};
const s32 data_ov008_020e3ff4[2] = {2, 8};
const s32 data_ov008_020e3ffc[2] = {1, 7};
const s8 data_ov008_020e4004[6][2] = {{1, 0}, {0, 0}, {0, 1}, {1, 0}, {0, 0}, {0, 0}};
const Unk020e4010B data_ov008_020e4010[6] = {
    {0x6e3, 9, 0x1000, 0, 10, 0}, {0x6e3, 2, 0x1000, 0, 5, 0},          {0x6e3, 0, 0x1000, 0, 5, 0},
    {0x6e3, 3, 0x1000, 0, 0, 0},  {0x6e3, 4, 0x1000, 0x40000000, 0, 0}, {0x6e3, 5, 0x1000, 0x40000000, 0, 0}};

UnkStruct_020dda80::UnkStruct_020dda80() {}

UnkStruct_020dda80::~UnkStruct_020dda80() {}

BOOL UnkStruct_020dda80::func_ov008_020ddc28(u8 a, s32 b, s32 c) {
    if (mUnk_004.func_ov011_0212db00(a, 0x6e3) == 0) {
        return 0;
    }
    mUnk_3d4 = a;
    switch (b) {
        case 0:
        case 1:
        case 2:
            mUnk_3d6 = b;
            break;
        case 5:
            mUnk_3d6 = 4;
            break;
        default:
            mUnk_3d6 = 0;
            break;
    }
    mUnk_3c8 = data_ov008_020e4004[mUnk_3d6];
    mUnk_3d5 = mUnk_3c8[0];
    mUnk_004.mUnk_3c1 = mUnk_3d5;
    mUnk_004.mUnk_3c3 = mUnk_004.mUnk_3c3 & ~4;
    mUnk_3cc = -1;
    func_ov008_020dda80(c, 0);
    return 1;
}

void UnkStruct_020dda80::func_ov008_020ddbb4(MtxFx43 *a, UnkStruct_02039208 *b) {
    if (mUnk_3d6 == 4) {
        mUnk_004.mUnk_3c3 = mUnk_004.mUnk_3c3 | 0x10;
    } else {
        mUnk_004.mUnk_3c3 = mUnk_004.mUnk_3c3 & ~0x10;
    }
    mUnk_004.func_ov011_0212d154(a, b, mUnk_3c8[1], 0, gMaterialDiffuse, gMaterialAmbient, 0);
}

void UnkStruct_020dda80::func_ov008_020ddb90(s32 a) {
    if (a != 0) {
        return;
    }
    mUnk_004.func_ov011_0212ccf0();
}

void UnkStruct_020dda80::func_ov008_020dda80(s32 a, s32 b) {
    mUnk_3cc = a;
    const Unk020e4010B *v1 = &data_ov008_020e4010[mUnk_3cc];
    s32 v2 = v1->mUnk_04;
    u16 v3;
    if (b == 0) {
        if (v1->mUnk_08 >= 0) {
            v3 = 0;
        } else {
            v3 = (mUnk_004.func_ov011_0212ccac() - 1);
        }
    } else {
        v3 = mUnk_004.func_ov011_0212ccc4();
    }
    switch (mUnk_3cc) {
        case 0:
            if (mUnk_3d5 != 1) {
                v2 = data_ov008_020e3ffc[mUnk_3d4];
            }
            break;
        case 1:
            v2 = data_ov008_020e3ff4[mUnk_3d4];
            break;
        case 2:
            v2 = data_ov008_020e3fec[mUnk_3d4];
            break;
    }
    void *v4 = FindSlotFileData(v1->mUnk_00);
    if (v4 != NULL) {
        void *v5 = func_0205a70c((Unk0205a70c *) v4, v2);
        if (v5 != NULL) {
            mUnk_004.func_ov011_0212ce50((Unk02018e74A *) v5, 0, v1->mUnk_0c, v1->mUnk_08, v3);
        }
    }
    func_ov008_020dd9f8(v1->mUnk_14);
}

void UnkStruct_020dda80::func_ov008_020dd9f8(s32 a) {
    if (mUnk_3d0 == a) {
        return;
    }
    mUnk_3d0 = a;
    u8 v1 = mUnk_3d4;
    const Unk0212f714 *v2 = data_ov011_0212f714[v1] + mUnk_3d0;
    void *v3 = FindSlotFileData(data_ov011_0212e228[v1]);
    if (v3 == NULL) {
        return;
    }
    void *v4 = func_0205a70c((Unk0205a70c *) v3, v2->mUnk_00);
    if (v4 == NULL) {
        return;
    }
    mUnk_004.func_ov011_0212cd64((Unk02018e74A *) v4, v2->mUnk_04, v2->mUnk_08, v2->mUnk_0c);
}
