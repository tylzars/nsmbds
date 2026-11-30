#include "ov011/code_0212b160.h"
inline UnkStruct_020391e8::~UnkStruct_020391e8() {}

inline UnkStruct_02039208::UnkStruct_02039208() {
}

static inline BOOL func_ov011_0212b26c_inline(UnkStruct_020986e0 *p) {
    return p->mUnk_11c == 1;
}

static inline BOOL func_ov011_0212b740_inline() {
    return data_02085a84 != 0;
}

static inline BOOL func_ov011_0212b9ac_inline(u8 v, s32 k) {
    return v == k;
}

static inline BOOL func_ov011_0212bde0_inline(UnkStruct_020986e0 *p, UnkStruct_020986e0 *q) {
    return p == q;
}

BOOL func_ov011_0212c67c(Unk02020608 *a) {
    if (data_02085a0c == 2) {
        return func_ov011_0212c880(a);
    }
    return func_ov011_0212c7d0(a);
}

BOOL func_ov011_0212c648(Unk02020608 *a) {
    if (data_02085a0c == 2) {
        return func_ov011_0212c880(a);
    }
    return func_ov011_0212c7d0(a);
}

BOOL func_ov011_0212c63c(Unk02020608 *a) {
    return func_ov011_0212c828(a);
}

BOOL func_ov011_0212c630(Unk02020608 *a) {
    return func_ov011_0212c7fc(a);
}

s32 func_ov011_0212c61c(Unk02020608 *a) {
    return (a->mUnk_7a0 & 0x30) >> 4;
}

BOOL func_ov011_0212c610(Unk02020608 *a) {
    return func_ov011_0212c8dc(a);
}

BOOL func_ov011_0212c5ec(Unk02020608 *a) {
    if (func_ov011_0212c90c(a) & 0x70) {
        return 0;
    }
    return func_ov011_0212c8ac(a);
}

BOOL func_ov011_0212c5c8(Unk02020608 *a) {
    if (func_ov011_0212c90c(a) & 0x70) {
        return 0;
    }
    return func_ov011_0212c8dc(a);
}

BOOL func_ov011_0212c5bc(Unk02020608 *a) {
    return func_ov011_0212c8dc(a);
}

BOOL func_ov011_0212c5b0(Unk02020608 *a) {
    return func_ov011_0212c8ec(a);
}

BOOL func_ov011_0212c5a4(UnkStruct_020986e0 *a) {
    return func_ov011_0212c8bc(a);
}

BOOL func_ov011_0212c598(UnkStruct_020986e0 *a) {
    return func_ov011_0212c8cc(a);
}

BOOL func_ov011_0212c56c(Unk02020608 *a) {
    if (a->mUnk_7a0 & 0x30) {
        return 0;
    }
    return func_ov011_0212c8ec(a);
}

s32 func_ov011_0212c52c(Unk02020608 *a) {
    s32 i = a->mUnk_11e;
    return a->mUnk_7a2 & (data_020876b2[i].mUnk_00 | 0xf0 | data_020876c6[i].mUnk_00);
}

BOOL func_ov011_0212c4ec(Unk02020608 *a) {
    s32 *p = data_0208b3d4[a->mUnk_11e];
    s32 i;
    for (i = 0; i < 4; i++, p++) {
        if (*p != 0) {
            return 1;
        }
    }
    return 0;
}

UnkStruct_0212c2e4::UnkStruct_0212c2e4() {
    u8 *p = (u8 *) this;
    func_ov011_0212dbd8(p + 0x2c4);
    func_ov010_020e9224(p + 0x6d0);
    func_ov010_020e91a0(p + 0x6f4);
    func_ov010_020e91a0(p + 0x70c);
    *(void **) (p + 0x724) = data_02039208;
    *(void **) (p + 0x734) = data_02039208;
    *(void **) (p + 0x744) = data_02039208;
    mUnk_11c = 1;
    mUnk_11f = (1 << mUnk_11c) | 0x80;
    p[0x7aa] = (*(u32 *) (p + 8) & 0xf0) >> 4;
    p[0x7b0] = 0;
    s8 v = *(u32 *) (p + 8) & 0xf;
    ((UnkStruct_020a0edc *) this)->func_ov000_020a0b5c(v);
    *(s8 *) (p + 0x7b4) = v;
    *(s8 *) (p + 0x25e) = v;
    p[0x7a8] = 0;
}

