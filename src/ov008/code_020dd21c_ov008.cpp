#include "ov008/code_020dd21c_ov008.h"
#include "ov011/code_0212d6a0.h"
#include "ov011/code_0212e180.h"

s32 func_ov008_020dd21c(void) {
    Unk020207f4A *t = 0;
    NNSG3dResMdlSet *s;
    NNSG3dResMdl *m;
    Unk020207f4B *x;
    Unk020207f4A *a;
    u32 i;
    NNSG3dResDictEntryHeader *e;
    s = NNS_G3dGetMdlSet((NNSG3dResFileHeader *) func_02009c64(0xc52c06dc, 1));
    m = OFFSET_PTR(NNSG3dResMdl, s,
                   *((u32 *) OFFSET_PTR(NNSG3dResDictEntryHeader, &s->mDict, s->mDict.mOfsEntry)->mData));
    t = OFFSET_PTR(Unk020207f4A, m, m->mOfsMat);
    x = OFFSET_PTR(Unk020207f4B, t,
                   *((u32 *) OFFSET_PTR(NNSG3dResDictEntryHeader, &t->mUnk_04, t->mUnk_04.mOfsEntry)->mData));
    func_0202020c(0, x->mUnk_1c);
    func_020201e8(0, x->mUnk_14);
    e = OFFSET_PTR(NNSG3dResDictEntryHeader, &s->mDict, s->mDict.mOfsEntry);
    m = OFFSET_PTR(NNSG3dResMdl, s,
                        *OFFSET_PTR(u32, e->mData, e->mSizeUnit * 1));
    t = OFFSET_PTR(Unk020207f4A, m, m->mOfsMat);
    x = OFFSET_PTR(Unk020207f4B, t,
                   *((u32 *) OFFSET_PTR(NNSG3dResDictEntryHeader, &t->mUnk_04, t->mUnk_04.mOfsEntry)->mData));
    func_0202020c(1, x->mUnk_1c);
    func_020201e8(1, x->mUnk_14);
    s = NNS_G3dGetMdlSet((NNSG3dResFileHeader *) func_02009c64(0xc52a06d9, 1));
    m = OFFSET_PTR(NNSG3dResMdl, s,
                   *((u32 *) OFFSET_PTR(NNSG3dResDictEntryHeader, &s->mDict, s->mDict.mOfsEntry)->mData));
    a = OFFSET_PTR(Unk020207f4A, m, m->mOfsMat);
    t = a;
    e = OFFSET_PTR(NNSG3dResDictEntryHeader, &t->mUnk_04, t->mUnk_04.mOfsEntry);
    x = OFFSET_PTR(Unk020207f4B, t,
                        *OFFSET_PTR(u32, e->mData, e->mSizeUnit * 1));
    func_0202020c(2, x->mUnk_1c);
    for (i = 0; i < t->mUnk_04.mNumEntry; i++) {
        e = OFFSET_PTR(NNSG3dResDictEntryHeader, &t->mUnk_04, t->mUnk_04.mOfsEntry);
        x = OFFSET_PTR(Unk020207f4B, t,
                            *OFFSET_PTR(u32, e->mData, e->mSizeUnit * i));
        func_020201e8(i + 2, x->mUnk_14);
    }

    e = OFFSET_PTR(NNSG3dResDictEntryHeader, &s->mDict, s->mDict.mOfsEntry);
    m = OFFSET_PTR(NNSG3dResMdl, s,
                        *OFFSET_PTR(u32, e->mData, e->mSizeUnit * 1));
    t = OFFSET_PTR(Unk020207f4A, m, m->mOfsMat);
    e = OFFSET_PTR(NNSG3dResDictEntryHeader, &t->mUnk_04, t->mUnk_04.mOfsEntry);
    x = OFFSET_PTR(Unk020207f4B, t,
                        *OFFSET_PTR(u32, e->mData, e->mSizeUnit * 1));
    func_0202020c(3, x->mUnk_1c);
    for (i = 0; i < t->mUnk_04.mNumEntry; i++) {
        e = OFFSET_PTR(NNSG3dResDictEntryHeader, &t->mUnk_04, t->mUnk_04.mOfsEntry);
        x = OFFSET_PTR(Unk020207f4B, t,
                            *OFFSET_PTR(u32, e->mData, e->mSizeUnit * i));
        func_020201e8(i + 4, x->mUnk_14);
    }

    s = NNS_G3dGetMdlSet((NNSG3dResFileHeader *) func_02009c64(0xc52b06da, 1));
    m = OFFSET_PTR(NNSG3dResMdl, s,
                   *((u32 *) OFFSET_PTR(NNSG3dResDictEntryHeader, &s->mDict, s->mDict.mOfsEntry)->mData));
    a = OFFSET_PTR(Unk020207f4A, m, m->mOfsMat);
    for (i = 0; i < a->mUnk_04.mNumEntry; i++) {
        e = OFFSET_PTR(NNSG3dResDictEntryHeader, &a->mUnk_04, a->mUnk_04.mOfsEntry);
        x = OFFSET_PTR(Unk020207f4B, a, *OFFSET_PTR(u32, e->mData, e->mSizeUnit * i));
        func_020201e8(i + 6, x->mUnk_14);
    }
    t = a;

    e = OFFSET_PTR(NNSG3dResDictEntryHeader, &s->mDict, s->mDict.mOfsEntry);
    m = OFFSET_PTR(NNSG3dResMdl, s,
                        *OFFSET_PTR(u32, e->mData, e->mSizeUnit * 1));
    t = OFFSET_PTR(Unk020207f4A, m, m->mOfsMat);
    for (i = 0; i < t->mUnk_04.mNumEntry; i++) {
        e = OFFSET_PTR(NNSG3dResDictEntryHeader, &t->mUnk_04, t->mUnk_04.mOfsEntry);
        x = OFFSET_PTR(Unk020207f4B, t,
                            *OFFSET_PTR(u32, e->mData, e->mSizeUnit * i));
        func_020201e8(i + 8, x->mUnk_14);
    }

    s = NNS_G3dGetMdlSet((NNSG3dResFileHeader *) func_02009c64(0xc52806d7, 1));
    m = OFFSET_PTR(NNSG3dResMdl, s,
                   *((u32 *) OFFSET_PTR(NNSG3dResDictEntryHeader, &s->mDict, s->mDict.mOfsEntry)->mData));
    t = OFFSET_PTR(Unk020207f4A, m, m->mOfsMat);
    e = OFFSET_PTR(NNSG3dResDictEntryHeader, &t->mUnk_04, t->mUnk_04.mOfsEntry);
    x = OFFSET_PTR(Unk020207f4B, t,
                        *OFFSET_PTR(u32, e->mData, e->mSizeUnit * 1));
    func_0202020c(4, x->mUnk_1c);
    for (i = 0; i < t->mUnk_04.mNumEntry; i++) {
        e = OFFSET_PTR(NNSG3dResDictEntryHeader, &t->mUnk_04, t->mUnk_04.mOfsEntry);
        x = OFFSET_PTR(Unk020207f4B, t,
                            *OFFSET_PTR(u32, e->mData, e->mSizeUnit * i));
        func_020201e8(i + 10, x->mUnk_14);
    }

    s = NNS_G3dGetMdlSet((NNSG3dResFileHeader *) func_02009c64(0xc52906d8, 1));
    m = OFFSET_PTR(NNSG3dResMdl, s,
                   *((u32 *) OFFSET_PTR(NNSG3dResDictEntryHeader, &s->mDict, s->mDict.mOfsEntry)->mData));
    t = OFFSET_PTR(Unk020207f4A, m, m->mOfsMat);
    for (i = 0; i < t->mUnk_04.mNumEntry; i++) {
        e = OFFSET_PTR(NNSG3dResDictEntryHeader, &t->mUnk_04, t->mUnk_04.mOfsEntry);
        x = OFFSET_PTR(Unk020207f4B, t,
                            *OFFSET_PTR(u32, e->mData, e->mSizeUnit * i));
        func_020201e8(i + 14, x->mUnk_14);
    }

    s = NNS_G3dGetMdlSet((NNSG3dResFileHeader *) func_02009c64(0xc52606d6, 1));
    m = OFFSET_PTR(NNSG3dResMdl, s,
                   *((u32 *) OFFSET_PTR(NNSG3dResDictEntryHeader, &s->mDict, s->mDict.mOfsEntry)->mData));
    t = OFFSET_PTR(Unk020207f4A, m, m->mOfsMat);
    x = OFFSET_PTR(Unk020207f4B, t,
                   *((u32 *) OFFSET_PTR(NNSG3dResDictEntryHeader, &t->mUnk_04, t->mUnk_04.mOfsEntry)->mData));
    func_0202020c(6, x->mUnk_1c);
    func_020201e8(16, x->mUnk_14);
    e = OFFSET_PTR(NNSG3dResDictEntryHeader, &s->mDict, s->mDict.mOfsEntry);
    m = OFFSET_PTR(NNSG3dResMdl, s,
                        *OFFSET_PTR(u32, e->mData, e->mSizeUnit * 1));
    t = OFFSET_PTR(Unk020207f4A, m, m->mOfsMat);
    x = OFFSET_PTR(Unk020207f4B, t,
                   *((u32 *) OFFSET_PTR(NNSG3dResDictEntryHeader, &t->mUnk_04, t->mUnk_04.mOfsEntry)->mData));
    func_0202020c(7, x->mUnk_1c);
    func_020201e8(17, x->mUnk_14);
    s = NNS_G3dGetMdlSet((NNSG3dResFileHeader *) func_02009c64(0xc52406d3, 1));
    m = OFFSET_PTR(NNSG3dResMdl, s,
                   *((u32 *) OFFSET_PTR(NNSG3dResDictEntryHeader, &s->mDict, s->mDict.mOfsEntry)->mData));
    t = OFFSET_PTR(Unk020207f4A, m, m->mOfsMat);
    e = OFFSET_PTR(NNSG3dResDictEntryHeader, &t->mUnk_04, t->mUnk_04.mOfsEntry);
    x = OFFSET_PTR(Unk020207f4B, t,
                        *OFFSET_PTR(u32, e->mData, e->mSizeUnit * 1));
    func_0202020c(8, x->mUnk_1c);
    for (i = 0; i < t->mUnk_04.mNumEntry; i++) {
        e = OFFSET_PTR(NNSG3dResDictEntryHeader, &t->mUnk_04, t->mUnk_04.mOfsEntry);
        x = OFFSET_PTR(Unk020207f4B, t,
                            *OFFSET_PTR(u32, e->mData, e->mSizeUnit * i));
        func_020201e8(i + 18, x->mUnk_14);
    }

    e = OFFSET_PTR(NNSG3dResDictEntryHeader, &s->mDict, s->mDict.mOfsEntry);
    m = OFFSET_PTR(NNSG3dResMdl, s,
                        *OFFSET_PTR(u32, e->mData, e->mSizeUnit * 1));
    t = OFFSET_PTR(Unk020207f4A, m, m->mOfsMat);
    e = OFFSET_PTR(NNSG3dResDictEntryHeader, &t->mUnk_04, t->mUnk_04.mOfsEntry);
    x = OFFSET_PTR(Unk020207f4B, t,
                        *OFFSET_PTR(u32, e->mData, e->mSizeUnit * 1));
    func_0202020c(9, x->mUnk_1c);
    for (i = 0; i < t->mUnk_04.mNumEntry; i++) {
        e = OFFSET_PTR(NNSG3dResDictEntryHeader, &t->mUnk_04, t->mUnk_04.mOfsEntry);
        x = OFFSET_PTR(Unk020207f4B, t,
                            *OFFSET_PTR(u32, e->mData, e->mSizeUnit * i));
        func_020201e8(i + 20, x->mUnk_14);
    }

    func_02009c64(0xc52506d4, 1);
    m = OFFSET_PTR(NNSG3dResMdl, s,
                   *((u32 *) OFFSET_PTR(NNSG3dResDictEntryHeader, &s->mDict, s->mDict.mOfsEntry)->mData));
    t = OFFSET_PTR(Unk020207f4A, m, m->mOfsMat);
    for (i = 0; i < t->mUnk_04.mNumEntry; i++) {
        e = OFFSET_PTR(NNSG3dResDictEntryHeader, &t->mUnk_04, t->mUnk_04.mOfsEntry);
        x = OFFSET_PTR(Unk020207f4B, t,
                            *OFFSET_PTR(u32, e->mData, e->mSizeUnit * i));
        func_020201e8(i + 22, x->mUnk_14);
    }

    e = OFFSET_PTR(NNSG3dResDictEntryHeader, &s->mDict, s->mDict.mOfsEntry);
    m = OFFSET_PTR(NNSG3dResMdl, s,
                        *OFFSET_PTR(u32, e->mData, e->mSizeUnit * 1));
    t = OFFSET_PTR(Unk020207f4A, m, m->mOfsMat);
    for (i = 0; i < t->mUnk_04.mNumEntry; i++) {
        e = OFFSET_PTR(NNSG3dResDictEntryHeader, &t->mUnk_04, t->mUnk_04.mOfsEntry);
        x = OFFSET_PTR(Unk020207f4B, t,
                            *OFFSET_PTR(u32, e->mData, e->mSizeUnit * i));
        func_020201e8(i + 24, x->mUnk_14);
    }

    s = NNS_G3dGetMdlSet((NNSG3dResFileHeader *) func_02009c64(0xc52206d1, 1));
    m = OFFSET_PTR(NNSG3dResMdl, s,
                   *((u32 *) OFFSET_PTR(NNSG3dResDictEntryHeader, &s->mDict, s->mDict.mOfsEntry)->mData));
    t = OFFSET_PTR(Unk020207f4A, m, m->mOfsMat);
    e = OFFSET_PTR(NNSG3dResDictEntryHeader, &t->mUnk_04, t->mUnk_04.mOfsEntry);
    x = OFFSET_PTR(Unk020207f4B, t,
                        *OFFSET_PTR(u32, e->mData, e->mSizeUnit * 1));
    func_0202020c(10, x->mUnk_1c);
    for (i = 0; i < t->mUnk_04.mNumEntry; i++) {
        e = OFFSET_PTR(NNSG3dResDictEntryHeader, &t->mUnk_04, t->mUnk_04.mOfsEntry);
        x = OFFSET_PTR(Unk020207f4B, t,
                            *OFFSET_PTR(u32, e->mData, e->mSizeUnit * i));
        func_020201e8(i + 26, x->mUnk_14);
    }

    s = NNS_G3dGetMdlSet((NNSG3dResFileHeader *) func_02009c64(0xc52306d2, 1));
    m = OFFSET_PTR(NNSG3dResMdl, s,
                   *((u32 *) OFFSET_PTR(NNSG3dResDictEntryHeader, &s->mDict, s->mDict.mOfsEntry)->mData));
    t = OFFSET_PTR(Unk020207f4A, m, m->mOfsMat);
    for (i = 0; i < t->mUnk_04.mNumEntry; i++) {
        e = OFFSET_PTR(NNSG3dResDictEntryHeader, &t->mUnk_04, t->mUnk_04.mOfsEntry);
        x = OFFSET_PTR(Unk020207f4B, t,
                            *OFFSET_PTR(u32, e->mData, e->mSizeUnit * i));
        func_020201e8(i + 30, x->mUnk_14);
    }

    func_02009c64(0x6e3, 1);
    func_02009c64(0xc52706db, 1);
    func_02009c64(0xc52006d5, 1);
    LoadTwoMatTexParams();
    LoadOneMatTexParams();
    return 1;
}
