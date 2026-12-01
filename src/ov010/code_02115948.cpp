#include "ov010/code_02115948.h"
#include "ov011/code_0212b160.h"
#include "ov010/code_02108bec.h"



static inline BOOL func_ov010_02115bc8_inline(UnkStruct_021284e8 *a) {
    return a->mUnk_76c == 0x40;
}

static inline BOOL func_ov010_02115c30_inline(UnkStruct_021284e8 *a) {
    return a->mUnk_bb0 == 1;
}

BOOL UnkStruct_021284e8::func_ov010_02115948() {
    UnkStruct_020391e8 v1;
    switch (mUnk_b9e) {
        case 0:
            mUnk_b9e = mUnk_b9e + 1;
            mUnk_77c |= 2;
            mUnk_b9f = 0;
            mUnk_b14 = mUnk_5c.x + mUnk_8c.x;
            mUnk_b18 = mUnk_5c.y + mUnk_8c.y;
            mUnk_b1c = -mUnk_8c.x;
            mUnk_b20 = -mUnk_8c.y;
            mUnk_b50 = mUnk_b7a;
            break;
        case -1:
            mUnk_77c &= ~2;
            mUnk_b9f = 1;
            break;
        default: {
            mUnk_c4 = 0;
            mUnk_b4 = 0;
            mUnk_cc.y = 0;
            v1 = ((UnkStruct_020391e8(*)(s32, s32, s32)) func_0200b2ac)(mUnk_b1c, mUnk_b20,
                                                                        (s16) (mUnk_b7a - mUnk_b50));
            mUnk_5c.x = mUnk_b14 + v1.mUnk_04;
            mUnk_5c.y = mUnk_b18 + v1.mUnk_08;
            if (mUnk_b7a == 0) {
                func_ov010_021006ac(data_ov010_02128150, 0);
                return 1;
            }
            break;
        }
    }
    return 1;
}

BOOL UnkStruct_021284e8::func_ov010_02115aac(s32 *b) {
    switch (mUnk_b9e) {
        case 0:
            if (b != 0) {
                func_ov010_02115ed4(*b);
            } else {
                func_ov010_02115ed4(0);
            }
            mUnk_780 |= 2;
            mUnk_780 |= 0x80;
            break;
        case -1:
            mUnk_780 &= ~2;
            mUnk_780 &= ~0x80;
            if (mUnk_76c == 0x82) {
                func_ov011_0212b810(data_ov010_021226f0[mUnk_7aa]);
            }
            break;
        default:
            if (func_ov010_0210ec8c() != 0) {
                return 1;
            }
            if (func_ov010_02100814() != 0) {
                return 1;
            }
            switch (mUnk_b9e) {
                case 1:
                    func_ov010_02115d94();
                    break;
                case 2:
                    if (func_ov010_02115c70() != 0) {
                        return 1;
                    }
                    break;
                case 3:
                    func_ov010_02115c30();
                    break;
            }
            func_ov010_02115bc8();
            break;
    }
    return 1;
}

void UnkStruct_021284e8::func_ov010_02115bc8() {
    func_ov010_02120a24();
    func_ov010_021209f4();
    if (func_ov010_02115bc8_inline(this) != 0) {
        if (func_ov010_021209c0(0x11) != 0 || func_ov010_021209c0(0x2b) != 0) {
            func_ov011_0212b838(1, &mUnk_5c);
        }
    }
}

void UnkStruct_021284e8::func_ov010_02115c30() {
    if (func_ov010_02115c30_inline(this) != 0) {
        return;
    }
    mUnk_9c.mUnk_06 = func_ov011_0212c27c(mUnk_2bd);
    func_ov010_02115ed4(0);
}

