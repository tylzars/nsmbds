#include "code_0204f4e0.h"

extern void func_0204ff64(Unk0204f4e0M *a, Unk0204f4e0N *b);
extern Unk0204f4e0N *SPLList_Erase(Unk0204f4e0L *a, Unk0204f4e0N *b);
extern void SPLList_PushFront(Unk0204f4e0L *a, void *b);
extern void func_02063c18(void);
extern void func_02063ba4(void *a, s32 b, s32 c);
extern void func_02063b4c(void);
extern void func_02063e34(void);
extern void func_02063cd0(void *a, s32 b, s32 c);
extern void func_02063c60(void);
extern void MI_CpuFill8(void *dstp, u8 data, u32 size);
extern void func_020539c4(s32 a, u8 *b, MtxFx43 *c);
extern void func_02050aa4(Unk0204f4e0E *a);
extern void func_02050aa0(Unk0204f4e0E *a);
extern void func_020556dc(void);
extern void func_0205561c(void);
extern void func_0205559c(void);
extern void func_020554c8(void);
extern void func_020553ac(void);
extern void func_0205531c(void);
extern void func_02052a8c(Unk0204f4e0M *a, Unk0204f4e0P *b);
extern void func_02051bf8(Unk0204f4e0M *a, Unk0204f4e0P *b);
extern void func_020514e8(Unk0204f4e0M *a, Unk0204f4e0P *b);
extern void func_02050b8c(Unk0204f4e0M *a, Unk0204f4e0P *b);
extern void func_02052f04(Unk0204f4e0M *a, Unk0204f4e0P *b);
extern void func_02052340(Unk0204f4e0M *a, Unk0204f4e0P *b);
extern void func_02051870(Unk0204f4e0M *a, Unk0204f4e0P *b);
extern void func_0205103c(Unk0204f4e0M *a, Unk0204f4e0P *b);
extern u32 (*data_02085340)(s32 a, s32 b, s32 c);
extern u32 (*data_02085338)(s32 a, s32 b, s32 c);

void func_0204f4e0(Unk0204f4e0M *a) {
    Unk0204f4e0N *n;
    Unk0204f4e0N *m;
    Unk0204f4e0R *r;

    n = a->mUnk_04.mUnk_00;
    if (n != 0) {
        do {
            r = (Unk0204f4e0R *) *(void **) n->mUnk_20;
            m = n->mUnk_00;
            if (n->mUnk_24_e == 0) {
                if (n->mUnk_4c >= r->mUnk_36) {
                    n->mUnk_24_e = 1;
                    n->mUnk_4c = 0;
                }
            }
            if (n->mUnk_24_c == 0) {
                if (n->mUnk_84_b == 0 || a->mUnk_48 == n->mUnk_84_b - 1) {
                    func_0204ff64(a, n);
                }
            }
            if ((r->mUnk_00.mUnk_b14 != 0 && r->mUnk_40 != 0 && n->mUnk_24_e != 0 && n->mUnk_4c > r->mUnk_40) || n->mUnk_24_a != 0) {
                if (n->mUnk_0c == 0 && n->mUnk_18 == 0) {
                    SPLList_PushFront(&a->mUnk_10, SPLList_Erase(&a->mUnk_04, n));
                }
            }
            n = m;
        } while (m != 0);
    }
    a->mUnk_48 += 1;
    if (a->mUnk_48 > 1) {
        a->mUnk_48 = 0;
    }
}

s32 func_0204f614(Unk0204f4e0M *a) {
    return func_0204f63c(a, func_0204fcb0);
}

s32 func_0204f628(Unk0204f4e0M *a) {
    return func_0204f6ec(a, func_0204fce4);
}

s32 func_0204f63c(Unk0204f4e0M *a, s32 (*b)(s32, s32)) {
    s32 i;
    Unk0204f4e0E *e;
    Unk0204f4e0X *p;
    s32 r;

    func_02063c18();
    for (i = 0; i < a->mUnk_32; i++) {
        e = &a->mUnk_2c[i];
        p = e->mUnk_00;
        r = 0;
        if (p->mUnk_10 != 0) {
            r = b(p->mUnk_10, p->mUnk_04.mUnk_a == 2);
            func_02063ba4((u8 *) e->mUnk_00 + p->mUnk_0c, r, p->mUnk_10);
        }
        e->mUnk_08 = r;
    }
    func_02063b4c();
    return 1;
}

