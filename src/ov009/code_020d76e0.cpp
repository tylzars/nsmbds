#include "ov009/code_020d76e0.h"
#include "main/code_020119e8.h"
#include "ov009/unk_types.h"
#include "autoload_3/data_0208b6e8.h"
#include "autoload_2/code_0204c568.h"
#include "main/code_02009560.h"
#include "ov009/code_020d734c.h"
#include "code_0205a340.h"
#include "code_02044cc8.h"

inline UnkStruct_02039208::UnkStruct_02039208() {}

Unk0204c9a4W data_ov009_020daf4c = {{func_ov009_020d7cf0, 0x135, 0x12c}, func_ov009_020d7740};

Unk020d76e0Fn data_ov009_020dc11c[9] = {
    &UnkStruct_020d76e0::func_ov009_020d7abc, &UnkStruct_020d76e0::func_ov009_020d7a68,
    &UnkStruct_020d76e0::func_ov009_020d7a1c, &UnkStruct_020d76e0::func_ov009_020d79b0,
    &UnkStruct_020d76e0::func_ov009_020d7964, &UnkStruct_020d76e0::func_ov009_020d78f0,
    &UnkStruct_020d76e0::func_ov009_020d7858, &UnkStruct_020d76e0::func_ov009_020d77bc,
    &UnkStruct_020d76e0::func_ov009_020d77a0,
};

UnkStruct_0201325c *func_ov009_020d7cf0(void) {
    return new UnkStruct_020d76e0();
}

s32 UnkStruct_020d76e0::TryInitOnCreate() {
    return func_v13(0xa0, data_0208b720);
}

void func_ov009_020d7c3c(UnkStruct_020d76e0 *a) {
    a->mUnk_5c.x = -0x74000;
    a->mUnk_5c.y = -0xa0000;
    a->mUnk_5c.z = 0;
    a->mUnk_9c.mUnk_04 = 0;
    a->mUnk_9c.mUnk_06 = 0x4000;
    a->mUnk_9c.mUnk_08 = 0;
    a->mUnk_a8.mUnk_04 = 0;
    a->mUnk_a8.mUnk_06 = 0x4000;
    a->mUnk_a8.mUnk_08 = 0;
    a->mScale.x = 0x1200;
    a->mScale.y = 0x1200;
    a->mScale.z = 0x1200;
    a->mUnk_b4 = 0x800;
    a->mUnk_120.func_02019440(0, 0, 0x1000, 0);
    a->SetState(0);
}

s32 UnkStruct_020d76e0::TryCreateModelsOrLocateTex() {
    void *v1 = func_02009cb4(0x5b7);
    void *v2 = func_02009cb4(0x5b8);
    return mUnk_120.func_02019530((NNSG3dResFileHeader *) v1, v2, 0, 0, 0) != 0;
}

s32 UnkStruct_020d76e0::Release() {
    return TRUE;
}

void UnkStruct_020d76e0::NotifyEndRequested() {}

s32 UnkStruct_020d76e0::DrawObject() {
    if (mCreator->mChildrenHidden != 0) {
        return TRUE;
    }
    func_02044814(&data_0208b6e8, mUnk_5c.x, mUnk_5c.y, mUnk_5c.z);
    func_0204496c(&data_0208b6e8, mUnk_9c.mUnk_04, mUnk_9c.mUnk_06, mUnk_9c.mUnk_08);
    mUnk_120.mUnk_60 = data_0208b6e8;
    mUnk_120.DrawWithScale(&mScale);
    return TRUE;
}

s32 UnkStruct_020d76e0::AdvanceOnExecute() {
    if (mCreator->mSkipUpdate != 0) {
        return TRUE;
    }
    mStateFrames = mStateFrames + 1;
    func_ov000_020a0814();
    func_ov000_020a07dc(0);
    (this->*mStateHandler)();
    mUnk_120.mUnk_90.func_0201feb8();
    return TRUE;
}

