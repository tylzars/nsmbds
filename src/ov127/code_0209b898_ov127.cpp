#include "ov127/code_0209b898_ov127.h"

// non-matching: b in r4 and the loaded x in r1, not b in r5 and x in r0 (`mul r0, r1, r4`, not `mul r1, r0, r5`); zeros
// stored by `str r1, [sp, #12]`, not `str r1, [r4, #4]` after `add r4, sp, #8`; `ldr r2, [r7, #24]` before the
// `lsl r0, r0, #7`, not `ldr r0, [r7, #24]` after the `mul`; 21 words differ (first +0x78)
void UnkStruct_020b7260::func_ov127_0209b898() {
    s32 a;
    s32 b;
    s32 c;
    s32 d;
    s32 m[4];
    Unk0200bed4A *p;
    if (mUnk_24 == 0) {
        return;
    }
    a = MUL_FIXED12_ROUNDED(mUnk_24, 0xcc);
    p = mUnk_48;
    b = MUL_FIXED12_ROUNDED(func_01ffc9c0(a, 0x1000), 0x1000);
    d = func_01ffc968(a);
    s32 *e = m;
    e[0] = 0;
    e[1] = 0;
    e[2] = 0;
    e[3] = 0;
    m[0] = d;
    m[3] = d;
    b = 0x1000 - b;
    do {
        c = ((Unk0200bed4B *) p)->x;
        if (c > 256) {
            c = (s16) (c - 512);
        }
        func_ov127_02099984(p, mUnk_10.mUnk_00 - ((c * b * 16) >> 16), mUnk_10.mUnk_02, mUnk_1c, mUnk_18, e);
    } while ((p++)->mUnk_06 != 0xffff);
}

void UnkStruct_020b7260::func_ov127_0209b9a8() {
    func_02043464(&mUnk_24, mUnk_28, 0x1000);
    if (func_0204354c(&mUnk_10.mUnk_02, mUnk_16, 16)) {
        func_ov127_0209b6d0();
    }
}

void UnkStruct_020b7260::func_ov127_0209b9e4() {
    mUnk_24 = 0;
    mUnk_28 = 0x14000;
    mUnk_10.mUnk_02 = 0x60;
}

// non-matching: `rsb r0, r1, #8192` with no `mov r4, #8192` before the `movge`; zeros stored by `str r1, [sp, #12]`,
// not `str r1, [r5, #4]` after `add r5, sp, #8`; a in r7, the data_02080304 pointer in r6, `add r8, sp, #24` in r8, not
// r8, r7, r6; size 0x1d4 vs 0x1d8
void UnkStruct_020b7260::func_ov127_0209ba00() {
    Unk0200bed4A *p = mUnk_48;
    s32 d;
    s32 m[4];
    s32 n[4];
    s32 *f;
    u16 a;
    s32 s;
    s32 t;
    s32 k;
    if (mUnk_24 == 0) {
        return;
    }
    if (mUnk_24 < 0x18000) {
        if (mUnk_24 >= 0x14000) {
            d = 0x1000;
        } else {
            d = func_01ffc968(0x2000 - MUL_FIXED12_ROUNDED(mUnk_24, func_01ffc9c0(0x1000, 0x18000)));
        }
        s32 *e = m;
        e[0] = 0;
        e[1] = 0;
        e[2] = 0;
        e[3] = 0;
        m[0] = d;
        m[3] = d;
        do {
            func_ov127_02099984(p, mUnk_10.mUnk_00, mUnk_10.mUnk_02, mUnk_1c, mUnk_18, e);
        } while ((p++)->mUnk_06 != 0xffff);
    } else {
        a = mUnk_24 - 0x18000;
        f = n;
        do {
            s = MUL_FIXED12_ROUNDED(data_02080304[(a >> 4) * 2], 0x800);
            k = ((u16) s >> 4) * 2;
            t = MUL_FIXED12_ROUNDED(data_02080304[k + 1], 0x1000);
            s = MUL_FIXED12_ROUNDED(data_02080304[k], 0x1000);
            n[0] = t;
            n[3] = t;
            n[1] = s;
            n[2] = -s;
            func_ov127_02099984(p, mUnk_10.mUnk_00, mUnk_10.mUnk_02, mUnk_1c, mUnk_18, f);
            a += 0x4000;
        } while ((p++)->mUnk_06 != 0xffff);
    }
}

