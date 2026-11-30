#include "ov017/code_0212f900.h"

static inline BOOL func_ov017_0212f9b8_inline(s32 a, s32 b) {
    return a == b;
}

inline UnkStruct_02039208::UnkStruct_02039208() {
}

UnkStruct_ov017_0212f900::~UnkStruct_ov017_0212f900() {
}

void UnkStruct_ov017_0212f900::func_ov017_0212f970() {
    mUnk_3f4.func_020196dc(5, (Unk020196dc *) &mUnk_4c8);
    mUnk_4c8.mUnk_08 -= 0x4000;
    mUnk_3f4.func_020196dc(6, (Unk020196dc *) &mUnk_4d8);
}

BOOL UnkStruct_ov017_0212f900::func_ov017_0212f9b8() {
    if (mUnk_54e != 0) {
        mUnk_54e--;
    }
    if (mUnk_576 != 0) {
        mUnk_576--;
    }
    if (mUnk_570 != 0) {
        mUnk_570--;
    }
    if (mUnk_55c != 0) {
        mUnk_55c--;
    }
    if (mUnk_55e != 0) {
        mUnk_55e--;
        if (mUnk_55e == 1) {
            mUnk_572 = 0;
            mUnk_4b8 = 0;
            if (!func_ov017_0212f9b8_inline((s32) mUnk_4bc, (s32) &data_ov017_02133e78) && !func_ov017_0212f9b8_inline((s32) mUnk_4bc, (s32) &data_ov017_02133e70)) {
                ((UnkStruct_020a4820 *) mUnk_120)->func_ov000_020a46bc();
            }
        }
        func_ov017_02132e94();
    }
    if (mUnk_570 == 1) {
        ((UnkStruct_020a4820 *) mUnk_120)->func_ov000_020a46bc();
    }
    func_ov017_02132ee8();
    if (mUnk_583 != 0) {
        {
            UnkStruct_02039208 v;
            v.mUnk_04 = mUnk_5c.mUnk_04;
            v.mUnk_08 = mUnk_5c.mUnk_08;
            v.mUnk_0c = mUnk_5c.mUnk_0c;
            func_0202004c((Unk0202004c *) &v);
        }
        func_0202002c(1);
    }
    if (mUnk_580 != 0) {
        func_ov010_020fa838(mUnk_5c.mUnk_04);
        mUnk_534 &= ~4;
    }
    if (mUnk_3d2 != 0) {
        mUnk_3d2--;
    }
    return 1;
}

BOOL UnkStruct_ov017_0212f900::func_ov017_0212fb30() {
    if (func_v13(0x80, data_0208b720) == 0) {
        return 0;
    }
    s32 a;
    s32 b;
    ((UnkStruct_020986e0 *) this)->func_ov000_020a069c(&a, &b);
    mUnk_2bd = ((u32) a & 0x80000000) >> 31;
    mUnk_f0 = 0x1000;
    mUnk_f4 = 0x1000;
    mUnk_f8 = 0x1000;
    ((UnkStruct_020a4820 *) mUnk_120)->func_ov000_020a47a0((Unk020ca8b8 *) this, &data_ov017_02133948, 0);
    mUnk_11d = 0;
    mUnk_3e9 = 1;
    mUnk_550 = 0;
    mUnk_574 = 0;
    mUnk_560 = 0;
    mUnk_4c0 = 0;
    mUnk_570 = 0;
    mUnk_572 = 0;
    mUnk_530 = 0;
    mUnk_4f8 = 0;
    mUnk_580 = 0;
    mUnk_57e = 0;
    mUnk_57f = 0;
    mUnk_57d = 0;
    mUnk_583 = 0;
    mUnk_514 = 0;
    mUnk_518 = 0;
    mUnk_51c = 0;
    mUnk_520 = 0;
    mUnk_524 = 0;
    mUnk_528 = 0;
    mUnk_52c = 0;
    mUnk_a2 = data_ov017_02133898[mUnk_2bd];
    mUnk_36c.mUnk_04 = 0x30;
    mUnk_36c.mUnk_08 = 0x30;
    mUnk_384.mUnk_04 = 0;
    mUnk_384.mUnk_08 = 0x18;
    mUnk_378.mUnk_04 = 0x30;
    mUnk_378.mUnk_08 = 0x30;
    mUnk_4a4 = 0;
    mUnk_4a8 = 0x8000;
    mUnk_4b0 = 0;
    mUnk_4b4 = 0;
    mUnk_bc = -0x300;
    mUnk_4fc = mUnk_5c.mUnk_08;
    mUnk_4b9 = 0xff;
    mUnk_4b8 = 0;
    mUnk_49c = -1;
    mUnk_3b4 = 1;
    mUnk_e0 = 0;
    mUnk_e4 = -0x4000;
    mUnk_e8 = 0;
    func_ov017_02132f38(&data_ov017_02133e40);
    return 1;
}

