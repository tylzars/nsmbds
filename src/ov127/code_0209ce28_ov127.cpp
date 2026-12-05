#include "ov127/code_0209e264_ov127.h"
#include "ov127/code_0209dcac_ov127.h"
#include "ov127/code_0209ce28_ov127.h"
#include "autoload_3/data_0208b6e8.h"
#include "autoload_3/data_0208b584.h"

const Unk020b1a3cB data_ov127_020a6d0c = {0, 0x8000, 0x100000};
const s16 data_ov127_020a6d18[8] = {0x78, 0x1e, 0x1e, 0x78, 0x1e, 0x1e, 0xb4, 0x78};
const char data_ov127_020a6d28[20] = "mat_board";
const char data_ov127_020a6d78[20] = "mat_light";
const char data_ov127_020a6d3c[20] = "mat_light";
const char data_ov127_020a6d8c[20] = "mat_slot";
const char data_ov127_020a6d50[20] = "mat_slot";
const char data_ov127_020a6d64[20] = "mat_board";
const MtxFx43 data_ov127_020a6da0 = {{{{0x1000, 0, 0}, {0, 0x1000, 0}, {0, 0, 0x1000}, {0, 0, 0}}}};
Unk020b1a3cB data_ov127_020b1a5c[3] = {{-0x27000, 0, -0x11000}, {0xc000, 0, -0x11000}, {0x27000, 0, -0x11000}};
Unk020b1a3cB data_ov127_020b1a80[3] = {{0x27000, 0, -0x11000}, {0xc000, 0, -0x11000}, {-0x27000, 0, -0x11000}};
Unk020b1a3cB data_ov127_020b1aa4[4] = {
    {0x27000, 0, -0x34000}, {0xc000, 0, -0x34000}, {-0x4000, 0, -0x11000}, {-0x27000, 0, -0x11000}};
Unk020b1a3cB data_ov127_020b1ad4[4] = {
    {-0x27000, 0, -0x11000}, {-0x4000, 0, -0x11000}, {0xc000, 0, -0x34000}, {0x27000, 0, -0x34000}};
Unk020b1a3cA data_ov127_020b1a3c[4] = {
    {4, data_ov127_020b1aa4}, {4, data_ov127_020b1ad4}, {3, data_ov127_020b1a80}, {3, data_ov127_020b1a5c}};

inline UnkStruct_02039208::UnkStruct_02039208() {}

void UnkStruct_0209dcac::func_ov127_0209e264() {
    if (mUnk_28.mUnk_a0 == func_0205a70c((Unk0205a70c *) mUnk_314.mUnk_04, 0) && mUnk_28.mUnk_90.func_0201fe34()) {
        mUnk_28.func_ov130_02124ca8((Unk0205a70c *) mUnk_31c.mUnk_04, 0, 0, 0, 0x800, 0);
    }
    if (mUnk_28.mUnk_a0 == func_0205a70c((Unk0205a70c *) mUnk_324.mUnk_04, 0) ||
        mUnk_28.mUnk_a0 == func_0205a70c((Unk0205a70c *) mUnk_32c.mUnk_04, 0)) {
        if (!mUnk_28.mUnk_90.func_0201fe34()) {
            return;
        }
        mUnk_2d8 = 0;
        func_ov127_0209e81c();
        return;
    }
    if (mUnk_28.mUnk_a0 == func_0205a70c((Unk0205a70c *) mUnk_31c.mUnk_04, 0)) {
        if (mUnk_28.mUnk_90.func_0201fd1c(0) && !(mUnk_2e2-- > 0)) {
            if (mUnk_24 == 0) {
                mUnk_28.func_ov130_02124ca8((Unk0205a70c *) mUnk_324.mUnk_04, 0, 0, 0x40000000, 0x800, 0);
                if (mUnk_368 != 0) {
                    return;
                }
                func_ov130_021232a8(0xff);
                mUnk_368 = 1;
                return;
            }
            if (mUnk_24 == 2) {
                mUnk_28.func_ov130_02124ca8((Unk0205a70c *) mUnk_32c.mUnk_04, 0, 0, 0x40000000, 0x800, 0);
                if (mUnk_368 != 0) {
                    return;
                }
                func_ov130_021232a8(0xff);
                mUnk_368 = 1;
                return;
            }
            func_ov127_0209e81c();
            return;
        }
        if (mUnk_2d8 == 0) {
            return;
        }
        if (!mUnk_28.mUnk_90.func_0201fd1c(5)) {
            return;
        }
        func_ov130_021232a8(0x106);
        (*mUnk_2d8)++;
        return;
    }
    if (mUnk_28.mUnk_a0 != func_0205a70c((Unk0205a70c *) mUnk_304.mUnk_04, 0)) {
        return;
    }
    if (!mUnk_28.mUnk_90.func_0201fe34()) {
        return;
    }
    mUnk_28.func_ov130_02124ca8((Unk0205a70c *) mUnk_314.mUnk_04, 0, 0, 0x40000000, 0x800, 0);
}

