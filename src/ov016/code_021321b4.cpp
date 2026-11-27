#include "ov016/code_021321b4.h"

inline UnkStruct_02039208::UnkStruct_02039208() {
}

BOOL UnkStruct_02133a9c::func_ov016_021321b4() {
    if (mUnk_2bd != 0) {
        mUnk_93e += data_ov016_021336f0[mUnk_984];
        s16 v = mUnk_93e;
        if (data_ov016_021336ec[1] <= v || v <= data_ov016_021336ec[0]) {
            mUnk_93e = data_ov016_021336ec[mUnk_984];
            return 1;
        }
        return 0;
    }
    mUnk_93e += data_ov016_021336f8[mUnk_984];
    s16 v = mUnk_93e;
    if (data_ov016_021336f4[0] <= v || v <= data_ov016_021336f4[1]) {
        mUnk_93e = data_ov016_021336f4[mUnk_984];
        return 1;
    }
    return 0;
}

void UnkStruct_02133a9c::func_ov016_021322a0() {
    mUnk_972++;
    if (mUnk_972 & 0x100) {
        mUnk_d0 = 0x400;
    } else {
        mUnk_d0 = -0x400;
    }
    UnkStruct_02039208 v;
    v.mUnk_04 = mUnk_5c.mUnk_04;
    v.mUnk_08 = mUnk_5c.mUnk_08;
    v.mUnk_0c = mUnk_5c.mUnk_0c;
    v.mUnk_08 = mUnk_88c.mUnk_08 - 0x8000;
    mUnk_948 = func_02022824(mUnk_948, 0x1f, v, 0, 0, 0, 0);
}

void UnkStruct_02133a9c::func_ov016_0213233c() {
    UnkStruct_02039208 v;
    v.mUnk_04 = mUnk_5c.mUnk_04;
    v.mUnk_08 = mUnk_5c.mUnk_08;
    v.mUnk_0c = mUnk_5c.mUnk_0c;
    v.mUnk_08 = mUnk_88c.mUnk_08 - 0x8000;
    mUnk_940 = func_02022824(mUnk_940, 0x20, v, 0, 0, 0, 0);
    mUnk_944 = func_02022824(mUnk_944, 0x21, v, 0, 0, 0, 0);
}

void UnkStruct_02133a9c::func_ov016_021323d0() {
    UnkStruct_02039208 v;
    v.mUnk_04 = mUnk_5c.mUnk_04;
    v.mUnk_08 = mUnk_5c.mUnk_08;
    v.mUnk_0c = mUnk_5c.mUnk_0c;
    v.mUnk_08 = mUnk_88c.mUnk_08 - 0x8000;
    func_02022134(0x11, v);
    func_02022134(0x12, v);
    s32 t = mUnk_88c.mUnk_08 - 0x8000;
    v.mUnk_08 = t;
    s32 w = t;
    func_020220d8(0x13, v, &w);
}

// non-matching: `add r0, sp, #32` at +0x34 and `add r0, sp, #48` at +0x6c with `str r1, [sp, #60]` and `ldr r1, [sp, #56]`,
// not `add r0, sp, #48` at +0x34 and `add r0, sp, #32` at +0x6c with
// `str r1, [sp, #44]` and `ldr r1, [sp, #40]`; 36 words differ
BOOL UnkStruct_02133a9c::func_ov016_02132454() {
    Unk02020608 *p = ((UnkStruct_020986e0 *) this)->func_ov000_020a069c(0, 0);
    UnkStruct_02039208 a;
    UnkStruct_02039208 *s = &p->mUnk_5c;
    a.mUnk_04 = s->mUnk_04;
    a.mUnk_08 = s->mUnk_08;
    a.mUnk_0c = s->mUnk_0c;
    UnkStruct_02039208 b;
    UnkStruct_02039208 *t = &p->mUnk_8c;
    b.mUnk_04 = t->mUnk_04;
    b.mUnk_08 = t->mUnk_08;
    b.mUnk_0c = t->mUnk_0c;
    UnkStruct_02039208 d = ((UnkStruct_02039208 (*)(UnkStruct_02039208 *, Vec3 *)) func_02045bdc)(&a, (Vec3 *) &b.mUnk_04);
    UnkStruct_02039208 c = ((UnkStruct_02039208 (*)(UnkStruct_02039208 *, Vec3 *)) func_02045b90)(&d, (Vec3 *) &mUnk_8fc.mUnk_04);
    c.mUnk_0c = 0;
    u8 r = func_ov000_0209acd4(this, &mUnk_5c);
    if (mUnk_2bd == r) {
        if (mUnk_2bd != 0) {
            mUnk_974 = func_02043b6c(c.mUnk_04, -c.mUnk_08) + 0xc000;
        } else {
            mUnk_974 = func_02043b6c(c.mUnk_04, -c.mUnk_08) - 0x4000;
        }
        return 1;
    }
    return 0;
}

