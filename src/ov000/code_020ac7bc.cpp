#include "ov000/code_020ac7bc.h"
inline UnkStruct_020391e8::~UnkStruct_020391e8() {}

inline UnkStruct_02039208::UnkStruct_02039208() {
}

// non-matching: `stmfd sp!, {lr}` and `sub sp, sp, #4` at entry with `ldr lr, [pc, #136]`, `lsl lr, r1, #4`, `addne sp, sp, #4` and `ldmfdne sp!, {pc}`,
// not no push, no sub and `bxne lr`; size 0x134 vs 0x124
void func_ov000_020adb50(Unk020bbbdcA *a, s32 b) {
    Unk020bbbdcG *g;
    Unk020bbbdcG *h;
    Unk020bbbdcT *t;

    g = a->mUnk_a864[b].mUnk_00;
    if (a->mUnk_a8ea != 0) {
        g[0].mUnk_08 = data_02080304[((a->mUnk_a8ea >> 4) << 1) + 1];
        g[0].mUnk_0c = data_02080304[(a->mUnk_a8ea >> 4) << 1];
        g[0].mUnk_10 = -g[0].mUnk_0c;
        g[0].mUnk_14 = g[0].mUnk_08;
    } else {
        g[0].mUnk_08 = data_ov000_020cadb4[b];
        g[0].mUnk_0c = 0;
        g[0].mUnk_10 = 0;
        g[0].mUnk_14 = data_ov000_020cadb4[b];
    }
    t = data_ov000_020caef8;
    t[b].mUnk_0 = data_ov000_020cadb4[b];
    t += b;
    t->mUnk_c = data_ov000_020cadb4[b];
    if (data_ov000_020cacbc == 30) {
        h = &g[1];
        h->mUnk_04 = (s16) (g[0].mUnk_04 - ((data_ov000_020caf20[b].mUnk_00 << 4) >> 16)) + (data_ov000_020caf24[b].mUnk_00 >> 12);
        h->mUnk_08 = g[0].mUnk_08;
        h->mUnk_0c = g[0].mUnk_0c;
        h->mUnk_10 = g[0].mUnk_10;
        h->mUnk_14 = g[0].mUnk_14;
    }
}

void func_ov000_020adadc(Unk020bbbdcA *a, s32 b) {
    s32 c;

    c = data_ov000_020cadb4[b];
    data_ov000_020cada4[b] = MUL_FIXED12_ROUNDED(c, 0x100000);
    data_ov000_020cad8c[b] = MUL_FIXED12_ROUNDED(c, 0xc0000);
}

