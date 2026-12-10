#include "ov011/code_0212d6a0.h"
#include "ov011/code_0212d154.h"
#include "ov011/code_0212c98c.h"
#include "main/code_02009560.h"
#include "main/code_0201fb30.h"
#include "main/code_020204d0.h"
#include "main/code_02021108.h"
#include "ov011/unk_types.h"
#include "code_0205a050.h"
#include "code_0204baf0.h"
#include "code_02057ba8.h"
#include "code_02059220.h"
#include "code_0205a094.h"
#include "code_0205a70c.h"
#include "code_01ff8f20.h"
#include "code_01ffbbe0.h"
#include "code_01ffc968.h"

inline void *ModelRender::operator new(unsigned long a) {
    return func_0204c0d0(a);
}

const u32 gBodyModelFileIdByCharacter[2] = {0xc52c06dc, 0xc52606d6};
const u16 data_ov011_0212e534[4] = {0x0, 0x20, 0x0, 0x20};
const u32 data_ov011_0212e524[2] = {0x0, 0x1};
const u16 data_ov011_0212e52c[4] = {0x0, 0x20, 0x40, 0x60};
u32 data_ov011_0212f850[2][2] = {{0x0, 0x1}, {0x10, 0x11}};
const u32 data_ov011_0212e564[2][2] = {{0x4, 0x5}, {0xa, 0xb}};
const u32 data_ov011_0212e574[2][2] = {{0x0, 0x1}, {0x0, 0x1}};
const u32 data_ov011_0212e544[2][2] = {{0x2, 0x3}, {0x8, 0x9}};
const u32 data_ov011_0212e554[2][2] = {{0x0, 0x1}, {0x6, 0x7}};
const u32 gPartModelFileIdByCharacter[2][4] = {{0xc52a06d9, 0xc52b06da, 0xc52806d7, 0xc52906d8},
                                               {0xc52406d3, 0xc52506d4, 0xc52206d1, 0xc52306d2}};
u32 data_ov011_0212f870[2][2][4] = {{{0x2, 0x6, 0xa, 0xe}, {0x4, 0x8, 0xa, 0xe}},
                                    {{0x12, 0x16, 0x1a, 0x1e}, {0x14, 0x18, 0x1a, 0x1e}}};
u16 gMatTexPlttBases[2];
u32 gMatTexImageParams[2];

CharacterModel::CharacterModel() {
    MtxFx43 *m;
    s32 i;

    mCurrentAnimationIndex = 0;
    mOverlayFirstMapIndex = -1;
    mIsOverlayOn = 0;
    mBlendRatio = 0x1000;
    mCharacterIndex = 0;
    mBodyIndex = 0;
    mPartIndex = 0;
    mPartFrameCounter.ResetFrameCounter(0, 0, 0, 0);
    m = mNodeMatrices;
    for (i = 0; i < 10; i++) {
        MTX_Identity43_(m);
        m++;
    }
}

CharacterModel::~CharacterModel() {}

BOOL CharacterModel::TryInitModels(u8 characterIndex, u32 animationFileId) {
    mCharacterIndex = characterIndex;
    if (TryInitBodyModelsAndAnimation(animationFileId) == 0) {
        return 0;
    }
    if (TryInitPartModels() == 0) {
        return 0;
    }
    if (mCapModel.TryInitModelAndAnm(mCharacterIndex) == 0) {
        return 0;
    }
    if (mShellModel.TryInitModelRenderObject() == 0) {
        return 0;
    }
    SetRenderCallback(func_02021108);
    return 1;
}

