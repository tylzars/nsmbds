#include "ov010/code_020fc2b4.h"
#include "ov010/code_020fec28.h"
#include "ov010/code_020ffe90.h"

static inline BOOL func_ov010_020fc2b4_inline(void) {
    return data_02085a84 != 0;
}

// non-matching: no ldr r0, [pc, #444] and ldr r0, [r0] before the bl at +0xb4; size 0x290 vs 0x294
void UnkStruct_02127840::func_ov010_020fc2b4() {
    if (mUnk_12c == 0) {
        if (data_02088f48.func_02007cb0() == 0) {
            return;
        }
        mUnk_134 = mUnk_134 - 1;
        if (mUnk_134 != 0) {
            return;
        }
        if (func_ov010_020fc2b4_inline() == 0) {
            mUnk_12c = 1;
            mUnk_134 = 10;
        } else {
            mUnk_12c = 2;
        }
        return;
    }
    if (mUnk_12c == 1) {
        mUnk_134 = mUnk_134 - 1;
        if (mUnk_134 == 0) {
            mUnk_12c = 3;
        }
        return;
    }
    if (mUnk_12c == 2) {
        if (func_ov000_020ae5c4() != 0) {
            mUnk_12c = 3;
        }
        return;
    }
    if (mUnk_12c == 3) {
        if (func_ov010_020fc2b4_inline() == 0) {
            data_02088b78 = 1;
            func_0201e020(data_02085a7c);
            func_02011f04(0);
            Unk02020608 *v1 = func_02020608(data_02085a7c);
            if (func_02020178((s8) data_02085a7c) > 60) {
                func_ov011_0212b740(v1, 2);
            } else if (func_0202013c((s8) data_02085a7c) != 0) {
                func_ov011_0212b740(v1, 3);
            }
        }
        mUnk_12c = 4;
        return;
    }
    if (mUnk_12c == 4) {
        if ((data_ov000_020ca8d0 & 0x4000) != 0 || func_ov010_020fc2b4_inline() != 0) {
            data_ov000_020ca850 = 0;
        } else {
            data_ov000_020ca850 &= ~2;
            data_ov000_020ca8d0 |= 0x2000;
        }
        data_ov000_020ca898 &= ~1;
        mUnk_12c = 6;
        mUnk_134 = 1;
        return;
    }
    if (mUnk_12c != 6) {
        return;
    }
    func_ov000_020ae454((Unk020bbbdcA *) data_ov000_020cad40, data_02085a7c);
    mUnk_134 = mUnk_134 - 1;
    if (mUnk_134 != 0) {
        return;
    }
    data_ov000_020ca880 &= ~8;
    func_0204d08c((Unk0204ccec *) this);
}

void UnkStruct_02127840::func_ov010_020fc548() {}

void UnkStruct_02127840::func_ov010_020fc54c() {
    mUnk_12c = 0;
    mUnk_130 = 0;
    mUnk_138 = 3;
    mUnk_134 = 30;
    mUnk_ec.mUnk_04 = 0;
    mUnk_ec.mUnk_08 = 0;
    mUnk_ec.mUnk_0c = 0;
}

s32 UnkStruct_02127840::func_v6() {
    static void (UnkStruct_02127840::*v1[7])() = {
        &UnkStruct_02127840::func_ov010_020fc2b4, &UnkStruct_02127840::func_ov010_020fc050,
        &UnkStruct_02127840::func_ov010_020fbd30, &UnkStruct_02127840::func_ov010_020fbc5c,
        &UnkStruct_02127840::func_ov010_020fba20, &UnkStruct_02127840::func_ov010_020fb998,
        &UnkStruct_02127840::func_ov010_020fb948};
    (this->*v1[mUnk_124])();
    return 1;
}

s32 UnkStruct_02127840::func_v9() {
    static void (UnkStruct_02127840::*v1[7])() = {
        &UnkStruct_02127840::func_ov010_020fc548, &UnkStruct_02127840::func_ov010_020fc1c0,
        &UnkStruct_02127840::func_ov010_020fbf60, &UnkStruct_02127840::func_ov010_020fbcb4,
        &UnkStruct_02127840::func_ov010_020fbbe0, &UnkStruct_02127840::func_ov010_020fc1c0,
        &UnkStruct_02127840::func_ov010_020fbf60};
    (this->*v1[mUnk_124])();
    return 1;
}

void UnkStruct_02127840::func_v12() {}

s32 UnkStruct_02127840::func_v3() {
    if (func_ov010_020fc2b4_inline() != 0) {
        func_ov052_021594c4();
    }
    return 1;
}