void UnkStruct_020d76e0::func_ov009_020d7abc() {
    if (mCreator->mState != 3) {
        return;
    }
    SetState(1);
}

void UnkStruct_020d76e0::func_ov009_020d7a68() {
    if (mStateFrames < 0x1e) {
        return;
    }
    mUnk_b4 = 0;
    mUnk_b8 = 0;
    mUnk_120.func_02019440(1, 0x40000000, 0x1000, 0);
    SetState(2);
}

void UnkStruct_020d76e0::func_ov009_020d7a1c() {
    if (!mUnk_120.mUnk_90.func_0201fe34()) {
        return;
    }
    mUnk_120.func_02019440(2, 0, 0x1000, 0);
    SetState(3);
}

void UnkStruct_020d76e0::func_ov009_020d79b0() {
    if (mCreator->mState != 5) {
        return;
    }
    mUnk_9c.mUnk_04 = 0;
    mUnk_9c.mUnk_06 = 0x4000;
    mUnk_9c.mUnk_08 = 0;
    mUnk_120.func_02019440(4, 0x40000000, 0x1000, 0);
    func_02012398(0x10c, &mUnk_5c);
    SetState(4);
}

void UnkStruct_020d76e0::func_ov009_020d7964() {
    if (!mUnk_120.mUnk_90.func_0201fe34()) {
        return;
    }
    mUnk_120.func_02019440(3, 0, 0x1000, 0);
    SetState(5);
}

void UnkStruct_020d76e0::func_ov009_020d78f0() {
    if (mCreator->mState != 7) {
        return;
    }
    mUnk_9c.mUnk_04 = 0;
    mUnk_9c.mUnk_06 = -0x8000;
    mUnk_9c.mUnk_08 = 0;
    mUnk_120.func_02019440(5, 0x40000000, 0x1000, 0);
    func_02012398(0x10a, &mUnk_5c);
    SetState(6);
}

void UnkStruct_020d76e0::func_ov009_020d7858() {
    if (mUnk_120.mUnk_90.func_0201fe34()) {
        mUnk_b4 = 0x2300;
        mUnk_a8.mUnk_04 = 0;
        mUnk_a8.mUnk_06 = -0x4000;
        mUnk_a8.mUnk_08 = 0;
    }
    if (mCreator->mState != 9) {
        return;
    }
    mUnk_9c.mUnk_04 = 0;
    mUnk_9c.mUnk_06 = 0x4000;
    mUnk_9c.mUnk_08 = 0;
    mUnk_120.func_02019440(6, 0, 0x1000, 0);
    mUnk_b4 = 0;
    mUnk_c4 = 0;
    SetState(7);
}

void UnkStruct_020d76e0::func_ov009_020d77bc() {
    mUnk_5c.x = mCreator->mUnk_018->mUnk_5c.x;
    if (mStateFrames == 4) {
        UnkStruct_02039208 v1;
        func_02012398(0x10b, &mUnk_5c);
    }
    if (mCreator->mState != 0x17) {
        return;
    }
    mScale.x = 0x400;
    mScale.y = 0x400;
    mScale.z = 0x400;
    mUnk_9c.mUnk_04 = 0;
    mUnk_9c.mUnk_06 = -0x4000;
    mUnk_9c.mUnk_08 = 0;
    SetState(8);
}

void UnkStruct_020d76e0::func_ov009_020d77a0() {
    UnkStruct_020d52d0 *v1 = mCreator->mUnk_018;
    mUnk_5c.x = v1->mUnk_5c.x;
    mUnk_5c.y = v1->mUnk_5c.y;
}

void UnkStruct_020d76e0::SetState(s32 a) {
    mStateNumber = a;
    mStateHandler = data_ov009_020dc11c[a];
    mStateFrames = 0;
}

BOOL func_ov009_020d7740(void) {
    func_02009c64(0x5b7, 0);
    func_02009c64(0x5b8, 0);
    return TRUE;
}
