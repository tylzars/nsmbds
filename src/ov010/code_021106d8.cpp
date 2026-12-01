#include "ov010/code_021106d8.h"
#include "ov011/code_0212b160.h"
#include "ov010/code_02108bec.h"

static inline BOOL func_ov010_021106d8_inline1() {
    return data_02085a84 != 0;
}

static inline BOOL func_ov010_021106d8_inline2(UnkStruct_021284e8 *a) {
    return a->mUnk_7ac == 3;
}

static inline BOOL func_ov010_02110dc0_inline1(UnkStruct_021284e8 *a) {
    return a->mUnk_7ac == 2;
}

static inline BOOL func_ov010_02110dc0_inline2(UnkStruct_021284e8 *a) {
    return data_ov010_02129480[a->mUnk_11e] >= 2;
}

static inline u8 func_ov010_02110dc0_inline3() {
    return data_0208b168[0]->mUnk_02 & 0x20;
}

BOOL UnkStruct_021284e8::func_ov010_021106d8(Unk02020608D *b) {
    s32 c;
    switch (mUnk_b9e) {
        case 0:
            mUnk_b9e++;
            ((UnkStruct_020986e0 *) this)->func_ov000_0209e13c(0, 0);
            func_ov010_02104c9c();
            mUnk_77c |= 2;
            mUnk_780 |= 0x400;
            mUnk_bc = *mUnk_7cc;
            mUnk_9c.mUnk_06 = func_ov011_0212c27c(mUnk_2bd);
            BOOL v1;
            if ((mUnk_788 & 1) != 0 && mUnk_cc.y <= 0) {
                v1 = 1;
            } else {
                v1 = 0;
            }
            if (b != 0) {
                mUnk_b4 = b->mUnk_04;
                mUnk_cc.y = b->mUnk_08;
            } else {
                mUnk_b4 = data_ov011_0212e230[mUnk_2bd] << 12;
                mUnk_cc.y = 0x2000;
            }
            mUnk_b8 = mUnk_b4;
            s32 v4 = data_ov011_0212e230[mUnk_2bd];
            c = v4 * mUnk_b4;
            v4 = c;
            if (v1 != 0) {
                if (v4 >= 0) {
                    mUnk_b50 = 3;
                } else {
                    mUnk_b50 = 2;
                }
                mUnk_b9e = 3;
            } else {
                if (v4 >= 0) {
                    mUnk_b50 = 1;
                } else {
                    mUnk_b50 = 0;
                }
                mUnk_788 &= ~1;
            }
            func_ov010_02120bb8(data_ov010_02122680[mUnk_b50], 0, 0, 0x800, 0);
            if (func_ov010_021106d8_inline2(this) == 0) {
                func_ov010_020fe96c();
            }
            break;

        case -1:
            mUnk_77c &= ~2;
            mUnk_780 &= ~0x400;
            mUnk_7a9 = 0;
            if (func_ov010_021106d8_inline1() != 0) {
                if (func_ov010_021106d8_inline2(this) == 0) {
                    mUnk_79c = 0x3c;
                }
            }
            break;

        default:
            if ((mUnk_788 & 1) != 0) {
                mUnk_b8 = 0;
            }
            switch (mUnk_b9e) {
                case 1:
                    func_ov010_02120a24();
                    if (func_ov010_021209f4() >= data_ov010_02122684[mUnk_b50]) {
                        mUnk_b9e++;
                    }
                    break;

                case 2:
                    if ((mUnk_788 & 1) != 0) {
                        s32 v2 = mUnk_b4;
                        if (v2 < 0) {
                            v2 = -v2;
                        }
                        if (v2 < 0x800) {
                            mUnk_b9e++;
                        }
                    }
                    break;

                case 3:
                    if (func_ov010_02120a14() != 0) {
                        s32 v3 = 1;
                        mUnk_b4 = 0;
                        func_ov010_021006ac(data_ov010_02127f10, (s32) (&v3));
                        return 1;
                    }
                    func_ov010_02120a24();
                    break;
            }

            break;
    }

    return 1;
}

BOOL UnkStruct_021284e8::func_ov010_021109d0() {
    switch (mUnk_b9e) {
        case 0:
            mUnk_b9e++;
            mUnk_77c |= 2;
            func_ov010_02120bb8(0x37, 0, 0, 0x1000, 0);
            func_ov010_021209e0(0x1000);
            mUnk_b4 = 0;
            mUnk_b8 = 0;
            mUnk_b50 = 0x10;
            func_ov010_020fe96c();
            break;
        case -1:
            mUnk_77c &= ~2;
            break;
        default:
            func_ov010_02114dd8(0);
            if (mUnk_b9e == 1) {
                if (func_ov010_02120a14() != 0) {
                    mUnk_b9e++;
                    func_ov010_02120bb8(0x11, 0, 0, 0x1000, 0);
                }
            } else if (func_020433b0(&mUnk_b50) == 0) {
                func_ov010_02120bb8(0x37, 0, 0, 0x1000, 0);
                func_ov010_02120a04((u16) (((UnkStruct_0212db78 *) ((u8 *) this + 0x2c4))->func_ov011_0212ccac() - 1));
                func_ov010_021209e0(-0x1000);
                s32 v1 = 1;
                func_ov010_021006ac(data_ov010_02127a20, (s32) &v1);
                return 1;
            }
            func_ov010_02120a24();
            break;
    }
    return 1;
}

