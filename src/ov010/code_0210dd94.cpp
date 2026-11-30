#include "ov010/code_0210dd94.h"

static inline BOOL func_ov010_0210dd94_inline1(s32 a, s32 b) {
    return a == b;
}

static inline BOOL func_ov010_0210dd94_inline2(Unk02020608 *a) {
    return a->mUnk_688 != 0;
}

BOOL Unk02020608::func_ov010_0210dd94(s32 *b) {
    mUnk_7b7 = 0;
    switch (mUnk_b9e) {
        case 0:
            if ((mUnk_788 & 0x20) != 0) {
                if ((mUnk_78c & 0x20) == 0) {
                    mUnk_780 |= 0x80000;
                }
            }
            mUnk_b50 = 0;
            mUnk_b52 = 0;
            if ((mUnk_77c & 1) != 0) {
                func_ov010_0210e580();
                if (b != 0) {
                    if (*b == 1) {
                        mUnk_cc.mUnk_08 = 0;
                    } else {
                        mUnk_cc.mUnk_08 = 0x1400;
                    }
                }
            } else if (b != 0) {
                if (*b == 1) {
                    mUnk_cc.mUnk_08 = 0;
                    if (func_ov011_0212c630() != 0) {
                        func_ov010_0210e5fc(1);
                    } else {
                        func_ov010_0210e70c(1);
                    }
                } else {
                    mUnk_cc.mUnk_08 = 0x1400;
                    if (func_ov011_0212c630() != 0) {
                        func_ov010_0210e5fc(1);
                    } else {
                        func_ov010_0210e630(1);
                    }
                }
            } else {
                if (func_ov011_0212c630() != 0) {
                    func_ov010_0210e5fc(1);
                } else {
                    func_ov010_0210e70c(1);
                }
            }
            mUnk_780 |= 0x8000084;
            mUnk_788 &= ~1;
            break;

        case -1:
            mUnk_780 &= ~0x8080084;
            break;

        default: {
            if (func_ov010_0210ec8c() != 0) {
                return 1;
            }
            if ((mUnk_788 & 0x20) != 0 && (mUnk_790 & 2) == 0) {
                func_ov010_0210e404();
            }
            BOOL v1;
            if ((mUnk_77c & 1) != 0) {
                if (mUnk_5c.mUnk_08 + mUnk_8c.mUnk_08 > mUnk_768 - 0x10000) {
                    if (mUnk_b52 == 0) {
                        mUnk_b52 = func_ov011_0212c63c();
                    }
                } else {
                    mUnk_b52 = 0;
                }
                if ((mUnk_788 & 0x20) == 0 && mUnk_cc.mUnk_08 >= 0 && mUnk_b52 != 0) {
                    v1 = 1;
                } else {
                    v1 = 0;
                }
                func_ov010_0210e580();
            } else {
                mUnk_b52 = 0;
                if ((mUnk_788 & 0x20) == 0 && mUnk_cc.mUnk_08 >= 0) {
                    v1 = 1;
                } else {
                    v1 = 0;
                }
            }
            u32 v2 = mUnk_788 & 1;
            if (v2 == 0 && v1 != 0) {
                UnkStruct_020fc9f8 v3;
                switch (mUnk_7ac) {
                    case 4:
                        v3.mUnk_04 = 0x2a00;
                        break;

                    case 3:
                        v3.mUnk_04 = (mUnk_7bf == 1) ? (0x37b0) : (0x4200);
                        break;

                    default:
                        v3.mUnk_04 = (mUnk_7bf == 1) ? (0x2f40) : (0x3800);
                        break;
                }

                v1 = 1;
                v3.mUnk_08 = v1;
                v3.mUnk_0a = 0;
                v3.mUnk_09 = v1;
                func_ov010_021006ac(data_ov010_02127e20, (s32) (&v3));
                mUnk_780 |= 0x40000;
                mUnk_780 |= 0x20000;
                return v1;
            }
            if ((data_02085abc & 8) == 0 && v2 != 0) {
                s32 v4;
                if (func_ov010_0210dd94_inline1(mUnk_7ac, 3)) {
                    if (func_ov010_0210e518() == 0) {
                        func_ov010_020febfc();
                        v4 = 1;
                        func_ov010_021006ac(data_ov010_02127e18, (s32) (&v4));
                        return 1;
                    }
                } else {
                    func_ov010_020fec84();
                    v4 = 1;
                    func_ov010_021006ac(data_ov010_02127e10, (s32) (&v4));
                    return 1;
                }
            }
            func_ov010_02114dd8(0);
            if ((mUnk_788 & 0x20) != 0) {
                if (func_ov011_0212c63c() != 0) {
                    if ((data_02085abc & 8) != 0) {
                        mUnk_cc.mUnk_08 -= 0x1400;
                        if (mUnk_cc.mUnk_08 < -0x2000) {
                            mUnk_cc.mUnk_08 = -0x2000;
                        }
                    } else {
                        mUnk_cc.mUnk_08 += 0x1400;
                        if (mUnk_cc.mUnk_08 > 0x2000) {
                            mUnk_cc.mUnk_08 = 0x2000;
                        }
                    }
                    func_ov011_0212b838(0x153, &mUnk_5c);
                    mUnk_b50 = 1;
                }
                if ((mUnk_788 & 2) != 0) {
                    if ((mUnk_790 & 4) != 0) {
                        mUnk_cc.mUnk_08 = -0x1e00;
                    }
                }
            }
            u32 v5 = mUnk_780;
            if ((v5 & 0x80000) != 0) {
                if (mUnk_cc.mUnk_08 >= -0x400) {
                    mUnk_780 = v5 & ~0x80000;
                }
            }
            if (mUnk_b50 != 0) {
                if (mUnk_76c == 0x25) {
                    if ((u32) func_ov010_021209f4() > 9) {
                        func_ov010_02120a04(0);
                        mUnk_b50 = 0;
                    }
                } else {
                    func_ov010_0210e630(0);
                    mUnk_b50 = 0;
                }
            }
            switch (mUnk_b9e) {
                case 1:
                    if (func_ov011_0212c630() != 0) {
                        func_ov010_0210e5fc(0);
                    }
                    break;

                case 2:
                    if (func_ov010_02120a14() != 0) {
                        if (func_ov011_0212c630() != 0) {
                            func_ov010_0210e5fc(0);
                        } else {
                            func_ov010_0210e5c8();
                        }
                    }
                    break;

                case 3:
                    func_ov010_021209e0((func_ov010_0210dd94_inline1(mUnk_7ac, 3)) ? (0x800) : (0x1000));
                    if (func_ov011_0212c630() == 0) {
                        func_ov010_0210e5c8();
                    }
                    break;

                case 4:
                    if (func_ov010_02120a14() != 0) {
                        func_ov010_0210e70c(0);
                    }
                    break;

                case 5:
                    if (!func_ov010_0210dd94_inline2(this)) {
                        if (func_ov011_0212c630() != 0) {
                            func_ov010_0210e5fc(0);
                        } else {
                            func_ov010_0210e70c(0);
                        }
                    }
                    break;
            }

            func_ov010_02120a24();
            break;
        }
    }

    return 1;
}