BOOL CharacterModel::TryInitBodyModelsAndAnimation(u32 animationFileId) {
    s32 i;
    AnimationResource *animation;
    ModelRender *bodyModel;
    NNSG3dResMdl *modelRes;
    u32 animationSize;
    s32 j;
    NNSG3dAnmObj *animationObject;
    NNSG3dResFileHeader *fileData;

    for (i = 0; i < 2; i++) {
        mModelSets[i].mUnk_00 = new ModelRender();
        if (mModelSets[i].mUnk_00 == 0) {
            return 0;
        }
        if (mModelSets[i].mUnk_00->InitModelRenderObject(FindSlotFileData(gBodyModelFileIdByCharacter[mCharacterIndex]),
                                                         data_ov011_0212e524[i], 1) == 0) {
            return 0;
        }
        if (mModelSets[i].mUnk_00->mModelResource->mInfo.mFirstUnusedMtxStackID > 30) {
            return 0;
        }
        func_0205a270(mModelSets[i].mUnk_00->mModelResource, 1, 0x30);
    }
    bodyModel = mModelSets[mBodyIndex].mUnk_00;
    modelRes = bodyModel->mModelResource;
    fileData = FindSlotFileData(animationFileId);
    if (fileData == 0) {
        return 0;
    }
    animation = (AnimationResource *) GetFileEntryByIndex(fileData, 0);
    if (animation == 0) {
        return 0;
    }
    animationSize = NNS_G3dAnmObjCalcSizeRequired(animation, modelRes);
    for (j = 0; j < 2; j++) {
        mBodyAnimationObjects[j] = (NNSG3dAnmObj *) func_0204c0c4(animationSize);
        if (mBodyAnimationObjects[j] == 0) {
            return 0;
        }
        NNS_G3dAnmObjInit(mBodyAnimationObjects[j], animation, modelRes, 0);
    }
    animationObject = mBodyAnimationObjects[mCurrentAnimationIndex];
    NNS_G3dRenderObjAddAnmObj(&bodyModel->mRenderObject, animationObject);
    mBodyFrameCounter.ResetFrameCounter(animation->mUnk_04, 0, 0x1000, 0);
    mSavedMapData = (u16 *) func_0204c0c4(animationObject->mNumMapData * 2);
    if (mSavedMapData == 0) {
        return 0;
    }
    for (j = 0; j < animationObject->mNumMapData; j++) {
        mSavedMapData[j] = animationObject->mMapData[j];
    }
    mBodyAnimation = animation;
    mPrevBodyAnimation = 0;
    mOverlayAnimationObject = (NNSG3dAnmObj *) func_0204c0c4(animationSize);
    if (mOverlayAnimationObject == 0) {
        return 0;
    }
    NNS_G3dAnmObjInit(mOverlayAnimationObject, animation, modelRes, 0);
    mOverlayFrameCounter.ResetFrameCounter(animation->mUnk_04, 0, 0x1000, 0);
    mOverlayAnimation = animation;
    return 1;
}

BOOL CharacterModel::TryInitPartModels() {
    u32 i;
    u32 j;
    ModelRender *p;
    ModelRender *q;
    NNSG3dResMdl *modelRes;
    AnimationResource *animation;
    NNSG3dResFileHeader *fileData;
    u32 modelIndex;

    for (i = 0; i < 2; i++) {
        for (j = 0; j < 4; j++) {
            mModelSets[i].mUnk_04[j] = new ModelRender();
            if (mModelSets[i].mUnk_04[j] == 0) {
                return 0;
            }
            if (j < 3) {
                modelIndex = data_ov011_0212e574[mCharacterIndex][i];
            } else {
                modelIndex = 0;
            }
            if (mModelSets[i].mUnk_04[j]->InitModelRenderObject(
                    FindSlotFileData(gPartModelFileIdByCharacter[mCharacterIndex][j]), modelIndex, 1) == 0) {
                return 0;
            }
            NNS_G3dMdlSetMdlPolygonIDAll(mModelSets[i].mUnk_04[j]->mModelResource, 1);
            func_0205a270(mModelSets[i].mUnk_04[j]->mModelResource, 1, 0x30);
        }
    }
    modelRes = mModelSets[0].mUnk_04[0]->mModelResource;
    fileData = FindSlotFileData(gTexturePatternFileIdByCharacter[mCharacterIndex]);
    if (fileData == 0) {
        return 0;
    }
    animation = (AnimationResource *) GetFileEntryByIndex(fileData, 0);
    if (animation == 0) {
        return 0;
    }
    mPartAnimationObject = (NNSG3dAnmObj *) func_0204c0c4(NNS_G3dAnmObjCalcSizeRequired(animation, modelRes));
    if (mPartAnimationObject == 0) {
        return 0;
    }
    mPartAnimation = 0;
    StartPartAnimation(animation, 0, 0x1000, 0);
    return 1;
}

