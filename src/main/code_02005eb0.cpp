#include "main/code_02005eb0.h"

static inline BOOL func_02006968_inline(void) {
    return data_02085a84 != 0;
}

// non-matching: data_02085a18 pointer lives in r7 and the data_02087670 pointer in lr (original: lr and r7); 4 words differ
void func_0200696c(u32 param_1, s32 param_2, u8 param_3, u8 param_4, u8 param_5, u8 param_6, u8 param_7, u8 param_8, u8 param_9, s8 param_10, u8 param_11, u8 param_12, u32 param_13, u32 param_14, u32 param_15, u32 param_16, u32 param_17) {
    UnkStruct_020131fc a;
    u16 b;
    u8 n;
    u32 c;

    data_02085a18 = param_3;
    data_02087670 = 0;
    data_02085a14 = param_4;
    data_02085a4c = param_5;
    b = func_0201f53c(param_3, param_4, param_5);
    n = 0;
    if (param_7 & 1) {
        n++;
    }
    if (param_7 & 2) {
        n++;
    }
    func_020202b0(n);
    func_02020290(param_7);
    func_02020270(0, param_8);
    func_02020270(1, param_9);
    func_020201c8(0, param_10);
    func_020201c8(1, param_10);
    *(u32 *) &a = 0;
    a.mUnk_02 = b;
    a.mUnk_01 = param_11;
    c = *(u32 *) &a;
    if (param_12 & 1) {
        data_02085abc &= ~1;
    } else {
        data_02085abc |= 1;
    }
    if (param_12 & 2) {
        data_02085abc |= 2;
    } else {
        data_02085abc &= ~2;
    }
    func_0200a784(data_02085ad4[0], 0);
    func_0200a784(data_02085ad4[1], 1);
    if (func_02006968_inline()) {
        data_02085abc &= ~0x10;
    } else {
        data_02085abc |= 0x10;
    }
    data_02085a7c = param_6;
    data_02085a20 = 1;
    data_02085a84 = param_2;
    func_020131fc(param_1, c);
    data_02088f48.func_02007bfc();
    data_02085ac0 = param_17;
    func_02006b64();
    GX_LoadBGPltt(data_02085a68, 0, 2);
}

// non-matching: data_02085a54 increment uses r0/r1 for address/value (original: r1/r2)
void func_0200693c(void) {
    func_020442b0(data_02085a70);
    data_02085a54 += 1;
}

void func_02006918(void) {
    s32 i;

    for (i = 0; i < 8; i++) {
        data_02085adc[i] = 0;
    }
}

void func_020068f0(u32 a) {
    data_02085ac8[0] = (a >> 28) & 1;
    data_02085ac8[1] = 0;
    data_02085ac8[2] = 0;
    data_02085ac8[3] = 0;
}

s32 func_02006868(u32 a) {
    u8 m;
    s32 c;
    s32 i;
    u8 t;

    m = 1 << a;
    if (data_02085a2c & m) {
        data_02085a34 |= m;
    } else {
        data_02085a2c |= m;
    }
    data_02085a38 |= m;
    t = data_02085a2c;
    c = 0;
    for (i = 0; i < 3; i++) {
        if (t & (1 << i)) {
            c++;
        }
    }
    return c;
}

void func_02006864(void) {
}

void func_02006848(UnkStruct_02085aa4 *a) {
    a->mUnk_04 &= data_02085aa4.mUnk_00;
}

void func_020067f8(UnkStruct_02085aa4 *a, BOOL b) {
    a->mUnk_04 &= data_02085aa4.mUnk_00;
    if (b) {
        if (a->mUnk_04 < data_02085ab0) {
            a->mUnk_04 += data_02085aa4.mUnk_00 + 1;
        }
    }
}

void func_020067dc(u32 a) {
    data_02039968 = data_02039970[a];
}

BOOL func_02006790(void) {
    if (data_02085a04 != (u8) data_02088bdc.mUnk_28) {
        return FALSE;
    }
    return data_02085a30 == (u8) data_02088bdc.mUnk_20;
}

void func_02006740(void) {
    u8 t;

    t = data_02085a2c;
    data_02085a04 = data_02088bdc.mUnk_28;
    data_02085a30 = data_02088bdc.mUnk_20;
    data_02085a34 = t;
}

void func_020066f8(void) {
    data_02085a04 = 0xff;
    data_02085a30 = 0xff;
    data_02085ab8 = 0;
    data_02085a1c = 0;
}

