#include "ov000/code_0209c590.h"

inline UnkStruct_02039208::UnkStruct_02039208() {
}

void UnkStruct_020986e0::func_ov000_0209da90(s32 a) {
    if ((u8) (data_ov000_020ca850 & 0xa6) == 0) {
        mUnk_2bf = 0;
    }
    func_ov000_020a10f0(this, a);
}

BOOL UnkStruct_020986e0::func_ov000_0209da58() {
    if (func_ov000_020a0c48(this) == 0) {
        return FALSE;
    }
    return func_v21() == 0;
}

void func_ov000_0209da0c(void) {
    u16 i = 0;
    do {
        data_ov000_020ca4cc[i].mUnk_00 = 0;
        data_ov000_020ca4cc[i].mUnk_04 = 0;
        data_ov000_020ca4cc[i].mUnk_08 = 0;
        i++;
    } while (i < 32);
}

void func_ov000_0209da00(void) {
    func_ov000_0209da0c();
}

void UnkStruct_020986e0::func_ov000_0209d9fc() {
}

void UnkStruct_020986e0::func_ov000_0209d988() {
    func_ov000_020a4658(&mUnk_120);
    mUnk_e4 = -0x4000;
    func_02012398(0x70, (Unk02012038 *) &mUnk_5c);
    mUnk_2bd = mUnk_3e2;
    func_ov000_0209c9d0(data_ov000_020c4ed4[mUnk_2bd], 0x3000, -0x300, 0);
}

void UnkStruct_020986e0::func_ov000_0209d920() {
    mUnk_2bd = mUnk_3ee;
    func_ov000_020a4658(&mUnk_120);
    mUnk_e4 = -0x4000;
    func_ov000_0209c9d0(data_ov000_020c4ed4[mUnk_2bd], 0x3000, -0x300, 0);
}

void UnkStruct_020986e0::func_ov000_0209d84c() {
    mUnk_2bd = mUnk_3ee;
    func_ov000_020a4658(&mUnk_120);
    func_ov000_0209d694();
    if (mUnk_3de == 0) {
        func_ov000_0209ab90(1, 0, 0x18000, mUnk_11e);
    } else if (mUnk_3de == 1) {
        func_ov000_0209ab90(4, 0, 0x18000, mUnk_11e);
    }
    func_02012398(0x70, (Unk02012038 *) &mUnk_5c);
    mUnk_e4 = -0x4000;
    func_ov000_0209c9d0(data_ov000_020c4ed4[mUnk_2bd], 0x3000, -0x300, 0);
}

BOOL UnkStruct_020986e0::func_ov000_0209d7e0(UnkStruct_020986e0 *a) {
    if (mUnk_2c6 & 0x100) {
        return FALSE;
    }
    s32 d = (mUnk_5c.mUnk_04 + mUnk_8c.mUnk_04.x) - (a->mUnk_5c.mUnk_04 + a->mUnk_8c.mUnk_04.x);
    mUnk_11e = a->mUnk_11e;
    mUnk_3ee = (u32) (d & 0x80000000) >> 31;
    mUnk_3b4 |= 0x200;
    return TRUE;
}

BOOL UnkStruct_020986e0::func_ov000_0209d774(UnkStruct_020986e0 *a) {
    if (mUnk_2c6 & 0x200) {
        return FALSE;
    }
    s32 d = (mUnk_5c.mUnk_04 + mUnk_8c.mUnk_04.x) - (a->mUnk_5c.mUnk_04 + a->mUnk_8c.mUnk_04.x);
    mUnk_11e = a->mUnk_11e;
    mUnk_3ee = (u32) (d & 0x80000000) >> 31;
    mUnk_3b4 |= 0x1000;
    return TRUE;
}

BOOL UnkStruct_020986e0::func_ov000_0209d708(UnkStruct_020986e0 *a) {
    if (!(mUnk_2c6 & 0x800)) {
        return FALSE;
    }
    s32 d = (mUnk_5c.mUnk_04 + mUnk_8c.mUnk_04.x) - (a->mUnk_5c.mUnk_04 + a->mUnk_8c.mUnk_04.x);
    mUnk_11e = a->mUnk_11e;
    mUnk_3ee = (u32) (d & 0x80000000) >> 31;
    mUnk_3b4 |= 0x10000;
    return TRUE;
}

