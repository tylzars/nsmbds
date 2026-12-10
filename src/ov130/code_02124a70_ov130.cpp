#include "ov130/code_021226e0_ov130.h"
#include "main/code_02008a6c.h"
#include "main/code_0200da60.h"
#include "main/code_020017bc.h"
#include "main/code_020018ec.h"
#include "main/code_02010094.h"
#include "main/code_02012638.h"
#include "main/code_020132a0.h"
#include "main/code_0201f2e0.h"
#include "main/code_020236bc.h"
#include "main/code_02023f80.h"
#include "main/code_02024f1c.h"
#include "code_0204430c.h"
#include "autoload_2/code_02043380.h"
#include "code_0205d1b0.h"
#include "code_0205f7fc.h"
#include "code_0206054c.h"
#include "code_02067e84.h"
#include "ov130/code_02123944_ov130.h"
#include "ov130/code_02123c78_ov130.h"
#include "main/code_0202509c.h"
#include "main/code_02021108.h"
#include "main/code_02005eb0.h"
#include "main/code_020204d0.h"
#include "main/code_02009560.h"
#include "main/unk_types.h"
#include "autoload_2/code_02043fe0.h"
#include "code_01ff8f20.h"
#include "code_01ffc968.h"
#include "code_02059220.h"
#include "code_0205a050.h"
#include "code_0205a70c.h"
#include "code_02057ba8.h"
#include "code_02057ec0.h"
#include "code_0204baf0.h"
#include "ov130/code_021251b0_ov130.h"
#include "main/code_02018fb8.h"
#include "code_01ff8be0.h"
#include "code_02066e98.h"
#include "code_02057b8c.h"
#include "code_020580c4.h"
#include "main/code_0200bed4.h"
#include "ov000/code_020b16a0.h"
#include "ov000/code_020986e0.h"
#include "main/code_0200a234.h"
#include "code_0207d1b8.h"
#include "autoload_3/data_0208b6e8.h"
#include "ov130/unk_types.h"
#include "code_0205a340.h"

inline UnkStruct_0203d2d0::~UnkStruct_0203d2d0() {}

const s32 gEntryCellRecordsByteSize = 360;
const Vec3 data_ov130_02137c00 = {0x1000, 0x1000, 0x1000};
const Vec3 data_ov130_02137bf4 = {0x1000, 0x1000, 0x1000};
static const s32 data_ov130_unused = 1;

void FrameSequence::SetupFromTable(FrameSequenceTable *table, s32 listIndex, u8 cycleCount, u8 isRunning,
                                   u8 isSequenceShown) {
    mRows = table->mRows;
    mRowCount = table->mRowCount;
    TryStartFirstImage();
    mPaletteOverride = -1;
    mPriorityOverride = -1;
    mScale.mX = 0x1000;
    mScale.mY = 0x1000;
    mAngle = 0;
    mCyclesRemaining = cycleCount;
    mIsRunning = isRunning;
    mIsShown = isSequenceShown;
    mIsEntryTransformKept = 1;
    mListIndex = listIndex;
    mScreenGap = 0;
}

void FrameSequence::AdvanceImage() {
    if (mIsRunning == 0) {
        return;
    }
    mImageShownFrames += gIrqsPerFrame;
    if (mImageShownFrames < mImageFrameCount) {
        return;
    }
    mImageShownFrames = 0;
    if (TryStartImage(mImageIndex + 1) != 0) {
        return;
    }
    if (mCyclesRemaining == 0) {
        TryStartFirstImage();
        return;
    }
    if (mCyclesRemaining <= 1) {
        mIsRunning = 0;
        return;
    }
    mCyclesRemaining = mCyclesRemaining - 1;
    TryStartFirstImage();
}

