#include "ov000/code_02099b6c.h"

inline UnkStruct_02039208::UnkStruct_02039208() {
}

inline UnkStruct_0209ae88::UnkStruct_0209ae88() {
}

void UnkStruct_0209a0f4::func_ov000_0209aff8(BOOL a) {
    if (data_02085abc & 2) {
        func_ov000_0209b688();
        return;
    }
    if (a == 0) {
        func_ov000_0209b320();
        return;
    }
    func_ov000_0209b040();
}

// non-matching: `add r5, r1, r5`, not `add r5, r5, r1`; 1 word differs
BOOL func_ov000_0209ae88(UnkStruct_02039208 *a, Unk0200ace4 *b, u32 c) {
    s32 m[4];
    UnkStruct_0209ae88 l0;
    UnkStruct_0209ae88 l1;
    UnkStruct_0209ae88 l2;

    if (func_0201f184(c, m) == 0) {
        return 1;
    }
    l2.mUnk_04 = b->mUnk_08 + 0x80000;
    l2.mUnk_08 = b->mUnk_0c + 0x80000;
    l1.mUnk_04 = a->mUnk_04 + b->mUnk_00 - l2.mUnk_04;
    l1.mUnk_08 = -(a->mUnk_08 + b->mUnk_04 + l2.mUnk_08);
    l0.mUnk_04 = l1.mUnk_04 - m[0];
    l0.mUnk_08 = l1.mUnk_08 + m[1];
    l2.mUnk_04 = l2.mUnk_04 * 2;
    l2.mUnk_08 = l2.mUnk_08 * 2;
    if (!(data_ov000_020ca8d0 & 0x1000) && !((u8) (data_0208b168[0]->mUnk_02 & 0x20))) {
        if ((u32) (l0.mUnk_04 + l2.mUnk_04) > (u32) (m[2] + l2.mUnk_04)) {
            return 1;
        }
    }
    if ((u32) (l0.mUnk_08 + l2.mUnk_08) > (u32) (m[3] + l2.mUnk_08)) {
        return 1;
    }
    return 0;
}

BOOL UnkStruct_0209a0f4::func_ov000_0209adb0(u32 a) {
    Unk0200ace4 r;

    if (data_02085abc & 2) {
        return FALSE;
    }
    if (func_ov000_020a6c9c(mUnk_1d0)) {
        return FALSE;
    }
    r.mUnk_00 = mUnk_388 << 12;
    r.mUnk_04 = mUnk_38c << 12;
    r.mUnk_08 = mUnk_370 << 11;
    r.mUnk_0c = mUnk_374 << 11;
    if (((a & 2) == 0 && func_0200aed8((Unk0200ace4 *) &mUnk_5c, &r, mUnk_2be)) || func_ov000_0209ae88(&mUnk_5c, &r, mUnk_2be)) {
        if ((a & 1) == 0) {
            func_ov000_02099884(mUnk_3e4);
            return TRUE;
        }
    }
    return FALSE;
}

BOOL UnkStruct_0209a0f4::func_ov000_0209ad1c() {
    Unk0200ace4 r;

    if (mUnk_3e9 != 0) {
        return FALSE;
    }
    if (mUnk_340 == 5) {
        return FALSE;
    }
    r.mUnk_00 = mUnk_388 << 12;
    r.mUnk_04 = mUnk_38c << 12;
    r.mUnk_08 = mUnk_37c << 11;
    r.mUnk_0c = mUnk_380 << 11;
    if (func_0200ae9c((Unk0200ace4 *) &mUnk_5c, &r, (s8) data_02085a7c)) {
        return TRUE;
    }
    return FALSE;
}

u8 func_ov000_0209acd4(void *a, UnkStruct_02039208 *b) {
    u32 r;

    data_ov000_020ca858(b->mUnk_04 >> 12, b->mUnk_08 >> 12, &r, 0);
    return (r & 0x80000000) >> 31;
}

u8 func_ov000_0209ac8c(void *a, UnkStruct_02039208 *b) {
    u32 r;

    data_ov000_020ca858(b->mUnk_04 >> 12, b->mUnk_08 >> 12, 0, &r);
    return (r & 0x80000000) >> 31;
}

