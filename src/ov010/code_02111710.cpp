#include "ov010/code_02111710.h"
#include "ov011/code_0212b160.h"
#include "ov010/code_02108bec.h"

static inline BOOL func_ov010_02111888_inline1(UnkStruct_020986e0 *a) {
    return a != 0;
}

static inline BOOL func_ov010_02111888_inline2(UnkStruct_020986e0 *a) {
    return a->mUnk_11c == 1;
}

static inline BOOL func_ov010_02111888_inline3(UnkStruct_021284e8 *a) {
    return a->mUnk_7ac == 3;
}

void UnkStruct_021284e8::func_ov010_02111710() {
    mUnk_b50 = 0;
    mUnk_ba0 = 0;
    func_ov010_020fd0f0();
    func_ov010_021145a8();
    mUnk_788 &= ~1;
    mUnk_78c &= ~1;
    mUnk_b4 += mUnk_b10;
    mUnk_754 = 0;
    mUnk_780 &= ~0x100000;
}

void UnkStruct_021284e8::func_ov010_02111774() {
    mUnk_9c.mUnk_06 = func_ov011_0212c27c(mUnk_2bd);
    if ((mUnk_788 & 1) != 0) {
        func_ov010_021006ac(data_ov010_02128318, 0);
        return;
    }
    UnkStruct_020fc9f8 v1;
    v1.mUnk_04 = mUnk_cc.y;
    v1.mUnk_08 = 0;
    v1.mUnk_09 = 1;
    v1.mUnk_0a = 0;
    func_ov010_021006ac(data_ov010_02127df8, (s32) &v1);
}

void UnkStruct_021284e8::func_ov010_02111804() {
    if ((mUnk_788 & 1) != 0) {
        if (((UnkStruct_020a6c28 *) &mUnk_1d0)->func_ov000_020a805c() != 0) {
            mUnk_b50 = 8;
            mUnk_b8 = func_ov010_0211184c();
        } else {
            mUnk_b8 = 0;
        }
    }
}

s32 UnkStruct_021284e8::func_ov010_0211184c() {
    if (((UnkStruct_020a6c28 *) &mUnk_1d0)->func_ov000_020a6c68() == 0) {
        return 0;
    }
    return data_ov011_0212e230[((UnkStruct_020a6c28 *) &mUnk_1d0)->func_ov000_020a7fd4()] * 0x2c00;
}