void UnkStruct_02133a9c::func_ov016_02132578() {
    if (mUnk_962 != 0) {
        return;
    }
    func_ov000_020a46bc((UnkStruct_020a4820 *) mUnk_120);
    func_ov000_020a46bc(&mUnk_56c);
    func_ov000_020a46bc(&mUnk_61c);
    func_ov000_020a46bc(&mUnk_6cc);
    func_ov000_020a46bc(&mUnk_77c);
    mUnk_962 = 1;
}

void UnkStruct_02133a9c::func_ov016_021325e8() {
    if (mUnk_962 == 0) {
        return;
    }
    func_ov000_020a4658(mUnk_120);
    func_ov000_020a4658((u8 *) &mUnk_56c);
    func_ov000_020a4658((u8 *) &mUnk_61c);
    func_ov000_020a4658((u8 *) &mUnk_6cc);
    func_ov000_020a4658((u8 *) &mUnk_77c);
    mUnk_962 = 0;
}

static inline BOOL func_ov016_02132960_inline(s32 a, s32 b) {
    return a == b;
}

void UnkStruct_02133a9c::func_ov016_02132658() {
    mUnk_82c[0].mUnk_00 = mUnk_8ec.mUnk_04 - mUnk_5c.mUnk_04;
    mUnk_82c[0].mUnk_04 = mUnk_8ec.mUnk_08 - mUnk_5c.mUnk_08 - 0x2000;
    ((UnkStruct_020a4820 *) mUnk_120)->mUnk_14.mUnk_00 = mUnk_82c[0].mUnk_00;
    ((UnkStruct_020a4820 *) mUnk_120)->mUnk_14.mUnk_04 = mUnk_82c[0].mUnk_04;
    ((UnkStruct_020a4820 *) mUnk_120)->mUnk_14.mUnk_08 = mUnk_82c[0].mUnk_08;
    ((UnkStruct_020a4820 *) mUnk_120)->mUnk_14.mUnk_0c = mUnk_82c[0].mUnk_0c;
    mUnk_82c[1].mUnk_00 = mUnk_8ac.mUnk_04 - mUnk_5c.mUnk_04;
    mUnk_82c[1].mUnk_04 = mUnk_8ac.mUnk_08 - mUnk_5c.mUnk_08;
    mUnk_56c.mUnk_14.mUnk_00 = mUnk_82c[1].mUnk_00;
    mUnk_56c.mUnk_14.mUnk_04 = mUnk_82c[1].mUnk_04;
    mUnk_56c.mUnk_14.mUnk_08 = mUnk_82c[1].mUnk_08;
    mUnk_56c.mUnk_14.mUnk_0c = mUnk_82c[1].mUnk_0c;
    mUnk_82c[2].mUnk_00 = mUnk_8bc.mUnk_04 - mUnk_5c.mUnk_04;
    mUnk_82c[2].mUnk_04 = mUnk_8bc.mUnk_08 - mUnk_5c.mUnk_08;
    mUnk_61c.mUnk_14.mUnk_00 = mUnk_82c[2].mUnk_00;
    mUnk_61c.mUnk_14.mUnk_04 = mUnk_82c[2].mUnk_04;
    mUnk_61c.mUnk_14.mUnk_08 = mUnk_82c[2].mUnk_08;
    mUnk_61c.mUnk_14.mUnk_0c = mUnk_82c[2].mUnk_0c;
    mUnk_82c[3].mUnk_00 = mUnk_8cc.mUnk_04 - mUnk_5c.mUnk_04;
    mUnk_82c[3].mUnk_04 = mUnk_8cc.mUnk_08 - mUnk_5c.mUnk_08;
    mUnk_6cc.mUnk_14.mUnk_00 = mUnk_82c[3].mUnk_00;
    mUnk_6cc.mUnk_14.mUnk_04 = mUnk_82c[3].mUnk_04;
    mUnk_6cc.mUnk_14.mUnk_08 = mUnk_82c[3].mUnk_08;
    mUnk_6cc.mUnk_14.mUnk_0c = mUnk_82c[3].mUnk_0c;
    mUnk_82c[4].mUnk_00 = mUnk_8dc.mUnk_04 - mUnk_5c.mUnk_04;
    mUnk_82c[4].mUnk_04 = mUnk_8dc.mUnk_08 - mUnk_5c.mUnk_08;
    mUnk_77c.mUnk_14.mUnk_00 = mUnk_82c[4].mUnk_00;
    mUnk_77c.mUnk_14.mUnk_04 = mUnk_82c[4].mUnk_04;
    mUnk_77c.mUnk_14.mUnk_08 = mUnk_82c[4].mUnk_08;
    mUnk_77c.mUnk_14.mUnk_0c = mUnk_82c[4].mUnk_0c;
}

