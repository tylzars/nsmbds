#include "main/code_0200a234.h"

BOOL func_0200ae9c(Unk0200ace4 *a, Unk0200ace4 *b, s8 c) {
    u8 v;

    v = ((Unk0208b168 *) data_0208b168[0])->mUnk_02 & 0x20;
    if (v) {
        return func_0200ace4(a, b, c);
    }
    return func_0200adf8(a, b, c);
}

// non-matching: push {r4, r5, lr} and sub sp, sp, #4 with the pool loads (ldr ip, [pc, #132]) first and a->mUnk_04, b->mUnk_00 loaded after them,
// not push {r4, r5, r6, r7, lr} and sub sp, sp, #36 with ldr r6, [r0, #4] and ldr r5, [r1] first;
// the return expression is lsl r3, r4, #1 then sub r1, r3, r1, not rsb r2, r4, #0 then add r2, r2, r0, lsl #1; 35 words differ
BOOL func_0200adf8(Unk0200ace4 *a, Unk0200ace4 *b, s32 c) {
    u32 x;
    u32 y;
    u32 p;
    u32 q;

    x = a->mUnk_04 + b->mUnk_00;
    y = a->mUnk_08 + b->mUnk_04;
    p = b->mUnk_08;
    q = b->mUnk_0c;
    if (x - p - data_020cae1c[c] + (p << 1) > data_020cada4[c] + (p << 1)) {
        return 1;
    }
    return (q << 1) - (y + q + data_020cad94[c]) > data_020cad8c[c] + (q << 1);
}

// non-matching: sub sp, sp, #4 at entry and add sp, sp, #4 before each return, not sub sp, sp, #36 @ 0x24 and add sp, sp, #36; ldr r6, [r1] before ldr lr, [r4], not ldr ip, [r4] before ldr r6, [r1];
// the four range checks in r5/r6/r7/lr (and r7, lr, r6; add r6, lr, #1; sub r5, r6, ip; andls r5, r5, #255) differ from r7/ip/lr (and r6, r6, ip; add lr, ip, #1; sub r7, r6, r5; andls r7, r7, #255); size 0x118 vs 0x114
BOOL func_0200ace4(Unk0200ace4 *a, Unk0200ace4 *b, s32 c) {
    u32 m;
    u32 x;
    u32 y;
    s32 v1;
    u8 n;
    u32 u;
    u32 d;
    u32 e;
    s32 f;
    u32 g;
    m = data_02085aa4;
    x = (a->mUnk_04 + b->mUnk_00 - b->mUnk_08 & m) - (m + 1);
    v1 = data_020cada4[c] + (b->mUnk_08 << 1);
    y = x & m;
    n = 0;
    f = data_020cae1c[c];
    if (x - f + (b->mUnk_08 << 1) <= v1) {
        n++;
    }
    e = y - data_020cae1c[c];
    if (e + (b->mUnk_08 << 1) <= v1) {
        n++;
    }
    if (y - (g + 1) + b->mUnk_08 * 2 <= v1) {
        n++;
    }
    g = f + m;
    if (y - (data_020cae1c[c] - (m + 1)) + b->mUnk_08 * 2 <= v1) {
        n++;
    }
    if (n == 0) {
        return 1;
    }
    d = a->mUnk_08 + b->mUnk_04;
    u = (b->mUnk_0c << 1) - (d + b->mUnk_0c + data_020cad94[c]);
    return u > data_020cad8c[c] + (b->mUnk_0c << 1);
}

s32 func_0200acc4(s32 a) {
    return data_020cae1c[a] + (data_020cada4[a] >> 1);
}

s32 func_0200aca0(s32 a) {
    return -(data_020cad94[a] + (data_020cad8c[a] >> 1));
}

UnkStruct_02039208::UnkStruct_02039208() {
}