void FrameSequence::DrawImage(s32 column, s32 row) {
    if (mIsShown == 0) {
        return;
    }
    if (mOamEntries == 0) {
        return;
    }
    if (mScale.mX == 0x1000 && mScale.mY == 0x1000 && mAngle == 0) {
        if (mListIndex == 2) {
            AddOamEntriesWithScaleAndAngle(0, mOamEntries, column, row + (mScreenGap + 0xc0), mPaletteOverride,
                                           mPriorityOverride, 0x1000, 0x1000, 0, -1);
            AddOamEntriesToSecondListEx(mOamEntries, column, row, mPaletteOverride, mPriorityOverride);
        } else if (mListIndex == 1) {
            AddOamEntriesToSecondListEx(mOamEntries, column, row, mPaletteOverride, mPriorityOverride);
        } else {
            AddOamEntriesWithScaleAndAngle(0, mOamEntries, column, row, mPaletteOverride, mPriorityOverride, 0x1000,
                                           0x1000, 0, -1);
        }
        return;
    }
    if (mIsEntryTransformKept == 0) {
        *mOamEntries = (*mOamEntries & 0xc1fffcff) | 0x100;
    }
    if (mListIndex == 2) {
        AddOamEntriesWithScaleAndAngle(0, mOamEntries, column, row + (mScreenGap + 0xc0), mPaletteOverride,
                                       mPriorityOverride, mScale.mX, mScale.mY, mAngle, -1);
        AddOamEntriesWithScaleAndAngle(1, mOamEntries, column, row, mPaletteOverride, mPriorityOverride, mScale.mX,
                                       mScale.mY, mAngle, -1);
    } else {
        AddOamEntriesWithScaleAndAngle(mListIndex, mOamEntries, column, row, mPaletteOverride, mPriorityOverride,
                                       mScale.mX, mScale.mY, mAngle, -1);
    }
}

BOOL FrameSequence::TryStartImage(s32 imageIndex) {
    if (imageIndex >= mRowCount) {
        return 0;
    }
    mImageIndex = imageIndex;
    mOamEntries = (u32 *) mRows[imageIndex].mOamEntries;
    mImageFrameCount = mRows[imageIndex].mFrameCount;
    mImageShownFrames = 0;
    return 1;
}

BOOL FrameSequence::TryStartFirstImage() {
    return TryStartImage(0);
}

UnkStruct_02125700::UnkStruct_02125700() {}

UnkStruct_02125700::~UnkStruct_02125700() {}

NNSG3dResMdl *FindModelAndTextureUnguarded(NNSG3dResFileHeader *a, s32 b, NNSG3dResTex **c) {
    NNSG3dResMdlSet *s = NNS_G3dGetMdlSet(a);
    NNSG3dResDictEntryHeader *e = PTR_AT(NNSG3dResDictEntryHeader, &s->mDict, s->mDict.mOfsEntry);
    NNSG3dResMdl *m = PTR_AT(NNSG3dResMdl, s, *(u32 *) (e->mData + e->mSizeUnit * b));
    *c = NNS_G3dGetTex(a);
    return m;
}

ModelRenderDefaultScale::ModelRenderDefaultScale() {
    mModelResource = NULL;
    mTexture = NULL;
}

ModelRenderDefaultScale::~ModelRenderDefaultScale() {}

BOOL ModelRenderDefaultScale::InitRenderObject(NNSG3dResFileHeader *modelFile, u32 modelIndex, s32 c) {
    mModelResource = FindModelAndTextureUnguarded(modelFile, modelIndex, &mTexture);
    if (mModelResource == NULL) {
        return FALSE;
    }
    NNS_G3dRenderObjInit(&mRenderObject, mModelResource);
    NNS_G3dMdlSetMdlPolygonIDAll(mModelResource, c);
    return TRUE;
}

void ModelRenderDefaultScale::NopBeforeMatrixRefresh() {}

void ModelRenderDefaultScale::DrawRenderObject() {
    NNS_G3dDraw(&mRenderObject);
}

void ModelRenderDefaultScale::FlushGlobalState() {
    NNS_G3dGlbFlushP();
}

void ModelRenderDefaultScale::DrawWithScale(const Vec3 *scale) {
    MI_Copy36B(&mDrawMatrix, &data_027e0184);
    NNS_G3dGlb.mFlag &= ~0xa4;
    NNS_G3dGlbSetBaseTrans(&mDrawMatrix.mRows[3]);
    if (scale != NULL) {
        NNS_G3dGlbSetBaseScale(scale);
    } else {
        NNS_G3dGlbSetBaseScale(&data_ov130_02137c00);
    }
    FlushGlobalState();
    DrawRenderObject();
}

void ModelRenderDefaultScale::DrawWithoutTransformSetup() {
    DrawRenderObject();
}

void ModelRenderDefaultScale::DrawWithScaleAddress(const Vec3 *a) {
    MI_Copy36B(&mDrawMatrix, &data_027e0184);
    NNS_G3dGlb.mFlag &= ~0xa4;
    NNS_G3dGlbSetBaseTrans(&mDrawMatrix.mRows[3]);
    if (a != NULL) {
        NNS_G3dGlbSetBaseScale(a);
    } else {
        NNS_G3dGlbSetBaseScale(&data_ov130_02137bf4);
    }
    FlushGlobalState();
    DrawRenderObject();
}

