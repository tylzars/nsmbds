#include "ov010/code_0210a808.h"
#include "ov011/code_0212b160.h"
#include "ov010/code_02108bec.h"



static inline BOOL func_ov010_0210a808_inline1(UnkStruct_021284e8 *a) {
    return data_0208b350[a->mUnk_11e] != 0;
}

static inline BOOL func_ov010_0210a808_inline2(s32 a, s32 b) {
    return a == b;
}

BOOL UnkStruct_021284e8::func_ov010_0210a808(UnkStruct_021284e8 *b, s32 *c) {
    if (func_ov010_0210aa0c(b, c) != 0) {
        return 1;
    }
    switch (b->mUnk_7ac) {
        case 4:
            switch (data_ov010_0212af64) {
                case 2:
                    if (func_ov010_0210abdc() != 0) {
                        ((UnkStruct_020986e0 *) b)->func_v25((UnkStruct_020986e0 *) this, 0, 0x4000, 0);
                        return 1;
                    }
                    break;
                case 3:
                    if (b->func_ov010_0210abdc() != 0) {
                        ((UnkStruct_020986e0 *) this)->func_v25((UnkStruct_020986e0 *) b, 0, 0x4000, 0);
                        return 1;
                    }
                    break;
            }
            break;
        case 3:
            ((UnkStruct_020986e0 *) this)->func_v25((UnkStruct_020986e0 *) b, 0, 0x4000, 0);
            return 1;
        default:
            switch (data_ov010_0212af64) {
                case 2:
                    if (func_ov010_0210abdc() != 0) {
                        b->func_ov010_0210ae28(c, 1);
                        return 1;
                    }
                    func_ov010_0210af68(0);
                    return 1;
                case 3:
                    if (b->func_ov010_0210abdc() != 0) {
                        ((UnkStruct_020986e0 *) this)->func_v25((UnkStruct_020986e0 *) b, 0, 0x4000, 0);
                        return 1;
                    }
                    break;
            }
            s32 v1 = func_ov011_0212bba4((UnkStruct_020986e0 *) b);
            if (v1 != 1 && v1 == 2) {
                s32 v2;
                if (*c < 0) {
                    v2 = -0x2c00;
                } else {
                    v2 = 0x2c00;
                }
                b->func_ov010_0210ac18(this, v2);
            } else {
                func_ov010_0210acec(b, c);
            }
            return 1;
    }
    return 0;
}

BOOL UnkStruct_021284e8::func_ov010_0210aa0c(UnkStruct_021284e8 *b, s32 *c) {
    if (func_ov010_0210a808_inline1(this)) {
        if (func_ov010_0210a808_inline2(b->mUnk_7ac, 3)) {
            func_ov010_0210ae5c(c, 0);
            return 1;
        }
        if (func_ov010_0210a808_inline1(b)) {
            func_ov010_0210ae90(b, c);
            return 1;
        }
        ((UnkStruct_020986e0 *) b)->func_v25((UnkStruct_020986e0 *) this, 0, 0x4000, 0);
        return 1;
    }
    if (!func_ov010_0210a808_inline1(b)) {
        return 0;
    }
    ((UnkStruct_020986e0 *) this)->func_v25((UnkStruct_020986e0 *) b, 0, 0x4000, 0);
    return 1;
}

BOOL UnkStruct_021284e8::func_ov010_0210ab3c(UnkStruct_021284e8 *b, s32 *c) {
    if (!func_ov010_0210a808_inline2(b->mUnk_7ac, 3)) {
        if (func_ov010_0210a808_inline1(b)) {
            b->func_ov010_0210ae28(c, 0);
        } else {
            ((UnkStruct_020986e0 *) b)->func_v25((UnkStruct_020986e0 *) this, 0, 0x4000, 0);
        }
        return 1;
    }
    return 0;
}

