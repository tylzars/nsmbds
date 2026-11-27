#include "ov017/code_02130de0.h"

inline UnkStruct_02039208::UnkStruct_02039208() {
}

BOOL UnkStruct_ov017_0212f900::func_ov017_02130de0() {
    s32 a;
    s32 b;
    Unk02020608 *p = ((UnkStruct_020986e0 *) this)->func_ov000_020a069c(&a, &b);
    s8 s = mUnk_584;
    if (s == 0) {
        mUnk_584 = s + 1;
        Unk02020608 *q = func_ov042_0214e420(&mUnk_5c, 0x1001);
        if (q != 0) {
            q->mUnk_5ec = mUnk_04;
            q->mUnk_627 = 1;
            mUnk_4c4 = q->mUnk_04;
        }
        mUnk_3f4.func_02019440(3, 0x40000000, 0x1000, 0);
    } else if (s == -1) {
        mUnk_3f4.func_02019440(8, 0, 0x800, 0);
    } else {
        func_ov017_02131cdc(0);
        if ((((u32) mUnk_3f4.mUnk_90.mUnk_04 << 4) >> 16) == 0x37 && mUnk_4c4 != 0) {
            Unk02020608 *r = (Unk02020608 *) func_0204d6a8(mUnk_4c4);
            if (r != 0) {
                r->mUnk_627 = 0;
                func_ov017_02130fa4(r);
                s32 y = mUnk_4c8.mUnk_08;
                r->mUnk_5c.mUnk_04 = mUnk_4c8.mUnk_04;
                r->mUnk_5c.mUnk_08 = y;
                r->mUnk_5c.mUnk_0c = 0xc0000;
                func_02012398(0x5b, (Unk02012038 *) &mUnk_5c);
            }
            mUnk_4c4 = 0;
        }
        if (mUnk_3f4.mUnk_90.func_0201fe34() != 0) {
            mUnk_560++;
            func_ov017_02132f38(&data_ov017_02133ea0);
            if (mUnk_560 > 2) {
                mUnk_e0 = data_ov017_021338d4[func_ov017_02131ed4(mUnk_5c.mUnk_04, p->mUnk_11e)];
                mUnk_d4 = 0;
                mUnk_c4 = 0x100;
            }
            mUnk_554 = 10;
        }
        mUnk_3f4.mUnk_90.func_0201feb8();
    }
    return 1;
}

void UnkStruct_ov017_0212f900::func_ov017_02130fa4(Unk02020608 *a) {
    s32 r = ((UnkStruct_020986e0 *) this)->func_ov000_020a069c(0, 0)->mUnk_cc.mUnk_04;
    if (func_ov000_0209acd4(this, &mUnk_5c) != 0) {
        r -= 0x1000;
    } else {
        r += 0x1000;
    }
    s32 t = r + mUnk_d0;
    a->mUnk_2bd = ((u32) t & 0x80000000) >> 31;
    a->mUnk_cc.mUnk_04 = t;
    a->mUnk_cc.mUnk_08 = -0x2000;
    a->mUnk_d8 = 0;
}

BOOL UnkStruct_ov017_0212f900::func_ov017_02131008() {
    s32 a;
    s32 b;
    Unk02020608 *p = ((UnkStruct_020986e0 *) this)->func_ov000_020a069c(&a, &b);
    s8 s = mUnk_584;
    if (s == 0) {
        mUnk_584 = s + 1;
        mUnk_e0 = data_ov017_021338dc[func_ov017_02131ed4(mUnk_5c.mUnk_04, p->mUnk_11e)];
        mUnk_d4 = 0;
        mUnk_c4 = 0x80;
        mUnk_554 = 0x20;
        mUnk_3f4.func_02019440(8, 0, 0x800, 0);
    } else if (s != -1) {
        func_ov017_02131cdc(0);
        if (mUnk_560 < 2) {
            if (mUnk_554 != 0) {
                mUnk_554--;
            }
            if (mUnk_554 == 0) {
                func_ov017_02132f38(&data_ov017_02133e98);
            }
        } else {
            s32 v = mUnk_d0;
            if (v < 0) {
                v = -v;
            }
            if (v < 0x800) {
                func_ov017_02131f40();
            }
        }
        mUnk_3f4.mUnk_90.func_0201feb8();
    }
    return 1;
}