void ModelRenderDefaultScale::SetRenderObjectCallback(NNSG3dSbcCallBackFunc a, u8 *b, u8 c, u32 d) {
    NNS_G3dRenderObjSetCallBack(&mRenderObject, a, b, c, d);
}

void ModelRenderDefaultScale::SetInitFunc(NNSG3dSbcCallBackFunc a) {
    NNS_G3dRenderObjSetInitFunc(&mRenderObject, a);
}

NNSG3dResMatData *ModelRenderDefaultScale::GetMatData(s32 matIndex) {
    Unk020207f4A *t = PTR_AT(Unk020207f4A, mModelResource, mModelResource->mOfsMat);
    NNSG3dResDictEntryHeader *e = PTR_AT(NNSG3dResDictEntryHeader, &t->mUnk_04, t->mUnk_04.mOfsEntry);
    return PTR_AT(NNSG3dResMatData, t, *(u32 *) (e->mData + e->mSizeUnit * matIndex));
}

ModelRenderDefaultScaleAnimation::ModelRenderDefaultScaleAnimation() {
    mAnimationResource = NULL;
    mAnimationObject = NULL;
    mAnimationIndex = 0;
    mFrameIndexCounter.mFramePosition = 0;
    mFrameIndexCounter.mSpeedPerCall = 0x1000;
}

ModelRenderDefaultScaleAnimation::~ModelRenderDefaultScaleAnimation() {
    if (mAnimationObject != NULL) {
        func_0204c0ac(mAnimationObject);
        mAnimationObject = NULL;
    }
}

BOOL ModelRenderDefaultScaleAnimation::TryInitModelAndAnm(NNSG3dResFileHeader *modelFile,
                                                          NNSG3dResFileHeader *animationFile, u32 modelIndex,
                                                          s32 animationIndex, s32 e) {
    if (InitRenderObject(modelFile, modelIndex, e) == 0) {
        return FALSE;
    }
    mAnimationFile = animationFile;
    if (mAnimationFile == NULL) {
        return FALSE;
    }
    AnimationResource *animationResource = (AnimationResource *) GetFileEntryByIndex(mAnimationFile, animationIndex);
    if (animationResource == NULL) {
        return FALSE;
    }
    u32 v2 = NNS_G3dAnmObjCalcSizeRequired(animationResource, mModelResource);
    mAnimationResource = animationResource;
    mAnimationObject = (NNSG3dAnmObj *) func_0204c0c4(v2);
    if (mAnimationObject == NULL) {
        return FALSE;
    }
    mAnimationIndex = animationIndex;
    NNS_G3dAnmObjInit(mAnimationObject, mAnimationResource, mModelResource, 0);
    mFrameIndexCounter.ResetFrameCounter(mAnimationResource->mUnk_04, 0, 0x1000, 0);
    NNS_G3dRenderObjAddAnmObj(&mRenderObject, mAnimationObject);
    return TRUE;
}

void ModelRenderDefaultScaleAnimation::DrawWithScale(const Vec3 *scale) {
    mAnimationObject->mFrame = mFrameIndexCounter.mFramePosition;
    ModelRenderDefaultScale::DrawWithScale(scale);
}

void ModelRenderDefaultScaleAnimation::DrawWithoutTransformSetup() {
    mAnimationObject->mFrame = mFrameIndexCounter.mFramePosition;
    ModelRenderDefaultScale::DrawWithoutTransformSetup();
}

void ModelRenderDefaultScaleAnimation::DrawWithScaleAddress(const Vec3 *a) {
    mAnimationObject->mFrame = mFrameIndexCounter.mFramePosition;
    ModelRenderDefaultScale::DrawWithScaleAddress(a);
}

void ModelRenderDefaultScaleAnimation::StartAnm(NNSG3dResFileHeader *animationFile, s32 animationIndex, u32 c, s32 d,
                                                u16 e) {
    AnimationResource *animationResource = (AnimationResource *) GetFileEntryByIndex(animationFile, animationIndex);
    if (mAnimationResource == animationResource) {
        mFrameIndexCounter.ReplaceClampBits(c);
        mFrameIndexCounter.mSpeedPerCall = d;
        return;
    }
    mAnimationResource = animationResource;
    mAnimationFile = animationFile;
    mAnimationIndex = animationIndex;
    NNS_G3dRenderObjRemoveAnmObj(&mRenderObject, mAnimationObject);
    NNS_G3dAnmObjInit(mAnimationObject, animationResource, mModelResource, 0);
    mFrameIndexCounter.ResetFrameCounter(animationResource->mUnk_04, c, d, e);
    NNS_G3dRenderObjAddAnmObj(&mRenderObject, mAnimationObject);
}