s32 func_0204f6ec(Unk0204f4e0M *a, s32 (*b)(s32, s32)) {
    s32 i;
    Unk0204f4e0E *e;
    Unk0204f4e0X *p;
    s32 r;

    func_02063e34();
    for (i = 0; i < a->mUnk_32; i++) {
        e = &a->mUnk_2c[i];
        p = e->mUnk_00;
        if (p->mUnk_04.mUnk_g != 0) {
            e->mUnk_04 = a->mUnk_2c[p->mUnk_04.mUnk_h].mUnk_04;
        } else {
            r = b(p->mUnk_08, p->mUnk_04.mUnk_a == 5);
            func_02063cd0((u8 *) e->mUnk_00 + 32, r, p->mUnk_08);
            e->mUnk_04 = r;
        }
    }
    func_02063c60();
    return 1;
}

void func_0204f7b4(Unk0204f4e0M *a, Unk0204f4e0B *b) {
    s32 i;
    u32 o;
    Unk0204f4e0F *e;
    Unk0204f4e0H h;
    u32 *q;
    Unk0204f4e0E *g;
    Unk0204f4e0X *x;

    a->mUnk_30 = b->mUnk_08;
    a->mUnk_32 = b->mUnk_0a;
    o = 32;
    a->mUnk_28 = a->mUnk_00(a->mUnk_30 << 5);
    MI_CpuFill8(a->mUnk_28, 0, a->mUnk_30 << 5);
    for (i = 0; i < a->mUnk_30; i++) {
        e = &a->mUnk_28[i];
        e->mUnk_00 = (Unk0204f4e0H *) ((u8 *) b + o);
        h = *e->mUnk_00;
        o += 96;
        if (h.mUnk_b8 != 0) {
            e->mUnk_04 = (u8 *) b + o;
            o += 12;
        } else {
            e->mUnk_04 = 0;
        }
        if (h.mUnk_b9 != 0) {
            e->mUnk_08 = (u8 *) b + o;
            o += 12;
        } else {
            e->mUnk_08 = 0;
        }
        if (h.mUnk_b10 != 0) {
            e->mUnk_0c = (u8 *) b + o;
            o += 8;
        } else {
            e->mUnk_0c = 0;
        }
        if (h.mUnk_b11 != 0) {
            e->mUnk_10 = (u8 *) b + o;
            o += 12;
        } else {
            e->mUnk_10 = 0;
        }
        if (h.mUnk_b16 != 0) {
            e->mUnk_14 = (Unk0204f4e0A *) ((u8 *) b + o);
            o += 24;
        } else {
            e->mUnk_14 = 0;
        }
        e->mUnk_1c = h.mUnk_b24 + h.mUnk_b25 + h.mUnk_b26 + h.mUnk_b27 + h.mUnk_b28 + h.mUnk_b29;
        if (e->mUnk_1c != 0) {
            e->mUnk_18 = a->mUnk_00(e->mUnk_1c << 3);
            q = e->mUnk_18;
            if (h.mUnk_b24 != 0) {
                q[1] = (u32) ((u8 *) b + o);
                q[0] = (u32) func_020556dc;
                o += 8;
                q += 2;
            }
            if (h.mUnk_b25 != 0) {
                q[1] = (u32) ((u8 *) b + o);
                q[0] = (u32) func_0205561c;
                o += 8;
                q += 2;
            }
            if (h.mUnk_b26 != 0) {
                q[1] = (u32) ((u8 *) b + o);
                q[0] = (u32) func_0205559c;
                o += 16;
                q += 2;
            }
            if (h.mUnk_b27 != 0) {
                q[1] = (u32) ((u8 *) b + o);
                q[0] = (u32) func_020554c8;
                o += 4;
                q += 2;
            }
            if (h.mUnk_b28 != 0) {
                q[1] = (u32) ((u8 *) b + o);
                q[0] = (u32) func_020553ac;
                o += 8;
                q += 2;
            }
            if (h.mUnk_b29 != 0) {
                q[1] = (u32) ((u8 *) b + o);
                q[0] = (u32) func_0205531c;
                o += 16;
            }
        } else {
            e->mUnk_18 = 0;
        }
    }
    a->mUnk_2c = a->mUnk_00(a->mUnk_32 * 20);
    MI_CpuFill8(a->mUnk_2c, 0, a->mUnk_32 * 20);
    for (i = 0; i < a->mUnk_32; i++) {
        g = &a->mUnk_2c[i];
        x = (Unk0204f4e0X *) ((u8 *) b + o);
        g->mUnk_00 = x;
        g->mUnk_10 = 1 << (x->mUnk_04.mUnk_b + 3);
        g->mUnk_12 = 1 << (x->mUnk_04.mUnk_c + 3);
        g->mUnk_0c = x->mUnk_04;
        o += x->mUnk_1c;
    }
}