void UnkStruct_0200abc4::func_0200abc4(Unk0200abc4 *a, s32 b, s32 c, s32 d) {
    UnkStruct_02039208 t = ((UnkStruct_02039208 (*)(UnkStruct_02039208 *, Vec3 *)) func_02045b90)((UnkStruct_02039208 *) a, (Vec3 *) (b + 4));
    s32 r;
    s32 v;

    mUnk_28 = 0;
    mUnk_04 = a->mUnk_04;
    mUnk_08 = a->mUnk_08;
    mUnk_0c = a->mUnk_0c;
    mUnk_14 = c;
    mUnk_18 = 0;
    mUnk_24 = d;
    mUnk_10 = func_01ffc9c0(mUnk_14 << 3, (mUnk_24 * mUnk_24) << 12) >> 1;
    r = mUnk_24 << 12;
    v = func_01ffc9c0(t.mUnk_08, r);
    if (v < 0) {
        v = -v;
    }
    mUnk_20 = v;
    v = func_01ffc9c0(t.mUnk_04, r);
    if (v < 0) {
        v = -v;
    }
    mUnk_1c = v;
}

// non-matching: umull r2, r0, r1, r0 and mov r3, #0 after lsr r4, r0, #12, not smull r2, r3, r1, r0 and adc r3, r3, #0 there; 2 words differ
BOOL UnkStruct_0200abc4::func_0200ab24(Unk0200abc4 *a) {
    s32 r;
    u32 b;
    if (mUnk_28 >= mUnk_24) {
        return 1;
    }
    mUnk_28++;
    b = ((s64) (mUnk_28 * (mUnk_24 - mUnk_28) << 1) << 11) * mUnk_10 + 0x800;
    r = (s32) ((s64) b >> 12);
    func_020434d8(&a->mUnk_04, mUnk_04, mUnk_1c);
    a->mUnk_08 -= mUnk_18;
    func_020434d8(&a->mUnk_08, mUnk_08, mUnk_20);
    a->mUnk_08 += r;
    mUnk_18 = r;
    return 0;
}

// non-matching: the zero store strh sl, [r0, r1] comes first and the 8 store strh r3, [r0, r1] after strh sl, [r8, r1], not the 8 store first;
// the pool words from +0x12c are in a different order (data_0208767c first, not data_02087664); 2 words differ
void func_0200a9d0(void) {
    s32 i;
    s32 j;
    s32 k[3];
    Unk020876b0 *p;

    data_02087674 = 0;
    for (i = 0; i < 2; i++) {
        data_02087660[i] = 0;
        data_0208767c[i] = 0;
        data_02087664[i] = 0;
        data_0208768c[i] = 0;
        data_02087684[i] = 16;
        data_02087688[i] = 0;
        data_02087680[i] = 8;
        for (j = 0; j < 4; j++) {
            data_020876a0[i][j] = 0;
            data_02087690[i][j] = 0;
        }
    }
    k[0] = 0x100;
    k[1] = 0x200;
    k[2] = 0x400;
    p = data_020876b0;
    for (i = 0; i < 2; i++, p++) {
        p->mUnk_04 = 4;
        p->mUnk_06 = 8;
        p->mUnk_08 = 16;
        p->mUnk_0a = 32;
        p->mUnk_0c = 64;
        p->mUnk_0e = 128;
        p->mUnk_10 = k[0];
        p->mUnk_12 = k[1];
        p->mUnk_14 = k[2];
        func_0200a784(data_02085ad4[i], i);
    }
}

