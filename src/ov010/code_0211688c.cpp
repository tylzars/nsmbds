#include "ov010/code_0211688c.h"
#include "ov011/code_0212b160.h"
#include "ov010/code_02108bec.h"



static inline BOOL func_ov010_02116c44_inline(UnkStruct_021284e8 *a) {
    switch (a->mUnk_76c) {
        case 0x24:
        case 0x25:
        case 0x26:
        case 0x27:
        case 0x39:
        case 0x83:
            return 1;
        default:
            return 0;
    }
}

static inline BOOL func_ov010_02116d48_inline(UnkStruct_021284e8 *a) {
    return a->mUnk_7ac == 4;
}

void UnkStruct_021284e8::func_ov010_0211688c(s32 b, s32 c) {
    if ((((UnkStruct_020986e0 *) this)->func_ov011_0212c8bc() != 0 && (mUnk_788 & 0x800) == 0) ||
        (((UnkStruct_020986e0 *) this)->func_ov011_0212c8cc() != 0 && (mUnk_788 & 0x400) == 0)) {
        if ((mUnk_77c & 1) != 0) {
            mUnk_bae = 1;
            if (mUnk_76c != 0x1e) {
                func_ov010_02120bb8(0x1e, 0, 1, c >> 1, 0);
            } else {
                func_ov010_021209e0(c >> 1);
            }
        } else if ((mUnk_788 & 0x800000) != 0) {
            if (mUnk_76c != 0x40) {
                func_ov010_02120bb8(0x40, 0, 0, c, 0);
            } else {
                func_ov010_021209e0(c);
            }
        } else if ((mUnk_788 & 0x4000) != 0) {
            if (mUnk_76c != 2) {
                func_ov010_02120bb8(2, b, 0, c, 0);
            } else {
                func_ov010_021209e0(c);
            }
        } else if ((mUnk_788 & 0x20) != 0) {
            if (mUnk_76c != 0x7a) {
                func_ov010_02120bb8(0x7a, 1, 0, c, 0);
            } else {
                func_ov010_021209e0(c);
            }
        } else {
            if (mUnk_76c != 2) {
                func_ov010_02120bb8(2, b, 0, c, 0);
            } else {
                func_ov010_021209e0(c);
            }
        }
    } else {
        if ((mUnk_77c & 1) != 0) {
            if ((mUnk_778 & 0x100) != 0) {
                mUnk_bae = 1;
            }
            func_ov010_02120bb8(0x1d, 0, 0, 0x800, 0);
        } else if ((mUnk_788 & 0x800000) != 0) {
            if (mUnk_b50 < 100) {
                if (mUnk_76c == 0x66) {
                    b = 1;
                }
                if (mUnk_76c == 0x82) {
                    return;
                }
                func_ov011_0212b838(data_ov010_021226f0[mUnk_7aa], &mUnk_5c);
                func_ov010_02120bb8(0x82, b, 0, 0x1000, 0);
            } else {
                if (mUnk_76c == 0x66) {
                    return;
                }
                func_ov010_02120bb8(0x66, b, 0, 0x1000, 0);
            }
        } else if ((mUnk_788 & 0x20) != 0) {
            func_ov010_02120bb8(0x7b, 1, 0, 0x1000, 0);
        } else {
            func_ov010_02120bb8(0, b, 0, 0x1000, 0);
        }
    }
}

void UnkStruct_021284e8::func_ov010_02116ba0(s32 b, s32 c) {
    if ((((UnkStruct_020986e0 *) this)->func_ov011_0212c8bc() != 0 && (mUnk_788 & 0x800) == 0) ||
        (((UnkStruct_020986e0 *) this)->func_ov011_0212c8cc() != 0 && (mUnk_788 & 0x400) == 0)) {
        if (mUnk_76c != 0x41) {
            func_ov010_02116c44(c);
        } else {
            func_ov010_021209e0(c);
        }
    } else {
        func_ov010_02120bb8(0x83, b, 0, 0x1000, 0);
    }
}

void UnkStruct_021284e8::func_ov010_02116c44(s32 b) {
    func_ov010_02120bb8(0x41, func_ov010_02116c44_inline(this), 1, b, 0);
}