void CharacterModel::SetRenderCallback(NNSG3dSbcCallBackFunc renderCallback) {
    s32 i;

    for (i = 0; i < 2; i++) {
        mModelSets[i].mUnk_00->SetRenderObjectCallback(renderCallback, 0, 6, 2);
    }
}

void CharacterModel::SetRenderUserData(void *userData) {
    s32 i;

    for (i = 0; i < 2; i++) {
        mModelSets[i].mUnk_00->mRenderObject.mPtrUser = userData;
    }
}

void CharacterModel::Draw(MtxFx43 *matrix, Vector *scale, u32 paletteRow, BOOL d, u32 diffuseColor, u32 ambientColor,
                          BOOL g) {
    NNSG3dResMatData *m;
    NNSG3dResMatData *m0;
    NNSG3dResMatData *m2;
    Unk0212db78A *h;
    ModelRender *p;
    ModelRender *t;
    NNSG3dAnmObj *o;
    NNSG3dAnmObj *q;
    u32 v0;
    u32 v1;
    u32 v2;
    u32 v3;
    u32 v4;
    u32 v5;
    u32 v6;
    u32 v7;
    u32 v8;
    u32 v9;

    if (g != 0) {
        paletteRow = 3;
    }
    m = mModelSets[mBodyIndex].mUnk_00->GetMatData(0);
    m->mTexPlttBase =
        data_ov011_0212e52c[paletteRow] + GetMatTexPlttBase(data_ov011_0212e554[mCharacterIndex][mBodyIndex]);
    h = &mModelSets[mBodyIndex];
    o = mBodyAnimationObjects[mCurrentAnimationIndex];
    q = mBodyAnimationObjects[mCurrentAnimationIndex ^ 1];
    p = h->mUnk_00;
    if ((u8) (mDrawFlags & 4) != 0 || (u8) (mDrawFlags & 2) != 0) {
        if ((u8) (mDrawFlags & 8) != 0) {
            mPartIndex = 3;
        } else {
            mPartIndex = 1;
        }
    } else {
        if ((u8) (mDrawFlags & 8) != 0) {
            mPartIndex = 2;
        } else {
            mPartIndex = 0;
        }
    }
    t = h->mUnk_04[mPartIndex];
    switch (mPartIndex) {
        case 0:
            m0 = mModelSets[mBodyIndex].mUnk_04[mPartIndex]->GetMatData(1);
            m0->mTexPlttBase =
                data_ov011_0212e534[paletteRow] + GetMatTexPlttBase(data_ov011_0212e544[mCharacterIndex][mBodyIndex]);
            break;
        case 2:
            m2 = mModelSets[mBodyIndex].mUnk_04[mPartIndex]->GetMatData(1);
            m2->mTexPlttBase =
                data_ov011_0212e534[paletteRow] + GetMatTexPlttBase(data_ov011_0212e564[mCharacterIndex][mBodyIndex]);
            break;
    }
    p->mDrawMatrix = *matrix;
    if (d != 0) {
        p->mRenderObject.mFlag |= 4;
        t->mRenderObject.mFlag |= 4;
    } else {
        p->mRenderObject.mFlag &= ~4;
        t->mRenderObject.mFlag &= ~4;
    }
    CombineOrClearAllMaterialFlags(p->mModelResource, 1, 0x40);
    CombineOrClearAllMaterialFlags(p->mModelResource, 1, 0x80);
    NNS_G3dMdlSetMdlDiffAll(p->mModelResource, diffuseColor);
    NNS_G3dMdlSetMdlAmbAll(p->mModelResource, ambientColor);
    CombineOrClearAllMaterialFlags(t->mModelResource, 1, 0x40);
    CombineOrClearAllMaterialFlags(t->mModelResource, 1, 0x80);
    NNS_G3dMdlSetMdlDiffAll(t->mModelResource, diffuseColor);
    NNS_G3dMdlSetMdlAmbAll(t->mModelResource, ambientColor);
    o->mFrame = mBodyFrameCounter.mFramePosition;
    o->mRatio = mBlendRatio;
    q->mRatio = 0x1000 - mBlendRatio;
    if (g != 0) {
        func_ov011_0212d140(p);
        p->DrawWithScale(scale);
        func_ov011_0212d118(p);
        v0 = 8;
        NNS_G3dGeBufferOP_N(20, &v0, 1);
        v1 = 30;
        NNS_G3dGeBufferOP_N(19, &v1, 1);
        v2 = 0;
        NNS_G3dGeBufferOP_N(20, &v2, 1);
        v3 = 29;
        NNS_G3dGeBufferOP_N(19, &v3, 1);
        RefreshNodeMatrices();
        p->TryRestoreNodeMatrix(15);
        func_ov011_0212d12c(t);
        t->DrawWithoutTransformSetup();
        func_ov011_0212d104(t);
    } else {
        p->DrawWithScale(scale);
        v4 = 8;
        NNS_G3dGeBufferOP_N(20, &v4, 1);
        v5 = 30;
        NNS_G3dGeBufferOP_N(19, &v5, 1);
        v6 = 0;
        NNS_G3dGeBufferOP_N(20, &v6, 1);
        v7 = 29;
        NNS_G3dGeBufferOP_N(19, &v7, 1);
        RefreshNodeMatrices();
        p->TryRestoreNodeMatrix(15);
        if (mPartIndex < 2) {
            mPartAnimationObject->mFrame = mPartFrameCounter.mFramePosition;
            NNS_G3dRenderObjAddAnmObj(&t->mRenderObject, mPartAnimationObject);
            t->DrawWithoutTransformSetup();
            NNS_G3dRenderObjRemoveAnmObj(&t->mRenderObject, mPartAnimationObject);
        } else {
            t->DrawWithoutTransformSetup();
        }
    }
    if ((u8) (mDrawFlags & 2) != 0) {
        v8 = 29;
        NNS_G3dGeBufferOP_N(20, &v8, 1);
        mCapModel.Draw(d, GetAnimationFrameIndexFixed(), paletteRow, diffuseColor, ambientColor, g);
    }
    if ((u8) (mDrawFlags & 0x10) != 0) {
        v9 = 30;
        NNS_G3dGeBufferOP_N(20, &v9, 1);
        mShellModel.Draw(d, paletteRow, diffuseColor, ambientColor, g);
    }
}

