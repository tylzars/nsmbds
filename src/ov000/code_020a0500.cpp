#include "ov000/code_020a0500.h"

inline UnkStruct_02039208::UnkStruct_02039208() {}

void func_ov000_020a189c(u32 a) {
    u32 r5;
    u32 r4;

    if (data_02085a84 == 1) {
        func_ov000_020a183c(5, 1);
    } else if (data_02085a84 == 2) {
        func_ov000_020a183c(5, 0);
    } else {
        r5 = data_02085ac4 | 0x100;
        r4 = r5 & 0xf;
        if (a & 2) {
            data_02085acc |= 2;
        } else if (a & 1) {
            func_02006690();
            if (!(data_02085acc & 0x20)) {
                func_020066f8();
                data_02085a1c = 0;
            }
            if (a & 8) {
                r5 |= 0x2000;
                data_02085acc &= ~4;
                if (!(u16) (data_02088c3c.mUnk_00[r4] & 0x40)) {
                    r5 |= 0x1000;
                }
            }
        } else if (a & 4) {
            data_02085acc |= 8;
        }
        if (data_02088bdc.mUnk_20 == 7 && (u16) (data_02085a6c & 0x10) && (a & 1)) {
            data_02088bdc.mUnk_60.mUnk_00[7] = data_02088bdc.mUnk_60.mUnk_00[7] | 0x80;
            data_02085c28 = 0x78;
            func_ov000_020a183c(12, 0);
        } else {
            func_ov000_020a183c(9, r5);
        }
    }
    func_02011e3c(30);
    data_02088f48.func_02007c44();
}

void func_ov000_020a183c(s32 a, u32 b) {
    data_02085974 |= 0x80;
    func_020131fc(a, b);
    if (a == 3 || a == 5) {
        data_02085a20 = 0;
        return;
    }
    data_02088f48.func_02007bfc();
    data_02085a20 = 2;
}

static inline BOOL func_ov000_020a1758_inline(s32 a) {
    return a != 0;
}

void func_ov000_020a1758(void) {
    u16 *p;
    s32 i;

    func_02044f34((Unk02044cc8 *) data_0208b730);
    data_02085e0c = 0;
    p = data_ov000_020c6d30;
    for (i = 0; i < 2; i++) {
        for (;; p++) {
            Unk0201f3a4B *q;
            if (*p == 0x181) {
                break;
            }
            q = data_0208fb98[*p];
            if (q->mUnk_08 != 0) {
                q->mUnk_08();
            }
        }
        if (func_ov000_020a1758_inline(data_02085a84)) {
            p = data_ov000_020c6cdc;
        } else {
            p = data_ov000_020c6d38;
        }
    }
    func_ov010_020e3e84();
    func_02013bdc();
    func_02044f34((Unk02044cc8 *) data_0208b730);
    func_02056ce8(data_ov000_020ca988);
    func_02057068(data_ov000_020ca8d8);
}

void func_ov000_020a1730(void) {
    func_02056c9c(data_ov000_020ca988);
    func_0205704c(data_ov000_020ca8d8);
}

void func_ov000_020a16f0(void) {
    data_02085e0c = 1;
    func_02044f34((Unk02044cc8 *) data_0208b730);
    func_0201f3a4();
    func_02044f34((Unk02044cc8 *) data_0208b730);
}

void func_ov000_020a16a8(void) {
    u32 a;
    s32 i = func_ov000_020baa2c(a);
    func_020098cc(data_ov000_020c6d54[i], 0x4000);
    func_02009980(data_ov000_020c6d54[i], 0);
    func_02009980(data_ov000_020c6d64[i], 0x400);
}

// non-matching: `moveq r0, #0` before the early return, not an unconditional `mov r0, #0`; 1 word differs
Unk02015258 *func_ov000_020a163c(s32 a, s32 b, void *c) {
    s32 v;

    if (data_ov000_020ca8c8 == a) {
        return 0;
    }
    data_ov000_020ca8c8 = a;
    if (b != 0) {
        data_ov000_020ca9b0.func_02014254();
    } else {
        data_ov000_020ca9b0.func_02014268();
    }
    v = a;
    return data_ov000_020ca9b0.func_020146d0(c, &v);
}

