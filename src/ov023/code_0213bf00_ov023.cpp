#include "ov023/code_0213bf00_ov023.h"

static inline BOOL func_ov023_0213c1bc_inline(s32 a, s32 b) {
    if (a == b) {
        return TRUE;
    }
    return FALSE;
}

static inline BOOL func_ov023_0213c1bc_inlineB(s32 a) {
    if (a != 0) {
        return TRUE;
    }
    return FALSE;
}

static inline BOOL func_ov023_0213c1bc_inlineC(Unk02020608 *a) {
    if ((a->mUnk_778 & 0x80000000) && (a->mUnk_77c & 0x2000)) {
        return TRUE;
    }
    return FALSE;
}

inline UnkStruct_02039208::UnkStruct_02039208() {}

inline UnkStruct_020986e0::~UnkStruct_020986e0() {}

UnkStruct_0213ec04::~UnkStruct_0213ec04() {}

BOOL UnkStruct_0213ec04::func_ov023_0213c0b8(s32 a) {
    Unk0200ace4 r;
    UnkStruct_02039208 b;
    b = ((UnkStruct_02039208(*)(UnkStruct_02039208 *, Vec3 *)) func_02045bdc)(&mUnk_5c, (Vec3 *) &mUnk_904[a].mUnk_04);
    b.mUnk_08 = b.mUnk_08 + 0x8000;
    r.mUnk_00 = 0;
    r.mUnk_04 = 0;
    r.mUnk_08 = 0x8000;
    r.mUnk_0c = 0x8000;
    if (func_0200aed8((Unk0200ace4 *) &b, &r, mUnk_2be) != 0 || func_ov000_0209ae88(&b, &r, mUnk_2be) != 0) {
        return TRUE;
    }
    return FALSE;
}

// non-matching: addne r1, r4, r0, strbne, movne, addne and strbne at +0x18 are conditional on ne before the final pop,
// not unconditional after popeq {r4, pc}; size 0x30 vs 0x34
BOOL UnkStruct_0213ec04::func_ov023_0213c188(UnkStruct_020a4820 *a) {
    s8 i = func_ov023_0213c4a4(a);
    if (i == -1) {
        return FALSE;
    }
    mUnk_ffb = i;
    mUnk_108c[i] = 1;
    return TRUE;
}

void func_ov023_0213c1bc(UnkStruct_020a4820 *a, UnkStruct_020a4820 *b) {
    UnkStruct_0213ec04 *c = (UnkStruct_0213ec04 *) a->mUnk_04;
    Unk02020608 *d = (Unk02020608 *) b->mUnk_04;
    a->mUnk_a6 |= 2;
    if (d->mUnk_11c == 0) {
        if (b->mUnk_14.mUnk_11 != 1) {
            return;
        }
        c->func_ov023_0213c188(a);
    } else if (d->mUnk_11c == 1) {
        if (func_ov000_02098dd8(c->mUnk_5c.mUnk_08, (UnkStruct_02098c78 *) a, d->mUnk_11e) != 0) {
            return;
        }
        if (func_ov023_0213c1bc_inline(d->mUnk_7ac, 3)) {
            if (c->func_ov000_0209d3d0((UnkStruct_020986e0 *) d) != 0) {
                return;
            }
        }
        if (func_ov023_0213c1bc_inlineB(data_0208b350[d->mUnk_11e])) {
            if (c->func_ov000_0209d7e0((UnkStruct_020986e0 *) d) != 0) {
                return;
            }
        }
        if (func_ov011_0212bba4((UnkStruct_020986e0 *) d) == 2) {
            if (c->func_ov000_0209ccd0((UnkStruct_020986e0 *) d) != 0) {
                c->func_ov023_0213c188(a);
                return;
            }
        } else if (func_ov011_0212bba4((UnkStruct_020986e0 *) d) == 1) {
            s32 e = a->mUnk_3c[0];
            u8 f = c->mUnk_2bd;
            if ((e > 0 && d->mUnk_b4 > 0) || (e < 0 && d->mUnk_b4 < 0)) {
                d->mUnk_b4 = 0;
            }
            if ((f == 1 && e > 0) || (f == 0 && e < 0)) {
                u8 g = (e & 0x80000000) >> 31;
                c->mUnk_2bd = g;
                s32 h = c->mUnk_d0;
                if (g != ((h & 0x80000000) >> 31)) {
                    c->mUnk_d0 = -h;
                }
            }
            return;
        }
        if (func_ov023_0213c1bc_inlineC(d)) {
            if (c->func_ov000_0209d0ec((UnkStruct_020986e0 *) d) != 0) {
                c->func_ov023_0213c188(a);
                return;
            }
        }
        if (b->mUnk_14.mUnk_10 == 1) {
            c->func_ov023_0213c188(a);
            return;
        }
        ((UnkStruct_020986e0 *) d)->func_v25((UnkStruct_020986e0 *) c, 0, 0x4000, 0);
    } else if (d->mUnk_11c == 2) {
        if (b->mUnk_14.mUnk_11 == 10) {
            c->func_ov023_0213c188(a);
            return;
        }
        s32 e = a->mUnk_3c[4];
        u8 f = c->mUnk_2bd;
        if ((f == 1 && e > 0) || (f == 0 && e < 0)) {
            u8 g = (e & 0x80000000) >> 31;
            c->mUnk_2bd = g;
            s32 h = c->mUnk_d0;
            if (g != ((h & 0x80000000) >> 31)) {
                c->mUnk_d0 = -h;
            }
        }
    }
}

