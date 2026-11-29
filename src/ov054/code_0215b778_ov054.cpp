#include "ov054/code_0215b778_ov054.h"

inline UnkStruct_02039208::UnkStruct_02039208() {}

inline UnkStruct_020986e0::~UnkStruct_020986e0() {}

// non-matching: order: bl at +0x40 to _ZN18UnkStruct_02018f28D1Ev vs func_02018f58; 0 words differ
UnkStruct_0216e058::~UnkStruct_0216e058() {}

BOOL UnkStruct_0216e058::func_v21() {
    return 0;
}

BOOL UnkStruct_0216e058::func_v3() {
    mUnk_70c.func_ov000_020ab350();
    if (mUnk_648 == 0 && mUnk_64c != 0) {
        Unk0204d2ac *v1 = func_0204d6a8(mUnk_64c);
        if (v1 != 0) {
            func_0204d08c((Unk0204ccec *) v1);
        }
    }
    return 1;
}

void UnkStruct_0216e058::func_v12() {}

BOOL UnkStruct_0216e058::func_v9() {
    UnkStruct_02039208 v1;
    UnkStruct_020391f8 v2;
    func_ov000_020a04c0(&mUnk_5c, &mUnk_9c, 1);
    v1.mUnk_04 = mUnk_5c.mUnk_04;
    v1.mUnk_08 = mUnk_5c.mUnk_08;
    v1.mUnk_0c = mUnk_5c.mUnk_0c;
    v2.mUnk_04 = mUnk_9c.mUnk_04;
    v2.mUnk_06 = mUnk_9c.mUnk_06;
    v2.mUnk_08 = mUnk_9c.mUnk_08;
    UnkStruct_02019948 *v3;
    Unk0216e058Fn v4 = data_ov054_0216e034;
    BOOL v5 = mUnk_610 == v4;
    if (v5) {
        v3 = &mUnk_3f4;
    } else {
        Unk0216e058Fn v6 = data_ov054_0216e01c;
        BOOL v7 = mUnk_610 == v6;
        if (v7) {
            v1.mUnk_08 = v1.mUnk_08 + 0x8000;
            v3 = &mUnk_49c;
        } else {
            Unk0216e058Fn v8 = data_ov054_0216e014;
            BOOL v9 = mUnk_610 == v8;
            if (v9) {
                v1.mUnk_08 = v1.mUnk_08 + 0x8000;
                v3 = &mUnk_52c;
            }
        }
    }
    func_02044814(&data_0208b6e8, v1.mUnk_04, v1.mUnk_08, v1.mUnk_0c);
    func_020448e0(&data_0208b6e8, v2.mUnk_04, v2.mUnk_06, v2.mUnk_08);
    func_0205a2d8((Unk0205a094 *) v3->mUnk_58, 1, 0x80);
    func_0205a2d8((Unk0205a094 *) v3->mUnk_58, 1, 0x400);
    v3->mUnk_60 = data_0208b6e8;
    v3->func_v3((Vec3 *) &mUnk_f0);
    return 1;
}

BOOL UnkStruct_0216e058::func_ov054_0215bbdc() {
    UnkStruct_02039208 v1(func_02020608(data_02085a7c)->mUnk_5c);
    s32 v2 = mUnk_5c.mUnk_04 - v1.mUnk_04;
    if (v2 < 0) {
        v2 = -v2;
    }
    if (v2 >= 0x180000) {
        return 1;
    }
    s32 v3 = mUnk_5c.mUnk_08 - v1.mUnk_08;
    if (v3 < 0) {
        v3 = -v3;
    }
    return v3 >= 0x180000;
}

BOOL UnkStruct_0216e058::func_ov054_0215bc40() {
    UnkStruct_02039208 v1(func_02020608(data_02085a7c)->mUnk_5c);
    s32 v2 = mUnk_5c.mUnk_04 - v1.mUnk_04;
    if (v2 < 0) {
        v2 = -v2;
    }
    if (v2 >= 0x180000) {
        return 1;
    }
    s32 v3 = mUnk_5c.mUnk_08 - v1.mUnk_08;
    if (v3 < 0) {
        v3 = -v3;
    }
    return v3 >= 0x180000;
}

