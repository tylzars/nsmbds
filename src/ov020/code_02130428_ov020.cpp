#include "ov020/code_02130428_ov020.h"
#include "ov011/code_0212b160.h"
#include "ov010/code_02108bec.h"

static inline BOOL func_ov020_02130a54_inline(s32 a, s32 b) {
    if (a == b) {
        return TRUE;
    }
    return FALSE;
}

static inline BOOL func_ov020_02130a54_inline_b(UnkStruct_021284e8 *a) {
    if (a->mUnk_79c != 0 || a->mUnk_7c1 != 0) {
        return TRUE;
    }
    return FALSE;
}

// non-matching: this in r5, b in r4 and c in r7, not r6, r5 and r4; mov r6, r7 and cmp r0, r6, not mov r1, r4 and cmp
// r0, r4; ldr r0, [r2] after adds r1, ip, r0, not before add r3, r7, r3; 177 words differ (first +0x8)
BOOL UnkStruct_021330a4::func_ov020_02130428(s32 a) {
    u32 b = mUnk_8b0;
    u8 c = mUnk_8b5;
    s32 d = b * 2 + c * 4 + mUnk_834[0].mUnk_08 + mUnk_834[1].mUnk_08;
    s32 a0 = data_02088bd8;
    u32 e;
    if (d == 0) {
        e = 0;
    } else {
        e = FX_ModS32(a0 & 0x7fffffff, d);
    }
    Unk021330a4A *p = mUnk_890;
    s32 i = c;
    s32 s0 = p->mUnk_06;
    s32 f = 0;
    if (e < c) {
        s32 g = s0 * e;
        s32 h = e * g;
        mUnk_8b2 = c - e;
        mUnk_89c = g;
        mUnk_8a0 = mUnk_8a0 + (h >> 1);
        return func_ov020_02131394(data_ov020_02133068, 0);
    }
    s32 g = f + ((c * (s0 * c)) >> 1);
    s32 h = c;
    if (b != 0) {
        i = c + b;
        if (e < i) {
            s32 j = e - c;
            mUnk_8b2 = b - j;
            mUnk_8a0 = mUnk_8a0 + (mUnk_890->mUnk_04 * j + g);
            return func_ov020_02131394(data_ov020_02133060, 0);
        }
        h = i;
        g = p->mUnk_04 * b + g;
    }
    s32 k = i + c;
    if (e < k) {
        s32 j = e - h;
        s32 l = s0 * j;
        mUnk_8b2 = c - j;
        s32 m = mUnk_890->mUnk_04;
        mUnk_89c = m - l;
        mUnk_8a0 = mUnk_8a0 + (m * j - ((j * l) >> 1) + g);
        return func_ov020_02131394(data_ov020_02133030, 0);
    }
    u32 n = p->mUnk_08;
    if (e < k + n) {
        mUnk_8b2 = n - (e - k);
        return func_ov020_02131394(data_ov020_02133028, 0);
    }
    mUnk_8a0 = p->mUnk_00;
    mUnk_8b7 = 1;
    mUnk_890 = &mUnk_834[mUnk_8b7];
    Unk021330a4A *q = mUnk_890;
    s32 o = k + n;
    s32 r = o + c;
    s32 s = q->mUnk_06;
    if (e < r) {
        s32 t = e - o;
        s32 u = s * t;
        mUnk_8b2 = c - t;
        mUnk_89c = u;
        mUnk_8a0 = mUnk_8a0 + ((t * u) >> 1);
        return func_ov020_02131394(data_ov020_02133048, 0);
    }
    s32 v = f + ((c * (s * c)) >> 1);
    s32 w = r;
    s32 x = r;
    if (b != 0) {
        x = r + b;
        if (e < x) {
            s32 y = e - r;
            mUnk_8b2 = b - y;
            mUnk_8a0 = mUnk_8a0 + (mUnk_890->mUnk_04 * y + v);
            return func_ov020_02131394(data_ov020_02133040, 0);
        }
        w = x;
        v = q->mUnk_04 * b + v;
    }
    s32 z = x + c;
    if (e < z) {
        s32 y = e - w;
        s32 l = s * y;
        mUnk_8b2 = c - y;
        s32 m = mUnk_890->mUnk_04;
        mUnk_89c = m - l;
        mUnk_8a0 = mUnk_8a0 + (m * y - ((y * l) >> 1) + v);
        return func_ov020_02131394(data_ov020_02133038, 0);
    }
    s32 y = q->mUnk_08 - (e - z);
    if (y == 0) {
        y = 1;
    }
    mUnk_8b2 = y;
    return func_ov020_02131394(data_ov020_02133058, 0);
}