// non-matching: push {r4, r5, r6, r7, r8, r9, lr} and sub sp, sp, #20,
// not push {r4, r5, r6, r7, r8, lr} and sub sp, sp, #16; `smull r5, r2, r1, r2` and `adds r8, r5, r4`, not `smull r4, r8, r3, r1`
// and `adds ip, r4, r5`; size 0x46c vs 0x44c
void func_ov000_020ad690(Unk020bbbdcA *a, s32 b) {
    UnkStruct_02039208 v;
    Unk020bbbdcG *g;
    s32 x;
    s32 y;
    s32 s;
    s32 u;
    s32 w;
    s32 d;
    s32 e;
    u16 t;
    u8 f;

    g = a->mUnk_a864[b].mUnk_00;
    x = data_ov000_020caf20[b].mUnk_00 >> 12;
    y = g[0].mUnk_04;
    if ((u8) (data_0208b168[0]->mUnk_02 & 0x20)) {
        if (data_02085aa8 != 0) {
            t = a->mUnk_470;
            x &= t;
            y &= (s16) t;
            if ((s16) x >= y) {
                y = (s16) (y + (s16) (t + 1));
            }
        } else {
            y &= (s16) a->mUnk_470;
        }
    }
    s = data_ov000_020cadb4[b];
    u = MUL_FIXED12_ROUNDED((x - y) << 12, s) + (y << 12);
    data_ov000_020cadcc[b] = u;
    data_ov000_020cae1c[b] = u + data_ov010_0212ad18[b];
    d = g[0].mUnk_06;
    w = MUL_FIXED12_ROUNDED(s, ((data_ov000_020caf40[b].mUnk_00 >> 12) - d) << 12) + (d << 12);
    data_ov000_020cadd4[b] = w;
    data_ov000_020cad94[b] = w + data_ov010_0212ad20[b];
    if (s == 0x1000) {
        if (!(u8) (data_0208b168[0]->mUnk_02 & 0x20)) {
            if (-data_ov000_020cae74[b][0] < data_ov000_020cad94[b] + 0xc0000) {
                data_ov000_020cad94[b] = -0xc0000 - data_ov000_020cae74[b][0];
            }
            e = data_ov000_020cae1c[b];
            if (data_ov000_020cae60[b][0] > e) {
                data_ov000_020cae1c[b] = data_ov000_020cae60[b][0];
            }
            if (data_ov000_020cae64[b][0] < e + 0x100000) {
                data_ov000_020cae1c[b] = data_ov000_020cae64[b][0] - 0x100000;
            }
        } else if (a->mUnk_470 < 0x100) {
            if (data_ov000_020cae60[b][0] > data_ov000_020cae1c[b]) {
                data_ov000_020cae1c[b] = data_ov000_020cae60[b][0];
            }
        }
    }
    data_ov000_020cad7c[b] = func_01ffc9c0(0x1000, s);
    data_ov000_020cae04[b] = func_01ffc9c0(0x1000, data_ov000_020cadb4[b]);
    if ((u8) (data_ov000_020ca880 & 8)) {
        return;
    }
    f = data_ov000_020cacac[b];
    if (f == 0) {
        return;
    }
    if (data_ov000_020caca0[b] != 0) {
        return;
    }
    if (f == 1) {
        e = u + data_ov000_020cada4[b];
        if (data_ov000_020cad9c[b] > e) {
            u = (e - 1) & -0x1000;
            data_ov000_020cadec[b] = u;
            data_ov000_020cade4[b] = u;
        }
    } else if (f == 2) {
        if (a->mUnk_7242[b] == 0) {
            if (a->mUnk_564[b] != 0) {
                if (a->mUnk_564[b] > 0) {
                    if (data_ov000_020cadbc[b] + a->mUnk_564[b] < u) {
                        u = (u + 0xfff) & -0x1000;
                        data_ov000_020cad6c[b] = u;
                        data_ov000_020cadbc[b] = u;
                    }
                }
            } else if (data_ov000_020cad9c[b] < u) {
                u = (u + 0xfff) & -0x1000;
                data_ov000_020cad6c[b] = u;
                data_ov000_020cadbc[b] = u;
            }
        }
    }
    if (f & 4) {
        e = w + data_ov000_020cad8c[b];
        d = data_ov000_020cae14[b];
        if (d < 0x10000000) {
            e += 0x20000;
        } else if (a->mUnk_5c[b] > data_ov000_020cadb4[b]) {
            return;
        }
        if (d > e) {
            if (data_ov000_020cad64[b] != 0) {
                e &= -0x1000;
                if (data_ov000_020cad64[b] > e) {
                    data_ov000_020cad64[b] = e;
                }
            } else {
                data_ov000_020cad64[b] = e & -0x1000;
            }
        }
    }
}

void func_ov000_020ad65c(Unk020bbbdcA *a) {
    Unk020ac7bcB *p = (Unk020ac7bcB *) &a->mUnk_a93c;

    a->mUnk_a93c = 0;
    p->mUnk_04 = 0x1800;
    p->mUnk_08 = 0x60;
    p->mUnk_0c = 0x1800;
    p->mUnk_10 = 0x60;
}

void func_ov000_020ad594(Unk020bbbdcA *a, UnkStruct_020391e8 *b) {
    Unk020ac7bcB *p;
    u32 d;

    b->mUnk_04 = 0;
    b->mUnk_08 = 0;
    if (a->mUnk_a940 == 0) {
        return;
    }
    p = (Unk020ac7bcB *) &a->mUnk_a93c;
    d = ((func_0200e6f4() & 0x7fff) << 3) >> 15;
    if (func_020437f4(&p->mUnk_04, a->mUnk_a93c, p->mUnk_08, p->mUnk_0c, p->mUnk_10) == 0) {
        return;
    }
    if (p->mUnk_00 != 0) {
        return;
    }
    b->mUnk_04 = p->mUnk_04 * data_ov000_020c7b08[d][0];
    b->mUnk_08 = p->mUnk_04 * data_ov000_020c7b0c[d][0];
}