void func_02006690(void) {
    u8 f;
    s32 v1;

    f = 0x80;
    v1 = data_02088bdc.mUnk_20;
    if (v1 == 7) {
        if (data_02088bdc.mUnk_28 == 12) {
            f |= 0x10;
        }
    }
    data_02088c4c[v1][(u8) data_02088bdc.mUnk_28] |= f;
    data_02085acc |= 4;
}

void func_02006674(s32 a) {
    data_0203996c = a;
    data_02039810 = a;
}

void func_0200658c(void) {
    s32 i;
    u8 *p;

    data_02085af0.mUnk_00 = func_02020570(0);
    data_02085af0.mUnk_04 = func_0202040c(0);
    data_02085af0.mUnk_08 = func_02020334(0);
    data_02085af0.mUnk_14 = func_020201b8(0);
    data_02085af0.mUnk_15 = func_02020240(0);
    data_02085af0.mUnk_0c = data_02088bdc.mUnk_34;
    for (i = 0; i < 2; i++) {
        data_02085af0.mUnk_19[i] = data_02088bdc.mUnk_228[data_02088bdc.mUnk_20][i][0];
        data_02085af0.mUnk_1b[i] = data_02088bdc.mUnk_228[data_02088bdc.mUnk_20][i][1];
    }
    data_02085af0.mUnk_16 = data_02085a04;
    data_02085af0.mUnk_17 = data_02085a30;
    data_02085af0.mUnk_18 = data_02085a1c;
    data_02085af0.mUnk_10 = data_02085ab8;
}

// non-matching: data_02085af0 in r4 and the mUnk_228 address as its own load (`add r2, r3, r2, lsl #2`, counter in r3, `strb r1, [r2, r3, lsl #1]`), not
// data_02085af0 in r3, data_02088bdc in r0, counter in r4 and `strb r0, [r1, #552]`;
// the mUnk_20 load comes before the mUnk_0c load, not after it; size 0xf4 vs 0xec
void func_020064a0(void) {
    s32 i;
    u8 (*q)[2];
    u32 t;

    func_02020580(0, data_02085af0.mUnk_00);
    func_0202041c(0, data_02085af0.mUnk_04);
    func_02020344(0, data_02085af0.mUnk_08);
    func_020201c8(0, data_02085af0.mUnk_14);
    func_02020250(0, data_02085af0.mUnk_15);
    t = data_02085af0.mUnk_0c;
    q = data_02088bdc.mUnk_228[data_02088bdc.mUnk_20];
    data_02088bdc.mUnk_34 = t;
    for (i = 0; i < 2; i++) {
        q[i][0] = data_02085af0.mUnk_19[i];
        q[i][1] = data_02085af0.mUnk_1b[i];
    }
    data_02085a04 = data_02085af0.mUnk_16;
    data_02085a30 = data_02085af0.mUnk_17;
    data_02085a1c = data_02085af0.mUnk_18;
    data_02085ab8 = data_02085af0.mUnk_10;
}

void func_02006444(u32 a) {
    data_02088bdc.mUnk_344 = a;
    switch (a) {
    case 0:
        func_0204dc98(1);
        break;
    case 1:
        func_0204dc98(2);
        break;
    case 2:
    default:
        func_0204dc98(0);
        break;
    }
}

void func_02006438(u16 *a, u16 b, s8 c) {
    *a = b + c;
}

// non-matching: the character is reloaded in the loop body in the original (separate ldrsb for the argument and the loop test); compiled loop is 1 word shorter
void func_020063f8(u16 *a, u16 b, const char *c) {
    s32 d;

    d = *c;
    while (d != 0) {
        func_02006438(a, b, *c);
        c++;
        a++;
        d = *c;
    }
}

void func_020063c4(u16 *a, u16 b, const char *c, char *d) {
    char v1[129];

    OS_VSNPrintf(v1, 129, c, d);
    func_020063f8(a, b, v1);
}

void func_020063ac(UnkStruct_02005eb0 *a, u16 *b, const char *c) {
    func_020063f8(b, a->mUnk_02, c);
}

void func_02006370(UnkStruct_02005eb0 *a, u16 *b, const char *c, ...) {
    char *d;

    d = (char *) (((u32) &c & ~3) + 4);
    func_020063c4(b, a->mUnk_02, c, d);
}

// non-matching: the data_02094510 select is emitted after the first compare and the returns merge differently (12 words differ)
BOOL func_02006300(u32 a, u32 b) {
    u32 c;
    u32 d;
    u32 e;
    u32 f;

    c = a + b;
    d = func_0206621c();
    e = d + 0x4000;
    if (data_02094510 != 0) {
        f = (u32) data_027e0000;
    } else {
        f = 0x023ff000;
    }
    if (a >= 0x2000000 && c <= f) {
        return TRUE;
    }
    if (d <= a && c <= e) {
        return TRUE;
    }
    return FALSE;
}