void UnkStruct_0209dcac::func_ov127_0209e4cc(s16 a, s16 *b) {
    mUnk_2e2 = a;
    mUnk_2d8 = b;
    if (func_ov127_0209e7d0() && mUnk_28.mUnk_a0 != func_0205a70c((Unk0205a70c *) mUnk_334.mUnk_04, 0)) {
        mUnk_28.func_ov130_02124ca8((Unk0205a70c *) mUnk_304.mUnk_04, 0, 0, 0x40000000, 0x800, 0);
    } else {
        mUnk_28.func_ov130_02124ca8((Unk0205a70c *) mUnk_314.mUnk_04, 0, 0, 0x40000000, 0x800, 0);
    }
    mUnk_00 = data_ov127_020b19cc;
}

void UnkStruct_0209dcac::func_ov127_0209e57c() {
    if (mUnk_364 == 0) {
        func_ov130_021232a8(0xfe);
        mUnk_364 = 1;
    }
    if (mUnk_28.mUnk_a0 == func_0205a70c((Unk0205a70c *) mUnk_304.mUnk_04, 0)) {
        if (!mUnk_28.mUnk_90.func_0201fe34()) {
            return;
        }
        mUnk_28.func_ov130_02124ca8((Unk0205a70c *) mUnk_30c.mUnk_04, 0, 0, 0, 0x800, 0);
        return;
    }
    if (mUnk_28.mUnk_90.func_0201fd1c(0) && !(mUnk_2dc-- > 0)) {
        func_ov127_0209e4cc(mUnk_2e2, mUnk_2d8);
        return;
    }
    if (!mUnk_28.mUnk_90.func_0201fd1c(4)) {
        return;
    }
    func_ov130_021232a8(0x105);
    if (mUnk_2dc != mUnk_2de) {
        return;
    }
    if (data_ov127_020b6f50 == 0) {
        return;
    }
    data_ov127_020b6f50->func_v21();
}

void UnkStruct_0209dcac::func_ov127_0209e6a8(s32 a, s16 b, s16 *c) {
    if (mUnk_2e0 == 0) {
        mUnk_2dc = 4;
        mUnk_2de = 3;
    } else {
        mUnk_2dc = 1;
        mUnk_2de = 1;
    }
    if (func_0204354c(&mUnk_2e0, 5, 1)) {
        mUnk_2e0 = 0;
    }
    mUnk_368 = 0;
    mUnk_2e2 = b;
    mUnk_2d8 = c;
    mUnk_28.func_ov130_02124ca8((Unk0205a70c *) mUnk_304.mUnk_04, 0, 0, 0x40000000, 0x800, 0);
    mUnk_00 = data_ov127_020b19e4;
}

BOOL UnkStruct_0209dcac::func_ov127_0209e75c() {
    BOOL a = 0;
    BOOL b = mUnk_00 != data_ov127_020b19ec;
    if (b == 0) {
        if (mUnk_28.mUnk_a0 == func_0205a70c((Unk0205a70c *) mUnk_2fc.mUnk_04, 0)) {
            a = 1;
        }
    }
    return a;
}

BOOL UnkStruct_0209dcac::func_ov127_0209e7d0() {
    return mUnk_00 == data_ov127_020b1a24;
}

void UnkStruct_0209dcac::func_ov127_0209e818() {}

void UnkStruct_0209dcac::func_ov127_0209e81c() {
    if (mUnk_24 == 1) {
        mUnk_28.func_ov130_02124ca8((Unk0205a70c *) mUnk_334.mUnk_04, 0, 0, 0, 0x800, 0);
        if (mUnk_368 == 0) {
            func_ov130_021232a8(0xff);
            mUnk_368 = 1;
        }
    } else {
        mUnk_28.func_ov130_02124ca8((Unk0205a70c *) mUnk_2fc.mUnk_04, 0, 0, 0, 0x800, 0);
    }
    mUnk_00 = data_ov127_020b1a14;
}

