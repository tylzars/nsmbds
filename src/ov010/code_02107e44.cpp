#include "ov010/code_02107e44.h"

static inline BOOL func_ov010_02107e44_inline1(s32 a, s32 b) {
    return a == b;
}

static inline BOOL func_ov010_02107e44_inline2(Unk02020608 *a, Unk02020608Fn1 b) {
    return a->mUnk_980 == b;
}

static inline void func_ov010_02107e44_inline3(UnkStruct_02039208 *a, s32 b, s32 c, s32 d) {
    a->mUnk_04 = b;
    a->mUnk_08 = c;
    a->mUnk_0c = d;
}

inline UnkStruct_02039208::UnkStruct_02039208() {}

// non-matching: if (b == 1) is moveq r6, #64 / r5, #16384 / r4, #16 then ldr r0, [sp, #8] then movne r6, #256 / r5 /
// r4, not bne over mov r6, #64 / r5 / r4 and b, then mov r6, #256 / r5 / r4, then ldr r0, [sp, #8]; size 0xda0 vs 0xda8
void func_ov010_02107e44(Unk02020608 *a, s32 b) {
    UnkStruct_02039208 v1;
    UnkStruct_02039208 v2;
    UnkStruct_020391e8 v3(0);
    s32 g1, g2, g3, g4, g5, g6, g7, g8, g9, g10, g11, g12;
    s32 c, d, e, f;
    Unk0200ace4 *v4 = data_ov010_02122c9c[a->mUnk_7ac].mUnk_00;
    c = v4->mUnk_00;
    d = v4->mUnk_04;
    if (a->mUnk_27f == 0) {
        e = v4->mUnk_08;
        f = v4->mUnk_0c;
    } else {
        s32 v5 = a->mUnk_758;
        e = MUL_FIXED12_ROUNDED(data_ov010_0212afa8.mUnk_04, v5);
        f = MUL_FIXED12_ROUNDED(data_ov010_0212afa8.mUnk_08, v5);
    }
    switch (a->mUnk_76c) {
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
            Unk0200ace4 *p1 = &data_ov010_02122c98[a->mUnk_7ac].mUnk_00->mUnk_00[4];
            a->mUnk_7e4 = p1->mUnk_00;
            g1 = p1->mUnk_04;
            g2 = p1->mUnk_08;
            g3 = p1->mUnk_0c;
            Unk0200ace4 *p2 = &data_ov010_02122c98[a->mUnk_7ac].mUnk_00->mUnk_00[5];
            a->mUnk_7d4 = p2->mUnk_00;
            g4 = p2->mUnk_04;
            g5 = p2->mUnk_08;
            g6 = p2->mUnk_0c;
            Unk0200ace4 *p3 = &data_ov010_02122c98[a->mUnk_7ac].mUnk_00->mUnk_00[6];
            a->mUnk_7f4 = p3->mUnk_00;
            g7 = p3->mUnk_04;
            g8 = p3->mUnk_08;
            g9 = p3->mUnk_0c;
            Unk0200ace4 *p4 = &data_ov010_02122c98[a->mUnk_7ac].mUnk_00->mUnk_00[7];
            a->mUnk_804 = p4->mUnk_00;
            g10 = p4->mUnk_04;
            g11 = p4->mUnk_08;
            g12 = p4->mUnk_0c;
            v1 = func_ov010_020fca8c(a->mUnk_7ac);
            v1.mUnk_08 >>= 1;
            switch (a->mUnk_7ac) {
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
            a->mUnk_960 = c;
            a->mUnk_964 = d;
            a->mUnk_13c = e;
            a->mUnk_140 = f;
            break;
        }
        case 74:
        case 76:
        case 77:
        case 78:
        case 121: {
            Unk0200ace4 *p1 = &data_ov010_02122c98[a->mUnk_7ac].mUnk_00->mUnk_00[8];
            a->mUnk_7e4 = p1->mUnk_00;
            g1 = p1->mUnk_04;
            g2 = p1->mUnk_08;
            g3 = p1->mUnk_0c;
            Unk0200ace4 *p2 = &data_ov010_02122c98[a->mUnk_7ac].mUnk_00->mUnk_00[9];
            a->mUnk_7d4 = p2->mUnk_00;
            g4 = p2->mUnk_04;
            g5 = p2->mUnk_08;
            g6 = p2->mUnk_0c;
            Unk0200ace4 *p3 = &data_ov010_02122c98[a->mUnk_7ac].mUnk_00->mUnk_00[10];
            a->mUnk_7f4 = p3->mUnk_00;
            g7 = p3->mUnk_04;
            g8 = p3->mUnk_08;
            g9 = p3->mUnk_0c;
            Unk0200ace4 *p4 = &data_ov010_02122c98[a->mUnk_7ac].mUnk_00->mUnk_00[11];
            a->mUnk_804 = p4->mUnk_00;
            g10 = p4->mUnk_04;
            g11 = p4->mUnk_08;
            g12 = p4->mUnk_0c;
            v1 = func_ov010_020fca8c(a->mUnk_7ac);
            v1.mUnk_08 = -(v1.mUnk_08 >> 1);
            break;
        }
        case 35:
        case 36:
        case 37:
        case 38:
        case 39:
        case 40: {
            Unk0200ace4 *p1 = &data_ov010_02122c98[a->mUnk_7ac].mUnk_00->mUnk_00[12];
            a->mUnk_7e4 = p1->mUnk_00;
            g1 = p1->mUnk_04;
            g2 = p1->mUnk_08;
            g3 = p1->mUnk_0c;
            Unk0200ace4 *p2 = &data_ov010_02122c98[a->mUnk_7ac].mUnk_00->mUnk_00[13];
            a->mUnk_7d4 = p2->mUnk_00;
            g4 = p2->mUnk_04;
            g5 = p2->mUnk_08;
            g6 = p2->mUnk_0c;
            Unk0200ace4 *p3 = &data_ov010_02122c98[a->mUnk_7ac].mUnk_00->mUnk_00[14];
            a->mUnk_7f4 = p3->mUnk_00;
            g7 = p3->mUnk_04;
            g8 = p3->mUnk_08;
            g9 = p3->mUnk_0c;
            Unk0200ace4 *p4 = &data_ov010_02122c98[a->mUnk_7ac].mUnk_00->mUnk_00[15];
            a->mUnk_804 = p4->mUnk_00;
            g10 = p4->mUnk_04;
            g11 = p4->mUnk_08;
            g12 = p4->mUnk_0c;
            v1 = func_ov010_020fca8c(a->mUnk_7ac);
            switch (a->mUnk_7ac) {
                case 0:
                    v1.mUnk_08 >>= 1;
                    d = 0x5800;
                    f = d;
                    break;
                case 3:
                case 4:
                    break;
                default:
                    v1.mUnk_08 >>= 1;
                    d = 0x8000;
                    f = d;
                    break;
            }
            a->mUnk_960 = c;
            a->mUnk_964 = d;
            a->mUnk_13c = e;
            a->mUnk_140 = f;
            break;
        }
        default: {
            Unk0200ace4 *p1 = &data_ov010_02122c98[a->mUnk_7ac].mUnk_00->mUnk_00[0];
            a->mUnk_7e4 = p1->mUnk_00;
            g1 = p1->mUnk_04;
            g2 = p1->mUnk_08;
            g3 = p1->mUnk_0c;
            Unk0200ace4 *p2 = &data_ov010_02122c98[a->mUnk_7ac].mUnk_00->mUnk_00[1];
            a->mUnk_7d4 = p2->mUnk_00;
            g4 = p2->mUnk_04;
            g5 = p2->mUnk_08;
            if (a->mUnk_76c == 0x6f) {
                g6 = data_ov010_0212282c[a->mUnk_7ac];
            } else {
                g6 = p2->mUnk_0c;
            }
            Unk0200ace4 *p3 = &data_ov010_02122c98[a->mUnk_7ac].mUnk_00->mUnk_00[2];
            a->mUnk_7f4 = p3->mUnk_00;
            g9 = p3->mUnk_0c;
            if (a->mUnk_76c != 0x6f) {
                g7 = p3->mUnk_04;
                g8 = p3->mUnk_08;
            } else {
                g7 = data_ov010_0212299c[a->mUnk_7ac * 2];
                g8 = data_ov010_0212299c[a->mUnk_7ac * 2 + 1];
            }
            Unk0200ace4 *p4 = &data_ov010_02122c98[a->mUnk_7ac].mUnk_00->mUnk_00[3];
            a->mUnk_804 = p4->mUnk_00;
            g10 = p4->mUnk_04;
            g11 = p4->mUnk_08;
            g12 = p4->mUnk_0c;
            v1 = func_ov010_020fca8c(a->mUnk_7ac);
            break;
        }
    }
    v3 = ((UnkStruct_020391e8(*)(s32, s32, s32)) func_0200b2ac)(v1.mUnk_04, v1.mUnk_08, a->mUnk_b7a);
    func_ov010_02107e44_inline3(&a->mUnk_8c, v3.mUnk_04, v3.mUnk_08, v1.mUnk_0c);
    if (!func_ov010_02107e44_inline1(a->mUnk_7ac, 4)) {
        if ((a->mUnk_780 & 0x200000) == 0) {
            a->mUnk_7e4 |= 0x800000;
        }
    }
    if ((a->mUnk_77c & 0x2000) != 0) {
        a->mUnk_7e4 |= 0x2400000;
        a->mUnk_7d4 |= 0x12400000;
    } else if ((a->mUnk_77c & 0x400000) != 0) {
        a->mUnk_7e4 |= 0xc0000000;
    } else if (func_ov010_02107e44_inline2(a, data_ov010_02127d18)) {
        switch (a->mUnk_76c) {
            case 15:
                if (a->mUnk_cc.mUnk_08 < 0) {
                    a->mUnk_7e4 |= 0x400000;
                    a->mUnk_7e4 |= 0x1000000;
                    if ((a->mUnk_780 & 0x1000000) != 0) {
                        a->mUnk_7e4 |= 0x2000000;
                    }
                }
                break;
            case 16:
                if (a->mUnk_7ac != 0 && a->mUnk_7ac != 4) {
                    if (a->mUnk_cc.mUnk_08 < 0) {
                        if ((a->mUnk_780 & 0x1000000) != 0) {
                            a->mUnk_7e4 |= 0x2000000;
                        }
                    }
                }
                break;
            case 110:
                if (a->mUnk_cc.mUnk_08 < 0) {
                    a->mUnk_7e4 |= 0x3400000;
                }
                break;
            case 69:
                if (a->mUnk_cc.mUnk_08 < 0) {
                    a->mUnk_7e4 |= 0x12400800;
                }
                break;
        }
    }
    if ((a->mUnk_77c & 0x10) != 0) {
        a->mUnk_7e4 |= 0x8000;
    }
    if (func_ov011_0212bba4((UnkStruct_020986e0 *) a) == 2) {
        a->mUnk_7f4 |= 0xa400000;
    }
    if (a->mUnk_7ac == 3) {
        if ((a->mUnk_788 & 1) == 0) {
            if (a->mUnk_cc.mUnk_08 < -0x2d00) {
                a->mUnk_7e4 |= 0x2400800;
                if ((a->mUnk_778 & 0x800000) != 0) {
                    a->mUnk_7e4 |= 0x10000000;
                }
            }
        }
        a->mUnk_7f4 |= 0x800;
    }
    if (func_ov010_02107e44_inline1(a->mUnk_7ac, 3) && a->mUnk_7ad != 3) {
        func_020437f4(&a->mUnk_960, c, 0x100, 0x4000, 0x100);
        func_020437f4(&a->mUnk_964, d, 0x100, 0x4000, 0x100);
        func_020437f4(&a->mUnk_13c, e, 0x100, 0x4000, 0x100);
        func_020437f4(&a->mUnk_140, f, 0x100, 0x4000, 0x100);
    } else {
        a->mUnk_960 = c;
        a->mUnk_964 = d;
        a->mUnk_13c = e;
        a->mUnk_140 = f;
    }
    switch (a->mUnk_76c) {
        case 74:
        case 75:
        case 76:
        case 77:
        case 78:
        case 121:
            a->mUnk_134 = a->mUnk_5a4 - a->mUnk_5c.mUnk_04;
            a->mUnk_138 = a->mUnk_5a8 - a->mUnk_5c.mUnk_08;
            break;
        default:
            v3 = ((UnkStruct_020391e8(*)(Unk0200ace4 *, s32)) func_0200b288)((Unk0200ace4 *) &a->mUnk_95c, a->mUnk_b7a);
            a->mUnk_134 = v3.mUnk_04;
            a->mUnk_138 = v3.mUnk_08;
            break;
    }
    s32 h, i, j;
    if (b == 1) {
        h = 0x40;
        i = 0x4000;
        j = 0x10;
    } else {
        h = 0x100;
        i = 0x4000;
        j = 0x1000;
    }
    if (b != 2 && (func_ov010_02107e44_inline1(a->mUnk_7ac, 3) || (u8) (s8) (a->mUnk_7ad - 3) <= 1)) {
        func_020437f4(&a->mUnk_7e8, g1, h, i, j);
        func_020437f4(&a->mUnk_7ec, g2, h, i, j);
        func_020437f4(&a->mUnk_7f0, g3, h, i, j);
        func_020437f4(&a->mUnk_7d8, g4, h, i, j);
        func_020437f4(&a->mUnk_7dc, g5, h, i, j);
        func_020437f4(&a->mUnk_7e0, g6, h, i, j);
        func_020437f4(&a->mUnk_7f8, g7, h, i, j);
        func_020437f4(&a->mUnk_7fc, g8, h, i, j);
        func_020437f4(&a->mUnk_800, g9, h, i, j);
        func_020437f4(&a->mUnk_808, g10, h, i, j);
        func_020437f4(&a->mUnk_80c, g11, h, i, j);
        func_020437f4(&a->mUnk_810, g12, h, i, j);
    } else {
        a->mUnk_7e8 = g1;
        a->mUnk_7ec = g2;
        a->mUnk_7f0 = g3;
        a->mUnk_7d8 = g4;
        a->mUnk_7dc = g5;
        a->mUnk_7e0 = g6;
        a->mUnk_7f8 = g7;
        a->mUnk_7fc = g8;
        a->mUnk_800 = g9;
        a->mUnk_808 = g10;
        a->mUnk_80c = g11;
        a->mUnk_810 = g12;
    }
    ((UnkStruct_020abcfc *) &a->mUnk_1d0)
        ->func_ov000_020ab010((s32) a, (Unk020abcfcB *) &a->mUnk_7e4, (Unk020abcfcB *) &a->mUnk_7d4,
                              (Unk020abcfcB *) &a->mUnk_7f4, (u32) &a->mUnk_804);
    func_020437f4(&a->mUnk_af8, a->mUnk_6bc->mUnk_38, 0x100, 0x1000, 0x10);
    func_020437f4(&a->mUnk_afc, a->mUnk_6bc->mUnk_3c, 0x100, 0x1000, 0x10);
    if (func_ov010_02107e44_inline1(a->mUnk_76c, 0x11)) {
        v2.mUnk_04 = 0;
        v2.mUnk_08 = 0;
        v2.mUnk_0c = 0x7000;
    } else {
        v2.mUnk_04 = 0;
        v2.mUnk_08 = 0x6000;
        v2.mUnk_0c = 0x5000;
    }
    func_020437f4(&a->mUnk_744.mUnk_04, v2.mUnk_04, 0x100, 0x4000, 0x1000);
    func_020437f4(&a->mUnk_744.mUnk_08, v2.mUnk_08, 0x100, 0x4000, 0x1000);
    func_020437f4(&a->mUnk_744.mUnk_0c, v2.mUnk_0c, 0x100, 0x4000, 0x1000);
    if (a->mUnk_bc2 == 0) {
        a->mUnk_148 |= 2;
    }
    if (a->mUnk_b8c != 0) {
        a->mUnk_2ba |= 2;
    } else {
        a->mUnk_2ba &= ~2;
    }
    if ((a->mUnk_780 & 0x200000) != 0) {
        a->mUnk_2ba |= 4;
    } else {
        a->mUnk_2ba &= ~4;
    }
}
