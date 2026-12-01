#include "ov043/code_021481bc_ov043.h"
#include "ov000/code_020986e0.h"
#include "ov011/code_0212b160.h"
#include "ov010/code_02108bec.h"

inline UnkStruct_02039208::UnkStruct_02039208() {}

BOOL UnkStruct_02148b1c::func_ov043_021481bc(s32 a) {
    s16 v1 = mUnk_ac0;
    if (v1 == 0) {
        mUnk_3f4.func_02019440(1, 0x40000000, 0x800, 0);
        mUnk_49c.func_02019440(5, 0, 0x800, 0);
        mUnk_acb = 0;
        mUnk_aca = 1;
        mUnk_ac8 = 0;
        mUnk_ac9 = 7;
        mUnk_ac2 = 0;
        mUnk_ac0 = mUnk_ac0 + 1;
    } else if (v1 != -1) {
        if (mUnk_ac2 == 0) {
            s32 v2;
            s32 v3;
            UnkStruct_021284e8 *v4 = func_ov000_020a069c(&v2, &v3);
            s32 v5 = v2;
            if (v5 < 0) {
                v5 = -v5;
            }
            if (v5 <= 160) {
                v4->mUnk_77c = v4->mUnk_77c | 0x80;
                v4->mUnk_b4 = 0;
                if ((v4->mUnk_1d0.mUnk_7c & 8000) != 0) {
                    v4->mUnk_784 = v4->mUnk_784 | 1;
                    v4->func_ov010_0211f34c(1);
                    data_ov000_020ca880 = data_ov000_020ca880 | 1;
                    func_02011e3c(30);
                    data_ov000_020ca898 = data_ov000_020ca898 | 0x10;
                    data_ov000_020ca8d0 = data_ov000_020ca8d0 | 0x8000;
                    s32 v6[4];
                    func_0201eef8(0, v6);
                    s32 v7 = v6[0] + v6[2];
                    ((Unk020bbbdcA *) data_ov000_020cad40)->func_ov000_020acf50((v6[0] << 4) >> 16, 1);
                    ((Unk020bbbdcA *) data_ov000_020cad40)->func_ov000_020acf50((v7 << 4) >> 16, 0);
                    mUnk_ac2 = 1;
                }
            }
        }
        mUnk_aca = mUnk_aca - 1;
        if (mUnk_aca == 0) {
            if (mUnk_ac8 == 0) {
                mUnk_aca = data_ov043_021489b4[mUnk_ac8];
                if ((mUnk_acb & 1) == 0) {
                    mUnk_a54[mUnk_ac8].mUnk_04 = data_ov043_021489c0[mUnk_ac8] + data_ov043_021489b8[mUnk_ac8];
                } else {
                    mUnk_a54[mUnk_ac8].mUnk_04 = data_ov043_021489c0[mUnk_ac8] - data_ov043_021489b8[mUnk_ac8];
                }
                mUnk_acb = mUnk_acb + 1;
                if (mUnk_acb == data_ov043_021489b0[mUnk_ac8]) {
                    mUnk_a54[mUnk_ac8].mUnk_04 = data_ov043_021489c0[mUnk_ac8];
                    mUnk_acb = 99;
                }
            } else {
                mUnk_acb = 99;
            }
            if (mUnk_acb == 99) {
                if (mUnk_ac2 == 0) {
                    mUnk_acb = 0;
                    mUnk_aca = 60;
                    mUnk_ac8 = func_0200e6f4() & 3;
                    if ((mUnk_ac8 == 0 || mUnk_ac8 == 2) && mUnk_ac8 == mUnk_ac9) {
                        mUnk_ac8 = func_0200e6f4() & 3;
                    }
                    mUnk_ac9 = mUnk_ac8;
                } else {
                    ((Unk02146c60A *) func_0204d66c(115, 0))->mUnk_568 = 1;
                    func_ov043_02148580(data_ov043_02148af0, 0);
                    data_ov000_020ca288 = 1;
                }
            }
        } else if (mUnk_ac2 != 0) {
            if (mUnk_ac8 != 0) {
                mUnk_aca = 1;
            }
        }
        mUnk_49c.mUnk_90.func_0201feb8();
        mUnk_9a8 = func_02022824(mUnk_9a8, 37, mUnk_5c, 0, 0, 0, 0);
        mUnk_9ac = func_02022824(mUnk_9ac, 38, mUnk_5c, 0, 0, 0, 0);
    }
    return 1;
}

BOOL UnkStruct_02148b1c::func_ov043_02148580(Unk02148b1cFn a, s32 b) {
    if (mUnk_ab8 != a) {
        if (mUnk_ab8 != 0) {
            mUnk_ac0 = -1;
            (this->*mUnk_ab8)(b);
        }
        mUnk_ab8 = a;
        if (mUnk_ab8 != 0) {
            mUnk_ac0 = 0;
            (this->*mUnk_ab8)(b);
        }
    }
    return 1;
}

s32 UnkStruct_02148b1c::func_v15() {
    void *a = func_02009cb4(0x5ba);
    void *b = func_02009cb4(0x5b9);
    if (mUnk_3f4.func_02019530((NNSG3dResFileHeader *) a, b, 0, 0, 0) == 0) {
        return 0;
    }
    void *c = func_02009cb4(0x573);
    void *d = func_02009cb4(0x580);
    if (mUnk_49c.func_02019530((NNSG3dResFileHeader *) c, d, 0, 0, 0) == 0) {
        return 0;
    }
    void *e = func_02009cb4(0x574);
    if (((UnkStruct_02018c3c *) &mUnk_8bc)->func_02018e74((Unk02018e74B *) &mUnk_49c.mUnk_04, e, 0, 0) == 0) {
        return 0;
    }
    u32 v1[5] = {0x4d3, 0x4d4, 0x4d5, 0x4d6, 0x4d7};
    for (s32 i = 0; i < 5; i++) {
        if (mUnk_5ec[i].func_02019948((NNSG3dResFileHeader *) func_02009cb4(v1[i]), 0, 0) == 0) {
            return 0;
        }
    }
    return 1;
}

BOOL func_ov043_021487d0(void) {
    func_02009c14(0x5ba, 0);
    func_02009c14(0x5b9, 0);
    func_02009c64(0x573, 0);
    func_02009c64(0x574, 0);
    func_02009c64(0x580, 0);
    func_ov013_02138724();
    func_02009c14(0x4d3, 0);
    func_02009c14(0x4d4, 0);
    func_02009c14(0x4d5, 0);
    func_02009c14(0x4d6, 0);
    func_02009c14(0x4d7, 0);
    func_ov028_02140d38();
    return 1;
}

UnkStruct_02148b1c *func_ov043_02148888(void) {
    return new UnkStruct_02148b1c();
}