void CharacterModel::func_ov011_0212d140(ModelRender *a) {
    NNS_G3dMdlSetMdlPolygonModeAll(a->mModelResource, 2);
}

void CharacterModel::func_ov011_0212d12c(ModelRender *a) {
    NNS_G3dMdlSetMdlPolygonModeAll(a->mModelResource, 2);
}

void CharacterModel::func_ov011_0212d118(ModelRender *a) {
    NNS_G3dMdlSetMdlPolygonModeAll(a->mModelResource, 0);
}

void CharacterModel::func_ov011_0212d104(ModelRender *a) {
    NNS_G3dMdlSetMdlPolygonModeAll(a->mModelResource, 0);
}

static inline void func_ov011_0212cfe4_inline(NNSG3dResMat *m, u32 k, u32 v) {
    NNSG3dResDictEntryHeader *e = PTR_AT(NNSG3dResDictEntryHeader, &m->mDict, m->mDict.mOfsEntry);
    NNSG3dResMatData *x = PTR_AT(NNSG3dResMatData, m, *(u32 *) (e->mData + e->mSizeUnit * k));
    x->mTexImageParam = GetMatTexImageParam(v);
}
void CharacterModel::ApplyMaterialTextureIds() {
    NNSG3dResMat *m;
    u32 k;
    u32 j;
    NNSG3dResDictEntryHeader *e;
    u32 i;
    u32 d;
    NNSG3dResMatData *x;
    u32 *t;
    u32 *q;
    Unk0212db78A *p;
    q = data_ov011_0212f850[mCharacterIndex];
    p = mModelSets;
    for (i = 0; i < 2; i++) {
        m = p[i].mUnk_00->GetMatBlock();
        e = PTR_AT(NNSG3dResDictEntryHeader, &m->mDict, m->mDict.mOfsEntry);
        x = PTR_AT(NNSG3dResMatData, m, e->mUnk_04);
        x->mTexImageParam = GetMatTexImageParam(q[i]);
        t = data_ov011_0212f870[mCharacterIndex][i];
        for (j = 0; j < 4; j++) {
            m = p[i].mUnk_04[j]->GetMatBlock();
            d = t[j];
            for (k = 0; k < m->mDict.mNumEntry; k++) {
                func_ov011_0212cfe4_inline(m, k, d + k);
            }
        }
    }
}

