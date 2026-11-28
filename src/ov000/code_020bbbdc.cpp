#include "ov000/code_020bbbdc.h"

inline UnkStruct_02039208::UnkStruct_02039208() {
}

// non-matching: +0x1e8 a->mUnk_5d0[c] row in r2, not r3, pool loads fp, r6, r4, r3, r2 at +0x200, not r2, r6, r4, r3;
// +0x444 value in r1 and a + 0x400 in r0, not r0 and r1; j in r4 and &a->mUnk_7244[c] in fp, not fp and r4 (+0x6c8);
// +0x784 smull fp, r7, r6, r4, not smull r7, r6, fp, r4; +0x7a8 cae60 load after the ldrh, not before; 43 words differ
void func_ov000_020bbbdc(Unk020bbbdcA *a, Unk020bbbdcD *b, s32 c, BOOL d) {
    UnkStruct_02039208 v;
    u32 e;
    u32 f;
    u16 g;
    u32 h;
    u32 i;
    u32 j;
    s32 k;
    Unk0201f340 *p;
    u8 q;
    Unk020bbbdcT *t;
    Unk020bbbdcH *s0;

    data_ov000_020cac8c = 0;
    func_02011d94(18);
    data_ov000_020cac80 = 0;
    data_ov000_020cad08 = 0;
    a->mUnk_5a4[c] = 0xfff;
    a->mUnk_7244[c].mUnk_04 = 0;
    a->mUnk_7244[c].mUnk_00 = 0;
    a->mUnk_7228[c] = 0;
    a->mUnk_76d4[c] = 0;
    a->mUnk_76d6[c] = 0;
    data_ov000_020cadbc[c] = 0;
    data_ov000_020cade4[c] = 0;
    data_ov000_020cad64[c] = 0;
    data_ov000_020cacac[c] = 0;
    data_ov000_020cad9c[c] = 0;
    data_ov000_020cae14[c] = 0;
    a->mUnk_71e8[c] = 0;
    a->mUnk_7230[c] = 0;
    a->mUnk_7238[c] = (data_ov000_020ca8b4 + 0xfff) >> 12;
    if (data_ov000_020cacbc != 0x2f) {
        if (data_02085a60 == 1) {
            data_ov000_020cacac[c] = 2;
        } else if (data_02085a60 == 2) {
            data_ov000_020cacac[c] = 4;
            data_ov000_020cae14[c] = 0x10000000;
        }
    }
    data_ov000_020caca8[c] = 0;
    data_ov000_020cacd8[c] = 0;
    a->mUnk_472 = 0;
    a->mUnk_474 = 0;
    data_ov000_020cacb0 = 0;
    a->mUnk_564[c] = 0;
    a->mUnk_56c[c] = 0;
    data_ov000_020cad6c[c] = 0;
    data_ov000_020cadec[c] = 0;
    a->mUnk_574[c] = 0;
    data_ov000_020caccc[c] = 0;
    (&a->mUnk_76e8[15].mUnk_08)[c] = 0;
    data_ov000_020cacb4[c] = 0;
    a->mUnk_7240[c] = 0;
    for (g = 0; g < 16; g++) {
        a->mUnk_76e8[g].mUnk_00 = 0;
    }
    data_ov000_020cad00[c] = 0;
    data_ov000_020cac94 = 0;
    func_02010fd4(data_ov000_020cad84.mUnk_04, 0);
    a->mUnk_5d0[c].mUnk_00 = 0;
    a->mUnk_5d0[c].mUnk_04 = 0;
    a->mUnk_5d0[c].mUnk_08 = 0;
    a->mUnk_5d0[c].mUnk_0c = 0;
    a->mUnk_5d0[c].mUnk_18 = 0;
    data_ov000_020caedc[c][0] = 0;
    data_ov000_020caee0[c][0] = 0;
    data_ov000_020caca4[c] = 0;
    data_ov000_020cacd4[c] = 0;
    data_ov000_020caee4[c][0] = 0;
    a->mUnk_71f0[c].mUnk_08 = 0;
    a->mUnk_71f0[c].mUnk_0c = 0;
    a->mUnk_71f0[c].mUnk_10 = 0;
    a->mUnk_71f0[c].mUnk_11 = 0;
    if (d != 0 && data_02085a5c != 0) {
        a->mUnk_5ac[c] = 0x20000;
        a->mUnk_5bc[c] = 0x20;
    } else {
        a->mUnk_5ac[c] = 0;
        a->mUnk_5bc[c] = 0;
    }
    data_ov000_020cace0[c] = 0;
    data_ov000_020cacb8[c] = 0;
    data_ov000_020cacdc[c] = 0;
    a->mUnk_a8e0 = 0;
    a->mUnk_a8e4 = 0;
    data_ov000_020cac70 = 0;
    data_ov000_020cacf4 = 0;
    a->mUnk_a8f4[c].mUnk_10 = 0;
    data_ov000_020cacfc = 0;
    data_ov000_020cace8[c] = 0;
    a->mUnk_a91c[c] = 0;
    a->mUnk_a924[c] = 0;
    a->mUnk_a92c[c] = 0;
    a->mUnk_a934[c] = 0;
    a->mUnk_a8f4[c].mUnk_00 = 0;
    a->mUnk_a8f4[c].mUnk_04 = 0;
    a->mUnk_a8f4[c].mUnk_08 = 0;
    a->mUnk_a8f4[c].mUnk_0c = 0;
    a->mUnk_a940 = 0;
    a->mUnk_52a = 0;
    a->mUnk_52b = 7;
    for (g = 0; g < 3; g++) {
        (&a->mUnk_500[g])[1].mUnk_00 = 0x100;
        a->mUnk_500[g].mUnk_02 = 3;
    }
    if (data_ov000_020cacbc == 0x17) {
        func_ov000_020b6ecc(a);
    }
    if (func_0201e18c(c) != 0xffff) {
        data_ov000_020cae70[c][0] = (func_0201e18c(c) << 12) * -1;
    }
    if (func_0201e134(c) != 0xffff) {
        data_ov000_020cae74[c][0] = (func_0201e134(c) << 12) * -1;
    }
    if (func_0201e0ec(c) != 0xffff) {
        data_ov000_020cae60[c][0] = func_0201e0ec(c) << 12;
    }
    if (func_0201e094(c) != 0xffff) {
        data_ov000_020cae64[c][0] = func_0201e094(c) << 12;
    }
    if ((u8) (data_0208b168[0]->mUnk_02 & 0x20) == 0) {
        a->mUnk_470 = 0xfff0;
    } else {
        i = (data_ov000_020cae64[c][0] - data_ov000_020cae60[c][0]) << 4;
        a->mUnk_470 = (i >> 16) - 1;
    }
    s0 = &a->mUnk_a864[(u8) c];
    for (g = 0; g < 2; g++) {
        s0->mUnk_00[g].mUnk_00 = 0;
        s0->mUnk_00[g].mUnk_02 = 0;
        s0->mUnk_00[g].mUnk_04 = 0;
        s0->mUnk_00[g].mUnk_06 = 0;
        s0->mUnk_00[g].mUnk_08 = 0x1000;
        s0->mUnk_00[g].mUnk_0c = 0;
        s0->mUnk_00[g].mUnk_10 = 0;
        s0->mUnk_00[g].mUnk_14 = 0x1000;
    }
    t = data_ov000_020caef8;
    t[c].mUnk_0 = 0x1000;
    t += c;
    t->mUnk_4 = 0;
    t->mUnk_8 = 0;
    t->mUnk_c = 0x1000;
    a->mUnk_a8c4[c] = 0;
    if (c == data_020887f0 || d != 0) {
        data_ov000_020cad0c = 23;
        reg_G2_BG0CNT = reg_G2_BG0CNT & ~3;
        reg_G2_BG1CNT = (reg_G2_BG1CNT & ~3) | 3;
        reg_G2_BG2CNT = (reg_G2_BG2CNT & ~3) | 1;
        reg_G2_BG3CNT = (reg_G2_BG3CNT & ~3) | 2;
        data_02085c24 = 0;
        data_02085c34 = 63;
        data_02085c30 = 11;
        data_02085c2c = 5;
    }
    e = data_0208b0a0[c]->mUnk_12;
    a->mUnk_478[c] = e;
    p = func_0201f340(func_0201f184(e, 0)->mUnk_09);
    if (p->mUnk_12 != 15) {
        a->mUnk_7244[c].mUnk_00 = -0xc0000 - data_ov000_020cae74[c][0] - (p->mUnk_12 << 16);
    }
    f = func_0201f13c(e);
    u16 u = func_0201f2e0(f)->mUnk_0a;
    a->mUnk_47e[c].mUnk_00 = u;
    a->mUnk_47e[c].mUnk_02 = func_0201f2e0(f)->mUnk_0c;
    h = func_0201f0f4(e);
    u = func_0201f220(h)->mUnk_0a_u16;
    a->mUnk_4ae[c].mUnk_00 = u;
    data_ov000_020cae0c[c] = 0xff000000;
    data_ov000_020cadac[c] = 0xff000000;
    g = func_0201f220(h)->mUnk_02;
    if ((c == data_020887f0 || d != 0) && g != 0xffff) {
        if (data_ov000_020cbd60[(u8) g] != 0) {
            (((Unk020c356cA *) a)->*((Unk020bbbdcFn) data_ov000_020cbd60[(u8) g]))(h);
        }
    }
    j = func_0201f160(e);
    k = func_0201f340(j)->mUnk_00 << 12;
    a->mUnk_7244[c].mUnk_08 = k;
    k = func_0201f340(j)->mUnk_04 << 12;
    a->mUnk_7244[c].mUnk_0c = k;
    a->mUnk_7244[c].mUnk_10 = func_0201f340(j)->mUnk_08 << 12;
    a->mUnk_7244[c].mUnk_14 = func_0201f340(j)->mUnk_0c << 12;
    a->mUnk_7244[c].mUnk_18 = a->mUnk_7244[c].mUnk_08;
    a->mUnk_7244[c].mUnk_1c = a->mUnk_7244[c].mUnk_0c;
    a->mUnk_71d8[c] = MUL_FIXED12_ROUNDED(data_ov000_020cae64[c][0] - data_ov000_020cae60[c][0], data_ov000_020c7b48[a->mUnk_47e[c].mUnk_00 & 0xf]);
    a->mUnk_71e0[c] = MUL_FIXED12_ROUNDED(data_ov000_020cae64[c][0] - data_ov000_020cae60[c][0], data_ov000_020c7b48[a->mUnk_4ae[c].mUnk_00 & 0xf]);
    if (c == data_02085a7c) {
        func_ov000_020aeda0(a, c);
        func_ov000_020aea4c(a, c);
    }
    data_02085a88 = data_ov000_020cad0c;
    v.mUnk_04 = 0;
    v.mUnk_08 = 0;
    v.mUnk_0c = 0;
    func_ov000_020adb50(a, c);
    func_ov000_020adadc(a, c);
    data_ov000_020cad74[c] = -data_ov000_020cae70[c][0];
    a->mUnk_57c[c] = -data_ov000_020cae74[c][0];
    k = -data_ov000_020cae70[c][0];
    data_ov000_020cadc4[c] = data_ov000_020cae60[c][0];
    data_ov000_020cadf4[c] = data_ov000_020cae64[c][0];
    a->mUnk_584[c] = k;
    a->mUnk_58c[c] = -data_ov000_020cae74[c][0];
    a->mUnk_594[c] = data_ov000_020cae60[c][0];
    a->mUnk_59c[c] = data_ov000_020cae64[c][0];
    a->mUnk_5b4[c] = 0;
    func_ov000_020b2408(a, b->mUnk_04 >> 12, -(b->mUnk_08 >> 12), c, 1);
    func_ov000_020bc67c(a, c);
    q = c;
    func_ov000_020b88bc(a, b, &v, q);
    func_ov000_020adc74(a, b, q);
    a->mUnk_534[c] = 0;
    a->mUnk_53c[c] = 0;
    if (c == data_02085a7c) {
        func_ov000_020aeb70(a, c);
        if (data_ov000_020cac94 != 0) {
            func_ov000_020b16a0(a, c);
            func_ov000_020b16a0(a, c);
        }
        func_ov000_020ad270(a, c);
    }
}