// non-matching: `rsb r0, r1, #8192` with no `mov r4, #8192` before the `movge`; zeros stored by `str r1, [sp, #12]`,
// not `str r1, [r5, #4]` after `add r5, sp, #8`; a in r7, the data_02080304 pointer in r6, `add r8, sp, #24` in r8, not
// r8, r7, r6; size 0x1d4 vs 0x1d8
void UnkStruct_020b7260::func_ov127_0209bbd8() {
    Unk0200bed4A *p = mUnk_48;
    s32 d;
    s32 m[4];
    s32 n[4];
    s32 *f;
    u16 a;
    s32 s;
    s32 t;
    s32 k;
    if (mUnk_24 == 0) {
        return;
    }
    if (mUnk_24 < 0x18000) {
        if (mUnk_24 >= 0x14000) {
            d = 0x1000;
        } else {
            d = func_01ffc968(0x2000 - MUL_FIXED12_ROUNDED(mUnk_24, func_01ffc9c0(0x1000, 0x18000)));
        }
        s32 *e = m;
        e[0] = 0;
        e[1] = 0;
        e[2] = 0;
        e[3] = 0;
        m[0] = d;
        m[3] = d;
        do {
            func_ov127_02099984(p, mUnk_10.mUnk_00, mUnk_10.mUnk_02, mUnk_1c, mUnk_18, e);
        } while ((p++)->mUnk_06 != 0xffff);
    } else {
        a = mUnk_24 - 0x18000;
        f = n;
        do {
            s = MUL_FIXED12_ROUNDED(data_02080304[(a >> 4) * 2], 0x800);
            k = ((u16) s >> 4) * 2;
            t = MUL_FIXED12_ROUNDED(data_02080304[k + 1], 0x1000);
            s = MUL_FIXED12_ROUNDED(data_02080304[k], 0x1000);
            n[0] = t;
            n[3] = t;
            n[1] = s;
            n[2] = -s;
            func_ov127_02099984(p, mUnk_10.mUnk_00, mUnk_10.mUnk_02, mUnk_1c, mUnk_18, f);
            a += 0x4000;
        } while ((p++)->mUnk_06 != 0xffff);
    }
}

void UnkStruct_020b7260::func_ov127_0209bdb0() {
    if (func_02043464(&mUnk_24, mUnk_28, 0x1000)) {
        mUnk_24 = 0x18000;
    }
}

void UnkStruct_020b7260::func_ov127_0209bdd8() {
    mUnk_24 = 0;
    mUnk_28 = 0x27000;
}

BOOL UnkStruct_020b7260::func_ov127_0209bdec() {
    if (mUnk_00 == data_ov127_020b1900) {
        if (mUnk_24 == mUnk_28) {
            return TRUE;
        }
    }
    return FALSE;
}

void UnkStruct_020b7260::func_ov127_0209be38() {
    func_ov127_02099a00(data_ov127_020b1d10[mUnk_20 == 0 ? 1 : 3], mUnk_10.mUnk_00, mUnk_10.mUnk_02, mUnk_1c, mUnk_18);
}

void UnkStruct_020b7260::func_ov127_0209be80() {
    func_ov127_02099a00(data_ov127_020b1d10[mUnk_20 == 0 ? 0 : 2], mUnk_10.mUnk_00, mUnk_10.mUnk_02, mUnk_1c, mUnk_18);
}

BOOL UnkStruct_020b7260::func_ov127_0209bec8() {
    return func_02043464(&mUnk_24, mUnk_28, 0x1000);
}

void UnkStruct_020b7260::func_ov127_0209bee0() {
    data_ov127_020b1764 = 0;
    switch (mUnk_20) {
        case 0:
            func_ov130_021232bc(30);
            break;
        case 1:
        case 2:
            func_ov130_021232bc(31);
            break;
    }
    mUnk_24 = 0;
    mUnk_28 = 0x10000;
    mUnk_00 = data_ov127_020b1808;
    mUnk_08 = data_ov127_020b1888;
}

