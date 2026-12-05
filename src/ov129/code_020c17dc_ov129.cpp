#include "ov129/code_020c17dc_ov129.h"
#include "ov129/data_ov129.h"
#include "autoload_3/data_0208b6e8.h"

const Vec3 data_ov129_02114fdc = {0x2000, 0x2000, 0x2000};

void UnkStruct_020c3294::func_ov129_020c1a78() {
    s32 v1 = mUnk_20.y;
    if (v1 < -1376256 || v1 > 1376256) {
        mUnk_40.y = 0;
        func_ov129_020c30a4();
    }
}

void UnkStruct_020c3294::func_ov129_020c19d4() {
    s32 v1 = mUnk_20.y;
    if ((v1 < 0 || (v1 < 196608 && mUnk_40.y < 0)) && (v1 <= -196608 || mUnk_40.y <= 0)) {
        func_02043464(&mUnk_40.y, mUnk_50, mUnk_68);
    } else {
        func_02043464(&mUnk_40.y, -mUnk_50, mUnk_68);
    }
    if (mUnk_20.y < 0) {
        mUnk_70.mUnk_08 = 0;
    } else {
        mUnk_70.mUnk_08 = -32768;
    }
    mUnk_20.func_ov000_020a0aac_inline(mUnk_40);
}

void UnkStruct_020c3294::func_ov129_020c1968() {
    mUnk_30.x = mUnk_20.x;
    mUnk_30.y = mUnk_20.y;
    mUnk_30.z = mUnk_20.z;
    if (mUnk_94 != 0) {
        (this->*mUnk_94)();
    }
    func_ov129_020c19d4();
    func_ov129_020c190c();
    mUnk_9c.mUnk_90.func_0201feb8();
}

void UnkStruct_020c3294::func_ov129_020c190c() {
    func_02044814(&data_0208b6e8, mUnk_20.x, mUnk_20.y, mUnk_20.z);
    func_02044888(&data_0208b6e8, mUnk_70.mUnk_06);
    func_0204485c(&data_0208b6e8, mUnk_70.mUnk_08);
    mUnk_9c.mUnk_60 = data_0208b6e8;
}

UnkStruct_020391e8 UnkStruct_020c3294::func_ov129_020c18e4() {
    return UnkStruct_020391e8(mUnk_7c << 12, mUnk_7e << 12);
}

void UnkStruct_020c3294::func_ov129_020c1894() {
    if (mUnk_92 == 0) {
        return;
    }
    NNS_G3dMdlSetMdlDiffAll(mUnk_9c.mUnk_58, 32767);
    NNS_G3dMdlSetMdlAmbAll(mUnk_9c.mUnk_58, 17407);
    mUnk_9c.func_v3(&data_ov129_02114fdc);
}

UnkStruct_02039208 *UnkStruct_020c3294::func_v0() {
    return &mUnk_20;
}

UnkStruct_02039208 *UnkStruct_020c3294::func_v1() {
    return &mUnk_30;
}

BOOL UnkStruct_020c3294::func_v3() {
    BOOL v1 = 0;
    BOOL v2 = mUnk_94 != data_ov129_02118914;
    if (v2) {
        BOOL v3 = mUnk_94 != data_ov129_02118974;
        if (v3) {
            v1 = 1;
        }
    }
    return v1;
}

UnkStruct_02039208 *UnkStruct_020c3294::func_v2() {
    return &mUnk_40;
}
