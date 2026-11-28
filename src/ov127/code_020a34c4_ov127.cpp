#include "ov127/code_020a34c4_ov127.h"
#include "ov127/code_020a2064_ov127.h"

inline UnkStruct_02039208::UnkStruct_02039208() {}

static inline void func_ov127_020a3b14_inline(UnkStruct_02039208D *a, Vec3 *b) {
    VEC_Add(a, b, a);
}

static inline s32 func_ov127_020a3cdc_inline(s32 a) {
    if (a < 0) {
        a = -a;
    }
    return a;
}

static inline s32 func_ov127_020a3f0c_inline(s32 a) {
    return a < 0 ? -a : a;
}

void func_ov127_020a34c4(s32 a, s32 b) {
    s32 i;
    data_ov127_020b8768 = a;
    data_ov127_020b875c = b;
    func_ov127_020a32c0((u32) a < 5 ? a * 320 + 0x1000 : (a % 5 + a / 5) * 640 + 0x1000);
    if (data_ov127_020b8768 % 5 == 0) {
        data_ov127_020b876c = data_ov127_020b8770;
    }
    for (i = 0; i < data_ov127_020b8770; i++) {
        data_ov127_020b8778[i].func_ov127_020a47f4();
    }
    func_ov127_020a4c58(data_ov127_020b8770 - data_ov127_020b876c, 0);
    data_ov127_020b8784 = 0;
}

void func_ov127_020a35e8() {
    data_ov127_020b8754 = 0;
}

void func_ov127_020a35fc() {
    data_ov127_020b8754 = 1;
}

BOOL func_ov127_020a3610() {
    s32 i;
    for (i = 0; i < data_ov127_020b8770; i++) {
        if (data_ov127_020b8778[i].mUnk_4c != data_ov127_020b1c4c) {
            return 0;
        }
    }
    return 1;
}

void func_ov127_020a3698() {
    s32 i;
    data_ov127_020b1c1c = 0x100;
    data_ov127_020b1c18 = -0x4800;
    for (i = 0; i < data_ov127_020b8770; i++) {
        data_ov127_020b8778[i].func_ov127_020a4360();
        data_ov127_020b8778[i].func_ov127_020a397c();
    }
}

void func_ov127_020a3720() {
    s32 i;
    for (i = 0; i < data_ov127_020b8770; i++) {
        Unk020a8558 *p = &data_ov127_020a8558[data_ov127_020b875c][i];
        data_ov127_020b8778[i].func_ov127_020a47c8(data_ov127_020a8558[data_ov127_020b875c][i].mUnk_00);
        data_ov127_020b8778[i].mUnk_18.mUnk_04 = p->mUnk_04;
        data_ov127_020b8778[i].mUnk_28.mUnk_04 = MUL_FIXED12_ROUNDED(data_ov127_020b1c10, p->mUnk_08);
        data_ov127_020b8778[i].func_ov127_020a397c();
    }
}

BOOL func_ov127_020a37fc(UnkStruct_020a4bb0 *a, s32 b) {
    s32 i;
    UnkStruct_020a4bb0 *p;
    data_ov127_020b8778 = a;
    data_ov127_020b8770 = b;
    data_ov127_020b876c = b;
    for (i = 0; i < data_ov127_020b8770; i++) {
        if (!data_ov127_020b8778[i].func_ov127_020a4948()) {
            return 0;
        }
        data_ov127_020b8778[i].func_ov127_020a47f4();
        data_ov127_020b8778[i].func_ov127_020a397c();
        p = &data_ov127_020b8778[i];
        if (i < 4) {
            data_ov127_020b8714[i] = p;
        }
        data_ov127_020b8630++;
    }
    data_ov127_020b1c18 = -0x1e00;
    return 1;
}

BOOL UnkStruct_020a4bb0::func_v2() {
    return mUnk_4c != data_ov127_020b1c2c && mUnk_4c != data_ov127_020b1c34;
}

UnkStruct_02039208 *UnkStruct_020a4bb0::func_v1() {
    return &mUnk_28;
}

UnkStruct_02039208 *UnkStruct_020a4bb0::func_v0() {
    return &mUnk_18;
}

void UnkStruct_020a4bb0::func_ov127_020a397c() {
    func_02044814(&data_0208b6e8, mUnk_18.mUnk_04, mUnk_18.mUnk_08, mUnk_18.mUnk_0c);
    func_02044888(&data_0208b6e8, mUnk_38.mUnk_06);
    mUnk_5c.mUnk_60 = data_0208b6e8;
}