void UnkStruct_020b7260::func_ov127_0209bf70() {
    func_ov127_02099a00(mUnk_48, mUnk_10.mUnk_00, mUnk_10.mUnk_02, mUnk_1c, mUnk_18);
}

void UnkStruct_020b7260::func_ov127_0209bfa0() {
    mUnk_24 = 0;
    mUnk_28 = ((mUnk_2c + 1) * 4 + 30) << 12;
}

// non-matching: `add r9, sl, #72` before the `cmp r3, #0`, not after the `popeq`; b in r6 and zeros stored by
// `str r1, [sp, #12]`, not b in r5 and `str r1, [r4, #4]` after `add r4, sp, #8`; a in r7, b in r6, the 0x1000 copy in
// r5, `add r8, sp, #24` in r8, not r8, r7, r6, r5; 54 words differ (first +0x10)
void UnkStruct_020b7260::func_ov127_0209bfc4() {
    Unk0200bed4A *p = mUnk_48;
    s32 a;
    s32 b;
    s32 c;
    s32 d;
    s32 q;
    s32 m[4];
    s32 n[4];
    if (mUnk_24 == 0) {
        return;
    }
    if (mUnk_24 < 0x1e000) {
        if (mUnk_24 < 0x14000) {
            a = MUL_FIXED12_ROUNDED(mUnk_24, 0x100);
            b = MUL_FIXED12_ROUNDED(func_01ffc9c0(a, 0x1400), 0x1400);
        } else {
            a = 0x1400 - MUL_FIXED12_ROUNDED(mUnk_24 - 0x14000, 0x66);
            q = func_01ffc9c0(a - 0x1000, 0x400);
            b = 0x1000 - q + MUL_FIXED12_ROUNDED(q, 0x1400);
        }
        d = func_01ffc968(a);
        s32 *e = m;
        e[0] = 0;
        e[1] = 0;
        e[2] = 0;
        e[3] = 0;
        m[0] = d;
        m[3] = d;
        b = 0x1000 - b;
        do {
            c = ((Unk0200bed4B *) p)->x;
            if (c > 256) {
                c = (s16) (c - 512);
            }
            func_ov127_02099984(p, mUnk_10.mUnk_00 - ((c * b * 16) >> 16), mUnk_10.mUnk_02, mUnk_1c, mUnk_18, e);
        } while ((p++)->mUnk_06 != 0xffff);
    } else {
        a = (mUnk_24 - 0x1e000) >> 2;
        b = 0x1000;
        s32 *f = n;
        do {
            c = a - b;
            if (c < 0) {
                c = -c;
            }
            d = 0x1000;
            if (c < 0x1000) {
                d += MUL_FIXED12_ROUNDED(0x1000 - c, 0x400);
            }
            d = func_01ffc968(d);
            f[0] = 0;
            f[1] = 0;
            f[2] = 0;
            f[3] = 0;
            n[0] = d;
            n[3] = d;
            func_ov127_02099984(p, mUnk_10.mUnk_00, mUnk_10.mUnk_02, mUnk_1c, mUnk_18, f);
            b += 0x1000;
        } while ((p++)->mUnk_06 != 0xffff);
    }
}

