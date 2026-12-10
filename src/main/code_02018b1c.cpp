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
    if (a == NULL) {
        return NULL;
    }
    s = NNS_G3dGetMdlSet(a);
    e = PTR_AT(NNSG3dResDictEntryHeader, &s->mDict, s->mDict.mOfsEntry);
    m = PTR_AT(NNSG3dResMdl, s, PTR_AT(NNSG3dResDictEntryHeader, e, e->mSizeUnit * b)->mUnk_04);
    *c = NNS_G3dGetTex(a);
    return m;
}

void NopReleaseG3d(void) {}

void InitG3d(void) {
    NNS_G3dInit();
}

BOOL TryReadTextureImageParam(NNSG3dResTex *a, u32 b, u32 *c) {
    NNSG3dResDictEntryHeader *e = PTR_AT(NNSG3dResDictEntryHeader, &a->mDict, a->mDict.mOfsEntry);
    u32 *p = (u32 *) (e->mData + e->mSizeUnit * b);
    u32 v;
    if (p != NULL) {
        v = *p;
        *c = v +
             (((v & 0x1c000000) != 0x14000000) ? (a->mTexInfo.mVramKey & 0xffff) : (a->mTex4x4Info.mVramKey & 0xffff));
        return TRUE;
    }
    return FALSE;
}

BOOL TryReadTexturePaletteBase(NNSG3dResTex *a, u32 b, u32 *c) {
    NNSG3dResDict *d = PTR_AT(NNSG3dResDict, a, a->mPlttInfo.mOfsDict);
    NNSG3dResDictEntryHeader *e = PTR_AT(NNSG3dResDictEntryHeader, d, d->mOfsEntry);
    u16 *p = (u16 *) (e->mData + e->mSizeUnit * b);
    u32 x;
    u32 k;
    if (p != NULL) {
        x = p[0];
        k = a->mPlttInfo.mVramKey & 0xffff;
        if ((p[1] & 1) == 0) {
            k >>= 1;
            x = (x << 15) >> 16;
        }
        *c = x + k;
        return TRUE;
    }
    return FALSE;
}

ModelRender::ModelRender() {
    mModelResource = NULL;
    mTextureResource = NULL;
}

ModelRender::~ModelRender() {}

BOOL ModelRender::InitModelRenderObject(NNSG3dResFileHeader *a, u32 b, s32 polygonId) {
    mModelResource = FindModelAndTexture(a, b, &mTextureResource);
    if (mModelResource == NULL) {
        return FALSE;
    }
    NNS_G3dRenderObjInit(&mRenderObject, mModelResource);
    mRenderObject.mPtrUser = NULL;
    NNS_G3dMdlSetMdlPolygonIDAll(mModelResource, polygonId);
    CombineOrClearAllMaterialFlags(mModelResource, 0, 0x80);
    CombineOrClearAllMaterialFlags(mModelResource, 0, 0x400);
    return TRUE;
}

void ModelRender::func_v2() {}

void ModelRender::DrawRenderObject() {
    NNS_G3dDraw(&mRenderObject);
}

void ModelRender::FlushGlobalState() {
    ((void (*)(ModelRender *)) NNS_G3dGlbFlushP)(this);
}

void ModelRender::DrawWithScale(Vec3 *a) {
    MI_Copy36B(&mDrawMatrix, &data_027e0184);
    NNS_G3dGlb.mFlag &= ~0xa4;
    NNS_G3dGlbSetBaseTrans(&mDrawMatrix.mRows[3]);
    if (a != NULL) {
        NNS_G3dGlbSetBaseScale(a);
    }
    FlushGlobalState();
    DrawRenderObject();
}

void ModelRender::DrawWithMatrixAndScale(MtxFx43 *matrix, Vec3 *scale) {
    MI_Copy36B(matrix, &data_027e0184);
    NNS_G3dGlb.mFlag &= ~0xa4;
    NNS_G3dGlbSetBaseTrans(&matrix->mRows[3]);
    if (scale != NULL) {
        NNS_G3dGlbSetBaseScale(scale);
    }
    FlushGlobalState();
    DrawRenderObject();
}

