#include "ov000/code_020a8198.h"

// non-matching: ldr r1, [r7, #24] before cmp r0, r6, not ldr r0, [r7, #24] after movge r6, r0;
// the [r1, #12] word in r3 and the [r1, #4] word in ip, not ip and r3; 9 words differ
u32 UnkStruct_020a94c8::func_ov000_020a92c0(Unk020a94c8D *a) {
    s32 c;
    u32 r;
    u32 f;
    s32 b;
    s32 d;
    s32 e;
    s32 t;
    u32 h;

    mUnk_b1 = -1;
    r = 0;
    mUnk_b0 = 0;
    mUnk_a8 &= ~2;
    if ((u32) (data_02088bd8 - data_ov000_020cab14) > 1) {
        mUnk_68 = a->mUnk_70;
        mUnk_6c = a->mUnk_74;
    }
    mUnk_74 = mUnk_18->mUnk_04 - mUnk_68;
    mUnk_78 = mUnk_18->mUnk_08 - mUnk_6c;
    t = mUnk_78;
    if (t > 0) {
        if (t < 0x1000) {
            mUnk_78 = 0x1000;
        }
    } else {
        if (t > -0x1000) {
            mUnk_78 = -0x1000;
        }
    }
    mUnk_8c = 0;
    r |= func_ov000_020a9a58(a);
    r |= func_ov000_020a94c8(a);
    if (mUnk_7c & 3) {
        if (mUnk_24 != 0) {
            f = 0;
            if (mUnk_1c->mUnk_08 > 0) {
                f |= 1;
            }
            if (mUnk_24->func_0201d7a0(r & 0x1f40, f, 0) == 0) {
                mUnk_7c &= ~0x400;
            }
        }
    }
    mUnk_ab = 0;
    c = mUnk_14->mUnk_08;
    b = mUnk_14->mUnk_04;
    d = mUnk_14->mUnk_0c;
    if (b >= c) {
        c = b;
    }
    e = mUnk_18->mUnk_08;
    b = mUnk_18->mUnk_04;
    t = e + c;
    h = func_ov000_020a91dc(t, e + 0x1000, b + d, b - (d + 0x1000));
    if ((u8) (mUnk_a8 & 1) && h != 0) {
        if (mUnk_1c->mUnk_08 > 0) {
            if ((h & 0x30000) == 0) {
                mUnk_18->mUnk_08 = -((((0xf000 - t) & -0x10000)) + c);
                h |= 0x30000;
            }
        }
    }
    r |= h;
    mUnk_7c &= ~0xf0000;
    mUnk_7c |= h;
    mUnk_68 = mUnk_18->mUnk_04;
    t = mUnk_18->mUnk_08;
    mUnk_6c = t;
    func_ov000_020a489c(t);
    return r;
}

// non-matching: (u16) f and (u16) g are formed once by lsl r1, r3, #4 and lsr r4, r1, #16 and reused by mov r0, r4,
// not asr r6, r3, #12 kept in r6 and narrowed by lsl r1, r6, #16 and lsr r0, r1, #16 before each call; r in r5, not r7; size 0xdc vs 0xe4
u32 UnkStruct_020a94c8::func_ov000_020a91dc(s32 a, s32 b, s32 c, s32 d) {
    s32 e;
    s32 f;
    s32 g;
    s32 h;
    u32 r;
    u32 v;

    e = -(a >> 12);
    f = c >> 12;
    r = 0;
    v = func_ov000_020a9cf4((u16) f, (u16) e);
    if (v & 0x4000000) {
        r |= 0x20000;
        if (v >= 0x4000002) {
            mUnk_ab = 1;
        }
    }
    h = -(b >> 12);
    v = func_ov000_020a9cf4((u16) f, (u16) h);
    if (v & 0x4000000) {
        r |= 0x80000;
        if (v >= 0x4000002) {
            mUnk_ab = 1;
        }
    }
    g = d >> 12;
    v = func_ov000_020a9cf4((u16) g, (u16) e);
    if (v & 0x4000000) {
        r |= 0x10000;
        if (v >= 0x4000002) {
            mUnk_ab = 1;
        }
    }
    v = func_ov000_020a9cf4((u16) g, (u16) h);
    if (v & 0x4000000) {
        r |= 0x40000;
        if (v >= 0x4000002) {
            mUnk_ab = 1;
        }
    }
    return r;
}