// non-matching: `add r9, sl, #72` before the `cmp r2, #0`, not after the `popeq`; b in r6 and zeros stored by
// `str r1, [sp, #12]`, not b in r5 and `str r1, [r4, #4]` after `add r4, sp, #8`; a in r7, b in r6, the 0x1000 copy in
// r5, `add r8, sp, #24` in r8, not r8, r7, r6, r5; 54 words differ (first +0x10)
void UnkStruct_020b7260::func_ov127_0209c210() {
    Unk0200bed4A *p = mUnk_48;
    s32 a;
    s32 b;
    s32 c;
    s32 d;
    s32 q;
    s32 m[4];
    s32 n[4];
    if (mUnk_24 == 0) {
        return;
    }
    if (mUnk_24 < 0x1e000) {
        if (mUnk_24 < 0x14000) {
            a = MUL_FIXED12_ROUNDED(mUnk_24, 0x133);
            b = MUL_FIXED12_ROUNDED(func_01ffc9c0(a, 0x1800), 0x1400);
        } else {
            a = 0x1800 - MUL_FIXED12_ROUNDED(mUnk_24 - 0x14000, 0xcc);
            q = func_01ffc9c0(a - 0x1000, 0x800);
            b = 0x1000 - q + MUL_FIXED12_ROUNDED(q, 0x1400);
        }
        d = func_01ffc968(a);
        s32 *e = m;
        e[0] = 0;
        e[1] = 0;
        e[2] = 0;
        e[3] = 0;
        m[0] = d;
        m[3] = d;
        b = 0x1000 - b;
        do {
            c = ((Unk0200bed4B *) p)->x;
            if (c > 256) {
                c = (s16) (c - 512);
            }
            func_ov127_02099984(p, mUnk_10.mUnk_00 - ((c * b * 16) >> 16), mUnk_10.mUnk_02, mUnk_1c, mUnk_18, e);
        } while ((p++)->mUnk_06 != 0xffff);
    } else {
        a = (mUnk_24 - 0x1e000) >> 2;
        b = 0x1000;
        s32 *f = n;
        do {
            c = a - b;
            if (c < 0) {
                c = -c;
            }
            d = 0x1000;
            if (c < 0x1000) {
                d += MUL_FIXED12_ROUNDED(0x1000 - c, 0x800);
            }
            d = func_01ffc968(d);
            f[0] = 0;
            f[1] = 0;
            f[2] = 0;
            f[3] = 0;
            n[0] = d;
            n[3] = d;
            func_ov127_02099984(p, mUnk_10.mUnk_00, mUnk_10.mUnk_02, mUnk_1c, mUnk_18, f);
            b += 0x1000;
        } while ((p++)->mUnk_06 != 0xffff);
    }
}

// non-matching: `add r9, sl, #72` before the `cmp r3, #0`, not after the `popeq`; b in r6 and zeros stored by
// `str r1, [sp, #12]`, not b in r5 and `str r1, [r4, #4]` after `add r4, sp, #8`; a in r7, b in r6, the 0x1000 copy in
// r5, `add r8, sp, #24` in r8, not r8, r7, r6, r5; 54 words differ (first +0x10)
void UnkStruct_020b7260::func_ov127_0209c464() {
    Unk0200bed4A *p = mUnk_48;
    s32 a;
    s32 b;
    s32 c;
    s32 d;
    s32 q;
    s32 m[4];
    s32 n[4];
    if (mUnk_24 == 0) {
        return;
    }
    if (mUnk_24 < 0x1e000) {
        if (mUnk_24 < 0x14000) {
            a = MUL_FIXED12_ROUNDED(mUnk_24, 0x100);
            b = MUL_FIXED12_ROUNDED(func_01ffc9c0(a, 0x1400), 0x1400);
        } else {
            a = 0x1400 - MUL_FIXED12_ROUNDED(mUnk_24 - 0x14000, 0x66);
            q = func_01ffc9c0(a - 0x1000, 0x400);
            b = 0x1000 - q + MUL_FIXED12_ROUNDED(q, 0x1400);
        }
        d = func_01ffc968(a);
        s32 *e = m;
        e[0] = 0;
        e[1] = 0;
        e[2] = 0;
        e[3] = 0;
        m[0] = d;
        m[3] = d;
        b = 0x1000 - b;
        do {
            c = ((Unk0200bed4B *) p)->x;
            if (c > 256) {
                c = (s16) (c - 512);
            }
            func_ov127_02099984(p, mUnk_10.mUnk_00 - ((c * b * 16) >> 16), mUnk_10.mUnk_02, mUnk_1c, mUnk_18, e);
        } while ((p++)->mUnk_06 != 0xffff);
    } else {
        a = (mUnk_24 - 0x1e000) >> 2;
        b = 0x1000;
        s32 *f = n;
        do {
            c = a - b;
            if (c < 0) {
                c = -c;
            }
            d = 0x1000;
            if (c < 0x1000) {
                d += MUL_FIXED12_ROUNDED(0x1000 - c, 0x400);
            }
            d = func_01ffc968(d);
            f[0] = 0;
            f[1] = 0;
            f[2] = 0;
            f[3] = 0;
            n[0] = d;
            n[3] = d;
            func_ov127_02099984(p, mUnk_10.mUnk_00, mUnk_10.mUnk_02, mUnk_1c, mUnk_18, f);
            b += 0x1000;
        } while ((p++)->mUnk_06 != 0xffff);
    }
}