BOOL UnkStruct_021330a4::func_ov020_0213078c(s32 a) {
    if (mUnk_8b4 == 0) {
        mUnk_8b4++;
        mUnk_89c = 0;
        mUnk_8a0 = mUnk_890->mUnk_00;
    } else if (mUnk_8b4 == -1) {
        s32 a = (mUnk_8b7 + 1) & 1;
        mUnk_8b7 = a;
        mUnk_890 = &mUnk_834[a];
    } else {
        mUnk_8b2--;
        if (mUnk_8b2 == 0) {
            mUnk_8b2 = mUnk_8b5;
            func_ov020_02131394(data_ov020_02133070, 0);
        }
    }
    return TRUE;
}

BOOL UnkStruct_021330a4::func_ov020_0213083c(s32 a) {
    if (mUnk_8b4 == 0) {
        mUnk_8b4++;
        mUnk_898 = -mUnk_890->mUnk_06;
    } else if (mUnk_8b4 != -1) {
        mUnk_89c = mUnk_89c + mUnk_898;
        mUnk_8a0 = mUnk_8a0 + mUnk_89c;
        mUnk_8b2--;
        if (mUnk_8b2 == 0) {
            mUnk_8b2 = mUnk_890->mUnk_08;
            func_ov020_02131394(data_ov020_02133078, 0);
        }
    }
    return TRUE;
}

BOOL UnkStruct_021330a4::func_ov020_021308e0(s32 a) {
    if (mUnk_8b4 == 0) {
        mUnk_8b4++;
        mUnk_89c = mUnk_890->mUnk_04;
        mUnk_898 = 0;
    } else if (mUnk_8b4 != -1) {
        mUnk_8a0 = mUnk_8a0 + mUnk_89c;
        mUnk_8b2--;
        if (mUnk_8b2 == 0) {
            mUnk_8b2 = mUnk_8b5;
            func_ov020_02131394(data_ov020_02133080, 0);
        }
    }
    return TRUE;
}

BOOL UnkStruct_021330a4::func_ov020_02130974(s32 a) {
    if (mUnk_8b4 == 0) {
        mUnk_8b4++;
        mUnk_898 = mUnk_890->mUnk_06;
    } else if (mUnk_8b4 != -1) {
        mUnk_89c = mUnk_89c + mUnk_898;
        mUnk_8a0 = mUnk_8a0 + mUnk_89c;
        mUnk_8b2--;
        if (mUnk_8b2 == 0) {
            u16 b = mUnk_8b0;
            if (b != 0) {
                mUnk_8b2 = b;
                func_ov020_02131394(data_ov020_02133020, 0);
            } else {
                mUnk_8b2 = mUnk_8b5;
                func_ov020_02131394(data_ov020_02133088, 0);
            }
        }
    }
    return TRUE;
}

BOOL UnkStruct_021330a4::func_ov020_02130a38(s32 a) {
    if (mUnk_8b4 == 0) {
        mUnk_8b4++;
    }
    return TRUE;
}

// non-matching: the loads at +0x40, +0x44 and +0x4c go to r2, r1 and r3, not r3, r2 and r1, summed by add r1, r2, r1,
// not add r2, r3, r2; ldr r0, [r6, #96] follows addne r1, r1, r0, not precedes it as ldr r2, [r6, #96]; same at +0xa4;
// 16 words differ (first +0x40)
void func_ov020_02130a54(UnkStruct_021330a4 *e, UnkStruct_021284e8 *a) {
    if (data_ov000_020ca8c0 & 3) {
        return;
    }
    if (func_ov020_02130a54_inline(a->mUnk_11c, 2)) {
        s32 b = ((e->mUnk_870[0].mUnk_04 + e->mUnk_870[1].mUnk_04) >> 1) + e->mUnk_5c.x;
        if (e->mUnk_8b8 != 0) {
            b += e->mUnk_8a0;
        }
        if (a->mUnk_5c.x < b) {
            ((UnkStruct_020986e0 *) a)->mUnk_2bf |= 2;
        } else {
            ((UnkStruct_020986e0 *) a)->mUnk_2bf |= 1;
        }
        return;
    }
    if (!func_ov020_02130a54_inline(a->mUnk_11c, 1)) {
        return;
    }
    s32 c = e->mUnk_870[0].mUnk_04 + e->mUnk_870[1].mUnk_04;
    c = e->mUnk_5c.x + (c >> 1);
    s32 d = a->mUnk_5c.x;
    if (e->mUnk_8b8 != 0) {
        c += e->mUnk_8a0;
    }
    if (d < c) {
        if (e->mUnk_8b6 == 5 || e->mUnk_8b6 == 6) {
            if (!func_ov020_02130a54_inline_b(a) && func_ov011_0212bba4((UnkStruct_020986e0 *) a) != 1) {
                ((UnkStruct_020986e0 *) a)->func_v25(e, 0, 0x4000, 0);
            }
        }
    } else {
        if (e->mUnk_8b6 == 4 || e->mUnk_8b6 == 6) {
            if (!func_ov020_02130a54_inline_b(a) && func_ov011_0212bba4((UnkStruct_020986e0 *) a) != 1) {
                ((UnkStruct_020986e0 *) a)->func_v25(e, 0, 0x4000, 0);
            }
        }
    }
    if (e->mUnk_8b8 == 0) {
        return;
    }
    if (d < c) {
        if (e->mUnk_89c < 0) {
            a->mUnk_9c4 |= 4;
        }
    } else {
        if (e->mUnk_89c > 0) {
            a->mUnk_9c4 |= 8;
        }
    }
}