s8 UnkStruct_0213ec04::func_ov023_0213c4a4(UnkStruct_020a4820 *a) {
    s32 i;
    for (i = mUnk_ff9 - 1; i >= 0; i--) {
        if (a == &mUnk_994[i]) {
            break;
        }
    }
    return i;
}

BOOL UnkStruct_0213ec04::func_v3() {
    for (s32 i = 0; i < mUnk_ff9; i++) {
        func_ov000_020a4658((u8 *) &mUnk_994[i]);
    }
    return TRUE;
}

void UnkStruct_0213ec04::func_v12() {}

// non-matching: ldr fp, [pc, #328] and ldr r4, [pc, #336] at +0x34 come before mov r7, sl, add r8, sl, r0 and
// add r6, sl, #1012, not after them; 5 words differ (first +0x34)
BOOL UnkStruct_0213ec04::func_v9() {
    UnkStruct_02039208 a;
    UnkStruct_020391f8 b;
    func_ov000_02099440();
    for (s32 i = 0; i < mUnk_ff9; i++) {
        if (!(mUnk_ff2 & (1 << i))) {
            a = ((UnkStruct_02039208(*)(UnkStruct_02039208 *, Vec3 *)) func_02045bdc)(&mUnk_5c,
                                                                                      (Vec3 *) &mUnk_904[i].mUnk_04);
            a.mUnk_08 = a.mUnk_08 + 0x8000;
            b.mUnk_04 = mUnk_9c.mUnk_04;
            b.mUnk_06 = mUnk_9c.mUnk_06;
            b.mUnk_08 = mUnk_9c.mUnk_08;
            if (i != 0) {
                b.mUnk_06 = mUnk_109e[i];
            } else {
                b.mUnk_06 = b.mUnk_06 + (mUnk_109e[i] >> 1);
            }
            func_ov000_020a04c0(&a, (s32) &b, 1);
            func_02044814(&data_0208b6e8, a.mUnk_04, a.mUnk_08, a.mUnk_0c);
            func_020448e0(&data_0208b6e8, b.mUnk_04, b.mUnk_06, b.mUnk_08);
            mUnk_3f4[i].mUnk_60 = data_0208b6e8;
            mUnk_3f4[i].func_v3((Vec3 *) &mUnk_35c.mUnk_04);
        }
    }
    return TRUE;
}

void UnkStruct_0213ec04::func_ov000_0209ce08() {
    func_ov000_0209ab90(1, 0, 0x18000, mUnk_11e);
    func_02012398(0x70, (Unk02012038 *) &mUnk_5c);
    func_ov023_0213c8f8();
}

void UnkStruct_0213ec04::func_ov000_0209d43c() {
    func_ov000_0209ab90(1, 0, 0x18000, mUnk_11e);
    func_020200d4(mUnk_11e, 10);
    mUnk_2bd = mUnk_3ee;
    func_ov023_0213d0b8();
}

