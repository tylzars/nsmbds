#include "ov127/code_0209af60_ov127.h"
#include "ov127/code_0209c96c_ov127.h"

void UnkStruct_020b7260::func_ov127_0209af60() {
    Unk020b7260A a[2];
    ((Unk020b7260A *) a)->mUnk_00 = mUnk_10.mUnk_00;
    a[0].mUnk_02 = mUnk_10.mUnk_02;
    a[1].mUnk_00 = mUnk_10.mUnk_00;
    a[1].mUnk_02 = mUnk_10.mUnk_02;
    if (mUnk_24 != mUnk_28 && mUnk_24 != 0) {
        a[0].mUnk_02 -= data_02080304[((u16) mUnk_24 >> 4) * 2] >> 11;
        a[1].mUnk_02 -= data_02080304[((u16) (mUnk_24 - 0x4000) >> 4) * 2] >> 11;
    } else if (mUnk_24 == 0) {
        a[1].mUnk_02 -= data_02083304[0] >> 11;
    }
    func_ov127_02099a00(mUnk_48, a[0].mUnk_00, a[0].mUnk_02, mUnk_1c, mUnk_18);
}

void UnkStruct_020b7260::func_ov127_0209b038() {
    if (func_0204354c(&mUnk_10.mUnk_02, mUnk_16, 8)) {
        func_02043464(&mUnk_24, mUnk_28, 0x800);
    }
}

void UnkStruct_020b7260::func_ov127_0209b06c() {
    mUnk_24 = 0;
    mUnk_28 = 0x8000;
    mUnk_10.mUnk_02 = -32;
    if (mUnk_1c == -1) {
        mUnk_1c = 0;
    }
    mUnk_00 = data_ov127_020b17a8;
}

void UnkStruct_020b7260::func_ov127_0209b0b0() {
    Unk020b7260A a[2];
    s16 v4;
    s32 v1;
    s32 v5;
    s32 v2;
    s32 v3;
    s32 i;
    ((Unk020b7260A *) a)->mUnk_00 = mUnk_10.mUnk_00;
    a[0].mUnk_02 = mUnk_10.mUnk_02;
    a[1].mUnk_00 = mUnk_10.mUnk_00;
    a[1].mUnk_02 = mUnk_10.mUnk_02;
    func_ov127_02099a00(mUnk_48, a[0].mUnk_00, a[0].mUnk_02 + 16, mUnk_1c, mUnk_18);
    v1 = 0;
    v4 = mUnk_2c;
    v3 = data_ov127_020b6f64;
    v5 = 0;
    v2 = 32;
    for (i = 0; i < 4; i++) {
        if (v3 & (1 << i)) {
            v1++;
            v2 -= 32;
        }
    }
    if (data_0203bcd4 != 74) {
        v2 -= 8;
    }
    for (i = 0; i < 4; i++) {
        if (v3 & (1 << i)) {
            func_ov127_02099a00(&mUnk_48[v4], a[1].mUnk_00 + v2, a[1].mUnk_02 - 16, mUnk_1c, mUnk_18);
            v5++;
            v4 = v4 + mUnk_2e[i];
            if (data_0203bcd4 != 74) {
                if (v1 - 1 == v5) {
                    func_ov127_02099a00(&mUnk_48[v4], a[1].mUnk_00 + v2 + 41, a[1].mUnk_02 - 16, mUnk_1c, mUnk_18);
                    v2 += 16;
                    v4 = v4 + mUnk_3a;
                } else if (v1 > 2 && v1 != v5) {
                    func_ov127_02099a00(&mUnk_48[mUnk_3c], a[1].mUnk_00 + v2 + 32, a[1].mUnk_02 - 10, mUnk_1c, mUnk_18);
                }
            }
            v2 += 64;
        }
    }
}

// non-matching: `add r2, r2, r1` at +0x34, not `add r2, r1, r2`; 1 words differ (first +0x34)
void UnkStruct_020b7260::func_ov127_0209b264() {
    s32 a = mUnk_20 - 28;
    s32 b = ((Unk0200bed4B *) mUnk_48)->x;
    s32 c;
    if (b > 256) {
        b -= 512;
    }
    b = mUnk_10.mUnk_00 + b;
    if (data_0203bcd4 == 74) {
        c = b - 16;
    } else {
        c = b - 12;
    }
    func_ov127_02099a00(mUnk_48, mUnk_10.mUnk_00, mUnk_10.mUnk_02, mUnk_1c, mUnk_18);
    func_ov127_02099a00(data_ov127_020b6ef0[a], c, mUnk_10.mUnk_02, mUnk_1c, mUnk_18);
}

BOOL UnkStruct_020b7260::func_ov127_0209b2f0() {
    return func_0204354c(&mUnk_10.mUnk_00, mUnk_14, data_ov127_020b1760);
}

void UnkStruct_020b7260::func_ov127_0209b310() {
    mUnk_10.mUnk_00 = 320;
    mUnk_24 = 0;
    mUnk_28 = 30;
}