void UnkStruct_0209dcac::func_ov127_0209e8bc() {
    if (!(data_0208b594 & 1)) {
        return;
    }
    UnkStruct_02039208 v1(0, 0, -0xff8);
    UnkStruct_02039208 v2(0, 0, -0xff8);
    u8 a[3];
    s32 i;
    s32 c;
    s32 d;
    s32 e;
    v1.func_02045808(-0x1000);
    v1.func_02045760(0x1000);
    v2.func_02045760(mUnk_2e8);
    reg_G3_LIGHT_VECTOR =
        (((s16) v1.x >> 3) & 0x3ff) | ((((s16) v1.y >> 3) & 0x3ff) << 10) | ((((s16) v1.z >> 3) & 0x3ff) << 20);
    reg_G3_LIGHT_VECTOR = (((s16) v2.x >> 3) & 0x3ff) | ((((s16) v2.y >> 3) & 0x3ff) << 10) |
                          ((((s16) v2.z >> 3) & 0x3ff) << 20) | 0x40000000;
    NNS_G3dGlbLightColor(0, 0x7fff);
    NNS_G3dGlbLightColor(1, 0x7fff);
    func_020580c4(0, v1.x, v1.y, v1.z);
    func_020580c4(1, v2.x, v2.y, v2.z);
    func_0205a010(mUnk_28.mUnk_58, 0x7fff);
    func_02059fd0(mUnk_28.mUnk_58, 0x4210);
    for (i = 0; i < 3; i++) {
        if ((mUnk_2e6 >> i) & 1) {
            a[i] = 31;
        } else {
            a[i] = 20;
        }
    }
    func_0205a2d8(mUnk_f4.mUnk_58, 1, 0x400);
    c = func_0205a390((Unk0205a390 *) ((u8 *) mUnk_f4.mUnk_58 + mUnk_f4.mUnk_58->mOfsMat + 4),
                      (const Unk0205a390K *) data_ov127_020a6d64);
    func_0205a390((Unk0205a390 *) ((u8 *) mUnk_f4.mUnk_58 + mUnk_f4.mUnk_58->mOfsMat + 4),
                  (const Unk0205a390K *) data_ov127_020a6d78);
    d = func_0205a390((Unk0205a390 *) ((u8 *) mUnk_f4.mUnk_58 + mUnk_f4.mUnk_58->mOfsMat + 4),
                      (const Unk0205a390K *) data_ov127_020a6d8c);
    func_0205a1a4(mUnk_f4.mUnk_58, c, (u16) (a[0] | (a[1] << 5) | (a[2] << 10)));
    func_0205a1a4(mUnk_f4.mUnk_58, d, (u16) (a[1] | (a[2] << 5) | (a[0] << 10)));
    mUnk_28.func_v3(0);
    mUnk_184.func_ov127_0209d7f8();
    mUnk_f4.func_v3(0);
    mUnk_184.func_ov127_0209d7c4();
}

void UnkStruct_0209dcac::func_ov127_0209eb84() {
    if (mUnk_00) {
        (this->*mUnk_00)();
    }
    mUnk_28.func_ov130_02124e34();
    if (func_0204354c(&mUnk_2e4, 0, 1)) {
        mUnk_2e6 = mUnk_2e6 + 1;
        if (mUnk_2e6 > 7) {
            mUnk_2e6 = 1;
        }
        mUnk_2e4 = data_ov127_020a6d18[mUnk_2e6];
    }
    mUnk_2e8 = mUnk_2e8 + 0x400;
    mUnk_184.func_ov127_0209d81c();
}