void UnkStruct_0213ec04::func_ov000_0209d84c() {
    Unk02020608 *a = func_02020608(mUnk_11e);
    mUnk_2bd = mUnk_3ee;
    if (a->mUnk_7b9 < 10) {
        a->mUnk_7b9 = a->mUnk_7b9 + 1;
    }
    if (a->mUnk_7b9 > 8) {
        a->mUnk_7b9 = 8;
    }
    func_ov000_0209ab90(a->mUnk_7b9, 0, 0x18000, mUnk_11e);
    func_02012398(0x70, (Unk02012038 *) &mUnk_5c);
    func_ov023_0213d1cc();
}

void UnkStruct_0213ec04::func_ov000_0209d158() {
    func_ov000_0209ab90(1, 0, 0x18000, mUnk_11e);
    func_02012398(0x70, (Unk02012038 *) &mUnk_5c);
    func_ov023_0213c8f8();
}

void UnkStruct_0213ec04::func_ov000_0209d920() {
    if (mUnk_ffb == 0) {
        UnkStruct_02039208 a = ((UnkStruct_02039208(*)(UnkStruct_02039208 *, Vec3 *)) func_02045bdc)(
            &mUnk_5c, (Vec3 *) &mUnk_904[mUnk_ffb].mUnk_04);
        a.mUnk_04 = a.mUnk_04 & data_02085aa4;
        UnkStruct_020986e0 *b = (UnkStruct_020986e0 *) func_ov000_020a0b64(0x42, 5, &a, 0, 0, 0);
        if (b != 0) {
            b->mUnk_5c.mUnk_04 = b->mUnk_5c.mUnk_04 - 0x8000;
        }
    }
    func_ov000_0209ab90(1, 0, 0x18000, mUnk_11e);
    func_02012398(0x70, (Unk02012038 *) &mUnk_5c);
    func_ov023_0213c8f8();
}

void UnkStruct_0213ec04::func_ov000_0209d988() {
    func_ov023_0213c8f8();
}

// non-matching: the second loop has i in r7, e in r6 and d in r8, not r5, r7 and r6; addge, strge and strge at +0x168
// are predicated, not a bge to +0x194; the third loop has mov r6, #1 and sub r4, r8, r1, not mov r7, #1 and sub r4, r6,
// r1; size 0x230 vs 0x234
void UnkStruct_0213ec04::func_ov023_0213c8f8() {
    if (mUnk_ffb == 0) {
        mUnk_2bd = mUnk_3ee;
        func_ov023_0213d1cc();
        return;
    }
    s32 a = 0;
    s32 i;
    s32 b = 0;
    for (i = 0; i < mUnk_ff9; i++) {
        if (i == mUnk_ffb) {
            func_ov000_020a4658((u8 *) &mUnk_994[i]);
            u16 c = 1 << i;
            mUnk_ff0 |= c;
            mUnk_ffc[i].mUnk_04 = data_ov000_020c4ed4[mUnk_3ee];
            mUnk_ffc[i].mUnk_08 = 0x3000;
            mUnk_ff4 |= c;
        } else if (!(mUnk_ff0 & (1 << i))) {
            b++;
            if (i < mUnk_ffb) {
                a++;
            }
        }
    }
    mUnk_d0 = data_ov023_0213eb14[b - 1][mUnk_2bd];
    s32 d = 0;
    for (s32 i = 0; i < mUnk_ff9; i++) {
        s32 e = 1 << i;
        if (!(mUnk_ff0 & e)) {
            d++;
            if (i >= mUnk_ffb) {
                mUnk_ffc[i].mUnk_04 = 0;
                mUnk_ffc[i].mUnk_08 = 0;
            } else if (!(mUnk_ff4 & e)) {
                mUnk_ffc[i].mUnk_04 = 0;
                mUnk_ffc[i].mUnk_08 = ((a - 1 - i) << 10) + 0x3400;
            }
            mUnk_ff4 |= (u16) e;
        }
    }
    s32 f = 0;
    for (s32 i = 0; i < mUnk_ff9; i++) {
        if (!(mUnk_ff0 & (1 << i))) {
            f++;
            mUnk_1068[i] = mUnk_5c.mUnk_08 + ((d - f) << 16);
        }
    }
}