BOOL UnkStruct_ov017_0212f900::func_ov017_02131124() {
    s8 s = mUnk_584;
    if (s == 0) {
        mUnk_584 = s + 1;
        mUnk_d4 = 0;
        mUnk_2cc = 2;
        mUnk_2bd ^= 1;
        mUnk_e0 = data_ov017_021338fc[mUnk_2bd];
        mUnk_c4 = 0x80;
        mUnk_3f4.func_02019440(8, 0, 0x800, 0);
    } else if (s != -1) {
        func_ov017_02131cdc(1);
        if (mUnk_2cc == 0) {
            func_ov017_02132f38(&data_ov017_02133e60);
        }
        mUnk_3f4.mUnk_90.func_0201feb8();
    }
    return 1;
}

BOOL UnkStruct_ov017_0212f900::func_ov017_021311e4() {
    Unk02020608 *p = ((UnkStruct_020986e0 *) this)->func_ov000_020a069c(0, 0);
    s8 s = mUnk_584;
    s8 t = p->mUnk_11e;
    if (s == 0) {
        mUnk_584 = s + 1;
        s32 i = func_ov017_02131ed4(mUnk_5c.mUnk_04, t);
        mUnk_4e8.mUnk_04 = mUnk_5c.mUnk_04;
        mUnk_4e8.mUnk_08 = mUnk_5c.mUnk_08;
        mUnk_4e8.mUnk_0c = mUnk_5c.mUnk_0c;
        mUnk_4e8.mUnk_04 += data_ov017_021338ec[i];
        mUnk_568 = 0;
        mUnk_538 = 0;
        mUnk_56a = 0;
        if (i == 0) {
            mUnk_57a = -0x8000;
        } else {
            mUnk_57a = 0;
        }
        mUnk_2bd = i;
        func_02012398(0x56, (Unk02012038 *) &mUnk_5c);
    } else if (s != -1) {
        if (mUnk_568 == 0) {
            func_ov017_02131aa0();
            if (mUnk_538 >= 0x10000) {
                mUnk_4e8.mUnk_04 -= data_ov017_021338ec[mUnk_2bd];
                mUnk_5c.mUnk_04 = mUnk_4e8.mUnk_04;
                mUnk_5c.mUnk_08 = mUnk_4e8.mUnk_08;
                mUnk_5c.mUnk_0c = mUnk_4e8.mUnk_0c;
                mUnk_568++;
                func_ov017_02131350();
            }
        } else {
            func_ov017_02131b94();
            func_02012314(0x57, &mUnk_5c);
            if (mUnk_5c.mUnk_08 >= mUnk_4fc) {
                mUnk_5c.mUnk_08 = mUnk_4fc;
                func_ov017_02131f40();
            }
        }
        mUnk_3f4.mUnk_90.func_0201feb8();
    }
    return 1;
}

// non-matching: ldrsb r5, [r1, #30] and mov r4, r0 after the first bl, not ldrsb r4, [r1, #30] and mov r5, r0; 11 words differ
void UnkStruct_ov017_0212f900::func_ov017_02131350() {
    Unk02020608 *p = ((UnkStruct_020986e0 *) this)->func_ov000_020a069c(0, 0);
    s8 t = p->mUnk_11e;
    UnkStruct_02039208 *c = &p->mUnk_5c;
    UnkStruct_02039208 v;
    v.mUnk_04 = c->mUnk_04;
    v.mUnk_08 = c->mUnk_08;
    v.mUnk_0c = c->mUnk_0c;
    s32 a = func_ov017_02131ed4(mUnk_5c.mUnk_04, t);
    s32 b = func_ov017_02131ed4(v.mUnk_04, t);
    s32 d = v.mUnk_04 - data_ov000_020cae1c[t];
    if (d <= 0x30000) {
        if (a != 0) {
            mUnk_56a = 2;
        } else {
            mUnk_56a = 1;
        }
    } else if (d >= 0xc0000) {
        if (a == 0) {
            mUnk_56a = 2;
        } else {
            mUnk_56a = 1;
        }
    } else if ((a ^ b) == 0) {
        mUnk_56a = 1;
    }
    if (mUnk_56a == 0) {
        mUnk_500 = 0x100;
        mUnk_e0 = data_ov017_021338bc[a];
    }
    if (mUnk_56a == 1) {
        mUnk_500 = 0xa0;
        mUnk_e0 = data_ov017_021338c4[a];
    }
    if (mUnk_56a == 2) {
        mUnk_500 = 0x100;
        mUnk_e0 = data_ov017_0213389c[a];
    }
    mUnk_d0 = 0;
    mUnk_d4 = -0x3800;
    mUnk_c4 = mUnk_500;
    mUnk_3f4.func_02019440(0, 0, 0x800, 0);
}

