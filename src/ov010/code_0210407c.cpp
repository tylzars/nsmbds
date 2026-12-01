#include "ov010/code_0210407c.h"
#include "ov011/code_0212b160.h"
#include "ov010/code_02108bec.h"



static inline BOOL func_ov010_0210407c_inline(s32 a, s32 b) {
    return a == b;
}

void UnkStruct_021284e8::func_ov010_0210407c() {
    if (func_ov010_0210407c_inline(mUnk_7ac, 4) == 0) {
        mUnk_780 &= ~0x400000;
    }
    if (func_ov000_020a6e70(mUnk_5c.x, mUnk_5c.y, &mUnk_768, -1) != 0) {
        mUnk_788 |= 0x400000;
        if ((mUnk_788 & 2) != 0) {
            mUnk_780 &= ~0x400000;
        }
        if ((mUnk_780 & 0x400000) != 0) {
            if (mUnk_cc.y < 0) {
                mUnk_5c.y = mUnk_768;
                mUnk_788 |= 1;
            }
        }
    }
    s32 v1 = mUnk_5c.y;
    s32 v2 = v1 + mUnk_8c.y;
    s32 v3 = v1 + mUnk_7e0;
    if (v2 <= mUnk_768) {
        mUnk_788 |= 0x20;
        if ((mUnk_78c & 0x20) == 0 && mUnk_cc.y < -0x3000) {
            func_ov010_02108dc8(-0x1000);
        }
    }
    if (v3 <= mUnk_768) {
        mUnk_790 |= 2;
    }
    if (mUnk_5c.y + mUnk_6bc->mUnk_34 <= mUnk_768) {
        mUnk_790 |= 0x200;
    }
}

void UnkStruct_021284e8::func_ov010_021041b4() {
    if (func_ov010_0210407c_inline(mUnk_7ac, 4) != 0) {
        if ((mUnk_788 & 0x20) == 0) {
            mUnk_780 |= 0x400000;
        }
    }
}

static inline BOOL func_ov010_021041e8_inline(s32 a) {
    return a != 0;
}

void UnkStruct_021284e8::func_ov010_021041e8() {
    if (func_ov010_021041e8_inline(data_02085a84) != 0) {
        if ((mUnk_784 & 4) != 0) {
            return;
        }
        if (func_ov011_0212b2bc() == 0) {
            return;
        }
        func_ov010_02104c9c();
        func_ov010_0211eda0(data_ov010_02127af8, 1);
    } else {
        if (func_ov011_0212b2bc() == 0) {
            return;
        }
        func_ov010_02104c9c();
        func_ov010_0211eda0(data_ov010_02127af0, 1);
    }
}

void UnkStruct_021284e8::func_ov010_02104284() {
    if ((mUnk_77c & 0x2000000) != 0) {
        return;
    }
    if (func_ov010_0210407c_inline(mUnk_7a9, 7) != 0) {
        return;
    }
    if (((UnkStruct_020986e0 *) this)->func_ov000_020a06dc((UnkStruct_02039208 *) &mUnk_6c0, mUnk_11e) == 0) {
        return;
    }
    if (func_02020220(mUnk_11e) != 0) {
        return;
    }
    func_ov010_0211eda0(data_ov010_02127b00, 0);
}

void UnkStruct_021284e8::func_ov010_021042fc() {
    s16 v1 = 0;
    mUnk_cc.z = 0;
    if (mUnk_1d0.mUnk_af != 0) {
        v1 = mUnk_1d0.mUnk_8c;
    }
    func_02043674((s16 *) &mUnk_9c.mUnk_08, 0, 10, 0x2000, 0x400);
    func_02043674(&mUnk_b7a, v1, 100, 0x2000, 0x800);
}

static inline BOOL func_ov010_02104368_inline(UnkStruct_021284e8 *a, Unk02020608Fn1 b) {
    return a->mUnk_980 == b;
}

BOOL UnkStruct_021284e8::func_ov010_02104368() {
    if (mUnk_b4 > 0 || (mUnk_790 & 0x2000) == 0) {
        u32 v1 = mUnk_788;
        if ((v1 & 0x20) == 0 && (v1 & 1) != 0) {
            if (func_ov010_02104368_inline(this, data_ov010_021282f0) == 0) {
                func_ov010_021006ac(data_ov010_02127dd8, 0);
                return 1;
            }
        }
    }
    return 0;
}