u32 UnkStruct_020a8140::func_ov000_020a917c() {
    u32 r;
    UnkStruct_020a94c8 *p = (UnkStruct_020a94c8 *) this;

    r = 0;
    p->mUnk_b1 = -1;
    r |= func_01fff93c((Unk01fff93c *) this, 0);
    if (p->mUnk_24 != 0) {
        if (p->mUnk_24->func_0201d834(r, 0, 0)) {
            r |= 0x400;
            p->mUnk_7c |= 0x400;
        }
    }
    return r;
}

// non-matching: no orr r0, r0, #0 after the func_01ffe778 call; size 0x1c vs 0x20
u32 UnkStruct_020a8140::func_ov000_020a915c(s32 *a, u32 b) {
    UnkStruct_020a94c8 *p = (UnkStruct_020a94c8 *) this;

    func_01ffe778((Unk01ffe778 *) this, (u32 *) a, b);
    p->mUnk_68 = p->mUnk_18->mUnk_04;
}

u32 UnkStruct_020a94c8::func_ov000_020a9090(UnkStruct_02039208 *a, s32 b, s32 c, s32 d, s32 e, s32 f, UnkStruct_0201d9b8 *g, u8 h) {
    u32 r;

    mUnk_24 = g;
    g->func_0201d960(a, h);
    g->mUnk_18 = this;
    func_ov000_020aafc0(a, b, c, d, e, f, 0);
    mUnk_b1 = -1;
    r = 0;
    r |= func_01fff93c((Unk01fff93c *) this, 0);
    if (mUnk_24 != 0) {
        if (mUnk_24->func_0201d834(r, 0, 0)) {
            mUnk_7c |= 0x400;
        }
    }
    ((UnkStruct_020a8140 *) this)->func_ov000_020aa990(0);
    func_01ffe778((Unk01ffe778 *) this, 0, 0);
    return mUnk_7c;
}

void UnkStruct_020a94c8::func_ov000_020a9058(u8 a, u8 b) {
    if (mUnk_af == 0 && a != 0) {
        func_ov000_020a9030(0, b);
    }
    mUnk_ae = b;
    mUnk_af = a;
}

void UnkStruct_020a94c8::func_ov000_020a9030(u8 a, u8 b) {
    mUnk_ad = a;
    mUnk_ae = b;
    mUnk_8c = a << 14;
    func_ov000_020a8170(mUnk_18->mUnk_04, mUnk_18->mUnk_08);
}

