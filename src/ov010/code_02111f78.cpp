#include "ov010/code_02111f78.h"
#include "ov000/code_020986e0.h"
#include "ov011/code_0212b160.h"
#include "ov010/code_02108bec.h"

static inline BOOL func_ov010_02111f78_inline(UnkStruct_021284e8 *a, s32 b) {
    return a->mUnk_7ac == b;
}

BOOL UnkStruct_021284e8::func_ov010_02111f78(s32 b) {
    switch (mUnk_b9e) {
        case 0:
            mUnk_bc8 = 0;
            mUnk_bc9 = 0;
            mUnk_ba0 = 0;
            mUnk_9c.mUnk_06 = func_ov011_0212c27c(mUnk_2bd);
            mUnk_b4 = 0;
            mUnk_b8 = 0;
            mUnk_bc = 0;
            mUnk_b52 = 0;
            if (b != 0) {
                func_ov010_021128b4();
            } else {
                func_ov010_02112980();
            }
            func_ov010_021004fc(data_ov010_02128020);
            mUnk_77c |= 0x20000;
            mUnk_780 |= 0x84;
            mUnk_780 &= ~0x400002;
            break;
        case -1:
            mUnk_c0 = -0x4000;
            mUnk_778 &= ~0xc00000;
            mUnk_77c &= ~0x20000;
            mUnk_780 &= ~0x1000084;
            break;
        default:
            func_020433b0(&mUnk_b50);
            if ((mUnk_790 & 0x200) != 0) {
                mUnk_780 &= ~0x80;
            }
            if (mUnk_b9e >= 4 && (mUnk_788 & 1) != 0) {
                if (func_ov010_0210180c() != 0) {
                    return TRUE;
                }
            }
            switch (mUnk_b9e) {
                case 1:
                    if (func_ov010_02120a14() != 0) {
                        func_ov010_021128b4();
                    }
                    break;
                case 2:
                    if (mUnk_b50 == 0) {
                        func_ov010_0211287c();
                        func_ov010_021126a0();
                    }
                    break;
                case 3:
                    if ((mUnk_788 & 1) != 0) {
                        if (func_ov011_0212c8dc() == 0) {
                            if (!func_ov010_02111f78_inline(this, 3)) {
                                mUnk_780 &= ~0x1000000;
                            }
                        }
                        if ((mUnk_788 & 0x1000000) != 0) {
                            func_ov010_020fecd4();
                            func_ov010_021006ac(data_ov010_02128018, 1);
                            return TRUE;
                        }
                        if (mUnk_b52 == 0 && mUnk_754 == 0) {
                            func_ov010_020fecd4();
                            switch (mUnk_7ac) {
                                case 3:
                                    func_ov010_020f97dc(2, mUnk_2be, mUnk_11e);
                                    func_ov000_0209e038();
                                    if (data_ov000_020ca2b0 == 0) {
                                        func_ov011_0212b838(0x14e, &mUnk_5c);
                                    }
                                    break;
                                case 4:
                                    if (data_ov000_020ca2b0 == 0) {
                                        func_ov011_0212b838(0x14f, &mUnk_5c);
                                    }
                                    break;
                                default:
                                    if (data_ov000_020ca2b0 == 0) {
                                        func_ov011_0212b838(0x14d, &mUnk_5c);
                                    }
                                    break;
                            }
                        }
                        if (((UnkStruct_020a6c28 *) &mUnk_1d0)->func_ov000_020a6b7c() != 0) {
                            mUnk_778 &= ~0x800000;
                            if ((u32) ((UnkStruct_020a6c28 *) &mUnk_1d0)->func_ov000_020a805c() >= 2) {
                                mUnk_b4 = func_ov010_0210f858((u8) ((UnkStruct_020a6c28 *) &mUnk_1d0)->func_ov000_020a7fd4());
                            } else {
                                mUnk_b4 = func_ov010_0210f858((u8) ((UnkStruct_020a6c28 *) &mUnk_1d0)->func_ov000_020a7fd4()) >>
                                             1;
                            }
                            if (func_ov010_02111f78_inline(this, 5)) {
                                s32 v1 = mUnk_b4;
                                mUnk_b4 = v1 < 0 ? -0x2c00 : 0x2c00;
                                func_ov010_021006ac(data_ov010_02128010, 0);
                            } else {
                                func_ov010_021006ac(data_ov010_02128008, 0);
                            }
                            return TRUE;
                        }
                        if (func_ov011_0212c8dc() == 0 || (mUnk_788 & 0x800000) != 0) {
                            if (func_ov010_021126e0() != 0) {
                                return TRUE;
                            }
                        } else if (mUnk_b52 > 0) {
                            if (func_ov010_021126e0() != 0) {
                                return TRUE;
                            }
                        } else {
                            mUnk_b52++;
                            mUnk_cc.y = 0;
                            mUnk_bc = 0;
                        }
                    } else {
                        if (func_ov011_0212c8dc() != 0) {
                            func_ov010_021126a0();
                        }
                        if (mUnk_b50 == 0) {
                            mUnk_bc = *mUnk_7cc;
                        }
                        mUnk_b52 = 0;
                        if (func_ov011_0212c8ec() != 0) {
                            func_ov010_021006ac(data_ov010_02128000, 0);
                            return TRUE;
                        }
                    }
                    break;
                case 4:
                    if (func_ov011_0212c610() == 0) {
                        if (func_ov010_02111f78_inline(this, 5)) {
                            func_ov010_021006ac(data_ov010_02127f38, 0);
                            return TRUE;
                        }
                        if (func_ov010_02120a14() != 0) {
                            func_ov010_02120bb8(0x15, 0, 0, 0x1000, 0);
                            mUnk_b9e = 6;
                            break;
                        }
                    } else if ((mUnk_788 & 1) == 0) {
                        func_ov010_0211287c();
                        mUnk_cc.y = 0;
                    }
                    func_ov010_021127b0();
                    {
                        u32 v2 = mUnk_788;
                        if ((v2 & 1) != 0) {
                            if ((v2 & 0x800000) != 0) {
                                if (func_ov010_02120a14() != 0) {
                                    func_ov010_02120bb8(0x15, 0, 0, 0x1000, 0);
                                    mUnk_b9e = 6;
                                    break;
                                }
                            } else if (((UnkStruct_020a6c28 *) &mUnk_1d0)->func_ov000_020a6b7c() != 0) {
                                mUnk_778 &= ~0x800000;
                                mUnk_b4 = func_ov010_0210f858((u8) ((UnkStruct_020a6c28 *) &mUnk_1d0)->func_ov000_020a7fd4()) >>
                                             1;
                                if (func_ov010_02111f78_inline(this, 5)) {
                                    s32 v1 = mUnk_b4;
                                    mUnk_b4 = v1 < 0 ? -0x2c00 : 0x2c00;
                                    func_ov010_021006ac(data_ov010_02127fd0, 0);
                                } else {
                                    func_ov010_021006ac(data_ov010_02127fe8, 0);
                                }
                                return TRUE;
                            }
                            func_ov010_02115f10(0);
                        }
                    }
                    break;
                case 5:
                    if ((u32) func_ov010_021209f4() > 17) {
                        mUnk_b9e = 6;
                    }
                    func_ov010_02115f10(0);
                    break;
                case 0:
                case 6:
                default:
                    if (func_ov010_02100b60(1) != 0) {
                        return TRUE;
                    }
                    if (func_ov010_02120a14() != 0) {
                        s32 v3 = 1;
                        func_ov010_021006ac(data_ov010_02127ff0, (s32) &v3);
                        return TRUE;
                    }
                    func_ov010_02115f10(0);
                    break;
            }
            func_ov010_02120a24();
            break;
    }
    return TRUE;
}