BOOL UnkStruct_021284e8::func_ov010_02116cb4() {
    mUnk_5c.y -= 0x2000;
    ((UnkStruct_020a6c28 *) &mUnk_1d0)->func_ov000_020a9c8c();
    s32 v1 = data_0208b3a4[0];
    if (mUnk_5c.x > v1) {
        mUnk_5c.x -= 0x1000;
        s32 v2 = data_0208b3a4[0];
        if (mUnk_5c.x <= v2) {
            mUnk_5c.x = v2;
            return 1;
        }
    } else if (mUnk_5c.x < v1) {
        mUnk_5c.x += 0x1000;
        s32 v2 = data_0208b3a4[0];
        if (mUnk_5c.x >= v2) {
            mUnk_5c.x = v2;
            return 1;
        }
    } else {
        return 1;
    }
    return 0;
}

BOOL UnkStruct_021284e8::func_ov010_02116d48() {
    func_ov010_02114dd8(0);
    ((UnkStruct_020986e0 *) this)->func_ov000_020a07f4();
    ((UnkStruct_020986e0 *) this)->func_ov000_020a0a70();
    mUnk_788 = 0;
    mUnk_790 = 0;
    if ((((UnkStruct_020a6c28 *) &mUnk_1d0)->func_ov000_020a9c8c() & 0x1f40) != 0) {
        switch ((s32) ((UnkStruct_020a6c28 *) &mUnk_1d0)->func_ov000_020a8140()) {
            case 0x1000:
                mUnk_788 |= 0x4000;
                break;
            case 0x2000:
                mUnk_790 |= 0x20;
                break;
            case 0x9000:
                mUnk_788 |= 0x1000000;
                break;
            case 0xe000:
                mUnk_790 |= 0x40;
                break;
            case 0xf000:
                mUnk_790 |= 0x80;
                break;
        }
        mUnk_b4 = 0x2000;
        mUnk_b8 = 0x2000;
    } else if (func_ov010_02116d48_inline(this) != 0) {
        mUnk_b4 = 0;
        mUnk_b8 = 0;
    }
    func_ov010_02116ec8();
    return 0;
}

void UnkStruct_021284e8::func_ov010_02116e4c() {
    mUnk_2bd = 0;
    mUnk_cc.x = 0;
    mUnk_cc.y = 0;
    mUnk_cc.z = 0;
    mUnk_b4 = 0x2000;
    mUnk_b8 = 0x2000;
    mUnk_c4 = 0xe0;
    mUnk_bc = -0x580;
    mUnk_c0 = -0x4000;
    func_ov010_02116ec8();
    if (func_ov010_02116d48_inline(this) == 0) {
        mUnk_7e8 = -0x8000;
        mUnk_7ec = 0x7000;
    }
}

void UnkStruct_021284e8::func_ov010_02116ec8() {
    s32 v1 = mUnk_b4 < 0 ? -mUnk_b4 : mUnk_b4;
    s32 v2;
    if (v1 < mUnk_6bc->mUnk_04) {
        v2 = 0x2000;
    } else {
        v2 = MUL_FIXED12_ROUNDED(v1, 0x1800);
        if (v2 < 0x800) {
            v2 = 0x800;
        }
    }
    if (func_ov010_02116d48_inline(this) != 0) {
        v2 = v2 << 1;
    }
    func_ov010_02120bb8(3, 0, 0, v2, 0);
    func_ov010_02118484();
}

void UnkStruct_021284e8::func_ov010_02116f70() {
    func_ov010_02120bb8(0x86, 0, 0, 0x1000, 0);
    mUnk_bc = 0;
    mUnk_b4 = 0;
    mUnk_94c.x = 0;
    mUnk_94c.y = 0;
    mUnk_94c.z = 0;
    mUnk_cc.x = 0;
    mUnk_cc.y = 0;
    mUnk_cc.z = 0;
}