void ModelRender::DrawWithoutTransformSetup() {
    DrawRenderObject();
}

void ModelRender::SetRenderObjectCallback(NNSG3dSbcCallBackFunc callbackFn, u8 *b, u8 c, u32 d) {
    NNS_G3dRenderObjSetCallBack(&mRenderObject, callbackFn, b, c, d);
}

NNSG3dResMatData *ModelRender::GetMatData(u32 matIndex) {
    NNSG3dResMat *m = PTR_AT(NNSG3dResMat, mModelResource, mModelResource->mOfsMat);
    NNSG3dResDictEntryHeader *e = PTR_AT(NNSG3dResDictEntryHeader, &m->mDict, m->mDict.mOfsEntry);
    return PTR_AT(NNSG3dResMatData, m, PTR_AT(NNSG3dResDictEntryHeader, e, e->mSizeUnit * matIndex)->mUnk_04);
}

NNSG3dResMat *ModelRender::GetMatBlock() {
    return PTR_AT(NNSG3dResMat, mModelResource, mModelResource->mOfsMat);
}

s32 ModelRender::GetMatIndexByName(u8 *a) {
    return NNS_G3dGetResDictIdxByName(&GetMatBlock()->mDict, (struct Unk0205a390K *) a);
}

NNSG3dResDict *ModelRender::GetNodeDict() {
    return &mModelResource->mNodeInfo;
}

s32 ModelRender::GetNodeIndexByName(u8 *a) {
    return NNS_G3dGetResDictIdxByName(GetNodeDict(), (struct Unk0205a390K *) a);
}

BOOL TryGetNodeMatrixFromDict(NNSG3dResDict *a, s32 b, MtxFx43 *c) {
    NNSG3dResDictEntryHeader *e = PTR_AT(NNSG3dResDictEntryHeader, a, a->mOfsEntry);
    s32 v = (*(u16 *) PTR_AT(u8, a, PTR_AT(NNSG3dResDictEntryHeader, e, e->mSizeUnit * b)->mUnk_04) & 0xf800) >> 11;
    s32 w;
    if (v == 31) {
        return FALSE;
    }
    w = v;
    NNS_G3dGeBufferOP_N(0x14, &w, 1);
    NNS_G3dGetCurrentMtx(c, NULL);
    MTX_Concat43(c, NNS_G3dGlbGetInvV(), c);
    return TRUE;
}

BOOL ModelRender::TryGetNodeMatrix(s32 a, MtxFx43 *b) {
    return TryGetNodeMatrixFromDict(&mModelResource->mNodeInfo, a, b);
}

BOOL ModelRender::TryGetNodePosition(s32 a, Vector *nodePosition) {
    MtxFx43 m;
    if (TryGetNodeMatrixFromDict(&mModelResource->mNodeInfo, a, &m) == 0) {
        return FALSE;
    }
    s32 z = m.mRows[3].z;
    s32 y = m.mRows[3].y;
    s32 x = m.mRows[3].x;
    nodePosition->x = x;
    nodePosition->y = y;
    nodePosition->z = z;
    return TRUE;
}

BOOL ModelRender::TryRestoreNodeMatrix(s32 a) {
    NNSG3dResDict *nodeInfo = &mModelResource->mNodeInfo;
    NNSG3dResDictEntryHeader *e = PTR_AT(NNSG3dResDictEntryHeader, nodeInfo, nodeInfo->mOfsEntry);
    s32 v =
        (*(u16 *) PTR_AT(u8, nodeInfo, PTR_AT(NNSG3dResDictEntryHeader, e, e->mSizeUnit * a)->mUnk_04) & 0xf800) >> 11;
    s32 w;
    if (v == 31) {
        return FALSE;
    }
    w = v;
    NNS_G3dGeBufferOP_N(0x14, &w, 1);
    return TRUE;
}