void func_ov000_0209ac0c(UnkStruct_02039208 *a, u32 b, s32 c) {
    if (func_020202a0() == 2) {
        return;
    }
    if (c == -1) {
        return;
    }
    func_ov010_020e657c(data_ov000_020c1f84[b], a, c);
    if (b != 8) {
        func_02020300(c, data_ov000_020c2078[b]);
    } else {
        func_02012398(0x17b, (Unk02012038 *) a);
        func_02020544(c);
    }
}

void UnkStruct_0209a0f4::func_ov000_0209ab90(s32 a, s32 b, s32 c, s32 d) {
    if (func_020202a0() == 2) {
        return;
    }
    UnkStruct_02039208 v;
    v.mUnk_04 = 0;
    v.mUnk_08 = 0;
    v.mUnk_0c = 0;
    v.mUnk_04 = b + mUnk_5c.mUnk_04;
    v.mUnk_08 = c + mUnk_5c.mUnk_08;
    func_ov000_0209ac0c(&v, a, d);
}

void func_ov000_0209ab04(s32 a, s32 b) {
    UnkStruct_0209a0f4 *p;

    p = (UnkStruct_0209a0f4 *) func_02020608(b);
    UnkStruct_02039208 s = func_ov011_0212bbdc(p);
    s32 t = data_ov000_020c1fd8[p->mUnk_7ab];
    s32 d = t + p->mUnk_5c.mUnk_08;
    UnkStruct_02039208 v;
    v.mUnk_04 = s.mUnk_04;
    s.mUnk_08 = d;
    v.mUnk_08 = d;
    v.mUnk_0c = 0;
    func_ov000_0209ac0c(&v, a, b);
}

void func_ov000_0209aad0(u32 a, u32 b, s32 c) {
    func_ov010_020e653c(24, (UnkStruct_02039208 *) a, 0, 0, c, b);
}

void func_ov000_0209aa5c(UnkStruct_02039208 *a, u32 b, s32 c) {
    if (c == -1) {
        return;
    }
    func_ov010_020e657c(data_ov000_020c1f90[b], a, c);
    if (b < 5) {
        func_02020300(c, data_ov000_020c20c8[b]);
    } else {
        func_02012398(0x17b, (Unk02012038 *) a);
        func_02020544(c);
    }
}

void UnkStruct_0209a0f4::func_ov000_0209aa04(s32 a, s32 b, s32 c, s32 d) {
    UnkStruct_02039208 v;
    v.mUnk_04 = 0;
    v.mUnk_08 = 0;
    v.mUnk_0c = 0;
    v.mUnk_04 = b + mUnk_5c.mUnk_04;
    v.mUnk_08 = c + mUnk_5c.mUnk_08;
    func_ov000_0209aa5c(&v, a, d);
}

void func_ov000_0209a990(UnkStruct_02039208 *a, u32 b, s32 c) {
    if (c == -1) {
        return;
    }
    func_ov010_020e657c(data_ov000_020c1f78[b], a, c);
    if (b < 5) {
        func_02020300(c, data_ov000_020c2050[b]);
    } else {
        func_02012398(0x17b, (Unk02012038 *) a);
        func_02020544(c);
    }
}

void UnkStruct_0209a0f4::func_ov000_0209a938(s32 a, s32 b, s32 c, s32 d) {
    UnkStruct_02039208 v;
    v.mUnk_04 = 0;
    v.mUnk_08 = 0;
    v.mUnk_0c = 0;
    v.mUnk_04 = b + mUnk_5c.mUnk_04;
    v.mUnk_08 = c + mUnk_5c.mUnk_08;
    func_ov000_0209a990(&v, a, d);
}

