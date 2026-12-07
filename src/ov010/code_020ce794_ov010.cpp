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

void UnkStruct_020ce83c::func_v67() {}

void UnkStruct_020ce83c::RefreshNodePositionsAfterDraw() {}

s32 UnkStruct_020ce83c::DrawObject() {
    Vector a(mPos);
    Rotation b = mRotation;
    func_v67();
    if (mUnk_49d != 0xff) {
        NNS_G3dMdlSetMdlAlphaAll(mUnk_3f4.mUnk_58, mUnk_49d);
    }
    a.x = a.x + mUnk_490.mX;
    a.y = a.y + mUnk_490.mY;
    this->RefreshDrawScale();
    func_ov000_020a04c0(&a, &b, 1);
    func_02044814(&data_0208b6e8, a.x, a.y, a.z);
    func_02044888(&data_0208b6e8, b.mAngleY);
    if (mUnk_484.mY == 0) {
        func_020448b4(&data_0208b6e8, b.mAngleX);
    } else {
        ConcatTranslationMatrix(&data_0208b6e8, 0, mUnk_484.mY, 0);
        func_020448b4(&data_0208b6e8, b.mAngleX);
        ConcatTranslationMatrix(&data_0208b6e8, 0, -mUnk_484.mY, 0);
    }
    func_0204485c(&data_0208b6e8, b.mAngleZ);
    mUnk_3f4.mUnk_60 = data_0208b6e8;
    mUnk_3f4.DrawWithScale(&mDrawScale);
    RefreshNodePositionsAfterDraw();
    return 1;
}

UnkStruct_020ce83c::~UnkStruct_020ce83c() {}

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