Unk0204f4e0M *func_0204fb24(void *(*a)(u32), s32 b, s32 c, s32 d, u16 e, u16 f) {
    Unk0204f4e0M *m;
    s32 i;
    void *p;
    void *q;
    s32 j;

    m = a(76);
    MI_CpuFill8(m, 0, 76);
    m->mUnk_34 = b;
    m->mUnk_36 = c;
    m->mUnk_a = e;
    m->mUnk_b = f;
    m->mUnk_c = m->mUnk_a;
    m->mUnk_d = d;
    m->mUnk_e = 0;
    m->mUnk_f = 0;
    m->mUnk_00 = a;
    m->mUnk_04.mUnk_04 = 0;
    m->mUnk_10.mUnk_04 = 0;
    m->mUnk_1c.mUnk_04 = 0;
    m->mUnk_04.mUnk_00 = 0;
    m->mUnk_10.mUnk_00 = 0;
    m->mUnk_1c.mUnk_00 = 0;
    m->mUnk_3c = 0;
    m->mUnk_48 = 0;
    p = a(b * 164);
    MI_CpuFill8(p, 0, b * 164);
    for (i = 0; i < b; i++) {
        SPLList_PushFront(&m->mUnk_10, p);
        p = (u8 *) p + 164;
    }
    q = a(c * 68);
    MI_CpuFill8(q, 0, c * 68);
    for (j = 0; j < c; j++) {
        SPLList_PushFront(&m->mUnk_1c, q);
        q = (u8 *) q + 68;
    }
    m->mUnk_28 = 0;
    m->mUnk_2c = 0;
    m->mUnk_32 = 0;
    m->mUnk_30 = m->mUnk_32;
    return m;
}

s32 func_0204fcb0(s32 a, s32 b) {
    return (data_02085340(a, b, 0) & 0xffff) << 3;
}

s32 func_0204fce4(s32 a, s32 b) {
    return (data_02085338(a, b, 0) & 0xffff) << 3;
}

void func_0204fd18(Unk0204f4e0M *a, s32 b, u8 *c) {
    func_020539c4(b, c, a->mUnk_44);
}

void func_0204fd34(Unk0204f4e0M *a) {
    Unk0204f4e0R *r;

    r = (Unk0204f4e0R *) *(void **) a->mUnk_40->mUnk_20;
    if (r->mUnk_00.mUnk_b21 != 0) {
        func_0204fda4(a);
        if (r->mUnk_00.mUnk_b22 == 0) {
            func_0204fe80(a);
        }
    } else {
        if (r->mUnk_00.mUnk_b22 == 0) {
            func_0204fe80(a);
        }
        func_0204fda4(a);
    }
}

void func_0204fda4(Unk0204f4e0M *a) {
    Unk0204f4e0N *n;
    Unk0204f4e0F *e;
    Unk0204f4e0P *p;
    void (*f)(Unk0204f4e0M *, Unk0204f4e0P *);

    n = a->mUnk_40;
    f = 0;
    e = n->mUnk_20;
    if (e->mUnk_00->mUnk_b16 == 0) {
        return;
    }
    func_02050aa4(&a->mUnk_2c[e->mUnk_14->mUnk_0f]);
    switch (e->mUnk_14->mUnk_b) {
    case 0:
        f = func_02052a8c;
        break;
    case 1:
        f = func_02051bf8;
        break;
    case 2:
        f = func_020514e8;
        break;
    case 3:
        f = func_02050b8c;
        break;
    case 4:
        f = func_02050b8c;
        break;
    }
    p = n->mUnk_14;
    if (p == 0) {
        return;
    }
    do {
        f(a, p);
        p = p->mUnk_00;
    } while (p != 0);
}

void func_0204fe80(Unk0204f4e0M *a) {
    Unk0204f4e0N *n;
    Unk0204f4e0R *r;
    Unk0204f4e0P *p;
    void (*f)(Unk0204f4e0M *, Unk0204f4e0P *);
    void (*g)(Unk0204f4e0E *);

    n = a->mUnk_40;
    r = (Unk0204f4e0R *) *(void **) n->mUnk_20;
    f = 0;
    func_02050aa4(&a->mUnk_2c[r->mUnk_4b]);
    switch (r->mUnk_00.mUnk_t) {
    case 0:
        f = func_02052f04;
        break;
    case 1:
        f = func_02052340;
        break;
    case 2:
        f = func_02051870;
        break;
    case 3:
        f = func_0205103c;
        break;
    case 4:
        f = func_0205103c;
        break;
    }
    if (r->mUnk_00.mUnk_b11 != 0) {
        g = func_02050aa4;
    } else {
        g = func_02050aa0;
    }
    p = n->mUnk_08;
    if (p == 0) {
        return;
    }
    do {
        g(&a->mUnk_2c[p->mUnk_2c]);
        f(a, p);
        p = p->mUnk_00;
    } while (p != 0);
}