void func_ov127_020a39cc(UnkStruct_020a4bb0 *a) {
    s16 v1[2];
    s32 b;
    s32 c;
    if (a->mUnk_47 == 0) {
        return;
    }
    if (data_ov127_020b8754 != 0) {
        ((UnkStruct_0209ce28 *) data_ov128_02104390)->func_ov127_0209ce28((Vec3 *) &a->mUnk_18.mUnk_04, v1);
        v1[1] = v1[1] - ((data_02080304[(data_ov127_020b8758 >> 4) * 2] * 4 + 0x30000) >> 12);
        b = func_01ffc968((data_02080304[(data_ov127_020b8758 >> 4) * 2] >> 2) + 0x1000);
        c = -func_01ffc968((data_02080304[(data_ov127_020b8758 >> 4) * 2 + 1] >> 2) + 0x1000);
        if (data_ov127_020b6f48 == 1) {
            v1[1] = v1[1] - (func_ov127_02099ae0() + 192);
        }
        s32 m[4] = {0, 0, 0, 0};
        m[0] = b;
        m[3] = c;
        func_ov127_0209a1a8(data_ov127_020b3870, v1[0], v1[1], -1, -1, m);
    }
    a->mUnk_5c.func_v3(&data_ov127_020a854c);
}

void func_ov127_020a3b14(UnkStruct_020a4bb0 *a) {
    func_02043464(&a->mUnk_28.mUnk_08, data_ov127_020b1c18, data_ov127_020b1c1c);
    func_ov127_020a3b14_inline((UnkStruct_02039208D *) &a->mUnk_18, (Vec3 *) &a->mUnk_28.mUnk_04);
    (a->*a->mUnk_4c)();
    ((UnkStruct_0209ce28 *) data_ov128_0210438c)->func_ov127_0209ce28((Vec3 *) &a->mUnk_18.mUnk_04, &a->mUnk_48);
    a->func_ov127_020a397c();
    a->mUnk_5c.mUnk_90.func_0201feb8();
}

void UnkStruct_020a4bb0::func_ov127_020a3ba4() {
    mUnk_44 = mUnk_44 - 1;
    if (mUnk_44 == 0) {
        func_02043464(&data_ov127_020b876c, 0, 1);
        func_ov130_021232a8(245);
        func_ov127_020a4e04(mUnk_48, 192);
        func_ov127_020a48e0();
    } else {
        mUnk_28.mUnk_04 = MUL_FIXED12_ROUNDED(mUnk_28.mUnk_04, 0xc00);
        if (mUnk_18.mUnk_04 < -0x6c000) {
            mUnk_18.mUnk_04 = -0x6c000;
        } else if (mUnk_18.mUnk_04 > 0x6c000) {
            mUnk_18.mUnk_04 = 0x6c000;
        }
    }
}

void UnkStruct_020a4bb0::func_ov127_020a3c50() {
    if (data_ov127_020b876c > 1) {
        func_ov130_021232a8(0x156);
    } else {
        func_ov130_021232a8(0x155);
    }
    mUnk_5c.func_ov130_021251b0((Unk0205a70c *) data_ov127_020b877c, 0, 0, 0x800, 0);
    mUnk_44 = 40;
    mUnk_4c = data_ov127_020b1c7c;
}

// non-matching: ldrsh at +0x44 and sub #32 use r3, not r2; the first subs/rsbmi use r0, not r1; the second ldrb loads
// into r1 through r2, not into r0 through r3; 8 words differ (first +0x44)
void UnkStruct_020a4bb0::func_ov127_020a3cdc() {
    s32 t = 0;
    u8 v = data_0208b4c4;
    if (data_0208b4c8[v].mUnk_00 != 0) {
        if (data_0208b4c8[v].mUnk_01 != 0) {
            t = 1;
        }
    }
    if (t != 0) {
        s32 y = mUnk_4a - 32;
        s32 w = data_0208b4c8[v].mUnk_03;
        if (func_ov127_020a3cdc_inline(mUnk_48 - data_0208b4c8[v].mUnk_02) < 24 &&
            func_ov127_020a3cdc_inline(y - w) < 38) {
            func_0204354c(&mUnk_44, 0, 8);
        }
    }
    {
        s32 p = mUnk_18.mUnk_04;
        if (p < -0x6c000) {
            p = -0x6c000;
        } else if (p > 0x6c000) {
            p = 0x6c000;
        }
        mUnk_18.mUnk_04 = p;
    }
    if (mUnk_14 == 1) {
        mUnk_14 = 0;
        mUnk_28.mUnk_08 = data_ov127_020b1c14;
        func_ov127_020a4424();
    } else if (func_0204354c(&mUnk_44, 0, 1)) {
        mUnk_14 = 0;
        if (mUnk_28.mUnk_08 > 0) {
            func_ov127_020a4748();
            func_ov127_020a44e8();
        } else {
            func_ov127_020a4310();
            func_ov127_020a3f0c();
        }
    } else if (mUnk_4a >= 188) {
        func_ov127_020a3c50();
    }
}