// non-matching: push {r4, r5, r6, r7, r8, r9, lr} and sub sp, sp, #28,
// not push {r4, r5, r6, r7, r8, r9, sl, lr} and sub sp, sp, #24; the pool words load into r2, r8, r7, ip, lr, not r3, r9, r7, sl, r8;
// `str r2, [sp, #4]` and `str ip, [sp, #20]` come in the other order; 102 words differ
void func_ov000_020ad270(Unk020bbbdcA *a, s32 b) {
    UnkStruct_020391e8 o1(0);
    UnkStruct_020391e8 o2(0);
    Unk020bbbdcG *g;
    Unk020bbbdcG *h;
    s32 t;
    s32 x;

    data_02085bc0 = 0xa4;
    func_ov000_020ad594(a, &o2);
    g = a->mUnk_a864[b].mUnk_00;
    t = data_ov000_020cadb4[b];
    o2.mUnk_04 += data_ov010_0212ad18[b];
    x = o2.mUnk_04 + data_ov000_020caf20[b].mUnk_00;
    o1.mUnk_04 = x;
    o2.mUnk_08 += data_ov010_0212ad20[b];
    o1.mUnk_08 = o2.mUnk_08 + data_ov000_020caf40[b].mUnk_00;
    if (t == 0x1000) {
        if (!(u8) (data_0208b168[0]->mUnk_02 & 0x20)) {
            if (data_ov000_020cae60[b][0] > x) {
                o1.mUnk_04 = data_ov000_020cae60[b][0];
                o2.mUnk_04 = 0;
            }
            if (data_ov000_020cae64[b][0] < x + 0x100000) {
                o1.mUnk_04 = data_ov000_020cae64[b][0] - 0x100000;
                o2.mUnk_04 = 0;
            }
        } else if (a->mUnk_470 < 0x100) {
            if (data_ov000_020cae60[b][0] > x) {
                o1.mUnk_04 = data_ov000_020cae60[b][0];
                o2.mUnk_04 = 0;
            }
        }
        if (-data_ov000_020cae74[b][0] < o1.mUnk_08 + 0xc0000) {
            o1.mUnk_08 = -0xc0000 - data_ov000_020cae74[b][0];
            o2.mUnk_08 = 0;
        }
    }
    data_02085bd4[2] = &g[0].mUnk_08;
    data_02085bcc[2] = g[0].mUnk_04;
    data_02085bf4[2] = o1.mUnk_04;
    data_02085bc4[2] = g[0].mUnk_06;
    data_02085be4[2] = o1.mUnk_08;
    o2.mUnk_04 >>= 1;
    o2.mUnk_08 >>= 1;
    if (data_ov000_020cad00[b] == 0) {
        t = data_ov000_020caf1c[b].mUnk_00;
    } else {
        t = *(data_ov000_020cac94 == 1 ? data_ov000_020cad34 : data_ov000_020cad18) << 12;
    }
    o1.mUnk_04 = o2.mUnk_04 + t;
    o1.mUnk_08 = o2.mUnk_08 + data_ov000_020caf3c[b].mUnk_00;
    data_02085bf4[1] = o1.mUnk_04;
    data_02085be4[1] = o1.mUnk_08;
    if (data_ov000_020cad50[b] == 0) {
        t = data_ov000_020caf24[b].mUnk_00;
    } else {
        t = *(data_ov000_020cac94 == 1 ? data_ov000_020cad1c : data_ov000_020cad20) << 4;
    }
    h = &g[1];
    data_02085bd4[3] = &h->mUnk_08;
    data_02085bcc[3] = h->mUnk_04;
    data_02085bc4[3] = h->mUnk_06;
    o1.mUnk_04 = o2.mUnk_04 + t;
    o1.mUnk_08 = o2.mUnk_08 + data_ov000_020caf44[b].mUnk_00;
    data_02085bf4[3] = o1.mUnk_04;
    data_02085be4[3] = o1.mUnk_08;
}

