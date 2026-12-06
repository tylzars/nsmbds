#include "ov009/code_020d8918.h"
#include "ov009/unk_types.h"
#include "autoload_3/data_0208b6e8.h"
#include "autoload_2/code_0204c568.h"
#include "main/code_02009560.h"
#include "ov009/code_020cd84c.h"
#include "ov009/code_020d88c8.h"
#include "registers.h"
#include "code_02061d7c.h"
#include "code_0205a340.h"
#include "code_02044cc8.h"
#include "code_02059220.h"

inline UnkStruct_02039208::UnkStruct_02039208() {}

Unk0204c9a4W data_ov009_020db04c = {{func_ov009_020d8c1c, 0x137, 0x12e}, func_ov009_020d8978};

Unk020d8918Fn data_ov009_020dc188[3] = {
    &UnkStruct_020d8918::func_ov009_020d8a40,
    &UnkStruct_020d8918::func_ov009_020d89c4,
    &UnkStruct_020d8918::NopStateHandler,
};

UnkStruct_0201325c *func_ov009_020d8c1c(void) {
    return new UnkStruct_020d8918();
}

s32 UnkStruct_020d8918::TryInitOnCreate() {
    return func_v13(0x40, data_0208b720);
}

void func_ov009_020d8bb8(UnkStruct_020d8918 *a) {
    a->mUnk_5c.x = 0x81000;
    a->mUnk_5c.y = -0x80000;
    a->mUnk_5c.z = 0;
    a->mScale.x = 0x800;
    a->mScale.y = 0x800;
    a->mScale.z = 0x800;
    a->SetState(0);
}

s32 UnkStruct_020d8918::TryCreateModelsOrLocateTex() {
    void *v1 = func_02009cb4(0x5c9);
    return mUnk_120.func_02019948((NNSG3dResFileHeader *) v1, 0, 0) != 0;
}

s32 UnkStruct_020d8918::Release() {
    return TRUE;
}

void UnkStruct_020d8918::NotifyEndRequested() {}

s32 UnkStruct_020d8918::DrawObject() {
    if (mCreator->mChildrenHidden != 0) {
        return TRUE;
    }
    if (mStateNumber != 1) {
        return TRUE;
    }
    func_02044814(&data_0208b6e8, mUnk_5c.x, mUnk_5c.y, mUnk_5c.z);
    mUnk_120.mUnk_60 = data_0208b6e8;
    mUnk_120.DrawWithScale(&mScale);
    return TRUE;
}

s32 UnkStruct_020d8918::AdvanceOnExecute() {
    if (mCreator->mSkipUpdate != 0) {
        return TRUE;
    }
    (this->*mStateHandler)();
    return TRUE;
}

void UnkStruct_020d8918::func_ov009_020d8a40() {
    if (mCreator->mState != 0x13) {
        return;
    }
    G2x_SetBlendAlpha_(&reg_G2_BLDCNT, 1, 0xe, 0, 0x1f);
    mUnk_1c0 = 0;
    NNS_G3dMdlSetMdlAlphaAll(mUnk_120.mUnk_58, 0);
    SetState(1);
}

void UnkStruct_020d8918::func_ov009_020d89c4() {
    mUnk_1c0 = mUnk_1c0 + 0x100;
    if (mUnk_1c0 >= 0x2000) {
        mUnk_1c0 = 0x1fff;
        if (mCreator->mUnk_905 == 0) {
            mCreator->SetState(0x16);
        } else {
            mCreator->SetState(0x14);
        }
        mCreator->mUnk_048.mUnk_78 = 1;
        SetState(2);
    }
    NNS_G3dMdlSetMdlAlphaAll(mUnk_120.mUnk_58, mUnk_1c0 >> 8);
}

void UnkStruct_020d8918::NopStateHandler() {}

void UnkStruct_020d8918::SetState(s32 a) {
    mStateNumber = a;
    mStateHandler = data_ov009_020dc188[a];
}

BOOL func_ov009_020d8978(void) {
    func_02009c64(0x5c9, 0);
    return TRUE;
}