s32 UnkStruct_02127840::func_v0() {
    u32 v2 = mUnk_08;
    mUnk_124 = v2 & 0xf;
    mUnk_13c = (v2 >> 4) & 1;
    mUnk_128 = mUnk_124;
    if (mUnk_13c != 0) {
        mUnk_168 = 3;
    } else {
        mUnk_168 = 1;
    }
    mUnk_11f = 0x80;
    mUnk_ec.mUnk_04 = 0x1000;
    mUnk_ec.mUnk_08 = 0x1000;
    mUnk_ec.mUnk_0c = 0x1000;
    if (v2 == 0) {
        if (func_ov010_020fc2b4_inline() == 0) {
            data_02088b78 = 0;
        }
    }
    static void (UnkStruct_02127840::*v1[7])() = {
        &UnkStruct_02127840::func_ov010_020fc54c, &UnkStruct_02127840::func_ov010_020fc214,
        &UnkStruct_02127840::func_ov010_020fbfdc, &UnkStruct_02127840::func_ov010_020fbcf8,
        &UnkStruct_02127840::func_ov010_020fbc2c, &UnkStruct_02127840::func_ov010_020fba00,
        &UnkStruct_02127840::func_ov010_020fb9e0};
    (this->*v1[mUnk_124])();
    return 1;
}

UnkStruct_02127840 *func_ov010_020fc95c(void) {
    return new UnkStruct_02127840();
}

UnkStruct_020fc988::~UnkStruct_020fc988() {}

UnkStruct_020fc988::UnkStruct_020fc988(s32 a, u16 b, u8 c) {
    mUnk_04 = a;
    mUnk_08 = b;
    mUnk_0a = c;
}

UnkStruct_020fc988::UnkStruct_020fc988() {
    mUnk_04 = 0;
    mUnk_08 = 0;
    mUnk_0a = 1;
}

UnkStruct_020fc9f8::~UnkStruct_020fc9f8() {}

UnkStruct_020fc9f8::UnkStruct_020fc9f8(s32 a, u8 b, u8 c, u8 d, s8 e) {
    mUnk_04 = a;
    mUnk_08 = b;
    mUnk_09 = c;
    mUnk_0a = d;
    mUnk_0b = e;
}

UnkStruct_020fc9f8::UnkStruct_020fc9f8() {
    mUnk_04 = 0;
    mUnk_08 = 1;
    mUnk_09 = 1;
    mUnk_0a = 0;
    mUnk_0b = 0;
}

UnkStruct_02039208 func_ov010_020fca8c(s32 a) {
    return UnkStruct_02039208(0, data_ov010_02122c94[a].mUnk_00->mUnk_34 >> 1, 0);
}

BOOL func_ov010_020fcac0(Unk02020608 *a) {
    return 1;
}

void func_ov010_020fcac8(Unk02020608 *a) {}

static inline BOOL func_ov010_020fcacc_inline1(Unk02020608 *a) {
    return a->mUnk_7a9 == 3;
}

static inline BOOL func_ov010_020fcacc_inline2(Unk020c722c *a, Unk020c722c *b) {
    BOOL v1 = TRUE;
    if (a->mUnk_00 == b->mUnk_00) {
        if (a->mUnk_04 == b->mUnk_04 || a->mUnk_00 == 0) {
            v1 = FALSE;
        }
    }
    return v1;
}

static inline BOOL func_ov010_020fcacc_inline3(Unk020c722c *a, Unk020c722c *b) {
    return !func_ov010_020fcacc_inline2(a, b);
}

