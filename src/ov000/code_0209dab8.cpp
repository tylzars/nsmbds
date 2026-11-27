#include "ov000/code_0209dab8.h"

inline UnkStruct_02039208::UnkStruct_02039208() {
}

void func_ov000_0209eefc(s32 a, s32 b, u32 c, u32 d, u8 e, s8 f, u16 g) {
    UnkStruct_02039208 v;
    v.mUnk_04 = a;
    v.mUnk_08 = b;
    v.mUnk_0c = 0;
    u32 h = (c << 4) | (d << 8) | (((u32) e << 24) & 0x3000000) | ((f & 3) << 16) | (g << 20);
    func_ov000_020a0b64(0xf1, h, &v, 0, 0, 0);
    if ((f & 3) != 3) {
        func_02020300(f, 10);
    }
    func_02012398(0x177, (Unk02012038 *) &v);
}

void func_ov000_0209ee64(s32 a, s32 b, u32 c, s32 d, u8 e, s8 f, u16 g) {
    UnkStruct_02039208 v;
    v.mUnk_04 = a;
    v.mUnk_08 = b;
    v.mUnk_0c = 0;
    v.mUnk_04 += 0x8000;
    v.mUnk_08 -= 0x10000;
    u32 h = c | (g << 8);
    if (f >= 0) {
        func_02020300(f, 10);
    }
    if (f < 0) {
        f = 0;
    }
    func_ov010_020e653c(0x16, &v, 0, 0, f, h);
    func_02012398(0x177, (Unk02012038 *) &v);
}

u32 func_ov000_0209ece4(s32 a, s32 b) {
    u8 i;
    u32 r;

    for (i = 0; i < 10; i++) {
        if (data_ov000_020ca32c[i].mUnk_00 != 0 && a == data_ov000_020ca32c[i].mUnk_04 && b == data_ov000_020ca32c[i].mUnk_08) {
            struct Unk0204d2ac *p = func_0204d6a8(data_ov000_020ca32c[i].mUnk_00);
            r = 0;
            if (p != 0) {
                if (((Unk0209dab8C *) p)->mUnk_128 == 0) {
                    r = (data_ov000_020ca32c[i].mUnk_0c & 0xff) | 0x8000;
                    func_0204d08c((Unk0204ccec *) p);
                }
            } else {
                r = 0x8000;
            }
            if (r == 0x8000) {
                data_ov000_020ca32c[i].mUnk_00 = 0;
            }
            data_ov000_020ca32c[i].mUnk_0c++;
            return r;
        }
    }
    UnkStruct_02039208 v;
    v.mUnk_04 = 0;
    v.mUnk_08 = 0;
    v.mUnk_0c = 0;
    for (i = 0; i < 10; i++) {
        if (data_ov000_020ca32c[i].mUnk_00 == 0) {
            data_ov000_020ca32c[i].mUnk_00 = ((Unk0209dab8A *) func_ov000_020a0b64(0x13, 0, &v, 0, 0, 0))->mUnk_004;
            data_ov000_020ca32c[i].mUnk_04 = a;
            data_ov000_020ca32c[i].mUnk_08 = b;
            data_ov000_020ca32c[i].mUnk_0c = 1;
            return 0;
        }
    }
    return 0;
}

BOOL UnkStruct_020986e0::func_ov000_0209ec28(s32 a, s32 b, s32 c, u8 d, u8 e) {
    BOOL r;
    if (data_02085a98 == 1) {
        b &= data_02085aa4;
        a &= data_02085aa4;
    }
    r = FALSE;
    if (d == 2) {
        if (c == 1) {
            r = TRUE;
        } else if (c == 3) {
            if (a < b) {
                r = TRUE;
            }
        }
    } else if (e == 0) {
        return r;
    } else if (mUnk_7ac == 0 && c == 2) {
        if (a < b + data_ov000_020c1f70[mUnk_2bd]) {
            r = TRUE;
        }
    } else if (a < b) {
        r = TRUE;
    }
    return r;
}

