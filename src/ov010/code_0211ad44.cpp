#include "ov010/code_0211ad44.h"
#include "ov011/code_0212b160.h"
#include "ov010/code_02108bec.h"

BOOL UnkStruct_021284e8::func_ov010_0211ad44() {
    switch (mUnk_bad) {
        case 0:
            mUnk_bad++;
            func_01fff93c((Unk01fff93c *) &mUnk_1d0, 0);
            if ((mUnk_1d0.mUnk_7c & 0x1f40) != 0) {
                func_ov010_02120bb8(0, 0, 0, 0x1000, 0);
            } else {
                func_ov010_02120bb8(6, 0, 0, 0x1000, 0);
            }
            mUnk_b4 = 0;
            mUnk_cc.x = 0;
            mUnk_cc.z = 0;
            if (mUnk_cc.y > 0) {
                mUnk_cc.y = 0;
            }
            mUnk_bc = -0x580;
            mUnk_c0 = -0x4000;
            func_ov011_0212b908();
            data_ov000_020ca8c0 |= 0x80010000;
            break;
        case -1:
            break;
        default:
            if (mUnk_bad == 1) {
                if (func_ov010_02117d94() != 0) {
                    mUnk_bad++;
                    func_ov010_02120bb8(0, 0, 0, 0x1000, 0);
                    mUnk_2bd = 0;
                }
            } else {
                func_ov010_02114dd8(0);
                if ((mUnk_780 & 0x800000) != 0) {
                    func_ov010_0211eda0(data_ov010_021282d8, 0);
                    return 1;
                }
            }
            func_ov010_02120a24();
            break;
    }
    return 1;
}

BOOL UnkStruct_021284e8::func_ov010_0211aec8() {
    switch (mUnk_bad) {
        case 0:
            mUnk_bad++;
            func_ov011_0212b908();
            func_ov010_02120bb8(0, 0, 0, 0x1000, 0);
            mUnk_cc.x = 0;
            mUnk_cc.y = 0;
            mUnk_cc.z = 0;
            mUnk_9c.mUnk_04 = 0;
            mUnk_b60 = 0;
            {
                u16 v1 = data_ov000_020caa30;
                mUnk_6f4.mUnk_04[0] = (v1 & 0x1f) << 8;
                mUnk_6f4.mUnk_04[1] = ((v1 & 0x3e0) >> 5) << 8;
                mUnk_6f4.mUnk_04[2] = ((v1 & 0x7c00) >> 10) << 8;
                mUnk_6f4.mUnk_0a[0] = -1;
                mUnk_6f4.mUnk_0a[1] = -1;
                mUnk_6f4.mUnk_0a[2] = -1;
                u16 v2 = data_ov000_020caa2c;
                mUnk_70c.mUnk_04[0] = (v2 & 0x1f) << 8;
                mUnk_70c.mUnk_04[1] = ((v2 & 0x3e0) >> 5) << 8;
                mUnk_70c.mUnk_04[2] = ((v2 & 0x7c00) >> 10) << 8;
                mUnk_70c.mUnk_0a[0] = -1;
                mUnk_70c.mUnk_0a[1] = -1;
                mUnk_70c.mUnk_0a[2] = -1;
            }
            break;
        case -1:
            break;
        default:
            switch (mUnk_bad) {
                case 1:
                    if (func_ov010_021182a8() != 0) {
                        mUnk_bad++;
                        func_ov010_02117ae4();
                        func_020210dc(0x16);
                    }
                    break;
                case 2:
                    if (func_ov010_02120a14() != 0) {
                        mUnk_bad++;
                        func_ov010_021209e0(0x1000);
                        data_ov000_020ca8c0 |= 0x20000;
                    }
                    break;
                case 3:
                    mUnk_bad++;
                    {
                        BOOL v3 = mUnk_7ac == 3;
                        if (v3) {
                            mUnk_bc1 = 1;
                            func_ov010_0211ebe4();
                        }
                    }
                    break;
                case 4:
                    if (func_ov010_0211f83c() == 0) {
                        mUnk_bad++;
                    }
                    break;
                case 5:
                    if ((data_ov000_020ca8c0 & 0x20000) == 0) {
                        mUnk_bad++;
                        func_ov010_02120bb8(0x8e, 1, 0, 0x1000, 0);
                        mUnk_b60 = 0x1e;
                    }
                    break;
                case 6:
                    if (func_ov010_02117ee4() != 0) {
                        mUnk_bad++;
                        data_ov000_020ca8c0 |= 0x80000;
                        mUnk_b60 = 0x3c;
                    }
                    break;
                case 7:
                    if (func_ov010_02117ee4() != 0) {
                        mUnk_bad++;
                        func_ov010_02120bb8(0x8f, 1, 0, 0x1000, 0);
                        mUnk_784 |= 8;
                        mUnk_2bd = mUnk_5c.x > data_0208b3b0[0];
                    }
                    break;
                case 8:
                    func_ov010_02114dd8(0);
                    if (func_ov010_02120a14() != 0) {
                        mUnk_bad++;
                        func_ov010_02120bb8(0x8e, 1, 0, 0x1000, 0);
                    }
                    break;
                case 9: {
                    BOOL v5 = mUnk_5c.x > data_0208b3b0[0];
                    u8 v4 = v5;
                    if (mUnk_2bd != v4) {
                        if (v4 == 0) {
                            mUnk_bad++;
                            mUnk_2bd = v4;
                            func_ov010_02120bb8(0x8f, 1, 2, 0x1000, 10);
                        }
                    }
                    break;
                }
                default:
                    if (mUnk_76c == 0x8f) {
                        if (func_ov010_02120a14() != 0) {
                            func_ov010_02120bb8(0x8e, 1, 0, 0x1000, 0);
                        }
                    }
                    if (mUnk_9c.mUnk_06 != 0x5000) {
                        if (mUnk_9c.mUnk_06 > 0x5000) {
                            mUnk_9c.mUnk_06 -= 0x800;
                            if (mUnk_9c.mUnk_06 < 0x5000) {
                                mUnk_9c.mUnk_06 = 0x5000;
                            }
                        } else {
                            mUnk_9c.mUnk_06 -= 0x800;
                        }
                    }
                    break;
            }
            func_ov010_02120a24();
            break;
    }
    return 1;
}

