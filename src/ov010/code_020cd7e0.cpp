#include "ov010/code_020cd7e0.h"

inline UnkStruct_02039208::UnkStruct_02039208() {}

void UnkStruct_020cd5c8::func_ov010_020cd7e0() {
    s32 v = mUnk_c0;
    v = v - ((v >> 3) + 0x200);
    if (v < 0) {
        v = 0;
    }
    mUnk_c0 = v;
    s32 a = mUnk_a8.mUnk_08;
    s32 b = mUnk_d8;
    s32 c = a + (((b - a) >> 3) + 0x200);
    if (c > b) {
        c = b;
    }
    mUnk_a8.mUnk_08 = c;
    func_ov010_020cda1c(3, 2);
    func_ov010_020cdad0();
    if (mUnk_c0 > 0) {
        return;
    }
    if (mUnk_e6 != 0) {
        return;
    }
    if (mUnk_a8.mUnk_08 >= mUnk_d8) {
        mUnk_ea = 1;
    }
}

void UnkStruct_020cd5c8::func_ov010_020cd86c() {
    mUnk_e0 = mUnk_e0 + 0x180;
    func_ov010_020cdb04();
    func_ov010_020cda1c(7, 2);
    if ((mUnk_e2 < 0x4000 && mUnk_e0 >= 0x4000) || (mUnk_e2 < 0xc000 && mUnk_e0 >= 0xc000)) {
        mUnk_a6 = mUnk_a6 + 1;
    }
    func_ov010_020cdad0();
    mUnk_e2 = mUnk_e0;
}

void UnkStruct_020cd5c8::func_ov010_020cd8e0() {
    mUnk_e0 = mUnk_e0 + 0x180;
    func_ov010_020cdb04();
    if ((mUnk_e2 < 0x4000 && mUnk_e0 >= 0x4000) || (mUnk_e2 < 0xc000 && mUnk_e0 >= 0xc000)) {
        mUnk_a6 = mUnk_a6 + 1;
        if (mUnk_e8 != 0) {
            mUnk_de = (s32) func_0200e6f4() >> 22;
        }
    }
    func_ov010_020cdad0();
    mUnk_e2 = mUnk_e0;
}

void UnkStruct_020cd5c8::func_ov010_020cd95c() {
    mUnk_e0 = mUnk_e0 + 0x180;
    func_ov010_020cdb04();
    if (mUnk_e0 >= 0x4000) {
        mUnk_a6 = mUnk_a6 + 1;
        mUnk_dc = 0;
        if (mUnk_e9 != 0) {
            mUnk_b8 = data_ov010_02123c50;
            mUnk_cc = -0x400;
        } else {
            mUnk_e6 = 0x1000;
            mUnk_b8 = data_ov010_02123c48;
        }
    } else {
        s16 v = (s16) mUnk_e6;
        if (v < 0) {
            v = 0;
        }
        mUnk_e6 = v;
        func_ov010_020cdad0();
    }
    mUnk_e2 = mUnk_e0;
}

void UnkStruct_020cd5c8::func_ov010_020cda10() {
    func_ov010_020cdad0();
}

// non-matching: z - v is rsb r3, ip, #0, not mov r3, #0 then sub r3, r3, ip; the second rsblt/lsllt/asrlt runs on r1,
// not lr after asr lr, r1, #16; the last negate is rsb r1, r2, #0, not mov lr, #0 then sub r2, lr, r1, asr #16; size
// 0x7c vs 0x84
void UnkStruct_020cd5c8::func_ov010_020cda1c(s32 a, s32 b) {
    s32 v = (s16) mUnk_e6;
    s32 z = 0;
    s32 d = (s16) (z - v);
    s32 c = d;
    if (d < 0) {
        d = (s16) -d;
    }
    d = (s16) (b + (s16) (d >> a));
    if (c < 0) {
        d = (s16) -d;
    }
    s32 t = (s16) (v + d);
    s32 y = 0;
    if ((s16) (c ^ (s16) (y - t)) < 0) {
        t = y;
    }
    mUnk_e6 = t;
}

void UnkStruct_020cd5c8::func_ov010_020cdaa0() {
    s32 v = mUnk_d0 - 0x400;
    if (v < -0x2000) {
        v = -0x2000;
    }
    mUnk_d0 = v;
    s32 w = mUnk_d4 + v;
    if (w < 0) {
        w = 0;
    }
    mUnk_d4 = w;
}