BOOL UnkStruct_ov017_0212f900::func_ov017_0212fcbc() {
    void *a = func_02009cb4(0x5e5);
    void *b = func_02009cb4(0x5e4);
    return mUnk_3f4.func_02019530((NNSG3dResFileHeader *) a, b, 0, 0, 0) != 0;
}

BOOL UnkStruct_ov017_0212f900::func_ov017_0212fd14() {
    s8 s = mUnk_584;
    if (s == 0) {
        mUnk_584 = s + 1;
        mUnk_562 = 0x60;
        mUnk_564 = 0x10;
        mUnk_566 = 0;
        mUnk_3f4.func_02019440(6, 0x40000000, 0x800, 0);
        data_ov000_020ca298 = 0;
        data_ov000_020ca8c0 |= 1;
        func_02011e3c(0x3c);
        mUnk_3e6 = 1;
        func_02020608(data_ov000_020ca298)->mUnk_7b7 = 0;
        ((UnkStruct_020abcfc *) &mUnk_1d0)->func_ov000_020ab010((s32) this, &data_ov017_02133928, 0, &data_ov017_02133938, 0);
        mUnk_558 = 0;
        mUnk_504 = mUnk_5c.mUnk_08;
        mUnk_bc = 0;
        mUnk_d4 = -0x3000;
        mUnk_d0 = 0;
        mUnk_5ae = 0;
        mUnk_4f8 = 0;
        mUnk_580 = 0;
        mUnk_534 |= 8;
        func_02012398(0x5c, (Unk02012038 *) &mUnk_5c);
        data_ov000_020cad08 |= 1;
    } else if (s != -1) {
        ((UnkStruct_020986e0 *) this)->func_ov000_020a08a4();
        ((UnkStruct_020986e0 *) this)->func_ov000_0209c85c();
        if (mUnk_558 == 0) {
            s32 t = mUnk_504 - 0x18000;
            if (mUnk_5c.mUnk_08 <= t) {
                mUnk_5c.mUnk_08 = t;
                mUnk_558 = 1;
                s32 d = mUnk_5c.mUnk_04 - data_ov000_020cae1c[0];
                s32 i = 1;
                if (d <= 0x40000) {
                    i = 0;
                } else if (d < 0xb0000) {
                    i = mUnk_2bd;
                }
                mUnk_d0 = data_ov017_021338ac[i];
                mUnk_d4 = 0x6000;
                mUnk_546 = 5;
                mUnk_54c = 0;
                mUnk_bc = -0x300;
            }
        } else if (mUnk_558 == 1) {
            if (mUnk_5c.mUnk_04 <= 0x200000) {
                mUnk_5c.mUnk_04 = 0x200000;
                mUnk_d0 = -mUnk_d0;
            }
            if (mUnk_546 != 0) {
                mUnk_546--;
            }
            if (mUnk_546 == 0) {
                if (mUnk_1d0.func_ov000_020a917c() != 0) {
                    mUnk_4f8 = mUnk_5c.mUnk_08;
                    mUnk_54c++;
                    mUnk_bc = -0x500;
                    mUnk_d0 >>= 1;
                    func_02012354(0x1b0, &mUnk_5c, data_ov017_02133894[mUnk_54c - 1]);
                    if (mUnk_d4 < 0) {
                        mUnk_d4 = -mUnk_d4;
                        if (mUnk_d4 <= 0x500) {
                            mUnk_d4 = 0;
                            mUnk_d0 = 0;
                        }
                        mUnk_d4 = MUL_FIXED12_ROUNDED(mUnk_d4, 0xe00);
                    }
                }
                if (func_01ffe778((Unk01ffe778 *) &mUnk_1d0, 0, 0) != 0) {
                    mUnk_d0 = -mUnk_d0;
                }
                if (mUnk_54c >= 3) {
                    mUnk_d0 = 0;
                    mUnk_d4 = 0;
                    mUnk_558 = 2;
                    mUnk_3f4.func_02019440(7, 0x40000000, 0x800, 0);
                }
            }
        } else {
            mUnk_1d0.func_ov000_020a917c();
            s32 t = mUnk_4b4 - 0x1000;
            if (t <= -0x8000) {
                t = -0x8000;
            }
            mUnk_4b4 = t;
            UnkStruct_02039208 v;
            v.mUnk_04 = mUnk_5c.mUnk_04;
            v.mUnk_08 = mUnk_5c.mUnk_08;
            v.mUnk_0c = mUnk_5c.mUnk_0c;
            v.mUnk_08 += 0x8000;
            if (mUnk_562 != 0) {
                mUnk_562--;
            }
            if (mUnk_562 == 0) {
                func_ov017_021301f8();
                data_ov000_020cac80 = 0;
                func_ov000_020a0b64(0x5d, 0, &v, 0, 0, 0);
                func_02022134(0, v);
                func_02022134(1, v);
                func_02022134(2, v);
                func_02022134(3, v);
                func_02022134(4, v);
                func_02022134(5, v);
                ((UnkStruct_020986e0 *) this)->func_ov000_02099884(1);
            } else if (mUnk_562 == 0x51) {
                func_ov017_02132188();
            } else if (mUnk_562 <= 0x50) {
                if (mUnk_528 == 0) {
                    func_02012398(0x1b3, (Unk02012038 *) &v);
                }
                mUnk_528 = func_02022824(mUnk_528, 6, v, 0, 0, 0, (s32 *) func_02021cfc());
                mUnk_52c = func_02022824(mUnk_52c, 7, v, 0, 0, 0, (s32 *) func_02021cfc());
                func_ov017_02132188();
            }
        }
        mUnk_3f4.mUnk_90.func_0201feb8();
    }
    return 1;
}