// non-matching: c.mUnk_04 in lr, c.mUnk_08 in ip, b.mUnk_04 in r2 and b.mUnk_08 in r1, not r2, r3, lr and ip;
// mUnk_18 is loaded twice (ldr r3, [r0, #24] at +0x24 and +0x30), not once into r1; size 0x24c vs 0x248
void UnkStruct_020a94c8::func_ov000_020a8de8(UnkStruct_020391e8 *a) {
    UnkStruct_020391e8 b(0);
    UnkStruct_020391e8 c(0);

    b.mUnk_04 = a->mUnk_04;
    b.mUnk_08 = a->mUnk_08;
    c.mUnk_04 = mUnk_18->mUnk_04;
    c.mUnk_08 = mUnk_18->mUnk_08;
    switch (mUnk_ad) {
    case 0:
        if (c.mUnk_08 != b.mUnk_08) {
            if (c.mUnk_08 > b.mUnk_08) {
                if ((c.mUnk_04 & 0xffff) < 0x8000) {
                    if (c.mUnk_04 >= b.mUnk_04) {
                        mUnk_ad = 1;
                    } else {
                        mUnk_ad = 3;
                    }
                } else {
                    if (c.mUnk_04 > b.mUnk_04) {
                        mUnk_ad = 1;
                    } else {
                        mUnk_ad = 3;
                    }
                }
            } else {
                if (c.mUnk_04 > b.mUnk_04) {
                    mUnk_ad = 3;
                } else {
                    mUnk_ad = 1;
                }
            }
        }
        break;
    case 1:
        if (c.mUnk_04 != b.mUnk_04) {
            if (c.mUnk_04 > b.mUnk_04) {
                if (c.mUnk_08 > b.mUnk_08) {
                    mUnk_ad = 0;
                } else {
                    mUnk_ad = 2;
                }
            } else {
                if (((-c.mUnk_08) & 0xffff) < 0x8000) {
                    if (c.mUnk_08 > b.mUnk_08) {
                        mUnk_ad = 2;
                    } else {
                        mUnk_ad = 0;
                    }
                } else {
                    if (c.mUnk_08 >= b.mUnk_08) {
                        mUnk_ad = 2;
                    } else {
                        mUnk_ad = 0;
                    }
                }
            }
        }
        break;
    case 2:
        if (c.mUnk_08 != b.mUnk_08) {
            if (c.mUnk_08 < b.mUnk_08) {
                if ((c.mUnk_04 & 0xffff) < 0x8000) {
                    if (c.mUnk_04 >= b.mUnk_04) {
                        mUnk_ad = 1;
                    } else {
                        mUnk_ad = 3;
                    }
                } else {
                    if (c.mUnk_04 > b.mUnk_04) {
                        mUnk_ad = 1;
                    } else {
                        mUnk_ad = 3;
                    }
                }
            } else {
                if (c.mUnk_04 > b.mUnk_04) {
                    mUnk_ad = 3;
                } else {
                    mUnk_ad = 1;
                }
            }
        }
        break;
    case 3:
        if (c.mUnk_04 != b.mUnk_04) {
            if (c.mUnk_04 < b.mUnk_04) {
                if (c.mUnk_08 >= b.mUnk_08) {
                    mUnk_ad = 0;
                } else {
                    mUnk_ad = 2;
                }
            } else {
                if (((-c.mUnk_08) & 0xffff) < 0x8000) {
                    if (c.mUnk_08 > b.mUnk_08) {
                        mUnk_ad = 2;
                    } else {
                        mUnk_ad = 0;
                    }
                } else {
                    if (c.mUnk_08 >= b.mUnk_08) {
                        mUnk_ad = 2;
                    } else {
                        mUnk_ad = 0;
                    }
                }
            }
        }
        break;
    }
    mUnk_18->mUnk_04 = b.mUnk_04;
    mUnk_18->mUnk_08 = b.mUnk_08;
    mUnk_ae ^= 1;
    func_ov000_020a9030(mUnk_ad, mUnk_ae);
}

// non-matching: ldrh r0, [r4, #144] in r0 and the second shifted value in r2 (lsl r2, r0, #4, lsr r2, r2, #16),
// not ldrh in r2 and the shifted value in r0 then r3 (lsl r0, r0, #4, lsr r3, r0, #16); 5 words differ
u32 UnkStruct_020a94c8::func_ov000_020a8d20() {
    u32 r;
    u32 a;
    u32 b;
    u32 x;
    u32 y;

    mUnk_b1 = -1;
    b = mUnk_18->mUnk_08;
    a = mUnk_18->mUnk_04;
    x = ((a & 0xffff0000) << 4) >> 16;
    y = (((-b) & 0xffff0000) << 4) >> 16;
    r = 0;
    if (x != mUnk_90 || y != mUnk_92) {
        r = (this->*data_ov000_020cab3c[mUnk_ad])();
    }
    if (r != 0) {
        return r;
    }
    return (this->*data_ov000_020cab1c[mUnk_ad])();
}

u32 UnkStruct_020a94c8::func_ov000_020a8c70() {
    u32 v;
    u32 r;

    mUnk_b0 &= ~1;
    v = mUnk_08->mUnk_00 & ~0x7c00000;
    r = func_01ffe8e0((Unk01ffe8e0 *) this, v, 0);
    if (r == 0) {
        mUnk_a9 = 10;
        r = func_01fff290((Unk01ffeff4 *) this, 0, 0, v);
    }
    mUnk_7c &= 0x6fffe0bf;
    mUnk_7c |= r;
    if (r != 0) {
        mUnk_8c = data_ov000_020c2614[mUnk_a9].mUnk_0;
        func_ov000_020a8170(mUnk_18->mUnk_04, mUnk_18->mUnk_08);
    }
    return r;
}