void func_ov000_020a1580(void) {
    s32 f = 0;
    s32 i;
    s32 r;

    if (!func_ov000_020a1758_inline(data_02085a84)) {
        i = data_ov000_020ca8a4;
        r = data_ov000_020c6d74[i][data_ov000_020ca8ac];
        if (i == 1 || i == 3) {
            f = 1;
        }
        {
            Unk02015258 *p = func_ov000_020a163c(r, f, data_ov000_020ca8cc);
            if (p != 0) {
                p->mUnk_14c[2] = 11;
            }
        }
    } else {
        i = data_ov000_020ca8a4;
        r = data_ov000_020c6ce0[i];
        if (i == 1) {
            f = 1;
        }
        func_ov000_020a163c(r, f, data_ov000_020ca8cc);
    }
}

void func_ov000_020a151c(s32 a, s32 b, s32 c) {
    switch (b) {
        case 1:
        case 2:
            data_ov000_020ca9b0.func_020144bc(c, 0, 0);
            break;
        case 3:
            func_02014824(0, 0);
            break;
    }
    data_ov000_020ca9b0.func_020145f8(0, 0);
}

// non-matching: a is copied with `mov r5, r0` and `ldr r1, [r1, r5, lsl #3]` is loaded after the func_02014a9c call,
// not used from r0 with `ldr r5, [ip, r0, lsl #3]` before it; `ldrne r0, [pc, #80]`, `movne r1, #1` and `movne r0,
// #13`, not `mov r0, #13` before the ldrne; 16 words differ
void func_ov000_020a1470(u32 a, u32 b) {
    u8 n = data_ov000_020c6d94[a][0];
    s32 k;

    data_ov000_020ca89c = 1;
    data_ov000_020ca8a4 = n;
    ((UnkStruct_02016258 *) &func_02014a9c()->mUnk_1628)->func_02016268(data_ov000_020c6d98[a][0]);
    if (b != 0) {
        data_ov000_020ca890 = 1;
        k = 13;
    } else {
        data_ov000_020ca8a4 = 8;
        k = 14;
    }
    func_ov000_020a163c(k, b, data_ov000_020ca8cc);
    data_ov000_020ca884 = 1;
}

void func_ov000_020a140c(void) {
    if (func_ov000_020a1758_inline(data_02085a84)) {
        return;
    }
    u32 t = data_ov000_020ca8d0;

    if (t & 0x2000) {
        data_ov000_020ca8d0 = t & ~0x2000;
        data_ov000_020ca850 = 0;
    }
    data_ov000_020ca8d0 |= 0x4000;
    data_ov000_020ca8d0 &= ~4;
}

// non-matching: str r2, [r1, #1008] after the func_ov000_020bdca4 call, then a second bl _ZN18UnkStruct_02019948D1Ev
// and a second bl _ZN18UnkStruct_02023180D1Ev, not before the first bl _ZN18UnkStruct_02019948D1Ev with each called
// once; size 0xa8 vs 0x94 (D1) and 0xb0 vs 0x9c (D0)
UnkStruct_020a1d3c::~UnkStruct_020a1d3c() {
    ((UnkStruct_02019948 *) ((u8 *) this + 0x6360))->UnkStruct_02019948::~UnkStruct_02019948();
    func_ov010_020e6df0((u8 *) this + 0x4cc4);
    func_ov010_020e6888((u8 *) this + 0x121c);
    func_ov010_020e405c((u8 *) this + 0x958);
    func_ov010_020e2968((u8 *) this + 0x954);
    ((UnkStruct_02023180 *) ((u8 *) this + 0x160))->UnkStruct_02023180::~UnkStruct_02023180();
    func_ov000_020bdca4((u8 *) this + 0x64);
}

// non-matching: bl _ZN18UnkStruct_0201325cC2Ev, not bl _ZN18UnkStruct_020a0edcC1Ev; ldr r0, [pc, #92], ldr r1, [pc,
// #88], str r0, [r4], str r1, [r4, #92] and str r1, [r4, #108] before the bl func_ov000_020a4868 call, not present;
// size 0x7c vs 0x60
UnkStruct_020a11a8::UnkStruct_020a11a8() {
    func_ov000_020a4868(&mUnk_120);
    func_ov000_020ab13c(&mUnk_1d0);
    mUnk_288.func_0201da00();
    mUnk_1d0.mUnk_24 = &mUnk_288;
    mUnk_288.func_0201d998((Unk0201d174 *) this, 0);
    mUnk_288.mUnk_18 = &mUnk_1d0;
    mUnk_2bc = 0;
    mUnk_2bf = 0;
}

