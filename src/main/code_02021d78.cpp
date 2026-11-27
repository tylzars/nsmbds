#include "main/code_02021d78.h"

inline UnkStruct_02039208::UnkStruct_02039208() {
}

void func_02022a44(Unk02021d78A *a, void *b) {
    a->mUnk_74 = *(u16 *) b;
}

void *func_02022a30(u32 a, UnkStruct_02039208 &b, void *c) {
    return func_02022aac(a, b, c, func_02022a44);
}

Unk02021d78A *func_02022a04(u32 a) {
    return func_02021a48(&data_0208b520->mUnk_14, a)->mUnk_0c;
}

// non-matching: same instructions and size; register allocation differs: the original keeps the node's object pointer in r1 with temporaries in r0 and the vtable in r2, ours puts the pointer in r0 and the temporaries and vtable in r1
u32 func_02022890(u32 a, u32 b, UnkStruct_02039208 &c, s16 *d, s32 *e, s16 *f, s32 *g) {
    UnkStruct_02039208 v = c;
    Unk02021a48 *l;
    Unk02021a48B *n;
    Unk02021d78A *o;
    UnkStruct_02022890 *w;

    if (func_0200565c() == 0) {
        ((void (*)(UnkStruct_02039208 *, s32)) data_02039968)(&v, 1);
    }
    l = &data_0208b520->mUnk_14;
    n = func_02021a48(l, a);
    if (n != NULL) {
        n->mUnk_08 = 1;
        o = n->mUnk_0c;
        o->mUnk_28 = v.mUnk_04 + o->mUnk_20->mUnk_00->mUnk_04;
        o->mUnk_2c = v.mUnk_08 + o->mUnk_20->mUnk_00->mUnk_08;
        o->mUnk_30 = v.mUnk_0c + o->mUnk_20->mUnk_00->mUnk_0c;
        if (d != NULL) {
            o->mUnk_50 = d[0];
            o->mUnk_52 = d[1];
            o->mUnk_54 = d[2];
        }
        if (e != NULL) {
            o->mUnk_78 = *e;
        }
        if (f != NULL) {
            o->mUnk_70 = *f;
        }
        w = n->mUnk_10;
        if (w != NULL) {
            w->func_v0();
        }
        return n->mUnk_00;
    }
    return func_0202194c(l, b, &v.mUnk_04, d, e, f, g);
}

u32 func_02022824(u32 a, u32 b, UnkStruct_02039208 &c, s16 *d, s32 *e, s16 *f, s32 *g) {
    Unk02021d78D *m = data_0208b520->mUnk_10;
    u32 r;

    if (m == NULL) {
        return 0;
    }
    data_0208b51c = m;
    r = func_02022890(a, b, c, d, e, f, g);
    data_0208b51c = data_0208b520->mUnk_0c;
    return r;
}

u32 func_020227bc(u32 a, u32 b, s32 c, s32 d, s32 e, s16 *f) {
    UnkStruct_02039208 v;

    v.mUnk_04 = c;
    v.mUnk_08 = d;
    v.mUnk_0c = e;
    return func_02022890(a, b, v, f, 0, 0, &data_0208b520->mUnk_774);
}

u32 func_02022754(u32 a, u32 b, s32 c, s32 d, s32 e, s16 *f) {
    UnkStruct_02039208 v;

    v.mUnk_04 = c;
    v.mUnk_08 = d;
    v.mUnk_0c = e;
    return func_02022890(a, b, v, f, 0, 0, &data_0208b520->mUnk_778);
}

void func_020226e4(s32 a, s32 b, s32 c) {
    Unk02021d78C *p = data_0208b520;
    u32 h = p->mUnk_75c;
    s32 *q = p->mUnk_760;
    u32 r;

    {
        UnkStruct_02039208 v;

        v.mUnk_04 = a;
        v.mUnk_08 = b;
        v.mUnk_0c = c;
        r = func_02022890(h, 227, v, 0, 0, 0, q);
    }
    data_0208b520->mUnk_75c = r;
}

void func_02022674(s32 a, s32 b, s32 c) {
    Unk02021d78C *p = data_0208b520;
    u32 h = p->mUnk_77c;
    s32 *q = p->mUnk_780;
    u32 r;

    {
        UnkStruct_02039208 v;

        v.mUnk_04 = a;
        v.mUnk_08 = b;
        v.mUnk_0c = c;
        r = func_02022890(h, 213, v, 0, 0, 0, q);
    }
    data_0208b520->mUnk_77c = r;
}

void func_020225fc(s32 a, s32 b, s32 c) {
    Unk02021d78C *p = data_0208b520;
    u32 h = p->mUnk_788;
    s32 *q = p->mUnk_78c;
    u32 r;

    {
        UnkStruct_02039208 v;

        v.mUnk_04 = a;
        v.mUnk_08 = b;
        v.mUnk_0c = c;
        r = func_02022890(h, 212, v, 0, 0, 0, q);
    }
    data_0208b520->mUnk_788 = r;
}