ModelRenderAnimation::ModelRenderAnimation() {
    mAnimationObject = NULL;
    mAnimationIndex = 0;
    mFrameIndexCounter.mFramePosition = 0;
    mFrameIndexCounter.mSpeedPerCall = 0x1000;
}

ModelRenderAnimation::~ModelRenderAnimation() {}

BOOL ModelRenderAnimation::TryInitModelAndAnm(NNSG3dResFileHeader *modelFile, NNSG3dResFileHeader *animationFile,
                                              u32 modelIndex, s32 animationIndex, s32 polygonId) {
    AnimationResource *animationResource;
    if (InitModelRenderObject(modelFile, modelIndex, polygonId) == 0) {
        return FALSE;
    }
    mAnimationFile = animationFile;
    if (mAnimationFile == NULL) {
        return FALSE;
    }
    animationResource = (AnimationResource *) GetFileEntryByIndex(mAnimationFile, animationIndex);
    if (animationResource == NULL) {
        return FALSE;
    }
    mAnimationObject = (NNSG3dAnmObj *) func_0204c0c4(NNS_G3dAnmObjCalcSizeRequired(animationResource, mModelResource));
    if (mAnimationObject == NULL) {
        return FALSE;
    }
    mAnimationIndex = animationIndex;
    NNS_G3dAnmObjInit(mAnimationObject, animationResource, mModelResource, NULL);
    mFrameIndexCounter.ResetFrameCounter(animationResource->mUnk_04, 0, 0x1000, 0);
    NNS_G3dRenderObjAddAnmObj(&mRenderObject, mAnimationObject);
    return TRUE;
}

void ModelRenderAnimation::DrawWithScale(Vec3 *a) {
    mAnimationObject->mFrame = mFrameIndexCounter.mFramePosition;
    ModelRender::DrawWithScale(a);
}

void ModelRenderAnimation::DrawWithMatrixAndScale(MtxFx43 *matrix, Vec3 *scale) {
    mAnimationObject->mFrame = mFrameIndexCounter.mFramePosition;
    ModelRender::DrawWithMatrixAndScale(matrix, scale);
}

void ModelRenderAnimation::DrawWithoutTransformSetup() {
    mAnimationObject->mFrame = mFrameIndexCounter.mFramePosition;
    ModelRender::DrawWithoutTransformSetup();
}

void ModelRenderAnimation::StartAnimation(s32 animationIndex, s32 b, s32 c, u16 d) {
    AnimationResource *animationResource;
    if (mAnimationIndex == animationIndex) {
        mFrameIndexCounter.ReplaceClampBits(b);
        mFrameIndexCounter.mSpeedPerCall = c;
        return;
    }
    NNS_G3dRenderObjRemoveAnmObj(&mRenderObject, mAnimationObject);
    mAnimationIndex = animationIndex;
    animationResource = (AnimationResource *) GetFileEntryByIndex(mAnimationFile, animationIndex);
    NNS_G3dAnmObjInit(mAnimationObject, animationResource, mModelResource, NULL);
    mFrameIndexCounter.ResetFrameCounter(animationResource->mUnk_04, b, c, d);
    NNS_G3dRenderObjAddAnmObj(&mRenderObject, mAnimationObject);
}

ModelRenderAnimationBlend::ModelRenderAnimationBlend() {
    s32 i;
    for (i = 0; i < 2; i++) {
        mAnimationEntries[i].mAnimationObject = NULL;
        mAnimationEntries[i].mAdded = 0;
    }
    mAnimationIndex = 0;
    mPreviousAnimationIndex = 0;
    mCurrentEntryIndex = 0;
    mPreviousEntryIndex = 0;
    mFrameIndexCounter.mFramePosition = 0;
    mFrameIndexCounter.mSpeedPerCall = 0x1000;
    mBlendRatio = 0x1000;
}

