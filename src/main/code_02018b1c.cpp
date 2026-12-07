#include "main/code_02018fb8.h"
#include "main/code_0200a234.h"
#include "main/code_02018b1c.h"
#include "ov052/code_021535a0.h"
#include "main/code_02008a6c.h"
#include "main/code_02019c88.h"
#include "ov052/code_02152840_ov052.h"
#include "code_01ffbcac.h"
#include "code_0205803c.h"
#include "code_0205a050.h"
#include "code_0205a340.h"
#include "code_0204baf0.h"
#include "code_02057ba8.h"
#include "code_02057f10.h"
#include "code_020580c4.h"
#include "code_02059220.h"
#include "code_0205a094.h"
#include "code_02066e98.h"
#include "code_01ff8be0.h"
#include "code_01ff8f20.h"
#include "code_01ffc968.h"

UnkStruct_02019bc8::UnkStruct_02019bc8() {}

UnkStruct_02019bc8::~UnkStruct_02019bc8() {}

NNSG3dResMdl *FindModelAndTexture(NNSG3dResFileHeader *a, u32 b, NNSG3dResTex **c) {
    NNSG3dResMdlSet *s;
    NNSG3dResDictEntryHeader *e;
    NNSG3dResMdl *m;
    if (a == 0) {
        return 0;
    }
    s = NNS_G3dGetMdlSet(a);
    e = OFFSET_PTR(NNSG3dResDictEntryHeader, &s->mDict, s->mDict.mOfsEntry);
    m = OFFSET_PTR(NNSG3dResMdl, s, OFFSET_PTR(NNSG3dResDictEntryHeader, e, e->mSizeUnit * b)->mUnk_04);
    *c = NNS_G3dGetTex(a);
    return m;
}

void NopReleaseG3d(void) {}

void InitG3d(void) {
    NNS_G3dInit();
}

BOOL TryReadTextureImageParam(NNSG3dResTex *a, u32 b, u32 *c) {
    NNSG3dResDictEntryHeader *e = OFFSET_PTR(NNSG3dResDictEntryHeader, &a->mDict, a->mDict.mOfsEntry);
    u32 *p = (u32 *) (e->mData + e->mSizeUnit * b);
    u32 v;
    if (p != 0) {
        v = *p;
        *c = v +
             (((v & 0x1c000000) != 0x14000000) ? (a->mTexInfo.mVramKey & 0xffff) : (a->mTex4x4Info.mVramKey & 0xffff));
        return 1;
    }
    return 0;
}

BOOL TryReadTexturePaletteBase(NNSG3dResTex *a, u32 b, u32 *c) {
    NNSG3dResDict *d = OFFSET_PTR(NNSG3dResDict, a, a->mPlttInfo.mOfsDict);
    NNSG3dResDictEntryHeader *e = OFFSET_PTR(NNSG3dResDictEntryHeader, d, d->mOfsEntry);
    u16 *p = (u16 *) (e->mData + e->mSizeUnit * b);
    u32 x;
    u32 k;
    if (p != 0) {
        x = p[0];
        k = a->mPlttInfo.mVramKey & 0xffff;
        if ((p[1] & 1) == 0) {
            k >>= 1;
            x = (x << 15) >> 16;
        }
        *c = x + k;
        return 1;
    }
    return 0;
}

UnkStruct_02019948::UnkStruct_02019948() {
    mUnk_58 = 0;
    mUnk_5c = 0;
}

UnkStruct_02019948::~UnkStruct_02019948() {}

BOOL UnkStruct_02019948::InitModelRenderObject(NNSG3dResFileHeader *a, u32 b, s32 c) {
    mUnk_58 = FindModelAndTexture(a, b, &mUnk_5c);
    if (mUnk_58 == 0) {
        return 0;
    }
    NNS_G3dRenderObjInit(&mRenderObject, mUnk_58);
    mRenderObject.mPtrUser = 0;
    NNS_G3dMdlSetMdlPolygonIDAll(mUnk_58, c);
    func_0205a2d8(mUnk_58, 0, 0x80);
    func_0205a2d8(mUnk_58, 0, 0x400);
    return 1;
}

