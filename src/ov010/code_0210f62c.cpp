#include "ov010/code_0210f62c.h"
#include "ov011/code_0212b160.h"
#include "ov010/code_02108bec.h"

static inline BOOL func_ov010_0210ff04_inline1(s8 a) {
    return a == 0;
}

static inline BOOL func_ov010_0210ff04_inline2(s8 a) {
    return a == 4;
}

static inline BOOL func_ov010_021103b8_inline1() {
    return data_02085a84 != 0;
}

static inline BOOL func_ov010_021103b8_inline2(UnkStruct_021284e8 *a) {
    return a->mUnk_7ac == 3;
}

void UnkStruct_021284e8::func_ov010_0210f62c() {
    mUnk_b9e++;
    mUnk_b4 = 0;
    mUnk_b8 = 0;
    func_ov010_02120bb8(0x15, 0, 0, 0x1000, 0);
    func_ov011_0212b838(0x11d, &mUnk_5c);
}

void func_ov010_0210f688(UnkStruct_021284e8 *a, s32 b, s32 c, s32 d) {
    if (((UnkStruct_020986e0 *) a)->func_ov011_0212c8cc() != 0 && a->mUnk_2bd != 1 && a->mUnk_b4 > 0) {
        a->mUnk_2bd = 1;
        a->mUnk_9c.mUnk_06 = a->func_ov011_0212c27c(0);
        a->func_ov010_021006ac(data_ov010_02127eb0, 0);
    } else if (((UnkStruct_020986e0 *) a)->func_ov011_0212c8bc() != 0 && a->mUnk_2bd != 0 && a->mUnk_b4 < 0) {
        a->mUnk_2bd = 0;
        a->mUnk_9c.mUnk_06 = a->func_ov011_0212c27c(1);
        a->func_ov010_021006ac(data_ov010_02127ea8, 0);
    } else {
        a->func_ov010_021006ac(data_ov010_02127ea0, (s32) &b);
    }
}

BOOL UnkStruct_021284e8::func_ov010_0210f77c() {
    if ((mUnk_788 & 1) != 0) {
        if (mUnk_bc4 == 0) {
            switch (((UnkStruct_020a6c28 *) &mUnk_1d0)->func_ov000_020a805c()) {
                case 0:
                    if (func_ov011_0212c8dc() == 0) {
                        if ((mUnk_7a0 & 0x70) != 0) {
                            return 1;
                        }
                    }
                    break;
                case 4:
                    break;
                default:
                    if (((UnkStruct_020a6c28 *) &mUnk_1d0)->func_ov000_020a805c() != 4) {
                        if (func_ov011_0212c8dc() == 0) {
                            u16 v2 = mUnk_7a0;
                            if ((v2 & data_ov011_0212e248[((UnkStruct_020a6c28 *) &mUnk_1d0)->func_ov000_020a7fd4()]) !=
                                    0 ||
                                func_ov011_0212c8ec() != 0) {
                                return 1;
                            }
                        }
                    }
                    break;
            }
        }
    }
    return 0;
}

s32 UnkStruct_021284e8::func_ov010_0210f858(s32 b) {
    if (((UnkStruct_020a6c28 *) &mUnk_1d0)->func_ov000_020a6c68() != 0) {
        if (mUnk_7bf == 1) {
            return mUnk_6bc->mUnk_18 * data_ov011_0212e230[((UnkStruct_020a6c28 *) &mUnk_1d0)->func_ov000_020a7fd4()];
        }
        return data_ov011_0212e230[((UnkStruct_020a6c28 *) &mUnk_1d0)->func_ov000_020a7fd4()] << 14;
    }
    return 0;
}

void UnkStruct_021284e8::func_ov010_0210f8c0(s32 b) {
    if (mUnk_11e != data_02085a7c) {
        return;
    }
    func_020210dc(b);
}

BOOL UnkStruct_021284e8::func_ov010_0210f8f8() {
    s32 v1 = mUnk_b9e;
    s32 v2;
    if (v1 != -1) {
        if (v1 == 0) {
            mUnk_b9e = v1 + 1;
            func_ov010_02120bb8(0x7f, 1, 0, 0x1000, 0);
        } else {
            if (func_ov010_02120a14() != 0) {
                v2 = 1;
                func_ov010_021006ac(data_ov010_02127ec0, (s32) &v2);
                return 1;
            }
            if ((u32) func_ov010_021209f4() > 20) {
                if (func_ov011_0212c61c() != 0) {
                    v2 = 1;
                    func_ov010_021006ac(data_ov010_02127eb8, (s32) &v2);
                    return 1;
                }
                if (func_ov010_02100814() != 0) {
                    return 1;
                }
            }
            func_ov010_02120a24();
        }
    }
    return 1;
}