BOOL func_0200a814(void) {
    u32 i;
    u32 j;
    s32 v;
    u32 w;
    u32 b;
    s32 n;

    for (i = 0; i < 2; i++) {
        if (data_02087670 != 1) {
            v = data_02087650[i].mUnk_00;
        } else {
            v = func_0200a6e4(i);
        }
        w = (v & 0xf0) >> 4;
        data_02087664[i] = v & (v ^ data_02087660[i]);
        data_02087660[i] = v;
        data_0208767c[i] = data_020262ec[w];
        v = data_02087664[i];
        data_0208768c[i] = 0;
        for (j = 0; j < 16; j++) {
            b = 1 << j;
            if (b & v) {
                data_0208768c[i] |= b;
                data_02087688[i] = data_02087684[i];
            } else if (b & data_02087660[i]) {
                if (data_02087688[i] != 0) {
                    data_02087688[i]--;
                } else {
                    data_0208768c[i] |= b;
                    data_02087688[i] = data_02087680[i];
                }
            }
        }
        n = data_02087674;
        data_020876a0[i][n] = data_02087660[i];
        data_02087690[i][n] = v;
    }
    data_02087674 = n + 1;
    if (data_02087674 >= 4) {
        data_02087674 = 0;
    }
    if (data_02087670 != 0 && data_02087668 >= 0xfc0) {
        return 1;
    }
    return 0;
}

void func_0200a784(u32 a, u32 b) {
    if (a != 0) {
        data_020876b0[b].mUnk_00 = 0;
        data_020876b0[b].mUnk_02 = 3;
        data_020876b0[b].mUnk_14 = 0;
        data_020876b0[b].mUnk_16 = 0xc00;
    } else {
        data_020876b0[b].mUnk_00 = 0;
        data_020876b0[b].mUnk_02 = 0x401;
        data_020876b0[b].mUnk_14 = 0;
        data_020876b0[b].mUnk_16 = 0x802;
    }
}

// non-matching: ldr lr, [pc, #92], ldr r1, [r3], ldr r0, [lr] and ldrb r2, [r1], not ldr r2, [pc, #92], ldr r0, [r3], ldr lr, [r2] and ldrb r1, [r0]; and r4, r4, #255 @ 0xff with str r5, [lr],
// not add lr, lr, #1 with str lr, [r2]; add r1, r1, #1 before str r1, [r3], not str r5, [r3]; ands lr, r2, #1 / ands r2, r2, #2 and ldrhne in lr, r4, not r2, r1; 16 words differ
u32 func_0200a6e4(s32 a) {
    s32 n;
    s32 *c;
    u8 **q;
    s32 *m;
    u8 *p;
    u32 r;
    u8 v;
    u32 b;
    if (a != 0) {
        return 0;
    }
    c = &data_02087678;
    n = *c;
    if (n == 0) {
        return 0;
    }
    q = &data_0208766c;
    m = &data_02087668;
    p = *q;
    v = *(p++);
    (*m)++;
    r = (u16) (v & 0xf0);
    n = (u8) n - 1;
    if (v & 1) {
        r |= data_020876b0[0].mUnk_16;
    }
    if (v & 2) {
        n = data_020876b0[0].mUnk_02;
        b |= n;
    }
    *c = n;
    *q = p;
    return r;
}

// non-matching: the data_02087650 address is loaded once before the outer loop into fp,
// not by ldr r1, [pc, #176] each outer pass and again by ldr r5, [pc, #104] in the else branch;
// k in r9, j in sl, b in r5 and v in r8, not r4, lr, r1 and ip; size 0x148 vs 0x150
void func_0200a594(void) {
    s32 i;
    s32 j;
    u32 k;
    u32 b;
    u32 v;

    data_02087630 = 0;
    if (data_020887e0 != 0) {
        for (i = 0; i < 4; i++) {
            func_0200a508(i, 0);
        }
        return;
    }
    data_02087634 = data_020887f0;
    for (i = 0; i < 4; i++) {
        func_0200a508(i, func_0200e854(i));
    }
    for (k = 0; k < 4; k++) {
        v = data_02087650[k].mUnk_02;
        j = 0;
        data_02087648[k] = j;
        for (; j < 16; j++) {
            b = 1 << j;
            if (b & v) {
                data_02087648[k] |= b;
                data_02087638[k] = 16;
            } else if (b & data_02087650[k].mUnk_00) {
                if (data_02087638[k] != 0) {
                    data_02087638[k]--;
                } else {
                    data_02087648[k] |= b;
                    data_02087638[k] = 8;
                }
            }
        }
    }
}