// non-matching: ldr r0, [pc, #32], ldr r1, [pc, #32], str r0, [r4, #108], str r0, [r4, #92], mov r0, r4, str r1, [r4]
// and bl _ZN18UnkStruct_0201325cD2Ev after the last func_ov000_020a484c call, not mov r0, r4 and bl
// _ZN18UnkStruct_020a0edcD1Ev; size 0x60 vs 0x44 (D1) and 0x68 vs 0x4c (D0)
UnkStruct_020a11a8::~UnkStruct_020a11a8() {
    func_ov000_020a4658(&mUnk_120);
    mUnk_288.func_0201d9e4();
    func_ov000_020ab110(&mUnk_1d0);
    func_ov000_020a484c(&mUnk_120);
}

BOOL UnkStruct_020986e0::func_ov000_020a1154() {
    mUnk_2c0 = 0;
    if (((UnkStruct_020a0edc *) this)->func_020a0cac() == 0) {
        return 0;
    }
    if (data_02088f48.func_02007cb0() == 0) {
        return 0;
    }
    func_ov000_020aba48(&mUnk_1d0);
    mUnk_288.func_0201d794();
    mUnk_2c0 = 1;
    return 1;
}

void func_ov000_020a10f0(UnkStruct_020986e0 *a, s32 b) {
    if ((u8) (data_ov000_020ca850 & a->mUnk_11f) == 0) {
        func_ov000_020a4714(&a->mUnk_120);
        if (a->mUnk_0f == 0) {
            func_ov000_020ab9ac(&a->mUnk_1d0);
            a->mUnk_288.func_0201d730();
        }
    }
    func_ov000_020a0ca0(a, b);
}

BOOL UnkStruct_020986e0::func_ov000_020a10a0() {
    for (s32 i = 0; i < 2; i++) {
        Unk02020608 *p = func_02020608(i);
        if (p != NULL && p->mUnk_2be == mUnk_2be) {
            return TRUE;
        }
    }
    return FALSE;
}

static inline void func_ov000_020a0edc_inline(UnkStruct_02039208 *a, UnkStruct_02039208 *b) {
    a->mUnk_04 = b->mUnk_04;
    a->mUnk_08 = b->mUnk_08;
    a->mUnk_0c = b->mUnk_0c;
}

static inline void func_ov000_020a0edc_inline2(UnkStruct_020391f8 *a, UnkStruct_020391f8 *b) {
    a->mUnk_04 = b->mUnk_04;
    a->mUnk_06 = b->mUnk_06;
    a->mUnk_08 = b->mUnk_08;
}

UnkStruct_020a0edc::UnkStruct_020a0edc() {
    if (data_ov000_020ca85c != 0) {
        func_ov000_020a0edc_inline(&mUnk_5c, data_ov000_020ca85c);
        func_ov000_020a0edc_inline(&mUnk_6c, data_ov000_020ca85c);
        mUnk_7c.mUnk_04 = 0;
        mUnk_7c.mUnk_08 = 0;
        mUnk_7c.mUnk_0c = 0;
    }
    if (data_ov000_020ca860 != 0) {
        func_ov000_020a0edc_inline2(&mUnk_9c, data_ov000_020ca860);
        func_ov000_020a0edc_inline2(&mUnk_a8, data_ov000_020ca860);
    }
    if (data_ov000_020ca868 != 0) {
        s32 v = *data_ov000_020ca868;
        mUnk_ec.mUnk_04 = v;
        mUnk_ec.mUnk_08 = v;
        mUnk_ec.mUnk_0c = v;
    } else {
        mUnk_ec.mUnk_04 = 0x1000;
        mUnk_ec.mUnk_08 = 0x1000;
        mUnk_ec.mUnk_0c = 0x1000;
    }
    if (data_ov000_020ca864 != 0) {
        func_ov000_020a0b5c(*data_ov000_020ca864);
    } else {
        func_ov000_020a0b5c(-1);
    }
    mUnk_6c.mUnk_04 = mUnk_5c.mUnk_04;
    mUnk_6c.mUnk_08 = mUnk_5c.mUnk_08;
    mUnk_6c.mUnk_0c = mUnk_5c.mUnk_0c;
    mUnk_11d = 1;
    mUnk_11c = 0;
    mUnk_11f = 1 << mUnk_11c | 0x80;
    mUnk_fc.mUnk_04 = 0;
    mUnk_fc.mUnk_08 = 0;
    mUnk_fc.mUnk_0c = 0;
    mUnk_10c.mUnk_04 = 0x8000;
    mUnk_10c.mUnk_08 = 0x8000;
    mUnk_10c.mUnk_0c = 0x8000;
    mUnk_11f = 0x80;
}