s32 UnkStruct_02133a9c::func_ov016_021327a0() {
    u16 v = mUnk_952;
    s32 r = 0;
    if (v >= 100) {
        r = 2;
        return r;
    }
    if (v >= 50) {
        r = 1;
    }
    return r;
}

void UnkStruct_02133a9c::func_ov016_021327c4() {
    func_ov016_02133544(&data_ov016_02133bd8);
    u8 i = func_ov000_0209acd4(this, &mUnk_5c);
    UnkStruct_020391e8 v(0);
    v.mUnk_04 = data_ov016_02133724[i];
    v.mUnk_08 = 0x2000;
    ((UnkStruct_0209a0f4 *) func_02020608(data_02085a7c))->func_v27(&v);
    mUnk_d0 = data_ov016_0213371c[i ^ 1];
    func_02012398(0x1ae, (Unk02012038 *) &mUnk_5c);
    s32 n = func_ov016_021327a0();
    mUnk_952 += 0x32;
    if (func_ov016_021333d4(0) == 0) {
        s32 d = mUnk_8ec.mUnk_08 - mUnk_5c.mUnk_08;
        if (d < 0) {
            d = -d;
        }
        ((UnkStruct_020986e0 *) this)->func_ov000_0209ab90(data_ov016_02133774[n], 0, d + 0x18000, mUnk_11e);
    } else {
        func_02012398(0x70, (Unk02012038 *) &mUnk_5c);
    }
}

void UnkStruct_02133a9c::func_ov016_021328dc() {
}

void UnkStruct_02133a9c::func_ov016_021328e0() {
}

void UnkStruct_02133a9c::func_ov016_021328e4() {
}

void UnkStruct_02133a9c::func_ov016_021328e8() {
    if (mUnk_95e != 0) {
        return;
    }
    mUnk_4b8 = 1;
    mUnk_95c = 0;
    mUnk_95e = 5;
    mUnk_95a = 1;
    func_02012398(0x1ae, (Unk02012038 *) &mUnk_5c);
    mUnk_952 += 10;
    if (func_ov016_021333d4(1) != 0) {
        func_02012398(0x70, (Unk02012038 *) &mUnk_5c);
    }
}

