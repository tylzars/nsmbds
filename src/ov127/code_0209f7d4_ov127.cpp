#include "ov127/code_0209f7d4_ov127.h"

const MtxFx43 data_ov127_020a6ddc = {{{{0x1000, 0, 0}, {0, 0x1000, 0}, {0, 0, 0x1000}, {0, 0, 0}}}};

inline UnkStruct_02039208::UnkStruct_02039208() {}

void UnkStruct_0209ce28::func_ov127_0209f7d4() {
    mUnk_a0.x = 0x1b000;
    mUnk_a0.y = 0x17600;
    mUnk_a0.z = -0x22f00;
    mUnk_ac.x = 0x38000;
    mUnk_ac.y = 0x22500;
    mUnk_ac.z = -0x51200;
    mUnk_c4 = 0xb30;
    func_ov127_0209d094();
}

void UnkStruct_0209f540::func_ov127_0209f828() {
    s32 i;
    for (i = 0; i < 22; i++) {
        mUnk_08[i].mUnk_50 = 0;
    }
    func_ov127_0209f77c();
}

void UnkStruct_0209f540::func_ov127_0209f854() {
    s32 i;
    UnkStruct_02039208 v(0, 0, -0xff8);
    v.func_02045808(0);
    v.func_02045760(0x600);
    NNS_G3dGlbLightVector(0, v.x, v.y, v.z);
    NNS_G3dGlbLightColor(0, 0x7fff);
    func_0205a010(mUnk_13f8.mUnk_58, 0x2bff);
    func_02059fd0(mUnk_13f8.mUnk_58, 0x1211);
    mUnk_13f8.mUnk_60 = data_ov127_020a6ddc;
    mUnk_13f8.func_v3(0);
    for (i = 0; i < 22; i++) {
        if (mUnk_08[i].mUnk_50 != 0) {
            mUnk_08[i].func_ov127_0209f204();
        }
    }
}

void UnkStruct_0209f540::func_ov127_0209f984() {
    s32 i;
    (this->*mUnk_00)();
    mUnk_13f8.mUnk_90.func_0201feb8();
    for (i = 0; i < 22; i++) {
        if (mUnk_08[i].mUnk_50 != 0) {
            mUnk_08[i].func_ov127_0209f240();
        }
    }
}

BOOL UnkStruct_0209f540::func_ov127_0209f9f0() {
    NNSG3dResFileHeader *a = func_ov130_02124a00(&mUnk_14a4);
    Unk0205a70c *b = func_ov130_021249cc(&mUnk_14b4);
    func_ov130_021249cc(&mUnk_14bc);
    func_ov130_021249cc(&mUnk_14c4);
    func_ov130_021249cc(&mUnk_14cc);
    mUnk_13f8.func_ov130_021252a4(a, b, 0, 0, 0);
    func_ov127_0209f77c();
    NNSG3dResFileHeader *c = func_ov130_02124a00(&mUnk_14ac);
    s32 i;
    for (i = 0; i < 22; i++) {
        mUnk_08[i].func_ov127_0209f518(c);
        mUnk_08[i].mUnk_50 = 0;
    }
    return 1;
}

UnkStruct_0209f188::~UnkStruct_0209f188() {}

UnkStruct_0209f540::~UnkStruct_0209f540() {
    func_0204430c(&mUnk_14a4);
    func_0204430c(&mUnk_14ac);
    func_0204430c(&mUnk_14b4);
    func_0204430c(&mUnk_14bc);
    func_0204430c(&mUnk_14c4);
    func_0204430c(&mUnk_14cc);
}

UnkStruct_0209f540::UnkStruct_0209f540()
    : mUnk_14a4(0xcf03), mUnk_14ac(0xcf00), mUnk_14b4(0xcf05), mUnk_14bc(0xcf04), mUnk_14c4(0xcf02), mUnk_14cc(0xcf01) {
}

UnkStruct_0209f188::UnkStruct_0209f188() {}
