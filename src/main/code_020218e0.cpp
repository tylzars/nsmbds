#include "main/code_02021108.h"
#include "autoload_3/data_02085b10.h"
#include "autoload_3/data_0208b4f8.h"
#include "ov000/code_020a6d3c.h"

inline UnkStruct_02039208::UnkStruct_02039208() {}

const u32 data_02026c74[3] = {0x6c1, 0x6cb, 0x6cc};
const Unk02022d98 data_02026c80[9] = {{0x6c2, 0x13}, {0x6c3, 0x2a}, {0x6c4, 0x40}, {0x6c5, 0x56}, {0x6c6, 0x69},
                                      {0x6c7, 0x7f}, {0x6c8, 0x96}, {0x6c9, 0xac}, {0x6ca, 0xaf}};

static inline BOOL func_02022c3c_inline(void) {
    return data_02085a84 != 0;
}

BOOL func_0202334c(u32 a) {
    if (a >= 0x154 && a <= 0x165) {
        return 1;
    }
    return 0;
}

BOOL func_02023328(u32 a) {
    if (a >= 0x166 && a <= 0x180) {
        return 1;
    }
    return 0;
}

void func_02023318(Unk02022cb4 *a) {
    data_0208b518 = a;
}

Unk02022cb4 *func_02023308(void) {
    return data_0208b518;
}

void func_020232f8(Unk02022cb4 *a) {
    data_0208b524 = a;
}

Unk02022cb4 *func_020232e8(void) {
    return data_0208b524;
}

s32 func_020232c8(s32 a) {
    s32 v;
    func_ov127_02098994(&v, a);
    return v;
}

void func_020232bc(UnkStruct_020986e0 *a, UnkStruct_02039208 *b) {
    a->func_ov000_020988f0(b);
}

UnkStruct_02023180::UnkStruct_02023180() {
    func_02021bac(&mUnk_14);
    func_02021eb8(&mUnk_760);
    func_02021edc(&mUnk_76c);
    mUnk_76c.mUnk_00 = data_0203cfcc;
    mUnk_76c.mUnk_08 = data_0203cfdc;
    mUnk_76c.mUnk_08 = data_0203cfac;
    mUnk_76c.mUnk_0c = data_0203cfdc;
    mUnk_76c.mUnk_0c = data_0203cf9c;
    func_02021eb8(&mUnk_780);
    func_02021eb8(&mUnk_78c);
    func_02021eb8(&mUnk_798);
    func_02021eb8(&mUnk_7a4);
    func_02021eb8(&mUnk_7b0);
    func_02021eb8(&mUnk_7bc);
    func_02021eb8(&mUnk_7c8);
    func_02021eb8(&mUnk_7d4);
    func_02021eb8(&mUnk_7e0);
    func_02021eb8((Unk02021eb8 *) &mUnk_7ec);
    data_0208b520 = (Unk02021d78C *) this;
    mUnk_0c = NULL;
    mUnk_10 = NULL;
    mUnk_75c = 0;
    mUnk_760.mUnk_08 = 0;
    mUnk_76c.mUnk_10 = 0;
    mUnk_780.mUnk_08 = 0;
    mUnk_78c.mUnk_08 = 0;
    mUnk_798.mUnk_08 = 0;
    mUnk_7a4.mUnk_08 = 0;
    mUnk_7b0.mUnk_08 = 0;
    mUnk_7bc.mUnk_08 = 0;
    mUnk_7c8.mUnk_08 = 0;
    mUnk_7d4.mUnk_08 = 0;
}

UnkStruct_02023180::~UnkStruct_02023180() {
    if (data_0208b50c != NULL) {
        func_02021a88(&mUnk_14);
        func_0204c0ac(data_0208b50c);
        data_0208b50c = NULL;
    }
    mUnk_0c = NULL;
    mUnk_10 = NULL;
    data_0208b520 = NULL;
}

u32 func_0202308c(s32 a) {
    u32 r = data_0208b510;
    data_0208b510 = r + a;
    return r;
}