// non-matching: `ldr r2, [r4, #100]` before `ldr r3, [r4, #96]` with `add r2, r2, #311296`, `str r3, [sp, #24]` and `str r2, [sp, #28]`,
// not `ldr r3, [r4, #100]` first with `add r3, r3, #311296`,
// `str r2, [sp, #24]` and `str r3, [sp, #28]`; 5 words differ
void UnkStruct_02133a9c::func_ov016_02132960() {
    if (func_ov016_02132960_inline((s32) mUnk_90c, (s32) &data_ov016_02133c10)) {
        return;
    }
    Unk02020608 *p = func_02020608(data_02085a7c);
    UnkStruct_02039208 v;
    UnkStruct_02039208 *t = &p->mUnk_5c;
    v.mUnk_04 = t->mUnk_04;
    v.mUnk_08 = t->mUnk_08;
    v.mUnk_0c = t->mUnk_0c;
    s8 s = p->mUnk_7ac;
    if (func_ov016_02132960_inline(s, 3)) {
        func_02012398(0x1af, (Unk02012038 *) &mUnk_5c);
        func_02012398(0x14d, (Unk02012038 *) &v);
        UnkStruct_02039208 w;
        w.mUnk_04 = mUnk_5c.mUnk_04;
        w.mUnk_08 = mUnk_5c.mUnk_08;
        w.mUnk_0c = mUnk_5c.mUnk_0c;
        s32 y = mUnk_5c.mUnk_08;
        s32 z = mUnk_5c.mUnk_0c;
        s32 x = mUnk_5c.mUnk_04;
        w.mUnk_04 = x;
        w.mUnk_08 = y + 0x4c000;
        w.mUnk_0c = z;
        func_02022134(0x16, w);
        func_02022134(0x17, w);
        func_02022134(0x18, w);
        func_02022134(0x19, w);
        func_02022134(0x1a, w);
        mUnk_981 = mUnk_11e;
        func_020200d4(mUnk_11e, 10);
        s32 d = mUnk_8ec.mUnk_08 - mUnk_5c.mUnk_08;
        if (d < 0) {
            d = -d;
        }
        ((UnkStruct_020986e0 *) this)->func_ov000_0209ab90(6, 0, d + 0x18000, mUnk_11e);
        func_ov016_02133544(&data_ov016_02133bc0);
        return;
    }
    if (func_ov016_02132960_inline(s, 4) || func_ov016_02132960_inline(s, 0)) {
        {
            UnkStruct_02039208 q;
            q.mUnk_04 = v.mUnk_04;
            q.mUnk_08 = v.mUnk_08;
            q.mUnk_0c = v.mUnk_0c + 0x40000;
            func_02022b64(0xe2, &q);
        }
        func_02012398(0x1b2, (Unk02012038 *) &mUnk_5c);
    } else {
        {
            UnkStruct_02039208 q;
            q.mUnk_04 = v.mUnk_04;
            q.mUnk_08 = v.mUnk_08;
            q.mUnk_0c = v.mUnk_0c + 0x40000;
            func_02022b64(0xe1, &q);
        }
        func_02012398(0x1b2, (Unk02012038 *) &mUnk_5c);
    }
    if (mUnk_979 != 0) {
        mUnk_952 = 0x96;
    } else {
        mUnk_952 += 0x4b;
    }
    if (mUnk_952 >= 0x96) {
        func_ov016_02133544(&data_ov016_02133bc8);
        s32 d = mUnk_8ec.mUnk_08 - mUnk_5c.mUnk_08;
        if (d < 0) {
            d = -d;
        }
        ((UnkStruct_020986e0 *) this)->func_ov000_0209ab90(6, 0, d + 0x18000, mUnk_11e);
        mUnk_4b8 = 1;
        mUnk_95a = 0;
        mUnk_95c = 0;
        mUnk_95e = 0x10;
        func_ov016_021325e8();
    } else {
        mUnk_981 = mUnk_11e;
        Unk02020608 *r = func_02020608(mUnk_981);
        mUnk_928 = r->mUnk_cc.mUnk_08;
        mUnk_92c = v.mUnk_08;
        ((UnkStruct_0209a0f4 *) r)->func_v45(1);
        func_ov016_02133544(&data_ov016_02133c10);
        mUnk_4b8 = 1;
        mUnk_95a = 0;
        mUnk_95c = 0;
        mUnk_95e = 0x10;
        func_ov016_021325e8();
        s32 d = mUnk_8ec.mUnk_08 - mUnk_5c.mUnk_08;
        if (d < 0) {
            d = -d;
        }
        ((UnkStruct_020986e0 *) this)->func_ov000_0209ab90(5, 0, d + 0x18000, mUnk_11e);
    }
    mUnk_978++;
}