void UnkStruct_021284e8::func_ov010_02104428() {
    mUnk_780 |= 0x100;
    UnkStruct_021284e8 *v1;
    if (mUnk_11e == 0) {
        v1 = func_02020608(1);
    } else {
        v1 = func_02020608(0);
    }
    v1->mUnk_784 |= 4;
}

void UnkStruct_021284e8::func_ov010_02104474(UnkStruct_02039208 *b) {
    mUnk_778 |= 0x2000;
    mUnk_92c.x = b->x;
    mUnk_92c.y = b->y;
    mUnk_92c.z = b->z;
}

BOOL UnkStruct_021284e8::func_ov010_0210449c() {
    if (func_ov010_02104368_inline(this, data_ov010_02127b28) == 0 &&
        func_ov010_02104368_inline(this, data_ov010_02127b20) == 0 &&
        func_ov010_02104368_inline(this, data_ov010_02128308) == 0) {
        if (func_ov010_0210407c_inline(mUnk_b9f, 1) != 0) {
            return 1;
        }
    }
    return 0;
}

BOOL func_ov010_021045ec(UnkStruct_021284e8 *a, s32 b) {
    a->func_ov010_02104c9c();
    a->func_ov011_0212b838(0x150, &a->mUnk_5c);
    a->mUnk_788 |= 1;
    a->mUnk_cc.y = 0;
    a->func_ov010_021006ac(data_ov010_02127b30, b);
    return 0;
}

BOOL UnkStruct_021284e8::func_ov010_02104648(s32 b) {
    if (func_ov010_02104368_inline(this, data_ov010_02127b40) != 0) {
        return 0;
    }
    func_ov010_02104c9c();
    func_ov011_0212b838(0x150, &mUnk_5c);
    func_ov010_021006ac(data_ov010_02127e38, b);
    return 1;
}

BOOL UnkStruct_021284e8::func_ov010_021046fc(s32 b, s32 c) {
    s32 v1[2];
    if (func_ov010_02104368_inline(this, data_ov010_02127b50) != 0) {
        return 0;
    }
    func_ov010_02104c9c();
    func_ov011_0212b838(0x151, &mUnk_5c);
    v1[0] = b;
    v1[1] = c;
    func_ov010_021006ac(data_ov010_02127b48, (s32) v1);
    return 1;
}

BOOL UnkStruct_021284e8::func_ov010_021047c0(s32 *b) {
    if ((mUnk_788 & 1) != 0) {
        func_v29((UnkStruct_020391e8 *) b, 0);
    } else {
        s32 v1 = b[1] < 0 ? -0x3400 : 0x3400;
        mUnk_b4 = v1;
        mUnk_b8 = v1;
    }
    return 0;
}

BOOL UnkStruct_021284e8::func_ov010_02104810(s32 *b) {
    if ((mUnk_788 & 1) != 0) {
        func_ov010_02104c9c();
        func_ov011_0212b838(0x150, &mUnk_5c);
        func_ov010_021006ac(data_ov010_02127b58, (s32) b);
    } else {
        s32 v1 = b[1] < 0 ? -0x2800 : 0x2800;
        mUnk_b4 = v1;
        mUnk_b8 = v1;
    }
    return 0;
}

BOOL UnkStruct_021284e8::func_ov010_02104884() {
    if ((mUnk_788 & 1) != 0) {
        func_ov010_021006ac(data_ov010_02127b60, 0);
    } else if (mUnk_cc.y > 0) {
        mUnk_cc.y = 0;
    }
    return 0;
}

static inline BOOL func_ov010_021048cc_inline(UnkStruct_021284e8 *a) {
    return a->mUnk_79c != 0 || a->mUnk_7c1 != 0;
}

BOOL UnkStruct_021284e8::func_ov010_021048cc(s32 b, s32 c, s32 d, s32 e) {
    if (mUnk_7ac != mUnk_7ab || mUnk_ba6 != 0) {
        return 0;
    }
    if (func_ov010_02104368_inline(this, data_ov010_02127b70) != 0 ||
        func_ov010_02104368_inline(this, data_ov010_02127e98) != 0) {
        return 0;
    }
    if (func_ov010_021048cc_inline(this) == 0 && (mUnk_780 & 0x80000000) == 0 &&
        func_ov010_021041e8_inline(data_0208b350[mUnk_11e]) == 0 &&
        func_ov010_0210407c_inline(mUnk_7ac, 3) == 0) {
        return func_ov010_02104a74(b, c, d, e);
    }
    return 0;
}

