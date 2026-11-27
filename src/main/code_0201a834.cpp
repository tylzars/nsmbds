#include "main/code_0201a834.h"

static UnkStruct_0201a834B *data_0208ae64;

inline UnkStruct_020030d8::UnkStruct_020030d8() {
}

inline UnkStruct_020030d8::~UnkStruct_020030d8() {
}

UnkStruct_0201b074::UnkStruct_0201b074() {
    ((Unk0201b0e8A *) this)->mUnk_50 = 5;
}

void UnkStruct_0201b074::func_0201b420(Unk0201a834A *a, s32 b, s32 c, s32 d, s32 e, s32 f, s16 g, s32 h, s32 i, u8 j) {
    ((Unk0201b0e8A *) this)->mUnk_04 = a;
    mUnk_7c = b;
    mUnk_58.mUnk_04 = c;
    mUnk_58.mUnk_08 = d;
    mUnk_70.mUnk_04 = c - e;
    mUnk_70.mUnk_08 = d - f;
    ((Unk0201b0e8A *) this)->mUnk_4c = g;
    mUnk_80 = h;
    mUnk_84 = h + i;
    if (mUnk_84 > 0x10000) {
        mUnk_84 = 0x10000;
    }
    mUnk_8a = j;
    if (mUnk_8a == 0) {
        ((Unk0201b0e8A *) this)->mUnk_50 = 6;
    }
    mUnk_8b = 0;
    if (mUnk_70.mUnk_04 != 0 || mUnk_70.mUnk_08 != 0) {
        mUnk_8b = 1;
    }
    mUnk_88 = g;
    func_0201b22c();
}

void UnkStruct_0201b074::func_0201b22c() {
    Unk0201a834A *p;
    UnkStruct_020030d8 *r;
    Unk0201b0e8A *a;
    s16 *t;
    u16 w;
    s32 i;
    s32 j;
    s32 k;
    s32 s;
    s32 c;

    a = (Unk0201b0e8A *) this;
    p = a->mUnk_04;
    a->mUnk_3c = mUnk_64.mUnk_04;
    a->mUnk_40 = mUnk_64.mUnk_08;
    r = &p->mUnk_5c;
    t = data_02080304;
    i = (u16) a->mUnk_4c >> 4;
    s = t[i * 2];
    c = t[i * 2 + 1];
    mUnk_64.mUnk_04 = r->mUnk_04 + (mUnk_58.mUnk_04 + ((s32) (((s64) mUnk_70.mUnk_04 * c + 0x800) >> 12) - (s32) (((s64) mUnk_70.mUnk_08 * s + 0x800) >> 12)));
    mUnk_64.mUnk_08 = r->mUnk_08 + (mUnk_58.mUnk_08 + ((s32) (((s64) mUnk_70.mUnk_04 * s + 0x800) >> 12) + (s32) (((s64) mUnk_70.mUnk_08 * c + 0x800) >> 12)));
    w = a->mUnk_4c - mUnk_80;
    j = w >> 4;
    a->mUnk_18 = mUnk_64.mUnk_04 + (s32) (((s64) mUnk_7c * t[j * 2 + 1] + 0x800) >> 12);
    a->mUnk_1c = mUnk_64.mUnk_08 + (s32) (((s64) mUnk_7c * t[j * 2] + 0x800) >> 12);
    k = (u16) (mUnk_84 + w) >> 4;
    a->mUnk_24 = mUnk_64.mUnk_04 + (s32) (((s64) mUnk_7c * t[k * 2 + 1] + 0x800) >> 12);
    a->mUnk_28 = mUnk_64.mUnk_08 + (s32) (((s64) mUnk_7c * t[k * 2] + 0x800) >> 12);
    func_0201b0e8();
    a->mUnk_10 = NULL;
    a->mUnk_54 = 0;
    mUnk_88 = a->mUnk_4c;
}