void func_ov000_020ad06c(Unk020bbbdcA *a) {
    UnkStruct_02039208 v;
    u8 i;
    u8 j;
    u8 k;
    Unk020ac7bcC *p;
    UnkStruct_02039208 *c;

    for (i = 0; i < 16; i++) {
        for (j = 3; (j & 0x80) == 0; j--) {
            for (k = 0; k < 16; k++) {
                p = &a->mUnk_19d8[i][j][k];
                if ((p->mUnk_14 & 3) == 3) {
                    func_ov000_020b3124((UnkStruct_020b2408 *) a, (Unk020b3124A *) p);
                    p->mUnk_00 = 0;
                    p->mUnk_02 = 0;
                    p->mUnk_04 = 0;
                    p->mUnk_06 = 0;
                    p->mUnk_08 = 0;
                    p->mUnk_0a = 0;
                    p->mUnk_14 = 0;
                }
            }
        }
    }
    for (i = 0; i < (s32) func_02046c34(); i++) {
        if (func_02020608(i) != 0) {
            c = &data_ov000_020caeb8[i];
            v.mUnk_04 = c->mUnk_04;
            v.mUnk_08 = c->mUnk_08;
            v.mUnk_0c = c->mUnk_0c;
            ((UnkStruct_020b2408 *) a)->func_ov000_020b2408((s16) (v.mUnk_04 >> 12), (s16) -(v.mUnk_08 >> 12), i, 0);
            func_ov000_020adc74(a, (Unk020bbbdcD *) &v, i);
            func_ov000_020adb50(a, i);
            func_ov000_020adadc(a, i);
            func_ov000_020b88bc(a, (Unk020bbbdcD *) &v, &data_ov000_020caed8[i], i);
        }
        if (i == (u8) data_02085a7c) {
            if (data_ov000_020cac94 != 0) {
                func_ov000_020b16a0(a, i);
                func_ov000_020b16a0(a, i);
            }
            func_ov000_020ad270(a, i);
        }
    }
}

s32 func_ov000_020ad01c(s32 a, s32 b) {
    u16 i;

    i = 0;
    while (data_ov000_020c779c[i] != 0x4c) {
        if (b == data_ov000_020c779c[i]) {
            return 1;
        }
        i++;
    }
    return 0;
}

void func_ov000_020acf50(Unk020bbbdcA *a, s32 b, u32 c) {
    s32 d;
    s32 e;
    s32 f;

    d = b << 12;
    e = data_02085a7c;
    switch (c) {
    case 0:
        f = data_ov000_020cae64[e][0];
        if (d > f) {
            d = f;
        }
        a->mUnk_a8f4[e].mUnk_0c = d;
        break;
    case 1:
        f = data_ov000_020cae60[e][0];
        if (d < f) {
            d = f;
        }
        a->mUnk_a8f4[e].mUnk_08 = d;
        break;
    case 2:
        f = data_ov000_020cae74[e][0];
        if (d > f) {
            d = f;
        }
        a->mUnk_a8f4[e].mUnk_04 = d;
        break;
    case 3:
        f = data_ov000_020cae70[e][0];
        if (d < f) {
            d = f;
        }
        a->mUnk_a8f4[e].mUnk_00 = d;
        break;
    }
}

BOOL func_ov000_020ace0c(s32 a) {
    Unk020bbbdcA *p;
    u8 n;
    s32 i;
    s32 v;

    p = (Unk020bbbdcA *) a;
    n = 0;
    i = data_02085a7c;
    if (data_ov000_020cacbc == 0x2f) {
        return 0;
    }
    if (data_02085a60 == 1) {
        v = data_ov000_020cadbc[i];
        if (v == p->mUnk_71e8[i]) {
            n++;
        } else {
            p->mUnk_71e8[i] = v;
            p->mUnk_7238[i] = (data_ov000_020ca8b4 + 0xfff) >> 12;
        }
    }
    if (data_02085a60 == 2) {
        v = data_ov000_020cad64[i];
        if (v == p->mUnk_7230[i]) {
            n++;
        } else {
            p->mUnk_7230[i] = v;
            p->mUnk_7238[i] = (data_ov000_020ca8b4 + 0xfff) >> 12;
        }
    }
    if (n != 0) {
        if (p->mUnk_7238[i] - ((data_ov000_020ca8b4 + 0xfff) >> 12) >= 0x28) {
            p->mUnk_71e8[i] = 0;
            p->mUnk_7230[i] = 0;
            p->mUnk_7238[i] = (data_ov000_020ca8b4 + 0xfff) >> 12;
            return 1;
        }
    }
    return 0;
}