// non-matching: a in r6, not r5; push {r4, r5, r6, r7, r8, lr} and sub sp, sp, #72, not push {r4, r5, r6, r7, r8, r9,
// sl, fp, lr} and sub sp, sp, #68; str ip, [sp, #56] at +0x10c before the ldrh r3, [r6, #160], not str fp, [sp, #56]
// after the third strh; size 0x480 vs 0x4a0
BOOL func_ov010_020fcacc(Unk02020608 *a) {
    MtxFx43 v3;
    s32 v4;
    if (func_ov010_020fcacc_inline1(a)) {
        func_ov010_0210e740(a);
    }
    data_ov010_0212afc0.mUnk_04 = a->mUnk_5c.mUnk_04;
    data_ov010_0212afc0.mUnk_08 = a->mUnk_5c.mUnk_08;
    data_ov010_0212afc0.mUnk_0c = a->mUnk_5c.mUnk_0c;
    s32 v6 = a->mUnk_ae4;
    data_ov010_0212afd0.mUnk_0c = MUL_FIXED12_ROUNDED(MUL_FIXED12_ROUNDED(a->mUnk_f8, v6), a->mUnk_af8);
    data_ov010_0212afd0.mUnk_04 = MUL_FIXED12_ROUNDED(MUL_FIXED12_ROUNDED(a->mUnk_f0, v6), a->mUnk_af8);
    data_ov010_0212afd0.mUnk_08 =
        MUL_FIXED12_ROUNDED(MUL_FIXED12_ROUNDED(MUL_FIXED12_ROUNDED(a->mUnk_f4, v6), a->mUnk_afc), a->mUnk_b00);
    UnkStruct_020391f8 v1;
    v1.mUnk_04 = a->mUnk_a0;
    v1.mUnk_06 = *(u16 *) &a->mUnk_a2;
    v1.mUnk_08 = a->mUnk_a4;
    func_ov000_020a04c0(&data_ov010_0212afc0, (s32) &v1, 1);
    switch (a->mUnk_76c) {
        case 0x5d:
            data_ov010_0212afc0.mUnk_08 += 0x4000;
            break;
        case 0x62:
            break;
        default:
            data_ov010_0212afc0.mUnk_08 -= 0x1000;
            break;
    }
    Unk020c722c v2 = data_ov010_021280c0;
    data_ov010_0212afc0.mUnk_08 = data_ov010_0212afc0.mUnk_08 + a->mUnk_b0c;
    s32 v5 = 0;
    if (func_ov010_020fcacc_inline3((Unk020c722c *) ((u8 *) a + 0x980), &v2)) {
        v4 = 0;
    } else {
        switch (a->mUnk_76c) {
            case 0x29:
            case 0x2a:
            case 0x2b:
            case 0x4f:
                v4 = 0;
                break;
            case 0x3d:
                v4 = MUL_FIXED12_ROUNDED(a->mUnk_758, 0x2000);
                break;
            case 0x70:
            case 0x71:
            case 0x74:
            case 0x75:
                if (a->mUnk_7ac == 0) {
                    v5 = -0x2000;
                } else if (a->mUnk_7ac != 3) {
                    v5 = -0x1000;
                }
                break;
            default:
                v4 = MUL_FIXED12_ROUNDED(a->mUnk_758, 0x8000);
                break;
        }
    }
    func_020446b4(&data_0208b6e8, a->mUnk_b7a);
    func_02044888(&data_0208b6e8, v1.mUnk_06);
    func_02044a24(&data_0208b6e8, 0, v4, v5);
    func_020448b4(&data_0208b6e8, -v1.mUnk_04);
    func_02044a24(&data_0208b6e8, 0, -v4, 0);
    func_0204485c(&data_0208b6e8, v1.mUnk_08);
    v3 = data_0208b6e8;
    func_020449f8(&data_0208b6e8, data_ov010_0212afd0.mUnk_04, data_ov010_0212afd0.mUnk_08,
                  data_ov010_0212afd0.mUnk_0c);
    a->mUnk_68c = data_0208b6e8;
    func_02044814(&data_0208b6e8, data_ov010_0212afc0.mUnk_04, data_ov010_0212afc0.mUnk_08,
                  data_ov010_0212afc0.mUnk_0c);
    MTX_Concat43(&v3, &data_0208b6e8, &data_0208b6e8);
    if ((a->mUnk_77c & 0x1000) != 0) {
        a->mUnk_687 |= 4;
    } else {
        a->mUnk_687 &= ~4;
    }
    if (a->mUnk_baf != 0) {
        a->mUnk_687 |= 0x10;
    } else {
        a->mUnk_687 &= ~0x10;
    }
    func_ov010_020fd00c(a);
    if ((a->mUnk_780 & 0x2000000) != 0 && a->mUnk_7c4 != 0) {
        func_ov054_02166cb8();
    }
    if ((a->mUnk_780 & 0x4000000) != 0 && a->mUnk_7c8 != 0) {
        func_ov054_02166cb8();
    }
    return 1;
}

void func_ov010_020fcf6c(Unk02020608 *a, s32 b) {
    ((UnkStruct_0212db78 *) ((u8 *) a + 0x2c4))
        ->func_ov011_0212d154(
            &data_0208b6e8, (Unk02018e74A *) &data_ov010_0212afd0, a->mUnk_bb6, b,
            (u16) ((a->mUnk_6f8[0] >> 8) | ((a->mUnk_6f8[1] >> 8) << 5) | ((a->mUnk_6f8[2] >> 8) << 10)),
            (a->mUnk_710[0] >> 8) | ((a->mUnk_710[1] >> 8) << 5) | ((a->mUnk_710[2] >> 8) << 10), a->mUnk_780 & 0x20);
}