s32 UnkStruct_0209a0f4::func_ov000_0209a80c(Unk02099b6c *a, s32 b, s32 c, u8 d) {
    UnkStruct_0209a0f4 *r;

    if (!(u16) (a->mUnk_a0 & 1)) {
        return 0;
    }
    r = func_ov000_020a3d68(a);
    if (r->mUnk_7ac == 4) {
        if (r->mUnk_778 & 0x800000) {
            if (b != 0) {
                func_ov000_0209a5bc(r, b, d);
                if (mUnk_34c != -1) {
                    func_02012398(mUnk_34c, (Unk02012038 *) &mUnk_5c);
                }
            }
            return 1;
        }
        if (func_ov000_0209a4f0(a, r, c) != 0) {
            if (b != 0) {
                func_ov000_0209a6d4(r, b);
                if (mUnk_34c != -1) {
                    func_02012398(mUnk_34c, (Unk02012038 *) &mUnk_5c);
                }
            }
            return 2;
        }
    } else if (func_ov000_0209a4f0(a, r, c) != 0) {
        func_ov000_0209a5bc(r, b, d);
        return 1;
    }
    return 0;
}

void UnkStruct_0209a0f4::func_ov000_0209a6d4(UnkStruct_0209a0f4 *a, s32 b) {
    s32 c;

    c = b + a->mUnk_6bc->mUnk_20;
    if (a->mUnk_7ac == 4) {
        c = (s32) (((s64) c * 0xd00 + 0x800) >> 12);
    } else if (func_ov011_0212bb90(a)) {
        c = (s32) (((s64) c * 0xd80 + 0x800) >> 12);
    }
    if (a->mUnk_778 & 0x80000000) {
        s32 y = a->mUnk_5c.mUnk_08;
        s32 x = a->mUnk_5c.mUnk_04;
        UnkStruct_02039208 v;
        v.mUnk_04 = x;
        v.mUnk_08 = y;
        v.mUnk_0c = 0x200000;
        func_02022b64(0xf5, &v);
        func_02022b64(0xf6, &v);
        func_02022b64(0xf7, &v);
    }
    a->func_v20(c, 0, 0, 1, a->mUnk_7b8);
    data_ov000_020ca290 = 4;
}

void UnkStruct_0209a0f4::func_ov000_0209a5bc(UnkStruct_0209a0f4 *a, s32 b, u8 c) {
    if (b != 0) {
        func_ov000_0209a6d4(a, b);
    }
    if (mUnk_3f1 != 0 && a->mUnk_cc.mUnk_08 > 0) {
        return;
    }
    if (c == 0) {
        if (a->mUnk_7b7 < 10) {
            a->mUnk_7b7 = a->mUnk_7b7 + 1;
        }
        a->mUnk_7b8 = a->mUnk_7b8 + 1;
        a->mUnk_7b8 = a->mUnk_7b8 % 4;
        if (a->mUnk_7b7 > 8) {
            a->mUnk_7b7 = 8;
        }
        if (mUnk_3de == 0) {
            func_ov000_0209ab90(a->mUnk_7b7, 0, 0x18000, mUnk_1c7);
        } else if (mUnk_3de == 1) {
            func_ov000_0209aa04(a->mUnk_7b7, 0, 0x18000, mUnk_1c7);
        }
    }
    if (mUnk_34c == -1) {
        return;
    }
    func_02012398(mUnk_34c, (Unk02012038 *) &mUnk_5c);
}

BOOL UnkStruct_0209a0f4::func_ov000_0209a4f0(Unk02099b6c *a, UnkStruct_0209a0f4 *b, s32 c) {
    s32 d;
    s32 e;

    e = a->mUnk_64[0];
    d = b->mUnk_cc.mUnk_08 <= 0;
    if (mUnk_3f1 != 0) {
        if (!(b->mUnk_788 & 1)) {
            if (mUnk_5c.mUnk_08 < b->mUnk_5c.mUnk_08 + 0xa000) {
                return TRUE;
            }
        }
        return FALSE;
    }
    if (c == 0 && d == 0) {
        return FALSE;
    }
    if (data_ov000_020ca290 != 0) {
        d = 1;
    }
    if (e < 0) {
        if ((-e << 1) < data_ov000_020c20a0[d][mUnk_3ec]) {
            return TRUE;
        }
    }
    return FALSE;
}