BOOL UnkStruct_021284e8::func_ov010_0210abdc() {
    u32 v1 = mUnk_778;
    if ((v1 & 0x800000) != 0) {
        return 1;
    }
    BOOL v2;
    if ((v1 & 0x80000000) != 0 && (mUnk_77c & 0x2000) != 0) {
        v2 = 1;
    } else {
        v2 = 0;
    }
    return v2 != 0;
}

void UnkStruct_021284e8::func_ov010_0210ac18(UnkStruct_021284e8 *b, s32 c) {
    ((UnkStruct_020986e0 *) b)->func_v25((UnkStruct_020986e0 *) this, 0x2000, 0x4000, 1);
    mUnk_b4 = -mUnk_b4;
    mUnk_b8 = -mUnk_b8;
    mUnk_cc.y = 0x3000;
    mUnk_788 &= ~1;
}

void UnkStruct_021284e8::func_ov010_0210ac7c(UnkStruct_021284e8 *b, s32 *c) {
    s32 v1;
    if (*c < 0) {
        v1 = -0x2c00;
    } else {
        v1 = 0x2c00;
    }
    if (func_ov010_02101b30(v1, 0) != 0) {
        return;
    }
    if (*c < 0) {
        v1 = 0x2000;
    } else {
        v1 = -0x2000;
    }
    b->func_ov010_0210aef4(&v1, 0, 1);
}

void UnkStruct_021284e8::func_ov010_0210acec(UnkStruct_021284e8 *b, s32 *c) {
    s32 v1;
    if (*c < 0) {
        v1 = 0x2c00;
    } else {
        v1 = -0x2c00;
    }
    if (b->func_ov010_02101b30(v1, 0) != 0) {
        return;
    }
    if (*c < 0) {
        v1 = -0x2000;
    } else {
        v1 = 0x2000;
    }
    func_ov010_0210aef4(&v1, 0, 1);
}

void UnkStruct_021284e8::func_ov010_0210ad64(UnkStruct_021284e8 *b, s32 *c) {
    if (func_ov011_0212bba4((UnkStruct_020986e0 *) this) == 1) {
        s32 v1;
        if (*c < 0) {
            v1 = -0x2c00;
        } else {
            v1 = 0x2c00;
        }
        func_ov010_02101b30(v1, 1);
    } else {
        func_ov010_0210ae5c(c, 0);
    }
    b->func_ov010_0210af68(0);
}

void UnkStruct_021284e8::func_ov010_0210adc4(UnkStruct_021284e8 *b, s32 *c) {
    if (func_ov011_0212bba4((UnkStruct_020986e0 *) b) == 1) {
        s32 v1;
        if (*c < 0) {
            v1 = 0x2c00;
        } else {
            v1 = -0x2c00;
        }
        b->func_ov010_02101b30(v1, 1);
    } else {
        b->func_ov010_0210ae28(c, 0);
    }
    func_ov010_0210af68(0);
}

void UnkStruct_021284e8::func_ov010_0210ae28(s32 *b, s32 c) {
    s32 v1 = *b < 0 ? 0x2000 : -0x2000;
    func_ov010_0210aef4(&v1, c, 1);
}

void UnkStruct_021284e8::func_ov010_0210ae5c(s32 *b, s32 c) {
    s32 v1 = *b < 0 ? -0x2000 : 0x2000;
    func_ov010_0210aef4(&v1, c, 1);
}

void UnkStruct_021284e8::func_ov010_0210ae90(UnkStruct_021284e8 *b, s32 *c) {
    s32 v1;
    if (*c < 0) {
        v1 = 0x2000;
    } else {
        v1 = -0x2000;
    }
    b->func_ov010_0210aef4(&v1, 0, 1);
    v1 = v1 * 0xffffffff;
    func_ov010_0210aef4(&v1, 0, 0);
}