UnkStruct_020a0edc::~UnkStruct_020a0edc() {}

BOOL func_ov000_020a0d7c(void) {
    return func_0204d22c() != 0;
}

void func_ov000_020a0d70(void *a, s32 b) {
    func_020131a8(a, b);
}

BOOL func_ov000_020a0d50(Unk0204ccec *a) {
    return func_0204d174(a) != 0;
}

void func_ov000_020a0d44(Unk0204ccec *a, s32 b) {
    func_0204d0e0(a, b);
}

BOOL UnkStruct_020a0edc::func_020a0cac() {
    if (func_01ffd4f4((Unk01ffd290 *) this) == 0) {
        return 0;
    }
    if (data_ov000_020ca850 & mUnk_11f) {
        return 0;
    }
    {
        UnkStruct_02039208 v =
            ((UnkStruct_02039208(*)(UnkStruct_02039208 *, Vec3 *)) func_02045b90)(&mUnk_5c, (Vec3 *) &mUnk_6c.mUnk_04);
        mUnk_7c.mUnk_04 = v.mUnk_04;
        mUnk_7c.mUnk_08 = v.mUnk_08;
        mUnk_7c.mUnk_0c = v.mUnk_0c;
    }
    mUnk_6c.mUnk_04 = mUnk_5c.mUnk_04;
    mUnk_6c.mUnk_08 = mUnk_5c.mUnk_08;
    mUnk_6c.mUnk_0c = mUnk_5c.mUnk_0c;
    return 1;
}

void func_ov000_020a0ca0(UnkStruct_020986e0 *a, s32 b) {
    func_01ffd4f0();
}

// non-matching: the `ldrb r1, [r4, #285]` / `cmp r1, #0` / `moveq r0, #0` test follows `bne 0x4c` and the `mov r0, #0`
// return is last, not `mov r0, #0` / `pop {r4, pc}` first with `beq 0x44` over it to the ldrb test; 7 words differ
BOOL func_ov000_020a0c48(UnkStruct_020986e0 *a) {
    if (func_01ffd4c0((Unk01ffd290 *) a)) {
        u8 m = (1 << a->mUnk_11c) | 0x80;
        if ((u8) (data_ov000_020ca84c & m) == 0) {
            if (a->mUnk_11d == 0) {
                return 0;
            }
            return 1;
        }
    }
    return 0;
}

void func_ov000_020a0c3c(void) {
    func_01ffd4bc();
}

s32 func_ov000_020a0bf8(s32 a, s32 b) {
    s32 n = 0;
    Unk0204d2ac *p = func_0204d66c(b, 0);

    while (p != 0) {
        n++;
        p = func_0204d66c(b, p);
    }
    return n;
}

void func_ov000_020a0bb8(UnkStruct_02039208 *a, UnkStruct_020391f8 *b, s32 *c, s8 *d) {
    data_ov000_020ca85c = a;
    data_ov000_020ca860 = b;
    data_ov000_020ca868 = c;
    data_ov000_020ca864 = d;
}

Unk0204ccec *func_ov000_020a0b64(u16 a, u32 b, UnkStruct_02039208 *c, UnkStruct_020391f8 *d, s32 *e, s8 *f) {
    func_ov000_020a0bb8(c, d, e, f);
    return func_02013188(a, func_0204d66c(data_0203bd34, 0), b, 2);
}

void UnkStruct_020a0edc::func_ov000_020a0b5c(s32 a) {
    mUnk_11e = a;
}

UnkStruct_02039208 UnkStruct_020986e0::func_ov000_020a0acc(UnkStruct_02039208 *a) {
    UnkStruct_02039208 r;

    r.mUnk_04 = a->mUnk_04 + mUnk_100;
    if (r.mUnk_04 < 0) {
        if (r.mUnk_04 < -mUnk_110) {
            r.mUnk_04 = -mUnk_110;
        }
    } else if (r.mUnk_04 > mUnk_110) {
        r.mUnk_04 = mUnk_110;
    }
    r.mUnk_08 = a->mUnk_08 + mUnk_104;
    if (r.mUnk_08 < 0) {
        if (r.mUnk_08 < -mUnk_114) {
            r.mUnk_08 = -mUnk_114;
        }
    } else if (r.mUnk_08 > mUnk_114) {
        r.mUnk_08 = mUnk_114;
    }
    r.mUnk_0c = a->mUnk_0c;
    return r;
}