BOOL UnkStruct_021284e8::func_ov010_0211b2f0() {
    switch (mUnk_bad) {
        case 0:
            mUnk_bad++;
            func_ov011_0212b908();
            break;
        case -1:
            break;
        default:
            break;
    }
    return 1;
}

BOOL UnkStruct_021284e8::func_ov010_0211b32c() {
    switch (mUnk_bad) {
        case 0:
            mUnk_bad++;
            func_ov011_0212b908();
            data_ov000_020ca8d0 |= 1 << mUnk_11e;
            mUnk_b68 = 300;
            func_ov011_0212b7f0(0);
            u32 v1;
            if (mUnk_11e == data_02085a7c) {
                v1 = func_ov010_020fb5dc(5, mUnk_7aa, 0);
            } else {
                v1 = func_ov010_020fb5dc(6, mUnk_7aa ^ 1, 0);
            }
            func_ov000_020a0b64(0x12, v1, 0, 0, 0, 0);
            break;
        case -1:
            break;
        default:
            break;
    }
    return 1;
}

BOOL UnkStruct_021284e8::func_ov010_0211b408() {
    switch (mUnk_bad) {
        case 0:
            mUnk_bad++;
            func_ov011_0212b908();
            data_ov000_020ca8d0 |= 1 << mUnk_11e;
            mUnk_b68 = 500;
            if (mUnk_11e == data_02085a7c) {
                func_ov011_0212b838(0x152, &mUnk_5c);
                func_ov011_0212b7f0(0);
                u32 v1 = func_ov010_020fb5dc(4, mUnk_7aa, 0);
                func_ov000_020a0b64(0x12, v1, 0, 0, 0, 0);
            }
            break;
        case -1:
            break;
        default:
            if (func_020433b0(&mUnk_b68) == 0) {
                func_ov000_020a189c(0);
            }
            break;
    }
    return 1;
}

BOOL UnkStruct_021284e8::func_ov010_0211b4fc() {
    switch (mUnk_bad) {
        case 0:
            mUnk_bad++;
            func_ov011_0212b908();
            break;
        case -1:
            break;
        default: {
            s8 v1 = mUnk_11e;
            if (mUnk_bad == 1) {
                if ((u8) (data_02089506[v1] & 0x48) != 0) {
                    mUnk_bad++;
                }
            } else if (mUnk_bad == 2) {
                u8 *v2 = &data_02089506[v1];
                BOOL v3 = (*v2 & 8) == 0;
                if (v3) {
                    mUnk_bad++;
                    data_02089508[v1] = func_02013b98(func_02020260(v1));
                    *v2 |= 5;
                }
            }
            break;
        }
    }
    return 1;
}