BOOL UnkStruct_ov017_0212f900::func_ov017_021314dc() {
    s8 s = mUnk_584;
    if (s == 0) {
        mUnk_584 = s + 1;
        mUnk_2cc = 0x20;
        mUnk_2bd = 0;
        mUnk_d0 = 0;
        mUnk_e0 = data_ov017_021338fc[mUnk_2bd];
        mUnk_c4 = 0x80;
    } else if (s != -1) {
        func_ov017_02131cdc(1);
        if (mUnk_2cc == 0) {
            func_ov010_0211f2ec(func_02020608(mUnk_581));
            data_ov000_020ca880 &= ~1;
            data_ov000_020ca898 &= ~0x10;
            func_ov017_02132f38(&data_ov017_02133e60);
            mUnk_580 = 1;
            mUnk_534 &= ~1;
        }
        mUnk_3f4.mUnk_90.func_0201feb8();
    }
    return 1;
}

BOOL UnkStruct_ov017_0212f900::func_ov017_021315c0() {
    s8 s = mUnk_584;
    if (s == 0) {
        mUnk_584 = s + 1;
        mUnk_56c = 0x40;
        mUnk_542 = 0x4f;
        mUnk_544 = 0;
        mUnk_3f4.func_02019440(4, 0x40000000, 0x800, 0);
        func_ov017_02132084();
        func_02012398(0x5a, (Unk02012038 *) &mUnk_5c);
    } else if (s != -1) {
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
                func_ov017_02133200(r, this);
                func_02012398(0x5d, (Unk02012038 *) &mUnk_5c);
                func_0202000c(1);
            }
            mUnk_2cc = 0x20;
            mUnk_2cd = 0x40;
            mUnk_552++;
        }
        if (mUnk_3f4.mUnk_a4 == 5 && mUnk_3f4.mUnk_90.func_0201fe34() != 0) {
            mUnk_3f4.func_02019440(8, 0, 0x800, 0);
            func_ov017_02132f38(&data_ov017_02133e68);
        }
        mUnk_3f4.mUnk_90.func_0201feb8();
    }
    return 1;
}

BOOL UnkStruct_ov017_0212f900::func_ov017_021317dc() {
    s32 a;
    s32 b;
    Unk02020608 *p = ((UnkStruct_020986e0 *) this)->func_ov000_020a069c(&a, &b);
    s8 s = mUnk_584;
    s8 t = p->mUnk_11e;
    if (s == 0) {
        mUnk_584 = s + 1;
        mUnk_3f4.func_02019440(8, 0, 0x800, 0);
        mUnk_f0 = 0;
        mUnk_f4 = 0;
        mUnk_f8 = 0;
        mUnk_538 = 0;
        mUnk_508 = 0x20000;
        mUnk_5c.mUnk_04 = data_ov000_020cae1c[t] + data_ov000_020cada4[t] - 0x40000;
        mUnk_50c = mUnk_5c.mUnk_04;
        func_02012398(0x59, (Unk02012038 *) &mUnk_5c);
        mUnk_583 = 1;
    } else if (s != -1) {
        mUnk_538 += 0x400;
        mUnk_508 -= 0x303;
        if (mUnk_508 <= 0) {
            mUnk_508 = 0;
        }
        mUnk_5c.mUnk_04 = mUnk_50c + MUL_FIXED12_ROUNDED(mUnk_508, data_02080304[(((u16) mUnk_538) >> 4) * 2 + 1]);
        s32 e = mUnk_f0 + 24;
        if (e >= 0x1000) {
            e = 0x1000;
        }
        mUnk_f0 = e;
        mUnk_f4 = e;
        mUnk_f8 = e;
        if (b > 0) {
            b = -b;
        }
        func_02043604((s16 *) &mUnk_a2, func_02043b6c(a, -b), 0x10, 0x200);
        if (e == 0x1000 && mUnk_508 == 0) {
            func_02011f04(7);
            func_ov017_02132f38(&data_ov017_02133e48);
        }
        mUnk_3f4.mUnk_90.func_0201feb8();
    }
    return 1;
}

