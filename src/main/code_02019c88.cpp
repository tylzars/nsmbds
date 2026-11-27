#include "main/code_02019c88.h"
#include "main/code_02018fb8.h"

// non-matching: push {r4, r5, r6, lr} with no sub sp, sp, #4 at entry and no add sp, sp, #4 before the popeq,
// the data_0208ae68 value in r6 and the data_0208ae6c address in lr, not push {r4, r5, r6, r7, lr} with them in r7 and r4; size 0xa4 vs 0xb0
u32 UnkStruct_0201a544::func_0201a784(s32 a) {
    if (mUnk_08 == NULL) {
        return 2;
    }
    if (!(data_0208ae68 & 1)) {
        data_0208ae68 |= 1;
        data_0208ae6c[0] = data_0203c53c;
        data_0208ae6c[1] = data_0203c534;
    }
    mUnk_1b = 30;
    return (this->*data_0208ae6c[mUnk_08->mUnk_20])(a);
}

// non-matching: load order at the start differs (the pointer word and the flag byte loaded in swapped registers r1/r2, the zero result and the length computed in swapped order, result in lr instead of r2)
u32 UnkStruct_0201a544::func_0201a6f0(s32 a) {
    UnkStruct_02019c18 *o;
    s32 k;
    u32 r;
    u32 f;
    s32 e;

    o = (UnkStruct_02019c18 *) mUnk_08;
    mUnk_10 += a;
    r = 0;
    k = mUnk_00->mUnk_94;
    f = o->mUnk_23 & 2;
    e = o->mUnk_14 - (k << 1);
    if (f != 0) {
        k = 0;
    } else {
        k = -k;
    }
    if (mUnk_10 >= e) {
        mUnk_10 = e;
        if (o->mUnk_23 & 1) {
            r = 4;
        } else {
            r = 1;
        }
    } else if (mUnk_10 <= k) {
        if (f != 0) {
            mUnk_10 = k;
            r = 8;
        } else {
            o->func_0201a034(this);
            func_0201a5d4();
            r = 2;
        }
    }
    return r;
}

u32 UnkStruct_0201a544::func_0201a630(s32 a) {
    UnkStruct_02019c88 *o;
    s32 k;
    s32 l;
    s32 e;
    s32 t;
    u32 f;
    u32 r;
    u8 i;

    o = (UnkStruct_02019c88 *) mUnk_08;
    mUnk_10 -= a;
    k = mUnk_00->mUnk_94;
    e = o->mUnk_14;
    f = o->mUnk_23 & 2;
    l = k * 2;
    if (f == 0) {
        e += k;
    }
    r = 0;
    if (mUnk_10 <= l) {
        mUnk_10 = l;
        if (o->mUnk_23 & 1) {
            r = 4;
        } else {
            r = 1;
        }
    } else if (mUnk_10 >= e) {
        if (f != 0) {
            mUnk_10 = e;
            r = 8;
        } else {
            func_0201a5d4();
            r = 2;
        }
    }
    t = mUnk_10;
    i = 0;
    do {
        s32 w = o->mUnk_58[i];
        if (t <= w) {
            break;
        }
        i++;
        t -= w;
    } while (i < 2);
    mUnk_1a = i;
    mUnk_14 = t;
    return r;
}

void UnkStruct_0201a544::func_0201a5d4() {
    UnkStruct_0201a524 *o = mUnk_08;
    UnkStruct_0201a544 *p;
    UnkStruct_0201a544 *q;

    if (o == NULL) {
        return;
    }
    p = o->mUnk_10;
    if (p == this) {
        o->mUnk_10 = mUnk_04;
        mUnk_08 = NULL;
        return;
    }
    if (p == NULL) {
        return;
    }
    do {
        q = p;
        p = p->mUnk_04;
        if (p == this) {
            q->mUnk_04 = mUnk_04;
            mUnk_08 = NULL;
            return;
        }
    } while (p != NULL);
}

s32 UnkStruct_0201a544::func_0201a544() {
    UnkStruct_0201a524 *o = mUnk_08;
    u32 i;

    if (o != NULL) {
        switch (o->mUnk_20) {
        case 0:
            return o->func_v2();
        case 1:
            i = mUnk_1a;
            if (((UnkStruct_02019c88 *) o)->mUnk_58[i] == 0) {
                do {
                    if (i == 0) {
                        break;
                    }
                    i--;
                } while (((UnkStruct_02019c88 *) o)->mUnk_58[i] == 0);
            }
            return ((UnkStruct_02019c88 *) o)->func_02019ee8(i);
        }
    }
    return 0;
}

UnkStruct_0201a524::UnkStruct_0201a524() {
    func_0201a4a0();
}

UnkStruct_0201a524::~UnkStruct_0201a524() {
    func_0201a3e4();
}