// non-matching: c is spilled by str r2, [sp, #12] and reloaded, with d in r8, e in r7, g in r6 and h in r5,
// not c kept in r8 by mov r8, r2 with d in r7, e in r6, g in r5 and h in r4;
// the later spill slots are one word higher (str r0, [sp, #20] vs [sp, #16]); size 0x44c vs 0x458
BOOL func_ov000_0209e7d0(u32 a, s32 b, u32 c, s32 d, u8 e, u8 f, s8 g, u8 h) {
    u32 i = a;
    u32 r;
    u32 k1;
    u32 k2;
    u32 k3;
    u32 k6;
    u32 k5;
    u32 k4;
    UnkStruct_020986e0 *p;
    UnkStruct_02039208 *q;
    Unk0209dab8A *s;
    s32 t;
    u16 n;

    a = a & data_02085aa4;
    if (g == -1) {
        if ((u32) (d - 1) <= 1) {
            func_ov000_0209e660(a, b, c, d, e, g, h);
        }
        return FALSE;
    }
    UnkStruct_02039208 v;
    k1 = 0;
    k2 = k3 = 0;
    k5 = ((u32) h << 24) & 0x3000000;
    k6 = e << 18;
    k4 = c;
    p = (UnkStruct_020986e0 *) func_02020608(g);
    q = &p->mUnk_5c;
    r = p->func_ov000_0209ec28(i + 0x8000, q->mUnk_04, e, h, 0);
    if (d == 1) {
        n = data_ov000_020c2010[c & 0x3f];
        t = data_ov000_020c20f0[c & 0x3f];
        if ((t == 15 || t == 31) && f == 0) {
            func_ov000_020af30c(data_ov000_020cad40, a >> 12, -(b >> 12), 0, 0x39);
            if (t == 15) {
                func_ov000_0209eefc(a, b, e, 0, h, g, 0);
            } else {
                func_ov000_0209ee64(a, b, e, 0, h, g, 0);
            }
            return FALSE;
        }
        if (t == 4) {
            k1 = func_ov000_0209ece4(a, b);
            k3 = 1;
            if (k1 != 0) {
                if ((u8) k1 >= 10) {
                    k3 = 0;
                    t = 8;
                }
                k1 = 0x8000;
            }
        }
    } else if (d == 2) {
        func_ov000_020af30c(data_ov000_020cad40, a >> 12, -(b >> 12), 0, 0);
        func_ov000_0209eefc(a, b, e, 1, h, g, 0);
        return FALSE;
    } else {
        s32 j = c & 0x3f;
        if (j == 16 || j == 17) {
            k2 = 0x100;
            t = data_ov000_020c21e0[c & 0x3f];
            n = data_ov000_020c2170[c & 0x3f];
            r = p->func_ov000_0209ec28(i + 0x8000, q->mUnk_04, e, h, 1);
        } else {
            t = data_ov000_020c21e0[j];
            n = data_ov000_020c2170[j];
            if (t == 27) {
                t = data_0208b350[p->mUnk_11e] != 0 ? 1 : 2;
            }
        }
    }
    if (p->mUnk_7ac == 4 && k3 == 0) {
        func_ov000_020af30c(data_ov000_020cad40, a >> 12, -(b >> 12), 0x13, n);
    } else {
        func_ov000_020af30c(data_ov000_020cad40, a >> 12, -(b >> 12), 0, 0);
    }
    v.mUnk_04 = a;
    v.mUnk_08 = b;
    v.mUnk_0c = 0;
    s = (Unk0209dab8A *) func_ov000_020a0b64(0xf0, ((k4 >= 0x30) ? 0x800000 : 0) | k6 | k5 | (g << 16) | k1 | k2 | ((d & 7) << 5) | (r << 31) | (t & 31), &v, 0, 0, 0);
    if (s != 0) {
        s->mUnk_41a = n;
    }
    if (t == 3 || t == 15) {
        return FALSE;
    }
    return TRUE;
}

// non-matching: andeq r2, r2, #63 is followed by a second cmp r3, #1 at +0x24 and then mov r6, r1,
// not preceded by mov r6, r1 with no second cmp; size 0x174 vs 0x170
BOOL func_ov000_0209e660(u32 a, s32 b, u32 c, s32 d, u8 e, s8 f, u8 g) {
    u16 n = 0;
    u16 w = 0;
    s32 k = 0;

    a &= data_02085aa4;
    if (f == -1) {
        f = 3;
    }
    if (d == 1) {
        c &= 0x3f;
    }
    if (d == 1) {
        n = data_ov000_020c2010[c];
    } else if (d == 0) {
        n = data_ov000_020c2170[c & 0x3f];
        w = 3;
    } else if (d == 2) {
        u32 i = c & 0x3f;
        n = data_ov000_020c2030[i];
        w = data_ov000_020c1fc8[i];
        if (i == 4) {
            k = 1;
        }
    }
    if (k == 0) {
        func_ov000_020af30c(data_ov000_020cad40, a >> 12, -(b >> 12), 0, n);
    } else {
        func_ov000_020af30c(data_ov000_020cad40, a >> 12, -(b >> 12), 15, n);
    }
    if (e != 2) {
        func_ov000_0209ee64(a, b, e, 1, g, f, w);
    } else {
        func_ov000_0209eefc(a, b, e, 1, g, f, w);
    }
    return TRUE;
}