UnkStruct_020b063c *UnkStruct_020b063c::func_ov000_020acdc4() {
    *(void **) this = data_ov000_020c7b90;
    func_ov010_020f4714((u8 *) this + 0xbbc);
    *(void **) this = data_0203bce0;
    func_0204d23c((struct Unk0204d2ac *) this);
    operator delete(this);
    return this;
}

UnkStruct_020b063c *UnkStruct_020b063c::func_ov000_020acd84() {
    *(void **) this = data_ov000_020c7b90;
    func_ov010_020f4714((u8 *) this + 0xbbc);
    *(void **) this = data_0203bce0;
    func_0204d23c((struct Unk0204d2ac *) this);
    return this;
}

// non-matching: push {r4, r5, r6, r7, r8, r9, sl, lr} with all pool loads and the four `ldr r4, [r4, r0, lsl #3]` style loads before the first str,
// not push {r4, r5, lr} and sub sp, sp, #4 with each pair
// loaded and stored in turn; size 0xa8 vs 0xa0
void func_ov000_020acce4(s32 a) {
    *(Unk020cac04 *) &data_ov000_020cabec = data_ov000_020cac0c[a];
    data_ov000_020cac04 = data_ov000_020cac3c[a];
    data_ov000_020cabfc = data_ov000_020cac24[a];
    data_ov000_020cabf4 = data_ov000_020cac54[a];
}

u32 UnkStruct_020abcfc::func_ov000_020acc78(u32 a) {
    u32 r;

    r = func_ov000_020ac7bc(a, 0);
    if (r == 0) {
        r = func_ov000_020ac7bc(a, data_02085aa4 + 1);
    }
    if (r != 0) {
        return r;
    }
    return func_ov000_020ac7bc(a, -(data_02085aa4 + 1));
}