BOOL UnkStruct_021284e8::func_ov010_02115c70() {
    func_ov010_021041b4();
    func_ov010_02114dd8(0);
    func_ov010_021160a4(1, 0);
    func_ov010_020fe118();
    switch (mUnk_7ac) {
        case 3:
            if ((mUnk_788 & 1) != 0) {
                if (func_ov010_021209c0(5) != 0 || func_ov010_021209c0(0x19) != 0) {
                    func_ov010_020f97dc(0, mUnk_2be, mUnk_11e);
                }
            }
            break;
        case 5: {
            s32 v1 = mUnk_b4 < 0 ? -mUnk_b4 : mUnk_b4;
            if (v1 >= 0x2c00) {
                func_ov010_02104c9c();
                func_ov010_021006ac(data_ov010_02128158, 0);
                return 1;
            }
            break;
        }
    }
    if ((func_ov011_0212c61c() == 0 || (mUnk_788 & 4) != 0) && mUnk_b4 == 0) {
        func_ov010_02115e84();
        func_ov010_02115fb0(1);
    }
    return 0;
}

void UnkStruct_021284e8::func_ov010_02115d88() {
    mUnk_b9e = 2;
}

void UnkStruct_021284e8::func_ov010_02115d94() {
    if ((mUnk_77c & 0x100) != 0 && mUnk_b4 == 0) {
        mUnk_77c |= 0x200;
    }
    if (mUnk_b4 != 0) {
        func_ov010_021160a4(1, 0);
        func_ov010_02115d88();
        return;
    }
    if ((mUnk_77c & 1) != 0) {
        if ((mUnk_778 & 0x100) != 0) {
            mUnk_bae = 1;
        }
        if (mUnk_76c != 0x1d) {
            func_ov010_02120bb8(0x1d, 0, 0, 0x800, 0);
        }
    } else {
        func_ov010_02115fb0(0);
    }
    func_ov010_02115f10(0);
    if (func_020433b0(&mUnk_b50) == 0) {
        mUnk_b8c = 8;
    }
    if (func_020433b0(&mUnk_b90) == 0) {
        mUnk_780 &= ~0x400000;
    }
}

void UnkStruct_021284e8::func_ov010_02115e84() {
    mUnk_b9e = 1;
    mUnk_b50 = 150;
    mUnk_b90 = 8;
    if (mUnk_76c == 0x82) {
        func_ov011_0212b810(data_ov010_021226f0[mUnk_7aa]);
    }
}

void UnkStruct_021284e8::func_ov010_02115ed4(s32 b) {
    if (mUnk_b4 != 0) {
        func_ov010_02115d88();
    } else {
        func_ov010_02115e84();
    }
    func_ov010_02115fb0(b);
}

BOOL UnkStruct_021284e8::func_ov010_02115f10(s32 b) {
    if (mUnk_b4 == 0) {
        if ((mUnk_77c & 0x4000) != 0) {
            func_ov010_02115f50();
        } else {
            return func_ov010_02114dd8(b);
        }
    }
    return 1;
}

void UnkStruct_021284e8::func_ov010_02115f50() {
    mUnk_5c.x = mUnk_b08;
    mUnk_9c.mUnk_06 = mUnk_9c.mUnk_06 + mUnk_b84;
    if (mUnk_9c.mUnk_06 > -0x5800 && mUnk_9c.mUnk_06 < -0x2800) {
        mUnk_2bd = 1;
        return;
    }
    if (mUnk_9c.mUnk_06 > 0x2800 && mUnk_9c.mUnk_06 < 0x5800) {
        mUnk_2bd = 0;
    }
}

void UnkStruct_021284e8::func_ov010_02115fb0(s32 b) {
    switch (mUnk_76c) {
        case 0:
        case 0x37:
        case 0x66:
        case 0x7b:
        case 0x82:
        case 0x83:
            break;
        case 1:
        case 2:
        case 0x1e:
        case 0x40:
        case 0x7a:
            if ((mUnk_7a0 & 0x30) != 0) {
                break;
            }
        default:
            func_ov010_02120a04(0);
            break;
    }
    func_ov010_021160a4(b, 1);
}