BOOL UnkStruct_0209dcac::func_ov127_0209ec2c() {
    void *v;
    mUnk_35c = func_ov130_02124a00(&mUnk_2ec);
    v = func_ov130_021249cc(&mUnk_2fc);
    func_ov130_021249cc(&mUnk_304);
    func_ov130_021249cc(&mUnk_30c);
    func_ov130_021249cc(&mUnk_314);
    func_ov130_021249cc(&mUnk_31c);
    func_ov130_021249cc(&mUnk_324);
    func_ov130_021249cc(&mUnk_32c);
    func_ov130_021249cc(&mUnk_334);
    func_ov130_021249cc(&mUnk_33c);
    func_ov130_021249cc(&mUnk_344);
    func_ov130_021249cc(&mUnk_34c);
    func_ov130_021249cc(&mUnk_354);
    mUnk_28.func_ov130_02124fb8(mUnk_35c, v, 0, 0, 0);
    mUnk_28.mUnk_04.mPtrUser = this;
    mUnk_28.func_ov130_02125470(func_ov127_0209eed8, 0, 2, 2);
    mUnk_28.func_ov130_02124ca8((Unk0205a70c *) mUnk_2fc.mUnk_04, 0, 0, 0, 0x800, 0);
    func_ov127_0209dcac();
    mUnk_08.x = data_0208b748.mUnk_04;
    mUnk_08.y = (s32) data_0208b748.mUnk_08;
    mUnk_08.z = (s32) data_0208b748.mUnk_0c;
    mUnk_18.mUnk_04 = data_0208b77c.mUnk_04;
    mUnk_18.mUnk_06 = data_0208b77c.mUnk_06;
    mUnk_18.mUnk_08 = data_0208b77c.mUnk_08;
    mUnk_2d8 = 0;
    mUnk_36c = mUnk_36c & ~2;
    func_ov127_0209e81c();
    mUnk_360 = func_ov130_02124a00(&mUnk_2f4);
    mUnk_f4.func_ov130_021255a4(mUnk_360, 0, 0);
    func_0205a270(mUnk_f4.mUnk_58, 1, 15);
    s32 a = func_0205a390((Unk0205a390 *) ((u8 *) mUnk_f4.mUnk_58 + mUnk_f4.mUnk_58->mOfsMat + 4),
                          (const Unk0205a390K *) data_ov127_020a6d28);
    s32 b = func_0205a390((Unk0205a390 *) ((u8 *) mUnk_f4.mUnk_58 + mUnk_f4.mUnk_58->mOfsMat + 4),
                          (const Unk0205a390K *) data_ov127_020a6d3c);
    s32 c = func_0205a390((Unk0205a390 *) ((u8 *) mUnk_f4.mUnk_58 + mUnk_f4.mUnk_58->mOfsMat + 4),
                          (const Unk0205a390K *) data_ov127_020a6d50);
    func_0205a160(mUnk_f4.mUnk_58, a, 1);
    func_0205a160(mUnk_f4.mUnk_58, c, 1);
    func_0205a160(mUnk_f4.mUnk_58, b, 2);
    func_0205a22c(mUnk_f4.mUnk_58, a, 0);
    func_0205a1e8(mUnk_f4.mUnk_58, a, 0);
    func_0205a22c(mUnk_f4.mUnk_58, c, 0);
    func_0205a1e8(mUnk_f4.mUnk_58, c, 0);
    func_0205a1a4(mUnk_f4.mUnk_58, b, 0x318c);
    mUnk_184.func_ov127_0209d978();
    mUnk_2e4 = 0;
    mUnk_2e6 = 1;
    mUnk_2e8 = 0;
    return TRUE;
}

void UnkStruct_0209dcac::func_ov127_0209eea8(NNSG3dRS *a) {
    s32 v;
    if ((a->mFlag & 4) != 0) {
        v = a->mCurrentNode;
    } else {
        v = -1;
    }
    if ((mUnk_36c & (1 << v)) == 0) {
        a->mVisAnmResult->mIsVisible = 0;
    }
}

void func_ov127_0209eed8(NNSG3dRS *a) {
    ((UnkStruct_0209dcac *) a->mRenderObj->mPtrUser)->func_ov127_0209eea8(a);
}

UnkStruct_0209dcac::~UnkStruct_0209dcac() {
    func_0204430c(&mUnk_2ec);
    func_0204430c(&mUnk_2f4);
    func_0204430c(&mUnk_2fc);
    func_0204430c(&mUnk_304);
    func_0204430c(&mUnk_30c);
    func_0204430c(&mUnk_314);
    func_0204430c(&mUnk_31c);
    func_0204430c(&mUnk_324);
    func_0204430c(&mUnk_32c);
    func_0204430c(&mUnk_334);
    func_0204430c(&mUnk_33c);
    func_0204430c(&mUnk_344);
    func_0204430c(&mUnk_34c);
    func_0204430c(&mUnk_354);
}

UnkStruct_0209dcac::UnkStruct_0209dcac()
    : mUnk_24(0), mUnk_2e0(0), mUnk_2ea(0), mUnk_2ec(0xd203), mUnk_2f4(0xce00), mUnk_2fc(0xd20c), mUnk_304(0xd20b),
      mUnk_30c(0xd20a), mUnk_314(0xd207), mUnk_31c(0xd204), mUnk_324(0xd205), mUnk_32c(0xd206), mUnk_334(0xd208),
      mUnk_33c(0xd20f), mUnk_344(0xd20d), mUnk_34c(0xd20e), mUnk_354(0xd209) {
    mUnk_35c = 0;
    mUnk_360 = 0;
    mUnk_364 = 0;
    mUnk_368 = 0;
    mUnk_36c = -1;
}

void UnkStruct_0209dcac::func_ov127_0209dcac() {
    MtxFx43 a = data_ov127_020a6da0;
    mUnk_28.mUnk_60 = a;
    mUnk_f4.mUnk_60 = a;
}