// non-matching: data_020391e8 is loaded a second time by ldr r4, [pc, #132] before the loop for the str r4, [sp, #12] after the func_0200b2ac call,
// not kept from the entry load in r5; d goes through asr r0, r0, #16, lsl r0, r0, #16 and asr r5, r0, #16, not one asr r8, r0, #16;
// n in r8, q in r7 and &m in r6, not r7, r6 and r4; size 0x154 vs 0x144
void UnkStruct_0201b074::func_0201b0e8() {
    UnkStruct_020030d8 l;
    Unk0200b2ac m;
    Unk0201b0e8A *a;
    Unk0201b0e8B *n;
    Unk0200b2ac *q;
    s32 d;

    a = (Unk0201b0e8A *) this;
    if (a->mUnk_51 == 1) {
        l.mUnk_04 = a->mUnk_04->mUnk_5c.mUnk_04 - a->mUnk_04->mUnk_70;
        l.mUnk_08 = a->mUnk_04->mUnk_5c.mUnk_08 - a->mUnk_04->mUnk_74;
        n = a->mUnk_10;
        while (n != NULL) {
            if ((u8) (n->mUnk_32 & 4) == 0) {
                q = n->mUnk_08;
                q->mUnk_04 = q->mUnk_04 + l.mUnk_04;
                if ((a->mUnk_4e & 0x40) == 0) {
                    q->mUnk_08 = q->mUnk_08 + l.mUnk_08;
                }
            }
            n = n->mUnk_0c;
        }
    } else {
        d = (s16) (a->mUnk_4c - mUnk_88);
        n = a->mUnk_10;
        if (n != NULL) {
            do {
                if ((u8) (n->mUnk_32 & 4) == 0) {
                    q = n->mUnk_08;
                    func_0200b2ac(&m, n->mUnk_20, n->mUnk_24, d);
                    l.mUnk_04 = m.mUnk_04;
                    m.mUnk_00 = data_020391e8;
                    l.mUnk_08 = m.mUnk_08;
                    q->mUnk_04 = l.mUnk_04 + mUnk_64.mUnk_04;
                    if ((a->mUnk_4e & 0x40) == 0) {
                        q->mUnk_08 = l.mUnk_08 + mUnk_64.mUnk_08;
                    }
                }
                n = n->mUnk_0c;
            } while (n != NULL);
        }
    }
}

void UnkStruct_0201b074::func_0201b0e4() {
}

UnkStruct_0201b074::~UnkStruct_0201b074() {
}

UnkStruct_0201afec::~UnkStruct_0201afec() {
}

UnkStruct_020030a4::~UnkStruct_020030a4() {
}

UnkStruct_020030e8::~UnkStruct_020030e8() {
}

void UnkStruct_0201a834::func_0201af74() {
    mUnk_08 = NULL;
}

void UnkStruct_0201a834::func_0201af68(Unk0201a834A *a, u8 b) {
    mUnk_00 = a;
    mUnk_19 = b;
}

BOOL UnkStruct_0201a834::func_0201aed8() {
    UnkStruct_0201a834B *p;

    if (mUnk_08 == NULL) {
        for (p = data_0208ae64; p != NULL; p = p->mUnk_08) {
            if (mUnk_0c != p && func_0201ae24(p) != 0) {
                mUnk_0c = p;
                mUnk_08 = mUnk_0c;
                mUnk_1b = 30;
                p->mUnk_18 = mUnk_00->mUnk_b4;
                return TRUE;
            }
        }
    }
    return FALSE;
}

void UnkStruct_0201a834::func_0201aeb4() {
    if (mUnk_1b != 0) {
        mUnk_1b--;
    }
    if (mUnk_1b == 0) {
        mUnk_0c = NULL;
    }
}

BOOL UnkStruct_0201a834::func_0201ae24(UnkStruct_0201a834B *a) {
    static Unk0201a834Fn data_0208ae7c[2] = {&UnkStruct_0201a834::func_0201ab20, &UnkStruct_0201a834::func_0201a834};

    return (this->*data_0208ae7c[a->mUnk_20])(a);
}

// non-matching: h in fp and x in r8, not r8 and fp; the 64-bit shifted values before the loop are built in a different order with different spill slots
// (str r3, [sp, #44] at +0xa4 before the first lsl r6, r4, #14, not str r1, [sp, #44] after rsb r1, r3, #0 and the ldrsh loads); size 0x30c vs 0x304
BOOL UnkStruct_0201a834::func_0201ab20(UnkStruct_0201a834B *a) {
    s32 f;
    u16 w;
    s32 h;
    s32 v1;
    s32 u;
    s32 x;
    s32 y;
    s32 z;
    s32 s;
    s32 c;
    s32 v2;
    s32 d;
    s32 e;
    s32 g;
    s32 k;
    UnkStruct_0201a834 *p;
    UnkStruct_0201a834 *q;

    f = 1;
    if (mUnk_19 == a->mUnk_22) {
        w = a->func_08();
        e = mUnk_00->mUnk_5c.mUnk_08;
        v2 = a->mUnk_14 - 0x4000;
        h = mUnk_00->mUnk_94;
        s = data_02080304[(w >> 4) * 2];
        c = data_02080304[(w >> 4) * 2 + 1];
        d = mUnk_00->mUnk_90;
        g = mUnk_00->mUnk_5c.mUnk_04;
        for (u = 0x4000; u <= v2; u += 0x8000) {
            x = g - (a->mUnk_28[1].mUnk_04 - (s32) (((s64) u * s + 0x800) >> 12));
            y = (s32) (((s64) u * c + 0x800) >> 12) + a->mUnk_28[1].mUnk_08;
            if (x > 0x4000 || x < -0x4000) {
                continue;
            }
            z = e + h * 2 - y;
            if (z > 0x4000 || z < -0x4000) {
                z = e - y;
                if (z > 0x4000 || z < -0x4000) {
                    continue;
                }
            }
            {
                UnkStruct_020030d8 l;
                Unk0200b2ac m;

                l.mUnk_04 = d + mUnk_00->mUnk_5c.mUnk_04 - a->mUnk_28[1].mUnk_04;
                l.mUnk_08 = h + mUnk_00->mUnk_5c.mUnk_08 - a->mUnk_28[1].mUnk_08;
                func_0200b2ac(&m, l.mUnk_04, l.mUnk_08, (s16) -w);
                m.mUnk_00 = data_020391e8;
                l.mUnk_04 = m.mUnk_04;
                l.mUnk_08 = m.mUnk_08;
                mUnk_10 = m.mUnk_08 - h;
                v1 = (a->mUnk_23 & 2) ? 0 : -h;
                k = a->mUnk_14 - h * 2;
                if (mUnk_10 > k || mUnk_10 < v1) {
                    continue;
                }
                p = a->mUnk_10;
                for (q = p; q != NULL; q = q->mUnk_04) {
                    if (q == this) {
                        f = 0;
                        break;
                    }
                }
                if (f != 0) {
                    mUnk_04 = p;
                    a->mUnk_10 = this;
                }
                if (x < 0) {
                    a->mUnk_24 |= 1;
                } else {
                    a->mUnk_24 |= 2;
                }
                return 1;
            }
        }
    }
    return 0;
}