BOOL UnkStruct_0216e058::func_ov054_0215bca4() {
    if (mUnk_5c.mUnk_04 < -0x18000) {
        return 1;
    }
    UnkStruct_02039208 v1(func_02020608(data_02085a7c)->mUnk_5c);
    s32 v2 = v1.mUnk_04;
    s32 v3 = v1.mUnk_08;
    s32 v4 = mUnk_5c.mUnk_04 - v2;
    if (v4 < 0) {
        v4 = -v4;
    }
    s32 v5 = mUnk_5c.mUnk_08 - v3;
    if (v5 < 0) {
        v5 = -v5;
    }
    if (v5 >= 0x180000) {
        return 1;
    }
    if (v4 >= 0x180000) {
        if (mUnk_61c < 0) {
            if (mUnk_5c.mUnk_04 < v2) {
                return 1;
            }
        } else if (mUnk_61c > 0) {
            if (mUnk_5c.mUnk_04 > v2) {
                return 1;
            }
        } else {
            return 1;
        }
    }
    return 0;
}

BOOL UnkStruct_0216e058::func_ov054_0215bd6c() {
    if ((data_02085abc & 2) != 0) {
        return 0;
    }
    if (func_ov000_020a6c9c(&mUnk_654) != 0) {
        return 0;
    }
    if ((u8) (data_0208b168[0]->mUnk_02 & 0x20) != 0) {
        return 0;
    }
    return (this->*mUnk_5fc)();
}

BOOL UnkStruct_0216e058::func_v20() {
    func_ov054_0215cf6c(0);
    if (mUnk_647 <= 0) {
        if ((mUnk_70c.mUnk_64 & 0x20000000) != 0) {
            s32 v1 = data_02085a7c;
            if ((u8) (data_020ca850 & 0x24) != 0) {
                return 1;
            }
            s32 v2 = func_ov000_0209acd4(this, &mUnk_5c) ^ 1;
            Unk0216e058Fn v3 = data_ov054_0216e03c;
            BOOL v4 = mUnk_610 == v3;
            s32 v5;
            if (v4) {
                v5 = 0x600;
            } else {
                v5 = 0x300;
            }
            func_020200d4((s8) v1, 10);
            func_ov010_020e653c(0x16, &mUnk_5c, 0, 0, mUnk_11e, v5 | v2);
            func_02012398(0x177, (Unk02012038 *) &mUnk_5c);
            mUnk_70c.func_ov000_020ab350();
            mUnk_648 = 1;
            func_ov000_02099884(1);
            return 1;
        } else {
            mUnk_70c.func_ov000_020ab2cc();
        }
    } else {
        mUnk_647 = mUnk_647 - 1;
        if (mUnk_605 == 0) {
            mUnk_70c.func_ov000_020ab2cc();
            if (mUnk_647 == 0) {
                mUnk_d0 = mUnk_61c;
            }
        } else {
            mUnk_70c.func_ov000_020ab350();
            if (mUnk_647 == 0) {
                func_ov054_0215c3f4();
            }
        }
    }
    if (func_ov054_0215bd6c() != 0) {
        func_ov000_02099884(1);
    }
    return 1;
}

void func_ov054_0215bfd0(UnkStruct_0216e058 *a, Unk02020608 *b) {
    if (a->mUnk_647 > 0) {
        return;
    }
    switch (b->mUnk_0c) {
        case 0x15: {
            if (func_ov011_0212bba4((UnkStruct_020986e0 *) b) == 2) {
                a->func_ov054_0215cb1c(0x80000);
                return;
            }
            s32 v1 = a->mUnk_61c;
            s32 v2 = a->mUnk_5c.mUnk_04;
            s32 v3 = b->mUnk_5c.mUnk_04;
            if (v1 < 0) {
                if (v3 + 0x4000 >= v2 + 0x8000) {
                    return;
                }
                if ((b->mUnk_78c & 0x400) == 0) {
                    return;
                }
                if (a->mUnk_605 == 0) {
                    a->mUnk_d0 = 0xa00;
                    a->mUnk_647 = 1;
                } else {
                    a->mUnk_647 = 0x20;
                }
            } else {
                if (v1 <= 0) {
                    return;
                }
                if (v3 - 0x4000 <= v2 - 0x8000) {
                    return;
                }
                if ((b->mUnk_78c & 0x800) == 0) {
                    return;
                }
                if (a->mUnk_605 != 0) {
                    a->mUnk_647 = 0x20;
                    return;
                }
                a->mUnk_d0 = -0xa00;
                a->mUnk_647 = 1;
            }
            return;
        }
        case 0x28:
        case 0x36:
        case 0x5e:
        case 0x5f:
        case 0x7b:
            if (b->mUnk_11e < 0) {
                return;
            }
            a->func_ov054_0215cb1c(0x80000);
            return;
        default:
            return;
    }
}