BOOL UnkStruct_021284e8::func_ov010_02111888(s32 b) {
    switch (mUnk_b9e) {
        case 0:
            mUnk_b9e++;
            if (b == 1) {
                if (mUnk_7ac == 3) {
                    func_ov010_02120bb8(0x80, 0, 0, 0x1000, 0);
                } else {
                    func_ov010_02120bb8(0x37, 0, 2, 0x1000, 4);
                }
            } else {
                func_ov010_02120bb8(0x37, 0, 0, 0x1000, 0);
            }
            mUnk_9c.mUnk_06 = func_ov011_0212c27c(mUnk_2bd);
            func_ov011_0212b838(0x159, &mUnk_5c);
            mUnk_b76 = 0;
            mUnk_780 |= 4;
            func_ov010_021004fc(data_ov010_02127f48);
            break;
        case -1:
            if (mUnk_b52 != 0) {
                mUnk_b52 = 0;
            }
            mUnk_b76 = 0;
            mUnk_780 &= ~4;
            break;
        default:
            if (func_ov010_02111888_inline1(mUnk_688) != 0) {
                BOOL v1;
                if (func_ov010_02111888_inline2(mUnk_688) != 0) {
                    v1 = func_ov011_0212c6e4();
                } else {
                    v1 = func_ov011_0212c6b0() == 0;
                }
                if (v1 != 0) {
                    func_ov010_02104c9c();
                }
            }
            switch (mUnk_7ac) {
                case 5:
                    func_ov010_021006ac(data_ov010_02127f70, 0);
                    return 1;
                case 4:
                    func_ov010_021006ac(data_ov010_02127998, 0);
                    return 1;
            }
            if (func_ov010_021007b4() != 0) {
                return 1;
            }
            if ((mUnk_788 & 0x30000) != 0) {
                func_ov010_02111e80();
                return 1;
            }
            if ((mUnk_788 & 1) != 0) {
                mUnk_77c &= ~0x40;
                func_ov010_02111f08();
                if ((mUnk_78c & 1) == 0) {
                    if (func_ov010_02111888_inline3(this) != 0) {
                        func_ov010_020f97dc(1, mUnk_2be, mUnk_11e);
                    }
                    if ((mUnk_788 & 0x1000000) != 0) {
                        func_ov010_021006ac(data_ov010_02127f30, 1);
                        return 1;
                    }
                }
                if ((mUnk_788 & 0x1000000) != 0) {
                    func_ov010_021006ac(data_ov010_021278e0, 0);
                    return 1;
                }
                if ((mUnk_788 & 0x800000) != 0) {
                    func_ov010_02111e80();
                    return 1;
                }
                if (func_ov011_0212c63c() != 0) {
                    if (func_ov010_02104ea0() != 0) {
                        return 1;
                    }
                    if (func_ov010_02111dec() != 0) {
                        return 1;
                    }
                } else {
                    if (func_ov010_02111d78() != 0) {
                        return 1;
                    }
                    if (mUnk_b4 != 0 && (mUnk_788 & 0x20) == 0) {
                        if ((mUnk_788 & 0x4000) == 0) {
                            func_ov010_020ff0a0();
                        }
                        func_ov011_0212b864(0x14b, &mUnk_5c);
                    }
                    if ((mUnk_780 & 0x200000) != 0) {
                        if (func_ov011_0212c610() == 0) {
                            func_ov010_02111e80();
                            return 1;
                        }
                    } else if (func_ov010_02115f10(0) != 0) {
                        if (func_ov011_0212c610() == 0) {
                            func_ov010_02111e80();
                            return 1;
                        }
                    }
                }
                mUnk_780 &= ~0x400000;
            } else {
                mUnk_b90 = 0;
                func_ov010_02114dd8(0);
                if (mUnk_cc.y < 0) {
                    if (func_ov011_0212c610() == 0) {
                        UnkStruct_020fc9f8 v2;
                        v2.mUnk_04 = mUnk_cc.y;
                        v2.mUnk_08 = 0;
                        v2.mUnk_09 = 1;
                        v2.mUnk_0a = 0;
                        func_ov010_021041b4();
                        func_ov010_021006ac(data_ov010_02127f98, (s32) &v2);
                        return 1;
                    }
                }
            }
            if (mUnk_b9e == 1) {
                if (func_ov010_02120a14() != 0) {
                    mUnk_b9e++;
                    func_ov010_02120bb8(0x11, 0, 0, 0x1000, 0);
                }
            }
            func_ov010_02120a24();
            break;
    }
    return 1;
}

BOOL UnkStruct_021284e8::func_ov010_02111d78() {
    if (mUnk_b4 > 0 || (mUnk_790 & 0x2000) == 0) {
        if (func_ov011_0212c610() != 0 && (mUnk_788 & 0x20) == 0 &&
            ((UnkStruct_020a6c28 *) &mUnk_1d0)->func_ov000_020a6b7c() != 0) {
            func_ov010_021006ac(data_ov010_02127960, 0);
            return 1;
        }
    }
    return 0;
}

BOOL UnkStruct_021284e8::func_ov010_02111dec() {
    if ((mUnk_788 & 0x20) != 0) {
        s32 v1 = 0;
        func_ov010_021006ac(data_ov010_02128100, (s32) &v1);
        return 1;
    }
    mUnk_b76 = 0;
    func_ov010_021145a8();
    func_ov010_020fd0f0();
    mUnk_788 &= ~1;
    mUnk_77c |= 0x40;
    func_ov010_0211436c();
    mUnk_754 = 0;
    mUnk_780 &= ~0x100000;
    return 0;
}

void UnkStruct_021284e8::func_ov010_02111e80() {
    if (mUnk_76c != 0x37) {
        func_ov010_02120bb8(0x37, 0, 0, 0x1000, 0);
        func_ov010_02120a04((u16) (((UnkStruct_0212db78 *) ((u8 *) this + 0x2c4))->func_ov011_0212ccac() - 1));
    }
    func_ov010_021209e0(-0x1000);
    s32 v1 = 1;
    func_ov010_021006ac(data_ov010_02128088, (s32) &v1);
}

void UnkStruct_021284e8::func_ov010_02111f08() {
    s32 v1 = mUnk_758;
    s32 v2 = (s32) (((s64) v1 * 0x4000 + 0x800) >> 12);
    s32 v3 = (s32) (((s64) v1 * 0x8000 + 0x800) >> 12);
    func_ov000_020a7560(mUnk_5c.x - v2, mUnk_5c.y + v3 + 0x1000, v2 * 2, 0x48990000);
}