static inline BOOL func_ov010_020fd00c_inline(Unk02020608 *a) {
    return a->mUnk_7a9 == 5;
}

void func_ov010_020fd00c(Unk02020608 *a) {
    BOOL v1;
    BOOL v2;
    MtxFx43 *v3 = &data_0208b6e8;
    if (data_02085a98 == 1) {
        v1 = a->mUnk_7b5 == 0;
        func_ov010_020fcf6c(a, v1);
        if (data_ov010_0212afc0.mUnk_04 < 0x30000) {
            data_ov010_0212afc0.mUnk_04 += 0x100000;
            v3->mRows[3].x = data_ov010_0212afc0.mUnk_04;
            func_ov010_020fcf6c(a, v1);
            return;
        }
        if (data_ov010_0212afc0.mUnk_04 <= 0xd0000) {
            return;
        }
        data_ov010_0212afc0.mUnk_04 -= 0x100000;
        v3->mRows[3].x = data_ov010_0212afc0.mUnk_04;
        func_ov010_020fcf6c(a, v1);
        return;
    }
    if (a->mUnk_7b5 == 0) {
        v2 = TRUE;
    } else if (func_ov010_020fd00c_inline(a)) {
        v2 = FALSE;
    } else {
        v2 = func_0200ae9c((Unk0200ace4 *) &data_ov010_0212afc0, &a->mUnk_6c0, a->mUnk_11e);
    }
    func_ov010_020fcf6c(a, v2);
}

void func_ov010_020fd0f0(Unk02020608 *a) {
    func_ov011_0212b838(a, data_ov010_021228e4[a->mUnk_7ac], &a->mUnk_5c);
}

void func_ov010_020fd114(Unk02020608 *a) {
    a->mUnk_918[0] = 0;
    a->mUnk_918[1] = 0;
    a->mUnk_918[2] = 0;
    a->mUnk_924[0] = 0;
    a->mUnk_924[1] = 0;
    a->mUnk_924[2] = 0;
}

BOOL func_ov010_020fd138(Unk02020608 *a) {
    if ((a->mUnk_77c & 1) != 0 && (a->mUnk_76c == 1 || a->mUnk_76c == 2 || a->mUnk_76c == 3 || a->mUnk_76c == 4 ||
                                   a->mUnk_76c == 0x37 || a->mUnk_76c == 5 || a->mUnk_76c == 6 || a->mUnk_76c == 7 ||
                                   a->mUnk_76c == 0x11 || (a->mUnk_76c == 0x1d && (a->mUnk_778 & 0x100) != 0))) {
        ((UnkStruct_0212db78 *) ((u8 *) a + 0x2c4))->func_ov011_0212cb28(8);
        ((UnkStruct_0212db78 *) ((u8 *) a + 0x2c4))->func_ov011_0212ca78();
    } else {
        ((UnkStruct_0212db78 *) ((u8 *) a + 0x2c4))->func_ov011_0212ca98();
    }
    return 1;
}

static inline BOOL func_ov010_020fd1d4_inline1(Unk02020608 *a) {
    return a->mUnk_7a9 == 7;
}

static inline BOOL func_ov010_020fd1d4_inline2(Unk02020608 *a) {
    return a->mUnk_7a9 == 5;
}

