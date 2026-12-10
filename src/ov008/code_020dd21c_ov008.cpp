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
    s = NNS_G3dGetMdlSet((NNSG3dResFileHeader *) AcquireHeapFileInActiveSlots(0xc52c06dc, 1));
    m = PTR_AT(NNSG3dResMdl, s, PTR_AT(NNSG3dResDictEntryHeader, &s->mDict, s->mDict.mOfsEntry)->mUnk_04);
    t = PTR_AT(Unk020207f4A, m, m->mOfsMat);
    x = PTR_AT(Unk020207f4B, t, PTR_AT(NNSG3dResDictEntryHeader, &t->mUnk_04, t->mUnk_04.mOfsEntry)->mUnk_04);
    SetMatTexPlttBase(0, x->mMatTexPlttBase);
    SetMatTexImageParam(0, x->mMatTexImageParam);
    e = PTR_AT(NNSG3dResDictEntryHeader, &s->mDict, s->mDict.mOfsEntry);
    m = PTR_AT(NNSG3dResMdl, s, *PTR_AT(u32, e->mData, e->mSizeUnit * 1));
    t = PTR_AT(Unk020207f4A, m, m->mOfsMat);
    x = PTR_AT(Unk020207f4B, t, PTR_AT(NNSG3dResDictEntryHeader, &t->mUnk_04, t->mUnk_04.mOfsEntry)->mUnk_04);
    SetMatTexPlttBase(1, x->mMatTexPlttBase);
    SetMatTexImageParam(1, x->mMatTexImageParam);
    s = NNS_G3dGetMdlSet((NNSG3dResFileHeader *) AcquireHeapFileInActiveSlots(0xc52a06d9, 1));
    m = PTR_AT(NNSG3dResMdl, s, PTR_AT(NNSG3dResDictEntryHeader, &s->mDict, s->mDict.mOfsEntry)->mUnk_04);
    a = PTR_AT(Unk020207f4A, m, m->mOfsMat);
    t = a;
    e = PTR_AT(NNSG3dResDictEntryHeader, &t->mUnk_04, t->mUnk_04.mOfsEntry);
    x = PTR_AT(Unk020207f4B, t, *PTR_AT(u32, e->mData, e->mSizeUnit * 1));
    SetMatTexPlttBase(2, x->mMatTexPlttBase);
    for (i = 0; i < t->mUnk_04.mNumEntry; i++) {
        e = PTR_AT(NNSG3dResDictEntryHeader, &t->mUnk_04, t->mUnk_04.mOfsEntry);
        x = PTR_AT(Unk020207f4B, t, *PTR_AT(u32, e->mData, e->mSizeUnit * i));
        SetMatTexImageParam(i + 2, x->mMatTexImageParam);
    }

    e = PTR_AT(NNSG3dResDictEntryHeader, &s->mDict, s->mDict.mOfsEntry);
    m = PTR_AT(NNSG3dResMdl, s, *PTR_AT(u32, e->mData, e->mSizeUnit * 1));
    t = PTR_AT(Unk020207f4A, m, m->mOfsMat);
    e = PTR_AT(NNSG3dResDictEntryHeader, &t->mUnk_04, t->mUnk_04.mOfsEntry);
    x = PTR_AT(Unk020207f4B, t, *PTR_AT(u32, e->mData, e->mSizeUnit * 1));
    SetMatTexPlttBase(3, x->mMatTexPlttBase);
    for (i = 0; i < t->mUnk_04.mNumEntry; i++) {
        e = PTR_AT(NNSG3dResDictEntryHeader, &t->mUnk_04, t->mUnk_04.mOfsEntry);
        x = PTR_AT(Unk020207f4B, t, *PTR_AT(u32, e->mData, e->mSizeUnit * i));
        SetMatTexImageParam(i + 4, x->mMatTexImageParam);
    }

    s = NNS_G3dGetMdlSet((NNSG3dResFileHeader *) AcquireHeapFileInActiveSlots(0xc52b06da, 1));
    m = PTR_AT(NNSG3dResMdl, s, PTR_AT(NNSG3dResDictEntryHeader, &s->mDict, s->mDict.mOfsEntry)->mUnk_04);
    a = PTR_AT(Unk020207f4A, m, m->mOfsMat);
    for (i = 0; i < a->mUnk_04.mNumEntry; i++) {
        e = PTR_AT(NNSG3dResDictEntryHeader, &a->mUnk_04, a->mUnk_04.mOfsEntry);
        x = PTR_AT(Unk020207f4B, a, *PTR_AT(u32, e->mData, e->mSizeUnit * i));
        SetMatTexImageParam(i + 6, x->mMatTexImageParam);
    }
    t = a;

    e = PTR_AT(NNSG3dResDictEntryHeader, &s->mDict, s->mDict.mOfsEntry);
    m = PTR_AT(NNSG3dResMdl, s, *PTR_AT(u32, e->mData, e->mSizeUnit * 1));
    t = PTR_AT(Unk020207f4A, m, m->mOfsMat);
    for (i = 0; i < t->mUnk_04.mNumEntry; i++) {
        e = PTR_AT(NNSG3dResDictEntryHeader, &t->mUnk_04, t->mUnk_04.mOfsEntry);
        x = PTR_AT(Unk020207f4B, t, *PTR_AT(u32, e->mData, e->mSizeUnit * i));
        SetMatTexImageParam(i + 8, x->mMatTexImageParam);
    }

    s = NNS_G3dGetMdlSet((NNSG3dResFileHeader *) AcquireHeapFileInActiveSlots(0xc52806d7, 1));
    m = PTR_AT(NNSG3dResMdl, s, PTR_AT(NNSG3dResDictEntryHeader, &s->mDict, s->mDict.mOfsEntry)->mUnk_04);
    t = PTR_AT(Unk020207f4A, m, m->mOfsMat);
    e = PTR_AT(NNSG3dResDictEntryHeader, &t->mUnk_04, t->mUnk_04.mOfsEntry);
    x = PTR_AT(Unk020207f4B, t, *PTR_AT(u32, e->mData, e->mSizeUnit * 1));
    SetMatTexPlttBase(4, x->mMatTexPlttBase);
    for (i = 0; i < t->mUnk_04.mNumEntry; i++) {
        e = PTR_AT(NNSG3dResDictEntryHeader, &t->mUnk_04, t->mUnk_04.mOfsEntry);
        x = PTR_AT(Unk020207f4B, t, *PTR_AT(u32, e->mData, e->mSizeUnit * i));
        SetMatTexImageParam(i + 10, x->mMatTexImageParam);
    }

    s = NNS_G3dGetMdlSet((NNSG3dResFileHeader *) AcquireHeapFileInActiveSlots(0xc52906d8, 1));
    m = PTR_AT(NNSG3dResMdl, s, PTR_AT(NNSG3dResDictEntryHeader, &s->mDict, s->mDict.mOfsEntry)->mUnk_04);
    t = PTR_AT(Unk020207f4A, m, m->mOfsMat);
    for (i = 0; i < t->mUnk_04.mNumEntry; i++) {
        e = PTR_AT(NNSG3dResDictEntryHeader, &t->mUnk_04, t->mUnk_04.mOfsEntry);
        x = PTR_AT(Unk020207f4B, t, *PTR_AT(u32, e->mData, e->mSizeUnit * i));
        SetMatTexImageParam(i + 14, x->mMatTexImageParam);
    }

    s = NNS_G3dGetMdlSet((NNSG3dResFileHeader *) AcquireHeapFileInActiveSlots(0xc52606d6, 1));
    m = PTR_AT(NNSG3dResMdl, s, PTR_AT(NNSG3dResDictEntryHeader, &s->mDict, s->mDict.mOfsEntry)->mUnk_04);
    t = PTR_AT(Unk020207f4A, m, m->mOfsMat);
    x = PTR_AT(Unk020207f4B, t, PTR_AT(NNSG3dResDictEntryHeader, &t->mUnk_04, t->mUnk_04.mOfsEntry)->mUnk_04);
    SetMatTexPlttBase(6, x->mMatTexPlttBase);
    SetMatTexImageParam(16, x->mMatTexImageParam);
    e = PTR_AT(NNSG3dResDictEntryHeader, &s->mDict, s->mDict.mOfsEntry);
    m = PTR_AT(NNSG3dResMdl, s, *PTR_AT(u32, e->mData, e->mSizeUnit * 1));
    t = PTR_AT(Unk020207f4A, m, m->mOfsMat);
    x = PTR_AT(Unk020207f4B, t, PTR_AT(NNSG3dResDictEntryHeader, &t->mUnk_04, t->mUnk_04.mOfsEntry)->mUnk_04);
    SetMatTexPlttBase(7, x->mMatTexPlttBase);
    SetMatTexImageParam(17, x->mMatTexImageParam);
    s = NNS_G3dGetMdlSet((NNSG3dResFileHeader *) AcquireHeapFileInActiveSlots(0xc52406d3, 1));
    m = PTR_AT(NNSG3dResMdl, s, PTR_AT(NNSG3dResDictEntryHeader, &s->mDict, s->mDict.mOfsEntry)->mUnk_04);
    t = PTR_AT(Unk020207f4A, m, m->mOfsMat);
    e = PTR_AT(NNSG3dResDictEntryHeader, &t->mUnk_04, t->mUnk_04.mOfsEntry);
    x = PTR_AT(Unk020207f4B, t, *PTR_AT(u32, e->mData, e->mSizeUnit * 1));
    SetMatTexPlttBase(8, x->mMatTexPlttBase);
    for (i = 0; i < t->mUnk_04.mNumEntry; i++) {
        e = PTR_AT(NNSG3dResDictEntryHeader, &t->mUnk_04, t->mUnk_04.mOfsEntry);
        x = PTR_AT(Unk020207f4B, t, *PTR_AT(u32, e->mData, e->mSizeUnit * i));
        SetMatTexImageParam(i + 18, x->mMatTexImageParam);
    }

    e = PTR_AT(NNSG3dResDictEntryHeader, &s->mDict, s->mDict.mOfsEntry);
    m = PTR_AT(NNSG3dResMdl, s, *PTR_AT(u32, e->mData, e->mSizeUnit * 1));
    t = PTR_AT(Unk020207f4A, m, m->mOfsMat);
    e = PTR_AT(NNSG3dResDictEntryHeader, &t->mUnk_04, t->mUnk_04.mOfsEntry);
    x = PTR_AT(Unk020207f4B, t, *PTR_AT(u32, e->mData, e->mSizeUnit * 1));
    SetMatTexPlttBase(9, x->mMatTexPlttBase);
    for (i = 0; i < t->mUnk_04.mNumEntry; i++) {
        e = PTR_AT(NNSG3dResDictEntryHeader, &t->mUnk_04, t->mUnk_04.mOfsEntry);
        x = PTR_AT(Unk020207f4B, t, *PTR_AT(u32, e->mData, e->mSizeUnit * i));
        SetMatTexImageParam(i + 20, x->mMatTexImageParam);
    }

    AcquireHeapFileInActiveSlots(0xc52506d4, 1);
    m = PTR_AT(NNSG3dResMdl, s, PTR_AT(NNSG3dResDictEntryHeader, &s->mDict, s->mDict.mOfsEntry)->mUnk_04);
    t = PTR_AT(Unk020207f4A, m, m->mOfsMat);
    for (i = 0; i < t->mUnk_04.mNumEntry; i++) {
        e = PTR_AT(NNSG3dResDictEntryHeader, &t->mUnk_04, t->mUnk_04.mOfsEntry);
        x = PTR_AT(Unk020207f4B, t, *PTR_AT(u32, e->mData, e->mSizeUnit * i));
        SetMatTexImageParam(i + 22, x->mMatTexImageParam);
    }

    e = PTR_AT(NNSG3dResDictEntryHeader, &s->mDict, s->mDict.mOfsEntry);
    m = PTR_AT(NNSG3dResMdl, s, *PTR_AT(u32, e->mData, e->mSizeUnit * 1));
    t = PTR_AT(Unk020207f4A, m, m->mOfsMat);
    for (i = 0; i < t->mUnk_04.mNumEntry; i++) {
        e = PTR_AT(NNSG3dResDictEntryHeader, &t->mUnk_04, t->mUnk_04.mOfsEntry);
        x = PTR_AT(Unk020207f4B, t, *PTR_AT(u32, e->mData, e->mSizeUnit * i));
        SetMatTexImageParam(i + 24, x->mMatTexImageParam);
    }

    s = NNS_G3dGetMdlSet((NNSG3dResFileHeader *) AcquireHeapFileInActiveSlots(0xc52206d1, 1));
    m = PTR_AT(NNSG3dResMdl, s, PTR_AT(NNSG3dResDictEntryHeader, &s->mDict, s->mDict.mOfsEntry)->mUnk_04);
    t = PTR_AT(Unk020207f4A, m, m->mOfsMat);
    e = PTR_AT(NNSG3dResDictEntryHeader, &t->mUnk_04, t->mUnk_04.mOfsEntry);
    x = PTR_AT(Unk020207f4B, t, *PTR_AT(u32, e->mData, e->mSizeUnit * 1));
    SetMatTexPlttBase(10, x->mMatTexPlttBase);
    for (i = 0; i < t->mUnk_04.mNumEntry; i++) {
        e = PTR_AT(NNSG3dResDictEntryHeader, &t->mUnk_04, t->mUnk_04.mOfsEntry);
        x = PTR_AT(Unk020207f4B, t, *PTR_AT(u32, e->mData, e->mSizeUnit * i));
        SetMatTexImageParam(i + 26, x->mMatTexImageParam);
    }

    s = NNS_G3dGetMdlSet((NNSG3dResFileHeader *) AcquireHeapFileInActiveSlots(0xc52306d2, 1));
    m = PTR_AT(NNSG3dResMdl, s, PTR_AT(NNSG3dResDictEntryHeader, &s->mDict, s->mDict.mOfsEntry)->mUnk_04);
    t = PTR_AT(Unk020207f4A, m, m->mOfsMat);
    for (i = 0; i < t->mUnk_04.mNumEntry; i++) {
        e = PTR_AT(NNSG3dResDictEntryHeader, &t->mUnk_04, t->mUnk_04.mOfsEntry);
        x = PTR_AT(Unk020207f4B, t, *PTR_AT(u32, e->mData, e->mSizeUnit * i));
        SetMatTexImageParam(i + 30, x->mMatTexImageParam);
    }

    AcquireHeapFileInActiveSlots(FILE_PLAYER_PL_MAP_LZ_BIN, 1);
    AcquireHeapFileInActiveSlots(0xc52706db, 1);
    AcquireHeapFileInActiveSlots(0xc52006d5, 1);
    LoadTwoMatTextureParams();
    LoadOneMatTextureParams();
    return 1;
}