void func_ov020_02130c64(UnkStruct_021330a4 *e, UnkStruct_021284e8 *a) {
    if (data_ov000_020ca8c0 & 3) {
        return;
    }
    if (func_ov020_02130a54_inline(a->mUnk_11c, 2)) {
        ((UnkStruct_020986e0 *) a)->mUnk_2bf |= 8;
        return;
    }
    if (!func_ov020_02130a54_inline(a->mUnk_11c, 1)) {
        return;
    }
    if (e->mUnk_8b6 == 2 || e->mUnk_8b6 == 3) {
        if (!func_ov020_02130a54_inline_b(a) && func_ov011_0212bba4((UnkStruct_020986e0 *) a) != 1) {
            ((UnkStruct_020986e0 *) a)->func_v25(e, 0, 0x4000, 0);
        }
    }
    if (e->mUnk_8b8 != 0) {
        return;
    }
    if (e->mUnk_89c < 0) {
        a->mUnk_9c4 |= 2;
    }
}

void func_ov020_02130d6c(UnkStruct_021330a4 *e, UnkStruct_021284e8 *a) {
    if (data_ov000_020ca8c0 & 3) {
        return;
    }
    if (func_ov020_02130a54_inline(a->mUnk_11c, 2)) {
        ((UnkStruct_020986e0 *) a)->mUnk_2bf |= 4;
        return;
    }
    if (!func_ov020_02130a54_inline(a->mUnk_11c, 1)) {
        return;
    }
    if (e->mUnk_8b6 == 1 || e->mUnk_8b6 == 3) {
        if (!func_ov020_02130a54_inline_b(a) && func_ov011_0212bba4((UnkStruct_020986e0 *) a) != 1) {
            ((UnkStruct_020986e0 *) a)->func_v25(e, 0, 0x4000, 0);
        }
    }
    if (e->mUnk_8b8 != 0) {
        return;
    }
    if (e->mUnk_89c > 0) {
        a->mUnk_9c4 |= 1;
    }
}

void UnkStruct_021330a4::func_ov020_02130e74(s32 a, s32 b, s32 c) {
    mUnk_870[0].mUnk_04 = 0x1000;
    mUnk_870[0].mUnk_08 = 0;
    mUnk_870[1].mUnk_04 = (b << 16) - 0x2000;
    mUnk_870[1].mUnk_08 = ((-c) << 16) + 0x1000;
    if (a == 1 || a == 3) {
        mUnk_870[0].mUnk_08 = mUnk_870[0].mUnk_08 - 0x1000;
    }
    if (a == 2 || a == 3) {
        mUnk_870[1].mUnk_08 = mUnk_870[1].mUnk_08 + 0x10000;
    }
}

void UnkStruct_021330a4::func_ov020_02130ee0() {
    UnkStruct_020a4820 *p = mUnk_538;
    UnkStruct_020a4820 *q = (UnkStruct_020a4820 *) mUnk_748;
    do {
        ((UnkStruct_020a4820 *) p)->func_ov000_020a4658();
        p++;
    } while (p < q);
}

// non-matching: the else branch loads mUnk_8a0 with ldreq r0 after moveq r0, #0, not ldreq r1 before it; extra ldr r0,
// [sp, #20] before str r0, [r9, #1360]; size 0xac vs 0xa8
void UnkStruct_021330a4::func_ov020_02130f1c() {
    UnkStruct_020391e8 v1;
    if (mUnk_8b8 != 0) {
        v1.mUnk_04 = mUnk_8a0;
        v1.mUnk_08 = 0;
    } else {
        v1.mUnk_04 = 0;
        v1.mUnk_08 = mUnk_8a0;
    }
    for (s32 i = 0; i < 3; i++) {
        UnkStruct_020391e8 v2;
        v2 = ((UnkStruct_020391e8(*)(UnkStruct_020391e8 *, s32 *)) func_02045ff4)(&v1, &mUnk_84c[i].mUnk_04);
        mUnk_538[i].mUnk_14.mUnk_00 = v2.mUnk_04;
        mUnk_538[i].mUnk_14.mUnk_04 = v2.mUnk_08;
    }
}