// non-matching: ldr r0, [r4] then ldr r2, [r0, #264] with mov r0, r4 after them, not mov r0, r4 before ldr r1, [r4, #8]
// and ldr r2, [r0] then ldr r2, [r2, #264]; 6 words differ (first +0x180)
BOOL func_ov010_020fd1d4(Unk02020608 *a) {
    if (a->mUnk_7a8 != 0) {
        if ((a->mUnk_77c & 8) != 0) {
            a->mUnk_7b5 = 0;
        } else {
            a->mUnk_7b5 = 1;
        }
        return 1;
    }
    if ((a->mUnk_77c & 0x80) != 0) {
        func_ov011_0212c93c(a);
    } else {
        func_ov011_0212c950(a);
    }
    if ((a->mUnk_780 & 0x100000) != 0) {
        func_ov011_0212c91c(a);
    }
    func_ov010_020fd8b0(a);
    func_ov000_020a4658(&a->mUnk_120);
    a->mUnk_774 = 0;
    if (a->mUnk_af4 != 0) {
        if (a->mUnk_af4 < 0) {
            if (func_ov011_0212c8cc((UnkStruct_020986e0 *) a) == 0) {
                a->mUnk_af4 = 0;
            }
        } else {
            if (func_ov011_0212c8bc((UnkStruct_020986e0 *) a) == 0) {
                a->mUnk_af4 = 0;
            }
        }
    }
    a->mUnk_bae = 0;
    a->mUnk_778 = a->mUnk_778 & 0xffefffef;
    a->mUnk_77c &= ~0x800;
    func_ov010_020fd95c(a);
    if (func_ov010_0211ed40(a, 0) != 0) {
        if ((a->mUnk_77c & 8) != 0) {
            a->mUnk_7b5 = 0;
        } else {
            a->mUnk_7b5 = 1;
        }
    } else {
        if (a->mUnk_cc.mUnk_08 <= 0x2000) {
            a->mUnk_780 &= ~0x20000;
        }
        if (func_ov010_0211f83c(a) != 0) {
            func_ov010_02107e44(a, 1);
            data_ov000_020cab18 = 1;
            ((UnkStruct_020a94c8 *) a->mUnk_1d0)->func_ov000_020a92c0((Unk020a94c8D *) a);
            data_ov000_020cab18 = 0;
            a->mUnk_7b5 = 1;
            a->mUnk_9c4 = 0;
        } else {
            ((void (**)(Unk02020608 *, u8)) a->mUnk_00)[66](a, (a->mUnk_08 >> 16) & 0xf);
            if (!func_ov010_020fd1d4_inline1(a)) {
                data_0208b344[a->mUnk_11e] = 0;
                func_020433b0(&a->mUnk_b78);
                func_020433c8(&a->mUnk_7c1);
                if (func_020433b0(&a->mUnk_79c) == 0) {
                    a->mUnk_784 &= ~2;
                }
                func_020433c8(&a->mUnk_7c2);
                func_020433c8(&a->mUnk_ba3);
                func_020433c8(&a->mUnk_bab);
                func_020433b0(&a->mUnk_b80);
                func_020433c8(&a->mUnk_bb9);
                func_020433b0(&a->mUnk_b82);
                func_020433c8(&a->mUnk_bbb);
                func_020433c8(&a->mUnk_bbc);
                func_020433c8(&a->mUnk_bbd);
                func_020433c8(&a->mUnk_bbe);
                func_020433c8(&a->mUnk_bbf);
                func_020433c8(&a->mUnk_bc0);
                func_020433b0(&a->mUnk_b88);
                func_020433c8(&a->mUnk_bc2);
                func_020433e0(&a->mUnk_bc4);
                func_020433b0(&a->mUnk_b8c);
                func_020433c8(&a->mUnk_bca);
            }
            func_ov010_020ff2d4(a);
            func_ov010_020ff1c8(a);
            func_ov010_02101a94(a);
            if (a->mUnk_7b0 == 0) {
                a->mUnk_780 &= ~0x10000000;
                func_ov010_02100558(a, 0);
                func_ov010_02107e44(a, 0);
                func_ov010_02102e68(a);
                func_ov010_02100418(a);
                if (!func_ov010_020fd1d4_inline2(a)) {
                    func_ov010_020ff6d0(a);
                }
                if ((u16) (a->mUnk_1c0 & 1) == 0) {
                    if (a->mUnk_79c == 0) {
                        a->mUnk_780 &= ~1;
                    }
                }
            }
        }
    }
    if (!func_ov010_020fc2b4_inline()) {
        func_ov010_020fd6b8(a);
    }
    func_ov010_020fd138(a);
    a->mUnk_6f1 = 0;
    if ((a->mUnk_77c & 0x80) != 0 || (a->mUnk_780 & 0x100000) != 0) {
        func_ov011_0212c950(a);
    }
    s8 v1 = a->mUnk_11e;
    data_0208b3d4[v1][a->mUnk_770] = func_ov011_0212c63c(a);
    s8 v2 = a->mUnk_11e;
    data_0208b3f4[v2][a->mUnk_770] = func_ov011_0212c630(a);
    a->mUnk_770 = a->mUnk_770 + 1;
    if (a->mUnk_770 >= 4) {
        a->mUnk_770 = 0;
    }
    a->mUnk_778 &= 0xfff9ffbe;
    a->mUnk_77c &= 0xffee3e7f;
    a->mUnk_780 &= ~0x204000;
    a->mUnk_784 &= ~0x10;
    a->mUnk_9c4 = 0;
    ((UnkStruct_020f9a44 *) ((u8 *) a + 0x8f4))->func_ov010_020f9e2c();
    return 1;
}