void UnkStruct_020cd5c8::func_ov010_020cdad0() {
    s32 v = data_02080304[(mUnk_dc >> 4) * 2];
    mUnk_e4 = (((u32) (v * mUnk_e6) << 4) >> 16) - 0x4000;
}

void UnkStruct_020cd5c8::func_ov010_020cdb04() {
    s32 a = func_ov010_020cdb64();
    s32 b = MUL_FIXED12_ROUNDED(a, data_02080304[((u16) (mUnk_e0 - 0x4000) >> 4) * 2]);
    if (b > 0) {
        b = -b;
    }
    mUnk_c0 = b + mUnk_c4;
}

s32 UnkStruct_020cd5c8::func_ov010_020cdb64() {
    s32 v = mUnk_c8 + mUnk_cc;
    if (v < 0) {
        v = 0;
    }
    mUnk_c8 = v;
    return v;
}

// non-matching: the pointer to data_02085a3c is in r3 and x in r4 (lsl r4, r0, #4), not in ip and r3; ldr lr, [pc, #44]
// comes before strh r0, [ip, r4] near the end, not after it; 6 words differ (first +0x8)
void func_ov010_020cdb80(u32 a, u32 b, u32 c) {
    u32 x = (a << 4) >> 16;
    u32 y = (b << 4) >> 16;
    u8 k = data_02085a3c;
    s32 j = 32;
    for (s32 i = 0; i < 32; i++) {
        if (k == data_ov010_02129220[i].mUnk_00 && x == data_ov010_02129220[i].mUnk_02 &&
            y == data_ov010_02129220[i].mUnk_04) {
            data_ov010_02129220[i].mUnk_06 = c;
            return;
        }
        if (data_ov010_02129220[i].mUnk_00 == 0xffff) {
            j = i;
        }
    }
    if (j >= 32) {
        return;
    }
    data_ov010_02129220[j].mUnk_00 = k;
    data_ov010_02129220[j].mUnk_02 = x;
    data_ov010_02129220[j].mUnk_04 = y;
    data_ov010_02129220[j].mUnk_06 = c;
}

// non-matching: k in ip and i in lr, not k in lr and i in ip; a << 4 is lsl r3, r0, #4 and b << 4 is lsl r0, r1, #4,
// not in place in r0 and r1; 10 words differ (first +0xc)
u16 func_ov010_020cdc4c(u32 a, u32 b) {
    u32 x = (a << 4) >> 16;
    u32 y = (b << 4) >> 16;
    u8 k = data_02085a3c;
    for (s32 i = 0; i < 32; i++) {
        if (k == data_ov010_02129220[i].mUnk_00 && x == data_ov010_02129220[i].mUnk_02 &&
            y == data_ov010_02129220[i].mUnk_04) {
            return data_ov010_02129220[i].mUnk_06;
        }
    }
    return 0;
}

void func_ov010_020cdcd0(void) {
    for (s32 i = 0; i < 32; i++) {
        data_ov010_02129220[i].mUnk_00 = 0xffff;
        data_ov010_02129220[i].mUnk_02 = 0;
        data_ov010_02129220[i].mUnk_04 = 0;
        data_ov010_02129220[i].mUnk_06 = 0;
    }
}

// non-matching: stores at [r4] and [r4, #272] then a bl to the UnkStruct_02123d10 destructor, not those stores followed
// by stores at [r4], [r4, #252], [r4, #236], [r4, #220], [r4, #204] and [r4] twice and a bl func_0204d23c; size 0x2c vs
// 0x68 (D1), 0x34 vs 0x70 (D0)
UnkStruct_02123cc0::~UnkStruct_02123cc0() {}

void UnkStruct_02123cc0::func_ov010_020cddf4(s32 a, s32 b, s32 c, s32 d, s32 e) {
    G3i_OrthoW_(a, b, c, d, 0x1000, 0x800000, 0x80000, 1, 0);
    G3i_OrthoW_(a, b, c, d, 0x1000, 0x800000, 0x80000, 0, &data_027e00d0);
    data_027e00c8.mUnk_fc = data_027e00c8.mUnk_fc & ~0x50;
    data_ov000_020caa3c = e;
}