void UnkStruct_020b7260::func_ov127_0209c6b0() {
    if (func_02043464(&mUnk_24, mUnk_28, 0x1000)) {
        mUnk_24 = 0x1e000;
    }
}

inline UnkStruct_020030d8::UnkStruct_020030d8() {}

inline UnkStruct_020030d8::~UnkStruct_020030d8() {}

// non-matching: this in r4, the vtable pointer in r3 and 0 in r7, not r5, r4 and r3; `str sl, [r6, #4]` and
// `str r0, [r6, #8]` come after the guarded func_0207fec0 call, not `str r3, [r0, #4]` and `str r5, [r0, #8]` before
// it; 40 words differ (first +0x8)
void UnkStruct_020b7260::func_ov127_0209c6d8() {
    s32 i;
    mUnk_24 = 0;
    mUnk_28 = ((mUnk_2c + 1) * 4 + 30) << 12;
    if (func_0202334c(data_0208b61c->mUnk_0c) == 0) {
        return;
    }
    UnkStruct_020030d8 a;
    a.mUnk_04 = 0;
    a.mUnk_08 = -0x2000;
    UnkStruct_020030d8 b;
    b.mUnk_04 = 0;
    b.mUnk_08 = -0x1800;
    UnkStruct_020030d8 c;
    c.mUnk_04 = 0;
    c.mUnk_08 = -0x4000;
    UnkStruct_020030d8 d;
    d.mUnk_04 = mUnk_10.mUnk_00 << 12;
    d.mUnk_08 = mUnk_10.mUnk_02 << 12;
    static UnkStruct_020030d8 e;
    e.mUnk_04 = 0;
    e.mUnk_08 = 0xc0;
    for (i = 0; i < 32; i++) {
        UnkStruct_020030d8 f = ((UnkStruct_020030d8(*)(UnkStruct_020030d8 *, s32 *)) func_02045ff4)(&d, &c.mUnk_04);
        ((void (*)(UnkStruct_020030d8 *, s32)) func_02045c28)(&a, 0x800);
        ((void (*)(UnkStruct_020030d8 *, s32)) func_02045c28)(&c, 0x800);
        UnkStruct_020030d8 g = ((UnkStruct_020030d8(*)(UnkStruct_020030d8 *, s32 *)) func_02045ff4)(&b, &a.mUnk_04);
        u32 h = func_020442b0((u32 *) data_0208b5e8) & 0x7fffffff;
        func_ov127_0209cd2c(0, ((s32) ((h >> 19) * 60) >> 12) + 90, &f, &g, &e, 0);
    }
}

void UnkStruct_020b7260::func_ov127_0209c8a0() {
    if (func_0204354c(&mUnk_10.mUnk_00, mUnk_14, data_ov127_020b1760)) {
        mUnk_43 = 1;
    }
}

void UnkStruct_020b7260::func_ov127_0209c8d0() {
    mUnk_10.mUnk_00 = 320;
}

void UnkStruct_020b7260::func_ov127_0209c8dc() {
    if (func_0204354c(&mUnk_10.mUnk_00, mUnk_14, data_ov127_020b1760)) {
        mUnk_43 = 1;
    }
}

void UnkStruct_020b7260::func_ov127_0209c90c() {
    mUnk_10.mUnk_00 = -64;
}

BOOL UnkStruct_020b7260::func_ov127_0209c918() {
    return func_0204354c(&mUnk_10.mUnk_02, mUnk_16, 4);
}

void UnkStruct_020b7260::func_ov127_0209c930() {
    mUnk_10.mUnk_02 = 200;
}

BOOL UnkStruct_020b7260::func_ov127_0209c93c() {
    return func_0204354c(&mUnk_10.mUnk_02, mUnk_16, 4);
}

void UnkStruct_020b7260::func_ov127_0209c954() {
    mUnk_10.mUnk_02 = -8;
}

void UnkStruct_020b7260::func_ov127_0209c960() {
    mUnk_20 = 47;
}