UnkStruct_0212c2e4::~UnkStruct_0212c2e4() {
    u8 *p = (u8 *) this;
    *(void **) (p + 0x744) = data_02039208;
    *(void **) (p + 0x734) = data_02039208;
    *(void **) (p + 0x724) = data_02039208;
    func_ov010_020e9190(p + 0x70c);
    func_ov010_020e9190(p + 0x6f4);
    func_ov010_020e9208(p + 0x6d0);
    func_ov011_0212dbac(p + 0x2c4);
}

s16 func_ov011_0212c27c(Unk02020608 *a, s32 b) {
    switch (a->mUnk_7ac) {
    case 5:
        if (a->mUnk_77c & 1) {
            return data_ov011_0212e21c[b];
        }
        return data_ov011_0212e220[b];
    case 3:
        return data_ov011_0212e218[b];
    default:
        return data_ov011_0212e21c[b];
    }
}

void func_ov011_0212c200(Unk02020608 *a) {
    s32 v = a->mUnk_7ac;
    s32 i = a->mUnk_11e;
    switch (v) {
    case 0:
    case 1:
    case 2:
    case 4:
    case 5:
        func_020201c8(i, v);
        return;
    case 3:
        if ((u8) (data_02085a20 & 2) == 0) {
            func_020201c8(i, v);
            return;
        }
    default:
        func_020201c8(i, 1);
    }
}

void func_ov011_0212c1b8(Unk02020608 *a) {
    s32 i;
    for (i = 0; i < 2; i++) {
        Unk02020608 *p = (Unk02020608 *) data_0208b35c[i];
        if (p != 0 && a->mUnk_11e != p->mUnk_11e) {
            p->mUnk_7a8 = 1;
        }
    }
}

void func_ov011_0212c170(Unk02020608 *a) {
    s32 i;
    for (i = 0; i < 2; i++) {
        Unk02020608 *p = (Unk02020608 *) data_0208b35c[i];
        if (p != 0 && a->mUnk_11e != p->mUnk_11e) {
            p->mUnk_7a8 = 0;
        }
    }
}

void func_ov011_0212c130(Unk02020608 *a) {
    if (data_02085abc & 0x10) {
        data_ov000_020ca8d0 |= 1;
        func_ov011_0212c1b8(a);
    }
}

void func_ov011_0212c110(Unk02020608 *a) {
    data_ov000_020ca8d0 |= 4;
    func_ov011_0212c170(a);
}

BOOL UnkStruct_0212c2e4::func_ov011_0212c108(s32 a, s32 b, s32 c, s32 d, s32 e) {
    return 0;
}

BOOL UnkStruct_0212c2e4::func_ov011_0212c100() {
    return 0;
}

BOOL UnkStruct_0212c2e4::func_ov011_0212c0f8() {
    return 0;
}

BOOL UnkStruct_0212c2e4::func_ov011_0212c0f0() {
    return 0;
}

BOOL UnkStruct_0212c2e4::func_ov011_0212c0e8() {
    return 0;
}

BOOL UnkStruct_0212c2e4::func_ov011_0212c0e0() {
    return 0;
}

BOOL UnkStruct_0212c2e4::func_ov011_0212c0d8() {
    return 0;
}

BOOL UnkStruct_0212c2e4::func_ov011_0212c0d0() {
    return 0;
}

BOOL UnkStruct_0212c2e4::func_ov011_0212c0c8() {
    return 0;
}

BOOL UnkStruct_0212c2e4::func_ov011_0212c0c0() {
    return 0;
}

BOOL UnkStruct_0212c2e4::func_ov011_0212c0b8() {
    return 0;
}

BOOL UnkStruct_0212c2e4::func_ov011_0212c0b0() {
    return 0;
}

BOOL UnkStruct_0212c2e4::func_ov011_0212c0a8() {
    return 0;
}

BOOL UnkStruct_0212c2e4::func_ov011_0212c0a0() {
    return 0;
}

BOOL UnkStruct_0212c2e4::func_ov011_0212c098() {
    return 0;
}

BOOL UnkStruct_0212c2e4::func_ov011_0212c090() {
    return 0;
}

