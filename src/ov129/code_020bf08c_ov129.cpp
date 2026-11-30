#include "ov129/code_020bf08c_ov129.h"
#include "main/code_0200da60.h"

inline UnkStruct_02039208::UnkStruct_02039208() {}

void UnkStruct_020bf710::func_ov129_020bf08c() {
    if (mUnk_28.mUnk_08 < 0) {
        func_ov129_020bed5c();
        func_ov129_020be8e0();
        return;
    }
    if (mUnk_64.mUnk_a0 == func_0205a70c((Unk0205a70c *) data_ov129_02121a34.mUnk_4, 0)) {
        if (mUnk_64.mUnk_90.func_0201fd1c(12) != 0 || mUnk_64.mUnk_90.func_0201fd1c(24) != 0) {
            func_ov129_020b9ca8(324, mUnk_18.mUnk_04);
        }
    }
    if (mUnk_18.mUnk_04 < -442368 && mUnk_28.mUnk_04 < 0) {
        mUnk_28.mUnk_04 = -(s32) (((s64) mUnk_28.mUnk_04 * 3328 + 0x800) >> 12);
        if (mUnk_28.mUnk_08 > 0) {
            mUnk_5c = 2;
            mUnk_64.func_ov130_021251b0(*data_ov129_02118828[mUnk_5c], 0, 0x40000000, 2048, 0);
            mUnk_64.mUnk_90.mUnk_04 = 0;
        }
    } else if (mUnk_18.mUnk_04 > 442368 && mUnk_28.mUnk_04 > 0) {
        mUnk_28.mUnk_04 = -(s32) (((s64) mUnk_28.mUnk_04 * 3328 + 0x800) >> 12);
        if (mUnk_28.mUnk_08 > 0) {
            mUnk_5c = 2;
            mUnk_64.func_ov130_021251b0(*data_ov129_02118828[mUnk_5c], 0, 0x40000000, 2048, 0);
            mUnk_64.mUnk_90.mUnk_04 = 0;
        }
    } else if (mUnk_14 == 1) {
        mUnk_14 = 0;
        mUnk_28.mUnk_08 = data_ov129_02118744;
        func_ov129_020befc0();
        return;
    } else if (mUnk_14 == 2) {
        mUnk_14 = 0;
        func_ov129_020be80c();
        return;
    } else if (mUnk_14 == 3) {
        func_ov129_020be660();
        return;
    } else if (mUnk_14 == 4) {
        func_ov129_020be5e8();
        return;
    }
    if (mUnk_28.mUnk_04 > 0) {
        func_02043604(&mUnk_38.mUnk_06, 10240, 2, 4096);
    } else {
        func_02043604(&mUnk_38.mUnk_06, -10240, 2, 4096);
    }
}

void UnkStruct_020bf710::func_ov129_020bf300() {
    mUnk_4c = data_ov129_021187e8;
}

void UnkStruct_020bf710::func_ov129_020bf31c() {
    if (func_0204354c(&mUnk_44, 0, 1) == 0) {
        mUnk_18.mUnk_08 = 0;
        return;
    }
    mUnk_47 = 1;
    mUnk_18.mUnk_08 = 0;
    mUnk_28.mUnk_04 = mUnk_28.mUnk_04 << 1;
    mUnk_28.mUnk_08 = data_ov129_02118750;
    mUnk_14 = 0;
    func_ov129_020befc0();
}

void UnkStruct_020bf710::func_ov129_020bf380(s32 a) {
    mUnk_44 = a;
    mUnk_4c = data_ov129_021187d8;
}

void UnkStruct_020bf710::func_ov129_020bf3a0() {
    mUnk_18.mUnk_08 = 0;
}

void UnkStruct_020bf710::func_ov129_020bf3ac() {
    mUnk_47 = 0;
    mUnk_18.mUnk_08 = 0;
    mUnk_4c = data_ov129_021187d0;
}