BOOL UnkStruct_021284e8::func_ov010_02104a74(s32 b, s32 c, s32 d, s32 e) {
    switch (mUnk_7a9) {
        case 4:
        case 5:
            return 0;
    }
    if ((mUnk_780 & 0x100) == 0) {
        func_ov010_02104c9c();
        switch (e) {
            case 2:
                func_ov010_0211eda0(data_ov010_02127f18, 0);
                break;
            case 3:
                func_ov010_021006ac(data_ov010_02127ba8, 0);
                break;
            case 4:
                func_ov010_0211eda0(data_ov010_02127ba0, 0);
                break;
            case 5:
                func_ov010_0211eda0(data_ov010_02127b98, 0);
                break;
            case 6:
                func_ov010_0211eda0(data_ov010_02127b90, 0);
                break;
            default: {
                s32 v2 = mUnk_7ac;
                if (v2 == 0 || v2 == 4) {
                    func_ov010_0211eda0(data_ov010_02127b88, 0);
                } else {
                    ((UnkStruct_020986e0 *) this)->func_ov000_0209e13c(0, 0);
                    func_ov010_02104dc8();
                    if (e == 1) {
                        func_ov010_02104d28((UnkStruct_021284e8 *) b, c, d);
                    } else {
                        mUnk_79c = 0x7f;
                        if (func_ov010_02104368_inline(this, data_ov010_02127b80) != 0) {
                            func_ov010_021006ac(data_ov010_02127b78, 0);
                        }
                    }
                }
                func_ov010_020fe96c();
                break;
            }
        }
        mUnk_778 |= 1;
        func_ov011_0212bbcc();
        return 1;
    }
    return 0;
}

void UnkStruct_021284e8::func_ov010_02104c9c() {
    if (func_ov010_021041e8_inline((s32) mUnk_688) != 0) {
        func_ov010_02104ccc();
    }
}

void UnkStruct_021284e8::func_ov010_02104ccc() {
    UnkStruct_020986e0 *v1 = mUnk_688;
    if (func_ov010_021041e8_inline((s32) v1) != 0) {
        if (func_ov010_0210407c_inline(v1->mUnk_11c, 2) != 0) {
            v1->mUnk_354 |= 1;
            v1->mUnk_3dc = mUnk_2bd;
        }
        func_ov011_0212bde0(this, mUnk_688);
    }
}

BOOL UnkStruct_021284e8::func_ov010_02104d28(UnkStruct_021284e8 *b, s32 c, s32 d) {
    Unk02104d28 v1(c, d);
    if (b != 0) {
        s32 v3 = (b->mUnk_5c.x - mUnk_5c.x) * data_ov011_0212e230[mUnk_2bd];
        if (v3 < 0) {
            v1.mUnk_0c = 1;
        } else {
            v1.mUnk_0c = 0;
        }
    } else {
        v1.mUnk_0c = 0;
    }
    mUnk_9c.mUnk_06 = func_ov011_0212c27c(mUnk_2bd);
    func_ov010_021006ac(data_ov010_02127968, (s32) &v1);
    return 1;
}

void UnkStruct_021284e8::func_ov010_02104dc8() {
    switch (mUnk_7ac) {
        case 2:
        case 3:
        case 5:
        case 6:
            func_ov011_0212b9ac(1);
            return;
        default:
            func_ov011_0212b9ac(0);
            return;
    }
}

void UnkStruct_021284e8::func_ov010_02104e20() {
    mUnk_754 = 0;
    mUnk_780 &= ~0x100000;
}

BOOL UnkStruct_021284e8::func_ov010_02104e38() {
    func_ov010_02104c9c();
    func_ov010_02104e20();
    func_ov010_021006ac(data_ov010_021278e8, 0);
    return 1;
}

BOOL UnkStruct_021284e8::func_ov010_02104e6c() {
    func_ov010_02104c9c();
    func_ov010_02104e20();
    func_ov010_021006ac(data_ov010_021279a0, 0);
    return 1;
}

BOOL UnkStruct_021284e8::func_ov010_02104ea0() {
    UnkStruct_020fc988 v1;
    if ((mUnk_77c & 0x4000) != 0 && mUnk_b84 != 0) {
        v1.mUnk_04 = 0x6000;
        v1.mUnk_08 = 0x1200;
        v1.mUnk_0a = 1;
        if (func_ov010_02104f40(this, &v1) != 0) {
            func_ov011_0212b838(data_ov010_02122698[mUnk_7aa], &mUnk_5c);
            return 1;
        }
    }
    return 0;
}