// non-matching: `mla r4, r3, r4, r0` saved by `str r4, [sp, #24]` with the counters in r9, r8 and lr,
// not `mla lr, r3, r4, r0` with the counters in sl, r9 and r6;
// the stores to [sp, #4] through [sp, #32] come in another order; 131 words differ
u32 UnkStruct_0209a0f4::func_ov000_0209a23c(s32 a, u32 b, s32 c) {
    UnkStruct_0209a0f4 *o;
    UnkStruct_02039208 *q;
    Unk0209a23c *m;
    u8 p = 0;
    u8 r = 0;
    u32 f = 0;
    s32 v1;
    s32 g;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 v8;
    s32 k;
    s32 v9;
    s32 v10;
    s32 d;

    o = mUnk_2d4[c].mUnk_00;
    if (o == NULL) {
        return 0;
    }
    v1 = mUnk_5c.mUnk_08 + mUnk_138;
    g = mUnk_140;
    v2 = v1 - g;
    q = &o->mUnk_5c;
    v3 = q->mUnk_04;
    v4 = q->mUnk_08 + o->mUnk_138;
    v5 = o->mUnk_140;
    v6 = o->mUnk_134;
    v7 = mUnk_2d4[c].mUnk_04;
    v8 = mUnk_2d4[c].mUnk_08;
    k = mUnk_13c;
    m = (Unk0209a23c *) &o->mUnk_cc;
    v9 = v3 + v6;
    v10 = mUnk_5c.mUnk_04 + mUnk_134;
    if (v4 > v2) {
        if (v4 < v1 + g) {
            p++;
        }
    }
    if (v9 > v10 - k) {
        if (v9 < v10 + k) {
            r++;
        }
    }
    if ((p | r) == 0) {
        if ((v7 < 0 ? -v7 : v7) < (v8 < 0 ? -v8 : v8)) {
            p++;
        } else {
            r++;
        }
        d = v4 - v5;
        if (d > v2) {
            if (d < v1 + g) {
                if (m->mUnk_08 > 0) {
                    p++;
                    r = 0;
                }
            }
        }
    }
    if (r != 0 && v8 != 0) {
        if (v8 > 0) {
            if (m->mUnk_08 > 0) {
                if (!(b & 4)) {
                    q->mUnk_08 -= v8 << 1;
                }
                p = 0;
                m->mUnk_08 = -0x2000;
            }
            f |= 4;
        } else {
            if (m->mUnk_08 < 0) {
                if (!(b & 8)) {
                    s32 t = v8 << 1;
                    if (t < 0) {
                        t = -t;
                    }
                    q->mUnk_08 += t;
                }
                p = 0;
                m->mUnk_08 = p;
            }
            f |= 8;
        }
    }
    if (p != 0) {
        if (!(b & 1)) {
            if (a == 0) {
                func_ov011_0212bdb8(o, (-v7) << 1);
            } else {
                func_ov011_0212bd68(o, (-v7) << 1);
            }
            d = 0;
            if (v7 < 0 && m->mUnk_04 < 0) {
                d = 1;
            }
            if (v7 > 0 && m->mUnk_04 > 0) {
                d = 1;
            }
            if (d != 0) {
                o->mUnk_b4 = 0;
                m->mUnk_04 = 0;
            }
        }
        if (v7 > 0) {
            f |= 1;
        } else {
            f |= 2;
        }
    }
    o->mUnk_cc.mUnk_04 = m->mUnk_04;
    o->mUnk_cc.mUnk_08 = m->mUnk_08;
    o->mUnk_d8 = m->mUnk_0c;
    o->mUnk_5c.mUnk_04 = q->mUnk_04;
    o->mUnk_5c.mUnk_08 = q->mUnk_08;
    o->mUnk_5c.mUnk_0c = q->mUnk_0c;
    return f;
}