void UnkStruct_0209dcac::func_ov127_0209dd24() {
    if (mUnk_28.mUnk_a0 == func_0205a70c((Unk0205a70c *) mUnk_33c.mUnk_04, 0) && mUnk_28.mUnk_90.func_0201fe34()) {
        mUnk_28.func_ov130_02124ca8((Unk0205a70c *) mUnk_344.mUnk_04, 0, 0, 0, 0x800, 0);
        return;
    }
    if (mUnk_28.mUnk_a0 == func_0205a70c((Unk0205a70c *) mUnk_344.mUnk_04, 0) && mUnk_28.mUnk_90.func_0201fd1c(0)) {
        mUnk_2dc = mUnk_2dc - 1;
        if (mUnk_2dc == 0) {
            mUnk_28.func_ov130_02124ca8((Unk0205a70c *) mUnk_34c.mUnk_04, 0, 0, 0x40000000, 0x800, 0);
            return;
        }
    }
    if (mUnk_28.mUnk_a0 != func_0205a70c((Unk0205a70c *) mUnk_34c.mUnk_04, 0)) {
        return;
    }
    if (mUnk_28.mUnk_90.func_0201fe34()) {
        func_ov127_0209e81c();
    }
}

void UnkStruct_0209dcac::func_ov127_0209de3c() {
    func_ov130_021232a8(0x100);
    mUnk_28.func_ov130_02124ca8((Unk0205a70c *) mUnk_33c.mUnk_04, 0, 0, 0x40000000, 0x800, 0);
    mUnk_2dc = 5;
    mUnk_00 = data_ov127_020b19dc;
}

void UnkStruct_0209dcac::func_ov127_0209dea4() {
    if (!mUnk_28.mUnk_90.func_0201fe34()) {
        return;
    }
    if (mUnk_28.mUnk_a0 == func_0205a70c((Unk0205a70c *) mUnk_354.mUnk_04, 0)) {
        func_ov127_0209e81c();
        return;
    }
    func_ov130_021232a8(0x101);
    mUnk_24 = 0;
    mUnk_28.func_ov130_02124ca8((Unk0205a70c *) mUnk_354.mUnk_04, 0, 0, 0x40000000, 0x800, 0);
}

void UnkStruct_0209dcac::func_ov127_0209df2c() {
    if (mUnk_24 == 1) {
        mUnk_28.func_ov130_02124ca8((Unk0205a70c *) mUnk_324.mUnk_04, 0, 0, 0x40000000, 0x800, 0);
    } else {
        func_ov130_021232a8(0x101);
        mUnk_28.func_ov130_02124ca8((Unk0205a70c *) mUnk_354.mUnk_04, 0, 0, 0x40000000, 0x800, 0);
    }
    mUnk_00 = data_ov127_020b1a04;
}

BOOL UnkStruct_0209dcac::func_ov127_0209dfc4() {
    return mUnk_00 == data_ov127_020b1a2c || mUnk_00 == data_ov127_020b19d4;
}

void UnkStruct_0209dcac::func_ov127_0209e050() {
    if (mUnk_28.mUnk_a0 == func_0205a70c((Unk0205a70c *) mUnk_31c.mUnk_04, 0)) {
        if (mUnk_28.mUnk_90.func_0201fd1c(0) && !(mUnk_2e2-- > 0)) {
            mUnk_2d8 = 0;
            if (mUnk_24 == 0) {
                mUnk_28.func_ov130_02124ca8((Unk0205a70c *) mUnk_324.mUnk_04, 0, 0, 0x40000000, 0x800, 0);
                if (mUnk_368 != 0) {
                    return;
                }
                func_ov130_021232a8(0xff);
                mUnk_368 = 1;
                return;
            }
            if (mUnk_24 == 2) {
                mUnk_28.func_ov130_02124ca8((Unk0205a70c *) mUnk_32c.mUnk_04, 0, 0, 0x40000000, 0x800, 0);
                if (mUnk_368 != 0) {
                    return;
                }
                func_ov130_021232a8(0xff);
                mUnk_368 = 1;
                return;
            }
            func_ov127_0209e81c();
            return;
        }
        if (mUnk_2d8 == 0) {
            return;
        }
        if (!mUnk_28.mUnk_90.func_0201fd1c(5)) {
            return;
        }
        func_ov130_021232a8(0x106);
        (*mUnk_2d8)++;
        return;
    }
    if (mUnk_28.mUnk_a0 != func_0205a70c((Unk0205a70c *) mUnk_324.mUnk_04, 0) &&
        mUnk_28.mUnk_a0 != func_0205a70c((Unk0205a70c *) mUnk_32c.mUnk_04, 0)) {
        return;
    }
    if (mUnk_28.mUnk_90.func_0201fe34()) {
        func_ov127_0209e81c();
    }
}

