#include "main/code_02022a50.h"
#include "autoload_3/data_02085b10.h"
#include "autoload_3/data_0208b4f8.h"
#include "main/code_02025a44.h"
#include "ov000/code_020986e0.h"

inline UnkStruct_02039208::UnkStruct_02039208() {
}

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
        func_0204f628((struct Unk0204f4e0M *) mUnk_0c);
        func_0204f614((struct Unk0204f4e0M *) mUnk_0c);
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
    func_0204f628((struct Unk0204f4e0M *) mUnk_10);
    func_0204f614((struct Unk0204f4e0M *) mUnk_10);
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