BOOL UnkStruct_021284e8::func_ov010_0210f9f8() {
    s32 v1;
    switch (mUnk_b9e) {
        case 0:
            mUnk_b9e++;
            func_ov011_0212b838(data_ov010_021226c0[mUnk_7aa], &mUnk_5c);
            func_ov010_02120bb8(0x7e, 0, 0, 0x1000, 0);
            mUnk_77c |= 0x01020402;
            mUnk_780 |= 0x10000;
            mUnk_b4 = 0;
            mUnk_b8 = 0;
            mUnk_c0 = -0x4000;
            mUnk_bc = -0x580;
            if (mUnk_cc.y > 0) {
                mUnk_cc.y = 0;
            }
            break;
        case -1:
            mUnk_77c &= 0xfefdfbfd;
            mUnk_780 &= ~0x10000;
            break;
        default:
            switch (mUnk_b9e) {
                case 1:
                    if (func_ov010_02120a14() != 0) {
                        mUnk_b9e++;
                        func_ov010_02120bb8(0x7c, 1, 0, 0x1000, 0);
                        mUnk_b50 = 0xb4;
                    }
                    break;
                case 2:
                    if (func_ov011_0212c52c() != 0) {
                        mUnk_b50 -= 7;
                    } else {
                        mUnk_b50 -= 1;
                    }
                    if (mUnk_b50 < 0) {
                        mUnk_b50 = 0;
                    }
                    if (mUnk_b50 == 0 && (mUnk_788 & 1) != 0) {
                        mUnk_b9e++;
                        func_ov010_02120bb8(0x7d, 1, 0, 0x1000, 0);
                        mUnk_780 &= ~0x10000;
                    }
                    break;
                default:
                    if (func_ov010_02120a14() != 0) {
                        v1 = 1;
                        func_ov010_021006ac(data_ov010_02127ed0, (s32) &v1);
                        return 1;
                    }
                    if ((u32) func_ov010_021209f4() > 15) {
                        if (func_ov011_0212c61c() != 0) {
                            v1 = 1;
                            func_ov010_021006ac(data_ov010_02127ec8, (s32) &v1);
                            return 1;
                        }
                        if (func_ov010_02100814() != 0) {
                            return 1;
                        }
                    }
                    break;
            }
            func_ov010_02120a24();
            break;
    }
    return 1;
}

BOOL UnkStruct_021284e8::func_ov010_0210fc7c() {
    switch (mUnk_b9e) {
        case 0:
            mUnk_b9e++;
            mUnk_b4 = 0;
            mUnk_b8 = 0;
            mUnk_cc.y = 0;
            mUnk_9c.mUnk_06 = 0;
            func_ov010_02120bb8(0x3e, 0, 0, 0x800, 0);
            func_ov011_0212b838(data_ov010_021226c8[mUnk_7aa], &mUnk_5c);
            mUnk_77c |= 2;
            mUnk_77c |= 0x20000;
            mUnk_780 |= 0x200;
            break;
        case -1:
            mUnk_7a9 = 0;
            mUnk_77c &= ~2;
            mUnk_77c &= ~0x20000;
            break;
        default:
            mUnk_b4 = 0;
            mUnk_bc = 0;
            mUnk_c0 = 0;
            if ((mUnk_780 & 0x200) == 0) {
                mUnk_9c.mUnk_06 = func_ov011_0212c27c(mUnk_2bd);
                s32 v1 = 1;
                func_ov010_021006ac(data_ov010_02127ed8, (s32) &v1);
                return 1;
            }
            func_ov010_02120a24();
            break;
    }
    return 1;
}