BOOL UnkStruct_0212c2e4::func_ov011_0212c088() {
    return 0;
}

BOOL UnkStruct_0212c2e4::func_ov011_0212c080() {
    return 0;
}

BOOL UnkStruct_0212c2e4::func_ov011_0212c078() {
    return 0;
}

BOOL UnkStruct_0212c2e4::func_ov011_0212c070() {
    return 0;
}

BOOL UnkStruct_0212c2e4::func_ov011_0212c068() {
    return 0;
}

BOOL UnkStruct_0212c2e4::func_ov011_0212c060() {
    return 0;
}

void UnkStruct_0212c2e4::func_ov011_0212c05c() {
}

void UnkStruct_0212c2e4::func_ov011_0212c058() {
}

BOOL UnkStruct_0212c2e4::func_ov011_0212c050() {
    return 0;
}

BOOL UnkStruct_0212c2e4::func_ov011_0212c048() {
    return 0;
}

BOOL UnkStruct_0212c2e4::func_ov011_0212c040() {
    return 1;
}

void UnkStruct_0212c2e4::func_ov011_0212c03c() {
}

s32 UnkStruct_0212c2e4::func_ov011_0212c034() {
    return -1;
}

s32 UnkStruct_0212c2e4::func_ov011_0212c02c() {
    return -1;
}

void UnkStruct_0212c2e4::func_ov011_0212c028() {
}

void UnkStruct_0212c2e4::func_ov011_0212c024() {
}

UnkStruct_02039208 UnkStruct_0212c2e4::func_ov011_0212bff0() {
    UnkStruct_02039208 r;
    Vec3 *p = (Vec3 *) ((u8 *) this + 0x4b4);
    r.mUnk_04 = p->x;
    r.mUnk_08 = p->y;
    r.mUnk_0c = p->z;
    return r;
}

void UnkStruct_0212c2e4::func_ov011_0212bfec() {
}

void UnkStruct_0212c2e4::func_ov011_0212bfe8() {
}

void UnkStruct_0212c2e4::func_ov011_0212bfe4() {
}

BOOL UnkStruct_0212c2e4::func_ov011_0212bfdc() {
    return 0;
}

BOOL UnkStruct_0212c2e4::func_ov011_0212bfd4() {
    return 0;
}

BOOL UnkStruct_0212c2e4::func_ov011_0212bfcc() {
    return 0;
}

BOOL UnkStruct_0212c2e4::func_ov011_0212bfc4() {
    return 0;
}

void UnkStruct_0212c2e4::func_ov011_0212bfc0() {
}

void UnkStruct_0212c2e4::func_ov011_0212bfbc() {
}

void UnkStruct_0212c2e4::func_ov011_0212bfb8() {
}

BOOL UnkStruct_0212c2e4::func_ov011_0212bfb0() {
    return 0;
}

BOOL UnkStruct_0212c2e4::func_ov011_0212bf6c() {
    switch (*((u8 *) this + 0x7a9)) {
    case 0:
    case 1:
    case 2:
    case 6:
        if (*((u8 *) this + 0x7b0) == 0) {
            return 1;
        }
        break;
    case 3:
    case 4:
    case 5:
        break;
    }
    return 0;
}

BOOL UnkStruct_0212c2e4::func_ov011_0212bf64() {
    return 0;
}

void UnkStruct_0212c2e4::func_ov011_0212bf60() {
}

BOOL UnkStruct_0212c2e4::func_ov011_0212bf58() {
    return 0;
}

BOOL UnkStruct_0212c2e4::func_ov011_0212bf50() {
    return 0;
}

UnkStruct_02039208 UnkStruct_0212c2e4::func_ov011_0212bf28() {
    UnkStruct_02039208 r;
    r.mUnk_04 = mUnk_5c.mUnk_04;
    r.mUnk_08 = mUnk_5c.mUnk_08;
    r.mUnk_0c = mUnk_5c.mUnk_0c;
    return r;
}

void UnkStruct_0212c2e4::func_ov011_0212bf24() {
}

void func_ov011_0212bf00(Unk02020608 *a) {
    func_02022b64(0xaa, &a->mUnk_5c);
    func_02022b64(0xab, &a->mUnk_5c);
}