void UnkStruct_02019948::func_v2() {}

void UnkStruct_02019948::DrawRenderObject() {
    NNS_G3dDraw(&mRenderObject);
}

void UnkStruct_02019948::FlushGlobalState() {
    ((void (*)(UnkStruct_02019948 *)) NNS_G3dGlbFlushP)(this);
}

void UnkStruct_02019948::DrawWithScale(Vec3 *a) {
    MI_Copy36B(&mUnk_60, &data_027e0184);
    NNS_G3dGlb.mFlag &= ~0xa4;
    NNS_G3dGlbSetBaseTrans(&mUnk_60.mRows[3]);
    if (a != 0) {
        NNS_G3dGlbSetBaseScale(a);
    }
    FlushGlobalState();
    DrawRenderObject();
}

void UnkStruct_02019948::DrawWithMatrixAndScale(MtxFx43 *a, Vec3 *b) {
    MI_Copy36B(a, &data_027e0184);
    NNS_G3dGlb.mFlag &= ~0xa4;
    NNS_G3dGlbSetBaseTrans(&a->mRows[3]);
    if (b != 0) {
        NNS_G3dGlbSetBaseScale(b);
    }
    FlushGlobalState();
    DrawRenderObject();
}

void UnkStruct_02019948::DrawWithoutTransformSetup() {
    DrawRenderObject();
}

void UnkStruct_02019948::SetRenderObjectCallback(NNSG3dSbcCallBackFunc a, u8 *b, u8 c, u32 d) {
    NNS_G3dRenderObjSetCallBack(&mRenderObject, a, b, c, d);
}

NNSG3dResMatData *UnkStruct_02019948::func_0201980c(u32 a) {
    NNSG3dResMat *m = OFFSET_PTR(NNSG3dResMat, mUnk_58, mUnk_58->mOfsMat);
    NNSG3dResDictEntryHeader *e = OFFSET_PTR(NNSG3dResDictEntryHeader, &m->mDict, m->mDict.mOfsEntry);
    return OFFSET_PTR(NNSG3dResMatData, m, OFFSET_PTR(NNSG3dResDictEntryHeader, e, e->mSizeUnit * a)->mUnk_04);
}

NNSG3dResMat *UnkStruct_02019948::func_020197fc() {
    return OFFSET_PTR(NNSG3dResMat, mUnk_58, mUnk_58->mOfsMat);
}

s32 UnkStruct_02019948::GetMatIndexByName(u8 *a) {
    return NNS_G3dGetResDictIdxByName(&func_020197fc()->mDict, (struct Unk0205a390K *) a);
}

NNSG3dResDict *UnkStruct_02019948::func_020197d4() {
    return &mUnk_58->mNodeInfo;
}

s32 UnkStruct_02019948::GetNodeIndexByName(u8 *a) {
    return NNS_G3dGetResDictIdxByName(func_020197d4(), (struct Unk0205a390K *) a);
}

BOOL TryGetNodeMatrixFromDict(NNSG3dResDict *a, s32 b, MtxFx43 *c) {
    NNSG3dResDictEntryHeader *e = OFFSET_PTR(NNSG3dResDictEntryHeader, a, a->mOfsEntry);
    s32 v =
        (*(u16 *) OFFSET_PTR(u8, a, OFFSET_PTR(NNSG3dResDictEntryHeader, e, e->mSizeUnit * b)->mUnk_04) & 0xf800) >> 11;
    s32 w;
    if (v == 31) {
        return 0;
    }
    w = v;
    NNS_G3dGeBufferOP_N(0x14, &w, 1);
    NNS_G3dGetCurrentMtx(c, 0);
    MTX_Concat43(c, NNS_G3dGlbGetInvV(), c);
    return 1;
}

