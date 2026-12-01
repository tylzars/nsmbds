#include "ov010/code_02107e44.h"
#include "ov011/code_0212b160.h"
#include "ov010/code_02108bec.h"



static inline BOOL func_ov010_02107e44_inline1(s32 a, s32 b) {
    return a == b;
}

static inline BOOL func_ov010_02107e44_inline2(UnkStruct_021284e8 *a, Unk02020608Fn1 b) {
    return a->mUnk_980 == b;
}

static inline void func_ov010_02107e44_inline3(UnkStruct_02039208 *a, s32 b, s32 c, s32 d) {
    a->x = b;
    a->y = c;
    a->z = d;
}

inline UnkStruct_02039208::UnkStruct_02039208() {}

void UnkStruct_021284e8::func_ov010_02107e44(s32 b) {
    UnkStruct_02039208 v1;
    UnkStruct_02039208 v2;
    UnkStruct_020391e8 v3;
    s32 g1, g2, g3, g4, g5, g6, g7, g8, g9, g10, g11, g12;
    s32 c, d, e, f;
    Unk0200ace4 *v4 = data_ov010_02122c9c[mUnk_7ac].mUnk_00;
    c = v4->mUnk_00;
    d = v4->mUnk_04;
    if (mUnk_1d0.mUnk_af == 0) {
        e = v4->mUnk_08;
        f = v4->mUnk_0c;
    } else {
        s32 v5 = mUnk_758;
        e = MUL_FIXED12_ROUNDED(data_ov010_0212afa8.mUnk_04, v5);
        f = MUL_FIXED12_ROUNDED(data_ov010_0212afa8.mUnk_08, v5);
    }
    switch (mUnk_76c) {
        case 14:
        case 15:
        case 16:
        case 17:
        case 20:
        case 21:
        case 22:
        case 23:
        case 24:
        case 55:
        case 110:
        case 128: {
            Unk0200ace4 *p1 = &data_ov010_02122c98[mUnk_7ac].mUnk_00->mUnk_00[4];
            mUnk_7e4 = p1->mUnk_00;
            g1 = p1->mUnk_04;
            g2 = p1->mUnk_08;
            g3 = p1->mUnk_0c;
            Unk0200ace4 *p2 = &data_ov010_02122c98[mUnk_7ac].mUnk_00->mUnk_00[5];
            mUnk_7d4 = p2->mUnk_00;
            g4 = p2->mUnk_04;
            g5 = p2->mUnk_08;
            g6 = p2->mUnk_0c;
            Unk0200ace4 *p3 = &data_ov010_02122c98[mUnk_7ac].mUnk_00->mUnk_00[6];
            mUnk_7f4 = p3->mUnk_00;
            g7 = p3->mUnk_04;
            g8 = p3->mUnk_08;
            g9 = p3->mUnk_0c;
            Unk0200ace4 *p4 = &data_ov010_02122c98[mUnk_7ac].mUnk_00->mUnk_00[7];
            mUnk_804 = p4->mUnk_00;
            g10 = p4->mUnk_04;
            g11 = p4->mUnk_08;
            g12 = p4->mUnk_0c;
            v1 = func_ov010_020fca8c(mUnk_7ac);
            v1.y >>= 1;
            switch (mUnk_7ac) {
                case 0:
                    d = 0x5800;
                    f = d;
                    break;
                case 4:
                    break;
                default:
                    d >>= 1;
                    f >>= 1;
                    break;
            }
            mUnk_95c.mUnk_04 = c;
            mUnk_95c.mUnk_08 = d;
            mUnk_120.mUnk_14.mUnk_08 = e;
            mUnk_120.mUnk_14.mUnk_0c = f;
            break;
        }
        case 74:
        case 76:
        case 77:
        case 78:
        case 121: {
            Unk0200ace4 *p1 = &data_ov010_02122c98[mUnk_7ac].mUnk_00->mUnk_00[8];
            mUnk_7e4 = p1->mUnk_00;
            g1 = p1->mUnk_04;
            g2 = p1->mUnk_08;
            g3 = p1->mUnk_0c;
            Unk0200ace4 *p2 = &data_ov010_02122c98[mUnk_7ac].mUnk_00->mUnk_00[9];
            mUnk_7d4 = p2->mUnk_00;
            g4 = p2->mUnk_04;
            g5 = p2->mUnk_08;
            g6 = p2->mUnk_0c;
            Unk0200ace4 *p3 = &data_ov010_02122c98[mUnk_7ac].mUnk_00->mUnk_00[10];
            mUnk_7f4 = p3->mUnk_00;
            g7 = p3->mUnk_04;
            g8 = p3->mUnk_08;
            g9 = p3->mUnk_0c;
            Unk0200ace4 *p4 = &data_ov010_02122c98[mUnk_7ac].mUnk_00->mUnk_00[11];
            mUnk_804 = p4->mUnk_00;
            g10 = p4->mUnk_04;
            g11 = p4->mUnk_08;
            g12 = p4->mUnk_0c;
            v1 = func_ov010_020fca8c(mUnk_7ac);
            v1.y = -(v1.y >> 1);
            break;
        }
        case 35:
        case 36:
        case 37:
        case 38:
        case 39:
        case 40: {
            Unk0200ace4 *p1 = &data_ov010_02122c98[mUnk_7ac].mUnk_00->mUnk_00[12];
            mUnk_7e4 = p1->mUnk_00;
            g1 = p1->mUnk_04;
            g2 = p1->mUnk_08;
            g3 = p1->mUnk_0c;
            Unk0200ace4 *p2 = &data_ov010_02122c98[mUnk_7ac].mUnk_00->mUnk_00[13];
            mUnk_7d4 = p2->mUnk_00;
            g4 = p2->mUnk_04;
            g5 = p2->mUnk_08;
            g6 = p2->mUnk_0c;
            Unk0200ace4 *p3 = &data_ov010_02122c98[mUnk_7ac].mUnk_00->mUnk_00[14];
            mUnk_7f4 = p3->mUnk_00;
            g7 = p3->mUnk_04;
            g8 = p3->mUnk_08;
            g9 = p3->mUnk_0c;
            Unk0200ace4 *p4 = &data_ov010_02122c98[mUnk_7ac].mUnk_00->mUnk_00[15];
            mUnk_804 = p4->mUnk_00;
            g10 = p4->mUnk_04;
            g11 = p4->mUnk_08;
            g12 = p4->mUnk_0c;
            v1 = func_ov010_020fca8c(mUnk_7ac);
            switch (mUnk_7ac) {
                case 0:
                    v1.y >>= 1;
                    d = 0x5800;
                    f = d;
                    break;
                case 3:
                case 4:
                    break;
                default:
                    v1.y >>= 1;
                    d = 0x8000;
                    f = d;
                    break;
            }
            mUnk_95c.mUnk_04 = c;
            mUnk_95c.mUnk_08 = d;
            mUnk_120.mUnk_14.mUnk_08 = e;
            mUnk_120.mUnk_14.mUnk_0c = f;
            break;
        }
        default: {
            Unk0200ace4 *p1 = &data_ov010_02122c98[mUnk_7ac].mUnk_00->mUnk_00[0];
            mUnk_7e4 = p1->mUnk_00;
            g1 = p1->mUnk_04;
            g2 = p1->mUnk_08;
            g3 = p1->mUnk_0c;
            Unk0200ace4 *p2 = &data_ov010_02122c98[mUnk_7ac].mUnk_00->mUnk_00[1];
            mUnk_7d4 = p2->mUnk_00;
            g4 = p2->mUnk_04;
            g5 = p2->mUnk_08;
            if (mUnk_76c == 0x6f) {
                g6 = data_ov010_0212282c[mUnk_7ac];
            } else {
                g6 = p2->mUnk_0c;
            }
            Unk0200ace4 *p3 = &data_ov010_02122c98[mUnk_7ac].mUnk_00->mUnk_00[2];
            mUnk_7f4 = p3->mUnk_00;
            g9 = p3->mUnk_0c;
            if (mUnk_76c != 0x6f) {
                g7 = p3->mUnk_04;
                g8 = p3->mUnk_08;
            } else {
                g7 = data_ov010_0212299c[mUnk_7ac * 2];
                g8 = data_ov010_0212299c[mUnk_7ac * 2 + 1];
            }
            Unk0200ace4 *p4 = &data_ov010_02122c98[mUnk_7ac].mUnk_00->mUnk_00[3];
            mUnk_804 = p4->mUnk_00;
            g10 = p4->mUnk_04;
            g11 = p4->mUnk_08;
            g12 = p4->mUnk_0c;
            v1 = func_ov010_020fca8c(mUnk_7ac);
            break;
        }
    }
    v3 = ((UnkStruct_020391e8(*)(s32, s32, s32)) func_0200b2ac)(v1.x, v1.y, mUnk_b7a);
    func_ov010_02107e44_inline3(&mUnk_8c, v3.mUnk_04, v3.mUnk_08, v1.z);
    if (!func_ov010_02107e44_inline1(mUnk_7ac, 4)) {
        if ((mUnk_780 & 0x200000) == 0) {
            mUnk_7e4 |= 0x800000;
        }
    }
    if ((mUnk_77c & 0x2000) != 0) {
        mUnk_7e4 |= 0x2400000;
        mUnk_7d4 |= 0x12400000;
    } else if ((mUnk_77c & 0x400000) != 0) {
        mUnk_7e4 |= 0xc0000000;
    } else if (func_ov010_02107e44_inline2(this, data_ov010_02127d18)) {
        switch (mUnk_76c) {
            case 15:
                if (mUnk_cc.y < 0) {
                    mUnk_7e4 |= 0x400000;
                    mUnk_7e4 |= 0x1000000;
                    if ((mUnk_780 & 0x1000000) != 0) {
                        mUnk_7e4 |= 0x2000000;
                    }
                }
                break;
            case 16:
                if (mUnk_7ac != 0 && mUnk_7ac != 4) {
                    if (mUnk_cc.y < 0) {
                        if ((mUnk_780 & 0x1000000) != 0) {
                            mUnk_7e4 |= 0x2000000;
                        }
                    }
                }
                break;
            case 110:
                if (mUnk_cc.y < 0) {
                    mUnk_7e4 |= 0x3400000;
                }
                break;
            case 69:
                if (mUnk_cc.y < 0) {
                    mUnk_7e4 |= 0x12400800;
                }
                break;
        }
    }
    if ((mUnk_77c & 0x10) != 0) {
        mUnk_7e4 |= 0x8000;
    }
    if (func_ov011_0212bba4((UnkStruct_020986e0 *) this) == 2) {
        mUnk_7f4 |= 0xa400000;
    }
    if (mUnk_7ac == 3) {
        if ((mUnk_788 & 1) == 0) {
            if (mUnk_cc.y < -0x2d00) {
                mUnk_7e4 |= 0x2400800;
                if ((mUnk_778 & 0x800000) != 0) {
                    mUnk_7e4 |= 0x10000000;
                }
            }
        }
        mUnk_7f4 |= 0x800;
    }
    if (func_ov010_02107e44_inline1(mUnk_7ac, 3) && mUnk_7ad != 3) {
        func_020437f4(&mUnk_95c.mUnk_04, c, 0x100, 0x4000, 0x100);
        func_020437f4(&mUnk_95c.mUnk_08, d, 0x100, 0x4000, 0x100);
        func_020437f4(&mUnk_120.mUnk_14.mUnk_08, e, 0x100, 0x4000, 0x100);
        func_020437f4(&mUnk_120.mUnk_14.mUnk_0c, f, 0x100, 0x4000, 0x100);
    } else {
        mUnk_95c.mUnk_04 = c;
        mUnk_95c.mUnk_08 = d;
        mUnk_120.mUnk_14.mUnk_08 = e;
        mUnk_120.mUnk_14.mUnk_0c = f;
    }
    switch (mUnk_76c) {
        case 74:
        case 75:
        case 76:
        case 77:
        case 78:
        case 121:
            mUnk_120.mUnk_14.mUnk_00 = mUnk_2c4.mUnk_1cc[5].mRows[3].x - mUnk_5c.x;
            mUnk_120.mUnk_14.mUnk_04 = mUnk_2c4.mUnk_1cc[5].mRows[3].y - mUnk_5c.y;
            break;
        default:
            v3 = ((UnkStruct_020391e8(*)(Unk0200ace4 *, s32)) func_0200b288)((Unk0200ace4 *) &mUnk_95c, mUnk_b7a);
            mUnk_120.mUnk_14.mUnk_00 = v3.mUnk_04;
            mUnk_120.mUnk_14.mUnk_04 = v3.mUnk_08;
            break;
    }
    s32 h, i, j;
    switch (b) {
        case 1:
            h = 0x40;
            i = 0x4000;
            j = 0x10;
            break;
        default:
            h = 0x100;
            i = 0x4000;
            j = 0x1000;
            break;
    }
    if (b != 2 && (func_ov010_02107e44_inline1(mUnk_7ac, 3) || (u8) (s8) (mUnk_7ad - 3) <= 1)) {
        func_020437f4(&mUnk_7e8, g1, h, i, j);
        func_020437f4(&mUnk_7ec, g2, h, i, j);
        func_020437f4(&mUnk_7f0, g3, h, i, j);
        func_020437f4(&mUnk_7d8, g4, h, i, j);
        func_020437f4(&mUnk_7dc, g5, h, i, j);
        func_020437f4(&mUnk_7e0, g6, h, i, j);
        func_020437f4(&mUnk_7f8, g7, h, i, j);
        func_020437f4(&mUnk_7fc, g8, h, i, j);
        func_020437f4(&mUnk_800, g9, h, i, j);
        func_020437f4(&mUnk_808, g10, h, i, j);
        func_020437f4(&mUnk_80c, g11, h, i, j);
        func_020437f4(&mUnk_810, g12, h, i, j);
    } else {
        mUnk_7e8 = g1;
        mUnk_7ec = g2;
        mUnk_7f0 = g3;
        mUnk_7d8 = g4;
        mUnk_7dc = g5;
        mUnk_7e0 = g6;
        mUnk_7f8 = g7;
        mUnk_7fc = g8;
        mUnk_800 = g9;
        mUnk_808 = g10;
        mUnk_80c = g11;
        mUnk_810 = g12;
    }
    ((UnkStruct_020a6c28 *) &mUnk_1d0)
        ->func_ov000_020ab010((s32) this, (Unk020abcfcB *) &mUnk_7e4, (Unk020abcfcB *) &mUnk_7d4,
                              (Unk020abcfcB *) &mUnk_7f4, (Unk020abcfcB *) &mUnk_804);
    func_020437f4(&mUnk_af8, mUnk_6bc->mUnk_38, 0x100, 0x1000, 0x10);
    func_020437f4(&mUnk_afc, mUnk_6bc->mUnk_3c, 0x100, 0x1000, 0x10);
    if (func_ov010_02107e44_inline1(mUnk_76c, 0x11)) {
        v2.x = 0;
        v2.y = 0;
        v2.z = 0x7000;
    } else {
        v2.x = 0;
        v2.y = 0x6000;
        v2.z = 0x5000;
    }
    func_020437f4(&mUnk_744.x, v2.x, 0x100, 0x4000, 0x1000);
    func_020437f4(&mUnk_744.y, v2.y, 0x100, 0x4000, 0x1000);
    func_020437f4(&mUnk_744.z, v2.z, 0x100, 0x4000, 0x1000);
    if (mUnk_bc2 == 0) {
        mUnk_120.mUnk_14.mUnk_14 |= 2;
    }
    if (mUnk_b8c != 0) {
        mUnk_288.mUnk_32 |= 2;
    } else {
        mUnk_288.mUnk_32 &= ~2;
    }
    if ((mUnk_780 & 0x200000) != 0) {
        mUnk_288.mUnk_32 |= 4;
    } else {
        mUnk_288.mUnk_32 &= ~4;
    }
}