BOOL func_ov011_0212beb8(UnkStruct_0209a0f4 *a, s32 b, s32 c, s32 d, u8 e, s8 f) {
    if (a->func_v20(b, c, d, e, f)) {
        a->mUnk_780 |= 0x2000;
        return 1;
    }
    return 0;
}

BOOL func_ov011_0212be70(UnkStruct_0209a0f4 *a, s32 b, s32 c, s32 d, u8 e, s8 f) {
    if (a->func_v20(b, c, d, e, f)) {
        a->mUnk_780 |= 0x40000;
        return 1;
    }
    return 0;
}

BOOL func_ov011_0212be28(UnkStruct_0209a0f4 *a, s32 b, s32 c, s32 d, u8 e, s8 f) {
    if (a->func_v20(b, c, d, e, f)) {
        a->mUnk_778 |= 0x80000;
        return 1;
    }
    return 0;
}

BOOL func_ov011_0212bde0(Unk02020608 *a, UnkStruct_020986e0 *b) {
    a->mUnk_77c &= ~1;
    if (func_ov011_0212bde0_inline(a->mUnk_688, b)) {
        func_ov011_0212b26c(a, NULL);
        return 1;
    }
    return 0;
}

void func_ov011_0212bdb8(UnkStruct_0209a0f4 *a, s32 b) {
    if (b < -0x4000) {
        b = -0x4000;
    } else if (b > 0x4000) {
        b = 0x4000;
    }
    func_ov011_0212bca4(a, b);
}

BOOL func_ov011_0212bd68(UnkStruct_0209a0f4 *a, s32 b) {
    if (b < 0) {
        a->mUnk_778 |= 0x40000;
        if (b < -0xf000) {
            b = -0xf000;
        }
    } else if (b > 0) {
        a->mUnk_778 |= 0x20000;
        if (b > 0xf000) {
            b = 0xf000;
        }
    }
    return func_ov011_0212bca4(a, b);
}

BOOL func_ov011_0212bca4(UnkStruct_0209a0f4 *a, s32 b, ...) {
    if (!func_ov011_0212b9ac_inline(a->mUnk_7a9, 2)) {
        if (b < 0) {
            if (!(a->mUnk_788 & 0x400)) {
                a->mUnk_5c.mUnk_04 += b;
                func_01ffe778((Unk01ffe778 *) a->mUnk_1d0, (u32 *) &b, 0);
                return 1;
            }
        } else if (b > 0) {
            if (!(a->mUnk_788 & 0x800)) {
                a->mUnk_5c.mUnk_04 += b;
                func_01ffe778((Unk01ffe778 *) a->mUnk_1d0, (u32 *) &b, 0);
                return 1;
            }
        }
    }
    return 0;
}

s32 func_ov011_0212bc50(Unk02020608 *a, s32 b) {
    if (b < 0) {
        if (!(a->mUnk_788 & 1)) {
            a->mUnk_5c.mUnk_08 += b;
            return 1;
        }
    } else if (b > 0) {
        if (!(a->mUnk_788 & 2)) {
            a->mUnk_5c.mUnk_08 += b;
            return 1;
        }
    }
    return 0;
}

UnkStruct_02039208 func_ov011_0212bbdc(UnkStruct_0209a0f4 *a) {
    UnkStruct_02039208 r;
    Vec3 *p = (Vec3 *) ((u8 *) a + 0x574);
    r.mUnk_04 = p->x;
    r.mUnk_08 = p->y;
    r.mUnk_0c = p->z;
    r.mUnk_08 +=MUL_FIXED12_ROUNDED(a->mUnk_758, 0x8000);
    return r;
}

void func_ov011_0212bbcc(Unk02020608 *a) {
    a->mUnk_780 &= ~0x200;
}

s32 func_ov011_0212bba4(UnkStruct_020986e0 *a) {
    if (((Unk02020608 *) a)->mUnk_778 & 0x400000) {
        if (a->mUnk_b8 != 0) {
            return 2;
        }
        return 1;
    }
    return 0;
}

BOOL func_ov011_0212bb90(UnkStruct_0209a0f4 *a) {
    return a->mUnk_7bf == 1;
}