// non-matching: lsl r5, r0, #2 with ldrh lr, [r4, r5], strh r1, [r4, r5] and strh r1, [r0, #2], not lsl lr, r0, #2 with ldrh ip, [r4, lr], strh r1, [r4, lr] and add r5, r4, r0, lsl #2 with strh r1, [r5, #2];
// and r3, r0, #255 @ 0xff with lsl r0, r3, #1, not lsl r0, r0, #1; 9 words differ
void func_0200a508(u32 a, u32 b) {
    u16 o;
    u32 t;
    Unk02087650 *p;
    Unk02087650 *c;
    if ((b & 0x30) == 0x30) {
        b &= ~0x30;
    }
    if ((b & 0xc0) == 0xc0) {
        b &= ~0xc0;
    }
    if ((b & 0x30c) != 0x30c) {
        c = &data_02087650[a];
    } else {
        if (a == data_02087634) {
            data_02087630 = 1;
        }
        c = &data_02087650[a];
    }
    o = data_02087650[a].mUnk_00;
    t = b ^ o;
    data_02087650[a].mUnk_00 = b;
    b &= t;
    p->mUnk_02 = b;
    data_02087640[(u8) a] = o & t;
}

BOOL func_0200a4c8(u32 *a, u32 b) {
    u32 i;

    for (i = 0; i < 4; i++) {
        if (b & data_02087650[i].mUnk_02) {
            if (a != 0) {
                *a = i;
            }
            return 1;
        }
    }
    return 0;
}

BOOL func_0200a488(u32 *a, u32 b) {
    u32 i;

    for (i = 0; i < 4; i++) {
        if (b & data_02087650[i].mUnk_00) {
            if (a != 0) {
                *a = i;
            }
            return 1;
        }
    }
    return 0;
}

void func_0200a42c(s32 *a, s32 b) {
    u16 k;

    k = data_02087648[0];
    if (k & 0x80) {
        (*a)++;
        if (*a >= b) {
            *a = 0;
        }
    } else if (k & 0x40) {
        (*a)--;
        if (*a < 0) {
            *a = b - 1;
        }
    }
}

void func_0200a3d0(s32 *a, s32 b) {
    u16 k;

    k = data_02087648[0];
    if (k & 0x10) {
        (*a)++;
        if (*a >= b) {
            *a = 0;
        }
    } else if (k & 0x20) {
        (*a)--;
        if (*a < 0) {
            *a = b - 1;
        }
    }
}

void func_0200a3ac(void) {
    func_0207ff4c((void *) 0x02086a30, 0x80, 24, (void *) func_0200a308);
}

void func_0200a388(void) {
    func_0207ff4c((void *) 0x02085e30, 0x80, 24, (void *) func_0200a308);
}

UnkStruct_0203ab60::~UnkStruct_0203ab60() {
    mUnk_08 = 0xffff;
    mUnk_06 = 0;
    if (mUnk_14 != 0) {
        func_0200a10c();
        mUnk_10 = 0;
        mUnk_14 = 0;
        mUnk_0c = 0;
    }
}

UnkStruct_0203ab60::UnkStruct_0203ab60() {
    mUnk_06 = 0;
    mUnk_08 = 0xffff;
    mUnk_0a = 0;
    mUnk_10 = 0;
    mUnk_14 = 0;
}

void *UnkStruct_0203ab60::func_0200a234(u32 a, u32 b) {
    if (b == 1) {
        mUnk_14 = func_0200869c(a);
    } else {
        mUnk_14 = func_020087f0(a);
    }
    if (mUnk_14 != 0) {
        mUnk_08 = a;
        mUnk_0a = b;
        mUnk_10 = data_0208b72c;
        mUnk_0c = func_02044cc8((struct Unk02044cc8 *) data_0208b72c, (s32) mUnk_14);
        DC_StoreRange(mUnk_14, mUnk_0c);
    }
    return mUnk_14;
}