void UnkStruct_0209a0f4::func_ov000_0209a144(s32 a, s32 b, s32 c) {
    UnkStruct_0209a0f4 *p;

    if (mUnk_11e == -1) {
        return;
    }
    p = (UnkStruct_0209a0f4 *) func_02020608(mUnk_11e);
    UnkStruct_02039208 v = p->func_v52();
    v.mUnk_04 &= data_02085aa4;
    data_0208b6e8 = p->mUnk_68c;
    func_02044a24(&data_0208b6e8, c, b, a);
    mUnk_5c.mUnk_04 = v.mUnk_04 + data_0208b6e8.mRows[3].x;
    mUnk_5c.mUnk_08 = v.mUnk_08 + data_0208b6e8.mRows[3].y;
    mUnk_5c.mUnk_0c = v.mUnk_0c + data_0208b6e8.mRows[3].z;
    mUnk_a2 = p->mUnk_a2;
}

u32 UnkStruct_0209a0f4::func_ov000_0209a0f4(s32 a, s32 b, s32 c) {
    if (mUnk_340 == 5 && mUnk_11e != -1 && !(mUnk_354 & 1)) {
        func_ov000_0209a144(a, b, c);
        return 2;
    }
    return 0;
}

u32 func_ov000_0209a0e8(void) {
    return func_0200e6f4();
}

BOOL func_ov000_0209a070(s32 a, s32 b, u32 c, u32 d, u8 e, u8 f, s8 g) {
    UnkStruct_02039208 v;
    v.mUnk_04 = a;
    v.mUnk_08 = b;
    v.mUnk_0c = 0;
    if (func_ov000_020a0b64(0xd3, d | (e << 8) | (c << 16) | (f << 28) | (g << 31), &v, 0, 0, 0) == 0) {
        return FALSE;
    }
    return TRUE;
}

void func_ov000_02099fb4(Unk02099b6c *a, Unk02099b6c *b) {
    UnkStruct_0209a0f4 *r;
    UnkStruct_0209a0f4 *o;
    u8 i;

    r = b->mUnk_04;
    if (r->mUnk_11c != 1) {
        return;
    }
    o = a->mUnk_04;
    i = r->mUnk_11e;
    if (b->mUnk_24 == 0) {
        o->mUnk_2d4[i].mUnk_00 = r;
        o->mUnk_2d4[i].mUnk_04 = a->mUnk_3c[0];
        o->mUnk_2d4[i].mUnk_08 = a->mUnk_64[0];
        o->mUnk_3c6[2] |= data_ov000_020c1f48[i];
    } else {
        o->mUnk_2ec[i].mUnk_00 = r;
        o->mUnk_2ec[i].mUnk_04 = a->mUnk_3c[1];
        o->mUnk_2ec[i].mUnk_08 = a->mUnk_64[1];
        o->mUnk_2ec[i].mUnk_0c = a->mUnk_a2 & 0xfffe;
        o->mUnk_3c6[2] |= data_ov000_020c1f4c[i];
    }
}