void UnkStruct_020986e0::func_ov000_0209d694() {
    UnkStruct_02039208 v = ((UnkStruct_02039208 (*)(UnkStruct_02039208 *, Vec3 *)) func_02045bdc)(&mUnk_5c, &mUnk_8c.mUnk_04);
    v.mUnk_04 &= data_02085aa4;
    UnkStruct_020986e0 *p = (UnkStruct_020986e0 *) func_ov000_020a0b64(0x42, 5, &v, 0, 0, 0);
    if (p != NULL) {
        p->mUnk_5c.mUnk_04 -= 0x8000;
    }
}

void UnkStruct_020986e0::func_ov000_0209d568() {
    Unk02020608 *p = func_02020608(mUnk_11e);
    if (p->mUnk_7b9 < 10) {
        p->mUnk_7b9++;
    }
    if (p->mUnk_7b9 > 8) {
        p->mUnk_7b9 = 8;
    }
    s32 r = p->mUnk_7b9;
    if (mUnk_3de == 0) {
        func_ov000_0209ab90(r, 0, 0x18000, mUnk_11e);
    } else if (mUnk_3de == 1) {
        func_ov000_0209aa04(r, 0, 0x18000, mUnk_11e);
    }
    mUnk_2bd = mUnk_3ee;
    func_ov000_020a4658(&mUnk_120);
    if (p->mUnk_7b9 < 8) {
        func_02012398(r + 0x70, (Unk02012038 *) &mUnk_5c);
    } else {
        func_02012398(0x77, (Unk02012038 *) &mUnk_5c);
    }
    mUnk_e4 = -0x4000;
    func_ov000_0209c9d0(data_ov000_020c4ed4[mUnk_2bd], 0x3000, -0x300, 0);
}

void UnkStruct_020986e0::func_ov000_0209d43c() {
    Unk02020608 *p = func_02020608(mUnk_11e);
    if (p->mUnk_7ba < 10) {
        p->mUnk_7ba++;
    }
    if (p->mUnk_7ba > 8) {
        p->mUnk_7ba = 8;
    }
    s32 r = p->mUnk_7ba;
    if (mUnk_3de == 0) {
        func_ov000_0209ab90(r, 0, 0x18000, mUnk_11e);
    } else if (mUnk_3de == 1) {
        func_ov000_0209aa04(r, 0, 0x18000, mUnk_11e);
    }
    mUnk_2bd = mUnk_3ee;
    func_ov000_020a4658(&mUnk_120);
    if (p->mUnk_7ba < 8) {
        func_02012398(r + 0x70, (Unk02012038 *) &mUnk_5c);
    } else {
        func_02012398(0x77, (Unk02012038 *) &mUnk_5c);
    }
    mUnk_e4 = -0x4000;
    func_ov000_0209c9d0(data_ov000_020c4ed4[mUnk_2bd], 0x3000, -0x300, 0);
}

BOOL UnkStruct_020986e0::func_ov000_0209d3d0(UnkStruct_020986e0 *a) {
    if (mUnk_2c6 & 0x80) {
        return FALSE;
    }
    s32 d = (mUnk_5c.mUnk_04 + mUnk_8c.mUnk_04.x) - (a->mUnk_5c.mUnk_04 + a->mUnk_8c.mUnk_04.x);
    mUnk_11e = a->mUnk_11e;
    mUnk_3ee = (u32) (d & 0x80000000) >> 31;
    mUnk_3b4 |= 0x400;
    return TRUE;
}