void UnkStruct_ov017_0212f900::func_ov017_021301f8() {
    s32 i = 0;
    s32 y = mUnk_4f8 + 0x10000;
    for (; i < 11; i++) {
        s32 q = -y >> 12;
        func_ov000_020af30c(data_ov000_020cad40, 0x210, q, 0, 0);
        func_ov000_020af30c(data_ov000_020cad40, 0x360, q, 0, 0);
        y += 0x10000;
    }
}

BOOL UnkStruct_ov017_0212f900::func_ov017_0213027c() {
    s8 s = mUnk_584;
    if (s == 0) {
        mUnk_584 = s + 1;
        mUnk_53c = 0;
        mUnk_540 = 0x1000;
        mUnk_54a = 0;
        mUnk_500 = 0xa0;
        mUnk_e0 = data_ov017_021338b4[mUnk_2bd];
        mUnk_d0 = 0;
        mUnk_d4 = -0x2000;
        mUnk_c4 = mUnk_500;
    } else if (s != -1) {
        func_ov017_02131b94();
        u8 r = 0;
        s8 t = ((UnkStruct_020986e0 *) this)->func_ov000_020a069c(0, 0)->mUnk_11e;
        mUnk_5c.mUnk_04 = func_ov017_02131eac(mUnk_5c.mUnk_04, t);
        if (mUnk_53c >= 0x14000) {
            mUnk_540 -= 0x200;
            if (mUnk_540 <= 0x200) {
                mUnk_540 = 0x200;
            }
        }
        ((UnkStruct_020a11a8 *) this)->mUnk_9c.mUnk_04 += mUnk_540;
        mUnk_53c += mUnk_540;
        if (mUnk_53c >= 0x20000) {
            mUnk_53c = 0x20000;
            ((UnkStruct_020a11a8 *) this)->mUnk_9c.mUnk_04 = 0;
            r++;
        }
        if (mUnk_5c.mUnk_08 >= mUnk_4fc) {
            mUnk_5c.mUnk_08 = mUnk_4fc;
            mUnk_500 = 0;
            mUnk_e0 = 0;
            mUnk_d0 = 0;
            mUnk_c4 = mUnk_500;
            r++;
        }
        if (r == 2) {
            mUnk_570 = 0x10;
            func_ov017_02132f30(mUnk_4c0);
        }
        mUnk_3f4.mUnk_90.func_0201feb8();
    }
    return 1;
}

