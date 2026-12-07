#include "ov008/code_020dd21c_ov008.h"
#include "ov011/code_0212d6a0.h"
#include "ov011/code_0212e180.h"
#include "main/code_02009560.h"
#include "main/code_0201fb30.h"
#include "main/code_020204d0.h"
#include "code_02057b94.h"
#include "code_0205a050.h"
#include "code_0205a340.h"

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
    SetMatTexPlttBase(0, x->mUnk_1c);
    SetMatTexImageParam(0, x->mUnk_14);
    e = OFFSET_PTR(NNSG3dResDictEntryHeader, &s->mDict, s->mDict.mOfsEntry);
    m = OFFSET_PTR(NNSG3dResMdl, s, *OFFSET_PTR(u32, e->mData, e->mSizeUnit * 1));
    t = OFFSET_PTR(Unk020207f4A, m, m->mOfsMat);
    x = OFFSET_PTR(Unk020207f4B, t,
                   *((u32 *) OFFSET_PTR(NNSG3dResDictEntryHeader, &t->mUnk_04, t->mUnk_04.mOfsEntry)->mData));
    SetMatTexPlttBase(1, x->mUnk_1c);
    SetMatTexImageParam(1, x->mUnk_14);
    s = NNS_G3dGetMdlSet((NNSG3dResFileHeader *) func_02009c64(0xc52a06d9, 1));
    m = OFFSET_PTR(NNSG3dResMdl, s,
                   *((u32 *) OFFSET_PTR(NNSG3dResDictEntryHeader, &s->mDict, s->mDict.mOfsEntry)->mData));
    a = OFFSET_PTR(Unk020207f4A, m, m->mOfsMat);
    t = a;
    e = OFFSET_PTR(NNSG3dResDictEntryHeader, &t->mUnk_04, t->mUnk_04.mOfsEntry);
    x = OFFSET_PTR(Unk020207f4B, t, *OFFSET_PTR(u32, e->mData, e->mSizeUnit * 1));
    SetMatTexPlttBase(2, x->mUnk_1c);
    for (i = 0; i < t->mUnk_04.mNumEntry; i++) {
        e = OFFSET_PTR(NNSG3dResDictEntryHeader, &t->mUnk_04, t->mUnk_04.mOfsEntry);
        x = OFFSET_PTR(Unk020207f4B, t, *OFFSET_PTR(u32, e->mData, e->mSizeUnit * i));
        SetMatTexImageParam(i + 2, x->mUnk_14);
    }

    e = OFFSET_PTR(NNSG3dResDictEntryHeader, &s->mDict, s->mDict.mOfsEntry);
    m = OFFSET_PTR(NNSG3dResMdl, s, *OFFSET_PTR(u32, e->mData, e->mSizeUnit * 1));
    t = OFFSET_PTR(Unk020207f4A, m, m->mOfsMat);
    e = OFFSET_PTR(NNSG3dResDictEntryHeader, &t->mUnk_04, t->mUnk_04.mOfsEntry);
    x = OFFSET_PTR(Unk020207f4B, t, *OFFSET_PTR(u32, e->mData, e->mSizeUnit * 1));
    SetMatTexPlttBase(3, x->mUnk_1c);
    for (i = 0; i < t->mUnk_04.mNumEntry; i++) {
        e = OFFSET_PTR(NNSG3dResDictEntryHeader, &t->mUnk_04, t->mUnk_04.mOfsEntry);
        x = OFFSET_PTR(Unk020207f4B, t, *OFFSET_PTR(u32, e->mData, e->mSizeUnit * i));
        SetMatTexImageParam(i + 4, x->mUnk_14);
    }

    s = NNS_G3dGetMdlSet((NNSG3dResFileHeader *) func_02009c64(0xc52b06da, 1));
    m = OFFSET_PTR(NNSG3dResMdl, s,
                   *((u32 *) OFFSET_PTR(NNSG3dResDictEntryHeader, &s->mDict, s->mDict.mOfsEntry)->mData));
    a = OFFSET_PTR(Unk020207f4A, m, m->mOfsMat);
    for (i = 0; i < a->mUnk_04.mNumEntry; i++) {
        e = OFFSET_PTR(NNSG3dResDictEntryHeader, &a->mUnk_04, a->mUnk_04.mOfsEntry);
        x = OFFSET_PTR(Unk020207f4B, a, *OFFSET_PTR(u32, e->mData, e->mSizeUnit * i));
        SetMatTexImageParam(i + 6, x->mUnk_14);
    }
    t = a;

    e = OFFSET_PTR(NNSG3dResDictEntryHeader, &s->mDict, s->mDict.mOfsEntry);
    m = OFFSET_PTR(NNSG3dResMdl, s, *OFFSET_PTR(u32, e->mData, e->mSizeUnit * 1));
    t = OFFSET_PTR(Unk020207f4A, m, m->mOfsMat);
    for (i = 0; i < t->mUnk_04.mNumEntry; i++) {
        e = OFFSET_PTR(NNSG3dResDictEntryHeader, &t->mUnk_04, t->mUnk_04.mOfsEntry);
        x = OFFSET_PTR(Unk020207f4B, t, *OFFSET_PTR(u32, e->mData, e->mSizeUnit * i));
        SetMatTexImageParam(i + 8, x->mUnk_14);
    }

    s = NNS_G3dGetMdlSet((NNSG3dResFileHeader *) func_02009c64(0xc52806d7, 1));
    m = OFFSET_PTR(NNSG3dResMdl, s,
                   *((u32 *) OFFSET_PTR(NNSG3dResDictEntryHeader, &s->mDict, s->mDict.mOfsEntry)->mData));
    t = OFFSET_PTR(Unk020207f4A, m, m->mOfsMat);
    e = OFFSET_PTR(NNSG3dResDictEntryHeader, &t->mUnk_04, t->mUnk_04.mOfsEntry);
    x = OFFSET_PTR(Unk020207f4B, t, *OFFSET_PTR(u32, e->mData, e->mSizeUnit * 1));
    SetMatTexPlttBase(4, x->mUnk_1c);
    for (i = 0; i < t->mUnk_04.mNumEntry; i++) {
        e = OFFSET_PTR(NNSG3dResDictEntryHeader, &t->mUnk_04, t->mUnk_04.mOfsEntry);
        x = OFFSET_PTR(Unk020207f4B, t, *OFFSET_PTR(u32, e->mData, e->mSizeUnit * i));
        SetMatTexImageParam(i + 10, x->mUnk_14);
    }

    s = NNS_G3dGetMdlSet((NNSG3dResFileHeader *) func_02009c64(0xc52906d8, 1));
    m = OFFSET_PTR(NNSG3dResMdl, s,
                   *((u32 *) OFFSET_PTR(NNSG3dResDictEntryHeader, &s->mDict, s->mDict.mOfsEntry)->mData));
    t = OFFSET_PTR(Unk020207f4A, m, m->mOfsMat);
    for (i = 0; i < t->mUnk_04.mNumEntry; i++) {
        e = OFFSET_PTR(NNSG3dResDictEntryHeader, &t->mUnk_04, t->mUnk_04.mOfsEntry);
        x = OFFSET_PTR(Unk020207f4B, t, *OFFSET_PTR(u32, e->mData, e->mSizeUnit * i));
        SetMatTexImageParam(i + 14, x->mUnk_14);
    }

    s = NNS_G3dGetMdlSet((NNSG3dResFileHeader *) func_02009c64(0xc52606d6, 1));
    m = OFFSET_PTR(NNSG3dResMdl, s,
                   *((u32 *) OFFSET_PTR(NNSG3dResDictEntryHeader, &s->mDict, s->mDict.mOfsEntry)->mData));
    t = OFFSET_PTR(Unk020207f4A, m, m->mOfsMat);
    x = OFFSET_PTR(Unk020207f4B, t,
                   *((u32 *) OFFSET_PTR(NNSG3dResDictEntryHeader, &t->mUnk_04, t->mUnk_04.mOfsEntry)->mData));
    SetMatTexPlttBase(6, x->mUnk_1c);
    SetMatTexImageParam(16, x->mUnk_14);
    e = OFFSET_PTR(NNSG3dResDictEntryHeader, &s->mDict, s->mDict.mOfsEntry);
    m = OFFSET_PTR(NNSG3dResMdl, s, *OFFSET_PTR(u32, e->mData, e->mSizeUnit * 1));
    t = OFFSET_PTR(Unk020207f4A, m, m->mOfsMat);
    x = OFFSET_PTR(Unk020207f4B, t,
                   *((u32 *) OFFSET_PTR(NNSG3dResDictEntryHeader, &t->mUnk_04, t->mUnk_04.mOfsEntry)->mData));
    SetMatTexPlttBase(7, x->mUnk_1c);
    SetMatTexImageParam(17, x->mUnk_14);
    s = NNS_G3dGetMdlSet((NNSG3dResFileHeader *) func_02009c64(0xc52406d3, 1));
    m = OFFSET_PTR(NNSG3dResMdl, s,
                   *((u32 *) OFFSET_PTR(NNSG3dResDictEntryHeader, &s->mDict, s->mDict.mOfsEntry)->mData));
    t = OFFSET_PTR(Unk020207f4A, m, m->mOfsMat);
    e = OFFSET_PTR(NNSG3dResDictEntryHeader, &t->mUnk_04, t->mUnk_04.mOfsEntry);
    x = OFFSET_PTR(Unk020207f4B, t, *OFFSET_PTR(u32, e->mData, e->mSizeUnit * 1));
    SetMatTexPlttBase(8, x->mUnk_1c);
    for (i = 0; i < t->mUnk_04.mNumEntry; i++) {
        e = OFFSET_PTR(NNSG3dResDictEntryHeader, &t->mUnk_04, t->mUnk_04.mOfsEntry);
        x = OFFSET_PTR(Unk020207f4B, t, *OFFSET_PTR(u32, e->mData, e->mSizeUnit * i));
        SetMatTexImageParam(i + 18, x->mUnk_14);
    }

    e = OFFSET_PTR(NNSG3dResDictEntryHeader, &s->mDict, s->mDict.mOfsEntry);
    m = OFFSET_PTR(NNSG3dResMdl, s, *OFFSET_PTR(u32, e->mData, e->mSizeUnit * 1));
    t = OFFSET_PTR(Unk020207f4A, m, m->mOfsMat);
    e = OFFSET_PTR(NNSG3dResDictEntryHeader, &t->mUnk_04, t->mUnk_04.mOfsEntry);
    x = OFFSET_PTR(Unk020207f4B, t, *OFFSET_PTR(u32, e->mData, e->mSizeUnit * 1));
    SetMatTexPlttBase(9, x->mUnk_1c);
    for (i = 0; i < t->mUnk_04.mNumEntry; i++) {
        e = OFFSET_PTR(NNSG3dResDictEntryHeader, &t->mUnk_04, t->mUnk_04.mOfsEntry);
        x = OFFSET_PTR(Unk020207f4B, t, *OFFSET_PTR(u32, e->mData, e->mSizeUnit * i));
        SetMatTexImageParam(i + 20, x->mUnk_14);
    }

    func_02009c64(0xc52506d4, 1);
    m = OFFSET_PTR(NNSG3dResMdl, s,
                   *((u32 *) OFFSET_PTR(NNSG3dResDictEntryHeader, &s->mDict, s->mDict.mOfsEntry)->mData));
    t = OFFSET_PTR(Unk020207f4A, m, m->mOfsMat);
    for (i = 0; i < t->mUnk_04.mNumEntry; i++) {
        e = OFFSET_PTR(NNSG3dResDictEntryHeader, &t->mUnk_04, t->mUnk_04.mOfsEntry);
        x = OFFSET_PTR(Unk020207f4B, t, *OFFSET_PTR(u32, e->mData, e->mSizeUnit * i));
        SetMatTexImageParam(i + 22, x->mUnk_14);
    }

    e = OFFSET_PTR(NNSG3dResDictEntryHeader, &s->mDict, s->mDict.mOfsEntry);
    m = OFFSET_PTR(NNSG3dResMdl, s, *OFFSET_PTR(u32, e->mData, e->mSizeUnit * 1));
    t = OFFSET_PTR(Unk020207f4A, m, m->mOfsMat);
    for (i = 0; i < t->mUnk_04.mNumEntry; i++) {
        e = OFFSET_PTR(NNSG3dResDictEntryHeader, &t->mUnk_04, t->mUnk_04.mOfsEntry);
        x = OFFSET_PTR(Unk020207f4B, t, *OFFSET_PTR(u32, e->mData, e->mSizeUnit * i));
        SetMatTexImageParam(i + 24, x->mUnk_14);
    }

    s = NNS_G3dGetMdlSet((NNSG3dResFileHeader *) func_02009c64(0xc52206d1, 1));
    m = OFFSET_PTR(NNSG3dResMdl, s,
                   *((u32 *) OFFSET_PTR(NNSG3dResDictEntryHeader, &s->mDict, s->mDict.mOfsEntry)->mData));
    t = OFFSET_PTR(Unk020207f4A, m, m->mOfsMat);
    e = OFFSET_PTR(NNSG3dResDictEntryHeader, &t->mUnk_04, t->mUnk_04.mOfsEntry);
    x = OFFSET_PTR(Unk020207f4B, t, *OFFSET_PTR(u32, e->mData, e->mSizeUnit * 1));
    SetMatTexPlttBase(10, x->mUnk_1c);
    for (i = 0; i < t->mUnk_04.mNumEntry; i++) {
        e = OFFSET_PTR(NNSG3dResDictEntryHeader, &t->mUnk_04, t->mUnk_04.mOfsEntry);
        x = OFFSET_PTR(Unk020207f4B, t, *OFFSET_PTR(u32, e->mData, e->mSizeUnit * i));
        SetMatTexImageParam(i + 26, x->mUnk_14);
    }

    s = NNS_G3dGetMdlSet((NNSG3dResFileHeader *) func_02009c64(0xc52306d2, 1));
    m = OFFSET_PTR(NNSG3dResMdl, s,
                   *((u32 *) OFFSET_PTR(NNSG3dResDictEntryHeader, &s->mDict, s->mDict.mOfsEntry)->mData));
    t = OFFSET_PTR(Unk020207f4A, m, m->mOfsMat);
    for (i = 0; i < t->mUnk_04.mNumEntry; i++) {
        e = OFFSET_PTR(NNSG3dResDictEntryHeader, &t->mUnk_04, t->mUnk_04.mOfsEntry);
        x = OFFSET_PTR(Unk020207f4B, t, *OFFSET_PTR(u32, e->mData, e->mSizeUnit * i));
        SetMatTexImageParam(i + 30, x->mUnk_14);
    }

    func_02009c64(0x6e3, 1);
    func_02009c64(0xc52706db, 1);
    func_02009c64(0xc52006d5, 1);
    LoadTwoMatTextureParams();
    LoadOneMatTextureParams();
    return 1;
}