ModelRenderDefaultScaleBlend::ModelRenderDefaultScaleBlend() {
    s32 i;
    for (i = 0; i < 2; i++) {
        mAnimationEntries[i].mAnimationObject = NULL;
        mAnimationEntries[i].mAdded = 0;
    }
    mPreviousAnimationResource = NULL;
    mAnimationIndex = 0;
    mPreviousAnimationIndex = 0;
    mCurrentEntryIndex = 0;
    mPreviousEntryIndex = 0;
    mFrameIndexCounter.mFramePosition = 0;
    mFrameIndexCounter.mSpeedPerCall = 0x1000;
    mBlendRatio = 0x1000;
}

ModelRenderDefaultScaleBlend::~ModelRenderDefaultScaleBlend() {
    s32 i;
    for (i = 0; i < 2; i++) {
        if (mAnimationEntries[i].mAnimationObject != NULL) {
            func_0204c0ac(mAnimationEntries[i].mAnimationObject);
            mAnimationEntries[i].mAnimationObject = NULL;
        }
    }
}

BOOL ModelRenderDefaultScaleBlend::TryInitModelAndAnmEntries(NNSG3dResFileHeader *modelFile,
                                                             NNSG3dResFileHeader *animationFile, u32 modelIndex,
                                                             s32 animationIndex, s32 e) {
    s32 i;
    AnimationResource *animationResource;
    u32 n;
    if (InitRenderObject(modelFile, modelIndex, e) == 0) {
        return FALSE;
    }
    mAnimationFile = animationFile;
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
        NNS_G3dAnmObjInit(mAnimationEntries[i].mAnimationObject, animationResource, mModelResource, 0);
    }
    mAnimationResource = animationResource;
    mAnimationIndex = animationIndex;
    mFrameIndexCounter.ResetFrameCounter(animationResource->mUnk_04, 0, 0x1000, 0);
    AddAnimationObjectEntry(&mAnimationEntries[mCurrentEntryIndex]);
    return TRUE;
}

void ModelRenderDefaultScaleBlend::AddAnimationObjectEntry(Unk0212509cB *a) {
    NNS_G3dRenderObjAddAnmObj(&mRenderObject, a->mAnimationObject);
    a->mAdded = 1;
}

void ModelRenderDefaultScaleBlend::RemoveAnimationObjectEntry(Unk0212509cB *a) {
    if (a->mAdded == 0) {
        return;
    }
    NNS_G3dRenderObjRemoveAnmObj(&mRenderObject, a->mAnimationObject);
    a->mAdded = 0;
}

void ModelRenderDefaultScaleBlend::DrawWithScale(const Vec3 *scale) {
    mAnimationEntries[mCurrentEntryIndex].mAnimationObject->mFrame = mFrameIndexCounter.mFramePosition;
    mAnimationEntries[mCurrentEntryIndex].mAnimationObject->mRatio = mBlendRatio;
    mAnimationEntries[mPreviousEntryIndex].mAnimationObject->mRatio = 0x1000 - mBlendRatio;
    ModelRenderDefaultScale::DrawWithScale(scale);
}

void ModelRenderDefaultScaleBlend::DrawWithoutTransformSetup() {
    mAnimationEntries[mCurrentEntryIndex].mAnimationObject->mFrame = mFrameIndexCounter.mFramePosition;
    mAnimationEntries[mCurrentEntryIndex].mAnimationObject->mRatio = mBlendRatio;
    mAnimationEntries[mPreviousEntryIndex].mAnimationObject->mRatio = 0x1000 - mBlendRatio;
    ModelRenderDefaultScale::DrawWithoutTransformSetup();
}

void ModelRenderDefaultScaleBlend::DrawWithScaleAddress(const Vec3 *a) {
    mAnimationEntries[mCurrentEntryIndex].mAnimationObject->mFrame = mFrameIndexCounter.mFramePosition;
    mAnimationEntries[mCurrentEntryIndex].mAnimationObject->mRatio = mBlendRatio;
    mAnimationEntries[mPreviousEntryIndex].mAnimationObject->mRatio = 0x1000 - mBlendRatio;
    ModelRenderDefaultScale::DrawWithScaleAddress(a);
}