void func_ov000_0209e5a8(u32 a, u32 b, s32 c) {
    a &= data_02085aa4;
    if (c == -1) {
        c = 3;
    }
    b &= -0x1000;
    func_ov000_020af30c(data_ov000_020cad40, (a & -0x1000) >> 12, -((s32) b >> 12), 0, 0);
    UnkStruct_02039208 v;
    v.mUnk_04 = a & -0x1000;
    v.mUnk_08 = b;
    v.mUnk_0c = 0;
    func_ov000_020a0b64(0x42, (((u8) c & 0xf) << 12) | 9, &v, 0, 0, 0);
}

// non-matching: ldrb r1, [sp, #52] follows ldr r2, [pc, #208] and add r3, r0, #92 follows str r2, [sp, #8], with the beq before ldr r0, [r7, #4],
// not ldrb r0, [sp, #52] after ldr r2, [r3, #4], add r3, r0, #92 before str r1, [sp, #8] and the beq after sub r0, r2, r0; 12 words differ
Unk0209dab8A *UnkStruct_020986e0::func_ov000_0209e49c(UnkStruct_02039208 *a, u32 b, u32 c, u32 d, u8 e, u8 f) {
    Unk0209dab8A *r;
    s32 k;
    UnkStruct_02039208 *p = &((UnkStruct_020986e0 *) func_02020608(c))->mUnk_5c;
    UnkStruct_02039208 v = *p;

    k = (e != 0 && v.mUnk_04 - a->mUnk_04 > 0);
    u32 t = data_ov000_020c2130[b];
    d = d | t | (k << 31) | (c << 16);
    if (f != 0) {
        d |= 0x1000;
    }
    r = (Unk0209dab8A *) func_ov000_020a0b64(0x1f, d, a, 0, 0, 0);
    if (t == 2) {
        func_02012398(0x16c, (Unk02012038 *) &mUnk_5c);
    } else if (t == 5) {
        func_02012398(0x175, (Unk02012038 *) a);
    } else {
        func_02012398(0x176, (Unk02012038 *) a);
    }
    return r;
}

Unk0209dab8A *UnkStruct_020986e0::func_ov000_0209e3f8(UnkStruct_02039208 *a, u32 b, u32 c, u32 d, u8 e) {
    Unk0209dab8A *r;
    u32 t = data_ov000_020c2130[b];
    d = d | t | (e << 31) | (c << 16) | 0x1000;
    r = (Unk0209dab8A *) func_ov000_020a0b64(0x1f, d, a, 0, 0, 0);
    if (t == 2) {
        func_02012398(0x16c, (Unk02012038 *) &mUnk_5c);
    } else if (t == 5) {
        func_02012398(0x175, (Unk02012038 *) a);
    } else {
        func_02012398(0x176, (Unk02012038 *) a);
    }
    return r;
}

void func_ov000_0209e2c8(u32 a, s32 b, s32 c) {
    u32 x = a & data_02085aa4;
    UnkStruct_02039208 v;
    v.mUnk_04 = x;
    v.mUnk_08 = b;
    v.mUnk_0c = 0;
    if (c == 0) {
        func_ov000_020af30c(data_ov000_020cad40, x >> 12, -(b >> 12), 0, 0);
        func_ov000_020a0b64(0x47, 0, &v, 0, 0, 0);
    } else {
        if (c == 2) {
            v.mUnk_04 = x - 0x10000;
            v.mUnk_08 = b;
        }
        func_ov000_020af30c(data_ov000_020cad40, (u32) v.mUnk_04 >> 12, -(v.mUnk_08 >> 12), 0, 0);
        func_ov000_020af30c(data_ov000_020cad40, (u32) (v.mUnk_04 + 0x10000) >> 12, -(v.mUnk_08 >> 12), 0, 0);
        func_ov000_020a0b64(0x48, 0, &v, 0, 0, 0);
    }
}

void UnkStruct_020986e0::func_ov000_0209e264(s32 a, s32 b, u32 c) {
    UnkStruct_02039208 v;
    v.mUnk_04 = 0;
    v.mUnk_08 = 0;
    v.mUnk_0c = 0;
    v.mUnk_04 = a + mUnk_5c.mUnk_04;
    v.mUnk_08 = b + mUnk_5c.mUnk_08;
    func_ov010_020e657c(data_ov000_020c1f50[c], &v, -1);
}