void UnkStruct_020986e0::func_ov000_0209d2a0() {
    Unk02020608 *p = func_02020608(mUnk_11e);
    if (mUnk_3de == 0) {
        func_ov000_0209ab90(1, 0, 0x18000, mUnk_11e);
    } else if (mUnk_3de == 1) {
        func_ov000_0209ab90(4, 0, 0x18000, mUnk_11e);
    }
    func_020200d4(mUnk_11e, 10);
    func_ov000_020a4658(&mUnk_120);
    mUnk_2bd = mUnk_3ee;
    s32 d = (p->mUnk_cc.mUnk_04 - mUnk_d0) + (data_ov000_020c4ec4[mUnk_2bd] << 12);
    if (d > 0x6000) {
        d = 0x6000;
    } else if (d < -0x6000) {
        d = -0x6000;
    }
    {
    s32 e = mUnk_390.mUnk_08;
    s32 f = mUnk_390.mUnk_04;
    UnkStruct_02039208 v;
    v.mUnk_04 = f;
    v.mUnk_08 = e;
    v.mUnk_0c = 0x200000;
    func_02022b64(0x86, &v);
    }
    func_ov000_0209c994(d, 0x3000, -0x300);
}

BOOL UnkStruct_020986e0::func_ov000_0209d240(UnkStruct_020986e0 *a) {
    if (mUnk_2c6 & 0x40) {
        return FALSE;
    }
    s32 d = (mUnk_5c.mUnk_04 + mUnk_8c.mUnk_04.x) - (a->mUnk_5c.mUnk_04 + a->mUnk_8c.mUnk_04.x);
    mUnk_11e = a->mUnk_11e;
    mUnk_3ee = (u32) (d & 0x80000000) >> 31;
    return TRUE;
}

void UnkStruct_020986e0::func_ov000_0209d158() {
    func_02020608(mUnk_11e);
    if (mUnk_3de == 0) {
        func_ov000_0209ab90(1, 0, 0x18000, mUnk_11e);
    } else if (mUnk_3de == 1) {
        func_ov000_0209ab90(4, 0, 0x18000, mUnk_11e);
    }
    func_ov000_020a4658(&mUnk_120);
    mUnk_2bd = mUnk_3ee;
    {
    s32 e = mUnk_390.mUnk_08;
    s32 f = mUnk_390.mUnk_04;
    UnkStruct_02039208 v;
    v.mUnk_04 = f;
    v.mUnk_08 = e;
    v.mUnk_0c = 0x200000;
    func_02022b64(0x86, &v);
    }
    func_ov000_0209c994(data_ov000_020c1f68[mUnk_2bd], 0x4000, 0);
}

BOOL UnkStruct_020986e0::func_ov000_0209d0ec(UnkStruct_020986e0 *a) {
    if (!(mUnk_2c6 & 0x1000)) {
        return FALSE;
    }
    s32 d = (mUnk_5c.mUnk_04 + mUnk_8c.mUnk_04.x) - (a->mUnk_5c.mUnk_04 + a->mUnk_8c.mUnk_04.x);
    mUnk_11e = a->mUnk_11e;
    mUnk_3ee = (u32) (d & 0x80000000) >> 31;
    mUnk_3b4 |= 0x800;
    return TRUE;
}

void UnkStruct_020986e0::func_ov000_0209d014() {
    func_02020608(mUnk_11e);
    if (mUnk_3de == 0) {
        func_ov000_0209ab90(1, 0, 0x18000, mUnk_11e);
    } else if (mUnk_3de == 1) {
        func_ov000_0209ab90(4, 0, 0x18000, mUnk_11e);
    }
    func_ov000_020a4658(&mUnk_120);
    mUnk_2bd = mUnk_3ee;
    func_02012398(0x70, (Unk02012038 *) &mUnk_5c);
    mUnk_e4 = -0x4000;
    func_ov000_0209c9d0(data_ov000_020c4ed4[mUnk_2bd], 0x3000, -0x300, 0);
}

void UnkStruct_020986e0::func_ov000_0209cfc4(UnkStruct_020986e0 *a) {
    s32 d = (mUnk_5c.mUnk_04 + mUnk_8c.mUnk_04.x) - (a->mUnk_5c.mUnk_04 + a->mUnk_8c.mUnk_04.x);
    mUnk_11e = a->mUnk_11e;
    mUnk_3ee = (u32) (d & 0x80000000) >> 31;
    mUnk_3b4 |= 0x2000;
}

void UnkStruct_020986e0::func_ov000_0209cfc0() {
}

