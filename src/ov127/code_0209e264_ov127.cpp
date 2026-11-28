#include "ov127/code_0209e264_ov127.h"

inline UnkStruct_02039208::UnkStruct_02039208() {}

void UnkStruct_0209dcac::func_ov127_0209e264() {
    if (mUnk_28.mUnk_a0 == func_0205a70c((Unk0205a70c *) mUnk_314.mUnk_4, 0) && mUnk_28.mUnk_90.func_0201fe34()) {
        mUnk_28.func_ov130_02124ca8((Unk0205a70c *) mUnk_31c.mUnk_4, 0, 0, 0, 0x800, 0);
    }
    if (mUnk_28.mUnk_a0 == func_0205a70c((Unk0205a70c *) mUnk_324.mUnk_4, 0) ||
        mUnk_28.mUnk_a0 == func_0205a70c((Unk0205a70c *) mUnk_32c.mUnk_4, 0)) {
        if (!mUnk_28.mUnk_90.func_0201fe34()) {
            return;
        }
        mUnk_2d8 = 0;
        func_ov127_0209e81c();
        return;
    }
    if (mUnk_28.mUnk_a0 == func_0205a70c((Unk0205a70c *) mUnk_31c.mUnk_4, 0)) {
        if (mUnk_28.mUnk_90.func_0201fd1c(0) && !(mUnk_2e2-- > 0)) {
            if (mUnk_24 == 0) {
                mUnk_28.func_ov130_02124ca8((Unk0205a70c *) mUnk_324.mUnk_4, 0, 0, 0x40000000, 0x800, 0);
                if (mUnk_368 != 0) {
                    return;
                }
                func_ov130_021232a8(0xff);
                mUnk_368 = 1;
                return;
            }
            if (mUnk_24 == 2) {
                mUnk_28.func_ov130_02124ca8((Unk0205a70c *) mUnk_32c.mUnk_4, 0, 0, 0x40000000, 0x800, 0);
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
    if (mUnk_28.mUnk_a0 != func_0205a70c((Unk0205a70c *) mUnk_304.mUnk_4, 0)) {
        return;
    }
    if (!mUnk_28.mUnk_90.func_0201fe34()) {
        return;
    }
    mUnk_28.func_ov130_02124ca8((Unk0205a70c *) mUnk_314.mUnk_4, 0, 0, 0x40000000, 0x800, 0);
}

void UnkStruct_0209dcac::func_ov127_0209e4cc(s16 a, s16 *b) {
    mUnk_2e2 = a;
    mUnk_2d8 = b;
    if (func_ov127_0209e7d0() && mUnk_28.mUnk_a0 != func_0205a70c((Unk0205a70c *) mUnk_334.mUnk_4, 0)) {
        mUnk_28.func_ov130_02124ca8((Unk0205a70c *) mUnk_304.mUnk_4, 0, 0, 0x40000000, 0x800, 0);
    } else {
        mUnk_28.func_ov130_02124ca8((Unk0205a70c *) mUnk_314.mUnk_4, 0, 0, 0x40000000, 0x800, 0);
    }
    mUnk_00 = data_ov127_020b19cc;
}

void UnkStruct_0209dcac::func_ov127_0209e57c() {
    if (mUnk_364 == 0) {
        func_ov130_021232a8(0xfe);
        mUnk_364 = 1;
    }
    if (mUnk_28.mUnk_a0 == func_0205a70c((Unk0205a70c *) mUnk_304.mUnk_4, 0)) {
        if (!mUnk_28.mUnk_90.func_0201fe34()) {
            return;
        }
        mUnk_28.func_ov130_02124ca8((Unk0205a70c *) mUnk_30c.mUnk_4, 0, 0, 0, 0x800, 0);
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
    mUnk_28.func_ov130_02124ca8((Unk0205a70c *) mUnk_304.mUnk_4, 0, 0, 0x40000000, 0x800, 0);
    mUnk_00 = data_ov127_020b19e4;
}

BOOL UnkStruct_0209dcac::func_ov127_0209e75c() {
    BOOL a = 0;
    BOOL b = mUnk_00 != data_ov127_020b19ec;
    if (b == 0) {
        if (mUnk_28.mUnk_a0 == func_0205a70c((Unk0205a70c *) mUnk_2fc.mUnk_4, 0)) {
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
        mUnk_28.func_ov130_02124ca8((Unk0205a70c *) mUnk_334.mUnk_4, 0, 0, 0, 0x800, 0);
        if (mUnk_368 == 0) {
            func_ov130_021232a8(0xff);
            mUnk_368 = 1;
        }
    } else {
        mUnk_28.func_ov130_02124ca8((Unk0205a70c *) mUnk_2fc.mUnk_4, 0, 0, 0, 0x800, 0);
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
    func_02045808((Unk02039208 *) &v1, -0x1000);
    func_02045760((Unk02039208 *) &v1, 0x1000);
    func_02045760((Unk02039208 *) &v2, mUnk_2e8);
    reg_G3_LIGHT_VECTOR = (((s16) v1.mUnk_04 >> 3) & 0x3ff) | ((((s16) v1.mUnk_08 >> 3) & 0x3ff) << 10) |
                          ((((s16) v1.mUnk_0c >> 3) & 0x3ff) << 20);
    reg_G3_LIGHT_VECTOR = (((s16) v2.mUnk_04 >> 3) & 0x3ff) | ((((s16) v2.mUnk_08 >> 3) & 0x3ff) << 10) |
                          ((((s16) v2.mUnk_0c >> 3) & 0x3ff) << 20) | 0x40000000;
    NNS_G3dGlbLightColor(0, 0x7fff);
    NNS_G3dGlbLightColor(1, 0x7fff);
    func_020580c4(0, (s16) v1.mUnk_04, (s16) v1.mUnk_08, (s16) v1.mUnk_0c);
    func_020580c4(1, (s16) v2.mUnk_04, (s16) v2.mUnk_08, (s16) v2.mUnk_0c);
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
    c = func_0205a390((Unk0205a390 *) ((u8 *) mUnk_f4.mUnk_58 + mUnk_f4.mUnk_58->mUnk_08 + 4),
                      (Unk0205a390K *) data_ov127_020a6d64);
    func_0205a390((Unk0205a390 *) ((u8 *) mUnk_f4.mUnk_58 + mUnk_f4.mUnk_58->mUnk_08 + 4),
                  (Unk0205a390K *) data_ov127_020a6d78);
    d = func_0205a390((Unk0205a390 *) ((u8 *) mUnk_f4.mUnk_58 + mUnk_f4.mUnk_58->mUnk_08 + 4),
                      (Unk0205a390K *) data_ov127_020a6d8c);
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

// non-matching: the three strh stores to mUnk_2e4, mUnk_2e6 and mUnk_2e8 use `add r0, r5, #512` as base and `mov r1,
// #1` for the 1, not `add r1, r5, #512` as base and `mov r0, #1`; 5 words differ (first +0x240)
void UnkStruct_0209dcac::func_ov127_0209ec2c() {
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
    mUnk_28.mUnk_30 = this;
    func_ov130_02125470(&mUnk_28, func_ov127_0209eed8, 0, 2, 2);
    mUnk_28.func_ov130_02124ca8((Unk0205a70c *) mUnk_2fc.mUnk_4, 0, 0, 0, 0x800, 0);
    func_ov127_0209dcac();
    mUnk_08.mUnk_04 = data_0208b748.mUnk_04;
    mUnk_08.mUnk_08 = (s32) data_0208b748.mUnk_08;
    mUnk_08.mUnk_0c = (s32) data_0208b748.mUnk_0c;
    mUnk_18.mUnk_04 = data_0208b77c.mUnk_04;
    mUnk_18.mUnk_06 = data_0208b77c.mUnk_06;
    mUnk_18.mUnk_08 = data_0208b77c.mUnk_08;
    mUnk_2d8 = 0;
    mUnk_36c = mUnk_36c & ~2;
    func_ov127_0209e81c();
    mUnk_360 = func_ov130_02124a00(&mUnk_2f4);
    mUnk_f4.func_ov130_021255a4(mUnk_360, 0, 0);
    func_0205a270(mUnk_f4.mUnk_58, 1, 15);
    s32 a = func_0205a390((Unk0205a390 *) ((u8 *) mUnk_f4.mUnk_58 + mUnk_f4.mUnk_58->mUnk_08 + 4),
                          (Unk0205a390K *) data_ov127_020a6d28);
    s32 b = func_0205a390((Unk0205a390 *) ((u8 *) mUnk_f4.mUnk_58 + mUnk_f4.mUnk_58->mUnk_08 + 4),
                          (Unk0205a390K *) data_ov127_020a6d3c);
    s32 c = func_0205a390((Unk0205a390 *) ((u8 *) mUnk_f4.mUnk_58 + mUnk_f4.mUnk_58->mUnk_08 + 4),
                          (Unk0205a390K *) data_ov127_020a6d50);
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