// non-matching: size, frame: sub sp, sp, #48 vs sub sp, sp, #64 at entry and each return; moveq r0, #0 before moveq r1,
// #2048 vs after it; movne r0, #2048 with rsbne r1, r0, #0 vs mov r0, #2048 with rsb r1, r0, #0 after a beq; ldr r2,
// [r4, #96] and ldr r1, [r4, #104] vs add r3, r4, #92 with ldr r2, [r3, #12]; size 0x1dc vs 0x1e4
void func_ov054_0215c184(UnkStruct_0216e058 *a, Unk02020608 *b) {
    if (a->mUnk_647 > 0) {
        return;
    }
    switch (b->mUnk_0c) {
        case 0x15: {
            a->mUnk_646 = b->mUnk_11e;
            if ((b->mUnk_778 & 0x800000) != 0) {
                BOOL v1 = b->mUnk_7ac == 3;
                if (v1 == 0) {
                    a->func_ov054_0215cb1c(0xc0000);
                    return;
                }
            }
            if ((b->mUnk_78c & 2) == 0) {
                return;
            }
            BOOL v2 = b->mUnk_7ac == 3;
            if (v2 != 0) {
                func_ov010_02102108(b);
                return;
            }
            a->mUnk_647 = 0x18;
            a->mUnk_605 = 1;
            UnkStruct_020391e8 v3(0);
            if (a->mUnk_61c > 0) {
                v3.mUnk_04 = -0x800;
                v3.mUnk_08 = 0;
            } else if (a->mUnk_61c < 0) {
                v3.mUnk_04 = 0x800;
                v3.mUnk_08 = 0;
            } else if (func_ov000_0209acd4(a, &a->mUnk_5c) == 0) {
                v3.mUnk_04 = 0x800;
                v3.mUnk_08 = 0;
            } else {
                v3.mUnk_04 = -0x800;
                v3.mUnk_08 = 0;
            }
            b->mUnk_b4 = v3.mUnk_04;
            b->mUnk_b8 = v3.mUnk_04;
            return;
        }
        case 0x36:
        case 0x7b:
            if (b->mUnk_11e < 0) {
                return;
            }
            a->func_ov054_0215cb1c(0xc0000);
            return;
        case 0x1f: {
            UnkStruct_02039208 v4(b->mUnk_5c);
            b->mUnk_5c = UnkStruct_02039208(v4.mUnk_04, a->mUnk_5c.mUnk_08 + 0x8000, v4.mUnk_0c);
            return;
        }
        default:
            return;
    }
}

void func_ov054_0215c368(UnkStruct_0216e058 *a, Unk02020608 *b) {
    if (a->mUnk_647 > 0) {
        return;
    }
    if (b->mUnk_0c != 0x15) {
        return;
    }
    a->mUnk_646 = b->mUnk_11e;
    BOOL v1 = b->mUnk_7ac == 3;
    if (v1 == 0 && b->mUnk_cc.mUnk_08 >= 0) {
        a->func_ov054_0215cb1c(0x80000);
        return;
    }
    if ((b->mUnk_78c & 2) != 0) {
        a->mUnk_605 = 1;
        a->mUnk_647 = 1;
    }
}

void UnkStruct_0216e058::func_ov054_0215c3f4() {
    Unk020ab18cA v1;
    v1.mUnk_00 = -0x8000;
    v1.mUnk_04 = 0xf000;
    v1.mUnk_08 = 0x6000;
    v1.mUnk_0c = 0;
    v1.mUnk_10 = (void *) func_ov054_0215c184;
    v1.mUnk_14 = (Unk020abcfcFn) func_ov054_0215c368;
    v1.mUnk_18 = (Unk020abcfcFn) func_ov054_0215bfd0;
    mUnk_70c.func_ov000_020ab7b8(this, &v1, 0, 0, (UnkStruct_020391e8 *) ((u8 *) this + 0xec));
    mUnk_70c.mUnk_60 = 0x40000;
    mUnk_70c.mUnk_6b = 16;
    mUnk_70c.func_ov000_020ab3b4();
}