// non-matching: the loads are `ldr r0, [r5, #932]`, `ldr r3, [r5, #916]`, `ldr r2, [r5, #928]` with `add r0, r4, r0` and `add r2, r3, r2`,
// not `ldr r3, [r5, #932]`, `ldr r2, [r5, #916]`, `ldr r0, [r5, #928]` with `add r3, r4, r3` and `add r0, r2, r0`;
// `str r4, [sp, #24]` and `str r3, [sp, #28]`, not `str r3, [sp, #24]` and `str r4, [sp, #28]`; 8 words differ
void UnkStruct_020986e0::func_ov000_0209ce08() {
    Unk02020608 *p = func_02020608(mUnk_11e);
    UnkStruct_02039208 w = ((UnkStruct_02039208 (*)(UnkStruct_02039208 *, Vec3 *)) func_02045bdc)(&mUnk_5c, &mUnk_8c.mUnk_04);
    mUnk_3e4 = 1;
    func_ov000_020a4658(&mUnk_120);
    for (s32 i = 0; i < func_020202a0(); i++) {
        Unk02020608 *q = func_02020608(i);
        if (q != NULL && q->mUnk_688 == this) {
            func_ov011_0212bde0(q, this);
        }
    }
    if (p->mUnk_7b7 < 10) {
        p->mUnk_7b7++;
    }
    p->mUnk_7b8++;
    p->mUnk_7b8 = p->mUnk_7b8 % 4;
    if (p->mUnk_7b7 > 8) {
        p->mUnk_7b7 = 8;
    }
    if (mUnk_3de == 0) {
        func_ov000_0209ab90(p->mUnk_7b7, 0, 0x18000, mUnk_11e);
    } else if (mUnk_3de == 1) {
        func_ov000_0209aa04(p->mUnk_7b7, 0, 0x18000, mUnk_11e);
    }
    {
    UnkStruct_02039208 v;
    s32 g = mUnk_390.mUnk_08;
    s32 h = mUnk_39c.mUnk_08;
    s32 i = mUnk_390.mUnk_04;
    s32 j = mUnk_39c.mUnk_04;
    v.mUnk_04 = (i + j) >> 1;
    v.mUnk_08 = (g + h) >> 1;
    v.mUnk_0c = 0x200000;
    func_02022b64(0xba, &v);
    func_02022b64(0xbb, &v);
    func_02022b64(0xbc, &v);
    }
    func_02012398(0x70, (Unk02012038 *) &w);
    func_ov000_02099884(1);
}

// non-matching: this in r5 and the pointer to mUnk_8c in r4 (`mov r5, r0`, `add r4, r5, #140`), not this in r4 and that pointer in r5; 11 words differ
void UnkStruct_020986e0::func_ov000_0209cd3c() {
    Unk020986e0B *w = &mUnk_8c;
    UnkStruct_02039208 v = mUnk_5c;
    func_ov000_020a4658(&mUnk_120);
    mUnk_3e4 = 1;
    for (s32 i = 0; i < func_020202a0(); i++) {
        Unk02020608 *q = func_02020608(i);
        if (q != NULL && q->mUnk_688 == this) {
            func_ov011_0212bde0(q, this);
        }
    }
    Vec3 *p = (Vec3 *) ((u8 *) &v + 4);
    VEC_Add(p, &w->mUnk_04, p);
    func_02022220(v);
    func_02012398(0x70, (Unk02012038 *) &v);
    func_ov000_02099884(1);
}

BOOL UnkStruct_020986e0::func_ov000_0209ccd0(UnkStruct_020986e0 *a) {
    if (mUnk_2c6 & 0x400) {
        return FALSE;
    }
    s32 d = (mUnk_5c.mUnk_04 + mUnk_8c.mUnk_04.x) - (a->mUnk_5c.mUnk_04 + a->mUnk_8c.mUnk_04.x);
    mUnk_11e = a->mUnk_11e;
    mUnk_3ee = (u32) (d & 0x80000000) >> 31;
    mUnk_3b4 |= 0x8000;
    return TRUE;
}