// non-matching: x and y each go through a second lsl #16 and lsr #16 after the first lsr #16 (lsl r1, r1, #16 then lsr r6, r1, #16) and sit in r6 and r5,
// not one lsr into r5 and r4; size 0x244 vs 0x22c
u32 UnkStruct_020a94c8::func_ov000_020a8a44() {
    u32 r;
    s32 t;
    u16 x;
    u16 y;
    u32 v;
    u32 p;
    u32 q;

    q = mUnk_18->mUnk_08;
    p = mUnk_18->mUnk_04;
    y = (u16) ((((-q) & 0xffff0000) << 4) >> 16);
    x = (u16) (((p & 0xffff0000) << 4) >> 16);
    r = 0;
    if (y < mUnk_92) {
        v = func_ov000_020a9cf4(x, y);
    } else {
        v = func_ov000_020a9cf4(x, y - 16);
    }
    if (v & 0x08190000) {
        if (mUnk_ae != 0) {
            mUnk_ad = 3;
            mUnk_18->mUnk_04 = 0xffff + (x << 12);
            mUnk_8c = -0x4000;
            r = 2;
        } else {
            r = 1;
            mUnk_ad = 1;
            mUnk_18->mUnk_04 = 0xfff + (x << 12);
            mUnk_8c = 0x4000;
        }
        if (y < mUnk_92) {
            func_ov000_020a8154(x, y);
        } else {
            mUnk_18->mUnk_08 = -((y << 12) - 1);
            func_ov000_020a8154(x, y - 1);
        }
    } else {
        if (y < mUnk_92) {
            if (func_ov000_020a9cf4(x, mUnk_92) & 0x88b90000) {
                t = mUnk_18->mUnk_08;
                mUnk_18->mUnk_08 = t - 0x10000;
                r = func_ov000_020a8c70();
                if (r == 0) {
                    mUnk_18->mUnk_08 = t;
                }
                func_ov000_020a8154(x, mUnk_92);
                return r;
            }
        }
        if ((func_ov000_020a9cf4(x, y) & 0x88b90000) == 0) {
            if (mUnk_ae != 0) {
                r = 1;
                mUnk_ad = 1;
                mUnk_18->mUnk_04 = mUnk_90 << 12;
                mUnk_8c = 0x4000;
            } else {
                mUnk_ad = 3;
                mUnk_18->mUnk_04 = 0xffff + (mUnk_90 << 12);
                mUnk_8c = -0x4000;
                r = 2;
            }
            mUnk_18->mUnk_08 = -(y << 12);
            func_ov000_020a8154(mUnk_90, y);
        }
    }
    return r;
}

u32 UnkStruct_020a94c8::func_ov000_020a8964() {
    u32 v;
    u32 r;

    data_ov000_020cab10 = 0xffff;
    data_ov000_020cab0c = 0xffff;
    mUnk_b0 &= ~2;
    v = mUnk_0c->mUnk_00;
    r = func_ov000_020a9dd0(v & ~0x7c00000);
    if (r == 0) {
        v &= ~0x7c00000;
        mUnk_aa = 10;
        r = func_ov000_020aa3c4(0, 0, v);
        func_ov000_020aa09c(r, 0, v);
    }
    mUnk_7c &= 0x7fff1fff;
    mUnk_7c |= r;
    if (r != 0) {
        mUnk_8c = data_ov000_020c2660[mUnk_aa * 2];
        func_ov000_020a8170(mUnk_18->mUnk_04, mUnk_18->mUnk_08);
    }
    return r;
}