void UnkStruct_020a4bb0::func_ov127_020a3e3c() {
    UnkStruct_02039208 t =
        ((UnkStruct_02039208(*)(UnkStruct_02039208 *, Vec3 *)) func_02045b90)(&mUnk_18, (Vec3 *) &mUnk_04.mUnk_04);
    if (func_020458b0((Unk02039208 *) &t) != 0) {
        mUnk_28.mUnk_04 = t.mUnk_04;
        mUnk_28.mUnk_08 = t.mUnk_08;
        mUnk_28.mUnk_0c = t.mUnk_0c;
    } else {
        mUnk_28.mUnk_04 = -mUnk_28.mUnk_04;
        mUnk_28.mUnk_08 = -mUnk_28.mUnk_08;
    }
    mUnk_5c.func_ov130_021251b0((Unk0205a70c *) data_ov127_020b8780, 0, 0x40000000, 0x800, 0);
    mUnk_5c.mUnk_90.mUnk_04 = 0;
    func_ov128_020bb608(0, 6, mUnk_18.mUnk_04);
    mUnk_44 = 32;
    mUnk_4c = data_ov127_020b1c5c;
}

// non-matching: first ldrb into r4 and subs into r6, not ldrb into r6 and subs into r4 (mul r1, r0, r6 not r4); ldrsh
// r3, [r7, #74] after ldrsh r1, [r7, #72], not before it; second ldrb before the subs, not after the movpl; 20 words
// differ (first +0xa4)
void UnkStruct_020a4bb0::func_ov127_020a3f0c() {
    s32 t;
    s32 y;
    s32 z;
    u8 b;
    u8 c;
    u8 v;
    u16 s = mUnk_14;
    if (s == 1) {
        mUnk_14 = 0;
        mUnk_28.mUnk_08 = data_ov127_020b1c14;
        if (mUnk_54 != 0) {
            mUnk_54 = 0;
        } else {
            mUnk_54 = 1;
        }
        func_ov127_020a4424();
        return;
    }
    if (s == 2) {
        mUnk_14 = 0;
        func_ov127_020a3e3c();
        return;
    }
    t = 0;
    v = data_0208b4c4;
    if (data_0208b4c8[v].mUnk_00 != 0) {
        if (data_0208b4c8[v].mUnk_01 != 0) {
            t = 1;
        }
    }
    if (t != 0) {
        y = mUnk_4a;
        b = data_0208b4c8[v].mUnk_02;
        z = mUnk_48 - b;
        c = data_0208b4c8[v].mUnk_03;
        if (func_ov127_020a3f0c_inline(z) < 24 && func_ov127_020a3cdc_inline(y - 32 - c) < 38 && y < 188) {
            func_ov127_020a35e8();
            UnkStruct_02039208 a((b - 128) << 12, -c << 12, 0);
            mUnk_28.mUnk_08 = data_ov127_020b1c0c;
            mUnk_28.mUnk_04 = data_ov127_020b1c20 * z;
            if (mUnk_54 != 0) {
                mUnk_54 = 0;
            } else {
                mUnk_54 = 1;
            }
            mUnk_5c.func_ov130_021251b0((Unk0205a70c *) *data_ov127_020b1c94[mUnk_54], 0, 0x40000000, 0x800, 0);
            mUnk_5c.mUnk_90.mUnk_04 = 0;
            {
                UnkStruct_02039208 b(mUnk_18.mUnk_04, mUnk_18.mUnk_08, mUnk_18.mUnk_0c);
                func_02022b64(0, &b);
            }
            {
                UnkStruct_02039208 c(a.mUnk_04, a.mUnk_08, a.mUnk_0c);
                func_02022b64(1, &c);
            }
            {
                UnkStruct_02039208 d(a.mUnk_04, a.mUnk_08, a.mUnk_0c);
                func_02022b64(2, &d);
            }
            func_ov128_020bb608(0, mUnk_54, mUnk_18.mUnk_04);
            func_ov130_02123270(0x152, mUnk_48 << 12);
            func_ov127_020a4748();
        }
    }
    if (mUnk_4a > 188) {
        func_ov127_020a3c50();
        return;
    }
    if (mUnk_18.mUnk_04 < -0x6c000 && mUnk_28.mUnk_04 < 0) {
        mUnk_28.mUnk_04 = -MUL_FIXED12_ROUNDED(mUnk_28.mUnk_04, 0xd00);
        if (mUnk_28.mUnk_08 > 0) {
            mUnk_54 = 2;
            mUnk_5c.func_ov130_021251b0((Unk0205a70c *) *data_ov127_020b1c94[mUnk_54], 0, 0x40000000, 0x800, 0);
            mUnk_5c.mUnk_90.mUnk_04 = 0;
            func_ov128_020bb608(0, mUnk_54, mUnk_18.mUnk_04);
        }
    } else if (mUnk_18.mUnk_04 > 0x6c000 && mUnk_28.mUnk_04 > 0) {
        mUnk_28.mUnk_04 = -MUL_FIXED12_ROUNDED(mUnk_28.mUnk_04, 0xd00);
        if (mUnk_28.mUnk_08 > 0) {
            mUnk_54 = 2;
            mUnk_5c.func_ov130_021251b0((Unk0205a70c *) *data_ov127_020b1c94[mUnk_54], 0, 0x40000000, 0x800, 0);
            mUnk_5c.mUnk_90.mUnk_04 = 0;
            func_ov128_020bb608(0, mUnk_54, mUnk_18.mUnk_04);
        }
    }
    if (mUnk_28.mUnk_04 > 0) {
        func_02043604(&mUnk_38.mUnk_06, 0x2800, 2, 0x1000);
    } else {
        func_02043604(&mUnk_38.mUnk_06, -0x2800, 2, 0x1000);
    }
}