void UnkStruct_021284e8::func_ov010_0210aef4(s32 *b, s32 c, s32 d) {
    UnkStruct_020391e8 v1(*b, func_ov011_0212b210(0x3000));
    ((UnkStruct_021284e8 *) this)->func_v29(&v1, c);
    if (d != 0) {
        data_ov010_0212afe0.func_ov010_0210b06c();
    }
}

void UnkStruct_021284e8::func_ov010_0210af68(s32 *b) {
    if ((mUnk_788 & 2) != 0) {
        return;
    }
    if (b != 0) {
        s32 v1 = *b;
        if (v1 > 0x4000) {
            v1 = 0x4000;
        }
        func_ov011_0212bc50(v1);
    }
    mUnk_ba0 = 0;
    mUnk_ba1 = 4;
    if (func_ov010_02105338(func_ov010_02114770(), 8, 1, 0, 0) == 0) {
        return;
    }
    func_ov011_0212b838(0x6e, &mUnk_5c);
}

s32 UnkStruct_021284e8::func_ov010_0210affc(UnkStruct_021284e8 *b) {
    UnkStruct_02039208 *v1 = &mUnk_5c;
    UnkStruct_02039208 *v2 = &b->mUnk_5c;
    s32 v3 = v2->y;
    s32 v4 = v1->y;
    if (v4 != v3 && data_ov010_0212af60 < data_ov010_0212af68) {
        if (v4 < v3) {
            return 3;
        }
        return 2;
    }
    if (v1->x < v2->x) {
        return 0;
    }
    return 1;
}

void UnkStruct_02039208::func_ov010_0210b06c() {
    func_02022b64(0x5c, this);
    func_02022b64(0x5d, this);
}

BOOL UnkStruct_021284e8::func_ov010_0210b090() {
    switch (mUnk_b9e) {
        case 0:
            mUnk_9c.mUnk_06 = func_ov011_0212c27c(mUnk_2bd);
            mUnk_2bd = mUnk_2bd ^ 1;
            mUnk_b14 = (mUnk_5c.x & 0xffff0000) + 0x8000;
            mUnk_cc.x = 0;
            mUnk_cc.y = 0;
            mUnk_cc.z = 0;
            mUnk_b4 = 0;
            mUnk_b8 = 0;
            func_ov010_0210b5a8();
            mUnk_77c |= 0x01060000;
            mUnk_7a9 = 2;
            func_ov010_021004fc(*(Unk02020608Fn0 *) &data_020848dc);
            break;
        case -1:
            mUnk_77c &= ~0x20000;
            mUnk_77c &= ~0x40000;
            mUnk_77c &= ~0x1000000;
            mUnk_bbd = 5;
            break;
        default: {
            u32 v2 = mUnk_788;
            if ((v2 & 1) != 0) {
                mUnk_9c.mUnk_06 = func_ov011_0212c27c(mUnk_2bd);
                func_ov010_021006ac(data_ov010_02127d58, 0);
                return 1;
            }
            if ((v2 & 0x10000000) == 0) {
                mUnk_9c.mUnk_06 = func_ov011_0212c27c(mUnk_2bd);
                func_ov010_021006ac(data_ov010_02127d50, 0);
                return 1;
            }
            if (func_ov011_0212c63c() != 0) {
                UnkStruct_020fc9f8 v3;
                mUnk_9c.mUnk_06 = func_ov011_0212c27c(mUnk_2bd);
                v3.mUnk_04 = 0;
                v3.mUnk_0a = 0;
                v3.mUnk_08 = 1;
                v3.mUnk_09 = 1;
                func_ov010_021006ac(data_ov010_02127d48, (s32) &v3);
                mUnk_b4 = mUnk_6bc->mUnk_04 * data_ov011_0212e230[mUnk_2bd];
                return 1;
            }
            mUnk_5c.x = mUnk_b14;
            if (mUnk_cc.y < 0) {
                func_ov011_0212b864(0x15f, &mUnk_5c);
            }
            if (mUnk_b9e != 1) {
                func_ov010_0210b3b8();
                if (mUnk_cc.y < 0) {
                    func_ov010_02120bb8(0x2c, 1, 0, 0x800, 0);
                } else if (mUnk_cc.y > 0) {
                    func_ov010_02120bb8(0x2b, 0, 0, 0x1000, 0);
                    if (func_ov011_0212c768() != 0) {
                        func_ov010_021209e0(0x1e00);
                    } else {
                        func_ov010_021209e0(0x1800);
                    }
                } else {
                    func_ov010_02120bb8(0x2a, 1, 0, 0x800, 0);
                }
            }
            switch (mUnk_b9e) {
                case 1:
                    func_ov010_0210b588();
                    break;
                case 2:
                    func_ov010_0210b52c();
                    break;
                case 3:
                    func_ov010_0210b49c();
                    break;
                case 4:
                    func_ov010_0210b44c();
                    break;
            }
            func_ov010_02120a24();
            break;
        }
    }
    return 1;
}