void UnkStruct_02023180::func_02022dd0(s32 a) {
    u32 s;
    u32 *p;
    s32 t;

    if (func_0200565c() == 0) {
        data_0208b500 = 30;
        data_0208b4f8 = 100;
        data_0208b508 = 30;
        s = 0x8c00;
        if ((data_02085abc & 0x40) != 0 && func_02022d98(data_02085a94) != NULL) {
            data_0208b504 = 30;
            data_0208b4fc = 200;
            data_0208b508 += 30;
            s += 0x5000;
        } else if (a == 1) {
            data_0208b4f8 = 150;
        }
    } else {
        data_0208b500 = 40;
        data_0208b4f8 = 256;
        data_0208b508 = 40;
        s = 0x8c00;
    }
    p = (u32 *) func_0204c0c4(s);
    data_0208b50c = p;
    data_0208b510 = (u32) p;
    data_0208b514 = (u32) p + s;
    mUnk_0c =
        (Unk02021c10B *) SPLManager_Create((void *(*) (u32)) func_0202308c, data_0208b500, data_0208b4f8, 15, 16, 62);
    if (func_0200565c() == 0) {
        mUnk_0c->mUnk_3c = 0;
        t = 0;
        if (data_02085a84 != 0) {
            t = 1;
        }
        if (t != 0) {
            mUnk_04 = func_020232e8();
        } else {
            mUnk_04 = func_02009c64(data_02026c74[a], 0);
        }
    } else {
        mUnk_0c->mUnk_3c = 0x8000;
        mUnk_04 = func_02023308();
    }
    SPLManager_LoadResources((struct Unk0204f4e0M *) mUnk_0c, (struct ParticleFileHeader *) mUnk_04);
    if (func_0200565c() == 0) {
        SPLManager_UploadTextures((struct Unk0204f4e0M *) mUnk_0c);
        SPLManager_UploadPalettes((struct Unk0204f4e0M *) mUnk_0c);
    } else {
        SPLManager_UploadTexturesEx((Unk0204f4e0M *) mUnk_0c, (s32(*)(s32, s32)) func_020232c8);
        SPLManager_UploadPalettesEx((Unk0204f4e0M *) mUnk_0c, (s32(*)(s32, s32)) func_020232bc);
    }
    if (func_0200565c() == 0 && !func_02022c3c_inline()) {
        u32 h = (u32) data_0208b72c;
        s32 v = mUnk_04->mUnk_18;
        func_02044b14((Unk02044cc8 *) h);
        func_02044e20((struct Unk02044cc8 *) h, (s32) mUnk_04, v);
    }
    if (func_0200565c() == 0 && (data_02085abc & 0x40) != 0 && func_02022d98(data_02085a94) != NULL) {
        func_02022cb4();
    }
    data_0208b51c = mUnk_0c;
    data_0203cf80 = 1;
}

const Unk02022d98 *func_02022d98(s32 a) {
    const Unk02022d98 *r = NULL;
    const Unk02022d98 *p = data_02026c80;
    s32 i;

    for (i = 0; i < 9; i++, p++) {
        if (p->mUnk_04 == a) {
            r = p;
            break;
        }
    }
    return r;
}

u32 func_02022d68(void) {
    const Unk02022d98 *p = func_02022d98(data_02085a94);
    if (p != NULL) {
        return p->mUnk_00;
    }
    return 0x6c3;
}

void UnkStruct_02023180::func_02022cb4() {
    u32 c;
    s32 b;

    mUnk_10 =
        (Unk02021c10B *) SPLManager_Create((void *(*) (u32)) func_0202308c, data_0208b504, data_0208b4fc, 15, 16, 62);
    mUnk_10->mUnk_3c = 0;
    mUnk_08 = func_02009c64(func_02022d68(), 0);
    SPLManager_LoadResources((struct Unk0204f4e0M *) mUnk_10, (struct ParticleFileHeader *) mUnk_08);
    SPLManager_UploadTextures((struct Unk0204f4e0M *) mUnk_10);
    SPLManager_UploadPalettes((struct Unk0204f4e0M *) mUnk_10);
    b = mUnk_08->mUnk_18;
    c = (u32) data_0208b72c;
    func_02044b14((Unk02044cc8 *) c);
    func_02044e20((struct Unk02044cc8 *) c, (s32) mUnk_08, b);
}

void UnkStruct_02023180::func_02022c3c() {
    if (data_0203cf80 != 0 || (func_0200565c() == 0 && func_02022c3c_inline())) {
        func_02021ae8(&mUnk_14);
        SPLManager_Update((struct Unk0204f4e0M *) mUnk_0c);
        if (mUnk_10 != NULL) {
            SPLManager_Update((struct Unk0204f4e0M *) mUnk_10);
        }
    }
    data_0203cf80 = 1;
}