void UnkStruct_021330a4::func_ov020_02130fc4() {
    UnkStruct_020030e8 *p = mUnk_748;
    UnkStruct_020030e8 *q = (UnkStruct_020030e8 *) &mUnk_828;
    do {
        p->func_0201c01c();
        p++;
    } while (p < q);
}

void UnkStruct_021330a4::func_ov020_02131000() {
    UnkStruct_020030e8 *p = mUnk_748;
    UnkStruct_020030e8 *q = (UnkStruct_020030e8 *) &mUnk_828;
    do {
        p->func_v2();
        p++;
    } while (p < q);
}

// non-matching: no sub sp, sp, #40 at entry and no add sp, sp, #40 before bx lr; size 0x38 vs 0x40
void UnkStruct_021330a4::func_ov020_02131044() {
    s32 a;
    s32 b;
    if (mUnk_8b8 != 0) {
        a = mUnk_8a0;
        b = 0;
    } else {
        a = 0;
        b = mUnk_8a0;
    }
    mUnk_748[0].mUnk_58.mUnk_04 = a + 0x1000;
    mUnk_748[0].mUnk_58.mUnk_08 = b;
    mUnk_748[1].mUnk_58.mUnk_04 = a + mUnk_894;
    mUnk_748[1].mUnk_58.mUnk_08 = b;
}

void UnkStruct_021330a4::func_ov020_02131084(s32 a) {
    if (a == 5 || a == 6) {
        mUnk_748[0].func_0201c080();
    }
    if (a == 4 || a == 6) {
        mUnk_748[1].func_0201c080();
    }
}

void UnkStruct_021330a4::func_ov020_021310dc(s32 a) {
    func_ov020_02131168(a);
    mUnk_748[0].func_0201bd60((Unk0201a834A *) this, 0x1000, 0, 0, 0, -0x8000, 0, 0, 0);
    mUnk_748[1].func_0201bd60((Unk0201a834A *) this, mUnk_894, 0, 0, 0x8000, 0, 0, 0, 0);
}

void UnkStruct_021330a4::func_ov020_02131168(s32 a) {
    mUnk_894 = (a << 16) - 0x1000;
}

void UnkStruct_021330a4::func_ov020_02131178(s32 a) {
    if (a == 1 || a == 3) {
        mUnk_538[0].func_ov000_020a46bc();
        mUnk_538[1].func_ov000_020a46bc();
    }
    if (a == 2 || a == 3) {
        mUnk_538[2].func_ov000_020a46bc();
    }
}

void UnkStruct_021330a4::func_ov020_021311e0(s32 a, s32 b) {
    func_ov020_0213127c(a, b);
    mUnk_538[0].func_ov000_020a47a0((Unk020ca8b8 *) this, &data_ov020_02132ec8, 0);
    mUnk_538[1].func_ov000_020a47a0((Unk020ca8b8 *) this, &data_ov020_02132ec8, 0);
    Unk020a47a0 v1 = data_ov020_02132ee4;
    v1.mUnk_08 = a << 15;
    mUnk_538[2].func_ov000_020a47a0((Unk020ca8b8 *) this, &v1, 0);
}

void UnkStruct_021330a4::func_ov020_0213127c(s32 a, s32 b) {
    mUnk_84c[0].mUnk_04 = 0x5000;
    mUnk_84c[0].mUnk_08 = -0x9000;
    mUnk_84c[1].mUnk_04 = (a << 16) - 0x6000;
    mUnk_84c[1].mUnk_08 = -0x9000;
    mUnk_84c[2].mUnk_04 = a << 15;
    mUnk_84c[2].mUnk_08 = ((-b) << 16) + 0x9000;
}

void UnkStruct_020a4820::func_ov020_021312c8(UnkStruct_020a4820 *b) {
    UnkStruct_020986e0 *d = (UnkStruct_020986e0 *) mUnk_04;
    UnkStruct_020986e0 *c = (UnkStruct_020986e0 *) b->mUnk_04;
    if (c->mUnk_11c != 1) {
        return;
    }
    if (d->func_v59((UnkStruct_02098c78 *) this, (UnkStruct_02098c78 *) b) != 0) {
        return;
    }
    s32 e = mUnk_3c[0];
    if (e > 0x4000 || e < -0x4000) {
        d->func_v61((UnkStruct_02098c78 *) this, c);
        return;
    }
    func_ov011_0212bdb8((UnkStruct_021284e8 *) c, -e << 1);
    c->mUnk_b4 = 0;
}

void UnkStruct_021330a4::func_ov020_02131358(s32 a) {
    (this->*mUnk_888)(a);
}