void UnkStruct_021284e8::func_ov010_02116fc4() {
    func_ov010_02120bb8(0x85, 0, 0, 0x1000, 0);
    mUnk_bc = 0;
    mUnk_b4 = 0;
    mUnk_94c.x = 0;
    mUnk_94c.y = 0;
    mUnk_94c.z = 0;
    mUnk_cc.x = 0;
    mUnk_cc.y = 0;
    mUnk_cc.z = 0;
}

void UnkStruct_021284e8::func_ov010_02117018() {
    func_ov010_02120bb8(0x84, 0, 0, 0x1000, 0);
    mUnk_bc = 0;
    mUnk_b4 = 0;
    mUnk_94c.x = 0;
    mUnk_94c.y = 0;
    mUnk_94c.z = 0;
    mUnk_cc.x = 0;
    mUnk_cc.y = 0;
    mUnk_cc.z = 0;
}

BOOL UnkStruct_021284e8::func_ov010_0211706c() {
    if (mUnk_cc.y > 0x2800) {
        mUnk_bc = -0x100;
    } else if (mUnk_cc.y > 0x800) {
        mUnk_bc = -0x400;
    } else if (mUnk_cc.y > -0x800) {
        mUnk_bc = -0xc0;
    } else {
        mUnk_bc = -0x580;
    }
    mUnk_5c.y = mUnk_5c.y + mUnk_cc.y;
    ((UnkStruct_020986e0 *) this)->func_ov000_020a085c();
    return func_020433b0(&mUnk_b60) == 0;
}

void UnkStruct_021284e8::func_ov010_021170ec(s32 b) {
    if (b == 1) {
        func_ov010_02120bb8(0x36, 0, 0, 0x800, 0);
        mUnk_cc.x = 0;
        mUnk_cc.y = 0x3400;
        mUnk_cc.z = 0;
        mUnk_c0 = -0x4000;
    } else if (mUnk_5c.y + 0x20000 <= mUnk_768) {
        func_ov010_02120bb8(0x81, 0, 0, 0x1000, 0);
        mUnk_cc.x = 0;
        mUnk_cc.y = 0x3000;
        mUnk_cc.z = 0;
        mUnk_c0 = -0x1000;
    } else {
        func_ov010_02120bb8(0x5e, 0, 0, 0x1800, 0);
        mUnk_cc.x = 0;
        mUnk_cc.y = 0x3400;
        mUnk_cc.z = 0;
        mUnk_c0 = -0x4000;
    }
    mUnk_2c4.mUnk_3c3 |= 8;
    mUnk_bc = -0x200;
    mUnk_b60 = 0x4d;
}

BOOL UnkStruct_021284e8::func_ov010_021171fc() {
    return 1;
}

void UnkStruct_021284e8::func_ov010_02117204() {
    func_ov010_02120bb8(0x5f, 0, 0, 0x1000, 0);
    mUnk_b4 = 0;
    mUnk_9c.mUnk_04 = 0;
    mUnk_9c.mUnk_06 = 0;
    mUnk_9c.mUnk_08 = 0;
    mUnk_5c.y += 0x2000;
    mUnk_5c.z = 0x180000;
    mUnk_2c4.mUnk_3c3 |= 8;
    mUnk_c0 = 0;
    mUnk_cc.x = 0;
    mUnk_cc.y = 0;
    mUnk_cc.z = 0;
    mUnk_bc = 0;
}