ModelRenderAnimationBlend::~ModelRenderAnimationBlend() {}

BOOL ModelRenderAnimationBlend::TryInitModelAndAnmEntries(NNSG3dResFileHeader *modelFile,
                                                          NNSG3dResFileHeader *animationFile, u32 modelIndex,
                                                          s32 animationIndex, s32 polygonId) {
    s32 i;
    AnimationResource *animationResource;
    u32 n;
    if (InitModelRenderObject(modelFile, modelIndex, polygonId) == 0) {
        return FALSE;
    }
    mAnimationFile = animationFile;
    if (mAnimationFile == NULL) {
        return FALSE;
    }
    animationResource = (AnimationResource *) GetFileEntryByIndex(mAnimationFile, animationIndex);
    if (animationResource == NULL) {
        return FALSE;
    }
    n = NNS_G3dAnmObjCalcSizeRequired(animationResource, mModelResource);
    for (i = 0; i < 2; i++) {
        mAnimationEntries[i].mAnimationObject = (NNSG3dAnmObj *) func_0204c0c4(n);
        if (mAnimationEntries[i].mAnimationObject == NULL) {
            return FALSE;
        }
        NNS_G3dAnmObjInit(mAnimationEntries[i].mAnimationObject, animationResource, mModelResource, NULL);
    }
    mAnimationIndex = animationIndex;
    mFrameIndexCounter.ResetFrameCounter(animationResource->mUnk_04, 0, 0x1000, 0);
    AddAnimationObjectEntry(&mAnimationEntries[mCurrentEntryIndex]);
    return TRUE;
}

void ModelRenderAnimationBlend::AddAnimationObjectEntry(Unk02018fb8B *a) {
    NNS_G3dRenderObjAddAnmObj(&mRenderObject, a->mAnimationObject);
    a->mAdded = 1;
}

void ModelRenderAnimationBlend::RemoveAnimationObjectEntry(Unk02018fb8B *a) {
    if (a->mAdded == 0) {
        return;
    }
    NNS_G3dRenderObjRemoveAnmObj(&mRenderObject, a->mAnimationObject);
    a->mAdded = 0;
}

void ModelRenderAnimationBlend::DrawWithScale(Vec3 *a) {
    NNSG3dAnmObj *p = mAnimationEntries[mCurrentEntryIndex].mAnimationObject;
    NNSG3dAnmObj *q = mAnimationEntries[mPreviousEntryIndex].mAnimationObject;
    p->mFrame = mFrameIndexCounter.mFramePosition;
    p->mRatio = mBlendRatio;
    q->mRatio = 0x1000 - mBlendRatio;
    ModelRender::DrawWithScale(a);
}

void ModelRenderAnimationBlend::DrawWithMatrixAndScale(MtxFx43 *matrix, Vec3 *scale) {
    NNSG3dAnmObj *currentAnimationObject = mAnimationEntries[mCurrentEntryIndex].mAnimationObject;
    NNSG3dAnmObj *previousAnimationObject = mAnimationEntries[mPreviousEntryIndex].mAnimationObject;
    currentAnimationObject->mFrame = mFrameIndexCounter.mFramePosition;
    currentAnimationObject->mRatio = mBlendRatio;
    previousAnimationObject->mRatio = 0x1000 - mBlendRatio;
    ModelRender::DrawWithMatrixAndScale(matrix, scale);
}

void ModelRenderAnimationBlend::DrawWithoutTransformSetup() {
    NNSG3dAnmObj *p = mAnimationEntries[mCurrentEntryIndex].mAnimationObject;
    NNSG3dAnmObj *q = mAnimationEntries[mPreviousEntryIndex].mAnimationObject;
    p->mFrame = mFrameIndexCounter.mFramePosition;
    p->mRatio = mBlendRatio;
    q->mRatio = 0x1000 - mBlendRatio;
    ModelRender::DrawWithoutTransformSetup();
}