BOOL UnkStruct_ov017_0212f900::func_ov017_021319b0() {
    s8 s = mUnk_584;
    if (s == 0) {
        mUnk_584 = s + 1;
    } else if (s != -1) {
        if ((data_0208af3c & ((u64) 1 << (mUnk_33c - 1))) != 0) {
            func_ov000_020a46bc((UnkStruct_020a4820 *) mUnk_120);
            mUnk_581 = 0;
            mUnk_11d = 1;
            mUnk_5c.mUnk_04 = data_ov000_020cae1c[mUnk_581] + data_ov000_020cada4[mUnk_581] - 0x40000;
            func_ov017_02132f38(&data_ov017_02133e50);
            mUnk_534 |= 0x80000001;
            data_ov000_020cac80 = 1;
        }
    }
    return 1;
}

void UnkStruct_ov017_0212f900::func_ov017_02131aa0() {
    s32 a;
    s32 b;
    Unk02020608 *p = ((UnkStruct_020986e0 *) this)->func_ov000_020a069c(&a, &b);
    mUnk_4e8.mUnk_04 = func_ov017_02131eac(mUnk_4e8.mUnk_04, p->mUnk_11e);
    if (mUnk_2bd == 0) {
        mUnk_57a -= 0x800;
    } else {
        mUnk_57a += 0x800;
    }
    mUnk_538 += 0x800;
    s32 i = ((u16) mUnk_57a) >> 4;
    mUnk_5c.mUnk_04 = mUnk_4e8.mUnk_04 + MUL_FIXED12_ROUNDED(data_02080304[i * 2 + 1], 0x10000);
    mUnk_5c.mUnk_08 = mUnk_4e8.mUnk_08 + MUL_FIXED12_ROUNDED(data_02080304[i * 2], 0x10000);
}

void UnkStruct_ov017_0212f900::func_ov017_02131b94() {
    s32 a;
    s32 b;
    Unk02020608 *p = ((UnkStruct_020986e0 *) this)->func_ov000_020a069c(&a, &b);
    s8 t = p->mUnk_11e;
    if (mUnk_56a == 0) {
        if (mUnk_d4 > 0) {
            mUnk_500 = 0xc0;
            mUnk_c4 = mUnk_500;
        }
    } else if (mUnk_56a == 2) {
        if (mUnk_d4 > 0) {
            mUnk_500 = 0xc0;
            mUnk_c4 = mUnk_500;
        }
    }
    mUnk_d4 += 0x100;
    if (mUnk_d4 >= 0x2000) {
        mUnk_d4 = 0x2000;
    }
    ((UnkStruct_020986e0 *) this)->func_ov000_020a08c4();
    ((UnkStruct_020986e0 *) this)->func_ov000_020a0a70();
    if (mUnk_d0 == mUnk_e0) {
        s32 i = func_ov017_02131ed4(mUnk_5c.mUnk_04, t);
        if (mUnk_56a == 0) {
            mUnk_e0 = data_ov017_021338bc[i];
        } else if (mUnk_56a == 1) {
            mUnk_e0 = data_ov017_021338c4[i];
        } else if (mUnk_56a == 2) {
            mUnk_e0 = data_ov017_0213389c[i];
        }
    }
    if (b > 0) {
        b = -b;
    }
    func_02043604((s16 *) &mUnk_a2, func_02043b6c(a, -b), 0x10, 0x200);
    func_ov017_021320e0();
}

void UnkStruct_ov017_0212f900::func_ov017_02131cdc(s32 a) {
    s32 x;
    s32 y;
    u8 f = 0;
    Unk02020608 *p = ((UnkStruct_020986e0 *) this)->func_ov000_020a069c(&x, &y);
    s8 t = p->mUnk_11e;
    if (a == 2) {
        if (func_ov017_02132118(1) != 0) {
            f++;
        }
    }
    if (f != 0) {
        s32 i = func_ov017_02131ed4(mUnk_5c.mUnk_04, t);
        s32 v1 = mUnk_d0;
        mUnk_d0 = data_ov017_021338cc[i];
        ((UnkStruct_020986e0 *) this)->func_ov000_020a0a70();
        mUnk_d0 = v1;
    } else {
        ((UnkStruct_020986e0 *) this)->func_ov000_020a08c4();
        ((UnkStruct_020986e0 *) this)->func_ov000_020a0a70();
    }
    if (a == 2) {
        mUnk_5c.mUnk_04 &= data_02085aa4;
    } else {
        mUnk_5c.mUnk_04 = func_ov017_02131eac(mUnk_5c.mUnk_04, t);
    }
    if (mUnk_d0 == mUnk_e0) {
        if (a == 0 || a == 2) {
            mUnk_e0 = data_ov017_021338dc[func_ov017_02131ed4(mUnk_5c.mUnk_04, t)];
        } else {
            mUnk_2bd ^= 1;
            mUnk_e0 = data_ov017_021338fc[mUnk_2bd];
        }
    }
    if (a == 2 && mUnk_56e == 0) {
        s32 v2 = data_ov000_020cae1c[t];
        s32 v3 = v2 + data_ov000_020cada4[t];
        s32 c = mUnk_5c.mUnk_04;
        if (c - 0x8000 <= v2) {
            mUnk_5c.mUnk_04 = v2 + 0x8000;
        } else if (c + 0x8000 >= v3) {
            mUnk_5c.mUnk_04 = v3 - 0x8000;
        }
    }
    if (y > 0) {
        y = -y;
    }
    func_02043604((s16 *) &mUnk_a2, func_02043b6c(x, -y), 0x10, 0x200);
    func_ov017_021320e0();
}