UnkStruct_02039208 UnkStruct_02123cc0::func_ov010_020cdeb0(s32 a, s32 b, s32 c) {
    UnkStruct_02039208 r;
    if ((u8) (data_0208b168[0]->mUnk_02 & 0x20) != 0) {
        r.mUnk_04 = a & data_02085aa4;
        if (data_02085a98 == 2) {
            s32 k = data_ov000_020cae64[data_02085a7c][0];
            if (r.mUnk_04 < k / 2) {
                r.mUnk_04 = r.mUnk_04 + k;
            }
        }
        r.mUnk_08 = b;
        r.mUnk_0c = 0;
        data_02085ab0 = r.mUnk_04 - data_ov000_020cae64[data_02085a7c][0] / 2;
    } else {
        r.mUnk_04 = a;
        r.mUnk_08 = b;
        r.mUnk_0c = c;
    }
    return r;
}

void UnkStruct_02123cc0::func_ov010_020cdf78() {
    if (mUnk_124 != 0) {
        (this->*data_ov010_02129328[mUnk_120])();
        mUnk_124 = 0;
    }
    (this->*mUnk_108)();
}

void UnkStruct_02123cc0::func_ov010_020cdfec(s32 a) {
    mUnk_120 = a;
    mUnk_108 = data_ov010_02129338[a];
    mUnk_124 = 1;
}

// non-matching: w.mUnk_08 and w.mUnk_0c are reloaded with ldr r0, [sp, #48] and ldr r0, [sp, #52] for the stores to
// [r5, #228] and [r5, #232], not held in r8 and r7 (push {r4, r5, r6, lr}, not push {r4, r5, r6, r7, r8, lr}); size
// 0x228 vs 0x220
void UnkStruct_02123cc0::func_ov010_020ce018() {
    Unk02020608 *p = (Unk02020608 *) func_020205ec();
    s32 i = func_ov011_0212b1d4(p);
    if ((data_ov000_020ca8c0 & 0x2000) == 0) {
        UnkStruct_02039208 v;
        UnkStruct_02039208 *q = &p->mUnk_5c;
        v.mUnk_04 = q->mUnk_04;
        v.mUnk_08 = q->mUnk_08;
        v.mUnk_0c = q->mUnk_0c;
        s16 t = data_ov010_02123c90[i].mUnk_00;
        v.mUnk_08 = v.mUnk_08 + (data_ov010_02123c8c[i].mUnk_00 - 0x1000);
        func_02044120((Unk02044120 *) &mUnk_110, (Unk02044120 *) &v, 0x110, 0x1000000, 0x100);
        func_020437f4(&mUnk_128, mUnk_12c, 0x110, 0x1000000, 0x100);
        if ((data_ov000_020ca8c0 & 0x200) != 0) {
            func_020433f8((s16 *) &mUnk_130, t, 0x100);
        }
    }
    UnkStruct_02039208 x = func_ov010_020cdeb0(mUnk_110.mUnk_04, mUnk_110.mUnk_08, mUnk_110.mUnk_0c);
    mUnk_cc.mUnk_04 = x.mUnk_04;
    mUnk_cc.mUnk_08 = x.mUnk_08;
    mUnk_cc.mUnk_0c = x.mUnk_0c;
    UnkStruct_02039208 w;
    w.mUnk_04 = 0;
    w.mUnk_08 = 0;
    w.mUnk_0c = 0x400000;
    mUnk_fc.mUnk_04 = (s16) mUnk_130;
    mUnk_fc.mUnk_06 = 0;
    mUnk_fc.mUnk_08 = 0;
    func_02044774(&data_0208b6e8, mUnk_fc.mUnk_04, mUnk_fc.mUnk_06, mUnk_fc.mUnk_08);
    MTX_MultVec43((Vec3 *) &w.mUnk_04, &data_0208b6e8, (Vec3 *) &w.mUnk_04);
    *(MtxFx43 *) &data_ov000_020caa54 = data_0208b6e8;
    w.mUnk_04 = w.mUnk_04 + x.mUnk_04;
    w.mUnk_08 = w.mUnk_08 + x.mUnk_08;
    w.mUnk_0c = w.mUnk_0c + x.mUnk_0c;
    mUnk_dc.mUnk_04 = w.mUnk_04;
    mUnk_dc.mUnk_08 = w.mUnk_08;
    mUnk_dc.mUnk_0c = w.mUnk_0c;
    s32 q = mUnk_128;
    s32 h = (q * 3) / 4;
    func_ov010_020cddf4(h, -h, -q, q, func_01ffc9c0(q, 0x80000));
}