void UnkStruct_02133a9c::func_ov016_02132cf4() {
}

void UnkStruct_02133a9c::func_ov016_02132cf8() {
}

// non-matching: `ldr r2, [r5, #100]` before `ldr r3, [r5, #96]` with `str r3, [sp, #12]` and `str r2, [sp, #16]`,
// not `ldr r3, [r5, #100]` first with `str r2, [sp, #12]` and `str r3, [sp, #16]`;
// the copy loads r3, r2, r1 with `str r1, [sp, #52]` before the stores to [sp, #56], not ip, r3, r2 with `str r1, [sp, #52]` after them; 19 words differ
void UnkStruct_02133a9c::func_ov016_02132cfc() {
    if (mUnk_977 == 1) {
        mUnk_977 = 0;
        mUnk_981 = mUnk_11e;
        s32 d = mUnk_8ec.mUnk_08 - mUnk_5c.mUnk_08;
        if (d < 0) {
            d = -d;
        }
        ((UnkStruct_020986e0 *) this)->func_ov000_0209ab90(6, 0, d + 0x18000, mUnk_11e);
        func_ov016_02133544(&data_ov016_02133bc0);
        func_020200d4(mUnk_11e, 10);
        func_02012398(0x1af, (Unk02012038 *) &mUnk_5c);
        UnkStruct_02039208 w;
        w.mUnk_04 = mUnk_5c.mUnk_04;
        w.mUnk_08 = mUnk_5c.mUnk_08;
        w.mUnk_0c = mUnk_5c.mUnk_0c;
        s32 y = mUnk_5c.mUnk_08;
        s32 z = mUnk_5c.mUnk_0c;
        s32 x = mUnk_5c.mUnk_04;
        w.mUnk_04 = x;
        w.mUnk_08 = y + 0x4c000;
        w.mUnk_0c = z;
        func_02022134(0x16, w);
        func_02022134(0x17, w);
        func_02022134(0x18, w);
        func_02022134(0x19, w);
        func_02022134(0x1a, w);
    } else if (mUnk_977 == 2) {
        mUnk_977 = 0;
        func_ov016_02133544(&data_ov016_02133bd8);
        u8 i = func_ov000_0209acd4(this, &mUnk_5c);
        UnkStruct_02039208 v;
        s32 e = mUnk_8ec.mUnk_08 - 0x10000;
        v.mUnk_04 = mUnk_8ec.mUnk_04 + data_ov016_02133734[i];
        v.mUnk_08 = e;
        v.mUnk_0c = 0x200000;
        func_02022134(0xe, v);
        func_02022134(0xf, v);
        func_02022134(0x10, v);
        UnkStruct_020391e8 w(0);
        w.mUnk_04 = data_ov016_02133724[i];
        w.mUnk_08 = 0x2000;
        ((UnkStruct_0209a0f4 *) func_02020608(data_02085a7c))->func_v27(&w);
        mUnk_d0 = data_ov016_0213371c[i ^ 1];
    } else {
        Unk02020608 *p = func_02020608(mUnk_97d);
        UnkStruct_02039208 v;
        UnkStruct_02039208 *t = &p->mUnk_5c;
        s32 v1 = t->mUnk_04;
        s32 v2 = t->mUnk_08;
        s32 v3 = t->mUnk_0c;
        v.mUnk_04 = v1;
        v.mUnk_08 = v2;
        v.mUnk_0c = v3;
        v.mUnk_04 = v1;
        v.mUnk_08 = v2;
        v.mUnk_0c = v3;
        if (func_ov016_02132960_inline((s32) mUnk_90c, (s32) &data_ov016_02133c40) && mUnk_960 != 0) {
            ((UnkStruct_0209a0f4 *) p)->func_v46();
            ((UnkStruct_0209a0f4 *) p)->func_v20(p->mUnk_6bc->mUnk_20 + 0x580, 0, 1, 1, 0);
            s32 x = p->mUnk_b4 >> 2;
            s32 y = x < 0 ? -x : x;
            if (y < 0x2000) {
                if (v.mUnk_04 < mUnk_5c.mUnk_04) {
                    x = -0x2000;
                } else {
                    x = 0x2000;
                }
            }
            p->mUnk_b4 = x;
            p->mUnk_cc.mUnk_04 = x;
            s32 c = v.mUnk_0c;
            s32 b = v.mUnk_08;
            s32 a = v.mUnk_04;
            p->mUnk_5c.mUnk_04 = a;
            p->mUnk_5c.mUnk_08 = b;
            p->mUnk_5c.mUnk_0c = c;
            return;
        }
        s32 n = func_ov016_021327a0();
        if (mUnk_978 != 0) {
            mUnk_952 = 0x96;
        } else {
            mUnk_952 += 0x32;
        }
        if (func_ov016_021333d4(0) == 0) {
            s32 d = mUnk_8ec.mUnk_08 - mUnk_5c.mUnk_08;
            if (d < 0) {
                d = -d;
            }
            ((UnkStruct_020986e0 *) this)->func_ov000_0209ab90(data_ov016_02133774[n], 0, d + 0x18000, mUnk_11e);
        }
        mUnk_979++;
    }
}

