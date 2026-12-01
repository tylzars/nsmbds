#include "ov010/code_0211b5c8.h"
#include "ov011/code_0212b160.h"
#include "ov010/code_02108bec.h"

static inline BOOL func_ov010_0211b5c8_inline(s32 a, s32 b) {
    return a == b;
}

BOOL UnkStruct_021284e8::func_ov010_0211b5c8() {
    switch (mUnk_bad) {
        case 0: {
            if (func_ov010_0211b5c8_inline(mUnk_7ac, 3)) {
                mUnk_bad = 1;
                if ((mUnk_788 & 1) == 0 && mUnk_76c != 0x65) {
                    func_ov010_02120bb8(0x65, 1, 0, 0x1000, 0);
                }
            } else {
                mUnk_bad = 3;
                func_ov010_02118030();
            }
            func_ov011_0212b908();
            func_ov010_020fabb0(mUnk_11e);
            mUnk_2bd = 0;
            func_ov010_0211f048();
            func_ov011_0212b7f0(0x20);
            data_ov000_020ca8c0 |= 0x10000;
            s32 v1 = data_ov000_020caa30;
            mUnk_6f4.mUnk_04[0] = (v1 & 0x1f) << 8;
            mUnk_6f4.mUnk_04[1] = ((v1 & 0x3e0) >> 5) << 8;
            mUnk_6f4.mUnk_04[2] = ((v1 & 0x7c00) >> 10) << 8;
            mUnk_6f4.mUnk_0a[0] = -1;
            mUnk_6f4.mUnk_0a[1] = -1;
            mUnk_6f4.mUnk_0a[2] = -1;
            s32 v2 = data_ov000_020caa2c;
            mUnk_70c.mUnk_04[0] = (v2 & 0x1f) << 8;
            mUnk_70c.mUnk_04[1] = ((v2 & 0x3e0) >> 5) << 8;
            mUnk_70c.mUnk_04[2] = ((v2 & 0x7c00) >> 10) << 8;
            mUnk_70c.mUnk_0a[0] = -1;
            mUnk_70c.mUnk_0a[1] = -1;
            mUnk_70c.mUnk_0a[2] = -1;
            func_ov011_0212b984();
            func_ov010_021060dc();
            mUnk_c0 = -0x4000;
            if (mUnk_b4 < 0) {
                mUnk_b4 = 0;
                mUnk_b8 = 0;
            }
            func_ov012_02131dc4();
            break;
        }
        case -1:
            mUnk_b0c = 0;
            break;
        default:
            func_020433b0(&mUnk_b68);
            mUnk_120.mUnk_a4 = 0xff;
            ((UnkStruct_020a4820 *) &mUnk_120)->func_ov000_020a46bc();
            mUnk_120.mUnk_a6 &= ~1;
            switch (mUnk_bad) {
                case 1:
                    func_ov010_02114dd8(0);
                    ((UnkStruct_020986e0 *) this)->func_ov000_020a07f4();
                    ((UnkStruct_020986e0 *) this)->func_ov000_020a0a70();
                    if (mUnk_5c.x >= data_ov000_020ca8bc) {
                        mUnk_5c.x = data_ov000_020ca8bc;
                        mUnk_b4 = 0;
                        mUnk_b8 = 0;
                    }
                    if ((((UnkStruct_020a6c28 *) &mUnk_1d0)->func_ov000_020a9c8c() & 0x1f40) != 0) {
                        data_ov000_020ca8c0 |= 4 << mUnk_11e;
                        if (mUnk_5c.x < data_ov000_020ca8bc) {
                            mUnk_bad++;
                            func_ov010_02117800(0);
                            mUnk_b4 = 0x1800;
                            mUnk_b8 = 0x1800;
                        } else {
                            func_ov010_0211be18();
                        }
                    }
                    break;
                case 2:
                    func_ov010_02117684(0);
                    if (mUnk_5c.x >= data_ov000_020ca8bc) {
                        func_ov010_0211be18();
                        mUnk_5c.x = data_ov000_020ca8bc;
                        mUnk_b4 = 0;
                        mUnk_b8 = 0;
                    }
                    break;
                case 3:
                    if (func_ov010_02118024() != 0) {
                        mUnk_bad++;
                        mUnk_778 |= 0x4000;
                        func_ov010_02117fd4();
                    }
                    break;
                case 4:
                    if (func_ov010_02117f9c() != 0) {
                        mUnk_bad++;
                        mUnk_9c.mUnk_06 += 1;
                        func_ov010_02117f60();
                    }
                    break;
                case 5:
                    if (func_ov010_02117f08() != 0) {
                        mUnk_bad++;
                    }
                    break;
                case 6:
                    if (func_ov010_02117ee4() != 0) {
                        mUnk_bad++;
                        func_ov010_02117e64();
                        mUnk_b4 = 0x1800;
                        mUnk_b8 = 0x1800;
                        mUnk_b6a = func_ov010_0211c0a8();
                        mUnk_b68 = 360;
                        data_ov000_020ca8c0 |= 4 << mUnk_11e;
                    }
                    break;
                case 7:
                    if (func_ov010_02117d94() != 0) {
                        mUnk_bad++;
                        func_ov010_02117d68();
                    }
                    break;
                case 8:
                    if (func_ov010_02117d5c() != 0) {
                        mUnk_bad = 10;
                        mUnk_b60 = 22;
                        if (!func_ov010_0211b5c8_inline(mUnk_7ac, 3)) {
                            data_ov000_020cac80 = 2;
                            data_ov000_020cad14 = mUnk_5c.x - 0x80000;
                            data_ov000_020cacf8 = -mUnk_5c.y;
                            func_ov010_020facfc(0xc00, 0x1b, (u8) mUnk_11e, 0);
                        }
                    }
                    break;
                case 9:
                    func_ov010_02117d34();
                    if (func_ov010_02117ee4() != 0) {
                        mUnk_bad++;
                        mUnk_b60 = 14;
                    }
                    break;
                case 10:
                    func_ov010_02117d34();
                    if (func_ov010_02117ee4() != 0) {
                        mUnk_bad++;
                        func_ov010_02117cf8();
                        data_ov000_020ca8c0 |= 0x400;
                    }
                    break;
                case 11:
                    func_ov010_02117d34();
                    if (func_ov010_02117bc8() != 0) {
                        mUnk_bad++;
                        func_ov010_021209e0(0x1000);
                        data_ov000_020ca8c0 |= 0x20000;
                    }
                    break;
                case 12:
                    if (func_ov010_02117c70() != 0) {
                        mUnk_bad = 14;
                        mUnk_b60 = 0;
                    }
                    break;
                case 13:
                    if (func_ov010_0211f83c() == 0) {
                        mUnk_bad++;
                        mUnk_b60 = 30;
                    }
                    break;
                case 14:
                    if (func_ov010_02117ee4() != 0) {
                        mUnk_bad++;
                        data_ov000_020ca8c0 |= 0x6000;
                        func_ov010_02117800(func_ov010_0211b5c8_inline(mUnk_7ac, 5));
                        mUnk_b4 = 0x1800;
                        mUnk_b8 = 0x1800;
                        mUnk_5c.z = -0x80000;
                        func_ov010_020facfc(0x1000, 0x20, (u8) mUnk_11e, 0);
                        mUnk_b60 = 60;
                        mUnk_b62 = 1;
                        mUnk_b6e = 80;
                    }
                    break;
                case 15:
                    if (func_ov010_02117ee4() != 0) {
                        func_020437f4(&mUnk_b0c, func_ov010_0211b5c8_inline(mUnk_7ac, 0) ? 0x3000 : 0x2000, 0x100,
                                      0x1000, 0x100);
                    }
                    if (func_020433b0(&mUnk_b6e) == 0) {
                        mUnk_b62 = 0;
                    }
                    if (func_ov010_02117684(func_ov010_0211b5c8_inline(mUnk_7ac, 5)) != 0) {
                        data_ov012_02132548 = 1;
                        mUnk_b0c = 0x2000;
                        if ((data_ov000_020ca8c0 & 0x20000) == 0) {
                            mUnk_bad++;
                            mUnk_b60 = 28;
                        }
                    }
                    break;
                case 16:
                    if (mUnk_b68 == 0) {
                        mUnk_bad++;
                        mUnk_b6c = mUnk_b6a;
                        mUnk_b6e = 0;
                        if (mUnk_b6a != 0) {
                            mUnk_b60 = 60;
                        } else {
                            mUnk_b60 = 20;
                        }
                    }
                    break;
                case 17:
                    if (func_020433b0(&mUnk_b6e) == 0) {
                        if (mUnk_b6a != 0) {
                            mUnk_b6a--;
                            func_ov010_0211be68();
                            mUnk_b6e = 28;
                        } else if (func_ov010_02117ee4() != 0) {
                            data_ov000_020ca8c0 |= 0x10;
                        }
                    }
                    break;
                case 18:
                    if (func_ov010_02117b74() != 0) {
                        mUnk_bad = 13;
                        mUnk_bc1 = 1;
                        func_ov010_0211ebe4();
                    }
                    break;
            }
            func_ov010_02120a24();
            break;
    }
    return TRUE;
}