// non-matching: loop tail order, lsr of the toggled value comes before the 16-byte advance (2 words differ)
void func_0200626c(u16 *a, u32 b, u32 c) {
    u16 d;
    u32 *e;
    u32 *f;

    c &= ~3;
    d = 0xd000;
    e = (u32 *) (b & ~3);
    f = (u32 *) (b + c);
    UnkStruct_02005eb0 g;
    g.mUnk_00 = d;
    g.mUnk_02 = d;
    if (e >= f) {
        return;
    }
    do {
        if (func_02006300((u32) e, 4) == 0) {
            return;
        }
        g.mUnk_02 = d;
        func_02006370(&g, a, data_02039960, *e);
        d ^= 0x3000;
        e++;
        a += 8;
    } while (e < f);
}

void func_020061e4(void) {
    UnkStruct_02005eb0 a;
    u16 *b;
    u32 c;

    a.mUnk_00 = 0xd000;
    a.mUnk_02 = 0xd000;
    b = data_020859e8;
    if (data_020859f8 != NULL) {
        c = data_020859f8[14];
    } else {
        c = data_020859f0;
    }
    func_02006370(&a, b + 0x20, data_02039954, c);
    if (func_02006300(c, 4) == 0) {
        return;
    }
    func_0200626c(b + 0x40, c, 0x160);
}

// non-matching: b in r6, e in r5 and i in r8 (stride in r7), not b in r8, e in r7, i in r6 (stride in r5);
// after the loop data_020859f8 is reloaded with `ldr r2, [r0]` for each of the [25] and [26] calls, not loaded once into r4 and advanced
// by `add r4, r4, #100`; 77 words differ
void func_02005eb0(void) {
    UnkStruct_020942b4_B *f;
    s32 g;
    UnkStruct_02005eb0 a;
    s32 c;
    u16 d;
    u32 i;
    u32 *e;
    u16 *b;

    b = data_020859ec;
    a.mUnk_00 = 0xd000;
    a.mUnk_02 = 0xd000;
    func_020063ac(&a, b, (char *) data_02088bb4);
    if (func_0206f3bc() != 0) {
        func_020063ac(&a, b + 0x144, data_02039898);
        return;
    }
    c = data_020852a8;
    if (c != 0 && c < 6) {
        func_02006370(&a, b + 0xc0, data_020398b0, c, func_0204d6ec(c));
    }
    d = 0xffff;
    if (data_0208fb08 != NULL) {
        if (data_0208fb08->mUnk_08 != NULL) {
            d = data_0208fb08->mUnk_08->mUnk_0c;
        }
    } else {
        d = data_0208faf0;
    }
    if (d != 0xffff) {
        func_02006370(&a, b + 0xe0, data_020398c0, d, data_0208fae8);
    }
    e = data_020859f8;
    if (e != NULL) {
        for (i = 0; i < 18; i++) {
            func_02006370(&a, b + (i + 2) * 32 + 20, data_020398d8, data_02026258 + i * 3, e[i]);
        }
        func_02006370(&a, b + 0x294, data_020398e4, data_020859f8[25]);
        func_02006370(&a, b + 0x2b4, data_020398f0, data_020859f8[26]);
    } else {
        func_02006370(&a, b + 0x214, data_020398fc, data_020859f0);
        func_02006370(&a, b + 0x254, data_02039908, data_020859e4);
    }
    if (data_020859f4 != 0) {
        func_02006370(&a, b + 0x240, data_02039914, data_020859f4, data_02085a00);
        func_020063ac(&a, b + 0x260, data_020859fc);
    }
    g = func_01ffa6a0();
    f = data_020942b4.mUnk_04;
    func_02006370(&a, b + 0x40, data_0203991c, f->mUnk_6c, g);
    func_02006370(&a, b + 0x60, data_0203992c, f->mUnk_90, f->mUnk_94);
    g = func_02063ed8();
    if (g != 0) {
        func_02006370(&a, b + 0x80, data_02039938, g);
        return;
    }
    f = data_020942b4.mUnk_08;
    while (f != NULL) {
        g = func_02064f6c(f);
        if (g != 0) {
            break;
        }
        f = f->mUnk_68;
    }
    if (f == NULL) {
        return;
    }
    func_02006370(&a, b + 0x80, data_02039944, g, f->mUnk_6c, f->mUnk_98);
}