BOOL func_ov010_02104f40(UnkStruct_021284e8 *a, UnkStruct_020fc988 *b) {
    a->func_ov010_02104c9c();
    if (func_ov010_02104368_inline(a, data_ov010_02127be8) != 0) {
        func_ov010_02113074(a, b);
    } else {
        a->func_ov010_021006ac(data_ov010_021278f0, (s32) b);
    }
    return 1;
}

BOOL UnkStruct_021284e8::func_ov010_02104fe8(s32 b) {
    UnkStruct_020fc988 v1(b, 0x1000, 1);
    return func_ov010_02104f40(this, &v1);
}

// non-matching: ldrh r2, [r0, #142] before the UnkStruct_020fc988 constructor call, not ldrsh r2, [r0, #142]; 1 words
// differ (first +0x238)
BOOL UnkStruct_021284e8::func_ov010_02105028(s32 b, s16 c, u8 d, u8 e, s8 f) {
    UnkStruct_020fc9f8 v1;
    if (func_ov010_02104368_inline(this, data_ov010_02127fa8) != 0) {
        mUnk_bc3 = 1;
    }
    if (mUnk_bc3 != 0) {
        f = 6;
        b = 0x3008;
    }
    if (func_02020220(mUnk_11e) == 0) {
        mUnk_ba3 = 0;
        if (func_ov010_02104368_inline(this, data_ov010_02127ab0) != 0) {
            mUnk_77c &= ~0x80000000;
            if (b != 0) {
                v1.mUnk_04 = b;
                v1.mUnk_08 = d;
                v1.mUnk_09 = e;
                v1.mUnk_0a = 0;
                v1.mUnk_0b = f;
                func_ov010_02114274(this, &v1);
            } else {
                func_ov010_02114274(this, 0);
            }
        } else if (func_ov010_02104368_inline(this, data_ov010_02127fa0) != 0) {
            mUnk_cc.y = b;
            if (d != 0) {
                func_ov010_020fd0f0();
            }
        } else if (func_ov010_02104368_inline(this, data_ov010_02127df0) != 0) {
            UnkStruct_020fc988 v2(b, mUnk_b8e, d);
            func_ov010_02104f40(this, &v2);
        } else {
            mUnk_77c &= ~0x80000000;
            v1.mUnk_04 = b;
            v1.mUnk_08 = d;
            v1.mUnk_09 = e;
            v1.mUnk_0a = 0;
            v1.mUnk_0b = f;
            func_ov010_021006ac(data_ov010_02127be0, (s32) &v1);
        }
        mUnk_778 &= ~0x80000;
        mUnk_780 &= ~0x40000;
        mUnk_788 &= ~1;
        mUnk_b82 = c;
        return 1;
    }
    return 0;
}

BOOL UnkStruct_021284e8::func_ov010_02105338(s32 b, s16 c, u8 d, u8 e, s8 f) {
    if (mUnk_7b0 != 0 || (mUnk_780 & 0x208000) != 0) {
        return 0;
    }
    switch (mUnk_7a9) {
        case 4:
        case 5:
        case 6:
        case 7:
            return 0;
        default:
            break;
    }
    if ((mUnk_778 & 0x400000) != 0) {
        mUnk_788 &= ~1;
        mUnk_b82 = c;
        if (func_ov010_02104368_inline(this, data_ov010_02127ff8) != 0) {
            mUnk_cc.y = b;
        } else {
            mUnk_cc.y = b;
            func_ov010_021006ac(data_ov010_02128138, 0);
        }
        return 1;
    }
    return func_ov010_02105028(b, c, d, e, f);
}

BOOL UnkStruct_021284e8::func_ov010_02105464(s32 b, s16 c, u8 d, u8 e, s8 f) {
    if (mUnk_7b0 != 0 || (mUnk_780 & 0x208000) != 0) {
        return 0;
    }
    switch (mUnk_7a9) {
        case 4:
        case 5:
        case 6:
        case 7:
            return 0;
        default:
            break;
    }
    return func_ov010_02105028(b, c, d, e, f);
}

// non-matching: mov r5, r0 before str ip, [sp, #4] with ldr ip, [r5], not after ldr ip, [ip, #80] with ldr ip, [r0]; 5
// words differ (first +0x18)
BOOL UnkStruct_021284e8::func_ov010_021054e8(s32 b, s32 c, u8 d, u8 e, u8 f, s8 g) {
    BOOL v1 = func_v20(b, c, e, f, g);
    if (v1 != 0) {
        mUnk_bbe = d;
        return 1;
    }
    return 0;
}

BOOL UnkStruct_021284e8::func_ov010_02105530() {
    func_ov010_021006ac(data_ov010_02127fd8, 0);
    return 1;
}