void CharacterModel::StartBodyAnimation(AnimationResource *animation, s32 blendFrames, u32 counterFlags, s32 speed,
                                        u16 startFrame) {
    s32 previousIndex;
    ModelRender *bodyModel;
    NNSG3dResMdl *modelRes;
    s32 i;
    NNSG3dAnmObj *animationObject;

    if (mBodyAnimation == animation) {
        mBodyFrameCounter.ReplaceClampBits(counterFlags);
        mBodyFrameCounter.mSpeedPerCall = speed;
    } else {
        bodyModel = mModelSets[mBodyIndex].mUnk_00;
        modelRes = bodyModel->mModelResource;
        if (mBodyAnimation == mPrevBodyAnimation && mBlendRatio != 0x1000) {
            mBlendRatio = mBodyAnimationObjects[mCurrentAnimationIndex]->mRatio;
        } else {
            mBlendRatio = 0;
        }
        mPrevBodyAnimation = mBodyAnimation;
        mBodyAnimation = animation;
        previousIndex = mCurrentAnimationIndex;
        mCurrentAnimationIndex = previousIndex ^ 1;
        NNS_G3dRenderObjRemoveAnmObj(&bodyModel->mRenderObject, mBodyAnimationObjects[mCurrentAnimationIndex]);
        NNS_G3dAnmObjInit(mBodyAnimationObjects[mCurrentAnimationIndex], mBodyAnimation, modelRes, 0);
        NNS_G3dRenderObjAddAnmObj(&bodyModel->mRenderObject, mBodyAnimationObjects[mCurrentAnimationIndex]);
        mBodyFrameCounter.ResetFrameCounter(mBodyAnimation->mUnk_04, counterFlags, speed, startFrame);
        if (blendFrames <= 0) {
            mBlendRatio = 0x1000;
            NNS_G3dRenderObjRemoveAnmObj(&bodyModel->mRenderObject, mBodyAnimationObjects[previousIndex]);
        } else {
            mBlendRatioPerCall = FX_Div(0x1000, (blendFrames + 1) << 12);
        }
    }
    if (mIsOverlayOn != 0) {
        animationObject = mBodyAnimationObjects[mCurrentAnimationIndex];
        for (i = mOverlayFirstMapIndex; i < animationObject->mNumMapData; i++) {
            animationObject->mMapData[i] &= ~0x100;
        }
    }
}