void UnkStruct_0213ec04::func_v39() {
    for (s32 i = 0; i < mUnk_ff9; i++) {
        if ((u16) (mUnk_994[i].mUnk_a0 & 0x80)) {
            mUnk_3bc = 24;
            mUnk_3a8 = 0x1000;
            break;
        }
    }
    if (mUnk_3bc != 0) {
        mUnk_3bc = mUnk_3bc - 1;
        if (mUnk_3bc & 4) {
            mUnk_3a8 = mUnk_3a8 + 0x100;
        } else {
            mUnk_3a8 = mUnk_3a8 - 0x100;
        }
    }
}

BOOL UnkStruct_0213ec04::func_v20() {
    func_ov023_0213d9b0(0);
    for (s32 i = 0; i < mUnk_ff9; i++) {
        s32 a = mUnk_904[i].mUnk_08;
        s32 b = mUnk_904[i].mUnk_04;
        mUnk_994[i].mUnk_14.mUnk_00 = b;
        mUnk_994[i].mUnk_14.mUnk_04 = a + 0x8000;
        func_ov000_020a4714((u8 *) &mUnk_994[i]);
        if (!(mUnk_ff0 & (1 << i))) {
            mUnk_ff2 &= ~(1 << i);
            mUnk_ff2 &= mUnk_ff6;
        }
        if (func_ov023_0213c0b8(i) != 0) {
            mUnk_ff2 |= (u16) (1 << i);
        }
    }
    if (mUnk_ff2 == mUnk_ff6) {
        func_ov000_02099884(mUnk_3e4);
    }
    return TRUE;
}

// non-matching: the vtable stores for a and b are to [sp] and [sp, #16], not [sp, #4] and [sp, #20]; mov fp, r9 at
// +0x50 where str r9, [sp] is, and add r1, sl, #92 in the loop, not add fp, sl, #92 before it with mov r1, fp; size
// 0x1f8 vs 0x200
BOOL UnkStruct_0213ec04::func_v24() {
    UnkStruct_02039208 a;
    UnkStruct_02039208 b;
    mUnk_9c.mUnk_06 = mUnk_9c.mUnk_06 + 0x300;
    func_ov000_020a0a70();
    func_ov000_020a08a4();
    for (s32 i = 0; i < mUnk_ff9; i++) {
        a = mUnk_5c;
        b.mUnk_04 = mUnk_d0;
        b.mUnk_08 = mUnk_d4;
        b.mUnk_0c = mUnk_d8;
        mUnk_5c = ((UnkStruct_02039208(*)(UnkStruct_02039208 *, Vec3 *)) func_02045bdc)(&mUnk_5c,
                                                                                        (Vec3 *) &mUnk_904[i].mUnk_04);
        mUnk_d0 = mUnk_ffc[i].mUnk_04;
        mUnk_d4 = mUnk_ffc[i].mUnk_08;
        mUnk_d8 = 0;
        func_ov000_020a0a70();
        func_ov000_020a08a4();
        mUnk_ffc[i].mUnk_04 = mUnk_d0;
        mUnk_ffc[i].mUnk_08 = mUnk_d4;
        UnkStruct_02039208 c =
            ((UnkStruct_02039208(*)(UnkStruct_02039208 *, Vec3 *)) func_02045b90)(&mUnk_5c, (Vec3 *) &a.mUnk_04);
        mUnk_904[i].mUnk_04 = c.mUnk_04;
        mUnk_904[i].mUnk_08 = c.mUnk_08;
        mUnk_904[i].mUnk_0c = c.mUnk_0c;
        mUnk_d0 = b.mUnk_04;
        mUnk_d4 = b.mUnk_08;
        mUnk_d8 = b.mUnk_0c;
        mUnk_5c = a;
        if (mUnk_ff0 & (1 << i)) {
            mUnk_ff2 &= ~(1 << i);
        }
        if (func_ov023_0213c0b8(i) != 0) {
            mUnk_ff2 |= (u16) (1 << i);
        }
    }
    if (mUnk_ff2 == mUnk_ff6) {
        func_ov000_02099884(mUnk_3e4);
    }
    return TRUE;
}

