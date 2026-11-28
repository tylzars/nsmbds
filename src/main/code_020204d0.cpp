#include "main/code_020204d0.h"
#include "main/code_0201fb30.h"

void func_020204d0(s32 a, s32 b) {
    data_0208b394[a] = b;
}

s32 func_020204e0(u32 a) {
    s32 t = data_02085a84 != 0;
    if (t) {
        if (data_0215c89c == 2) {
            return data_0208b364[a];
        }
    }
    if ((a & ~1) == 0) {
        data_0208b364[a] -= 1;
        return data_0208b364[a];
    }
    return 0;
}

void func_02020544(u32 a) {
    if (a & ~1) {
        return;
    }
    if (data_0208b364[a] < 99) {
        data_0208b364[a] += 1;
    }
}

s32 func_02020570(s32 a) {
    return data_0208b364[a];
}

void func_02020580(s32 a, s32 b) {
    data_0208b364[a] = b;
}

void func_02020590(u32 a, u32 b, u32 c, s32 d, s32 e) {
    data_0208b35c[a] = func_020a0b64(data_02026c70[b], (a & 15) + ((c & ~0xff) + ((b & 15) << 4)), d, e, 0, 0);
}

s32 func_020205ec(void) {
    return data_0208b35c[data_02085a7c];
}

Unk02020608 *func_02020608(u32 a) {
    return (Unk02020608 *) data_0208b35c[a];
}

void func_02020618(s32 a, s32 b) {
    data_0208b35c[b] = a;
}

void func_02020628(void) {
    s32 i;
    s32 j;
    for (i = 0; i < 2; i++) {
        s32 t;
        data_0208b35c[i] = 0;
        data_0208b364[i] = 5;
        data_0208b37c[i] = 0;
        data_0208b384[i] = 0;
        t = data_02085a84 != 0;
        if (!t) {
            data_0208b32c[i] = 1;
        } else {
            data_0208b32c[i] = 0;
        }
        func_020201c8(i, 0);
        for (j = 0; j < 4; j++) {
            data_0208b3d4[i][j] = 0;
            data_0208b3f4[i][j] = 0;
        }
    }
}

s32 func_02020700(void) {
    s32 t;
    func_02009c64(0x6e2, 1);
    func_02009c64(0x6e0, 1);
    t = data_02085a84 != 0;
    if (!t) {
        func_02009c64(0x6e6, 1);
    }
    func_02009c64(0xc52706db, 1);
    func_02009c64(0xc52006d5, 1);
    if (func_020202a0() == 1) {
        if (func_02020260(0) == 1) {
            func_02009c64(0x6e1, 1);
            func_020207f4();
        } else {
            func_02009c64(0x6e4, 1);
            func_02020c64();
        }
    } else {
        func_02009c64(0x6e1, 1);
        func_02009c64(0x6e4, 1);
        func_02020c64();
        func_020207f4();
    }
    func_0212df4c();
    func_0212e1a4();
    return 1;
}