// non-matching: x and y each go through a second lsl #16 and lsr #16 after the first lsr #16 (lsl r1, r1, #16 then lsr r6, r1, #16) and sit in r6 and r5,
// not one lsr into r5 and r4; size 0x254 vs 0x23c
u32 UnkStruct_020a94c8::func_ov000_020a8728() {
    u32 r;
    s32 t;
    u16 x;
    u16 y;
    u32 v;
    u32 p;
    u32 q;

    q = mUnk_18->mUnk_08;
    p = mUnk_18->mUnk_04;
    y = (((-q) & 0xffff0000) << 4) >> 16;
    x = ((p & 0xffff0000) << 4) >> 16;
    r = 0;
    if (y > mUnk_92) {
        v = func_ov000_020a9cf4(x, y);
    } else {
        v = func_ov000_020a9cf4(x, y + 16);
    }
    if (v & 0x08190000) {
        if (mUnk_ae != 0) {
            r = 1;
            mUnk_ad = 1;
            mUnk_18->mUnk_04 = x << 12;
            mUnk_8c = 0x4000;
        } else {
            mUnk_ad = 3;
            mUnk_18->mUnk_04 = 0xffff + (x << 12);
            mUnk_8c = -0x4000;
            r = 2;
        }
        if (y > mUnk_92) {
            func_ov000_020a8154(x, y);
        } else {
            t = y + 16;
            mUnk_18->mUnk_08 = -t << 12;
            func_ov000_020a8154(x, t);
        }
    } else {
        if (y > mUnk_92) {
            if (func_ov000_020a9cf4(x, y) == 0) {
                if (func_ov000_020a9cf4(x, mUnk_92) & 0x48d90000) {
                    t = mUnk_18->mUnk_08;
                    mUnk_18->mUnk_08 = t + 0x10000;
                    r = func_ov000_020a8964();
                    if (r == 0) {
                        mUnk_18->mUnk_08 = t;
                    }
                    func_ov000_020a8154(x, mUnk_92);
                    return r;
                }
            }
        }
        if ((func_ov000_020a9cf4(x, y) & 0x48d90000) == 0) {
            if (mUnk_ae != 0) {
                mUnk_ad = 3;
                mUnk_18->mUnk_04 = 0xffff + (mUnk_90 << 12);
                mUnk_8c = -0x4000;
                r = 2;
            } else {
                r = 1;
                mUnk_ad = 1;
                mUnk_18->mUnk_04 = mUnk_90 << 12;
                mUnk_8c = 0x4000;
            }
            mUnk_18->mUnk_08 = -(0xffff + (y << 12));
            func_ov000_020a8154(mUnk_90, y);
        }
    }
    return r;
}

u32 UnkStruct_020a94c8::func_ov000_020a8680() {
    u32 r;

    mUnk_b0 &= ~8;
    mUnk_18->mUnk_04 += 0x1000;
    r = func_01ffe0e4((Unk01ffe0e4 *) this, 0, 0, mUnk_10->mUnk_00 & ~0x7c00000, 0, 0);
    mUnk_7c &= ~0x80000003;
    mUnk_7c |= r;
    if (r != 0) {
        mUnk_18->mUnk_04 &= -0x1000;
        mUnk_8c = 0x4000;
        func_ov000_020a8170(mUnk_18->mUnk_04, mUnk_18->mUnk_08);
    }
    return r;
}

// non-matching: x and y each go through a second lsl #16 and lsr #16 after the first lsr #16 (lsl r0, r2, #16 then lsr r6, r0, #16) and sit in r6 and r5,
// with e in r7, not one lsr into r7 and r6, with e in r5; size 0x21c vs 0x20c
u32 UnkStruct_020a94c8::func_ov000_020a8474() {
    u32 r;
    u32 e;
    u16 x;
    u16 y;
    s32 z;
    u32 p;
    u32 q;

    p = mUnk_18->mUnk_04;
    q = mUnk_18->mUnk_08;
    x = ((p & 0xffff0000) << 4) >> 16;
    y = (((-q) & 0xffff0000) << 4) >> 16;
    z = x - 16;
    e = mUnk_ae;
    r = 0;
    if (data_ov000_020c6f80[e] & func_ov000_020a9cf4((u16) z, y)) {
        if (e != 0) {
            mUnk_ad = 0;
            mUnk_18->mUnk_08 = -y << 12;
            mUnk_8c = 0;
            r = 0x100;
        } else {
            mUnk_ad = 2;
            mUnk_18->mUnk_08 = -(0xffff + (y << 12));
            mUnk_8c = -0x8000;
            r = 0x2000;
        }
        mUnk_18->mUnk_04 = (x << 12) - 1;
        func_ov000_020a8154(z, y);
    } else {
        e = mUnk_ae;
        if (data_ov000_020c6f68[e] & func_ov000_020a9cf4(x, y)) {
            if (e == 0) {
                mUnk_ad = 0;
                mUnk_8c = 0;
                r = 0x100;
            } else {
                mUnk_ad = 2;
                mUnk_8c = -0x8000;
                r = 0x2000;
            }
            mUnk_18->mUnk_04 = x << 12;
            func_ov000_020a8154(x, mUnk_92);
        } else if ((func_ov000_020a9cf4(x, y) & 0x08190000) == 0) {
            if (mUnk_ae != 0) {
                mUnk_ad = 2;
                mUnk_18->mUnk_08 = -(0xffff + (mUnk_92 << 12));
                mUnk_8c = -0x8000;
                r = 0x2000;
            } else {
                mUnk_ad = 0;
                mUnk_18->mUnk_08 = -mUnk_92 << 12;
                mUnk_8c = 0;
                r = 0x100;
            }
            mUnk_18->mUnk_04 = x << 12;
            func_ov000_020a8154(x, mUnk_92);
        }
    }
    return r;
}

