#define UNK_020CE83C_OUT_OF_LINE
#include "ov010/code_020cd7e0.h"
#include "ov010/code_02108bec.h"
#include "ov010/code_020cc2e0_ov010.h"
#include "autoload_3/data_0208b6e8.h"
#include "itcm/code_01ffdbb8.h"
#include "code_0204430c.h"
#include "code_02059220.h"
#include "code_01ff9010.h"

inline Vector::Vector() {}

Unk02123d58 data_ov010_02123d58 = {func_ov010_020ce810, 0x1330145, 0};

inline UnkStruct_020a3a5c::~UnkStruct_020a3a5c() {}

void ModelObject::func_v67() {}

void ModelObject::RefreshNodePositionsAfterDraw() {}

s32 ModelObject::DrawObject() {
    Vector drawPos(mPos);
    Rotation drawAngles = mRotation;
    func_v67();
    if (mAlpha != 0xff) {
        NNS_G3dMdlSetMdlAlphaAll(mModel.mUnk_58, mAlpha);
    }
    drawPos.x = drawPos.x + mDrawOffset.mX;
    drawPos.y = drawPos.y + mDrawOffset.mY;
    this->RefreshDrawScale();
    func_ov000_020a04c0(&drawPos, &drawAngles, 1);
    func_02044814(&data_0208b6e8, drawPos.x, drawPos.y, drawPos.z);
    func_02044888(&data_0208b6e8, drawAngles.mAngleY);
    if (mRotationOffset.mY == 0) {
        func_020448b4(&data_0208b6e8, drawAngles.mAngleX);
    } else {
        ConcatTranslationMatrix(&data_0208b6e8, 0, mRotationOffset.mY, 0);
        func_020448b4(&data_0208b6e8, drawAngles.mAngleX);
        ConcatTranslationMatrix(&data_0208b6e8, 0, -mRotationOffset.mY, 0);
    }
    func_0204485c(&data_0208b6e8, drawAngles.mAngleZ);
    mModel.mUnk_60 = data_0208b6e8;
    mModel.DrawWithScale(&mDrawScale);
    RefreshNodePositionsAfterDraw();
    return 1;
}

ModelObject::~ModelObject() {}

UnkStruct_020ce794 *func_ov010_020ce810(void) {
    return new UnkStruct_020ce794();
}

s32 UnkStruct_020ce794::DrawObject() {
    DrawTransientPool();
    NNS_G3dGeFlushBuffer();
    return 1;
}

s32 UnkStruct_020ce794::AdvanceOnExecute() {
    RecordAllPairContacts();
    return 1;
}