// non-matching: `ldr r1, [r3, #4]` with `add r2, r7, #48` and `ldr r0, [r2, #4]`, not `ldr r2, [r3, #4]` with `add r1, r7, #48` and `ldr r0, [r1, #4]`;
// the third check has `ldr r0, [r6, #208]` with no `add r0, r6, #204` before it; size 0x444 vs 0x448
void func_ov000_02099b6c(Unk02099b6c *a, Unk02099b6c *b) {
    UnkStruct_0209a0f4 *r;
    UnkStruct_0209a0f4 *s;
    u8 t;
    s32 i;
    s32 x;
    s32 y;
    s32 v;
    UnkStruct_0209ae88 *p0;
    UnkStruct_0209ae88 *p1;

    r = a->mUnk_04;
    s = b->mUnk_04;
    t = func_ov000_020a047c(r, s);
    p0 = &a->mUnk_30;
    p1 = &b->mUnk_30;
    r->mUnk_394 = p0->mUnk_04;
    r->mUnk_398 = p0->mUnk_08;
    r->mUnk_3a0 = p1->mUnk_04;
    r->mUnk_3a4 = p1->mUnk_08;
    if (s->mUnk_11c == 2) {
        if ((b->mUnk_28 & 0x400) == 0) {
            if ((u16) (a->mUnk_a2 & 0xfffe) != 0) {
                return;
            }
            if ((u8) (a->mUnk_a5 & 1) == 0) {
                return;
            }
            if ((u16) (b->mUnk_2a & 0x8000) != 0) {
                return;
            }
            if (b->mUnk_25 != 0) {
                return;
            }
            i = r->mUnk_11e;
            x = a->mUnk_64[i];
            y = a->mUnk_3c[i];
            if (x < 0) {
                x = -x;
            }
            if (y < 0) {
                y = -y;
            }
            if (x <= y) {
                return;
            }
            r->mUnk_2bd = t;
            v = r->mUnk_cc.mUnk_04;
            if ((t ^ (((u32) v & 0x80000000) >> 31)) == 0) {
                return;
            }
            r->mUnk_cc.mUnk_04 = -v;
            r->mUnk_dc.mUnk_04 = -r->mUnk_dc.mUnk_04;
            func_02012398(0x16f, (Unk02012038 *) &r->mUnk_5c);
            return;
        }
        if (r->mUnk_3dd < s->mUnk_3dd) {
            return;
        }
        if ((u16) (a->mUnk_a2 & 0xfffe) != 0) {
            r->mUnk_3ee = t;
            r->mUnk_3b4 |= 0x40;
        }
        s->mUnk_3ee = t ^ 1;
        s->func_ov000_020a0b5c(r->mUnk_11e);
        s->mUnk_3b4 |= 0x40;
        a->mUnk_a6 |= 2;
        if (s->mUnk_3de == 2) {
            return;
        }
        t = r->mUnk_3dd;
        if (t < 8) {
            t = t + 1;
        }
        r->mUnk_3dd = t;
        if (s->mUnk_3de == 0) {
            r->func_ov000_0209ab90(t, 0, 0x18000, r->mUnk_11e);
        } else if (s->mUnk_3de == 1) {
            r->func_ov000_0209aa04(t, 0, 0x18000, r->mUnk_11e);
        }
        if (t < 8) {
            func_02012398(t + 0x70, (Unk02012038 *) &r->mUnk_5c);
        } else {
            func_02012398(0x77, (Unk02012038 *) &r->mUnk_5c);
        }
        return;
    }
    if (s->mUnk_11c != 1) {
        return;
    }
    if (func_ov000_02098dd8(r->mUnk_5c.mUnk_08, (UnkStruct_02098c78 *) a, s->mUnk_11e)) {
        return;
    }
    if (r->mUnk_3c6[s->mUnk_11e] != 0) {
        return;
    }
    if (r->mUnk_3f1 != 0) {
        r->mUnk_3c6[s->mUnk_11e] = 15;
    } else {
        r->mUnk_3c6[s->mUnk_11e] = 5;
    }
    if (r->func_v59(a, b)) {
        r->mUnk_358 = a->mUnk_9c;
        a->mUnk_a6 |= 2;
        return;
    }
    if ((u16) (b->mUnk_a0 & 2) != 0) {
        return;
    }
    if (s->mUnk_778 & 0x400000) {
        if (r->func_ov000_0209ccd0(s)) {
            return;
        }
        return;
    }
    i = r->func_ov000_0209a80c(a, 0x480, 1, r->mUnk_3f1 != 0);
    if (i != 0) {
        if (i == 1) {
            r->func_v39();
        }
        return;
    }
    if (r->mUnk_3df == 0 && t == r->mUnk_2bd) {
        x = s->mUnk_cc.mUnk_04;
        y = r->mUnk_cc.mUnk_04;
        if (x < 0) {
            x = -x;
        }
        if (y < 0) {
            y = -y;
        }
        if (x > y) {
            r->mUnk_3df = 1;
            p0 = &r->mUnk_dc;
            p0->mUnk_04 = data_ov000_020c1f44[t] + (s->mUnk_cc.mUnk_04 >> 1);
            r->mUnk_cc.mUnk_04 = p0->mUnk_04;
            r->func_ov000_0209ab90(0, 0, 0x18000, r->mUnk_11e);
            func_02012398(0x70, (Unk02012038 *) &r->mUnk_5c);
            return;
        }
    }
    s->func_v25(r, 0, 0x4000, 0);
}