void CharacterModel::MoveAnimationObjects(s32 sourceIndex, s32 targetIndex) {
    NNSG3dRenderObj *sourceRenderObject;
    NNSG3dRenderObj *destRenderObject;

    if (sourceIndex == targetIndex) {
        return;
    }
    sourceRenderObject = &mModelSets[sourceIndex].mUnk_00->mRenderObject;
    destRenderObject = &mModelSets[targetIndex].mUnk_00->mRenderObject;
    destRenderObject->mAnmMat = sourceRenderObject->mAnmMat;
    sourceRenderObject->mAnmMat = 0;
    destRenderObject->mAnmJnt = sourceRenderObject->mAnmJnt;
    sourceRenderObject->mAnmJnt = 0;
    destRenderObject->mAnmVis = sourceRenderObject->mAnmVis;
    sourceRenderObject->mAnmVis = 0;
}

void CharacterModel::StartPartAnimation(AnimationResource *animation, u32 counterFlags, s32 speed, u16 startFrame) {
    ModelRender *partModel;
    NNSG3dResMdl *modelRes;
    NNSG3dResTex *textureRes;

    if (mPartAnimation != animation) {
        if (mPartIndex >= 2) {
            return;
        }
        partModel = mModelSets[mBodyIndex].mUnk_04[mPartIndex];
        modelRes = partModel->mModelResource;
        textureRes = partModel->mTextureResource;
        mPartAnimation = animation;
        NNS_G3dAnmObjInit(mPartAnimationObject, mPartAnimation, modelRes, textureRes);
        mPartFrameCounter.ResetFrameCounter(mPartAnimation->mUnk_04, counterFlags, speed, startFrame);
    } else {
        mPartFrameCounter.mFramePosition = startFrame << 12;
    }
}

void CharacterModel::UpdateAnimations() {
    mPartFrameCounter.AdvanceFrame();
    mBodyFrameCounter.AdvanceFrame();
    if (mBlendRatio >= 0x1000) {
        return;
    }
    mBlendRatio = mBlendRatio + mBlendRatioPerCall;
    if (mBlendRatio < 0x1000) {
        return;
    }
    mBlendRatio = 0x1000;
    NNS_G3dRenderObjRemoveAnmObj(&mModelSets[mBodyIndex].mUnk_00->mRenderObject,
                                 mBodyAnimationObjects[mCurrentAnimationIndex ^ 1]);
}

BOOL CharacterModel::IsAnimationAtEnd() {
    return mBodyFrameCounter.IsAtEnd();
}

void CharacterModel::SetAnimationFrameIndex(s32 frameIndex) {
    mBodyFrameCounter.mFramePosition = frameIndex << 12;
}

u16 CharacterModel::GetAnimationFrameIndex() {
    return mBodyFrameCounter.mFramePosition >> 12;
}

s32 CharacterModel::GetAnimationFrameIndexFixed() {
    return mBodyFrameCounter.mFramePosition;
}

u32 CharacterModel::GetAnimationFrameCount() {
    return mBodyFrameCounter.GetFrameCount();
}

void CharacterModel::SetAnimationSpeed(s32 speed) {
    mBodyFrameCounter.mSpeedPerCall = speed;
}

s32 CharacterModel::GetAnimationSpeed() {
    return mBodyFrameCounter.mSpeedPerCall;
}

BOOL CharacterModel::DoesAnimationStepPassFrame(s32 frameIndex) {
    return mBodyFrameCounter.DoesStepPassFrame(frameIndex);
}

