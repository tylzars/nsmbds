#include "ov000/code_020a3e04.h"

void func_ov000_020a5130(UnkStruct_020a521c *a) {
    u16 b = a->mUnk_02;
    u16 c = (u16) (a->mUnk_08 - 17);
    u32 r = func_ov000_020a9cf4(a->mUnk_00, b);
    if (r != 0) {
        if (!(r & 0x1000000)) {
            return;
        }
        u32 i = r & 31;
        if (i != 8 && i != 10 && i != 12) {
            return;
        }
    }
    u16 d;
    if (r & 0x20) {
        d = data_ov000_020c7080[c * 2];
    } else {
        d = data_ov000_020c7082[c * 2];
    }
    u16 e = a->func_ov000_020a5af8(d);
    func_ov000_020af30c(data_ov000_020cad40, a->mUnk_00, b, e, 0);
    func_ov000_020af30c(data_ov000_020cad40, a->mUnk_00, b + 16, e + 1, 0);
}

BOOL func_ov000_020a4f7c(UnkStruct_020a521c *a) {
    u16 b = a->mUnk_00;
    u16 c = a->mUnk_02;
    u16 d = (u16) (a->mUnk_08 - 38);
    u32 r = func_ov000_020a9cf4(b, c);
    u16 e;
    if (r != 0) {
        if (!(r & 0x1000000)) {
            return TRUE;
        }
        u32 i = r & 31;
        if (i != 16 && i != 24 && i != 28) {
            if (a->mUnk_04 == 0) {
                return TRUE;
            }
            a->mUnk_02 += 16;
            u16 f = a->mUnk_02;
            func_ov000_020a9cf4(b, f);
            if (a->mUnk_04 == 1) {
                e = 124;
            } else {
                e = 121;
            }
            func_ov000_020af30c(data_ov000_020cad40, b, f, e, 0);
            a->mUnk_02 += 16;
            a->mUnk_04 -= 1;
            return a->mUnk_04 <= 0;
        }
    }
    if (a->mUnk_04 == 0) {
        if (a->mUnk_08 == 39 || a->mUnk_08 == 41) {
            if (r & 0x20) {
                e = 114;
            } else {
                e = 124;
            }
        } else if (r & 0x20) {
            e = data_ov000_020c7040[d * 2];
        } else {
            e = data_ov000_020c7042[d * 2];
        }
    } else if (r & 0x20) {
        e = data_ov000_020c7040[d * 2];
    } else {
        e = data_ov000_020c7042[d * 2];
    }
    func_ov000_020af30c(data_ov000_020cad40, b, c, e, 0);
    a->mUnk_02 += 16;
    a->mUnk_04 -= 1;
    return a->mUnk_04 <= 0;
}

// non-matching: p in r8, q in r7, 121 in r5, 117 in r6 and the zero in r4, not r5, r4, r7, r8 and r6;
// ldr fp, [pc, #100] is after add r7, sl, #4, not before add r5, sl, #2; 13 words differ
BOOL func_ov000_020a4ee8(UnkStruct_020a521c *a) {
    u16 b = a->mUnk_00;
    if (a->mUnk_04 > 1) {
        u16 *p = &a->mUnk_02;
        s16 *q = &a->mUnk_04;
        do {
            u32 r = func_ov000_020a9cf4(b, a->mUnk_02);
            u16 c;
            if (r & 0x20) {
                c = 117;
            } else {
                c = 121;
            }
            func_ov000_020af30c(data_ov000_020cad40, b, a->mUnk_02, c, 0);
            *p += 16;
            *q -= 1;
        } while (a->mUnk_04 > 1);
    }
    return FALSE;
}

void func_ov000_020a4e3c(UnkStruct_020a521c *a) {
    u16 b = a->mUnk_00;
    u16 c = (u16) (a->mUnk_08 - 29);
    u32 r = func_ov000_020a9cf4(b, a->mUnk_02);
    if (r != 0) {
        if (!(r & 0x1000000)) {
            return;
        }
        u32 i = r & 31;
        if (i != 16 && i != 24 && i != 28) {
            return;
        }
    }
    u16 d;
    if (r & 0x20) {
        d = data_ov000_020c7134[c * 2];
    } else {
        d = data_ov000_020c7136[c * 2];
    }
    func_ov000_020af30c(data_ov000_020cad40, b, a->mUnk_02, d, 0);
}