void func_ov011_0212bac8(Unk02020608 *a) {
    switch (a->mUnk_7ac) {
    case 3:
        func_02020150(a->mUnk_11e, 0x348);
        data_0208b344[a->mUnk_11e] = 0;
        func_02020128(a->mUnk_11e, 0);
        break;
    case 4:
        func_02020150(a->mUnk_11e, 0);
        data_0208b344[a->mUnk_11e] = 0x168;
        func_ov011_0212b838(a, 0x167, &a->mUnk_5c);
        break;
    default:
        func_02020150(a->mUnk_11e, 0);
        data_0208b344[a->mUnk_11e] = 0;
        break;
    }
}

s32 func_ov011_0212b9f8(Unk02020608 *a, s32 b) {
    s32 v = a->mUnk_7ac;
    if (v == 3) {
        return 0;
    }
    switch (b) {
    case 3:
        return func_ov011_0212b9ac(a, b);
    case 2:
        if (v == 0 || v == 1 || v == 4) {
            return func_ov011_0212b9ac(a, b);
        }
        break;
    case 5:
        if (v != 5) {
            return func_ov011_0212b9ac(a, b);
        }
        break;
    case 4:
        if (v != 4) {
            return func_ov011_0212b9ac(a, b);
        }
        break;
    case 1:
        if (v == 0 || v == 4) {
            return func_ov011_0212b9ac(a, b);
        }
        break;
    default:
        return func_ov011_0212b9ac(a, b);
    }
    return 0;
}

s32 func_ov011_0212b9ac(Unk02020608 *a, s32 b) {
    if (func_ov011_0212b9ac_inline(a->mUnk_7a9, 5)) {
        return 0;
    }
    if (a->mUnk_7ab == b) {
        return 0;
    }
    a->mUnk_7ab = b;
    return a->mUnk_7ac != a->mUnk_7ab;
}

void func_ov011_0212b9a8(Unk02020608 *a) {
}

void func_ov011_0212b998(Unk02020608 *a) {
    a->mUnk_780 |= 0x20;
}

void func_ov011_0212b984(Unk02020608 *a) {
    if (a->mUnk_780 & 0x20) {
        a->mUnk_780 &= ~0x20;
    }
}

void func_ov011_0212b954(Unk02020608 *a) {
    if (a->mUnk_780 & 0x40) {
        a->mUnk_780 &= ~0x40;
        func_ov011_0212cfe4((u8 *) a + 0x2c4);
    }
}

void func_ov011_0212b908(Unk02020608 *a) {
    data_ov000_020ca880 |= 0x10;
    data_ov000_020ca898 |= 0x40;
    a->mUnk_7b0 = 1;
    a->mUnk_1c6 |= 1;
}

void func_ov011_0212b8bc(Unk02020608 *a) {
    data_ov000_020ca880 &= ~0x10;
    data_ov000_020ca898 &= ~0x40;
    a->mUnk_7b0 = 0;
    a->mUnk_1c6 &= ~1;
}

void func_ov011_0212b878(Unk02020608 *a, s32 b) {
    if (a->mUnk_7ac == 3) {
        return;
    }
    data_0208b350[a->mUnk_11e] = b;
    func_ov011_0212b740(a, 2);
    func_ov011_0212b998(a);
}

void func_ov011_0212b864(Unk02020608 *a, u32 b, UnkStruct_02039208 *c) {
    func_02012314(b, c);
}

void func_ov011_0212b84c(Unk02020608 *a, u32 b, UnkStruct_02039208 *c, s32 d) {
    func_020122d0(b, c, d);
}

void func_ov011_0212b838(Unk02020608 *a, u32 b, UnkStruct_02039208 *c) {
    func_02012290(b, c);
}

void func_ov011_0212b820(Unk02020608 *a, u32 b, UnkStruct_02039208 *c, s32 d) {
    func_0201224c(b, c, d);
}

void func_ov011_0212b810(Unk02020608 *a, u32 b) {
    func_020121e4(b);
}

void func_ov011_0212b7f0(Unk02020608 *a, s32 b) {
    func_0204e87c(b, 30);
    func_02011e3c(b);
}

void func_ov011_0212b7bc(Unk02020608 *a, s32 b) {
    if (a->mUnk_11e != data_02085a7c) {
        return;
    }
    func_ov011_0212b7f0(a, b);
}