void func_02022528(s32 a, s32 b, s32 c) {
    Unk02021d78C *p = data_0208b520;
    u32 h = p->mUnk_794;
    s32 *q = p->mUnk_798;
    u32 r;

    {
        UnkStruct_02039208 v;

        v.mUnk_04 = a;
        v.mUnk_08 = b;
        v.mUnk_0c = c;
        r = func_02022890(h, 113, v, 0, 0, 0, q);
    }
    data_0208b520->mUnk_794 = r;
    p = data_0208b520;
    h = p->mUnk_7a0;
    q = p->mUnk_7a4;
    {
        UnkStruct_02039208 w;

        w.mUnk_04 = a;
        w.mUnk_08 = b;
        w.mUnk_0c = c;
        r = func_02022890(h, 114, w, 0, 0, 0, q);
    }
    data_0208b520->mUnk_7a0 = r;
}

void func_0202245c(s32 a, s32 b, s32 c) {
    Unk02021d78C *p = data_0208b520;
    u32 h = p->mUnk_7ac;
    s32 *q = p->mUnk_7b0;
    u32 r;

    {
        UnkStruct_02039208 v;

        v.mUnk_04 = a;
        v.mUnk_08 = b;
        v.mUnk_0c = c;
        r = func_02022890(h, 111, v, 0, 0, 0, q);
    }
    data_0208b520->mUnk_7ac = r;
    p = data_0208b520;
    h = p->mUnk_7b8;
    q = p->mUnk_7bc;
    {
        UnkStruct_02039208 w;

        w.mUnk_04 = a;
        w.mUnk_08 = b;
        w.mUnk_0c = c;
        r = func_02022890(h, 112, w, 0, 0, 0, q);
    }
    data_0208b520->mUnk_7b8 = r;
}

void func_020223e4(s32 a, s32 b, s32 c) {
    Unk02021d78C *p = data_0208b520;
    u32 h = p->mUnk_7c4;
    s32 *q = p->mUnk_7c8;
    u32 r;

    {
        UnkStruct_02039208 v;

        v.mUnk_04 = a;
        v.mUnk_08 = b;
        v.mUnk_0c = c;
        r = func_02022890(h, 235, v, 0, 0, 0, q);
    }
    data_0208b520->mUnk_7c4 = r;
}

u32 func_02022364(s32 a, s32 b, s32 c) {
    Unk02021d78C *p = data_0208b520;
    u32 h = p->mUnk_7d0;
    s32 *q = p->mUnk_7d4;
    u32 r;

    {
        UnkStruct_02039208 v;

        v.mUnk_04 = a;
        v.mUnk_08 = b;
        v.mUnk_0c = c;
        r = func_02022890(h, 207, v, 0, 0, 0, q);
    }
    data_0208b520->mUnk_7d0 = r;
    return data_0208b520->mUnk_7d0;
}

void func_020222ec(s32 a, s32 b, s32 c) {
    Unk02021d78C *p = data_0208b520;
    u32 h = p->mUnk_7e8;
    s32 *q = &p->mUnk_7ec;
    u32 r;

    {
        UnkStruct_02039208 v;

        v.mUnk_04 = a;
        v.mUnk_08 = b;
        v.mUnk_0c = c;
        r = func_02022890(h, 156, v, 0, 0, 0, q);
    }
    data_0208b520->mUnk_7e8 = r;
}

void func_02022274(s32 a, s32 b, s32 c) {
    Unk02021d78C *p = data_0208b520;
    u32 h = p->mUnk_768;
    s32 *q = p->mUnk_76c;
    u32 r;

    {
        UnkStruct_02039208 v;

        v.mUnk_04 = a;
        v.mUnk_08 = b;
        v.mUnk_0c = c;
        r = func_02022890(h, 218, v, 0, 0, 0, q);
    }
    data_0208b520->mUnk_768 = r;
}

void func_02022244(UnkStruct_02039208 &a) {
    func_02022b64(118, a);
    func_02022b64(119, a);
    func_02022b64(120, a);
}

void func_02022220(UnkStruct_02039208 &a) {
    func_02022b64(121, a);
    func_02022b64(122, a);
}

void func_020221fc(UnkStruct_02039208 &a) {
    func_02022b64(165, a);
    func_02022b64(166, a);
}

void func_020221d8(UnkStruct_02039208 &a) {
    func_02022b64(161, a);
    func_02022b64(162, a);
}

void func_020221b4(UnkStruct_02039208 &a) {
    func_02022b64(163, a);
    func_02022b64(164, a);
}

void *func_02022134(u32 a, UnkStruct_02039208 &b) {
    UnkStruct_02039208 v = b;

    if (func_0200565c() == 0) {
        ((void (*)(UnkStruct_02039208 *, s32)) data_02039968)(&v, 1);
    }
    return func_0204f3b8(data_0208b520->mUnk_10, a, &v.mUnk_04);
}