BOOL UnkStruct_021284e8::func_ov010_0210b3b8() {
    u8 v1 = mUnk_2bd;
    s16 v2 = mUnk_9c.mUnk_06;
    if (v1 == 1) {
        s16 v3 = func_ov011_0212c27c(0);
        mUnk_9c.mUnk_06 = mUnk_9c.mUnk_06 - 0x2000;
        if (v2 >= v3 && mUnk_9c.mUnk_06 <= v3) {
            mUnk_9c.mUnk_06 = v3;
            return 1;
        }
    } else {
        s16 v3 = func_ov011_0212c27c(1);
        mUnk_9c.mUnk_06 = mUnk_9c.mUnk_06 + 0x2000;
        if (v2 <= v3 && mUnk_9c.mUnk_06 >= v3) {
            mUnk_9c.mUnk_06 = v3;
            return 1;
        }
    }
    return 0;
}

void UnkStruct_021284e8::func_ov010_0210b44c() {
    if (func_ov011_0212c8ec() != 0) {
        func_ov010_0210b518();
        return;
    }
    if (mUnk_cc.y != 0) {
        return;
    }
    func_ov010_0210b568();
}

void UnkStruct_021284e8::func_ov010_0210b484() {
    mUnk_b9e = 4;
    mUnk_c0 = -0x2000;
}

void UnkStruct_021284e8::func_ov010_0210b49c() {
    if (func_ov010_021209c0(0) != 0) {
        func_ov011_0212b838(0x160, &mUnk_5c);
    }
    if (func_ov011_0212c768() != 0) {
        mUnk_c0 = 0x1800;
    } else {
        mUnk_c0 = 0x1000;
    }
    if (func_ov011_0212c8dc() != 0) {
        func_ov010_0210b484();
        return;
    }
    if (func_ov011_0212c8ec() != 0) {
        return;
    }
    func_ov010_0210b568();
}

void UnkStruct_021284e8::func_ov010_0210b518() {
    mUnk_b9e = 3;
    mUnk_c0 = 0x1000;
}

void UnkStruct_021284e8::func_ov010_0210b52c() {
    if (func_ov011_0212c8dc() != 0) {
        func_ov010_0210b484();
        return;
    }
    if (func_ov011_0212c8ec() == 0) {
        return;
    }
    func_ov010_0210b518();
}

void UnkStruct_021284e8::func_ov010_0210b568() {
    mUnk_b9e = 2;
    mUnk_bc = *mUnk_7cc;
    mUnk_c0 = 0;
}

void UnkStruct_021284e8::func_ov010_0210b588() {
    if (func_ov010_02120a14() == 0) {
        return;
    }
    func_ov010_0210b568();
}

void UnkStruct_021284e8::func_ov010_0210b5a8() {
    mUnk_b9e = 1;
    mUnk_bc = *mUnk_7cc;
    mUnk_c0 = 0;
    func_ov010_02120bb8(0x29, 0, 0, 0x800, 0);
}