void UnkStruct_0201a524::func_0201a4a0() {
    mUnk_08 = NULL;
    mUnk_0c = NULL;
    mUnk_10 = NULL;
    mUnk_21 = 0;
    mUnk_24 = 0;
}

void UnkStruct_0201a524::func_0201a448() {
    if (mUnk_21 != 0) {
        return;
    }
    mUnk_08 = data_0208ae64;
    data_0208ae64 = this;
    if (mUnk_08 == NULL) {
        mUnk_0c = data_0208ae60;
        data_0208ae60 = this;
    } else {
        mUnk_0c = mUnk_08->mUnk_0c;
        mUnk_08->mUnk_0c = this;
    }
    mUnk_21 = 1;
}

void UnkStruct_0201a524::func_0201a3e4() {
    if (mUnk_21 == 0) {
        return;
    }
    if (mUnk_08 != NULL) {
        mUnk_08->mUnk_0c = mUnk_0c;
    } else {
        data_0208ae60 = mUnk_0c;
    }
    if (mUnk_0c != NULL) {
        mUnk_0c->mUnk_08 = mUnk_08;
    } else {
        data_0208ae64 = mUnk_08;
    }
    func_0201a4a0();
}

void UnkStruct_02019c18::func_0201a2f8(Unk02019d20 *a, s32 b, s32 c, s32 d, s32 e, s16 f, u8 g, Unk02019e18 *h, u8 i, u8 j) {
    mUnk_20 = 0;
    if (h == NULL) {
        mUnk_40.mUnk_04 = b;
        mUnk_40.mUnk_08 = c;
        mUnk_4c = d;
        mUnk_50 = e;
    } else {
        mUnk_40.mUnk_04 = (s32) (((s64) b * h->mUnk_04 + 0x800) >> 12);
        mUnk_40.mUnk_08 = (s32) (((s64) c * h->mUnk_08 + 0x800) >> 12);
        mUnk_4c = (s32) (((s64) d * h->mUnk_08 + 0x800) >> 12);
        mUnk_50 = (s32) (((s64) e * h->mUnk_08 + 0x800) >> 12);
    }
    mUnk_04 = a;
    mUnk_14 = mUnk_4c - mUnk_50;
    mUnk_58 = f;
    mUnk_22 = g;
    mUnk_23 = i;
    mUnk_25 = j;
    func_0201a1fc();
}

// non-matching: ours needs two more saved registers (r8, r9) and a stack word, size 0x104 vs 0xfc; the sine and cosine words are kept in different registers
void UnkStruct_02019c18::func_0201a1fc() {
    Unk02019e18 *v = &mUnk_04->mUnk_5c;
    u32 a = ((u16) mUnk_58 >> 4) * 2;
    s32 s = data_02080304[a];
    s32 c;

    mUnk_28.mUnk_04 = mUnk_40.mUnk_04 + v->mUnk_04 - (s32) (((s64) mUnk_4c * s + 0x800) >> 12);
    c = data_02080304[a + 1];
    mUnk_28.mUnk_08 = mUnk_40.mUnk_08 + v->mUnk_08 + (s32) (((s64) mUnk_4c * c + 0x800) >> 12);
    mUnk_34.mUnk_04 = mUnk_40.mUnk_04 + v->mUnk_04 - (s32) (((s64) mUnk_50 * s + 0x800) >> 12);
    mUnk_34.mUnk_08 = mUnk_40.mUnk_08 + v->mUnk_08 + (s32) (((s64) mUnk_50 * c + 0x800) >> 12);
    func_0201a0e4();
    mUnk_24 = 0;
}

// non-matching: one instruction, the and of the masked sum has its operands swapped (and r1, r5, r1 instead of and r1, r1, r5)
void UnkStruct_02019c18::func_0201a0e4() {
    u32 a = (u16) mUnk_58 >> 4;
    s32 s = data_02080304[a * 2];
    s32 c = data_02080304[a * 2 + 1];
    UnkStruct_0201a544 *p = mUnk_10;
    Unk02019e18 *v;
    u32 m;
    s32 x;

    if (p == NULL) {
        return;
    }
    do {
        s32 b = p->mUnk_10;
        v = &p->mUnk_00->mUnk_5c;
        m = data_02085aa4;
        x = (s32) (((s64) b * s + 0x800) >> 12);
        v->mUnk_04 = (v->mUnk_04 & ~m) + ((mUnk_34.mUnk_04 - x) & m);
        v->mUnk_08 = mUnk_34.mUnk_08 + (s32) (((s64) b * c + 0x800) >> 12);
        p = p->mUnk_04;
    } while (p != NULL);
}

