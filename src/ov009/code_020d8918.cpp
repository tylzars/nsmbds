#include "ov009/code_020d8918.h"
#include "ov009/unk_types.h"
#include "autoload_3/data_0208b6e8.h"

inline UnkStruct_02039208::UnkStruct_02039208() {}

Unk0204c9a4W data_ov009_020db04c = {{func_ov009_020d8c1c, 0x137, 0x12e}, func_ov009_020d8978};

Unk020d8918Fn data_ov009_020dc188[3] = {
    &UnkStruct_020d8918::func_ov009_020d8a40,
    &UnkStruct_020d8918::func_ov009_020d89c4,
    &UnkStruct_020d8918::func_ov009_020d89c0,
};

UnkStruct_0201325c *func_ov009_020d8c1c(void) {
    return new UnkStruct_020d8918();
}

s32 UnkStruct_020d8918::func_v0() {
    return func_v13(0x40, data_0208b720);
}

void func_ov009_020d8bb8(UnkStruct_020d8918 *a) {
    UnkStruct_020d8918 *v1 = a;
    v1->mUnk_5c.x = 0x81000;
    v1->mUnk_5c.y = -0x80000;
    v1->mUnk_5c.z = 0;
    v1->mUnk_ec.x = 0x800;
    v1->mUnk_ec.y = 0x800;
    v1->mUnk_ec.z = 0x800;
    v1->func_ov009_020d899c(0);
}

s32 UnkStruct_020d8918::func_v15() {
    void *v1 = func_02009cb4(0x5c9);
    return mUnk_120.func_02019948((NNSG3dResFileHeader *) v1, 0, 0) != 0;
}

s32 UnkStruct_020d8918::func_v3() {
    return TRUE;
}

void UnkStruct_020d8918::func_v12() {}

s32 UnkStruct_020d8918::func_v9() {
    if (mUnk_1bc->mUnk_907 != 0) {
        return TRUE;
    }
    if (mUnk_1b8 != 1) {
        return TRUE;
    }
    func_02044814(&data_0208b6e8, mUnk_5c.x, mUnk_5c.y, mUnk_5c.z);
    mUnk_120.mUnk_60 = data_0208b6e8;
    mUnk_120.func_v3(&mUnk_ec);
    return TRUE;
}

s32 UnkStruct_020d8918::func_v6() {
    if (mUnk_1bc->mUnk_906 != 0) {
        return TRUE;
    }
    (this->*mUnk_1b0)();
    return TRUE;
}

void UnkStruct_020d8918::func_ov009_020d8a40() {
    if (mUnk_1bc->mUnk_004 != 0x13) {
        return;
    }
    G2x_SetBlendAlpha_(&reg_G2_BLDCNT, 1, 0xe, 0, 0x1f);
    mUnk_1c0 = 0;
    func_02059ed0(mUnk_120.mUnk_58, 0);
    func_ov009_020d899c(1);
}

void UnkStruct_020d8918::func_ov009_020d89c4() {
    mUnk_1c0 = mUnk_1c0 + 0x100;
    if (mUnk_1c0 >= 0x2000) {
        mUnk_1c0 = 0x1fff;
        if (mUnk_1bc->mUnk_905 == 0) {
            mUnk_1bc->func_ov009_020cd41c(0x16);
        } else {
            mUnk_1bc->func_ov009_020cd41c(0x14);
        }
        mUnk_1bc->mUnk_048.mUnk_78 = 1;
        func_ov009_020d899c(2);
    }
    func_02059ed0(mUnk_120.mUnk_58, mUnk_1c0 >> 8);
}

void UnkStruct_020d8918::func_ov009_020d89c0() {}

void UnkStruct_020d8918::func_ov009_020d899c(s32 a) {
    mUnk_1b8 = a;
    mUnk_1b0 = data_ov009_020dc188[a];
}

BOOL func_ov009_020d8978(void) {
    func_02009c64(0x5c9, 0);
    return TRUE;
}