BOOL UnkStruct_02019948::TryGetNodeMatrix(s32 a, MtxFx43 *b) {
    return TryGetNodeMatrixFromDict(&mUnk_58->mNodeInfo, a, b);
}

BOOL UnkStruct_02019948::TryGetNodePosition(s32 a, UnkStruct_02039208 *b) {
    MtxFx43 m;
    if (TryGetNodeMatrixFromDict(&mUnk_58->mNodeInfo, a, &m) == 0) {
        return 0;
    }
    s32 z = m.mRows[3].z;
    s32 y = m.mRows[3].y;
    s32 x = m.mRows[3].x;
    b->x = x;
    b->y = y;
    b->z = z;
    return 1;
}

BOOL UnkStruct_02019948::TryRestoreNodeMatrix(s32 a) {
    NNSG3dResDict *d = &mUnk_58->mNodeInfo;
    NNSG3dResDictEntryHeader *e = OFFSET_PTR(NNSG3dResDictEntryHeader, d, d->mOfsEntry);
    s32 v =
        (*(u16 *) OFFSET_PTR(u8, d, OFFSET_PTR(NNSG3dResDictEntryHeader, e, e->mSizeUnit * a)->mUnk_04) & 0xf800) >> 11;
    s32 w;
    if (v == 31) {
        return 0;
    }
    w = v;
    NNS_G3dGeBufferOP_N(0x14, &w, 1);
    return 1;
}

UnkStruct_020194e0::UnkStruct_020194e0() {
    mUnk_a0 = 0;
    mUnk_a4 = 0;
    mUnk_90.mUnk_04 = 0;
    mUnk_90.mUnk_08 = 0x1000;
}

UnkStruct_020194e0::~UnkStruct_020194e0() {}

BOOL UnkStruct_020194e0::TryInitModelAndAnm(NNSG3dResFileHeader *a, void *b, u32 c, s32 d, s32 e) {
    Unk02018e74A *r;
    if (InitModelRenderObject(a, c, e) == 0) {
        return 0;
    }
    mUnk_9c = (NNSG3dResFileHeader *) b;
    if (mUnk_9c == 0) {
        return 0;
    }
    r = (Unk02018e74A *) func_0205a70c(mUnk_9c, d);
    if (r == 0) {
        return 0;
    }
    mUnk_a0 = (NNSG3dAnmObj *) func_0204c0c4(NNS_G3dAnmObjCalcSizeRequired(r, mUnk_58));
    if (mUnk_a0 == 0) {
        return 0;
    }
    mUnk_a4 = d;
    NNS_G3dAnmObjInit(mUnk_a0, r, mUnk_58, 0);
    mUnk_90.ResetFrameCounter(r->mUnk_04, 0, 0x1000, 0);
    NNS_G3dRenderObjAddAnmObj(&mRenderObject, mUnk_a0);
    return 1;
}

void UnkStruct_020194e0::DrawWithScale(Vec3 *a) {
    mUnk_a0->mFrame = mUnk_90.mUnk_04;
    UnkStruct_02019948::DrawWithScale(a);
}

void UnkStruct_020194e0::DrawWithMatrixAndScale(MtxFx43 *a, Vec3 *b) {
    mUnk_a0->mFrame = mUnk_90.mUnk_04;
    UnkStruct_02019948::DrawWithMatrixAndScale(a, b);
}

void UnkStruct_020194e0::DrawWithoutTransformSetup() {
    mUnk_a0->mFrame = mUnk_90.mUnk_04;
    UnkStruct_02019948::DrawWithoutTransformSetup();
}

void UnkStruct_020194e0::StartAnimation(s32 a, s32 b, s32 c, u16 d) {
    Unk02018e74A *r;
    if (mUnk_a4 == a) {
        mUnk_90.func_0201fe74(b);
        mUnk_90.mUnk_08 = c;
        return;
    }
    NNS_G3dRenderObjRemoveAnmObj(&mRenderObject, mUnk_a0);
    mUnk_a4 = a;
    r = (Unk02018e74A *) func_0205a70c(mUnk_9c, a);
    NNS_G3dAnmObjInit(mUnk_a0, r, mUnk_58, 0);
    mUnk_90.ResetFrameCounter(r->mUnk_04, b, c, d);
    NNS_G3dRenderObjAddAnmObj(&mRenderObject, mUnk_a0);
}

