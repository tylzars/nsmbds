#include "ov009/code_020d598c.h"
#include "main/code_020119e8.h"
#include "ov009/unk_types.h"
#include "autoload_3/data_0208b6e8.h"
#include "autoload_2/code_0204c568.h"
#include "main/code_02009560.h"
#include "main/code_02021d78.h"
#include "ov009/code_020cc2e0_ov009.h"
#include "ov009/code_020d48d8.h"
#include "code_02044cc8.h"

inline UnkStruct_02039208::UnkStruct_02039208() {}

Unk0204c9a4W data_ov009_020dacdc = {{func_ov009_020d5d58, 0x133, 0x12a}, func_ov009_020d59ec};

Unk020d598cFn data_ov009_020dbf9c[4] = {
    &UnkStruct_020d598c::func_ov009_020d5b48,
    &UnkStruct_020d598c::func_ov009_020d5ae0,
    &UnkStruct_020d598c::func_ov009_020d5a94,
    &UnkStruct_020d598c::func_ov009_020d5a40,
};

UnkStruct_0201325c *func_ov009_020d5d58(void) {
    return new UnkStruct_020d598c();
}

s32 UnkStruct_020d598c::TryInitOnCreate() {
    return func_v13(0x40, data_0208b720);
}

void func_ov009_020d5cd8(UnkStruct_020d598c *a) {
    a->mUnk_5c.x = 0x150000;
    a->mUnk_5c.y = -0xa0000;
    a->mUnk_5c.z = 0;
    a->mUnk_9c.mUnk_04 = 0;
    a->mUnk_9c.mUnk_06 = -0x4000;
    a->mUnk_9c.mUnk_08 = 0;
    a->mScale.x = 0x1932;
    a->mScale.y = 0x1932;
    a->mScale.z = 0x1932;
    a->mUnk_b4 = 0;
    a->SetState(0);
}

s32 UnkStruct_020d598c::TryCreateModelsOrLocateTex() {
    return mUnk_120.func_02019948(func_02009cb4(0x5d5), 0, 0) != 0;
}

s32 UnkStruct_020d598c::Release() {
    return TRUE;
}

void UnkStruct_020d598c::NotifyEndRequested() {}

s32 UnkStruct_020d598c::DrawObject() {
    if (mCreator->mChildrenHidden != 0) {
        return TRUE;
    }
    func_02044814(&data_0208b6e8, mUnk_5c.x, mUnk_5c.y, mUnk_5c.z);
    func_0204496c(&data_0208b6e8, mUnk_9c.mUnk_04, mUnk_9c.mUnk_06, mUnk_9c.mUnk_08);
    mUnk_120.mUnk_60 = data_0208b6e8;
    mUnk_120.DrawWithScale(&mScale);
    return TRUE;
}

s32 UnkStruct_020d598c::AdvanceOnExecute() {
    if (mCreator->mSkipUpdate != 0) {
        return TRUE;
    }
    mStateFrames = mStateFrames + 1;
    func_ov000_020a0814();
    func_ov000_020a07dc(0);
    (this->*mStateHandler)();
    mUnk_9c.mUnk_06 = mUnk_9c.mUnk_06 + 0x1000;
    mCreator->func_ov009_020cd224(this);
    return TRUE;
}

void UnkStruct_020d598c::func_ov009_020d5b48() {
    if (mCreator->mState != 0xe) {
        return;
    }
    mUnk_b4 = 0x3100;
    mUnk_a8.mUnk_04 = 0;
    mUnk_a8.mUnk_06 = -0x4000;
    mUnk_a8.mUnk_08 = 0;
    SetState(1);
}

void UnkStruct_020d598c::func_ov009_020d5ae0() {
    mKind6Id = func_02022890(mKind6Id, 6, mUnk_5c, NULL, NULL, NULL, NULL);
    if (mUnk_5c.x >= -0x20000) {
        return;
    }
    mUnk_5c.x = -0x20000;
    mUnk_b4 = 0;
    SetState(2);
}

void UnkStruct_020d598c::func_ov009_020d5a94() {
    if (mStateFrames < 0x1e) {
        return;
    }
    mCreator->mUnk_0c4.func_ov009_020cc304();
    mCreator->SetState(0xf);
    func_02012398(0x103, NULL);
    SetState(3);
}

void UnkStruct_020d598c::func_ov009_020d5a40() {
    if (mStateFrames == 4) {
        func_ov009_020d8cf4(mCreator->mUnk_030, this, 1);
        return;
    }
    if (mStateFrames != 8) {
        return;
    }
    func_ov009_020d8cf4(mCreator->mUnk_034, this, 1);
}

void UnkStruct_020d598c::SetState(s32 a) {
    mStateNumber = a;
    mKind6Id = 0;
    mStateFrames = 0;
    mStateHandler = data_ov009_020dbf9c[a];
}

BOOL func_ov009_020d59ec(void) {
    func_02009c64(0x5d5, 0);
    return TRUE;
}