void UnkStruct_02133a9c::func_ov016_021330a8(Unk02099b6c *a, Unk02020608 *b) {
    if (a == (Unk02099b6c *) mUnk_120) {
        mUnk_34c = 0x6e;
        if (mUnk_960 != 0) {
            mUnk_34c = -1;
        }
        s8 s = b->mUnk_7ac;
        if (func_ov016_02132960_inline(s, 3)) {
            mUnk_11e = b->mUnk_11e;
            ((UnkStruct_020986e0 *) this)->func_ov000_0209cfc4((UnkStruct_020986e0 *) b);
            if (((UnkStruct_0209a0f4 *) this)->func_ov000_0209a80c(a, 0x480, 1, 1) != 0) {
                mUnk_977 = 1;
            } else {
                mUnk_977 = 2;
            }
            return;
        }
        u32 f = 0;
        if (func_ov016_02132960_inline(s, 4)) {
            if ((b->mUnk_778 & 0x800000) != 0) {
                f = 1;
            }
            mUnk_34c = -1;
        }
        s32 r = ((UnkStruct_0209a0f4 *) this)->func_ov000_0209a80c(a, 0x480, 1, 1);
        if (r != 0) {
            if (r != 2) {
                if (f != 0) {
                    UnkStruct_02039208 v;
                    UnkStruct_02039208 *t = &b->mUnk_5c;
                    v.mUnk_04 = t->mUnk_04;
                    v.mUnk_08 = t->mUnk_08;
                    v.mUnk_0c = t->mUnk_0c;
                    {
                        UnkStruct_02039208 q;
                        q.mUnk_04 = v.mUnk_04;
                        q.mUnk_08 = v.mUnk_08;
                        q.mUnk_0c = v.mUnk_0c + 0x40000;
                        func_02022b64(0xe2, &q);
                    }
                    func_02012398(0x6e, (Unk02012038 *) &mUnk_5c);
                }
                ((UnkStruct_020986e0 *) this)->func_ov000_0209cfc4((UnkStruct_020986e0 *) b);
                mUnk_97d = b->mUnk_11e;
            } else {
                func_02012398(0x149, (Unk02012038 *) &mUnk_5c);
            }
        } else {
            func_ov016_021332a4(b);
        }
    } else {
        if (func_ov016_02132960_inline(b->mUnk_7ac, 3)) {
            ((UnkStruct_020986e0 *) this)->func_ov000_0209cfc4((UnkStruct_020986e0 *) b);
            mUnk_977 = 2;
        } else {
            func_ov016_021332a4(b);
        }
    }
}