void func_02022be4(void) {
    if (data_0208b520 == NULL) {
        return;
    }
    ((void (*)(Unk02021c10B *, const MtxFx43 *)) func_0204f428)(data_0208b520->mUnk_0c, &data_02085b20);
    if (data_0208b520->mUnk_10 == NULL) {
        return;
    }
    ((void (*)(Unk02021c10B *, const MtxFx43 *)) func_0204f428)(data_0208b520->mUnk_10, &data_02085b20);
}

Unk02021bf0 *func_02022b64(u32 a, UnkStruct_02039208 *b) {
    UnkStruct_02039208 v;

    v.x = b->x;
    v.y = b->y;
    v.z = b->z;
    if (func_0200565c() == 0) {
        data_02039968(&v, 1);
    }
    return (Unk02021bf0 *) SPLManager_CreateEmitter((struct Unk0204f334 *) data_0208b520->mUnk_0c, a, (s32) &v.x);
}

Unk02021bf0 *func_02022aac(u32 a, UnkStruct_02039208 *b, void *c, Unk02022aacFn d) {
    UnkStruct_02039208 v;

    v.x = b->x;
    v.y = b->y;
    v.z = b->z;
    if (func_0200565c() == 0) {
        data_02039968(&v, 1);
    }
    if (c != 0) {
        return (Unk02021bf0 *) SPLManager_CreateEmitterWithCallback((Unk0204f334 *) data_0208b51c, a, (s32) &v.x, c,
                                                                    (void (*)(Unk0204f334N *, void *)) d);
    }
    return (Unk02021bf0 *) SPLManager_CreateEmitter((struct Unk0204f334 *) data_0208b51c, a, (s32) &v.x);
}

void func_02022a90(Unk02021bf0 *a, void *b) {
    a->mUnk_50 = ((s16 *) b)[0];
    a->mUnk_52 = ((s16 *) b)[1];
    a->mUnk_54 = ((s16 *) b)[2];
}

Unk02021bf0 *func_02022a7c(u32 a, UnkStruct_02039208 *b, void *c) {
    return func_02022aac(a, b, c, func_02022a90);
}

void func_02022a70(Unk02021bf0 *a, void *b) {
    a->mUnk_78 = *(s32 *) b;
}

void func_02022a64(Unk02021bf0 *a, void *b) {
    a->mUnk_5c = *(s32 *) b;
}

Unk02021bf0 *func_02022a50(u32 a, UnkStruct_02039208 *b, void *c) {
    return func_02022aac(a, b, c, func_02022a64);
}

void func_02022a44(Unk02021bf0 *a, void *b) {
    a->mUnk_74 = *(u16 *) b;
}

void *func_02022a30(u32 a, UnkStruct_02039208 &b, void *c) {
    return func_02022aac(a, &b, c, func_02022a44);
}

Unk02021bf0 *func_02022a04(u32 a) {
    return func_02021a48(&data_0208b520->mUnk_14, a)->mUnk_0c;
}

u32 func_02022890(u32 a, u32 b, UnkStruct_02039208 &c, const s16 *d, const s32 *e, const s16 *f, s32 *g) {
    UnkStruct_02039208 v = c;
    Unk02021bac *l;
    Unk020218e0 *n;
    Unk02021bf0 *o;
    UnkStruct_02021ae8 *w;

    if (func_0200565c() == 0) {
        data_02039968(&v, 1);
    }
    l = &data_0208b520->mUnk_14;
    n = func_02021a48(l, a);
    if (n != NULL) {
        n->mUnk_08 = 1;
        o = n->mUnk_0c;
        o->mUnk_28 = v.x + o->mUnk_20->mUnk_00->mUnk_04;
        o->mUnk_2c = v.y + o->mUnk_20->mUnk_00->mUnk_08;
        o->mUnk_30 = v.z + o->mUnk_20->mUnk_00->mUnk_0c;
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
            w->func_v0(o);
        }
        return n->mUnk_00;
    }
    return func_0202194c(l, b, &v.x, d, e, f, (UnkStruct_02021ae8 *) g);
}