void UnkStruct_0209dcac::func_ov127_0209e208(s16 a, s16 *b) {
    mUnk_2e2 = a;
    mUnk_2d8 = b;
    mUnk_28.func_ov130_02124ca8((Unk0205a70c *) mUnk_31c.mUnk_04, 0, 8, 0, 0x800, 0);
    mUnk_00 = data_ov127_020b1a34;
}

void UnkStruct_0209ce28::func_ov127_0209ce28(Vec3 *a, s16 *b) {
    Vec3 v;
    s32 c;
    s32 d;
    s32 e;
    s32 f;
    MTX_MultVec43(a, &mUnk_00, &v);
    c = func_01ffc9c0(data_02080304[(mUnk_c4 >> 4) * 2], data_02080304[(mUnk_c4 >> 4) * 2 + 1]);
    d = MUL_FIXED12_ROUNDED(c, -v.z);
    e = func_01ffc9c0(v.y, d);
    b[1] = -((MUL_FIXED12_ROUNDED(e, 0x5f800) - 0x5f800) >> 12);
    f = func_01ffc9c0(v.x, MUL_FIXED12_ROUNDED(d, 0x1555));
    b[0] = (MUL_FIXED12_ROUNDED(f, 0x7f800) + 0x7f800) >> 12;
}

void UnkStruct_0209ce28::func_ov127_0209cf5c(Vec3 *a, s32 *b, s32 *c) {
    Vec3 v;
    s32 d;
    s32 e;
    s32 f;
    s32 g;
    MTX_MultVec43(a, &mUnk_00, &v);
    d = func_01ffc9c0(data_02080304[(mUnk_c4 >> 4) * 2], data_02080304[(mUnk_c4 >> 4) * 2 + 1]);
    e = MUL_FIXED12_ROUNDED(d, -v.z);
    f = func_01ffc9c0(v.y, e);
    *c = -((MUL_FIXED12_ROUNDED(f, 0x5f800) - 0x5f800) >> 12);
    g = func_01ffc9c0(v.x, MUL_FIXED12_ROUNDED(e, 0x1555));
    *b = (MUL_FIXED12_ROUNDED(g, 0x7f800) + 0x7f800) >> 12;
}

void UnkStruct_0209ce28::func_ov127_0209d094() {
    UnkStruct_02039208 v1(mUnk_b8);
    UnkStruct_02039208 v2;
    UnkStruct_02039208 v3;
    VEC_Subtract(&mUnk_a0, &mUnk_ac, &v2);
    if (v2.func_020458b0()) {
        v3.func_02045958(&v2, &v1);
        if (v3.func_020458b0() != 0) {
            v1.func_02045958(&v3, &v2);
        } else {
            v1.x = 0;
            v1.y = 0;
            v1.z = 0x1000;
        }
    }
    func_01ff9010();
    func_02062f5c(data_02080304[(mUnk_c4 >> 4) * 2], data_02080304[(mUnk_c4 >> 4) * 2 + 1], 0x1555, 0x1000, 0x1388000,
                  0x1000, 1, &mUnk_60);
    G3i_LookAt_(&mUnk_ac, &v1, &mUnk_a0, 1, &mUnk_00);
    func_02062f5c(data_02080304[(mUnk_c4 >> 4) * 2], data_02080304[(mUnk_c4 >> 4) * 2 + 1], 0x1555, 0x1000, 0x1388000,
                  0x1000, 0, &data_027e00d0);
    data_027e00c8.mFlag = data_027e00c8.mFlag & ~0x50;
    data_027e00c8.mCamPos = mUnk_ac;
    data_027e00c8.mCamUp = *&v1;
    data_027e00c8.mCamTarget = mUnk_a0;
    G3i_LookAt_(&mUnk_ac, &v1, &mUnk_a0, 0, &data_027e0114);
    data_027e00c8.mFlag = data_027e00c8.mFlag & ~0xe8;
    func_02007238(&mUnk_00);
}

UnkStruct_0209ce28::UnkStruct_0209ce28() {
    mUnk_b8.x = 0;
    mUnk_b8.y = 0x1000;
    mUnk_b8.z = 0;
}

void UnkStruct_0209dba8::func_ov127_0209d2d0() {
    if (!func_0204354c(&mUnk_14c, 0, 1)) {
        return;
    }
    mUnk_20.func_ov130_02124ca8((Unk0205a70c *) mUnk_18.mUnk_04, 0, 0, 0, 0x800, 0);
    mUnk_14c = (func_0200e6a4() * 600 >> 12) + 600;
    mUnk_150 = 0;
    mUnk_fc = data_ov127_020b1a1c;
}