BOOL func_ov000_020a4c54(UnkStruct_020a521c *a) {
    u16 b = a->mUnk_00;
    u16 c = a->mUnk_02;
    u16 d = (u16) (a->mUnk_08 - 46);
    u32 r = func_ov000_020a9cf4(b, c);
    u16 e;
    if (r != 0) {
        if (!(r & 0x1000000)) {
            if (a->mUnk_08 == 46 || a->mUnk_08 == 48) {
                if (a->mUnk_04 != 0) {
                    a->mUnk_00 += 16;
                    return FALSE;
                }
            }
            return TRUE;
        }
        u32 i = r & 31;
        if (i != 24 && i != 26 && i != 29) {
            if (a->mUnk_04 == 0) {
                return TRUE;
            }
            a->mUnk_00 += 16;
            u16 f = a->mUnk_00;
            func_ov000_020a9cf4(f, c);
            u16 g;
            if (a->mUnk_04 == 1) {
                g = 126;
            } else {
                g = 122;
            }
            e = a->func_ov000_020a5af8(g);
            func_ov000_020af30c(data_ov000_020cad40, f, c, e, 0);
            a->mUnk_00 += 16;
            a->mUnk_04 -= 1;
            return a->mUnk_04 <= 0;
        }
    }
    if (a->mUnk_04 == 0) {
        if (a->mUnk_08 == 47 || a->mUnk_08 == 49) {
            if (r & 0x20) {
                e = 115;
            } else {
                e = 125;
            }
        } else if (r & 0x20) {
            e = 116;
        } else {
            e = 126;
        }
    } else if (r & 0x20) {
        e = data_ov000_020c7030[d * 2];
    } else {
        e = data_ov000_020c7032[d * 2];
    }
    func_ov000_020af30c(data_ov000_020cad40, b, c, e, 0);
    a->mUnk_00 += 16;
    a->mUnk_04 -= 1;
    return a->mUnk_04 < 0;
}

BOOL func_ov000_020a4b50(UnkStruct_020a521c *a) {
    u32 r = func_ov000_020a9cf4(a->mUnk_00, a->mUnk_02);
    if (r != 0) {
        if (!(r & 0x1000000)) {
            return TRUE;
        }
        r &= 31;
        if (r != 24 && r != 26 && r != 29) {
            return TRUE;
        }
    }
    if (a->mUnk_04 == 0) {
        if (a->mUnk_08 == 46 || a->mUnk_08 == 48) {
            func_ov000_020af30c(data_ov000_020cad40, a->mUnk_00, a->mUnk_02, 126, 0);
            return TRUE;
        }
    }
    if (a->mUnk_04 > 1) {
        do {
            func_ov000_020af30c(data_ov000_020cad40, a->mUnk_00, a->mUnk_02, 122, 0);
            a->mUnk_00 += 16;
            a->mUnk_04 -= 1;
        } while (a->mUnk_04 > 1);
    }
    return FALSE;
}

void func_ov000_020a4aa4(UnkStruct_020a521c *a) {
    u16 b = a->mUnk_02;
    u16 c = (u16) (a->mUnk_08 - 42);
    u32 r = func_ov000_020a9cf4(a->mUnk_00, b);
    if (r != 0) {
        if (!(r & 0x1000000)) {
            return;
        }
        u32 i = r & 31;
        if (i != 8 && i != 10 && i != 12) {
            return;
        }
    }
    u16 d;
    if (r & 0x20) {
        d = data_ov000_020c70e0[c * 2];
    } else {
        d = data_ov000_020c70e2[c * 2];
    }
    func_ov000_020af30c(data_ov000_020cad40, a->mUnk_00, b, d, 0);
}