u32 UnkStruct_020a94c8::func_ov000_020a83ac() {
    u32 r;

    mUnk_b0 &= ~4;
    mUnk_18->mUnk_04 -= 0x1000;
    r = func_01ffe0e4((Unk01ffe0e4 *) this, 0, 0, mUnk_10->mUnk_00 & ~0x7c00000, 1, 1);
    mUnk_7c &= ~0x80000003;
    mUnk_7c |= r;
    if (r != 0) {
        mUnk_18->mUnk_04 &= -0x1000;
        mUnk_18->mUnk_04 |= 0xfff;
        mUnk_8c = -0x4000;
        func_ov000_020a8170(mUnk_18->mUnk_04, mUnk_18->mUnk_08);
    }
    return r;
}

// non-matching: x and y each go through a second lsl #16 and lsr #16 after the first lsr #16 (lsl r0, r2, #16 then lsr r6, r0, #16) and sit in r6 and r5,
// with e in r7, not one lsr into r7 and r6, with e in r5; size 0x220 vs 0x214
u32 UnkStruct_020a94c8::func_ov000_020a8198() {
    u32 r;
    u32 e;
    u16 x;
    u16 y;
    s32 z;
    u32 p;
    u32 q;

    p = mUnk_18->mUnk_04;
    p = mUnk_18->mUnk_04;
    x = ((p & 0xffff0000) << 4) >> 16;
    y = (((-q) & 0xffff0000) << 4) >> 16;
    z = x + 16;
    e = mUnk_ae;
    r = 0;
    if (data_ov000_020c6f78[e] & func_ov000_020a9cf4((u16) z, y)) {
        if (e != 0) {
            mUnk_ad = 2;
            mUnk_18->mUnk_08 = -(0xffff + (y << 12));
            mUnk_8c = -0x8000;
            r = 0x2000;
        } else {
            mUnk_ad = 0;
            mUnk_18->mUnk_08 = -y << 12;
            mUnk_8c = 0;
            r = 0x100;
        }
        mUnk_18->mUnk_04 = (x << 12) + 0x10000;
        func_ov000_020a8154(z, y);
    } else {
        e = mUnk_ae;
        if (data_ov000_020c6fa8[e] & func_ov000_020a9cf4(x, y)) {
            if (e != 0) {
                mUnk_ad = 0;
                mUnk_8c = 0;
                r = 2;
            } else {
                mUnk_ad = 2;
                mUnk_8c = -0x8000;
                r = 1;
            }
            mUnk_18->mUnk_04 = 0xffff + (x << 12);
            func_ov000_020a8154(x, mUnk_92);
        } else if ((func_ov000_020a9cf4(x, y) & 0x08190000) == 0) {
            if (mUnk_ae != 0) {
                mUnk_ad = 0;
                mUnk_18->mUnk_08 = -mUnk_92 << 12;
                r = 2;
                mUnk_8c = 0;
            } else {
                mUnk_ad = 2;
                mUnk_18->mUnk_08 = -(0xffff + (mUnk_92 << 12));
                mUnk_8c = -0x8000;
                r = 1;
            }
            mUnk_18->mUnk_04 = 0xffff + (x << 12);
            func_ov000_020a8154(x, mUnk_92);
        }
    }
    return r;
}