BOOL UnkStruct_021284e8::func_ov010_0210fda4() {
    switch (mUnk_b9e) {
        case 0:
            mUnk_b9e++;
            mUnk_b4 = 0;
            mUnk_b8 = 0;
            mUnk_cc.y = 0;
            mUnk_9c.mUnk_06 = 0;
            func_ov010_02120bb8(0x3e, 0, 0, 0x800, 0);
            mUnk_7a9 = 4;
            mUnk_77c |= 2;
            mUnk_77c |= 0x20000;
            mUnk_77c |= 0x8000000;
            break;
        case -1:
            mUnk_7a9 = 0;
            mUnk_77c &= ~2;
            mUnk_77c &= ~0x20000;
            mUnk_77c &= ~0x8000000;
            break;
        default:
            mUnk_b4 = 0;
            mUnk_bc = 0;
            mUnk_c0 = 0;
            func_ov010_020fe790();
            if ((mUnk_77c & 0x8000000) == 0) {
                mUnk_9c.mUnk_06 = func_ov011_0212c27c(mUnk_2bd);
                s32 v1 = 1;
                func_ov010_021006ac(data_ov010_02127ee0, (s32) &v1);
                mUnk_79c = 0x7f;
                func_ov011_0212b9ac(4);
                data_0208b344[mUnk_11e] = 0x168;
                return 1;
            }
            func_ov010_02120a24();
            break;
    }
    return 1;
}

// non-matching: addeq/moveq/strheq for 30 and addne/movne/strhne for 60 after cmp r0, #0, not bne with an add, mov,
// strh in each branch and a b after the first; size 0x288 vs 0x290
BOOL UnkStruct_021284e8::func_ov010_0210ff04() {
    s32 v1;
    switch (mUnk_b9e) {
        case 0:
            mUnk_b9e++;
            func_ov011_0212b838(data_ov010_021226c8[mUnk_7aa], &mUnk_5c);
            mUnk_b4 = 0;
            mUnk_b8 = 0;
            mUnk_cc.y = 0;
            mUnk_9c.mUnk_06 = 0;
            func_ov010_02120bb8(0x3e, 0, 0, 0x800, 0);
            if (mUnk_7ac == 0) {
                mUnk_b50 = 30;
            } else {
                mUnk_b50 = 60;
            }
            mUnk_7a9 = 4;
            mUnk_77c |= 2;
            mUnk_77c |= 0x20000;
            func_ov011_0212c130();
            break;
        case -1:
            mUnk_7a9 = 0;
            mUnk_77c &= ~2;
            mUnk_77c &= ~0x20000;
            mUnk_780 &= ~0x40000000;
            func_ov011_0212c110();
            break;
        default:
            switch (mUnk_b9e) {
                case 1:
                    func_020433b0(&mUnk_b50);
                    if (mUnk_b50 > 1) {
                        func_ov010_020fe790();
                    }
                    mUnk_b4 = 0;
                    mUnk_bc = 0;
                    mUnk_c0 = 0;
                    if (mUnk_b50 == 0) {
                        v1 = 1;
                        func_ov010_021006ac(data_ov010_02127ef8, (s32) &v1);
                        s8 v2 = mUnk_7ac;
                        if (func_ov010_0210ff04_inline1(v2) || func_ov010_0210ff04_inline2(v2)) {
                            func_ov010_0211eda0(data_ov010_02127ef0, 0);
                        } else {
                            mUnk_780 |= 0x40000000;
                            func_ov010_02104dc8();
                            mUnk_79c = 0x7f;
                        }
                        return 1;
                    }
                    break;
                case 2:
                case 3:
                    if ((mUnk_788 & 1) != 0) {
                        mUnk_b9e++;
                        func_ov010_02120bb8(0x73, 0, 0, 0x800, 0);
                    }
                    break;
                default:
                    if (func_ov010_02120a14() != 0) {
                        v1 = 1;
                        func_ov010_021006ac(data_ov010_02127ee8, (s32) &v1);
                        mUnk_79c = 0x7f;
                        return 1;
                    }
                    break;
            }
            func_ov010_02120a24();
            break;
    }
    return 1;
}

BOOL UnkStruct_021284e8::func_ov010_02110194() {
    switch (mUnk_b9e) {
        case 0:
            mUnk_b9e++;
            mUnk_b4 = 0;
            mUnk_b8 = 0;
            mUnk_77c |= 2;
            mUnk_780 |= 0x80;
            mUnk_7b2 = 1;
            mUnk_7a9 = 6;
            break;
        case -1:
            mUnk_77c &= ~2;
            mUnk_780 &= ~0x80;
            mUnk_6d0.mUnk_20 = 0;
            mUnk_7b2 = 6;
            mUnk_7a9 = 0;
            break;
        default:
            if ((s8) mUnk_6d0.mUnk_21 != 0) {
                mUnk_9c.mUnk_06 = mUnk_6d0.mUnk_1c;
            } else {
                func_ov010_021006ac(mUnk_988, 0);
            }
            break;
    }
    return 1;
}