u32 func_02022824(u32 a, u32 b, UnkStruct_02039208 &c, const s16 *d, const s32 *e, const s16 *f, s32 *g) {
    Unk02021c10B *m = data_0208b520->mUnk_10;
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

    v.x = c;
    v.y = d;
    v.z = e;
    return func_02022890(a, b, v, f, 0, 0, &data_0208b520->mUnk_774);
}

u32 func_02022754(u32 a, u32 b, s32 c, s32 d, s32 e, s16 *f) {
    UnkStruct_02039208 v;

    v.x = c;
    v.y = d;
    v.z = e;
    return func_02022890(a, b, v, f, 0, 0, &data_0208b520->mUnk_778);
}

void func_020226e4(s32 a, s32 b, s32 c) {
    Unk02021d78C *p = data_0208b520;
    u32 h = p->mUnk_75c;
    s32 *q = p->mUnk_760;
    u32 r;

    {
        UnkStruct_02039208 v;

        v.x = a;
        v.y = b;
        v.z = c;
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

        v.x = a;
        v.y = b;
        v.z = c;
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

        v.x = a;
        v.y = b;
        v.z = c;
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

        v.x = a;
        v.y = b;
        v.z = c;
        r = func_02022890(h, 113, v, 0, 0, 0, q);
    }
    data_0208b520->mUnk_794 = r;
    p = data_0208b520;
    h = p->mUnk_7a0;
    q = p->mUnk_7a4;
    {
        UnkStruct_02039208 w;

        w.x = a;
        w.y = b;
        w.z = c;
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

        v.x = a;
        v.y = b;
        v.z = c;
        r = func_02022890(h, 111, v, 0, 0, 0, q);
    }
    data_0208b520->mUnk_7ac = r;
    p = data_0208b520;
    h = p->mUnk_7b8;
    q = p->mUnk_7bc;
    {
        UnkStruct_02039208 w;

        w.x = a;
        w.y = b;
        w.z = c;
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

        v.x = a;
        v.y = b;
        v.z = c;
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

        v.x = a;
        v.y = b;
        v.z = c;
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

        v.x = a;
        v.y = b;
        v.z = c;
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

        v.x = a;
        v.y = b;
        v.z = c;
        r = func_02022890(h, 218, v, 0, 0, 0, q);
    }
    data_0208b520->mUnk_768 = r;
}

void func_02022244(UnkStruct_02039208 &a) {
    func_02022b64(118, &a);
    func_02022b64(119, &a);
    func_02022b64(120, &a);
}

void func_02022220(UnkStruct_02039208 &a) {
    func_02022b64(121, &a);
    func_02022b64(122, &a);
}

void func_020221fc(UnkStruct_02039208 &a) {
    func_02022b64(165, &a);
    func_02022b64(166, &a);
}

void func_020221d8(UnkStruct_02039208 &a) {
    func_02022b64(161, &a);
    func_02022b64(162, &a);
}

void func_020221b4(UnkStruct_02039208 &a) {
    func_02022b64(163, &a);
    func_02022b64(164, &a);
}

void *func_02022134(u32 a, UnkStruct_02039208 &b) {
    UnkStruct_02039208 v = b;

    if (func_0200565c() == 0) {
        data_02039968(&v, 1);
    }
    return SPLManager_CreateEmitter((struct Unk0204f334 *) data_0208b520->mUnk_10, a, (s32) &v.x);
}

void *func_020220d8(u32 a, UnkStruct_02039208 &b, void *c) {
    Unk02021c10B *m = data_0208b520->mUnk_10;
    void *r;

    if (m == NULL) {
        return NULL;
    }
    data_0208b51c = m;
    r = func_02022aac(a, &b, c, func_02022a70);
    data_0208b51c = data_0208b520->mUnk_0c;
    return r;
}

Unk02021bf0 *func_020220a4(u32 a) {
    Unk02021bf0 *r = NULL;
    Unk02021bac *l = &data_0208b520->mUnk_14;
    Unk020218e0 *n;

    if (l != NULL) {
        n = func_02021a48(l, a);
        if (n != NULL) {
            r = n->mUnk_0c;
        }
    }
    return r;
}

BOOL func_02022074(u32 a) {
    Unk02021bf0 *o = func_020220a4(a);
    BOOL r = FALSE;

    if (o != NULL) {
        o->mUnk_24 |= 2;
        r = TRUE;
    }
    return r;
}