void ModelRenderAnimationBlend::AdvanceAnimationBlend() {
    mFrameIndexCounter.AdvanceFrame();
    if (mBlendRatio >= 0x1000) {
        return;
    }
    mBlendRatio += mBlendRatioPerCall;
    if (mBlendRatio < 0x1000) {
        return;
    }
    mBlendRatio = 0x1000;
    RemoveAnimationObjectEntry(&mAnimationEntries[mPreviousEntryIndex]);
}

void ModelRenderAnimationBlend::StartAnimationBlend(s32 animationIndex, s32 b, s32 c, s32 d, u16 e) {
    AnimationResource *animationResource;
    if (mAnimationIndex == animationIndex) {
        mFrameIndexCounter.ReplaceClampBits(c);
        mFrameIndexCounter.mSpeedPerCall = d;
        return;
    }
    if (mPreviousAnimationIndex == animationIndex && mBlendRatio != 0x1000) {
        mBlendRatio = mAnimationEntries[mPreviousEntryIndex].mAnimationObject->mRatio;
    } else {
        mBlendRatio = 0;
    }
    mPreviousAnimationIndex = mAnimationIndex;
    mAnimationIndex = animationIndex;
    mPreviousEntryIndex = mCurrentEntryIndex;
    mCurrentEntryIndex = (mCurrentEntryIndex + 1) & 1;
    RemoveAnimationObjectEntry(&mAnimationEntries[mCurrentEntryIndex]);
    animationResource = (AnimationResource *) GetFileEntryByIndex(mAnimationFile, animationIndex);
    NNS_G3dAnmObjInit(mAnimationEntries[mCurrentEntryIndex].mAnimationObject, animationResource, mModelResource, NULL);
    mFrameIndexCounter.ResetFrameCounter(animationResource->mUnk_04, c, d, e);
    AddAnimationObjectEntry(&mAnimationEntries[mCurrentEntryIndex]);
    if (b <= 0) {
        mBlendRatio = 0x1000;
        RemoveAnimationObjectEntry(&mAnimationEntries[mPreviousEntryIndex]);
        return;
    }
    mBlendRatioPerCall = FX_Div(0x1000, (b + 1) << 12);
    mAnimationEntries[mCurrentEntryIndex].mAnimationObject->mRatio = mBlendRatio;
    mAnimationEntries[mPreviousEntryIndex].mAnimationObject->mRatio = 0x1000 - mBlendRatio;
}

AnimationHolderBase::AnimationHolderBase() {
    mRenderObject = NULL;
    mModelResource = NULL;
    mTextureResource = NULL;
    mAnimationFile = NULL;
    mAnimationObject = NULL;
}

AnimationHolderBase::~AnimationHolderBase() {}

BOOL AnimationHolder::InitAnimationObject(NNSG3dRenderObj *renderObject, void *animationFileData, s32 animationIndex,
                                          NNSG3dResTex *textureResource) {
    AnimationResource *animationResource;

    mAnimationFile = (NNSG3dResFileHeader *) animationFileData;
    if (mAnimationFile == NULL) {
        return FALSE;
    }
    animationResource = (AnimationResource *) GetFileEntryByIndex(mAnimationFile, animationIndex);
    if (animationResource == NULL) {
        return FALSE;
    }
    mRenderObject = renderObject;
    mModelResource = renderObject->mResMdl;
    mTextureResource = textureResource;
    mAnimationObject = (u32 *) func_0204c0c4(NNS_G3dAnmObjCalcSizeRequired(animationResource, mModelResource));
    if (mAnimationObject == NULL) {
        return FALSE;
    }
    mAnimationIndex = animationIndex;
    NNS_G3dAnmObjInit((NNSG3dAnmObj *) mAnimationObject, animationResource, mModelResource, mTextureResource);
    mFrameCount = animationResource->mUnk_04;
    NNS_G3dRenderObjAddAnmObj(mRenderObject, (NNSG3dAnmObj *) mAnimationObject);
    return TRUE;
}