// non-matching: ldr r1, [r0] and ldr r1, [r1, #180] with no mov r1, #1 before the blx at +0x44, not ldr r2, [r0], mov r1, #1 and ldr r2, [r2, #180];
// ldr r1, [sp, #32] and ldr r1, [sp, #36] reload before the stores to [r0, #100] and [r0, #104] at +0x184 to +0x190,
// not str r1 and str r2 from the loads through add r2, r0, #92; 77 words differ
BOOL UnkStruct_ov017_0212f900::func_ov017_0213040c() {
    s8 s = mUnk_584;
    if (s == 0) {
        mUnk_584 = s + 1;
        mUnk_f0 = 0x1000;
        mUnk_f4 = 0x1000;
        mUnk_f8 = 0x1000;
        ((UnkStruct_020986e0 *) func_02020608(mUnk_582))->func_ov000_0209d43c();
        mUnk_57c = 0;
        mUnk_4b8 = 1;
        mUnk_55a = 0;
        mUnk_55c = 0;
        mUnk_55e = 0x20;
        ((UnkStruct_020abcfc *) &mUnk_1d0)->func_ov000_020ab010((s32) this, &data_ov017_02133928, 0, &data_ov017_02133938, 0);
        func_ov000_020a4658(mUnk_120);
        mUnk_d0 = 0;
        mUnk_d4 = -0x4000;
        UnkStruct_02039208 v;
        v.mUnk_04 = mUnk_5c.mUnk_04;
        v.mUnk_08 = mUnk_5c.mUnk_08;
        v.mUnk_0c = mUnk_5c.mUnk_0c;
        v.mUnk_04 = mUnk_5c.mUnk_04;
        v.mUnk_08 = mUnk_5c.mUnk_08 + 0x18000;
        v.mUnk_0c = mUnk_5c.mUnk_0c;
        func_02022134(23, v);
        func_02022134(24, v);
        func_02022134(25, v);
        func_02022134(26, v);
        func_02022134(27, v);
    } else if (s == -1) {
        ((UnkStruct_020986e0 *) func_02020608(mUnk_581))->func_ov000_0209d2a0();
    } else {
        ((UnkStruct_020986e0 *) this)->func_ov000_0209c85c();
        Unk02020608 *p = func_02020608(mUnk_581);
        UnkStruct_02039208 w;
        w.mUnk_04 = p->mUnk_5c.mUnk_04;
        w.mUnk_08 = p->mUnk_5c.mUnk_08;
        w.mUnk_0c = p->mUnk_5c.mUnk_0c;
        w.mUnk_08 = mUnk_4d8.mUnk_08;
        p->mUnk_5c.mUnk_04 = w.mUnk_04;
        p->mUnk_5c.mUnk_08 = w.mUnk_08;
        p->mUnk_5c.mUnk_0c = w.mUnk_0c;
        u32 r = mUnk_1d0.func_ov000_020a917c();
        if (r != 0) {
            mUnk_d4 = 0;
        }
        u8 c = mUnk_57c;
        if (c == 0) {
            if (r != 0) {
                mUnk_57c = c + 1;
            }
        } else if (c == 1) {
            mUnk_f4 -= 0x100;
            mUnk_f0 += 0x100;
            if (mUnk_f0 >= 0x1800) {
                mUnk_f0 = 0x1800;
                mUnk_54e = 0x20;
                mUnk_57c++;
            }
        } else if (c == 2) {
            if (mUnk_54e == 0) {
                mUnk_57c = c + 1;
            }
        } else {
            mUnk_f4 += 0x200;
            mUnk_f0 -= 0x200;
            if (mUnk_f0 <= 0x1000) {
                mUnk_f0 = 0x1000;
                mUnk_f4 = 0x1000;
                mUnk_f8 = 0x1000;
                func_ov017_02132f38(&data_ov017_02133e70);
            }
        }
        mUnk_3f4.mUnk_90.func_0201feb8();
    }
    return 1;
}