UnkStruct_02018fb8::UnkStruct_02018fb8() {
    s32 i;
    for (i = 0; i < 2; i++) {
        mAnimationEntries[i].mUnk_00 = 0;
        mAnimationEntries[i].mUnk_04 = 0;
    }
    mAnimationIndex = 0;
    mUnk_b4 = 0;
    mCurrentEntryIndex = 0;
    mUnk_c1 = 0;
    mFrameIndexCounter.mUnk_04 = 0;
    mFrameIndexCounter.mUnk_08 = 0x1000;
    mUnk_b8 = 0x1000;
}

UnkStruct_02018fb8::~UnkStruct_02018fb8() {}

BOOL UnkStruct_02018fb8::TryInitModelAndAnmEntries(NNSG3dResFileHeader *a, void *b, u32 c, s32 d, s32 e) {
    s32 i;
    Unk02018e74A *r;
    u32 n;
    if (InitModelRenderObject(a, c, e) == 0) {
        return 0;
    }
    mAnimationFile = (NNSG3dResFileHeader *) b;
    if (mAnimationFile == 0) {
        return 0;
    }
    r = (Unk02018e74A *) func_0205a70c(mAnimationFile, d);
    if (r == 0) {
        return 0;
    }
    n = NNS_G3dAnmObjCalcSizeRequired(r, mUnk_58);
    for (i = 0; i < 2; i++) {
        mAnimationEntries[i].mUnk_00 = (NNSG3dAnmObj *) func_0204c0c4(n);
        if (mAnimationEntries[i].mUnk_00 == 0) {
            return 0;
        }
        NNS_G3dAnmObjInit(mAnimationEntries[i].mUnk_00, r, mUnk_58, 0);
    }
    mAnimationIndex = d;
    mFrameIndexCounter.ResetFrameCounter(r->mUnk_04, 0, 0x1000, 0);
    AddAnimationObjectEntry(&mAnimationEntries[mCurrentEntryIndex]);
    return 1;
}

void UnkStruct_02018fb8::AddAnimationObjectEntry(Unk02018fb8B *a) {
    NNS_G3dRenderObjAddAnmObj(&mRenderObject, a->mUnk_00);
    a->mUnk_04 = 1;
}

void UnkStruct_02018fb8::RemoveAnimationObjectEntry(Unk02018fb8B *a) {
    if (a->mUnk_04 == 0) {
        return;
    }
    NNS_G3dRenderObjRemoveAnmObj(&mRenderObject, a->mUnk_00);
    a->mUnk_04 = 0;
}

void UnkStruct_02018fb8::DrawWithScale(Vec3 *a) {
    NNSG3dAnmObj *p = mAnimationEntries[mCurrentEntryIndex].mUnk_00;
    NNSG3dAnmObj *q = mAnimationEntries[mUnk_c1].mUnk_00;
    p->mFrame = mFrameIndexCounter.mUnk_04;
    p->mRatio = mUnk_b8;
    q->mRatio = 0x1000 - mUnk_b8;
    UnkStruct_02019948::DrawWithScale(a);
}

void UnkStruct_02018fb8::DrawWithMatrixAndScale(MtxFx43 *a, Vec3 *b) {
    NNSG3dAnmObj *p = mAnimationEntries[mCurrentEntryIndex].mUnk_00;
    NNSG3dAnmObj *q = mAnimationEntries[mUnk_c1].mUnk_00;
    p->mFrame = mFrameIndexCounter.mUnk_04;
    p->mRatio = mUnk_b8;
    q->mRatio = 0x1000 - mUnk_b8;
    UnkStruct_02019948::DrawWithMatrixAndScale(a, b);
}

