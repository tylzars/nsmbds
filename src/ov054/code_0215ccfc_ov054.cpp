#include "ov054/code_0215ccfc_ov054.h"

inline UnkStruct_02039208::UnkStruct_02039208() {}

inline UnkStruct_0216e058::UnkStruct_0216e058() : mUnk_630(0) {}

BOOL UnkStruct_0216e058::func_ov054_0215ccfc(s32 a) {
    UnkStruct_02039208 *v1 = &mUnk_620;
    if (mUnk_618 == 0) {
        mUnk_d0 = 0;
        mUnk_d4 = 0x2000;
        mUnk_d8 = 0;
        v1->mUnk_04 = mUnk_5c.mUnk_04;
        v1->mUnk_08 = mUnk_5c.mUnk_08;
        v1->mUnk_0c = mUnk_5c.mUnk_0c;
        mUnk_618 = mUnk_618 + 1;
    } else if (mUnk_618 != -1) {
        mUnk_d4 = mUnk_d4 - 0x480;
        if (mUnk_d4 <= -0x2000) {
            mUnk_d4 = -0x2000;
        }
        mUnk_5c.mUnk_08 = mUnk_5c.mUnk_08 + mUnk_d4;
        if (mUnk_5c.mUnk_08 <= v1->mUnk_08) {
            mUnk_5c.mUnk_04 = v1->mUnk_04;
            mUnk_5c.mUnk_08 = v1->mUnk_08;
            mUnk_5c.mUnk_0c = v1->mUnk_0c;
            func_ov054_0215cfa0(data_ov054_0216e024, 1);
        }
    }
    return 1;
}

BOOL UnkStruct_0216e058::func_ov054_0215cdd8(s32 a) {
    if (mUnk_618 == 0) {
        mUnk_640 = 0x200;
        mUnk_3f4.func_02019440(0, 0, 0x800, 0);
        mUnk_649 = 0;
        mUnk_618 = mUnk_618 + 1;
    } else if (mUnk_618 != -1) {
        s8 v1 = func_ov000_020a6e70(mUnk_620.mUnk_04, mUnk_620.mUnk_08, 0, -1);
        if (v1 != mUnk_649) {
            if (v1 != 0) {
                mUnk_640 = 0x100;
                if (mUnk_d0 > 0) {
                    mUnk_d0 = 0x500;
                } else if (mUnk_d0 < 0) {
                    mUnk_d0 = -0x500;
                }
                mUnk_3f4.func_02019440(1, 0, 0x800, 0);
            } else {
                mUnk_640 = 0x200;
                if (mUnk_d0 > 0) {
                    mUnk_d0 = 0xa00;
                } else if (mUnk_d0 < 0) {
                    mUnk_d0 = -0xa00;
                }
                mUnk_3f4.func_02019440(0, 0, 0x800, 0);
            }
            mUnk_649 = v1;
        }
        u32 v2 = (mUnk_08 >> 20) & 0xf;
        if (v2 != 0) {
            mUnk_650 = mUnk_650 - 1;
            if (mUnk_650 <= 0) {
                mUnk_d0 = -mUnk_d0;
                mUnk_61c = mUnk_d0;
                mUnk_650 = data_ov054_0216c1a4[v2];
            }
        }
        func_ov054_0215cbd0();
        mUnk_3f4.mUnk_90.func_0201feb8();
    }
    return 1;
}

void UnkStruct_0216e058::func_ov054_0215cf6c(s32 a) {
    (this->*mUnk_610)(a);
}

void UnkStruct_0216e058::func_ov054_0215cfa0(Unk0216e058Fn a, s32 b) {
    if (mUnk_610 != 0) {
        mUnk_618 = -1;
        (this->*mUnk_610)(b);
    }
    mUnk_610 = a;
    mUnk_618 = 0;
    (this->*mUnk_610)(b);
}

BOOL UnkStruct_0216e058::func_v15() {
    NNSG3dResFileHeader *v1 = (NNSG3dResFileHeader *) func_02009cb4(0x5b4);
    void *v2 = func_02009cb4(0x5b3);
    if (mUnk_3f4.func_02019530(v1, v2, 0, 0, 0) == 0) {
        return 0;
    }
    void *v3 = func_02009cb4(0x5b5);
    if (((UnkStruct_02018c3c *) &mUnk_5bc)
            ->func_02018e74((Unk02018e74B *) &mUnk_3f4.mUnk_04, v3, 0, (u32) mUnk_3f4.mUnk_5c) == 0) {
        return 0;
    }
    if (mUnk_49c.func_02019948((NNSG3dResFileHeader *) func_02009cb4(0x52b), 0, 0) == 0) {
        return 0;
    }
    return mUnk_52c.func_02019948((NNSG3dResFileHeader *) func_02009cb4(0xc50b0528), 0, 0) != 0;
}

BOOL func_ov054_0215d148(void) {
    func_02009c64(0x5b4, 0);
    func_02009c64(0x5b3, 0);
    func_02009c64(0xc50b0528, 0);
    func_02009c64(0x52b, 0);
    func_02009c64(0x5b5, 0);
    return 1;
}

UnkStruct_0216e058 *func_ov054_0215d1ac(void) {
    return new UnkStruct_0216e058();
}