// non-matching: the vtable stores for a and b are to [sp] and [sp, #16], not [sp, #4] and [sp, #20]; mov fp, r9 at
// +0x50 where str r9, [sp] is, and add r1, sl, #92 in the loop, not add fp, sl, #92 before it with mov r1, fp; size
// 0x1f8 vs 0x200
BOOL UnkStruct_0213ec04::func_v23() {
    UnkStruct_02039208 a;
    UnkStruct_02039208 b;
    mUnk_9c.mUnk_06 = mUnk_9c.mUnk_06 + 0x300;
    func_ov000_020a0a70();
    func_ov000_020a08a4();
    for (s32 i = 0; i < mUnk_ff9; i++) {
        a = mUnk_5c;
        b.mUnk_04 = mUnk_d0;
        b.mUnk_08 = mUnk_d4;
        b.mUnk_0c = mUnk_d8;
        mUnk_5c = ((UnkStruct_02039208(*)(UnkStruct_02039208 *, Vec3 *)) func_02045bdc)(&mUnk_5c,
                                                                                        (Vec3 *) &mUnk_904[i].mUnk_04);
        mUnk_d0 = mUnk_ffc[i].mUnk_04;
        mUnk_d4 = mUnk_ffc[i].mUnk_08;
        mUnk_d8 = 0;
        func_ov000_020a0a70();
        func_ov000_020a08a4();
        mUnk_ffc[i].mUnk_04 = mUnk_d0;
        mUnk_ffc[i].mUnk_08 = mUnk_d4;
        UnkStruct_02039208 c =
            ((UnkStruct_02039208(*)(UnkStruct_02039208 *, Vec3 *)) func_02045b90)(&mUnk_5c, (Vec3 *) &a.mUnk_04);
        mUnk_904[i].mUnk_04 = c.mUnk_04;
        mUnk_904[i].mUnk_08 = c.mUnk_08;
        mUnk_904[i].mUnk_0c = c.mUnk_0c;
        mUnk_d0 = b.mUnk_04;
        mUnk_d4 = b.mUnk_08;
        mUnk_d8 = b.mUnk_0c;
        mUnk_5c = a;
        if (mUnk_ff0 & (1 << i)) {
            mUnk_ff2 &= ~(1 << i);
        }
        if (func_ov023_0213c0b8(i) != 0) {
            mUnk_ff2 |= (u16) (1 << i);
        }
    }
    if (mUnk_ff2 == mUnk_ff6) {
        func_ov000_02099884(mUnk_3e4);
    }
    return TRUE;
}

void UnkStruct_0213ec04::func_ov023_0213d0b8() {
    mUnk_3e4 = 1;
    mUnk_9c.mUnk_06 = data_ov000_020c4ec4[mUnk_2bd] << 14;
    mUnk_d0 = data_ov000_020c4ed4[mUnk_2bd];
    mUnk_d4 = 0x2000;
    mUnk_d8 = 0;
    for (s32 i = 0; i < mUnk_ff9; i++) {
        s32 a = 1 << i;
        if (!(mUnk_ff0 & a)) {
            mUnk_ff0 |= (u16) a;
            func_ov000_020a4658((u8 *) &mUnk_994[i]);
            mUnk_ffc[i].mUnk_04 = mUnk_d0 + data_ov023_0213eb38[i][0];
            mUnk_ffc[i].mUnk_08 = mUnk_d4 + data_ov023_0213eb38[i][1];
        }
    }
    mUnk_24c = 0;
    mUnk_340 = 3;
    func_02012398(0x178, (Unk02012038 *) &mUnk_5c);
    mUnk_5c.mUnk_0c = 0x180000;
}

void UnkStruct_0213ec04::func_ov023_0213d1cc() {
    mUnk_3e4 = 1;
    mUnk_5c.mUnk_0c = 0x180000;
    mUnk_340 = 2;
    mUnk_d0 = data_ov000_020c4ed4[mUnk_2bd] / 2;
    mUnk_d4 = 0x3000;
    mUnk_d8 = 0;
    for (s32 i = 0; i < mUnk_ff9; i++) {
        s32 a = 1 << i;
        if (!(mUnk_ff0 & a)) {
            mUnk_ff0 |= (u16) a;
            func_ov000_020a4658((u8 *) &mUnk_994[i]);
            mUnk_ffc[i].mUnk_04 = mUnk_d0 + data_ov023_0213eb38[i][0];
            mUnk_ffc[i].mUnk_08 = mUnk_d4 + data_ov023_0213eb38[i][1];
        }
    }
}