void UnkStruct_02018fb8::DrawWithoutTransformSetup() {
    NNSG3dAnmObj *p = mAnimationEntries[mCurrentEntryIndex].mUnk_00;
    NNSG3dAnmObj *q = mAnimationEntries[mUnk_c1].mUnk_00;
    p->mFrame = mFrameIndexCounter.mUnk_04;
    p->mRatio = mUnk_b8;
    q->mRatio = 0x1000 - mUnk_b8;
    UnkStruct_02019948::DrawWithoutTransformSetup();
}

void UnkStruct_02018fb8::AdvanceAnimationBlend() {
    mFrameIndexCounter.func_0201feb8();
    if (mUnk_b8 >= 0x1000) {
        return;
    }
    mUnk_b8 += mUnk_bc;
    if (mUnk_b8 < 0x1000) {
        return;
    }
    mUnk_b8 = 0x1000;
    RemoveAnimationObjectEntry(&mAnimationEntries[mUnk_c1]);
}

void UnkStruct_02018fb8::StartAnimationBlend(s32 a, s32 b, s32 c, s32 d, u16 e) {
    Unk02018e74A *r;
    if (mAnimationIndex == a) {
        mFrameIndexCounter.func_0201fe74(c);
        mFrameIndexCounter.mUnk_08 = d;
        return;
    }
    if (mUnk_b4 == a && mUnk_b8 != 0x1000) {
        mUnk_b8 = mAnimationEntries[mUnk_c1].mUnk_00->mRatio;
    } else {
        mUnk_b8 = 0;
    }
    mUnk_b4 = mAnimationIndex;
    mAnimationIndex = a;
    mUnk_c1 = mCurrentEntryIndex;
    mCurrentEntryIndex = (mCurrentEntryIndex + 1) & 1;
    RemoveAnimationObjectEntry(&mAnimationEntries[mCurrentEntryIndex]);
    r = (Unk02018e74A *) func_0205a70c(mAnimationFile, a);
    NNS_G3dAnmObjInit(mAnimationEntries[mCurrentEntryIndex].mUnk_00, r, mUnk_58, 0);
    mFrameIndexCounter.ResetFrameCounter(r->mUnk_04, c, d, e);
    AddAnimationObjectEntry(&mAnimationEntries[mCurrentEntryIndex]);
    if (b <= 0) {
        mUnk_b8 = 0x1000;
        RemoveAnimationObjectEntry(&mAnimationEntries[mUnk_c1]);
        return;
    }
    mUnk_bc = FX_Div(0x1000, (b + 1) << 12);
    mAnimationEntries[mCurrentEntryIndex].mUnk_00->mRatio = mUnk_b8;
    mAnimationEntries[mUnk_c1].mUnk_00->mRatio = 0x1000 - mUnk_b8;
}

UnkStruct_02018f28::UnkStruct_02018f28() {
    mUnk_04 = 0;
    mUnk_08 = 0;
    mUnk_0c = 0;
    mUnk_10 = 0;
    mUnk_14 = 0;
}

UnkStruct_02018f28::~UnkStruct_02018f28() {}

BOOL UnkStruct_02018c3c::InitAnimationObject(NNSG3dRenderObj *a, void *b, s32 c, NNSG3dResTex *d) {
    Unk02018e74A *p;

    mUnk_10 = (NNSG3dResFileHeader *) b;
    if (mUnk_10 == 0) {
        return 0;
    }
    p = (Unk02018e74A *) func_0205a70c(mUnk_10, c);
    if (p == 0) {
        return 0;
    }
    mUnk_04 = a;
    mUnk_08 = a->mResMdl;
    mUnk_0c = d;
    mUnk_14 = (u32 *) func_0204c0c4(NNS_G3dAnmObjCalcSizeRequired(p, mUnk_08));
    if (mUnk_14 == 0) {
        return 0;
    }
    mUnk_18 = c;
    NNS_G3dAnmObjInit((NNSG3dAnmObj *) mUnk_14, p, mUnk_08, mUnk_0c);
    mUnk_1c = p->mUnk_04;
    NNS_G3dRenderObjAddAnmObj(mUnk_04, (NNSG3dAnmObj *) mUnk_14);
    return 1;
}