BOOL UnkStruct_021284e8::func_ov010_0211727c(u16 *b) {
    u8 v2 = data_0208b090[mUnk_11e];
    u8 v3 = data_0208b088[mUnk_11e];
    Unk020fa730A *v5 = (Unk020fa730A *) func_ov010_020fa77c(v2);
    UnkStruct_020391e8 v4;
    Unk020fa118A *v6 = (Unk020fa118A *) data_0208b168[11] + (v5->mUnk_02 + mUnk_b60);
    *b = v6->mUnk_0e;
    mUnk_b62 = mUnk_b62 - 1;
    if (mUnk_b62 < 0) {
        mUnk_5c.x = v6->mUnk_00 << 12;
        mUnk_5c.y = -v6->mUnk_02 << 12;
        if (v3 == 1) {
            mUnk_b60 = mUnk_b60 - 1;
            if (mUnk_b60 < 0) {
                return 1;
            }
        } else {
            mUnk_b60 = mUnk_b60 + 1;
            if (mUnk_b60 >= v5->mUnk_04) {
                return 1;
            }
        }
        Unk020fa118A *v7 = (Unk020fa118A *) data_0208b168[11] + (v5->mUnk_02 + mUnk_b60);
        *b = v7->mUnk_0e;
        v4.mUnk_04 = (v7->mUnk_00 << 12) - mUnk_5c.x;
        v4.mUnk_08 = (-v7->mUnk_02 << 12) - mUnk_5c.y;
        s32 v8 = func_02045e10((Unk020391e8 *) &v4) & -0x1000;
        mUnk_b62 = v8 >> 13;
        s32 v9 = func_01ffc9c0(v4.mUnk_08, v8) << 1;
        mUnk_974.mUnk_04 = func_01ffc9c0(v4.mUnk_04, v8) << 1;
        mUnk_974.mUnk_08 = v9;
    } else {
        mUnk_5c.x += mUnk_974.mUnk_04;
        mUnk_5c.y += mUnk_974.mUnk_08;
    }
    return 0;
}

void UnkStruct_021284e8::func_ov010_0211743c() {
    u8 v1 = data_0208b088[mUnk_11e];
    u8 v2 = data_0208b090[mUnk_11e];
    UnkStruct_020391e8 v3;
    Unk020fa730A *v4 = (Unk020fa730A *) func_ov010_020fa77c(v2);
    mUnk_b60 = v1 == 1 ? (s16) (v4->mUnk_04 - 2) : 1;
    Unk020fa118A *v5 = (Unk020fa118A *) data_0208b168[11] + (v4->mUnk_02 + mUnk_b60);
    v3.mUnk_04 = (v5->mUnk_00 << 12) - mUnk_5c.x;
    v3.mUnk_08 = (-v5->mUnk_02 << 12) - mUnk_5c.y;
    s32 v6 = func_02045e10((Unk020391e8 *) &v3) & -0x1000;
    mUnk_b62 = v6 >> 13;
    s32 v7 = func_01ffc9c0(v3.mUnk_08, v6) << 1;
    mUnk_974.mUnk_04 = func_01ffc9c0(v3.mUnk_04, v6) << 1;
    mUnk_974.mUnk_08 = v7;
}

BOOL UnkStruct_021284e8::func_ov010_0211753c(s32 b, s32 c) {
    s32 v1 = mUnk_92c.y + c;
    if (mUnk_5c.y < v1) {
        mUnk_5c.y += b;
        if (mUnk_5c.y >= v1) {
            mUnk_5c.y = v1;
            return 1;
        }
        return 0;
    } else if (mUnk_5c.y > v1) {
        mUnk_5c.y -= b;
        if (mUnk_5c.y <= v1) {
            mUnk_5c.y = v1;
            return 1;
        }
        return 0;
    }
    return 1;
}

BOOL UnkStruct_021284e8::func_ov010_021175a0(s32 b, s32 c) {
    s32 v1 = mUnk_92c.x - c;
    s32 v2 = mUnk_92c.x + c;
    if (mUnk_5c.x < v1) {
        mUnk_5c.x += b;
        if (mUnk_5c.x >= v1) {
            mUnk_5c.x = v1;
            return 1;
        }
        return 0;
    } else if (mUnk_5c.x > v2) {
        mUnk_5c.x -= b;
        if (mUnk_5c.x <= v2) {
            mUnk_5c.x = v2;
            return 1;
        }
        return 0;
    }
    return 1;
}

BOOL UnkStruct_021284e8::func_ov010_0211761c(s32 b) {
    if (mUnk_5c.x < mUnk_92c.x) {
        mUnk_5c.x += b;
        if (mUnk_5c.x >= mUnk_92c.x) {
            mUnk_5c.x = mUnk_92c.x;
            return 1;
        }
        return 0;
    } else if (mUnk_5c.x > mUnk_92c.x) {
        mUnk_5c.x -= b;
        if (mUnk_5c.x <= mUnk_92c.x) {
            mUnk_5c.x = mUnk_92c.x;
            return 1;
        }
        return 0;
    }
    return 1;
}