static inline BOOL func_0209e13c_inline(void) {
    return data_02085a84 != 0;
}

// non-matching: str r3, [sp] and str r3, [sp, #4] come before ldrb r1, [r7, #701], and the 16 bit is movne r6, #16 and moveq r6, #0,
// not ldrb r0, [r7, #701] first, mov r1, #0 then movne r1, #16, and the two stores after the orr chain; 11 words differ
void UnkStruct_020986e0::func_ov000_0209e13c(BOOL a, BOOL b) {
    u32 k;
    u8 c;
    s32 n;
    s32 m;

    if (!func_0209e13c_inline()) {
        return;
    }
    c = mUnk_11e;
    k = 1;
    n = func_0202046c(c);
    if (n == 0) {
        return;
    }
    if (b != 0) {
        if (n >= 3) {
            m = n - 3;
            k = 3;
        } else {
            k = n;
            m = 0;
        }
    } else {
        m = n - 1;
    }
    func_0202047c(c, m);
    UnkStruct_02039208 v;
    v.mUnk_04 = mUnk_5c.mUnk_04;
    v.mUnk_04 &= data_02085aa4;
    v.mUnk_08 = mUnk_5c.mUnk_08;
    v.mUnk_0c = 0x80000;
    if (mUnk_7ac == 4 || mUnk_7ac == 0) {
        v.mUnk_08 -= 0x10000;
    }
    func_ov000_020a0b64(0x22, (mUnk_2bd << 31) | 2 | (a != 0 ? 16 : 0) | (c << 8) | (k << 12), &v, 0, 0, 0);
}

void func_ov000_0209e038(void) {
    u8 n;
    u16 h;

    if (func_0209e13c_inline()) {
        return;
    }
    h = data_0208b168[0]->mUnk_1e;
    if (h == 0) {
        n = ((func_0200e6f4() & 0x7fff) * 3) >> 15;
        if (n == 2) {
            return;
        }
    } else if (h == 1) {
        n = ((func_0200e6f4() & 0x7fff) * 2) >> 15;
        if (n == 1) {
            return;
        }
    } else {
        return;
    }
    UnkStruct_02039208 v = ((UnkStruct_020986e0 *) func_020205ec())->mUnk_5c;
    func_ov000_020a0b64(0x3e, ((n & 3) << 24) | 0x10000000, &v, 0, 0, 0);
}

// non-matching: mov r1, #524288 with str r1 to [r4, #880], [r4, #892], [r4, #904], [r4, #916] and [r4, #928], and mov r0, #393216 with
// str r0 to [r4, #884], [r4, #896], [r4, #908], [r4, #920] and [r4, #932], between the stores to [r4, #876] to [r4, #924], not present;
// ldr r1, [pc, #356], ldr r0, [pc, #356] and ldr r2, [pc, #344], not ldr r0, ldr r1 and ldr r0; size 0x188 vs 0x158
UnkStruct_020986e0::UnkStruct_020986e0() {
    mUnk_11c = 2;
    mUnk_11f = (1 << mUnk_11c) | 0x80;
    mUnk_11f |= 0x20;
    mUnk_2d0 = 0;
    mUnk_3e7 = -1;
    mUnk_3b4 = 0x107;
    mUnk_bc = -0x300;
    mUnk_e0 = 0;
    mUnk_e4 = -0x4000;
    mUnk_e8 = 0;
    mUnk_3d8 = 0;
    mUnk_3a8 = 0x1000;
    mUnk_36c.mUnk_04 = 0;
    mUnk_36c.mUnk_08 = 0;
    mUnk_384.mUnk_04 = 0;
    mUnk_384.mUnk_08 = 0;
    mUnk_378.mUnk_04 = 0;
    mUnk_378.mUnk_08 = 0;
    mUnk_31c.mUnk_04 = 0;
    mUnk_31c.mUnk_08 = 0;
    mUnk_31c.mUnk_0c = 0;
    mUnk_2ca = 0;
    mUnk_3c6[0] = 0;
    mUnk_3c6[1] = 0;
    mUnk_3d2 = 0;
    mUnk_3e8 = 0;
    mUnk_3ea = 0;
    mUnk_3e4 = 0;
    mUnk_3eb = 0;
    mUnk_358 = 0;
    mUnk_3ec = 0;
    mUnk_2c4 = 0;
    mUnk_34c = 110;
    mUnk_2be = func_0201f000(&mUnk_5c);
    mUnk_3ed = 0;
    mUnk_3ef = 0;
    mUnk_11e = -1;
    mUnk_3df = 0;
    mUnk_3d0 = 0;
    mUnk_3de = 0;
    mUnk_350 = 1;
    mUnk_3f1 = 0;
}