void UnkStruct_020986e0::func_ov000_0209cbf8() {
    func_02020608(mUnk_11e);
    func_ov000_020a4658(&mUnk_120);
    mUnk_2bd = mUnk_3ee;
    if (mUnk_3de == 0) {
        func_ov000_0209ab90(1, 0, 0x18000, mUnk_11e);
    } else if (mUnk_3de == 1) {
        func_ov000_0209ab90(4, 0, 0x18000, mUnk_11e);
    }
    func_02012398(0x70, (Unk02012038 *) &mUnk_5c);
    mUnk_e4 = -0x4000;
    func_ov000_0209c9d0(data_ov000_020c4ed4[mUnk_2bd], 0x3000, -0x300, 0);
}

void UnkStruct_020986e0::func_ov000_0209cad0() {
    Unk02020608 *p = func_02020608(mUnk_11e);
    func_ov000_020a4658(&mUnk_120);
    mUnk_2bd = mUnk_3ee;
    if (p->mUnk_7bc < 10) {
        p->mUnk_7bc++;
    }
    if (p->mUnk_7bc > 8) {
        p->mUnk_7bc = 8;
    }
    u32 r = p->mUnk_7bc;
    if (mUnk_3de == 0) {
        func_ov000_0209ab90(r, 0, 0x18000, mUnk_11e);
    } else if (mUnk_3de == 1) {
        func_ov000_0209aa04(r, 0, 0x18000, mUnk_11e);
    }
    if (r < 8) {
        func_02012398(r + 0x70, (Unk02012038 *) &mUnk_5c);
    } else {
        func_02012398(0x77, (Unk02012038 *) &mUnk_5c);
    }
    mUnk_e4 = -0x4000;
    func_ov000_0209c9d0(data_ov000_020c4ed4[mUnk_2bd] >> 1, 0x6000, -0x600, 0);
}

void UnkStruct_020986e0::func_ov000_0209cac4() {
    mUnk_d4 = 0x2000;
}

void UnkStruct_020986e0::func_ov000_0209cac0() {
}

void UnkStruct_020986e0::func_ov000_0209c9d0(s32 a, s32 b, s32 c, u8 d) {
    for (s32 i = 0; i < func_020202a0(); i++) {
        Unk02020608 *q = func_02020608(i);
        if (q != NULL && q->mUnk_688 == this) {
            func_ov011_0212bde0(q, this);
        }
    }
    if (mUnk_3f0 != 0) {
        mUnk_a2 = 0;
        mUnk_5c.mUnk_0c = -0x180000;
    } else {
        mUnk_a2 = data_ov000_020c4ec8[mUnk_2bd] << 1;
        mUnk_5c.mUnk_0c = 0x180000;
    }
    mUnk_3e3 = d;
    mUnk_3ea = 0;
    mUnk_3e4 = 1;
    mUnk_bc = c;
    mUnk_3d1 = mUnk_3be;
    mUnk_d0 = a;
    mUnk_d4 = b;
    mUnk_d8 = 0;
    mUnk_e4 = -0x4000;
    mUnk_24c = 0;
    mUnk_340 = 2;
}

void UnkStruct_020986e0::func_ov000_0209c994(s32 a, s32 b, s32 c) {
    func_ov000_0209c9d0(a, b, c, 0);
    mUnk_340 = 3;
    func_02012398(0x178, (Unk02012038 *) &mUnk_5c);
}

BOOL UnkStruct_020986e0::func_ov000_0209c974() {
    mUnk_145 = 10;
    mUnk_146 = 0x113;
    return FALSE;
}

static inline void func_0209c85c_inline(Unk020986e0B *a, Vec3 *b) {
    VEC_Add(&a->mUnk_04, b, &a->mUnk_04);
}

