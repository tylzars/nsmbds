#include "ov127/code_0209dcac_ov127.h"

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