void func_ov011_0212b740(Unk02020608 *a, s32 b) {
    if (a->mUnk_11e != data_02085a7c) {
        return;
    }
    if (func_ov011_0212b740_inline() && b == 3) {
        return;
    }
    a->mUnk_77c |= 0x800000;
    func_02011dc4(b);
    a->mUnk_798 = b;
}

void func_ov011_0212b710(Unk02020608 *a) {
    if (a->mUnk_77c & 0x800000) {
        a->mUnk_77c &= ~0x800000;
        func_02011d94(a->mUnk_798);
    }
}

// non-matching: a in r5, not r6; b in r4, not r5; ldr r2, [pc, #844] at +0x10 in the first load group, not ldr r2, [pc, #812] after the stores of u;
// ldrsh r2, [r5, #162] at +0x50, not ldrh; 105 words differ
void func_ov011_0212b384(Unk02020608 *a, s32 b) {
    UnkStruct_02039208 w;
    UnkStruct_020391e8 x(0);
    UnkStruct_02039208 u;
    UnkStruct_020391f8 h;
    UnkStruct_02039208 *t;

    u.mUnk_04 = a->mUnk_5c.mUnk_04;
    u.mUnk_08 = a->mUnk_5c.mUnk_08;
    u.mUnk_0c = a->mUnk_5c.mUnk_0c;
    h.mUnk_04 = a->mUnk_a0;
    h.mUnk_06 = a->mUnk_a2;
    h.mUnk_08 = a->mUnk_a4;
    switch (a->mUnk_7b2) {
    case 0:
        w.mUnk_04 = u.mUnk_04;
        w.mUnk_08 = u.mUnk_08;
        w.mUnk_0c = u.mUnk_0c;
        break;
    case 1:
        t = &data_ov000_020caeb8[b];
        w.mUnk_04 = t->mUnk_04;
        w.mUnk_08 = t->mUnk_08;
        w.mUnk_0c = t->mUnk_0c;
        w.mUnk_08 = u.mUnk_08;
        w.mUnk_0c = u.mUnk_0c;
        x.mUnk_04 = a->mUnk_6d8;
        func_020437f4(&w.mUnk_04, x.mUnk_04, 0x200, 0x6000, 0x1000);
        break;
    case 2:
        t = &data_ov000_020caeb8[b];
        w.mUnk_04 = t->mUnk_04;
        w.mUnk_08 = t->mUnk_08;
        w.mUnk_0c = t->mUnk_0c;
        w.mUnk_0c = u.mUnk_0c;
        x.mUnk_04 = a->mUnk_6d8;
        x.mUnk_08 = a->mUnk_6dc;
        func_020437f4(&w.mUnk_04, x.mUnk_04, 0x200, 0x6000, 0x1000);
        func_020437f4(&w.mUnk_08, x.mUnk_08, 0x200, 0x6000, 0x1000);
        break;
    case 3:
        t = &data_ov000_020caeb8[b];
        w.mUnk_04 = t->mUnk_04;
        w.mUnk_08 = t->mUnk_08;
        w.mUnk_0c = t->mUnk_0c;
        break;
    case 4:
        t = &data_ov000_020caeb8[b];
        w.mUnk_04 = t->mUnk_04;
        w.mUnk_08 = t->mUnk_08;
        w.mUnk_0c = t->mUnk_0c;
        x.mUnk_08 = u.mUnk_08;
        w.mUnk_04 = u.mUnk_04;
        w.mUnk_0c = u.mUnk_0c;
        if (func_020437f4(&w.mUnk_08, x.mUnk_08, 0x200, 0x8000, 0x1000) == 0) {
            a->mUnk_7b2 = 0;
        }
        break;
    case 5: {
        s32 r;
        t = &data_ov000_020caeb8[b];
        w.mUnk_04 = t->mUnk_04;
        w.mUnk_08 = t->mUnk_08;
        w.mUnk_0c = t->mUnk_0c;
        w.mUnk_0c = u.mUnk_0c;
        x.mUnk_04 = u.mUnk_04;
        x.mUnk_08 = u.mUnk_08;
        r = func_020437f4(&w.mUnk_04, x.mUnk_04, 0x800, 0x8000, 0x2000);
        if (func_020437f4(&w.mUnk_08, x.mUnk_08, 0x800, 0x8000, 0x2000) == 0 && r == 0) {
            a->mUnk_7b2 = 0;
        }
        break;
    }
    default: {
        s32 r;
        t = &data_ov000_020caeb8[b];
        w.mUnk_04 = t->mUnk_04;
        w.mUnk_08 = t->mUnk_08;
        w.mUnk_0c = t->mUnk_0c;
        x.mUnk_04 = u.mUnk_04;
        x.mUnk_08 = u.mUnk_08;
        w.mUnk_0c = u.mUnk_0c;
        r = func_020437f4(&w.mUnk_04, x.mUnk_04, 0x200, 0x8000, 0x1000);
        if (func_020437f4(&w.mUnk_08, x.mUnk_08, 0x200, 0x8000, 0x1000) == 0 && r == 0) {
            a->mUnk_7b2 = 0;
        }
        break;
    }
    }
    data_ov000_020caebc[b][0] = w.mUnk_04;
    data_ov000_020caec0[b][0] = w.mUnk_08;
    data_ov000_020caec4[b][0] = w.mUnk_0c;
    data_ov000_020caedc[b][0] = a->mUnk_cc.mUnk_04;
    data_ov000_020caee0[b][0] = a->mUnk_cc.mUnk_08;
    data_ov000_020caee4[b][0] = a->mUnk_d8;
    data_ov000_020cacd0[b] = data_ov000_020ca850 & 4;
}