void UnkStruct_02018c3c::func_02018e28(s32 a, s32 b) {
    if (a != mUnk_18) {
        RemoveAnimationObject();
        if (func_02018dd8(a)) {
            AddAnimationObject();
        }
    }
    *mUnk_14 = b << 12;
}

BOOL UnkStruct_02018c3c::func_02018dd8(s32 a) {
    Unk02018e74A *p;

    mUnk_18 = a;
    p = (Unk02018e74A *) func_0205a70c(mUnk_10, a);
    if (p == 0) {
        return 0;
    }
    NNS_G3dAnmObjInit((NNSG3dAnmObj *) mUnk_14, p, mUnk_08, mUnk_0c);
    mUnk_1c = p->mUnk_04;
    return 1;
}

void UnkStruct_02018c3c::AddAnimationObject() {
    NNS_G3dRenderObjAddAnmObj(mUnk_04, (NNSG3dAnmObj *) mUnk_14);
}

void UnkStruct_02018c3c::RemoveAnimationObject() {
    NNS_G3dRenderObjRemoveAnmObj(mUnk_04, (NNSG3dAnmObj *) mUnk_14);
}

UnkStruct_02018c3c::UnkStruct_02018c3c() {}

UnkStruct_02018c3c::~UnkStruct_02018c3c() {}

BOOL UnkStruct_02018c3c::func_02018cf4(NNSG3dRenderObj *a, void *b, s32 c, NNSG3dResTex *d) {
    if (!InitAnimationObject(a, b, c, d)) {
        return 0;
    }
    mUnk_20.ResetFrameCounter(mUnk_1c, 0, 0x1000, 0);
    return 1;
}

void UnkStruct_02018c3c::StartAnimation(s32 a, u32 b, s32 c, u16 d) {
    if (a == mUnk_18) {
        mUnk_20.func_0201fe74(b);
        mUnk_20.mUnk_08 = c;
        return;
    }
    RemoveAnimationObject();
    if (func_02018dd8(a)) {
        AddAnimationObject();
    }
    mUnk_20.ResetFrameCounter(mUnk_1c, b, c, d);
}

void UnkStruct_02018c3c::AdvanceAnimationFrame() {
    mUnk_20.func_0201feb8();
    *mUnk_14 = mUnk_20.mUnk_04;
}

void UnkStruct_02018c3c::func_02018c3c(s32 a) {
    mUnk_20.mUnk_04 = a << 12;
    *mUnk_14 = mUnk_20.mUnk_04;
}

UnkStruct_02018b68::UnkStruct_02018b68() {}

UnkStruct_02018b68::~UnkStruct_02018b68() {}

BOOL UnkStruct_02018b68::LocateTexture(NNSG3dResFileHeader *a) {
    if (a == 0) {
        return 0;
    }
    mUnk_04 = NNS_G3dGetTex(a);
    return mUnk_04 != 0;
}

BOOL UnkStruct_02018b68::TryReadImageParam(u32 *a, u32 b) {
    return TryReadTextureImageParam(mUnk_04, b, a) != 0;
}

BOOL UnkStruct_02018b68::TryReadPaletteBase(u32 *a, u32 b) {
    return TryReadTexturePaletteBase(mUnk_04, b, a) != 0;
}

const u32 data_02026ae4[5] = {2, 1, 4, 6, 3};

void func_02018b40(void) {
    TryLoadArchiveSlotNegativeAlignment(data_02026ae4[func_ov052_02153a80()], 0);
}

void func_02018b1c(void) {
    UnloadArchiveSlot(data_02026ae4[func_ov052_02153a80()]);
}