void UnkStruct_02123cc0::func_ov010_020ce238() {
    Unk02020608 *p = (Unk02020608 *) func_020205ec();
    s32 i = func_ov011_0212b1d4(p);
    mUnk_128 = data_ov000_020cada4[data_02085a7c] >> 1;
    mUnk_12c = data_ov010_02123c88[i].mUnk_00;
    mUnk_110.mUnk_04 = data_ov000_020cae1c[data_02085a7c];
    mUnk_110.mUnk_08 = data_ov000_020cad94[data_02085a7c];
    mUnk_110.mUnk_04 = mUnk_110.mUnk_04 + mUnk_128;
    mUnk_110.mUnk_08 = mUnk_110.mUnk_08 + (mUnk_128 * 3) / 4;
    mUnk_110.mUnk_08 = -mUnk_110.mUnk_08;
    mUnk_110.mUnk_0c = p->mUnk_5c.mUnk_0c;
    mUnk_130 = 0;
}

// non-matching: ldr r6, [r1, r4, lsl #2] follows two pool loads, not ldr r6, [r3, ..] after three; mov r2, #0 and str
// r2, [sp] come before the pool load for the +0xfff constant, not mov r3, #0 and str r3, [sp] after it; the first load
// after the call is ldr r0, [sp, #12], not ldr r3, [sp, #20]; size 0x12c vs 0x124
void UnkStruct_02123cc0::func_ov010_020ce304() {
    s32 k = data_02085a7c;
    s32 b = data_ov000_020cada4[k];
    s32 c = data_ov000_020cad8c[k];
    s32 d = data_ov000_020cad94[k];
    s32 f = (d + 0xfff) & -0x1000;
    s32 e = data_ov000_020cae1c[k];
    s32 g = (e + 0xfff) & -0x1000;
    UnkStruct_02039208 v = func_ov010_020cdeb0(g, -(c + f), 0);
    mUnk_cc.mUnk_04 = v.mUnk_04;
    mUnk_cc.mUnk_08 = v.mUnk_08;
    mUnk_cc.mUnk_0c = v.mUnk_0c;
    UnkStruct_02039208 w;
    w.mUnk_04 = 0;
    w.mUnk_08 = 0;
    w.mUnk_0c = 0x400000;
    w.mUnk_04 = w.mUnk_04 + v.mUnk_04;
    w.mUnk_08 = w.mUnk_08 + v.mUnk_08;
    w.mUnk_0c = w.mUnk_0c + v.mUnk_0c;
    mUnk_dc.mUnk_04 = w.mUnk_04;
    mUnk_dc.mUnk_08 = w.mUnk_08;
    mUnk_dc.mUnk_0c = w.mUnk_0c;
    func_ov010_020cddf4(c, 0, 0, b, data_ov000_020cadb4[k]);
}

void UnkStruct_02123cc0::func_ov010_020ce428() {}

s32 UnkStruct_02123cc0::func_ov010_020ce42c() {
    func_01ff9010();
    data_02085ab4 = data_ov000_020cae1c[data_02085a7c];
    func_ov010_020cdf78();
    return 1;
}

static inline Vec3 *func_ov010_020ce46c_inline(UnkStruct_02039208 *p) {
    return p != 0 ? (Vec3 *) ((u8 *) p + 4) : (Vec3 *) p;
}

s32 UnkStruct_02123cc0::func_ov010_020ce46c() {
    func_01ff9010();
    G3i_LookAt_(func_ov010_020ce46c_inline(&mUnk_dc), func_ov010_020ce46c_inline(&mUnk_ec),
                func_ov010_020ce46c_inline(&mUnk_cc), 1, &mUnk_9c);
    Vec3 *c = func_ov010_020ce46c_inline(&mUnk_cc);
    Vec3 *b = func_ov010_020ce46c_inline(&mUnk_ec);
    Vec3 *a = func_ov010_020ce46c_inline(&mUnk_dc);
    ((NNSG3dGlb *) &data_027e00c8)->mCamPos = *a;
    ((NNSG3dGlb *) &data_027e00c8)->mCamUp = *b;
    ((NNSG3dGlb *) &data_027e00c8)->mCamTarget = *c;
    G3i_LookAt_(a, b, c, 0, &data_027e0114);
    data_027e00c8.mUnk_fc = data_027e00c8.mUnk_fc & ~0xe8;
    return ((UnkStruct_020a0edc *) this)->func_ov000_020a3abc();
}