void func_ov000_020a4970(s32 a, s32 b, s32 c, s32 d, s32 e) {
    UnkStruct_020a521c f;
    f.mUnk_00 = a >> 12;
    f.mUnk_02 = -b >> 12;
    f.mUnk_04 = c;
    f.mUnk_08 = d;
    f.mUnk_0c = e;
    if (d < 25) {
        if (d >= 0 && d <= 16) {
            if (f.func_ov000_020a57dc()) {
                return;
            }
            if (f.func_ov000_020a56f8()) {
                return;
            }
            f.func_ov000_020a5610();
            return;
        }
        if (f.func_ov000_020a53b4()) {
            return;
        }
        if (f.func_ov000_020a521c()) {
            return;
        }
        func_ov000_020a5130(&f);
        return;
    }
    if (d >= 25 && d <= 41) {
        if (func_ov000_020a4f7c(&f)) {
            return;
        }
        if (func_ov000_020a4ee8(&f)) {
            return;
        }
        func_ov000_020a4e3c(&f);
        return;
    }
    if (func_ov000_020a4c54(&f)) {
        return;
    }
    if (func_ov000_020a4b50(&f)) {
        return;
    }
    func_ov000_020a4aa4(&f);
}

BOOL func_ov000_020a48b8(u32 a) {
    if ((a & 0x1000000) && (a & 0x10000)) {
        switch (a & 31) {
        case 6:
        case 7:
        case 14:
        case 15:
        case 17:
        case 19:
        case 21:
        case 22:
        case 23:
        case 25:
        case 27:
        case 31:
            return FALSE;
        default:
            return TRUE;
        }
    }
    return FALSE;
}

void func_ov000_020a489c(void) {
    data_ov000_020cab14 = data_02088bd8;
}

u8 *func_ov000_020a4868(u8 *a) {
    UnkStruct_020a4820 *b = (UnkStruct_020a4820 *) a;
    *(void **) a = data_ov000_020c6f10;
    b->mUnk_30.mUnk_00 = data_020391e8;
    func_ov000_020a4808(b);
    func_ov000_020a4714(a);
    return a;
}

void func_ov000_020a484c(u8 *a) {
    UnkStruct_020a4820 *b = (UnkStruct_020a4820 *) a;
    *(void **) a = data_ov000_020c6f10;
    b->mUnk_30.mUnk_00 = data_020391e8;
}

UnkStruct_020a4820::UnkStruct_020a4820() {
    mUnk_30.mUnk_00 = data_020391e8;
    func_0204c0b8(this);
}

void func_ov000_020a4808(UnkStruct_020a4820 *a) {
    a->mUnk_0c = NULL;
    a->mUnk_10 = NULL;
    a->mUnk_a9 = 0;
    a->mUnk_a8 = 0;
}

void func_ov000_020a47a0(UnkStruct_020a4820 *a, Unk020ca8b8 *b, Unk020a47a0 *c, u8 d) {
    a->mUnk_04 = b;
    a->mUnk_14.mUnk_00 = c->mUnk_00;
    a->mUnk_14.mUnk_04 = c->mUnk_04;
    a->mUnk_14.mUnk_08 = c->mUnk_08;
    a->mUnk_14.mUnk_0c = c->mUnk_0c;
    a->mUnk_14.mUnk_10 = c->mUnk_10;
    a->mUnk_14.mUnk_11 = c->mUnk_11;
    a->mUnk_14.mUnk_12 = c->mUnk_12;
    a->mUnk_14.mUnk_14 = c->mUnk_14;
    a->mUnk_14.mUnk_16 = c->mUnk_16;
    a->mUnk_14.mUnk_18 = c->mUnk_18;
    a->mUnk_a4 = d;
    a->mUnk_a5 = 0;
    a->mUnk_a6 = 0;
}

void func_ov000_020a4758(UnkStruct_020a4820 *a, s16 b, s32 c, s32 d) {
    Unk01ffe8e0L e;
    func_0200b2ac(&e, c, d, b);
    a->mUnk_14.mUnk_00 = e.mUnk_4;
    a->mUnk_14.mUnk_04 = e.mUnk_8;
    e.mUnk_0 = data_020391e8;
}

void func_ov000_020a4714(u8 *a) {
    UnkStruct_020a4820 *b = (UnkStruct_020a4820 *) a;
    s32 i;
    b->mUnk_ac = b->mUnk_a0;
    b->mUnk_a0 = 0;
    b->mUnk_a2 = 0;
    b->mUnk_a5 = 0;
    b->mUnk_a6 &= ~2;
    for (i = 0; i < 10; i++) {
        b->mUnk_3c[i] = 0;
        b->mUnk_64[i] = 0;
    }
}