void UnkStruct_020a4bb0::func_ov127_020a4310() {
    mUnk_4c = data_ov127_020b1c54;
}

void UnkStruct_020a4bb0::func_ov127_020a432c() {
    if (mUnk_18.mUnk_08 < -0x120000) {
        mUnk_28.mUnk_08 = 0;
        func_ov127_020a47f4();
    }
}

void UnkStruct_020a4bb0::func_ov127_020a4360() {
    if (mUnk_4c == data_ov127_020b1c3c) {
        mUnk_28.mUnk_08 = 0;
        func_ov127_020a47f4();
    } else {
        mUnk_28.mUnk_04 = 0;
        mUnk_28.mUnk_08 = 0x2000;
        func_ov130_021232a8(0x155);
        mUnk_5c.func_ov130_021251b0((Unk0205a70c *) data_ov127_020b877c, 0, 0, 0x800, 0);
        mUnk_5c.mUnk_90.mUnk_04 = 0;
        mUnk_4c = data_ov127_020b1c44;
    }
}

void UnkStruct_020a4bb0::func_ov127_020a4424() {
    mUnk_5c.func_ov130_021251b0((Unk0205a70c *) data_ov127_020b8788, 0, 0x40000000, 0x800, 0);
    mUnk_5c.mUnk_90.mUnk_04 = 0;
    if (mUnk_4c == data_ov127_020b1c8c) {
        func_ov130_02123270(243, mUnk_48 << 12);
    } else {
        func_ov128_020bb608(0, 4, mUnk_18.mUnk_04);
    }
    func_ov130_02123270(324, mUnk_48 << 12);
    mUnk_4c = data_ov127_020b1c24;
}