// non-matching: the func_ov010_020ce42c virtual call is ldr r1, [r1, #32], not ldr r1, [r1, #24]; 1 word differs (first
// +0xa0)
s32 UnkStruct_02123cc0::func_ov010_020ce540() {
    data_ov000_020caa3c = 0x1000;
    func_01ffbbe0((MtxFx43 *) &data_ov000_020caa54);
    mUnk_ec.mUnk_04 = 0;
    mUnk_ec.mUnk_08 = 0x1000;
    mUnk_ec.mUnk_0c = 0;
    mUnk_fc.mUnk_04 = 0;
    mUnk_fc.mUnk_06 = 0;
    mUnk_fc.mUnk_08 = 0;
    data_ov010_02129320 = 0;
    data_ov010_02129324 = 0;
    NNS_G3dGlbPolygonAttr(0, 0, 2, 0, 0x1c, 0x800);
    func_ov010_020cdfec(0);
    data_02085a74 = 1;
    data_02085a78 = 0;
    func_ov010_020ce42c();
    return 1;
}

void func_ov010_020ce60c(u32 a) {
    func_ov000_020a3b24(func_0201f0d8(a));
}

void func_ov010_020ce624(u32 a) {
    if (a != data_02085a7c) {
        return;
    }
    func_ov010_020ce60c(func_02020608(a)->mUnk_2be);
}

UnkStruct_02123cc0 *func_ov010_020ce658(void) {
    return new UnkStruct_02123cc0();
}

UnkStruct_02123d10::~UnkStruct_02123d10() {}

UnkStruct_020ce794::~UnkStruct_020ce794() {}

s32 UnkStruct_020ce794::func_ov010_020ce7dc() {
    func_01ffded0();
    return 1;
}

s32 UnkStruct_020ce794::func_ov010_020ce7f4() {
    func_ov010_020e6524();
    func_01ff9010();
    return 1;
}

UnkStruct_020ce794 *func_ov010_020ce810(void) {
    return new UnkStruct_020ce794();
}

// non-matching: no ldr r1, [pc] and str r1, [r4] between the bl _ZN18UnkStruct_02019948D1Ev and the five stores to [r4,
// #924] to [r4, #876]; size 0x68 vs 0x74 (D1), 0x70 vs 0x7c (D0)
UnkStruct_020ce83c::~UnkStruct_020ce83c() {}

// non-matching: str r1, [sp, #16] comes before the three ldrh/strh pairs, each loaded into r1, not after them with the
// loads into r3, r2 and r2; ldr r1, [r4] before the first virtual call and after mov r0, r4 before the last, not ldr
// r1, [r0]; 9 words differ (first +0x30)
BOOL UnkStruct_020ce83c::func_ov010_020ce92c() {
    UnkStruct_02039208 a;
    a.mUnk_04 = mUnk_5c.mUnk_04;
    a.mUnk_08 = mUnk_5c.mUnk_08;
    a.mUnk_0c = mUnk_5c.mUnk_0c;
    UnkStruct_020391f8 b;
    b.mUnk_04 = *(u16 *) &mUnk_a0;
    b.mUnk_06 = *(u16 *) &mUnk_a2;
    b.mUnk_08 = mUnk_a4;
    ((void (*)(UnkStruct_020ce83c *))((void **) *(void **) this)[67])(this);
    if (mUnk_49d != 0xff) {
        func_02059ed0((Unk0205a094 *) mUnk_3f4.mUnk_58, mUnk_49d);
    }
    a.mUnk_04 = a.mUnk_04 + mUnk_490.mUnk_04;
    a.mUnk_08 = a.mUnk_08 + mUnk_490.mUnk_08;
    ((UnkStruct_020986e0 *) this)->func_ov000_02099440();
    func_ov000_020a04c0(&a, (s32) &b, 1);
    func_02044814(&data_0208b6e8, a.mUnk_04, a.mUnk_08, a.mUnk_0c);
    func_02044888(&data_0208b6e8, b.mUnk_06);
    if (mUnk_484.mUnk_08 == 0) {
        func_020448b4(&data_0208b6e8, b.mUnk_04);
    } else {
        func_02044a24(&data_0208b6e8, 0, mUnk_484.mUnk_08, 0);
        func_020448b4(&data_0208b6e8, b.mUnk_04);
        func_02044a24(&data_0208b6e8, 0, -mUnk_484.mUnk_08, 0);
    }
    func_0204485c(&data_0208b6e8, b.mUnk_08);
    mUnk_3f4.mUnk_60 = data_0208b6e8;
    mUnk_3f4.func_v3((Vec3 *) &mUnk_35c.mUnk_04);
    ((void (*)(UnkStruct_020ce83c *))((void **) *(void **) this)[68])(this);
    return 1;
}