// non-matching: `add r0, r0, #96` and `mov r2, r0` with no `adds r2, r0, #92` / `addne r2, r2, #4` pair and no `adds
// r0, r0, #92` / `addne r0, r0, #4` pair; size 0x18 vs 0x20
void UnkStruct_020986e0::func_ov000_020a0aac(UnkStruct_02039208 *a) {
    VEC_Add((Vec3 *) &mUnk_5c.mUnk_04, (Vec3 *) &a->mUnk_04, (Vec3 *) &mUnk_5c.mUnk_04);
}

void UnkStruct_020986e0::func_ov000_020a0a70() {
    UnkStruct_02039208 v = func_ov000_020a0acc((UnkStruct_02039208 *) ((u8 *) this + 0xcc));
    func_ov000_020a0aac(&v);
}

void UnkStruct_020986e0::func_ov000_020a09ac(u32 a) {
    UnkStruct_02039208 v;
    s32 i = (u16) a >> 4;
    s32 t = mUnk_d0;

    if (t < 0) {
        t = -t;
    }
    v.mUnk_04 = MUL_FIXED12_ROUNDED(t, data_02080304[i * 2 + 1]);
    v.mUnk_08 = mUnk_d4 + MUL_FIXED12_ROUNDED(t, data_02080304[i * 2]);
    v.mUnk_0c = mUnk_d8;
    UnkStruct_02039208 w = func_ov000_020a0acc(&v);
    func_ov000_020a0aac(&w);
}

// non-matching: the index is `lsl lr, r3, #1` / `add r3, lr, #1` in lr and r3, not `lsl r3, r3, #1` / `add r4, r3, #1`
// in r3 and r4; `smull r3, r6, r2, r1` into r3, not `smull r7, r6, r2, r1`; the compared value is `cmp r4, r3` / `movge
// r3, r4` in r3, not `cmp r4, lr` / `movge lr, r4` in lr; `mov lr, #2048` is in lr, not r3; 22 words differ
void UnkStruct_020986e0::func_ov000_020a0908() {
    s32 i = (mUnk_ae >> 4) * 2;
    s32 t = mUnk_b4;
    s32 c = MUL_FIXED12_ROUNDED(t, data_02080304[i + 1]);
    s32 e = mUnk_d4 + mUnk_bc;
    s32 f = mUnk_c0;

    if (e >= f) {
        f = e;
    }
    mUnk_d0 = MUL_FIXED12_ROUNDED(t, data_02080304[i]);
    mUnk_d4 = f;
    mUnk_d8 = c;
}

void UnkStruct_020986e0::func_ov000_020a08c4() {
    s32 d = mUnk_d0;
    s32 e = mUnk_e0;

    if (d < e) {
        d += mUnk_c4;
        if (d > e) {
            d = e;
        }
    } else if (d > e) {
        d -= mUnk_c4;
        if (d < e) {
            d = e;
        }
    }
    mUnk_d0 = d;
}

void UnkStruct_020986e0::func_ov000_020a08a4() {
    s32 t = mUnk_d4 + mUnk_bc;

    if (t < mUnk_e4) {
        t = mUnk_e4;
    }
    mUnk_d4 = t;
}

void UnkStruct_020986e0::func_ov000_020a085c() {
    s32 a = mUnk_c0;
    s32 b = mUnk_d4;

    if (b < a) {
        s32 t = b - mUnk_bc;
        if (t <= a) {
            a = t;
        }
        mUnk_d4 = a;
        return;
    }
    if (b > a) {
        s32 t = b + mUnk_bc;
        if (t >= a) {
            a = t;
        }
        mUnk_d4 = a;
    }
}

void UnkStruct_020986e0::func_ov000_020a0814() {
    s32 a = mUnk_b8;
    s32 b = mUnk_b4;

    if (b < a) {
        s32 t = b + mUnk_c4;
        if (t <= a) {
            a = t;
        }
        mUnk_b4 = a;
        return;
    }
    if (b > a) {
        s32 t = b - mUnk_c4;
        if (t >= a) {
            a = t;
        }
        mUnk_b4 = a;
    }
}

void UnkStruct_020986e0::func_ov000_020a07f4() {
    func_ov000_020a0814();
    mUnk_d0 = mUnk_b4;
    func_ov000_020a085c();
}

void UnkStruct_020986e0::func_ov000_020a07dc(s32 a) {
    func_ov000_020a0908();
    func_ov000_020a0a70();
}