void UnkStruct_0209dba8::func_ov127_0209d360() {
    mUnk_20.func_ov130_02124ca8((Unk0205a70c *) mUnk_10.mUnk_04, 0, 8, 0, 0x800, 0);
    mUnk_14c = 120;
    mUnk_150 = 1;
    mUnk_fc = data_ov127_020b19f4;
}

void UnkStruct_0209dba8::func_ov127_0209d3c4() {
    s32 a;
    s32 b;
    BOOL c;
    BOOL d;
    func_02043604(&mUnk_13c.mUnk_06, mUnk_148, 8, 0x100);
    a = mUnk_124.x;
    if (a < 0) {
        a = -a;
    }
    a = MUL_FIXED12_ROUNDED(a, 0x1a9);
    b = mUnk_124.z;
    if (b < 0) {
        b = -b;
    }
    c = func_02043464(&mUnk_114.x, mUnk_f8->mUnk_04[mUnk_134].mUnk_00, a);
    d = func_02043464(&mUnk_114.z, mUnk_f8->mUnk_04[mUnk_134].mUnk_08, MUL_FIXED12_ROUNDED(b, 0x1a9));
    if (c != 0 && d != 0) {
        if (mUnk_134 < mUnk_f8->mUnk_00 - 1) {
            mUnk_134 = mUnk_134 + 1;
            {
                UnkStruct_02039208 t = func_02045b90(&mUnk_114, (Vec3 *) &mUnk_f8->mUnk_04[mUnk_134]);
                mUnk_124.x = t.x;
                mUnk_124.y = t.y;
                mUnk_124.z = t.z;
            }
            if (mUnk_124.func_020458b0() == 0) {
                mUnk_124.x = 0xb50;
                mUnk_124.y = 0xb50;
                mUnk_124.z = 0;
            }
            Unk020b1a3cB *e = &mUnk_f8->mUnk_04[mUnk_134];
            UnkStruct_02039208 w;
            w.x = e->mUnk_00;
            w.y = e->mUnk_04;
            w.z = e->mUnk_08;
            mUnk_148 = func_02043d30(&mUnk_114, &w);
        } else {
            func_ov127_0209d5ec();
        }
    } else if (func_0204354c(&mUnk_14c, 0, 1)) {
        if (mUnk_20.mUnk_90.func_0201fd1c(0)) {
            func_ov127_0209d360();
        }
    }
}

void UnkStruct_0209dba8::func_ov127_0209d5ec() {
    mUnk_20.func_ov130_02124ca8((Unk0205a70c *) mUnk_18.mUnk_04, 0, 0, 0, 0x800, 0);
    if (mUnk_138 < 3) {
        mUnk_138 = mUnk_138 + 1;
    } else {
        mUnk_138 = 0;
    }
    mUnk_f8 = &data_ov127_020b1a3c[mUnk_138];
    mUnk_134 = 0;
    Unk020b1a3cB *p = &mUnk_f8->mUnk_04[mUnk_134];
    mUnk_114.x = p->mUnk_00;
    mUnk_114.y = p->mUnk_04;
    mUnk_114.z = p->mUnk_08;
    mUnk_134 = mUnk_134 + 1;
    {
        UnkStruct_02039208 t = func_02045b90(&mUnk_114, (Vec3 *) &mUnk_f8->mUnk_04[mUnk_134]);
        mUnk_124.x = t.x;
        mUnk_124.y = t.y;
        mUnk_124.z = t.z;
    }
    if (mUnk_124.func_020458b0() == 0) {
        mUnk_124.x = 0xb50;
        mUnk_124.y = 0xb50;
        mUnk_124.z = 0;
    }
    {
        Unk020b1a3cB *e = &mUnk_f8->mUnk_04[mUnk_134];
        UnkStruct_02039208 w;
        w.x = e->mUnk_00;
        w.y = e->mUnk_04;
        w.z = e->mUnk_08;
        mUnk_148 = func_02043d30(&mUnk_114, &w);
    }
    mUnk_fc = data_ov127_020b1a0c;
}

void UnkStruct_0209dba8::func_ov127_0209d760() {
    mUnk_20.func_v2();
    func_02044814(&data_0208b6e8, mUnk_114.x, mUnk_114.y, mUnk_114.z);
    func_02044888(&data_0208b6e8, mUnk_13c.mUnk_06);
    mUnk_20.mUnk_60 = data_0208b6e8;
}

void UnkStruct_0209dba8::func_ov127_0209d7c4() {
    mUnk_ec.func_ov130_02124a70(&mUnk_20.mUnk_60, 0x3c000, 0x14000, 0x3c000, 12);
}

void UnkStruct_0209dba8::func_ov127_0209d7f8() {
    func_ov127_0209d760();
    mUnk_20.func_v3(0);
}