BOOL UnkStruct_ov017_0212f900::func_ov017_021306b4() {
    s8 s = mUnk_584;
    if (s == 0) {
        mUnk_584 = s + 1;
        mUnk_3f4.func_02019440(2, 0x40000000, 0x800, 0);
        mUnk_c4 = 0x300;
        mUnk_d4 = 0;
        mUnk_e0 = 0;
        mUnk_578 = ((UnkStruct_020a11a8 *) this)->mUnk_9c.mUnk_06;
        mUnk_510 = 0x1000;
        mUnk_57c = 0;
        func_ov000_020a4658(mUnk_120);
    } else if (s != -1) {
        ((UnkStruct_020986e0 *) this)->func_ov000_020a08c4();
        ((UnkStruct_020986e0 *) this)->func_ov000_0209c85c();
        u8 r = 0;
        if (mUnk_57c == 0) {
            if (mUnk_2bd != 0) {
                ((UnkStruct_020a11a8 *) this)->mUnk_9c.mUnk_06 += mUnk_510;
            } else {
                ((UnkStruct_020a11a8 *) this)->mUnk_9c.mUnk_06 -= mUnk_510;
            }
        } else {
            s32 v = mUnk_510;
            if (v == 0x200) {
                if (func_020433f8(&((UnkStruct_020a11a8 *) this)->mUnk_9c.mUnk_06, mUnk_578, v) != 0) {
                    r = 1;
                }
            } else if (mUnk_2bd != 0) {
                ((UnkStruct_020a11a8 *) this)->mUnk_9c.mUnk_06 += v;
            } else {
                ((UnkStruct_020a11a8 *) this)->mUnk_9c.mUnk_06 -= v;
            }
        }
        if (mUnk_e0 == mUnk_d0) {
            mUnk_57c = 1;
            mUnk_510 -= 0x80;
            if (mUnk_510 <= 0x200) {
                mUnk_510 = 0x200;
                if (r != 0) {
                    func_ov017_02130cd8();
                    if (mUnk_4c0 == &data_ov017_02133e60 && mUnk_568 == 0) {
                        mUnk_568 = 1;
                        func_ov017_02131350();
                    }
                    func_ov017_02132f30(mUnk_4c0);
                    ((UnkStruct_020a4820 *) mUnk_120)->func_ov000_020a46bc();
                }
            }
        }
        mUnk_3f4.mUnk_90.func_0201feb8();
    }
    return 1;
}

BOOL UnkStruct_ov017_0212f900::func_ov017_0213087c() {
    s8 s = mUnk_584;
    if (s == 0) {
        mUnk_584 = s + 1;
        mUnk_3f4.func_02019440(2, 0x40000000, 0x800, 0);
    } else if (s != -1) {
        s32 a;
        s32 b;
        s8 t = ((UnkStruct_020986e0 *) this)->func_ov000_020a069c(&a, &b)->mUnk_11e;
        mUnk_5c.mUnk_04 = func_ov017_02131eac(mUnk_5c.mUnk_04, t);
        if (mUnk_556 != 0) {
            mUnk_556--;
        }
        if (mUnk_556 == 0) {
            func_ov017_02132f30(mUnk_4c0);
        }
        mUnk_3f4.mUnk_90.func_0201feb8();
    }
    return 1;
}

