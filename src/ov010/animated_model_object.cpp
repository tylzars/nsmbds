#include "ov010/code_020d0288.h"
#include "main/code_020119e8.h"
#include "ov010/code_02108bec.h"
#include "ov010/code_020ced44.h"
#include "ov000/reactive_object.h"
#include "autoload_3/data_0208b6e8.h"
#include "ov010/code_020cd7e0.h"
#include "code_0204430c.h"
#include "code_02059220.h"
#include "main/code_02006b64.h"

static inline BOOL func_ov010_020cf040_inline() {
    return gLinkSessionKind != 0;
}

static inline BOOL func_ov010_020cf0f0_inline(ReactiveObject *reactiveObject) {
    return reactiveObject->mGroup == 1;
}

static inline BOOL func_ov010_020cf290_inline(ReactiveObject *reactiveObject) {
    return reactiveObject->mGroup == WORLD_OBJECT_GROUP_REACTIVE_OBJECT;
}

inline Vector::Vector() {}

AnimatedModelObject::AnimatedModelObject() {}

AnimatedModelObject::~AnimatedModelObject() {}

void AnimatedModelObject::NotifyBeforeDraw() {}

void AnimatedModelObject::RefreshNodePositionsAfterDraw() {}

s32 AnimatedModelObject::DrawObject() {
    Vector drawPos(mPos);
    Rotation drawAngles = mRotation;
    if (mReflectTimer != 0) {
        drawAngles.mAngleY = mDrawAngleY;
    }
    NotifyBeforeDraw();
    if (mAlpha != 0xff) {
        NNS_G3dMdlSetMdlAlphaAll(mModel.mModelResource, mAlpha);
    }
    drawPos.x = drawPos.x + mDrawOffset.mX;
    drawPos.y = drawPos.y + mDrawOffset.mY;
    this->RefreshDrawScale();
    CallWrapPositionFunc(&drawPos, &drawAngles, 1);
    WriteTranslationMatrix(&gScratchMatrix, drawPos.x, drawPos.y, drawPos.z);
    ConcatRotationMatrixY(&gScratchMatrix, drawAngles.mAngleY);
    if (mRotationOffset.mY == 0) {
        ConcatRotationMatrixX(&gScratchMatrix, drawAngles.mAngleX);
    } else {
        ConcatTranslationMatrix(&gScratchMatrix, 0, mRotationOffset.mY, 0);
        ConcatRotationMatrixX(&gScratchMatrix, drawAngles.mAngleX);
        ConcatTranslationMatrix(&gScratchMatrix, 0, -mRotationOffset.mY, 0);
    }
    ConcatRotationMatrixZ(&gScratchMatrix, drawAngles.mAngleZ);
    mModel.mDrawMatrix = gScratchMatrix;
    if (mIsFogEnabled != 0) {
        NNS_G3dMdlSetMdlFogEnableFlagAll(mModel.mModelResource, 1);
        mModel.DrawWithScale(&mDrawScale);
        NNS_G3dMdlSetMdlFogEnableFlagAll(mModel.mModelResource, 0);
    } else {
        mModel.DrawWithScale(&mDrawScale);
    }
    RefreshNodePositionsAfterDraw();
    return 1;
}

void AnimatedModelObject::AdvanceVisualsAfterMove() {
    mModel.mFrameIndexCounter.AdvanceFrame();
}