void UnkStruct_02133a9c::func_ov016_021332a4(Unk02020608 *b) {
    if (func_ov011_0212bba4((UnkStruct_020986e0 *) b) == 1) {
        if (mUnk_970 != 0) {
            return;
        }
        u8 i = func_ov000_0209acd4(this, &mUnk_5c);
        UnkStruct_020391e8 v(0);
        v.mUnk_04 = data_ov016_02133724[i];
        v.mUnk_08 = 0x2000;
        ((UnkStruct_0209a0f4 *) b)->func_v27(&v);
        mUnk_970 = 10;
        UnkStruct_02039208 w;
        UnkStruct_02039208 *s = &b->mUnk_5c;
        w.mUnk_04 = s->mUnk_04;
        w.mUnk_08 = s->mUnk_08;
        w.mUnk_0c = s->mUnk_0c;
        w.mUnk_04 = w.mUnk_04 + data_ov016_0213373c[i];
        w.mUnk_08 = w.mUnk_08 + 0x8000;
        w.mUnk_0c = 0x200000;
        func_02022b64(0x56, &w);
        func_02022b64(0x57, &w);
    } else {
        ((UnkStruct_0209a0f4 *) b)->func_v25((UnkStruct_0209a0f4 *) this, 0, 0x4000, 0);
    }
}

void UnkStruct_02133a9c::func_ov016_021333d0() {
}

BOOL UnkStruct_02133a9c::func_ov016_021333d4(s32 a) {
    if (mUnk_952 >= 0x96) {
        func_ov016_02133544(&data_ov016_02133bc8);
        s32 d = mUnk_8ec.mUnk_08 - mUnk_5c.mUnk_08;
        if (d < 0) {
            d = -d;
        }
        ((UnkStruct_020986e0 *) this)->func_ov000_0209ab90(6, 0, d + 0x18000, mUnk_11e);
        mUnk_4b8 = 1;
        mUnk_95a = 0;
        mUnk_95c = 0;
        mUnk_95e = 0x10;
        func_ov016_021325e8();
        return 1;
    }
    if (a == 0) {
        func_ov016_02133544(&data_ov016_02133c08);
        mUnk_4b8 = 1;
        mUnk_95a = 0;
        mUnk_95c = 0;
        mUnk_95e = 0x20;
        func_ov016_021325e8();
    }
    return 0;
}

void UnkStruct_02133a9c::func_ov016_021334a8() {
    if (mUnk_95c != 0) {
        return;
    }
    if (mUnk_95e <= 1) {
        return;
    }
    mUnk_95a = (mUnk_95a + 1) & 1;
    if (mUnk_95a == 0) {
        mUnk_4b8 = 1;
    } else {
        mUnk_4b8 = 0;
    }
    mUnk_95c = 8;
}

void UnkStruct_02133a9c::func_ov016_021334fc() {
    if (mUnk_90c == 0) {
        func_ov016_02133544(&data_ov016_02133bd0);
    }
    (this->*(*mUnk_90c))();
}

BOOL UnkStruct_02133a9c::func_ov016_02133544(Unk02133a9cFn *a) {
    if (mUnk_90c != a) {
        if (mUnk_90c != 0) {
            mUnk_985 = -1;
            (this->*(*mUnk_90c))();
        }
        mUnk_90c = a;
        mUnk_985 = 0;
        (this->*(*mUnk_90c))();
    }
    return 1;
}

BOOL func_ov016_021335d0() {
    func_02009c64(0x5d1, 0);
    func_02009c64(0x5d2, 0);
    func_02009c64(0x550, 0);
    func_02009c64(0x54f, 0);
    func_02009c64(0x5d0, 0);
    func_ov040_021462c8();
    return 1;
}

// non-matching: four `ldr r0, [pc]` and `add r0, r4, r0` pairs at +0x8c, +0x98, +0xa4 and +0xb0 follow the stores through r1 (`str r1, [r4, #2188]`),
// not present, with the stores through r0;
// size 0xe8 vs 0xb8
UnkStruct_02133a9c *func_ov016_02133630() {
    return new UnkStruct_02133a9c();
}
