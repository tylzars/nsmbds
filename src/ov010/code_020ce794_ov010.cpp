#include "ov010/code_020cd7e0.h"
#include "ov010/code_02108bec.h"
#include "ov010/code_020cc2e0_ov010.h"
#include "autoload_3/data_0208b6e8.h"
#include "itcm/code_01ffdbb8.h"
#include "code_0204430c.h"
#include "code_02059220.h"
#include "code_01ff9010.h"

inline Vector::Vector() {}

ProcessKindRecord gSceneDriverRecord = {{CreateSceneDriver, 0x145, 0x133}, 0};

inline CameraProcess::~CameraProcess() {}

void ModelObject::NotifyBeforeDraw() {}

void ModelObject::RefreshNodePositionsAfterDraw() {}

s32 ModelObject::DrawObject() {
    Vector drawPos(mPos);
    Rotation drawAngles = mRotation;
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
    mModel.DrawWithScale(&mDrawScale);
    RefreshNodePositionsAfterDraw();
    return 1;
}

ModelObject::~ModelObject() {}

Process *CreateSceneDriver(void) {
    return new SceneDriver();
}

s32 SceneDriver::DrawObject() {
    DrawTransientPool();
    NNS_G3dGeFlushBuffer();
    return 1;
}

s32 SceneDriver::AdvanceOnExecute() {
    RecordAllPairContacts();
    return 1;
}