BOOL UnkStruct_ov017_0212f900::func_ov017_0213093c() {
    s32 a;
    s32 b;
    Unk02020608 *p = ((UnkStruct_020986e0 *) this)->func_ov000_020a069c(&a, &b);
    s8 s = mUnk_584;
    s8 t = p->mUnk_11e;
    if (s == 0) {
        mUnk_584 = s + 1;
        mUnk_e0 = data_ov017_021338dc[func_ov017_02131ed4(mUnk_5c.mUnk_04, t)];
        mUnk_d4 = 0;
        mUnk_c4 = 0x80;
        mUnk_2cc = 0x40;
        mUnk_56c = 0;
        func_ov017_02130cd8();
        mUnk_3f4.func_02019440(8, 0, 0x800, 0);
    } else if (s == -1) {
        mUnk_11d = 1;
    } else {
        if (mUnk_574 == 0) {
            if (mUnk_56e != 0) {
                s32 v1 = data_ov000_020cae1c[t];
                s32 v2 = data_ov000_020cada4[t];
                s32 x = mUnk_5c.mUnk_04;
                s32 v3 = v1 + v2;
                if (x - 0x8000 > v1 && x + 0x8000 < v3) {
                    mUnk_56e = 0;
                }
            }
            if (mUnk_56e != 0) {
                func_ov017_02131cdc(0);
                mUnk_2cc++;
            } else {
                func_ov017_02131cdc(2);
            }
        }
        BOOL c = func_ov017_021323c4();
        u32 v4 = 2;
        if (c != 0) {
            v4 = 3;
        }
        if (mUnk_552 >= v4) {
            if (mUnk_2cd == 0) {
                s32 d = mUnk_d0;
                if (d < 0) {
                    d = -d;
                }
                if (d < 0x800) {
                    func_ov017_02131f40();
                } else if (mUnk_574 != 0) {
                    func_ov017_02131cdc(2);
                }
            }
        } else if (mUnk_2cc == 0) {
            if (mUnk_56c == 0) {
                mUnk_56c = 0x40;
                mUnk_542 = 0x4f;
                mUnk_544 = 0;
                mUnk_3f4.func_02019440(4, 0x40000000, 0x800, 0);
                func_ov017_02132084();
                func_02012398(0x5a, (Unk02012038 *) &mUnk_5c);
            }
        }
        if (mUnk_56c != 0) {
            mUnk_56c--;
        }
        if (mUnk_542 != 0) {
            mUnk_542--;
        }
        if (mUnk_544 != 0) {
            mUnk_544--;
        }
        if (mUnk_542 != 0) {
            func_ov017_02132084();
        }
        if (mUnk_56c == 15) {
            mUnk_544 = 15;
        }
        if (mUnk_56c == 14) {
            func_ov017_02131ff0();
        }
        if (mUnk_544 != 0) {
            func_ov017_0213200c();
        }
        if (mUnk_56c == 1) {
            mUnk_3f4.func_02019440(5, 0x40000000, 0x800, 0);
            func_ov017_02132068();
            UnkStruct_02039208 v;
            v.mUnk_04 = mUnk_5c.mUnk_04;
            v.mUnk_08 = mUnk_5c.mUnk_08;
            v.mUnk_0c = mUnk_5c.mUnk_0c;
            UnkStruct_02133d1c *r = func_ov017_02133208(&v);
            if (r != 0) {
                r->func_ov017_02133200(this);
                func_02012398(0x5d, (Unk02012038 *) &mUnk_5c);
            }
            func_ov017_02130d4c();
            mUnk_2cc = 0x20;
            mUnk_2cd = 0x40;
            mUnk_552++;
        }
        if (mUnk_3f4.mUnk_a4 == 5) {
            if (mUnk_3f4.mUnk_90.func_0201fe34() != 0) {
                mUnk_3f4.func_02019440(8, 0, 0x800, 0);
            }
        }
        mUnk_3f4.mUnk_90.func_0201feb8();
    }
    return 1;
}

void UnkStruct_ov017_0212f900::func_ov017_02130cd8() {
    s8 t = ((UnkStruct_020986e0 *) this)->func_ov000_020a069c(0, 0)->mUnk_11e;
    mUnk_56e = 0;
    mUnk_574 = 0;
    s32 v1 = data_ov000_020cae1c[t];
    s32 v2 = v1 + data_ov000_020cada4[t];
    s32 x = mUnk_5c.mUnk_04;
    if (x - 0x8000 <= v1) {
        mUnk_56e = 1;
        return;
    }
    if (x + 0x8000 >= v2) {
        mUnk_56e = 1;
    }
}

void UnkStruct_ov017_0212f900::func_ov017_02130d4c() {
    s8 t = ((UnkStruct_020986e0 *) this)->func_ov000_020a069c(0, 0)->mUnk_11e;
    UnkStruct_02039208 v;
    s32 z = mUnk_5c.mUnk_0c;
    s32 x = data_ov000_020cad94[t] + (data_ov000_020cad8c[t] >> 1);
    s32 y = data_ov000_020cae1c[t] + (data_ov000_020cada4[t] >> 1);
    v.mUnk_04 = y;
    v.mUnk_08 = -x;
    v.mUnk_0c = z;
    func_02022134(16, v);
}