void UnkStruct_020ce83c::func_ov010_020ceac0() {}

void UnkStruct_020ce83c::func_ov010_020ceac4() {}

void UnkStruct_020cee34::func_ov010_020ceac8() {
    mUnk_3f4.mUnk_90.func_0201feb8();
}

// non-matching: str r0, [sp, #16] comes before the three ldrh/strh pairs, each loaded into r0, not after them with the
// loads into r2, r1 and r1; 7 words differ (first +0x30)
BOOL UnkStruct_020cee34::func_ov010_020ceae0() {
    UnkStruct_02039208 a;
    a.mUnk_04 = mUnk_5c.mUnk_04;
    a.mUnk_08 = mUnk_5c.mUnk_08;
    a.mUnk_0c = mUnk_5c.mUnk_0c;
    UnkStruct_020391f8 b;
    b.mUnk_04 = *(u16 *) &mUnk_a0;
    b.mUnk_06 = *(u16 *) &mUnk_a2;
    b.mUnk_08 = mUnk_a4;
    if (mUnk_3d2 != 0) {
        b.mUnk_06 = mUnk_49e;
    }
    func_ov010_020ceccc();
    if (mUnk_4b9 != 0xff) {
        func_02059ed0((Unk0205a094 *) mUnk_3f4.mUnk_58, mUnk_4b9);
    }
    a.mUnk_04 = a.mUnk_04 + mUnk_4ac.mUnk_04;
    a.mUnk_08 = a.mUnk_08 + mUnk_4ac.mUnk_08;
    ((UnkStruct_020986e0 *) this)->func_ov000_02099440();
    func_ov000_020a04c0(&a, (s32) &b, 1);
    func_02044814(&data_0208b6e8, a.mUnk_04, a.mUnk_08, a.mUnk_0c);
    func_02044888(&data_0208b6e8, b.mUnk_06);
    if (mUnk_4a0.mUnk_08 == 0) {
        func_020448b4(&data_0208b6e8, b.mUnk_04);
    } else {
        func_02044a24(&data_0208b6e8, 0, mUnk_4a0.mUnk_08, 0);
        func_020448b4(&data_0208b6e8, b.mUnk_04);
        func_02044a24(&data_0208b6e8, 0, -mUnk_4a0.mUnk_08, 0);
    }
    func_0204485c(&data_0208b6e8, b.mUnk_08);
    mUnk_3f4.mUnk_60 = data_0208b6e8;
    if (mUnk_4b8 != 0) {
        func_02059e90((Unk0205a094 *) mUnk_3f4.mUnk_58, 1);
        mUnk_3f4.func_v3((Vec3 *) &mUnk_35c.mUnk_04);
        func_02059e90((Unk0205a094 *) mUnk_3f4.mUnk_58, 0);
    } else {
        mUnk_3f4.func_v3((Vec3 *) &mUnk_35c.mUnk_04);
    }
    func_ov010_020cecc8();
    return 1;
}

void UnkStruct_020cee34::func_ov010_020cecc8() {}

void UnkStruct_020cee34::func_ov010_020ceccc() {}

// non-matching: no ldr r1, [pc] and str r1, [r4] between the bl _ZN18UnkStruct_020194e0D1Ev and the five stores to [r4,
// #924] to [r4, #876]; size 0x68 vs 0x74 (D1), 0x70 vs 0x7c (D0)
UnkStruct_020cee34::~UnkStruct_020cee34() {}