// non-matching: r6 and r7 swapped from +0xd4 (add r6, r2, r1 and mov r7, #0), not add r7, r2, r1 and mov r6, #0; 14 words differ
s32 func_020207f4(void) {
    u32 i;
    Unk020207f4A *t;
    NNSG3dResMdlSet *s;
    NNSG3dResDictEntryHeader *e;
    NNSG3dResMdl *m;
    Unk020207f4B *x;
    Unk020207f4A *a;
    s = NNS_G3dGetMdlSet((NNSG3dResFileHeader *) func_02009c64(0xc52606d6, 1));
    m = (NNSG3dResMdl *) ((u8 *) s + *((u32 *) ((u8 *) s + s->mDict.mOfsEntry + 12)));
    t = (Unk020207f4A *) ((u8 *) m + m->mOfsMat);
    x = (Unk020207f4B *) ((u8 *) t + *((u32 *) ((u8 *) t + t->mUnk_04.mOfsEntry + 8)));
    func_0202020c(6, x->mUnk_1c);
    func_020201e8(16, x->mUnk_14);
    e = (NNSG3dResDictEntryHeader *) ((u8 *) (&s->mDict) + s->mDict.mOfsEntry);
    m = (NNSG3dResMdl *) ((u8 *) s + *((u32 *) (e->mData + e->mSizeUnit * 1)));
    t = (Unk020207f4A *) ((u8 *) m + m->mOfsMat);
    x = (Unk020207f4B *) ((u8 *) t + *((u32 *) ((u8 *) t + t->mUnk_04.mOfsEntry + 8)));
    func_0202020c(7, x->mUnk_1c);
    func_020201e8(17, x->mUnk_14);
    s = NNS_G3dGetMdlSet((NNSG3dResFileHeader *) func_02009c64(0xc52406d3, 1));
    m = (NNSG3dResMdl *) ((u8 *) s + *((u32 *) ((u8 *) s + s->mDict.mOfsEntry + 12)));
    t = (Unk020207f4A *) ((u8 *) m + m->mOfsMat);
    e = (NNSG3dResDictEntryHeader *) ((u8 *) (&t->mUnk_04) + t->mUnk_04.mOfsEntry);
    x = (Unk020207f4B *) ((u8 *) t + *((u32 *) (e->mData + e->mSizeUnit * 1)));
    func_0202020c(8, x->mUnk_1c);
    for (i = 0; i < t->mUnk_04.mNumEntry; i++) {
        e = (NNSG3dResDictEntryHeader *) ((u8 *) (&t->mUnk_04) + t->mUnk_04.mOfsEntry);
        x = (Unk020207f4B *) ((u8 *) t + *((u32 *) (e->mData + e->mSizeUnit * i)));
        func_020201e8(i + 18, x->mUnk_14);
    }

    e = (NNSG3dResDictEntryHeader *) ((u8 *) (&s->mDict) + s->mDict.mOfsEntry);
    m = (NNSG3dResMdl *) ((u8 *) s + *((u32 *) (e->mData + e->mSizeUnit * 1)));
    t = (Unk020207f4A *) ((u8 *) m + m->mOfsMat);
    e = (NNSG3dResDictEntryHeader *) ((u8 *) (&t->mUnk_04) + t->mUnk_04.mOfsEntry);
    x = (Unk020207f4B *) ((u8 *) t + *((u32 *) (e->mData + e->mSizeUnit * 1)));
    func_0202020c(9, x->mUnk_1c);
    for (i = 0; i < t->mUnk_04.mNumEntry; i++) {
        e = (NNSG3dResDictEntryHeader *) ((u8 *) (&t->mUnk_04) + t->mUnk_04.mOfsEntry);
        x = (Unk020207f4B *) ((u8 *) t + *((u32 *) (e->mData + e->mSizeUnit * i)));
        func_020201e8(i + 20, x->mUnk_14);
    }

    func_02009c64(0xc52506d4, 1);
    m = (NNSG3dResMdl *) ((u8 *) s + *((u32 *) ((u8 *) s + s->mDict.mOfsEntry + 12)));
    t = (Unk020207f4A *) ((u8 *) m + m->mOfsMat);
    for (i = 0; i < t->mUnk_04.mNumEntry; i++) {
        e = (NNSG3dResDictEntryHeader *) ((u8 *) (&t->mUnk_04) + t->mUnk_04.mOfsEntry);
        x = (Unk020207f4B *) ((u8 *) t + *((u32 *) (e->mData + e->mSizeUnit * i)));
        func_020201e8(i + 22, x->mUnk_14);
    }

    e = (NNSG3dResDictEntryHeader *) ((u8 *) (&s->mDict) + s->mDict.mOfsEntry);
    m = (NNSG3dResMdl *) ((u8 *) s + *((u32 *) (e->mData + e->mSizeUnit * 1)));
    t = (Unk020207f4A *) ((u8 *) m + m->mOfsMat);
    for (i = 0; i < t->mUnk_04.mNumEntry; i++) {
        e = (NNSG3dResDictEntryHeader *) ((u8 *) (&t->mUnk_04) + t->mUnk_04.mOfsEntry);
        x = (Unk020207f4B *) ((u8 *) t + *((u32 *) (e->mData + e->mSizeUnit * i)));
        func_020201e8(i + 24, x->mUnk_14);
    }

    s = NNS_G3dGetMdlSet((NNSG3dResFileHeader *) func_02009c64(0xc52206d1, 1));
    m = (NNSG3dResMdl *) ((u8 *) s + *((u32 *) ((u8 *) s + s->mDict.mOfsEntry + 12)));
    a = (Unk020207f4A *) ((u8 *) m + m->mOfsMat);
    t = a;
    e = (NNSG3dResDictEntryHeader *) ((u8 *) (&t->mUnk_04) + t->mUnk_04.mOfsEntry);
    x = (Unk020207f4B *) ((u8 *) t + *((u32 *) (e->mData + e->mSizeUnit * 1)));
    func_0202020c(10, x->mUnk_1c);
    for (i = 0; i < t->mUnk_04.mNumEntry; i++) {
        e = (NNSG3dResDictEntryHeader *) ((u8 *) (&t->mUnk_04) + t->mUnk_04.mOfsEntry);
        x = (Unk020207f4B *) ((u8 *) t + *((u32 *) (e->mData + e->mSizeUnit * i)));
        func_020201e8(i + 26, x->mUnk_14);
    }

    e = (NNSG3dResDictEntryHeader *) ((u8 *) (&s->mDict) + s->mDict.mOfsEntry);
    m = (NNSG3dResMdl *) ((u8 *) s + *((u32 *) (e->mData + e->mSizeUnit * 1)));
    t = (Unk020207f4A *) ((u8 *) m + m->mOfsMat);
    e = (NNSG3dResDictEntryHeader *) ((u8 *) (&t->mUnk_04) + t->mUnk_04.mOfsEntry);
    x = (Unk020207f4B *) ((u8 *) t + *((u32 *) (e->mData + e->mSizeUnit * 1)));
    func_0202020c(11, x->mUnk_1c);
    for (i = 0; i < t->mUnk_04.mNumEntry; i++) {
        e = (NNSG3dResDictEntryHeader *) ((u8 *) (&t->mUnk_04) + t->mUnk_04.mOfsEntry);
        x = (Unk020207f4B *) ((u8 *) t + *((u32 *) (e->mData + e->mSizeUnit * i)));
        func_020201e8(i + 28, x->mUnk_14);
    }

    s = NNS_G3dGetMdlSet((NNSG3dResFileHeader *) func_02009c64(0xc52306d2, 1));
    m = (NNSG3dResMdl *) ((u8 *) s + *((u32 *) ((u8 *) s + s->mDict.mOfsEntry + 12)));
    t = (Unk020207f4A *) ((u8 *) m + m->mOfsMat);
    for (i = 0; i < t->mUnk_04.mNumEntry; i++) {
        e = (NNSG3dResDictEntryHeader *) ((u8 *) (&t->mUnk_04) + t->mUnk_04.mOfsEntry);
        x = (Unk020207f4B *) ((u8 *) t + *((u32 *) (e->mData + e->mSizeUnit * i)));
        func_020201e8(i + 30, x->mUnk_14);
    }

    return 1;
}