void *func_020220d8(u32 a, UnkStruct_02039208 &b, void *c) {
    Unk02021d78D *m = data_0208b520->mUnk_10;
    void *r;

    if (m == NULL) {
        return NULL;
    }
    data_0208b51c = m;
    r = func_02022aac(a, b, c, func_02022a70);
    data_0208b51c = data_0208b520->mUnk_0c;
    return r;
}

Unk02021d78A *func_020220a4(u32 a) {
    Unk02021d78A *r = NULL;
    Unk02021a48 *l = &data_0208b520->mUnk_14;
    Unk02021a48B *n;

    if (l != NULL) {
        n = func_02021a48(l, a);
        if (n != NULL) {
            r = n->mUnk_0c;
        }
    }
    return r;
}

BOOL func_02022074(u32 a) {
    Unk02021d78A *o = func_020220a4(a);
    BOOL r = FALSE;

    if (o != NULL) {
        o->mUnk_24 |= 2;
        r = TRUE;
    }
    return r;
}

BOOL func_02022020(u32 a) {
    BOOL r;
    Unk02021d78D *m = data_0208b520->mUnk_10;

    if (m == NULL) {
        return FALSE;
    }
    data_0208b51c = m;
    r = func_02022074(a);
    data_0208b51c = data_0208b520->mUnk_0c;
    return r;
}

void func_02022008(u32 a, s32 b) {
    Unk02021d78A *o = func_020220a4(a);

    if (o != NULL) {
        o->mUnk_58 = b;
    }
}

void func_02021ff0(u32 a, u16 b) {
    Unk02021d78A *o = func_020220a4(a);

    if (o != NULL) {
        o->mUnk_74 = b;
    }
}

u32 func_02021f7c(u32 a, u32 b, UnkStruct_02039208 &c, s16 *d, s32 *e, s16 *f, s16 *g, s32 *h) {
    u32 r = func_02022890(a, b, c, d, e, f, h);
    Unk02021a48B *n = func_02021a48(&data_0208b520->mUnk_14, a);

    if (n != NULL && g != NULL) {
        Unk02021d78A *o = n->mUnk_0c;

        if (o != NULL) {
            o->mUnk_6c = *g;
        }
    }
    return r;
}

void func_02021f58(s32 a) {
    Unk02021d78C *p = data_0208b520;

    if (p == NULL) {
        return;
    }
    if (p->mUnk_10 != NULL) {
        p->mUnk_10->mUnk_3c = a;
    }
}

void func_02021f30(void) {
    Unk02021d78C *p = data_0208b520;

    if (p == NULL) {
        return;
    }
    if (p->mUnk_10 != NULL) {
        p->mUnk_10->mUnk_3c = 0;
    }
}

void func_02021f0c(void) {
    if (data_0208b520 != NULL) {
        data_0203cf80 = 0;
    }
}

void func_02021f08(void) {
}

BOOL func_02021f00(void) {
    return TRUE;
}

UnkStruct_02021eb8::UnkStruct_02021eb8() {
    mUnk_00 = data_0203cfdc;
    mUnk_00 = data_0203cfbc;
    mUnk_04 = 0;
}

void func_02021e8c(Unk02021d78F *a, Unk02021d78A *b) {
    b->mUnk_24 |= 2;
    b->mUnk_4e = a->mUnk_04;
    func_0204f324(data_0208b51c);
}

BOOL func_02021e7c(Unk02021d78F *a, Unk02021d78A *b, s32 c) {
    a->mUnk_04 = b->mUnk_4e;
    return TRUE;
}

BOOL func_02021e00(Unk02021d78F *a, Unk02021d78A *b, s32 c) {
    Unk02021d78B *n = b->mUnk_08;

    while (n != NULL) {
        if (func_ov000_020a6e70(n->mUnk_08 + n->mUnk_38, n->mUnk_0c + n->mUnk_3c, 0, -1) == 0) {
            n->mUnk_26 = n->mUnk_24;
        }
        n = n->mUnk_00;
    }
    return func_02021e7c(a, b, c);
}

BOOL func_02021d78(Unk02021d78F *a, Unk02021d78A *b, s32 c) {
    Unk02021d78B *n = b->mUnk_08;

    if (c != 0) {
        b->mUnk_24 &= ~2;
    } else {
        b->mUnk_24 |= 2;
        if (n == NULL) {
            return FALSE;
        }
    }
    while (n != NULL) {
        if (func_ov000_020a6e70(n->mUnk_08 + n->mUnk_38, n->mUnk_0c + n->mUnk_3c, 0, -1) == 0) {
            n->mUnk_26 = n->mUnk_24;
        }
        n = n->mUnk_00;
    }
    return TRUE;
}