static inline void func_ov127_0209d81c_inline(s32 d, s32 c, s32 b, s16 *a) {
    func_02043604(a, b, c, d);
}

void UnkStruct_0209dba8::func_ov127_0209d81c() {
    s16 a;
    s16 b;
    s32 c;
    (this->*mUnk_fc)();
    mUnk_20.func_ov130_02124e34();
    if (mUnk_150 != 0) {
        {
            UnkStruct_02039208 w(data_ov127_020a6d0c.mUnk_00, data_ov127_020a6d0c.mUnk_04, data_ov127_020a6d0c.mUnk_08);
            a = func_02043d30((&mUnk_114), (&w));
        }
        b = (a - mUnk_13c.mUnk_06);
        if (b < -0x3000) {
            b = -0x3000;
        } else if (b > 0x3000) {
            b = 0x3000;
        }
        func_02043604((s16 *) (&mUnk_14a), b, 8, 0x200);
        if (mUnk_fc != data_ov127_020b19fc) {
            c = (s16) ((vu32) (a - b));
            func_ov127_0209d81c_inline(0x200, 8, c, &mUnk_13c.mUnk_06);
        }
    } else {
        func_02043604((s16 *) (&mUnk_14a), 0, 8, 0x200);
    }
}

void UnkStruct_0209dba8::func_ov127_0209d978() {
    NNSG3dResFileHeader *a = func_ov130_02124a00(&mUnk_00);
    NNSG3dResFileHeader *b = func_ov130_02124a00(&mUnk_08);
    void *c = func_ov130_021249cc(&mUnk_10);
    func_ov130_021249cc(&mUnk_18);
    mUnk_20.func_ov130_02124fb8(a, c, 0, 0, 0);
    mUnk_20.func_ov130_02124ca8((Unk0205a70c *) mUnk_10.mUnk_04, 0, 0, 0, 0x800, 0);
    mUnk_20.mUnk_04.mPtrUser = this;
    mUnk_20.func_ov130_02125470(func_ov127_0209db08, 0, 6, 2);
    func_02059f10(mUnk_20.mUnk_58, 1);
    mUnk_ec.func_ov130_02124bf8(b, 0, 0);
    mUnk_104.x = 0x1000;
    mUnk_104.y = 0x1000;
    mUnk_104.z = 0x1000;
    mUnk_114.x = data_0208b748.mUnk_04;
    mUnk_114.y = (s32) data_0208b748.mUnk_08;
    mUnk_114.z = (s32) data_0208b748.mUnk_0c;
    mUnk_13c.mUnk_04 = data_0208b77c.mUnk_04;
    mUnk_13c.mUnk_06 = data_0208b77c.mUnk_06;
    mUnk_13c.mUnk_08 = data_0208b77c.mUnk_08;
    func_ov127_0209d5ec();
}

void UnkStruct_0209dba8::func_ov127_0209da94(NNSG3dRS *a) {
    s32 v;
    MtxFx33 m;
    NNSG3dJntAnmResult *r;
    if ((a->mFlag & 0x10) != 0) {
        v = a->mCurrentNodeDesc;
    } else {
        v = -1;
    }
    if (v != 6) {
        return;
    }
    r = a->mJntAnmResult;
    MTX_RotX33_(&m, data_02080304[(mUnk_14a >> 4) * 2], data_02080304[(mUnk_14a >> 4) * 2 + 1]);
    MTX_Concat33(&m, &r->mRot, &r->mRot);
}

void func_ov127_0209db08(NNSG3dRS *a) {
    ((UnkStruct_0209dba8 *) a->mRenderObj->mPtrUser)->func_ov127_0209da94(a);
}

UnkStruct_0209dba8::~UnkStruct_0209dba8() {
    func_0204430c(&mUnk_00);
    func_0204430c(&mUnk_08);
    func_0204430c(&mUnk_18);
    func_0204430c(&mUnk_10);
}

UnkStruct_0209dba8::UnkStruct_0209dba8()
    : mUnk_00(0xd200), mUnk_08(0xcb00), mUnk_10(0xd201), mUnk_18(0xd202), mUnk_138(0) {
    mUnk_14a = 0;
    mUnk_150 = 0;
}

void UnkStruct_0209ce28::func_ov127_0209dc5c() {
    mUnk_a0.x = 0x200;
    mUnk_a0.y = 0x9600;
    mUnk_a0.z = -0x22f00;
    mUnk_ac.x = -0x100;
    mUnk_ac.y = 0x10500;
    mUnk_ac.z = 0x1ee00;
    mUnk_c4 = 0xbb0;
    func_ov127_0209d094();
}