void UnkStruct_020a4bb0::func_ov127_020a44e8() {
    if (mUnk_28.mUnk_08 < 0) {
        func_ov127_020a4310();
        func_ov127_020a3f0c();
        return;
    }
    if (mUnk_5c.mUnk_a0 == func_0205a70c((Unk0205a70c *) data_ov127_020b8794.mUnk_4, 0)) {
        if (mUnk_5c.mUnk_90.func_0201fd1c(12) || mUnk_5c.mUnk_90.func_0201fd1c(24)) {
            func_ov130_02123270(324, mUnk_18.mUnk_04 + 0x80000);
        }
    }
    if (mUnk_18.mUnk_04 < -0x6c000 && mUnk_28.mUnk_04 < 0) {
        mUnk_28.mUnk_04 = -MUL_FIXED12_ROUNDED(mUnk_28.mUnk_04, 0xd00);
        if (mUnk_28.mUnk_08 > 0) {
            mUnk_54 = 2;
            mUnk_5c.func_ov130_021251b0((Unk0205a70c *) *data_ov127_020b1c94[mUnk_54], 0, 0x40000000, 0x800, 0);
            mUnk_5c.mUnk_90.mUnk_04 = 0;
            func_ov128_020bb608(0, mUnk_54, mUnk_18.mUnk_04);
        }
    } else if (mUnk_18.mUnk_04 > 0x6c000 && mUnk_28.mUnk_04 > 0) {
        mUnk_28.mUnk_04 = -MUL_FIXED12_ROUNDED(mUnk_28.mUnk_04, 0xd00);
        if (mUnk_28.mUnk_08 > 0) {
            mUnk_54 = 2;
            mUnk_5c.func_ov130_021251b0((Unk0205a70c *) *data_ov127_020b1c94[mUnk_54], 0, 0x40000000, 0x800, 0);
            mUnk_5c.mUnk_90.mUnk_04 = 0;
            func_ov128_020bb608(0, mUnk_54, mUnk_18.mUnk_04);
        }
    } else if (mUnk_14 == 1) {
        mUnk_14 = 0;
        mUnk_28.mUnk_08 = data_ov127_020b1c14;
        func_ov127_020a4424();
        return;
    } else if (mUnk_14 == 2) {
        mUnk_14 = 0;
        func_ov127_020a3e3c();
        return;
    }
    if (mUnk_28.mUnk_04 > 0) {
        func_02043604(&mUnk_38.mUnk_06, 0x2800, 2, 0x1000);
    } else {
        func_02043604(&mUnk_38.mUnk_06, -0x2800, 2, 0x1000);
    }
}

void UnkStruct_020a4bb0::func_ov127_020a4748() {
    mUnk_4c = data_ov127_020b1c84;
}

void UnkStruct_020a4bb0::func_ov127_020a4764() {
    if (!func_0204354c(&mUnk_44, 0, 1)) {
        mUnk_18.mUnk_08 = 0;
        return;
    }
    mUnk_47 = 1;
    mUnk_18.mUnk_08 = 0;
    mUnk_28.mUnk_04 = mUnk_28.mUnk_04 << 1;
    mUnk_28.mUnk_08 = data_ov127_020b1c0c;
    mUnk_14 = 0;
    func_ov127_020a4424();
}

void UnkStruct_020a4bb0::func_ov127_020a47c8(s16 a) {
    mUnk_44 = a;
    mUnk_4c = data_ov127_020b1c74;
}

void UnkStruct_020a4bb0::func_ov127_020a47e8() {
    mUnk_18.mUnk_08 = 0;
}

void UnkStruct_020a4bb0::func_ov127_020a47f4() {
    mUnk_47 = 0;
    mUnk_18.mUnk_08 = 0;
    mUnk_4c = data_ov127_020b1c6c;
}

// non-matching: smull r2, r1, r5, r0 with r5 first, not smull r2, r1, r0, r5; 1 words differ (first +0x70)
void UnkStruct_020a4bb0::func_ov127_020a481c() {
    s32 a;
    mUnk_44 = mUnk_44 - 1;
    if (mUnk_44 != 0) {
        mUnk_18.mUnk_08 = 0x100000;
        mUnk_28.mUnk_08 = 0;
        return;
    }
    mUnk_18.mUnk_08 = 0x100000;
    mUnk_18.mUnk_04 = (func_0200e6a4() - 0x800) * 192;
    mUnk_28.mUnk_08 = 0;
    a = data_ov127_020b1c20;
    mUnk_28.mUnk_04 = MUL_FIXED12_ROUNDED(a, (s32) (func_0200e6a4() - 0x800) * 2);
    mUnk_5c.func_ov130_021251b0((Unk0205a70c *) data_ov127_020b8764, 0, 0x40000000, 0x800, 0);
    func_ov127_020a4310();
}

void UnkStruct_020a4bb0::func_ov127_020a48e0() {
    mUnk_44 = 60;
    mUnk_18.mUnk_08 = 0x100000;
    mUnk_28.mUnk_08 = 0;
    mUnk_5c.func_ov130_021251b0((Unk0205a70c *) data_ov127_020b8764, 0, 0x40000000, 0x800, 0);
    mUnk_4c = data_ov127_020b1c64;
}