// non-matching: i in r8, t in r5, v1 in r7 and h in r6, not r5, r8, r6 and r7;
// u is spilled at [sp, #4] and v2 at [sp, #8], not [sp, #24] and [sp, #4]; size 0x2f4 vs 0x2ec
BOOL UnkStruct_0201a834::func_0201a834(UnkStruct_0201a834B *a) {
    s32 f;
    s32 i;
    s32 v1;
    s32 h;
    s32 t;
    s32 u;
    s32 v2;
    u16 w;
    s32 s;
    s32 c;
    s32 x;
    s32 y;
    s32 z;
    s32 v3;
    s32 d;
    s32 e;
    s32 g;
    UnkStruct_0201a834 *q;
    UnkStruct_0201a834 *r;

    f = 1;
    if (mUnk_19 == a->mUnk_22) {
        t = 0x4000;
        e = mUnk_00->mUnk_5c.mUnk_08;
        v2 = a->mUnk_14 - 0x4000;
        h = mUnk_00->mUnk_94;
        d = mUnk_00->mUnk_90;
        g = mUnk_00->mUnk_5c.mUnk_04;
        i = v1 = 0;
        for (u = t; u <= v2; u += 0x8000, t += 0x8000) {
            w = a->mUnk_64[i];
            v3 = a->mUnk_58[i];
            s = data_02080304[(w >> 4) * 2];
            c = data_02080304[(w >> 4) * 2 + 1];
            if (t >= v3) {
                i++;
                t -= v3;
                v1 += v3;
                w = w + (s16) a->mUnk_64[i];
                s = data_02080304[(w >> 4) * 2];
                c = data_02080304[(w >> 4) * 2 + 1];
            }
            y = a->mUnk_28[i].mUnk_08 - (s32) (((s64) t * c + 0x800) >> 12);
            x = (s32) (((s64) t * s + 0x800) >> 12) + a->mUnk_28[i].mUnk_04;
            z = g - x;
            if (z > 0x4000 || z < -0x4000) {
                continue;
            }
            v3 = e + h * 2 - y;
            if (v3 > 0x4000 || v3 < -0x4000) {
                v3 = e - y;
                if (v3 > 0x4000 || v3 < -0x4000) {
                    continue;
                }
            }
            {
                UnkStruct_020030d8 l;
                Unk0200b2ac m;

                l.mUnk_04 = d + (a->mUnk_28[i].mUnk_04 - mUnk_00->mUnk_5c.mUnk_04);
                l.mUnk_08 = h + (a->mUnk_28[i].mUnk_08 - mUnk_00->mUnk_5c.mUnk_08);
                func_0200b2ac(&m, l.mUnk_04, l.mUnk_08, (s16) -w);
                m.mUnk_00 = data_020391e8;
                l.mUnk_04 = m.mUnk_04;
                l.mUnk_08 = m.mUnk_08;
                mUnk_10 = v1 + (m.mUnk_08 - h);
                mUnk_14 = l.mUnk_08 - h;
                v3 = a->mUnk_14;
                if (!(a->mUnk_23 & 2)) {
                    v3 += h;
                }
                if (mUnk_10 < h * 2 || mUnk_10 > v3) {
                    continue;
                }
                q = a->mUnk_10;
                for (r = q; r != NULL; r = r->mUnk_04) {
                    if (r == this) {
                        f = 0;
                        break;
                    }
                }
                if (f != 0) {
                    mUnk_04 = q;
                    a->mUnk_10 = this;
                }
                if (z < 0) {
                    a->mUnk_24 |= 1;
                } else {
                    a->mUnk_24 |= 2;
                }
                mUnk_1a = i;
                return 1;
            }
        }
    }
    return 0;
}