// non-matching: one instruction, the and of the masked sum has its operands swapped (and r5, r8, r5 instead of and r5, r5, r8)
void UnkStruct_02019c18::func_0201a034(UnkStruct_0201a544 *a) {
    Unk02019d20 *t = a->mUnk_00;
    u32 i = (u16) mUnk_58 >> 4;
    s32 b = a->mUnk_10;
    s32 y;
    u32 m;
    Unk02019e18 *v;

    y = -(s32) (((s64) b * data_02080304[i * 2] + 0x800) >> 12);
    m = data_02085aa4;
    v = &t->mUnk_5c;
    v->mUnk_04 = (v->mUnk_04 & ~m) + ((mUnk_34.mUnk_04 + y) & m);
    v->mUnk_04 = mUnk_34.mUnk_04 + y;
    v->mUnk_08 = mUnk_34.mUnk_08 + (s32) (((s64) b * data_02080304[i * 2 + 1] + 0x800) >> 12);
}

void UnkStruct_02019c18::func_0201a020(s16 a) {
    mUnk_1c = a - mUnk_58;
    mUnk_58 = a;
}

void UnkStruct_02019c88::func_02019fb0(Unk02019d20 *a, s32 b, s32 c, s32 d, s16 e, s16 f, s16 g, u8 h, Unk02019e18 *i, u8 j, u8 k) {
    mUnk_20 = 1;
    func_02019f04(b, c, d, i);
    func_02019ef4(e, f, g);
    mUnk_04 = a;
    mUnk_22 = h;
    mUnk_23 = j;
    mUnk_25 = k;
    func_02019e18();
}

void UnkStruct_02019c88::func_02019f04(s32 a, s32 b, s32 c, Unk02019e18 *d) {
    s32 i;

    if (d == NULL) {
        mUnk_58[0] = a;
        mUnk_58[1] = b;
        mUnk_58[2] = c;
    } else {
        mUnk_58[0] = (s32) (((s64) a * d->mUnk_08 + 0x800) >> 12);
        mUnk_58[1] = (s32) (((s64) b * d->mUnk_08 + 0x800) >> 12);
        mUnk_58[2] = (s32) (((s64) c * d->mUnk_08 + 0x800) >> 12);
    }
    mUnk_14 = 0;
    for (i = 0; i < 3; i++) {
        mUnk_14 += mUnk_58[i];
    }
}

void UnkStruct_02019c88::func_02019ef4(s16 a, s16 b, s16 c) {
    mUnk_64[0] = a;
    mUnk_64[1] = b;
    mUnk_64[2] = c;
}

s16 UnkStruct_02019c88::func_02019ee8(u32 a) {
    return mUnk_64[a];
}

void UnkStruct_02019c88::func_02019e18() {
    Unk02019e18 *v = &mUnk_04->mUnk_5c;
    s32 i;

    mUnk_28[0].mUnk_04 = v->mUnk_04;
    mUnk_28[0].mUnk_08 = v->mUnk_08;
    for (i = 0; i < 3; i++) {
        u32 a = (u16) mUnk_64[i] >> 4;
        s32 s = data_02080304[a * 2];
        s32 c = data_02080304[a * 2 + 1];
        mUnk_28[i + 1].mUnk_04 = mUnk_28[i].mUnk_04 + (s32) (((s64) s * mUnk_58[i] + 0x800) >> 12);
        mUnk_28[i + 1].mUnk_08 = mUnk_28[i].mUnk_08 - (s32) (((s64) c * mUnk_58[i] + 0x800) >> 12);
    }
    func_02019d20();
    mUnk_24 = 0;
}

// non-matching: the original hoists the element size 12 into a register (r8) and keeps the data_02080304 base in r9 with a 4 byte stack pad, size 0xf8; ours rebuilds 12 in the loop, size 0xec, registers shifted
void UnkStruct_02019c88::func_02019d20() {
    UnkStruct_0201a544 *p = (UnkStruct_0201a544 *) mUnk_10;
    u8 i;
    s32 b;
    u32 a;
    s32 s;
    s32 c;
    Unk02019e18 *v;

    if (p == NULL) {
        return;
    }
    do {
        i = p->mUnk_1a;
        b = p->mUnk_14;
        if (mUnk_58[i] == 0) {
            do {
                if (i == 0) {
                    break;
                }
                i = i - 1;
                b = p->mUnk_10;
            } while (mUnk_58[i] == 0);
        }
        a = (u16) func_02019ee8(i) >> 4;
        s = data_02080304[a * 2];
        c = data_02080304[a * 2 + 1];
        v = &p->mUnk_00->mUnk_5c;
        v->mUnk_04 = mUnk_28[i].mUnk_04 + (s32) (((s64) b * s + 0x800) >> 12);
        v->mUnk_08 = mUnk_28[i].mUnk_08 - (s32) (((s64) b * c + 0x800) >> 12);
        p = p->mUnk_04;
    } while (p != NULL);
}

s32 UnkStruct_0201a524::func_v2() {
    return 0;
}

s32 UnkStruct_02019c18::func_v2() {
    return mUnk_58;
}

s32 UnkStruct_02019c88::func_v2() {
    return mUnk_64[0];
}

UnkStruct_02019c88::~UnkStruct_02019c88() {
}