BOOL func_ov010_02110b60(UnkStruct_021284e8 *a, Unk02110b60A *b) {
    switch (a->mUnk_b9e) {
        case 0:
            a->mUnk_b9e++;
            a->mUnk_77c |= 2;
            if (b != 0) {
                a->mUnk_b50 = b->mUnk_0c;
                a->mUnk_b4 = data_ov011_0212e230[a->mUnk_2bd] * (b->mUnk_04 * data_ov010_0212278c[a->mUnk_b50]);
                a->mUnk_cc.y = b->mUnk_08;
            } else {
                a->mUnk_b50 = 0;
                a->mUnk_b4 = data_ov011_0212e230[a->mUnk_2bd] * (data_ov010_0212278c[a->mUnk_b50] * 0x3000);
                a->mUnk_cc.y = 0x4000;
            }
            a->func_ov010_02120bb8(data_ov010_02122680[a->mUnk_b50], 0, 0, 0x800, 0);
            a->mUnk_b8 = a->mUnk_b4;
            a->mUnk_bc = *a->mUnk_7cc;
            a->mUnk_778 |= 0x10000000;
            a->mUnk_7a9 = 4;
            a->mUnk_77c |= 0x20000;
            a->mUnk_780 |= 0x80;
            break;
        case -1:
            a->mUnk_77c &= ~2;
            a->mUnk_778 &= ~0x10000000;
            a->mUnk_77c &= ~0x20000;
            a->mUnk_780 &= ~0x80;
            a->mUnk_7a9 = 0;
            a->mUnk_79c = 0x3c;
            break;
        default:
            if ((a->mUnk_788 & 1) != 0) {
                a->mUnk_b8 = 0;
            }
            switch (a->mUnk_b9e) {
                case 1:
                    a->func_ov010_02120a24();
                    if (a->func_ov010_021209f4() >= data_ov010_02122684[a->mUnk_b50]) {
                        a->mUnk_b9e++;
                    }
                    break;
                case 2:
                    if ((a->mUnk_788 & 1) != 0) {
                        s32 v1 = a->mUnk_b4;
                        if (v1 < 0) {
                            v1 = -v1;
                        }
                        if (v1 < 0x800) {
                            a->mUnk_b9e++;
                        }
                    }
                    break;
                default:
                    if (a->func_ov010_02120a14() != 0) {
                        s32 v2 = 1;
                        a->func_ov010_021006ac(data_ov010_02128240, (s32) &v2);
                        return 1;
                    }
                    a->func_ov010_02120a24();
                    break;
            }
            break;
    }
    return 1;
}

BOOL UnkStruct_021284e8::func_ov010_02110dc0() {
    switch (mUnk_b9e) {
        case 0:
            mUnk_b9e++;
            func_ov010_02120bb8(0x12, 0, 0, 0x1000, 0);
            mUnk_9c.mUnk_06 = func_ov011_0212c27c(mUnk_2bd);
            mUnk_b50 = mUnk_2bd;
            mUnk_780 |= 0x80;
            func_ov010_02111120();
            break;
        case -1:
            mUnk_77c &= ~0x40;
            mUnk_780 &= ~0x80;
            break;
        default:
            if ((mUnk_788 & 1) != 0) {
                mUnk_77c &= ~0x40;
            } else {
                mUnk_77c |= 0x40;
            }
            if (func_ov010_021209c0(4) != 0) {
                Vec3 *v4 = &mUnk_2c4.mUnk_1cc[1].mRows[3];
                UnkStruct_02039208 v1 = *(UnkStruct_02039208 *) ((u8 *) v4 - 4);
                v1.y -= 0x4000;
                if (func_ov010_02110dc0_inline3() != 0) {
                    v1.x &= data_02085aa4;
                }
                u8 v2;
                if ((mUnk_780 & 0x200000) != 0) {
                    v2 = mUnk_2bd;
                } else {
                    v2 = mUnk_b50;
                }
                func_ov011_0212b838(0x168, &mUnk_5c);
                func_ov010_020e3d90(mUnk_11e, &v1, v2);
            }
            if ((u32) func_ov010_021209f4() >= 5) {
                if ((mUnk_788 & 1) != 0) {
                    if (func_ov010_02100f60() != 0) {
                        return 1;
                    }
                    if (mUnk_b4 != 0) {
                        func_ov010_021006ac(data_ov010_02127aa8, 0);
                        return 1;
                    }
                } else if ((u32) func_ov010_021209f4() >= 10) {
                    func_ov010_021006ac(data_ov010_02127f28, 0);
                    return 1;
                }
                if (func_ov010_02110dc0_inline1(this) != 0 && func_ov010_02110dc0_inline2(this) == 0 &&
                    func_ov011_0212c648() != 0) {
                    func_ov010_02120a04(0);
                }
            } else {
                func_ov010_02111120();
            }
            if (func_ov010_02120a14() != 0) {
                if ((mUnk_788 & 1) != 0) {
                    if (mUnk_988 == data_ov010_02127a58) {
                        s32 v3 = 1;
                        func_ov010_021006ac(data_ov010_021279f0, (s32) &v3);
                    } else {
                        func_ov010_021006ac(mUnk_988, 0);
                    }
                    return 1;
                } else if (mUnk_cc.y <= 0) {
                    func_ov010_021006ac(data_ov010_02127950, 0);
                    return 1;
                }
            }
            func_ov010_02120a24();
            break;
    }
    return 1;
}

BOOL UnkStruct_021284e8::func_ov010_02111120() {
    if ((mUnk_788 & 1) != 0 && func_ov011_0212c63c() != 0) {
        if ((mUnk_788 & 0x20) != 0) {
            mUnk_cc.y = 0x1400;
        } else {
            func_ov010_020fd0f0();
            func_ov010_021145a8();
        }
        mUnk_788 &= ~1;
        return 1;
    }
    return 0;
}