void UnkStruct_020bf710::func_ov129_020bf3d4() {
    mUnk_44 = mUnk_44 - 1;
    if (mUnk_44 == 0) {
        mUnk_47 = 1;
        mUnk_18.mUnk_08 = data_ov129_02118760;
        mUnk_18.mUnk_04 = (func_0200e6a4() - 2048) * 192;
        mUnk_28.mUnk_08 = 0;
        s32 v1 = data_ov129_02118764;
        s32 v2 = ((s32) func_0200e6a4() - 2048) << 1;
        mUnk_28.mUnk_04 = (s32) (((s64) v2 * v1 + 0x800) >> 12);
        mUnk_64.func_ov130_021251b0(data_ov129_02121a10, 0, 0x40000000, 2048, 0);
        if (data_ov129_021219d8 != 0) {
            func_ov129_020bf3ac();
        } else {
            func_ov129_020bed5c();
        }
    } else {
        mUnk_18.mUnk_08 = data_ov129_02118760;
        mUnk_28.mUnk_08 = 0;
    }
}

void UnkStruct_020bf710::func_ov129_020bf4d4() {
    if (data_ov129_021219d8 != 0) {
        func_ov129_020bf3ac();
        return;
    }
    mUnk_44 = 60;
    mUnk_47 = 0;
    mUnk_18.mUnk_08 = data_ov129_02118760;
    mUnk_28.mUnk_08 = 0;
    mUnk_64.func_ov130_021251b0(data_ov129_02121a10, 0, 0x40000000, 2048, 0);
    mUnk_4c = data_ov129_02118820;
}

BOOL UnkStruct_020bf710::func_ov129_020bf568(s32 a) {
    mUnk_58 = a;
    switch (mUnk_58) {
        case 0:
            mUnk_54 = &data_ov129_02121a2c;
            break;
        default:
            mUnk_54 = &data_ov129_02121a54;
            break;
    }
    data_ov129_02121a00 = func_ov130_021249cc(&data_ov129_02121a24);
    data_ov129_02121a0c = func_ov130_021249cc(&data_ov129_02121a44);
    data_ov129_02121a04 = func_ov130_021249cc(&data_ov129_02121a34);
    data_ov129_02121a10 = func_ov130_021249cc(&data_ov129_02121a3c);
    data_ov129_02121a14 = func_ov130_021249cc(&data_ov129_02121a4c);
    data_ov129_021219f0 = func_ov130_021249cc(&data_ov129_02121a5c);
    data_ov129_02121a18 = func_ov130_021249cc(&data_ov129_02121a64);
    mUnk_64.func_ov130_021252a4(func_ov130_02124a00(mUnk_54), data_ov129_02121a04, 0, 0, 0);
    mUnk_5c = 0;
    if (data_ov129_021214c4 != 0) {
        ((UnkStruct_ov129_0209ce28D *) data_ov129_021214c4)->func_ov127_0209ce28((Vec3 *) &mUnk_18.mUnk_04, &mUnk_48);
    }
    BOOL v1 = data_0208b61c->mUnk_0c == 360;
    if (v1) {
        func_0205a010(mUnk_64.mUnk_58, 0x7fff);
        func_02059fd0(mUnk_64.mUnk_58, 528);
    }
    mUnk_64.func_ov130_021251b0(data_ov129_02121a00, 0, 0x40000000, 2048, 0);
    func_ov129_020bf3ac();
    return 1;
}

UnkStruct_020bf710::~UnkStruct_020bf710() {
    if (mUnk_54 != 0) {
        func_0204430c(mUnk_54);
        mUnk_54 = 0;
        func_0204430c(&data_ov129_02121a24);
        func_0204430c(&data_ov129_02121a44);
        func_0204430c(&data_ov129_02121a34);
        func_0204430c(&data_ov129_02121a3c);
        func_0204430c(&data_ov129_02121a4c);
        func_0204430c(&data_ov129_02121a5c);
        func_0204430c(&data_ov129_02121a64);
        data_ov129_02121a00 = 0;
        data_ov129_02121a0c = 0;
        data_ov129_02121a10 = 0;
        data_ov129_02121a14 = 0;
        data_ov129_021219f0 = 0;
        data_ov129_02121a18 = 0;
    }
}

UnkStruct_020bf710::UnkStruct_020bf710() : mUnk_54(0) {}