// non-matching: regs: mul r1, r0, r1 and lsr ip, r1, #15 vs mul r3, r0, r1 and lsr r0, r3, #15; ldr r3, [r2, #60] vs
// ldr ip, [r2, #60]; mla r0, r4, r0, r2 vs mla r1, r4, r1, r3; lsr r3, r1, #15 and sub r4, r3, r0 vs lsr r4, r1, #15
// and sub r3, r4, r0; 22 words differ (first +0x24)
void UnkStruct_0216e058::func_ov054_0215c490() {
    s32 v1 = mUnk_08 & 1;
    u32 v2 = func_0200e6f4();
    u32 v3 = ((v2 & 0x7fff) * 0x7fff) >> 15;
    s32 v9 = data_02088bdc.mUnk_3c;
    s8 *v10 = data_ov054_0216c1b0 + v1 * 10;
    s8 v4 = v10[v3 % 10];
    if (v9 == 0 && v4 == 1) {
        if (v1 == 0) {
            u32 v5 = func_0200e6f4();
            u32 v6 = ((v5 & 0x7fff) * 0x7fff) >> 15;
            v4 = data_ov054_0216c1b0[v6 % 7];
        } else if (v1 == 1) {
            u32 v7 = func_0200e6f4();
            u32 v8 = ((v7 & 0x7fff) * 0x7fff) >> 15;
            v4 = data_ov054_0216c1ba[v8 & 7];
        }
    }
    mUnk_644 = v4;
}

BOOL UnkStruct_0216e058::func_ov054_0215c594() {
    mUnk_630.mUnk_04 = mUnk_5c.mUnk_04 >> 12;
    mUnk_630.mUnk_08 = -(mUnk_5c.mUnk_08 >> 12);
    if (func_ov000_020af790((Unk020af0cc *) data_ov000_020cad40, (u16) mUnk_630.mUnk_04, (u16) mUnk_630.mUnk_08) != 0) {
        return 0;
    }
    if (func_v13(0x80, data_0208b720) == 0) {
        return 0;
    }
    *mUnk_5bc.mUnk_00.mUnk_14 = 0x1000;
    if (((mUnk_08 >> 12) & 0xf) == 2) {
        mUnk_61c = 0;
        mUnk_d0 = 0;
        mUnk_d4 = 0;
        mUnk_d8 = 0;
    } else if (((mUnk_08 >> 8) & 1) != 0) {
        mUnk_61c = 0xa00;
        mUnk_d0 = 0xa00;
        mUnk_d4 = 0;
        mUnk_d8 = 0;
    } else {
        mUnk_61c = -0xa00;
        mUnk_d0 = -0xa00;
        mUnk_d4 = 0;
        mUnk_d8 = 0;
    }
    Unk0216e058FnB v1[3];
    v1[0] = data_ov054_0216dfec;
    v1[1] = data_ov054_0216e004;
    v1[2] = data_ov054_0216e00c;
    mUnk_5fc = v1[(mUnk_08 >> 12) & 0xf];
    func_ov054_0215c490();
    mUnk_63c = 0;
    mUnk_620.mUnk_04 = mUnk_5c.mUnk_04;
    mUnk_620.mUnk_08 = mUnk_5c.mUnk_08;
    mUnk_620.mUnk_0c = mUnk_5c.mUnk_0c;
    mUnk_f0 = 0x1000;
    mUnk_f4 = 0x1000;
    mUnk_f8 = 0x1000;
    mUnk_605 = 0;
    mUnk_647 = 0;
    func_ov054_0215c3f4();
    mUnk_654.func_ov000_020ab010((s32) this, &data_ov054_0216c174, &data_ov054_0216c180, &data_ov054_0216c18c, 0);
    mUnk_606 = 0;
    mUnk_64c = 0;
    u32 v2 = (mUnk_08 >> 20) & 0xf;
    if (v2 == 1) {
        mUnk_650 = 0xc0;
    } else if (v2 == 2) {
        mUnk_650 = 0x199;
    }
    mUnk_36c.mUnk_04 = 0x100;
    mUnk_36c.mUnk_08 = 0x60;
    mUnk_384.mUnk_04 = 0;
    mUnk_384.mUnk_08 = 0x10;
    mUnk_378.mUnk_04 = 0;
    mUnk_378.mUnk_08 = 0;
    mUnk_648 = 0;
    mUnk_605 = 0;
    mUnk_647 = -1;
    mUnk_604 = 1;
    func_ov054_0215cfa0(data_ov054_0216dffc, 1);
    return 1;
}

s32 UnkStruct_0216e058::func_ov054_0215c824() {
    static UnkStruct_020abcfcE v1;
    Vec3 v2 = data_ov054_0216c198;
    for (s32 v3 = 0; v3 < 2; v3++) {
        v1.func_ov000_020ab010((s32) this, 0, 0, (Unk020abcfcB *) &v2, 0);
        u32 v4 = -0x1000;
        if (func_01ffe778((Unk01ffe778 *) &v1, &v4, 0) != 0) {
            return 0;
        }
        v4 = 0x1000;
        if (func_01ffe778((Unk01ffe778 *) &v1, &v4, 0) != 0) {
            return 1;
        }
        v2.y = v2.y - 0x10000;
    }
    return -1;
}