void CharacterModel::StartOverlayAnimation(AnimationResource *animation, u32 counterFlags, s32 speed, u16 startFrame) {
    NNSG3dResMdl *modelRes;

    if (mOverlayAnimation == animation) {
        mOverlayFrameCounter.ReplaceClampBits(counterFlags);
        mOverlayFrameCounter.mSpeedPerCall = speed;
        return;
    }
    modelRes = mModelSets[mBodyIndex].mUnk_00->mModelResource;
    NNS_G3dRenderObjRemoveAnmObj(&mModelSets[mBodyIndex].mUnk_00->mRenderObject, mOverlayAnimationObject);
    mIsOverlayOn = 0;
    mOverlayAnimation = animation;
    NNS_G3dAnmObjInit(mOverlayAnimationObject, mOverlayAnimation, modelRes, 0);
    mOverlayFrameCounter.ResetFrameCounter(mBodyAnimation->mUnk_04, counterFlags, speed, startFrame);
}

void CharacterModel::EnableOverlayFromIndex(s32 firstMapIndex) {
    s32 j;
    s32 i;
    NNSG3dAnmObj *animationObject;

    mOverlayFirstMapIndex = firstMapIndex;
    for (i = 0; i < 2; i++) {
        animationObject = mBodyAnimationObjects[i];
        for (j = mOverlayFirstMapIndex; j < animationObject->mNumMapData; j++) {
            animationObject->mMapData[j] &= ~0x100;
        }
    }
    animationObject = mOverlayAnimationObject;
    for (j = 0; j < mOverlayFirstMapIndex; j++) {
        animationObject->mMapData[j] &= ~0x100;
    }
    if (mIsOverlayOn != 0) {
        return;
    }
    NNS_G3dRenderObjAddAnmObj(&mModelSets[mBodyIndex].mUnk_00->mRenderObject, mOverlayAnimationObject);
    mIsOverlayOn = 1;
}

void CharacterModel::DisableOverlay() {
    s32 j;
    s32 i;
    NNSG3dAnmObj *animationObject;

    if (mIsOverlayOn == 0) {
        return;
    }
    for (i = 0; i < 2; i++) {
        animationObject = mBodyAnimationObjects[i];
        for (j = 0; j < animationObject->mNumMapData; j++) {
            animationObject->mMapData[j] = mSavedMapData[j];
        }
    }
    NNS_G3dRenderObjRemoveAnmObj(&mModelSets[mBodyIndex].mUnk_00->mRenderObject, mOverlayAnimationObject);
    mIsOverlayOn = 0;
}

void CharacterModel::UpdateOverlayFrame() {
    mOverlayFrameCounter.AdvanceFrame();
    mOverlayAnimationObject->mFrame = mOverlayFrameCounter.mFramePosition;
}

void CharacterModel::RefreshNodeMatrices() {
    ModelRender *bodyModel;

    bodyModel = mModelSets[mBodyIndex].mUnk_00;
    bodyModel->TryGetNodeMatrix(11, (MtxFx43 *) ((u8 *) mNodeMatrices + 0x30));
    bodyModel->TryGetNodeMatrix(14, mNodeMatrices);
    bodyModel->TryGetNodeMatrix(4, (MtxFx43 *) ((u8 *) mNodeMatrices + 0x90));
    bodyModel->TryGetNodeMatrix(7, (MtxFx43 *) ((u8 *) mNodeMatrices + 0x60));
    bodyModel->TryGetNodeMatrix(8, (MtxFx43 *) ((u8 *) mNodeMatrices + 0xf0));
    bodyModel->TryGetNodeMatrix(15, (MtxFx43 *) ((u8 *) mNodeMatrices + 0xc0));
    bodyModel->TryGetNodeMatrix(10, (MtxFx43 *) ((u8 *) mNodeMatrices + 0x120));
    bodyModel->TryGetNodeMatrix(13, (MtxFx43 *) ((u8 *) mNodeMatrices + 0x150));
    bodyModel->TryGetNodeMatrix(3, (MtxFx43 *) ((u8 *) mNodeMatrices + 0x180));
    bodyModel->TryGetNodeMatrix(6, (MtxFx43 *) ((u8 *) mNodeMatrices + 0x1b0));
}