BOOL func_02022020(u32 a) {
    BOOL r;
    Unk02021c10B *m = data_0208b520->mUnk_10;

    if (m == NULL) {
        return FALSE;
    }
    data_0208b51c = m;
    r = func_02022074(a);
    data_0208b51c = data_0208b520->mUnk_0c;
    return r;
}

void func_02022008(u32 a, s32 b) {
    Unk02021bf0 *o = func_020220a4(a);

    if (o != NULL) {
        o->mUnk_58 = b;
    }
}

void func_02021ff0(u32 a, u16 b) {
    Unk02021bf0 *o = func_020220a4(a);

    if (o != NULL) {
        o->mUnk_74 = b;
    }
}

u32 func_02021f7c(u32 a, u32 b, UnkStruct_02039208 &c, s16 *d, s32 *e, s16 *f, s16 *g, s32 *h) {
    u32 r = func_02022890(a, b, c, d, e, f, h);
    Unk020218e0 *n = func_02021a48(&data_0208b520->mUnk_14, a);

    if (n != NULL && g != NULL) {
        Unk02021bf0 *o = n->mUnk_0c;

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

void func_02021f08(void) {}

BOOL func_02021f00(void) {
    return TRUE;
}

UnkStruct_02021eb8::UnkStruct_02021eb8() {
    mUnk_00 = data_0203cfdc;
    mUnk_00 = data_0203cfbc;
    mUnk_04 = 0;
}

void Unk02021d78F::func_02021e8c(Unk02021bf0 *b) {
    b->mUnk_24 |= 2;
    b->mUnk_4e = mUnk_04;
    ((void (*)(Unk02021c10B *)) func_0204f324)(data_0208b51c);
}

BOOL Unk02021d78F::func_02021e7c(Unk02021bf0 *b, s32 c) {
    mUnk_04 = b->mUnk_4e;
    return TRUE;
}

BOOL Unk02021d78F::func_02021e00(Unk02021bf0 *b, s32 c) {
    Unk02021d78B *n = b->mUnk_08;

    while (n != NULL) {
        if (func_ov000_020a6e70(n->mUnk_08 + n->mUnk_38, n->mUnk_0c + n->mUnk_3c, 0, -1) == 0) {
            n->mUnk_26 = n->mUnk_24;
        }
        n = n->mUnk_00;
    }
    return func_02021e7c(b, c);
}

BOOL Unk02021d78F::func_02021d78(Unk02021bf0 *b, s32 c) {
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

s32 func_02021d20(void *a, Unk02021d20A *b, s32 c) {
    if (c == 0) {
        Unk02021d20B *p = b->mUnk_08;
        while (p != NULL) {
            p->mUnk_26 = p->mUnk_24;
            p = p->mUnk_00;
        }
        p = b->mUnk_14;
        while (p != NULL) {
            p->mUnk_26 = p->mUnk_24;
            p = p->mUnk_00;
        }
        return 0;
    }
    return 1;
}

u8 *func_02021cfc(void) {
    if (data_0208b520 != NULL) {
        return (u8 *) data_0208b520 + 0x778;
    }
    return NULL;
}

s32 func_02021c10(Unk020218e0 *a, u32 b, u32 c, s32 *d, const s16 *e, const s32 *f, const s16 *g,
                  UnkStruct_02021ae8 *h) {
    Unk02021c10B *x = data_0208b51c;
    Unk02021c10A *p = x->mUnk_28[c].mUnk_00;
    p->mUnk_00 &= ~0x4000;
    a->mUnk_0c = (Unk02021bf0 *) SPLManager_CreateEmitter((struct Unk0204f334 *) x, c, (s32) d);
    if (a->mUnk_0c == NULL) {
        return 0;
    }
    p->mUnk_40 = 0;
    if (e != NULL) {
        Unk02021bf0 *q = a->mUnk_0c;
        q->mUnk_50 = e[0];
        q->mUnk_52 = e[1];
        q->mUnk_54 = e[2];
    }
    if (f != NULL) {
        a->mUnk_0c->mUnk_78 = *f;
    }
    if (g != NULL) {
        a->mUnk_0c->mUnk_70 = *g;
    }
    if (h != NULL) {
        h->func_v0(a->mUnk_0c);
    }
    a->mUnk_00 = b;
    a->mUnk_04 = c;
    a->mUnk_08 = 1;
    a->mUnk_10 = h;
    a->mUnk_14 = NULL;
    a->mUnk_18 = NULL;
    return 1;
}

void func_02021bf0(Unk020218e0 *a) {
    a->mUnk_0c->mUnk_24 = (a->mUnk_0c->mUnk_24 & ~1) | 1;
    a->mUnk_00 = 0;
}

void func_02021bac(Unk02021bac *a) {
    Unk020218e0 *p = a->mUnk_08;
    s32 i;
    Unk020218e0 *e = &a->mUnk_08[64];
    do {
        p->mUnk_00 = 0;
        p++;
    } while (p != &a->mUnk_08[64]);
    a->mUnk_00 = 0;
    a->mUnk_04 = 0;
    for (i = 0; i < 16; i++) {
        a->mUnk_708[i] = 0;
    }
}

void func_02021ae8(Unk02021bac *a) {
    Unk020218e0 *p = a->mUnk_08;
    s32 i;
    for (i = 0; i < data_0208b508; i++, p++) {
        if (p->mUnk_00 == 0) {
            continue;
        }
        if (p->mUnk_10 != NULL) {
            s32 t = (p->mUnk_08 == 1) ? 1 : 0;
            if (p->mUnk_10->func_v1(p->mUnk_0c, t) != 0) {
                p->mUnk_08 = 1;
            }
        }
        s32 u = (p->mUnk_08 == 1) ? 1 : 0;
        if (u != 0) {
            p->mUnk_08 = 0;
        } else {
            func_020218e0(a, p);
            a->mUnk_04 = i;
        }
    }
}

void func_02021a88(Unk02021bac *a) {
    Unk020218e0 *p = a->mUnk_08;
    s32 i;
    for (i = 0; i < data_0208b508; i++, p++) {
        if (p->mUnk_00 != 0) {
            p->mUnk_08 = 0;
            func_020218e0(a, p);
            a->mUnk_04 = i;
        }
    }
}

Unk020218e0 *func_02021a48(Unk02021bac *a, u32 b) {
    if (b == 0) {
        return NULL;
    }
    Unk020218e0 *p = a->mUnk_708[b & 15];
    while (p != NULL) {
        if (b == p->mUnk_00) {
            return p;
        }
        p = p->mUnk_18;
    }
    return NULL;
}

s32 func_0202194c(Unk02021bac *a, u32 b, s32 *c, const s16 *d, const s32 *e, const s16 *f, UnkStruct_02021ae8 *g) {
    s32 i;
    for (i = 0; i < data_0208b508; i++) {
        if (a->mUnk_08[a->mUnk_04].mUnk_00 == 0) {
            a->mUnk_00++;
            if (a->mUnk_00 == 0) {
                a->mUnk_00++;
            }
            if (func_02021c10(&a->mUnk_08[a->mUnk_04], a->mUnk_00, b, c, d, e, f, g) == 0) {
                return 0;
            }
            func_02021920(a, &a->mUnk_08[a->mUnk_04]);
            return a->mUnk_00;
        }
        a->mUnk_04 = (a->mUnk_04 + 1) % data_0208b508;
    }
    return 0;
}

void func_02021920(Unk02021bac *a, Unk020218e0 *b) {
    u32 i = b->mUnk_00 & 15;
    Unk020218e0 *h = a->mUnk_708[i];
    if (h == NULL) {
        a->mUnk_708[i] = b;
    } else {
        h->mUnk_14 = b;
        b->mUnk_18 = a->mUnk_708[i];
        a->mUnk_708[i] = b;
    }
}

void func_020218e0(Unk02021bac *a, Unk020218e0 *b) {
    Unk020218e0 *p = b->mUnk_14;
    Unk020218e0 *n = b->mUnk_18;
    if (p == NULL) {
        a->mUnk_708[b->mUnk_00 & 15] = n;
    } else {
        p->mUnk_18 = n;
    }
    if (n != NULL) {
        n->mUnk_14 = p;
    }
    func_02021bf0(b);
}

u16 data_0208b4fc;
u16 data_0208b500;
u16 data_0208b504;
u16 data_0208b4f8;
u16 data_0208b508;
Unk02021c10B *data_0208b51c;
u32 data_0208b514;
u32 data_0208b510;
Unk02022cb4 *data_0208b518;
Unk02021d78C *data_0208b520;
u32 *data_0208b50c;
Unk02022cb4 *data_0208b524;