// non-matching: `mov fp, r2` and `str r3, [sp, #12]`, `str r2, [sp, #16]`,
// not `str r2, [sp, #12]`, `str r3, [sp, #16]` and `str r2, [sp, #20]`; `ldr r1, [sl, #24]` is reloaded before each of the three
// loads from it, not kept in r3; `ldr r9, [r0]` and `mov r4, r8`, not `ldr r7, [r0]` and `mov r5, r9`; size 0x4c0 vs 0x4bc
u32 UnkStruct_020abcfc::func_ov000_020ac7bc(u32 a, s32 b) {
    UnkStruct_02039208 o1;
    UnkStruct_02039208 o2;
    UnkStruct_02039208 o3;
    Unk020abcfc *n;
    u32 r;
    u32 h;
    u32 f;
    u32 e;
    s32 j;
    s32 k;
    s32 l;
    s32 m;
    s32 p;
    u32 g;

    r = 0;
    e = 0;
    h = 0;
    if (!func_ov000_020aaf30(this, &o2)) {
        return 0;
    }
    o3.mUnk_04 = mUnk_18->mUnk_04;
    o3.mUnk_08 = mUnk_18->mUnk_08;
    o3.mUnk_0c = mUnk_18->mUnk_0c;
    o3.mUnk_04 &= data_02085aa4;
    mUnk_34 = 0;
    mUnk_28 = 0;
    mUnk_40 = 0;
    n = data_ov000_020cabe8;
    while (n != 0) {
        if ((u8) (n->mUnk_6b & 1) && (a & 0x2000)) {
            goto next;
        }
        if ((u8) (n->mUnk_6a & 0x20)) {
            goto next;
        }
        if (mUnk_b7 != n->mUnk_69 && mUnk_b7 != 0xff && n->mUnk_69 != 0xff) {
            goto next;
        }
        if ((u8) (n->mUnk_6a & 6)) {
            goto next;
        }
        if (mUnk_04 == (s32) n->mUnk_00) {
            goto next;
        }
        if ((u8) (n->mUnk_6a & 0x10) && (mUnk_7c & 0x100)) {
            goto next;
        }
        o1.mUnk_04 = o2.mUnk_04;
        o1.mUnk_04 += o3.mUnk_04;
        o1.mUnk_08 = o2.mUnk_08;
        o1.mUnk_08 += o3.mUnk_04;
        o1.mUnk_0c = o2.mUnk_0c;
        o1.mUnk_0c += o3.mUnk_08;
        k = b + n->mUnk_24.mUnk_04;
        l = b + n->mUnk_30.mUnk_04;
        if (o1.mUnk_04 > l) {
            goto next;
        }
        if (o1.mUnk_08 < k) {
            goto next;
        }
        j = n->mUnk_24.mUnk_08;
        if (o1.mUnk_0c > j) {
            goto next;
        }
        m = n->mUnk_30.mUnk_08;
        if (o1.mUnk_0c < m) {
            goto next;
        }
        f = n->mUnk_60;
        if (f & 0x20000) {
            if (a & 0x100000) {
                if (f != 0x20002) {
                    UnkStruct_02039208 o4;
                    o4.mUnk_04 = k;
                    o4.mUnk_08 = n->mUnk_24.mUnk_08;
                    o4.mUnk_0c = 0;
                    func_ov000_020aad48(0, 0, 0, &o4);
                }
                h = 0x400000;
                n->mUnk_6a |= 4;
            }
        } else {
            h = 0x1000;
            if ((u8) (n->mUnk_6b & 0x80)) {
                h |= 0x40;
            }
            if ((a & 0x2002000) == 0x2002000 && (f & 0x1c0000)) {
                h = 0x20000000;
                if (!(u8) (n->mUnk_6b & 0x10)) {
                    g = 1;
                    if (f & 0x40000) {
                        g = 0;
                    }
                    if (f & 0x80000) {
                        g = 2;
                    }
                    func_ov000_0209eefc((k + l) >> 1, (j + m) >> 1, 3, g, func_ov000_020a6ca8(), *mUnk_20, 0);
                }
            } else {
                if ((f & 0x40000) && (a & 0x400000)) {
                    h |= 0x80000000;
                } else if (f & 0x100000) {
                    if (a & 0x2000000) {
                        h |= 0x10000000;
                    } else if (a & 0x1000000) {
                        h |= 0x1000000;
                    }
                }
                if ((a & 0xc0000000) == 0) {
                    if ((f & 0x1000000) && mUnk_04 != 0 && ((Unk020abcfcC *) mUnk_04)->mUnk_11c == 1) {
                        p = o1.mUnk_0c - j;
                        ((Unk020abcfcC *) n->mUnk_00)->mUnk_64 += p;
                        if (((Unk020abcfcC *) mUnk_04)->mUnk_778 & 0x800000) {
                            h = 0;
                        }
                    } else {
                        o3.mUnk_08 = j - o2.mUnk_0c;
                    }
                }
            }
            if (mUnk_04 != 0) {
                mUnk_40 = n;
                mUnk_50 = o3.mUnk_04 - mUnk_40->mUnk_24.mUnk_04;
            }
        }
        if (h & ~0x400000) {
            e = 1;
        }
        if ((u8) (n->mUnk_6b & 8)) {
            h &= ~0x1040;
        }
        n->mUnk_64 |= h;
        r |= h & ~0x400000;
        if (n->mUnk_18 != 0 && mUnk_04 != 0) {
            ((Unk020abcfcFn) n->mUnk_18)(n->mUnk_00);
        }
next:
        n = n->mUnk_04;
    }
    if (e != 0) {
        m = mUnk_18->mUnk_08 + 0x8000;
        if (o3.mUnk_08 >= m) {
            o3.mUnk_08 = m;
        }
        mUnk_18->mUnk_04 = o3.mUnk_04;
        mUnk_18->mUnk_08 = o3.mUnk_08;
        mUnk_18->mUnk_0c = o3.mUnk_0c;
    }
    return r;
}