// non-matching: `add r0, r5, #92`, `add r0, r0, #4` and `mov r2, r0` with `add r1, sp, #0` and no condition,
// not `adds r2, r5, #92` and `adds r0, r5, #92` each followed by `addne`, with `add r1, sp, #4`; 5 words differ
void UnkStruct_020986e0::func_ov000_0209c85c() {
    UnkStruct_02039208 v;
    s32 d = mUnk_d0;
    s32 e = d < 0 ? -d : d;
    u16 f = func_ov000_020a7ea8(&mUnk_1d0, (u32) (d & 0x80000000) >> 31);
    if (mUnk_3ea != 0) {
        v.mUnk_04 = 0;
        v.mUnk_08 = 0;
        v.mUnk_0c = 0;
    } else {
        s32 k = (f >> 4) << 1;
        s32 c = data_02080304[k + 1];
        s32 s = data_02080304[k];
        v.mUnk_04 = MUL_FIXED12_ROUNDED(e, c);
        v.mUnk_08 = mUnk_d4 + MUL_FIXED12_ROUNDED(e, s);
        v.mUnk_0c = mUnk_d8;
        if (mUnk_3be != 0) {
            v.mUnk_04 = v.mUnk_04 >> 1;
        }
    }
    Vec3 *p = (Vec3 *) ((u8 *) &v + 4);
    VEC_Add(p, (Vec3 *) &mUnk_31c.mUnk_04, p);
    UnkStruct_02039208 *q = &mUnk_5c;
    VEC_Add((Vec3 *) ((u8 *) q + 4), (Vec3 *) ((u8 *) &v + 4), (Vec3 *) ((u8 *) q + 4));
}

void UnkStruct_020986e0::func_ov000_0209c820(s32 a) {
    func_ov000_0209c7a0(&mUnk_5c, a);
    if (mUnk_2c6 & 4) {
        func_ov000_0209c590(&mUnk_5c, &mUnk_6c, mUnk_350, TRUE);
    }
}

void UnkStruct_020986e0::func_ov000_0209c7a0(UnkStruct_02039208 *a, s32 b) {
    if (func_ov000_0209917c(a)) {
        func_ov000_0209cd3c();
        return;
    }
    if (mUnk_3d0 != 0) {
        return;
    }
    mUnk_3be = func_ov000_0209c6d4(a, b);
    if (mUnk_3e4 == 0) {
        return;
    }
    if (mUnk_3d1 == 0) {
        return;
    }
    if (mUnk_3be == 0) {
        mUnk_3d0 = 1;
    }
}

BOOL UnkStruct_020986e0::func_ov000_0209c6d4(UnkStruct_02039208 *a, s32 b) {
    if (func_ov000_020a6e70(a->mUnk_04, a->mUnk_08, 0, -1)) {
        mUnk_bc = -0x100;
        if (mUnk_e4 < -0x1000) {
            mUnk_e4 = -0x1000;
        } else if (mUnk_e4 > 0x1800) {
            mUnk_e4 = 0x1800;
        }
        if (mUnk_c0 < -0x1000) {
            mUnk_c0 = -0x1000;
        } else if (mUnk_c0 > 0x1800) {
            mUnk_c0 = 0x1800;
        }
        if (mUnk_d4 < -0x1000) {
            mUnk_d4 = -0x1000;
        } else if (mUnk_d4 > 0x1800) {
            mUnk_d4 = 0x1800;
        }
        return TRUE;
    }
    mUnk_bc = b;
    mUnk_e4 = -0x4000;
    mUnk_c0 = -0x4000;
    return FALSE;
}

s32 func_ov000_0209c590(UnkStruct_02039208 *a, UnkStruct_02039208 *b, s32 c, BOOL d) {
    s32 e = data_ov000_020cadac[data_02085a7c];
    s32 f = data_ov000_020cae0c[data_02085a7c];
    s32 g = b->mUnk_08;
    if ((g <= e && f < a->mUnk_08) || (a->mUnk_08 < f && e <= g)) {
        func_ov054_021646e0(a->mUnk_04, c);
        UnkStruct_02039208 v;
        s32 h = a->mUnk_0c;
        s32 i = a->mUnk_04;
        v.mUnk_04 = i;
        v.mUnk_08 = f;
        v.mUnk_0c = h;
        u8 t = data_ov000_020cace0[data_02085a7c];
        if (t == 4) {
            v.mUnk_08 = f + 0x8000;
            func_020221b4(v);
            if (d) {
                func_02012398(0x173, (Unk02012038 *) a);
            }
            return 4;
        }
        if (t == 2) {
            func_020221d8(*a);
            return 2;
        }
        func_020221fc(v);
        if (d) {
            func_02012398(0x173, (Unk02012038 *) a);
        }
        return 1;
    }
    return 0;
}