void UnkStruct_020986e0::func_ov000_020a0774() {
    func_020437f4(&mUnk_100, 0, 0x200, 0x4000, 0x100);
    func_020437f4(&mUnk_104, 0, 0x200, 0x4000, 0x100);
    func_020437f4(&mUnk_108, 0, 0x200, 0x4000, 0x100);
}

UnkStruct_02039208 UnkStruct_020986e0::func_ov000_020a0728() {
    UnkStruct_02039208 v;
    s32 a = mUnk_5c.mUnk_04;
    s32 b = mUnk_8c.mUnk_04.x;
    s32 c = mUnk_5c.mUnk_0c;
    s32 d = mUnk_8c.mUnk_04.z;
    s32 e = mUnk_5c.mUnk_08;
    s32 f = mUnk_8c.mUnk_04.y;

    v.mUnk_04 = a + b;
    v.mUnk_08 = e + f;
    v.mUnk_0c = c + d;
    return v;
}

BOOL UnkStruct_020986e0::func_ov000_020a06dc(UnkStruct_02039208 *a, u32 b) {
    s32 u = a->mUnk_04;
    s32 t = data_ov000_020cad94[b] + data_ov000_020cad8c[b];
    s32 v = mUnk_5c.mUnk_08 + u + 0x18000;

    return v + a->mUnk_0c < -t;
}

Unk02020608 *UnkStruct_020986e0::func_ov000_020a069c(void *a, void *b) {
    return data_ov000_020ca858((mUnk_5c.mUnk_04 + mUnk_8c.mUnk_04.x) >> 12, (mUnk_5c.mUnk_08 + mUnk_8c.mUnk_04.y) >> 12,
                               a, b);
}

// non-matching: r is `mov r6, #0` in r6 and i is `mov r4, r6` in r4, not r in r4 and i in r6; the member loads are `ldr
// r3, [r0, #96]`, `ldr r2, [r0, #144]`, `ldr r1, [r0, #100]` then `ldr ip, [r0, #148]`, not #100, #148, #96 then #144;
// `mul r2, r3, r3` with `mla r1, ip, ip, r2`, not `mul r3, r2, r2` with `mla r3, r1, r1, r3`; 19 words differ
Unk02020608 *func_ov000_020a05f8(s32 a, s32 b, s32 *c, s32 *d) {
    Unk02020608 *r = 0;
    s32 v1 = 0x7fffffff;
    s32 i;

    for (i = 0; i < func_020202a0(); i++) {
        Unk02020608 *p = func_02020608(i);
        if (p != 0) {
            s32 y = ((p->mUnk_5c.mUnk_08 + p->mUnk_8c.mUnk_08) >> 12) - b;
            s32 x = ((p->mUnk_5c.mUnk_04 + p->mUnk_8c.mUnk_04) >> 12) - a;
            s32 d2 = y * y + x * x;
            if (v1 > d2) {
                if (c != 0) {
                    *c = x;
                }
                if (d != 0) {
                    *d = y;
                }
                r = p;
                v1 = d2;
            }
        }
    }
    return r;
}

// non-matching: r is `mov r5, #0` in r5 and v1 is `mvn r4, #-2147483648` in r4, not r in r4 and v1 in r5; `and r1, r1,
// r2` and `add ip, r3, r3, lsr #31` into ip, not `and r1, r2, r1` and `add r2, r3, r3, lsr #31` into r2; the member
// loads go to r2 and r1, not ip and r3; 31 words differ
Unk02020608 *func_ov000_020a0500(s32 a, s32 b, s32 *c, s32 *d) {
    s32 i = 0;
    Unk02020608 *r = 0;
    s32 v1;

    a &= ((s32) data_02085aa4) >> 12;
    v1 = 0x7fffffff;
    for (i = 0; i < func_020202a0(); i++) {
        Unk02020608 *p = func_02020608(i);
        if (p != 0) {
            s32 m = data_02085aa4;
            s32 h = (m + 1) / 2 >> 12;
            s32 x = ((p->mUnk_5c.mUnk_04 + p->mUnk_8c.mUnk_04) & m) >> 12;
            s32 y = (p->mUnk_5c.mUnk_08 + p->mUnk_8c.mUnk_08) >> 12;
            x -= a;
            if (x < 0) {
                if (x < -h) {
                    x += h * 2;
                }
            } else if (x > h) {
                x = -(h * 2 - x);
            }
            y -= b;
            s32 d2 = y * y + x * x;
            if (v1 > d2) {
                if (c != 0) {
                    *c = x;
                }
                if (d != 0) {
                    *d = y;
                }
                r = p;
                v1 = d2;
            }
        }
    }
    return r;
}