// non-matching: b in r4 and c in r6 (`lsr r4, r0, #23`, `add r6, r0, #1`), not r6 and r4; `sub r1, r5, ip, asr #1`
// follows `ldr r3, [r7, #28]`, not `ldr r0, [r7, #24]`; 17 words differ (first +0x18)
void UnkStruct_020b7260::func_ov127_0209b32c() {
    s32 c;
    s32 a = mUnk_10.mUnk_00;
    s32 b = ((Unk0200bed4B *) mUnk_48)->x;
    s32 d;
    s32 e;
    c = func_ov127_02099664() + 1;
    if (b > 256) {
        b -= 512;
    }
    if (b < 0) {
        b = -b;
    }
    b = mUnk_10.mUnk_00 + b + 16;
    d = 16;
    e = 1;
    if (c > 1) {
        do {
            e = e * 10;
            d += 16;
        } while (e < c);
    }
    b -= d >> 1;
    func_ov127_02099a00(mUnk_48, a - (d >> 1), mUnk_10.mUnk_02, mUnk_1c, mUnk_18);
    func_ov128_020b8ecc(b, mUnk_10.mUnk_02, c, mUnk_1c, mUnk_18, 2, 0);
}

void UnkStruct_020b7260::func_ov127_0209b3e8() {}

void UnkStruct_020b7260::func_ov127_0209b3ec() {
    Unk0200bed4A *p = mUnk_48;
    s32 a = (u16) mUnk_24;
    s32 m[4];
    s32 x;
    s32 y;
    do {
        s32 s = data_02080304[(a >> 4) * 2];
        x = ((s64) s * 0x800 + 0x800) >> 12;
        s = data_02080304[((u16) x >> 4) * 2 + 1];
        y = data_02080304[((u16) x >> 4) * 2];
        m[0] = ((s64) s * 0x1000 + 0x800) >> 12;
        m[3] = m[0];
        m[1] = ((s64) y * 0x1000 + 0x800) >> 12;
        m[2] = -m[1];
        func_ov127_02099984(p, mUnk_10.mUnk_00, mUnk_10.mUnk_02, mUnk_1c, mUnk_18, m);
        a = (u16) (a + 0x4000);
    } while ((p++)->mUnk_06 != 0xffff);
}

void UnkStruct_020b7260::func_ov127_0209b510() {
    if (func_02043464(&mUnk_24, mUnk_28, 0x1000)) {
        mUnk_24 = 0;
    }
}

void UnkStruct_020b7260::func_ov127_0209b538() {
    mUnk_24 = 0;
    mUnk_28 = 0x27000;
    mUnk_00 = data_ov127_020b1838;
    mUnk_08 = data_ov127_020b1820;
}

void UnkStruct_020b7260::func_ov127_0209b57c() {
    if (mUnk_24 < 48) {
        mUnk_24++;
        return;
    }
    if (func_0204354c(&mUnk_10.mUnk_02, mUnk_16, 16)) {
        func_ov127_0209b538();
    }
}

void UnkStruct_020b7260::func_ov127_0209b5bc() {
    mUnk_24 = 0;
    mUnk_10.mUnk_02 = -(data_ov127_020b6f54 + 0x60);
}

// non-matching: e in r6 (`add r6, sp, #8`) and `mov r5, r7` in r5, not r5 and r6; `mov r7, #4096` before `add r9, sl,
// #72`, not after; `rsb r1, r1, #4096` with `adc r0, r2, r4`, not `rsb r2, r1, #4096` with `adc r1, r3, #0`; 24 words
// differ (first +0x10)
void UnkStruct_020b7260::func_ov127_0209b5e0() {
    Unk0200bed4A *p = mUnk_48;
    s32 a = mUnk_24 >> 2;
    s32 b = 0x1000;
    s32 c;
    s32 d;
    s32 m[4];
    s32 *e = m;
    do {
        c = a - b;
        if (c < 0) {
            c = -c;
        }
        d = 0x1000;
        if (c < 0x1000) {
            d += (s32) (((s64) (0x1000 - c) * 0x400 + 0x800) >> 12);
        }
        d = func_01ffc968(d);
        e[0] = 0;
        e[1] = 0;
        e[2] = 0;
        e[3] = 0;
        m[0] = d;
        m[3] = d;
        func_ov127_02099984(p, mUnk_10.mUnk_00, mUnk_10.mUnk_02, mUnk_1c, mUnk_18, e);
        b += 0x1000;
    } while ((p++)->mUnk_06 != 0xffff);
}

void UnkStruct_020b7260::func_ov127_0209b6a8() {
    if (func_02043464(&mUnk_24, mUnk_28, 0x1000)) {
        mUnk_24 = 0;
    }
}

inline UnkStruct_020030d8::UnkStruct_020030d8() {}

inline UnkStruct_020030d8::~UnkStruct_020030d8() {}

// non-matching: the zero stored to [sp, #12], [sp, #24] and [sp, #36] is in r1, not r4; `str sl, [r6, #4]` and
// `str r0, [r6, #8]` follow the `bl`, not `str r4, [r0, #4]` and `str r5, [r0, #8]` before it; `str r3, [sp, #44]`
// comes before the two `ldrsh` rows from [r0, #16] and [r0, #18], not after them; 38 words differ (first +0x8)
void UnkStruct_020b7260::func_ov127_0209b6d0() {
    s32 i;
    mUnk_24 = 0;
    mUnk_28 = (mUnk_2c + 1) << 14;
    mUnk_00 = data_ov127_020b1788;
    mUnk_08 = data_ov127_020b1780;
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