// non-matching: ldr r0, [pc, #36] then ldr r0, [r0, #844] at +0x98, not ldr r1, [pc, #36] then ldr r0, [r1, #844]; 2 words differ
BOOL func_ov011_0212b2bc(Unk02020608 *a) {
    if (a->mUnk_7b3 == 0) {
        s32 i = a->mUnk_11e;
        u32 r = func_020204e0(i);
        a->mUnk_7b3 = 1;
        func_0202048c(i);
        if (data_02088f34 == 0) {
            data_02089508[a->mUnk_11e] = 2;
        }
        if (func_ov011_0212b740_inline()) {
            if (r != 0) {
                return 1;
            }
        } else if (r != 0) {
            func_ov000_020a189c(0);
        } else {
            func_02012d6c(data_02088bdc.mUnk_34c);
            func_ov000_020a183c(14, 0);
        }
    }
    return 0;
}

void func_ov011_0212b26c(Unk02020608 *a, UnkStruct_020986e0 *b) {
    a->mUnk_688 = b;
    if (a->mUnk_688 == NULL) {
        return;
    }
    if (func_ov011_0212b26c_inline(a->mUnk_688)) {
        return;
    }
    a->mUnk_688->func_ov000_020a0b5c(a->mUnk_11e);
}

void func_ov011_0212b258(Unk02020608 *a, UnkStruct_02039208 *b) {
    a->mUnk_5c.mUnk_04 = b->mUnk_04;
    a->mUnk_5c.mUnk_08 = b->mUnk_08;
}

// non-matching: adds r1, ip, r1 before mla r3, r2, r0, r3 with the result in r1 and mov r0, r1 before the bx lr at +0x40,
// not mla first, adds ip, ip, r1, the result in r0 by lsr r0, ip, #12 and a bx lr at +0x3c before a second mov r0, r1 and bx lr; size 0x44 vs 0x48
s32 func_ov011_0212b210(Unk02020608 *a, s32 b) {
    if (a->mUnk_7ac == 4) {
        return MUL_FIXED12_ROUNDED(b, 0xd00);
    }
    return b;
}

s32 func_ov011_0212b1d4(Unk02020608 *a) {
    s32 v = a->mUnk_f4;
    if (v < 0xacc) {
        return 0;
    }
    if (v < 0x1599) {
        return 1;
    }
    if (v < 0x2000) {
        return 2;
    }
    return 3;
}

UnkStruct_0212b160::UnkStruct_0212b160() {
    *(void **) ((u8 *) this + 4) = data_02039208;
    mUnk_08 = 0;
    mUnk_0c = 0;
    mUnk_10 = 0;
}

UnkStruct_0212b160::~UnkStruct_0212b160() {
    *(void **) ((u8 *) this + 4) = data_02039208;
}