// non-matching: frame, regs, order: ldr r0, [r5, #96] with str r0, [sp, #24] before the other two ldr vs ldr r1, [r5,
// #100] and ldr r2, [r5, #104] first, with r0 loaded last; in the second copy ldr r2, [r5, #104] first; 13 words differ
// (first +0xc8)
BOOL UnkStruct_0216e058::func_ov054_0215c934(s32 a) {
    Unk0216e058Fn v2 = data_ov054_0216dfe4;
    BOOL v3 = mUnk_610 == v2;
    if (v3 == 0) {
        return 0;
    }
    if (a == 0x80000 && ((UnkStruct_020a8140 *) &mUnk_654)->func_ov000_020aa990(0) != 0) {
        a = 0xc0000;
    } else if (a == 0xc0000 && func_01fff93c((Unk01fff93c *) &mUnk_654, 0) != 0) {
        a = 0x80000;
    }
    UnkStruct_02039208 v1;
    if (a == 0x80000) {
        v1.mUnk_04 = mUnk_5c.mUnk_04;
        v1.mUnk_08 = mUnk_5c.mUnk_08 + 0x3000;
        v1.mUnk_0c = mUnk_5c.mUnk_0c;
    } else {
        v1 = mUnk_5c;
    }
    s32 v4 = func_ov054_0215c824();
    mUnk_61c = mUnk_d0;
    u8 v5 = data_ov054_0216c16c[mUnk_644];
    if (v4 < 0) {
        if (v5 == 5) {
            v1.mUnk_08 = v1.mUnk_08 - 0x2000;
        } else if (v5 == 7) {
            v1.mUnk_08 = v1.mUnk_08 - 0x3000;
            v1.mUnk_0c = v1.mUnk_0c - 0x4000;
        }
        func_ov000_0209e49c(&v1, v5, mUnk_646, a, 0, 1);
    } else {
        u32 v6 = 0x50000000;
        if (a != 0x80000) {
            if (a == 0xc0000) {
                v6 = 0x60000000;
            }
        }
        func_ov000_0209e3f8(&v1, v5, mUnk_646, v6, (u8) v4);
    }
    func_0201293c(1);
    return 1;
}

BOOL UnkStruct_0216e058::func_ov054_0215cb1c(s32 a) {
    if (mUnk_644 == 2) {
        func_ov000_020af844((Unk020af0cc *) data_ov000_020cad40, (u16) mUnk_630.mUnk_04, (u16) mUnk_630.mUnk_08);
    }
    if (func_ov054_0215c934(a) == 0) {
        return 0;
    }
    mUnk_3e4 = 1;
    if (a == 0x80000) {
        func_ov054_0215cfa0(data_ov054_0216e02c, a);
    } else {
        func_ov054_0215cfa0(data_ov054_0216dff4, a);
    }
    return 1;
}

BOOL UnkStruct_0216e058::func_ov054_0215cbd0() {
    s32 v1 = MUL_FIXED12_ROUNDED(data_02080304[(mUnk_63c >> 4) * 2], 0x10000);
    mUnk_620.func_ov000_020a0aac_inline(*(Unk02039208A *) &mUnk_d0);
    mUnk_5c.mUnk_04 = mUnk_620.mUnk_04;
    mUnk_5c.mUnk_08 = mUnk_620.mUnk_08 + v1;
    mUnk_5c.mUnk_0c = mUnk_620.mUnk_0c;
    mUnk_63c = (mUnk_63c + mUnk_640) & 0xffff;
    if (((mUnk_08 >> 12) & 0xf) == 1) {
        s32 v2 = mUnk_63c;
        s32 v3 = v2 - mUnk_640;
        if (v2 >= 0x8000 && v3 < 0x8000) {
            mUnk_d0 = -mUnk_d0;
            mUnk_61c = mUnk_d0;
        }
    }
    return 1;
}

BOOL UnkStruct_0216e058::func_ov054_0215ccb4() {
    if (mUnk_618 == 0) {
        mUnk_70c.mUnk_6b = 0;
        mUnk_70c.mUnk_6b = 16;
        mUnk_d0 = 0;
        mUnk_d4 = 0;
        mUnk_d8 = 0;
        mUnk_605 = 1;
        mUnk_618 = mUnk_618 + 1;
    }
    return 1;
}