void func_ov000_020a46bc(UnkStruct_020a4820 *a) {
    if (a->mUnk_a8 != 0) {
        return;
    }
    a->mUnk_0c = data_ov000_020caac8;
    data_ov000_020caac8 = a;
    if (a->mUnk_0c == NULL) {
        a->mUnk_10 = data_ov000_020caac4;
        data_ov000_020caac4 = a;
    } else {
        a->mUnk_10 = a->mUnk_0c->mUnk_10;
        a->mUnk_0c->mUnk_10 = a;
    }
    a->mUnk_a8 = 1;
}

void func_ov000_020a4658(u8 *a) {
    UnkStruct_020a4820 *b = (UnkStruct_020a4820 *) a;
    if (b->mUnk_a8 == 0) {
        return;
    }
    if (b->mUnk_0c != NULL) {
        b->mUnk_0c->mUnk_10 = b->mUnk_10;
    } else {
        data_ov000_020caac4 = b->mUnk_10;
    }
    if (b->mUnk_10 != NULL) {
        b->mUnk_10->mUnk_0c = b->mUnk_0c;
    } else {
        data_ov000_020caac8 = b->mUnk_0c;
    }
    func_ov000_020a4808(b);
}

// non-matching: ldrb fp, [sl, #37] (e) before ldrb r2, [sl, #36] (d) with d in r2, f in r8, h in r7, k in r4 and j in r5,
// not ldrb r1, [sl, #36] first with d in r1, f in r7, h in r5, k in r8 and j in r4;
// ldrh r0, [r4, #18] after the beq, not ldrh r1, [r8, #18] before ldrh r4, [r8, #20]; 21 words differ
u16 func_ov000_020a44b0(UnkStruct_020a4820 *a, s32 b) {
    UnkStruct_020a4820 *c = data_ov000_020caac8;
    u8 d;
    u8 e;
    u16 f;
    u16 g;
    u16 h;
    u16 i;
    u16 j;
    a->mUnk_ac = a->mUnk_a0;
    if ((u8) (a->mUnk_a6 & 3) == 0) {
        d = a->mUnk_14.mUnk_10;
        e = a->mUnk_14.mUnk_11;
        f = (u16) (1 << d);
        g = a->mUnk_14.mUnk_12;
        h = (u16) (1 << e);
        if (c != NULL) {
            do {
                if (c != a) {
                    if ((u8) (a->mUnk_a6 & 3) == 0) {
                        if ((u8) (c->mUnk_a6 & 3) == 0) {
                            Unk020a47a0 *k = &c->mUnk_14;
                            i = (u16) (1 << k->mUnk_10);
                            j = k->mUnk_14;
                            if ((g & i) != 0) {
                                if ((k->mUnk_12 & f) != 0) {
                                    u8 l = a->mUnk_a4;
                                    if (l == 0xff || c->mUnk_a4 == 0xff || l == c->mUnk_a4) {
                                        if (data_ov000_020caacc[(u8) (a->mUnk_aa + (c->mUnk_aa << 2))](a, c) != 0) {
                                            a->mUnk_a0 |= i;
                                            c->mUnk_a0 |= f;
                                            if (e != 0) {
                                                if ((j & h) != 0) {
                                                    c->mUnk_a2 |= h;
                                                } else {
                                                    a->mUnk_a5 |= 1;
                                                    c->mUnk_a5 |= 2;
                                                }
                                            }
                                            if (a->mUnk_14.mUnk_18 != NULL) {
                                                a->mUnk_14.mUnk_18(a, c);
                                            }
                                            if (k->mUnk_18 != NULL) {
                                                k->mUnk_18(c, a);
                                            }
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
                c = c->mUnk_0c;
            } while (c != NULL);
        }
    }
    return a->mUnk_a0;
}

u16 func_ov000_020a445c(UnkStruct_020a4820 *a, Unk02039208 *b, Unk020a47a0 *c, u8 d, s32 e) {
    func_ov000_020a47a0(a, data_ov000_020ca8b8, c, d);
    Unk020ca8b8 *f = data_ov000_020ca8b8;
    f->mUnk_60 = b->mUnk_04.x;
    f->mUnk_64 = b->mUnk_04.y;
    f->mUnk_68 = b->mUnk_04.z;
    return func_ov000_020a44b0(a, e);
}

// non-matching: the zero in r2, the data_ov000_020caac8 address in r1 and the data_ov000_020caac4 address in r0, not r0, r2 and r1; 5 words differ
void func_ov000_020a4434(void) {
    data_ov000_020caac8 = NULL;
    data_ov000_020caac4 = NULL;
    func_ov000_020a3d78();
}

BOOL func_ov000_020a4344(UnkStruct_020a4820 *a, UnkStruct_020a4820 *b) {
    Unk020ca8b8 *f = a->mUnk_04;
    Unk020ca8b8 *g = b->mUnk_04;
    if (f == g) {
        return FALSE;
    }
    UnkStruct_020391e8 c(0);
    UnkStruct_020391e8 d(0);
    UnkStruct_020391e8 e(0);
    Unk020a47a0 *h = &a->mUnk_14;
    Unk020a47a0 *i = &b->mUnk_14;
    c.mUnk_04 = h->mUnk_00 + f->mUnk_60;
    c.mUnk_08 = h->mUnk_04 + f->mUnk_64;
    d.mUnk_04 = i->mUnk_00 + g->mUnk_60;
    d.mUnk_08 = i->mUnk_04 + g->mUnk_64;
    e.mUnk_04 = d.mUnk_04 - c.mUnk_04;
    e.mUnk_08 = d.mUnk_08 - c.mUnk_08;
    if (func_02045e10((Unk020391e8 *) &e) <= (h->mUnk_08 + h->mUnk_0c + i->mUnk_08 + i->mUnk_0c) / 2) {
        return TRUE;
    }
    return FALSE;
}

BOOL func_ov000_020a4328(s32 a, s32 b, s32 c, s32 d) {
    if (a < c) {
        return FALSE;
    }
    return b <= d;
}

s32 func_ov000_020a427c(s32 a, s32 b, s32 c, s32 d, s32 e, s32 f) {
    if (a > e) {
        return 0;
    }
    if (c < e) {
        return 0;
    }
    UnkStruct_020391e8 g(0);
    g.mUnk_04 = c - a;
    g.mUnk_08 = d - b;
    UnkStruct_020391e8 h(0);
    h.mUnk_04 = e - a;
    h.mUnk_08 = func_01ffc9c0((s32) (((s64) h.mUnk_04 * g.mUnk_08 + 0x800) >> 12), g.mUnk_04);
    if (h.mUnk_08 + b < f) {
        return 1;
    }
    return 2;
}

BOOL func_ov000_020a4264(UnkStruct_020a4820 *a, UnkStruct_020a4820 *b) {
    return func_ov000_020a40a4(b, a);
}

// non-matching: d in r3 and f->mUnk_00 in r7, not r4 and r5, with ldr r5, [r0, #20] before ldr r4, [r6, #96];
// str r7, [sp, #8] and its reload ldr sl, [sp, #8] come before the first cmp, not str r3, [sp, #8] after the cmp r8, r4;
// the later sums use other registers (add r8, r3, r8 vs add r8, r1, r4); 58 words differ
BOOL func_ov000_020a40a4(UnkStruct_020a4820 *a, UnkStruct_020a4820 *b) {
    Unk020ca8b8 *c = a->mUnk_04;
    Unk020ca8b8 *d = b->mUnk_04;
    if (c == d) {
        return FALSE;
    }
    Unk020a47a0 *e = &a->mUnk_14;
    Unk020a47a0 *f = &b->mUnk_14;
    s32 g = f->mUnk_00 + d->mUnk_60;
    s32 h = e->mUnk_00 + c->mUnk_60;
    s32 i = h - g;
    if (i < 0) {
        i = -i;
    }
    if (i - (e->mUnk_08 + f->mUnk_08) >= 0) {
        return FALSE;
    }
    s32 j = e->mUnk_04 + c->mUnk_64;
    s32 k = f->mUnk_04 + d->mUnk_64;
    s32 l = h - e->mUnk_08;
    s32 m = h + e->mUnk_08;
    s32 n = j + a->mUnk_94;
    s32 o = j + a->mUnk_8c;
    s32 p = k - f->mUnk_0c;
    s32 q = j + a->mUnk_90;
    s32 r = j + a->mUnk_98;
    s32 s = g - f->mUnk_08;
    s32 t = g + f->mUnk_08;
    s32 u = k + f->mUnk_0c;
    if (o <= p) {
        if (n <= p) {
            return FALSE;
        }
    }
    if (q >= u) {
        if (r >= u) {
            return FALSE;
        }
    }
    if (!func_ov000_020a4328(l, m, s, t)) {
        if (func_ov000_020a427c(l, o, m, n, s, p) != 2) {
            if (func_ov000_020a427c(l, o, m, n, t, p) != 2) {
                return FALSE;
            }
        }
        if (func_ov000_020a427c(l, q, m, r, s, u) != 1) {
            if (func_ov000_020a427c(l, q, m, r, t, u) != 1) {
                return FALSE;
            }
        }
    }
    return TRUE;
}

BOOL func_ov000_020a4088(s32 a, s32 b, s32 c, s32 d) {
    if (a > c) {
        return FALSE;
    }
    return b >= d;
}

s32 func_ov000_020a3fdc(s32 a, s32 b, s32 c, s32 d, s32 e, s32 f) {
    if (b < f) {
        return 0;
    }
    if (d > f) {
        return 0;
    }
    UnkStruct_020391e8 g(0);
    g.mUnk_04 = a - c;
    g.mUnk_08 = b - d;
    UnkStruct_020391e8 h(0);
    h.mUnk_08 = f - d;
    h.mUnk_04 = func_01ffc9c0((s32) (((s64) h.mUnk_08 * g.mUnk_04 + 0x800) >> 12), g.mUnk_08);
    if (h.mUnk_04 + c < e) {
        return 1;
    }
    return 2;
}

BOOL func_ov000_020a3fc4(UnkStruct_020a4820 *a, UnkStruct_020a4820 *b) {
    return func_ov000_020a3e04(b, a);
}

// non-matching: c in r8 and d in r7, not r9 and r8; cmp r7, r9 compares the sum from its register after str r7, [sp, #8],
// not ldr r0, [sp, #8] and cmp r0, r6 after the blt; the other sums use different registers (add r7, r1, r7 vs add sl, r1, r6); size 0x1bc vs 0x1c0
BOOL func_ov000_020a3e04(UnkStruct_020a4820 *a, UnkStruct_020a4820 *b) {
    Unk020ca8b8 *c = a->mUnk_04;
    Unk020ca8b8 *d = b->mUnk_04;
    if (c == d) {
        return FALSE;
    }
    Unk020a47a0 *e = &a->mUnk_14;
    Unk020a47a0 *f = &b->mUnk_14;
    s32 g = e->mUnk_04 + c->mUnk_64;
    s32 h = f->mUnk_04 + d->mUnk_64;
    s32 i = g - h;
    if (i < 0) {
        i = -i;
    }
    if (i - (e->mUnk_0c + f->mUnk_0c) >= 0) {
        return FALSE;
    }
    s32 j = e->mUnk_00 + c->mUnk_60;
    s32 k = f->mUnk_00 + d->mUnk_60;
    s32 q = j + a->mUnk_90;
    s32 n = j + a->mUnk_94;
    s32 o = j + a->mUnk_8c;
    s32 r = j + a->mUnk_98;
    s32 l = k + f->mUnk_08;
    s32 m = g + e->mUnk_0c;
    s32 p = g - e->mUnk_0c;
    s32 s = h + f->mUnk_0c;
    s32 t = k - f->mUnk_08;
    s32 u = h - f->mUnk_0c;
    if (o >= l) {
        if (n >= l) {
            return FALSE;
        }
    }
    if (q <= t) {
        if (r <= t) {
            return FALSE;
        }
    }
    if (!func_ov000_020a4088(m, p, s, u)) {
        if (func_ov000_020a3fdc(o, m, n, p, l, s) != 1) {
            if (func_ov000_020a3fdc(o, m, n, p, l, u) != 1) {
                return FALSE;
            }
        }
        if (func_ov000_020a3fdc(q, m, r, p, t, s) != 2) {
            if (func_ov000_020a3fdc(q, m, r, p, t, u) != 2) {
                return FALSE;
            }
        }
    }
    return TRUE;
}