// non-matching: ldr ip, [r4, #948] (mUnk_3b4) comes before ldr r1, [r4, #588] (mUnk_24c), with d in ip, a in r2, c in r3, f in r0 and g in r1,
// not mUnk_24c loaded first into r0 with d in r2, a in r0, c in r1, f in ip and g in r3; 29 words differ
BOOL UnkStruct_020986e0::func_ov000_0209dab8() {
    u32 d;
    u32 c;
    u32 a;
    u32 g;
    u32 f;
    u32 b;
    u32 e;

    if (!func_ov000_020a1154() || ((data_ov000_020ca28c | mUnk_3ef) && mUnk_3e6 == 0)) {
        return FALSE;
    }
    c = mUnk_24c & 8000;
    d = mUnk_3b4;
    a = data_ov000_020ca2c0;
    b = d & 10;
    if (c == 0) {
        b &= ~6;
    }
    f = d & 20;
    g = d & 0x100;
    if (((a & b) && ((1 << mUnk_2be) & data_ov000_020ca2c4[0])) || ((a & f) && ((1 << mUnk_2be) & data_ov000_020ca2c4[1]))) {
        func_ov000_02098f7c();
    } else if ((a & 0x100) && mUnk_3e4 == 0) {
        if (a & g) {
            mUnk_3b4 &= ~0x100;
            func_ov000_02098e7c((UnkStruct_020986e0 *) func_02020608(data_ov000_020ca298));
        } else {
            if (mUnk_3d4 != 0) {
                mUnk_3d4--;
            }
            if (mUnk_2cc != 0) {
                mUnk_2cc--;
            }
            if (mUnk_2cd != 0) {
                mUnk_2cd--;
            }
            if (data_ov000_020ca290 != 0) {
                data_ov000_020ca290--;
            }
            if (mUnk_3c6[0] != 0) {
                mUnk_3c6[0]--;
            }
            if (mUnk_3c6[1] != 0) {
                mUnk_3c6[1]--;
            }
            mUnk_3ef = 1;
        }
    } else if (d & 0x40) {
        mUnk_3b4 &= ~0x40;
        func_ov000_0209d920();
    } else if (d & 0x20) {
        mUnk_3b4 &= ~0x20;
        func_ov000_0209d84c();
    } else if (d & 0x80) {
        mUnk_3b4 &= ~0x80;
        func_ov000_0209d988();
    } else if (d & 0x200) {
        mUnk_3b4 &= ~0x200;
        func_ov000_0209d568();
    } else if (d & 0x1000) {
        mUnk_3b4 &= ~0x1000;
        func_ov000_0209d43c();
    } else if (d & 0x400) {
        mUnk_3b4 &= ~0x400;
        func_ov000_0209d2a0();
    } else if (d & 0x2000) {
        mUnk_3b4 &= ~0x2000;
        func_ov000_0209cfc0();
    } else if (d & 0x4000) {
        mUnk_3b4 &= ~0x4000;
        func_ov000_0209ce08();
    } else if (d & 0x8000) {
        mUnk_3b4 &= ~0x8000;
        func_ov000_0209cbf8();
    } else if (d & 0x800) {
        mUnk_3b4 &= ~0x800;
        func_ov000_0209d014();
    } else if (d & 0x10000) {
        mUnk_3b4 &= ~0x10000;
        func_ov000_0209cad0();
    } else {
        if (c != 0 && (data_ov000_020ca2bc & (1 << mUnk_2be))) {
            e = data_ov000_020ca284;
            if ((u8) (e & 1)) {
                func_ov000_0209cac4();
            } else if ((u8) (e & 2)) {
                func_ov000_0209cac0();
            }
        }
        if (mUnk_3d4 != 0) {
            mUnk_3d4--;
        }
        if (mUnk_2cc != 0) {
            mUnk_2cc--;
        }
        if (mUnk_2cd != 0) {
            mUnk_2cd--;
        }
        if (mUnk_3c6[0] != 0) {
            mUnk_3c6[0]--;
        }
        if (mUnk_3c6[1] != 0) {
            mUnk_3c6[1]--;
        }
    }
    return mUnk_0f == 0;
}