void ModelRenderDefaultScaleBlend::AdvanceAnimationBlend() {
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

void ModelRenderDefaultScaleBlend::StartAnimationBlend(NNSG3dResFileHeader *animationFile, s32 animationIndex, s32 c,
                                                       s32 d, s32 e, u16 f) {
    AnimationResource *animationResource = (AnimationResource *) GetFileEntryByIndex(animationFile, animationIndex);
    if (mAnimationResource == animationResource) {
        mFrameIndexCounter.ReplaceClampBits(d);
        mFrameIndexCounter.mSpeedPerCall = e;
        return;
    }
    if (mPreviousAnimationIndex == animationIndex && mBlendRatio != 0x1000) {
        mBlendRatio = mAnimationEntries[mPreviousEntryIndex].mAnimationObject->mRatio;
    } else {
        mBlendRatio = 0;
    }
    mPreviousAnimationResource = mAnimationResource;
    mAnimationResource = animationResource;
    mPreviousAnimationIndex = mAnimationIndex;
    mAnimationIndex = animationIndex;
    mPreviousEntryIndex = mCurrentEntryIndex;
    mCurrentEntryIndex = (mCurrentEntryIndex + 1) & 1;
    RemoveAnimationObjectEntry(&mAnimationEntries[mCurrentEntryIndex]);
    NNS_G3dAnmObjInit(mAnimationEntries[mCurrentEntryIndex].mAnimationObject, animationResource, mModelResource, 0);
    AddAnimationObjectEntry(&mAnimationEntries[mCurrentEntryIndex]);
    mFrameIndexCounter.ResetFrameCounter(mAnimationResource->mUnk_04, d, e, f);
    if (c <= 0) {
        mBlendRatio = 0x1000;
        RemoveAnimationObjectEntry(&mAnimationEntries[mPreviousEntryIndex]);
        return;
    }
    mBlendRatioPerCall = FX_Div(0x1000, (c + 1) << 12);
    mAnimationEntries[mCurrentEntryIndex].mAnimationObject->mRatio = mBlendRatio;
    mAnimationEntries[mPreviousEntryIndex].mAnimationObject->mRatio = 0x1000 - mBlendRatio;
}

MaterialShapeModel::MaterialShapeModel() {}

MaterialShapeModel::~MaterialShapeModel() {}

void MaterialShapeModel::LocateModelAndTex(NNSG3dResFileHeader *a, s32 b, NNSG3dResFileHeader *c) {
    NNSG3dResMdlSet *s = NNS_G3dGetMdlSet(a);
    NNSG3dResDictEntryHeader *e = PTR_AT(NNSG3dResDictEntryHeader, &s->mDict, s->mDict.mOfsEntry);
    mModelResource = PTR_AT(NNSG3dResMdl, s, *(u32 *) (e->mData + e->mSizeUnit * b));
    if (c != NULL) {
        mTexture = NNS_G3dGetTex(c);
    }
}

void MaterialShapeModel::DrawMaterialShape(void *a, s32 b, void *c, s32 d, s32 e) {
    NNS_G3dGeBufferOP_N(0x17, &data_027e0114, 12);
    NNS_G3dGeBufferOP_N(0x19, a, 12);
    if (c != NULL) {
        NNS_G3dGeBufferOP_N(0x1b, c, 3);
    }
    NNS_G3dDraw1Mat1Shp(mModelResource, d, e, b);
}

void MaterialShapeModel::DrawTwiceWithPolyAttr(MtxFx43 *a, s32 b, s32 c, s32 d, u8 e) {
    (void) &data_ov130_unused;
    s32 v1[3];
    Unk020207f4A *t;
    NNSG3dResMatData *m;
    v1[0] = b;
    v1[1] = c;
    v1[2] = d;
    t = PTR_AT(Unk020207f4A, mModelResource, mModelResource->mOfsMat);
    NNSG3dResDictEntryHeader *e2 = PTR_AT(NNSG3dResDictEntryHeader, &t->mUnk_04, t->mUnk_04.mOfsEntry);
    m = PTR_AT(NNSG3dResMatData, t, e2->mUnk_04);
    m->mPolyAttr &= 0xc0e0ff0f;
    m->mPolyAttr |= (e << 16) | 0x70;
    data_0208b6e8 = *a;
    data_0208b6e8.mRows[3].y += 0x2000;
    DrawMaterialShape(&data_0208b6e8, 1, v1, 0, 0);
    NNSG3dResDictEntryHeader *e3 = PTR_AT(NNSG3dResDictEntryHeader, &t->mUnk_04, t->mUnk_04.mOfsEntry);
    m = PTR_AT(NNSG3dResMatData, t, e3->mUnk_04);
    m->mPolyAttr &= 0xc0ffff0f;
    m->mPolyAttr |= 0x010000b0;
    DrawMaterialShape(&data_0208b6e8, 1, v1, 0, 0);
}