void AnimationHolder::SetupAnimationAndFrame(s32 animationIndex, s32 frame) {
    if (animationIndex != mAnimationIndex) {
        RemoveAnimationObject();
        if (TryInitAnimationByIndex(animationIndex)) {
            AddAnimationObject();
        }
    }
    *mAnimationObject = frame << 12;
}

BOOL AnimationHolder::TryInitAnimationByIndex(s32 animationIndex) {
    AnimationResource *animationResource;

    mAnimationIndex = animationIndex;
    animationResource = (AnimationResource *) GetFileEntryByIndex(mAnimationFile, animationIndex);
    if (animationResource == NULL) {
        return FALSE;
    }
    NNS_G3dAnmObjInit((NNSG3dAnmObj *) mAnimationObject, animationResource, mModelResource, mTextureResource);
    mFrameCount = animationResource->mUnk_04;
    return TRUE;
}

void AnimationHolder::AddAnimationObject() {
    NNS_G3dRenderObjAddAnmObj(mRenderObject, (NNSG3dAnmObj *) mAnimationObject);
}

void AnimationHolder::RemoveAnimationObject() {
    NNS_G3dRenderObjRemoveAnmObj(mRenderObject, (NNSG3dAnmObj *) mAnimationObject);
}

AnimationHolder::AnimationHolder() {}

AnimationHolder::~AnimationHolder() {}

BOOL AnimationHolder::InitAnimationObjectAndCounter(NNSG3dRenderObj *renderObject, void *animationFile,
                                                    s32 animationIndex, NNSG3dResTex *textureResource) {
    if (!InitAnimationObject(renderObject, animationFile, animationIndex, textureResource)) {
        return FALSE;
    }
    mFrameCounter.ResetFrameCounter(mFrameCount, 0, 0x1000, 0);
    return TRUE;
}

void AnimationHolder::StartAnimation(s32 a, u32 b, s32 c, u16 d) {
    if (a == mAnimationIndex) {
        mFrameCounter.ReplaceClampBits(b);
        mFrameCounter.mSpeedPerCall = c;
        return;
    }
    RemoveAnimationObject();
    if (TryInitAnimationByIndex(a)) {
        AddAnimationObject();
    }
    mFrameCounter.ResetFrameCounter(mFrameCount, b, c, d);
}

void AnimationHolder::AdvanceAnimationFrame() {
    mFrameCounter.AdvanceFrame();
    *mAnimationObject = mFrameCounter.mFramePosition;
}

void AnimationHolder::SetFrameIndex(s32 frame) {
    mFrameCounter.mFramePosition = frame << 12;
    *mAnimationObject = mFrameCounter.mFramePosition;
}

TextureHolder::TextureHolder() {}

TextureHolder::~TextureHolder() {}

BOOL TextureHolder::LocateTexture(NNSG3dResFileHeader *textureFileData) {
    if (textureFileData == NULL) {
        return FALSE;
    }
    mUnk_04 = NNS_G3dGetTex(textureFileData);
    return mUnk_04 != NULL;
}

BOOL TextureHolder::TryReadImageParam(u32 *a, u32 b) {
    return TryReadTextureImageParam(mUnk_04, b, a) != 0;
}

BOOL TextureHolder::TryReadPaletteBase(u32 *a, u32 b) {
    return TryReadTexturePaletteBase(mUnk_04, b, a) != 0;
}

const u32 gArchiveSlotByEntryArchiveIndex[5] = {2, 1, 4, 6, 3};

void LoadEntryArchiveSlot(void) {
    TryLoadArchiveSlotNegativeAlignment(gArchiveSlotByEntryArchiveIndex[GetEntryArchiveIndex()], NULL);
}

void UnloadEntryArchiveSlot(void) {
    UnloadArchiveSlot(gArchiveSlotByEntryArchiveIndex[GetEntryArchiveIndex()]);
}