BOOL UnkStruct_021284e8::func_ov010_02110264() {
    switch (mUnk_b9e) {
        case 0:
            mUnk_b9e++;
            mUnk_b4 = 0;
            mUnk_b8 = 0;
            mUnk_cc.y = 0;
            mUnk_bc = 0;
            mUnk_77c |= 2;
            mUnk_77c |= 0x20000;
            mUnk_780 |= 0x80000000;
            mUnk_7b2 = 1;
            mUnk_7a9 = 6;
            break;
        case -1:
            mUnk_77c &= ~2;
            mUnk_77c &= ~0x20000;
            mUnk_780 &= ~0x80000000;
            mUnk_6d0.mUnk_20 = 0;
            mUnk_7b2 = 6;
            mUnk_7a9 = 0;
            break;
        default:
            if ((s8) mUnk_6d0.mUnk_21 == 0) {
                UnkStruct_020fc988 v1(0x5800, 0x1000, 0);
                func_ov010_021006ac(data_ov010_02127f00, (s32) &v1);
                mUnk_bbe = 30;
                func_ov011_0212b838(0x66, &mUnk_5c);
                s32 v2 = mUnk_6bc->mUnk_08;
                s32 v3 = mUnk_6d0.mUnk_14;
                if (v3 < -v2) {
                    v3 = -v2;
                } else if (v3 > v2) {
                    v3 = v2;
                }
                mUnk_b4 = v3;
            } else {
                mUnk_9c.mUnk_06 = mUnk_6d0.mUnk_1c;
            }
            break;
    }
    return 1;
}

BOOL UnkStruct_021284e8::func_ov010_021103b8(Unk02020608B *b) {
    s32 c;
    switch (mUnk_b9e) {
        case 0:
            mUnk_b9e++;
            func_ov010_02104c9c();
            mUnk_788 &= ~1;
            mUnk_77c |= 2;
            mUnk_77c |= 0x4000000;
            mUnk_780 |= 0x400;
            mUnk_bc = *mUnk_7cc;
            mUnk_9c.mUnk_06 = func_ov011_0212c27c(mUnk_2bd);
            s32 v1;
            if (b != 0) {
                mUnk_b4 = b->mUnk_00->mUnk_04;
                mUnk_cc.y = b->mUnk_00->mUnk_08;
                v1 = b->mUnk_04;
            } else {
                mUnk_b4 = data_ov011_0212e230[mUnk_2bd] << 12;
                mUnk_cc.y = 0x2000;
                v1 = 0;
            }
            ((UnkStruct_020986e0 *) this)->func_ov000_0209e13c(0, v1);
            if (func_ov010_021103b8_inline1() != 0) {
                if (func_ov010_021103b8_inline2(this) == 0) {
                    mUnk_7c1 = 2;
                }
            }
            mUnk_b8 = mUnk_b4;
            if (data_ov011_0212e230[mUnk_2bd] * (c = mUnk_b4) >= 0) {
                mUnk_b50 = 1;
            } else {
                mUnk_b50 = 0;
            }
            func_ov010_02120bb8(data_ov010_02122680[mUnk_b50], 0, 0, 0x800, 0);
            if (func_ov010_021103b8_inline2(this) == 0) {
                func_ov010_020fe96c();
            }
            break;

        case -1:
            mUnk_bc2 = 0x3c;
            mUnk_120.mUnk_14.mUnk_14 &= ~2;
            mUnk_77c &= ~2;
            mUnk_77c &= ~0x4000000;
            mUnk_780 &= ~0x400;
            mUnk_7a9 = 0;
            if (func_ov010_021103b8_inline1() != 0) {
                if (func_ov010_021103b8_inline2(this) == 0) {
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
                        func_ov010_021006ac(data_ov010_02127f08, (s32) (&v3));
                        return 1;
                    }
                    func_ov010_02120a24();
                    break;
            }

            break;
    }

    return 1;
}