s32 UnkStruct_ov017_0212f900::func_ov017_02131eac(s32 a, s32 b) {
    a += ((UnkStruct_02039208 *) &data_ov000_020caed8[b])->mUnk_04;
    return a & data_02085aa4;
}

// non-matching: add r2, r2, ip, asr #1 at +0x14, not add r2, ip, r2, asr #1;
// the pool words at +0x60 and +0x64 are data_ov000_020cada4 then data_ov000_020cae1c, not data_ov000_020cae1c then data_ov000_020cada4; 1 word differs
s32 UnkStruct_ov017_0212f900::func_ov017_02131ed4(s32 a, s32 b) {
    s32 c = data_ov000_020cada4[b];
    s32 v1 = data_ov000_020cae1c[b];
    c = v1 + (c >> 1);
    u32 m = data_02085aa4;
    s32 d = c - a;
    s32 h = (s32) (m + 1) >> 1;
    if (d < 0) {
        d = -d;
    }
    if (d > h) {
        if (a < h) {
            a += m + 0x1000;
        } else if (c < h) {
            c += m + 0x1000;
        }
    }
    return a > c;
}

void UnkStruct_ov017_0212f900::func_ov017_02131f40() {
    BOOL r = func_ov017_021323c4();
    mUnk_550 = (mUnk_550 + 1) & 3;
    if (r == 0) {
        if (mUnk_550 >= 3) {
            mUnk_550 = 0;
        }
    }
    u8 k = data_ov017_0213391c[mUnk_550 + r * 4];
    if (k == 0) {
        func_ov017_02132f38(&data_ov017_02133ea8);
    } else if (k == 1) {
        mUnk_560 = 0;
        func_ov017_02132f38(&data_ov017_02133ea0);
    } else {
        mUnk_560 = 0;
        mUnk_552 = 0;
        func_ov017_02132f38(&data_ov017_02133e90);
    }
}

void UnkStruct_ov017_0212f900::func_ov017_02131ff0() {
    func_02022020(mUnk_520);
    func_02022020(mUnk_524);
}

void UnkStruct_ov017_0212f900::func_ov017_0213200c() {
    mUnk_520 = func_02022824(mUnk_520, 13, mUnk_5c, 0, 0, 0, 0);
    mUnk_524 = func_02022824(mUnk_524, 14, mUnk_5c, 0, 0, 0, 0);
}

void UnkStruct_ov017_0212f900::func_ov017_02132068() {
    func_02022020(mUnk_518);
    func_02022020(mUnk_51c);
}

void UnkStruct_ov017_0212f900::func_ov017_02132084() {
    mUnk_518 = func_02022824(mUnk_518, 11, mUnk_5c, 0, 0, 0, 0);
    mUnk_51c = func_02022824(mUnk_51c, 12, mUnk_5c, 0, 0, 0, 0);
}

void UnkStruct_ov017_0212f900::func_ov017_021320e0() {
    mUnk_514 = func_02022824(mUnk_514, 15, mUnk_5c, 0, 0, 0, 0);
}

BOOL UnkStruct_ov017_0212f900::func_ov017_02132118(s32 a) {
    Unk0200ace4 r;
    r.mUnk_00 = 0;
    r.mUnk_04 = mUnk_384.mUnk_08 << 12;
    r.mUnk_08 = data_ov017_02133910[a] << 11;
    r.mUnk_0c = mUnk_378.mUnk_08 << 11;
    if (func_0200ae9c((Unk0200ace4 *) &mUnk_5c, &r, (s8) data_02085a7c)) {
        return TRUE;
    }
    return FALSE;
}