// non-matching: r6 and r7 swapped from +0x1e8 (mov r6, r0 and add r7, r1, r0), not mov r7, r0 and add r6, r1, r0; 13 words differ
s32 func_02020c64(void) {
    Unk020207f4A *t = 0;
    NNSG3dResMdlSet *s;
    NNSG3dResMdl *m;
    Unk020207f4B *x;
    Unk020207f4B *b;
    Unk020207f4A *a;
    u32 i;
    NNSG3dResDictEntryHeader *e;
    u8 *c;
    s = NNS_G3dGetMdlSet((NNSG3dResFileHeader *) func_02009c64(0xc52c06dc, 1));
    m = (NNSG3dResMdl *) ((u8 *) s + *((u32 *) ((u8 *) s + s->mDict.mOfsEntry + 12)));
    t = (Unk020207f4A *) ((u8 *) m + m->mOfsMat);
    x = (Unk020207f4B *) ((u8 *) t + *((u32 *) ((u8 *) t + t->mUnk_04.mOfsEntry + 8)));
    func_0202020c(0, x->mUnk_1c);
    func_020201e8(0, x->mUnk_14);
    e = (NNSG3dResDictEntryHeader *) ((u8 *) (&s->mDict) + s->mDict.mOfsEntry);
    m = (NNSG3dResMdl *) ((u8 *) s + *((u32 *) (e->mData + e->mSizeUnit * 1)));
    t = (Unk020207f4A *) ((u8 *) m + m->mOfsMat);
    x = (Unk020207f4B *) ((u8 *) t + *((u32 *) ((u8 *) t + t->mUnk_04.mOfsEntry + 8)));
    func_0202020c(1, x->mUnk_1c);
    func_020201e8(1, x->mUnk_14);
    s = NNS_G3dGetMdlSet((NNSG3dResFileHeader *) func_02009c64(0xc52a06d9, 1));
    m = (NNSG3dResMdl *) ((u8 *) s + *((u32 *) ((u8 *) s + s->mDict.mOfsEntry + 12)));
    a = (Unk020207f4A *) ((u8 *) m + m->mOfsMat);
    t = a;
    e = (NNSG3dResDictEntryHeader *) ((u8 *) (&t->mUnk_04) + t->mUnk_04.mOfsEntry);
    x = (Unk020207f4B *) ((u8 *) t + *((u32 *) (e->mData + e->mSizeUnit * 1)));
    func_0202020c(2, x->mUnk_1c);
    for (i = 0; i < t->mUnk_04.mNumEntry; i++) {
        e = (NNSG3dResDictEntryHeader *) ((u8 *) (&t->mUnk_04) + t->mUnk_04.mOfsEntry);
        x = (Unk020207f4B *) ((u8 *) t + *((u32 *) (e->mData + e->mSizeUnit * i)));
        func_020201e8(i + 2, x->mUnk_14);
    }

    e = (NNSG3dResDictEntryHeader *) ((u8 *) (&s->mDict) + s->mDict.mOfsEntry);
    m = (NNSG3dResMdl *) ((u8 *) s + *((u32 *) (e->mData + e->mSizeUnit * 1)));
    t = (Unk020207f4A *) ((u8 *) m + m->mOfsMat);
    e = (NNSG3dResDictEntryHeader *) ((u8 *) (&t->mUnk_04) + t->mUnk_04.mOfsEntry);
    x = (Unk020207f4B *) ((u8 *) t + *((u32 *) (e->mData + e->mSizeUnit * 1)));
    func_0202020c(3, x->mUnk_1c);
    for (i = 0; i < t->mUnk_04.mNumEntry; i++) {
        e = (NNSG3dResDictEntryHeader *) ((u8 *) (&t->mUnk_04) + t->mUnk_04.mOfsEntry);
        x = (Unk020207f4B *) ((u8 *) t + *((u32 *) (e->mData + e->mSizeUnit * i)));
        func_020201e8(i + 4, x->mUnk_14);
    }

    s = NNS_G3dGetMdlSet((NNSG3dResFileHeader *) func_02009c64(0xc52b06da, 1));
    m = (NNSG3dResMdl *) ((u8 *) s + *((u32 *) ((u8 *) s + s->mDict.mOfsEntry + 12)));
    t = (Unk020207f4A *) ((u8 *) m + m->mOfsMat);
    for (i = 0; i < t->mUnk_04.mNumEntry; i++) {
        e = (NNSG3dResDictEntryHeader *) ((u8 *) (&t->mUnk_04) + t->mUnk_04.mOfsEntry);
        b = (Unk020207f4B *) ((u8 *) t + *((u32 *) (e->mData + e->mSizeUnit * i)));
        func_020201e8(i + 6, b->mUnk_14);
    }

    e = (NNSG3dResDictEntryHeader *) ((u8 *) (&s->mDict) + s->mDict.mOfsEntry);
    m = (NNSG3dResMdl *) ((u8 *) s + *((u32 *) (e->mData + e->mSizeUnit * 1)));
    t = (Unk020207f4A *) ((u8 *) m + m->mOfsMat);
    for (i = 0; i < t->mUnk_04.mNumEntry; i++) {
        e = (NNSG3dResDictEntryHeader *) ((u8 *) (&t->mUnk_04) + t->mUnk_04.mOfsEntry);
        x = (Unk020207f4B *) ((u8 *) t + *((u32 *) (e->mData + e->mSizeUnit * i)));
        func_020201e8(i + 8, x->mUnk_14);
    }

    s = NNS_G3dGetMdlSet((NNSG3dResFileHeader *) func_02009c64(0xc52806d7, 1));
    m = (NNSG3dResMdl *) ((u8 *) s + *((u32 *) ((u8 *) s + s->mDict.mOfsEntry + 12)));
    t = (Unk020207f4A *) ((u8 *) m + m->mOfsMat);
    e = (NNSG3dResDictEntryHeader *) ((u8 *) (&t->mUnk_04) + t->mUnk_04.mOfsEntry);
    x = (Unk020207f4B *) ((u8 *) t + *((u32 *) (e->mData + e->mSizeUnit * 1)));
    func_0202020c(4, x->mUnk_1c);
    for (i = 0; i < t->mUnk_04.mNumEntry; i++) {
        e = (NNSG3dResDictEntryHeader *) ((u8 *) (&t->mUnk_04) + t->mUnk_04.mOfsEntry);
        x = (Unk020207f4B *) ((u8 *) t + *((u32 *) (e->mData + e->mSizeUnit * i)));
        func_020201e8(i + 10, x->mUnk_14);
    }

    e = (NNSG3dResDictEntryHeader *) ((u8 *) (&s->mDict) + s->mDict.mOfsEntry);
    m = (NNSG3dResMdl *) ((u8 *) s + *((u32 *) (e->mData + e->mSizeUnit * 1)));
    t = (Unk020207f4A *) ((u8 *) m + m->mOfsMat);
    e = (NNSG3dResDictEntryHeader *) ((u8 *) (&t->mUnk_04) + t->mUnk_04.mOfsEntry);
    x = (Unk020207f4B *) ((u8 *) t + *((u32 *) (e->mData + e->mSizeUnit * 1)));
    func_0202020c(5, x->mUnk_1c);
    for (i = 0; i < t->mUnk_04.mNumEntry; i++) {
        e = (NNSG3dResDictEntryHeader *) ((u8 *) (&t->mUnk_04) + t->mUnk_04.mOfsEntry);
        x = (Unk020207f4B *) ((u8 *) t + *((u32 *) (e->mData + e->mSizeUnit * i)));
        func_020201e8(i + 12, x->mUnk_14);
    }

    s = NNS_G3dGetMdlSet((NNSG3dResFileHeader *) func_02009c64(0xc52906d8, 1));
    c = (u8 *) s;
    m = (NNSG3dResMdl *) ((u8 *) s + *((u32 *) (c + s->mDict.mOfsEntry + 12)));
    t = (Unk020207f4A *) ((u8 *) m + m->mOfsMat);
    for (i = 0; i < t->mUnk_04.mNumEntry; i++) {
        e = (NNSG3dResDictEntryHeader *) ((u8 *) (&t->mUnk_04) + t->mUnk_04.mOfsEntry);
        x = (Unk020207f4B *) ((u8 *) t + *((u32 *) (e->mData + e->mSizeUnit * i)));
        func_020201e8(i + 14, x->mUnk_14);
    }

    return 1;
}

void func_020210dc(s32 a) {
    func_0204e87c(0, 30);
    func_02011e7c(a, 0);
    func_0204e52c(0x100);
}
