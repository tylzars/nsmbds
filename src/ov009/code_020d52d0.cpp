#include "ov009/code_020d52d0.h"
#include "main/code_020119e8.h"
#include "ov009/unk_types.h"
#include "autoload_3/data_0208b6e8.h"
#include "autoload_2/code_0204c568.h"
#include "main/code_02009560.h"
#include "main/code_0201b518.h"
#include "main/code_02021d78.h"
#include "ov009/code_020cc2e0_ov009.h"
#include "ov009/code_020d48d8.h"
#include "code_0205a340.h"
#include "code_02044cc8.h"

inline UnkStruct_02039208::UnkStruct_02039208() {}

static inline Unk020d52d0Fn data_ov009_020dac30_inline() {
    return &UnkStruct_020d52d0::func_ov009_020d5390;
}
static inline Unk020d52d0Fn data_ov009_020dac28_inline() {
    return &UnkStruct_020d52d0::func_ov009_020d5424;
}
static inline Unk020d52d0Fn data_ov009_020dac18_inline() {
    return &UnkStruct_020d52d0::func_ov009_020d570c;
}
static inline Unk020d52d0Fn data_ov009_020dac20_inline() {
    return &UnkStruct_020d52d0::func_ov009_020d5480;
}
static inline Unk020d52d0Fn data_ov009_020dac50_inline() {
    return &UnkStruct_020d52d0::func_ov009_020d5634;
}
static inline Unk020d52d0Fn data_ov009_020dac48_inline() {
    return &UnkStruct_020d52d0::func_ov009_020d55b0;
}
static inline Unk020d52d0Fn data_ov009_020dac40_inline() {
    return &UnkStruct_020d52d0::func_ov009_020d5578;
}
static inline Unk020d52d0Fn data_ov009_020dac38_inline() {
    return &UnkStruct_020d52d0::func_ov009_020d5504;
}
Unk020d52d0Fn data_ov009_020dbf5c[8] = {
    data_ov009_020dac18_inline(), data_ov009_020dac50_inline(), data_ov009_020dac48_inline(),
    data_ov009_020dac40_inline(), data_ov009_020dac38_inline(), data_ov009_020dac20_inline(),
    data_ov009_020dac28_inline(), data_ov009_020dac30_inline(),
};

Unk0204c9a4W data_ov009_020dac58 = {{func_ov009_020d5958, 0x132, 0x129}, func_ov009_020d5330};

Process *func_ov009_020d5958(void) {
    return new UnkStruct_020d52d0();
}

const u16 data_ov009_020d98d4[6] = {0x7, 0x14, 0x1e, 0x27, 0xffff, 0x0};
const u16 data_ov009_020d98e0[8] = {0xa, 0x28, 0x50, 0x71, 0x9a, 0xb9, 0xffff, 0x0};

s32 UnkStruct_020d52d0::TryInitOnCreate() {
    return func_v13(0x80, data_0208b720);
}

void func_ov009_020d58ac(UnkStruct_020d52d0 *a) {
    a->mKoopajrDemoNsbmdAndKoopajrTtlNsbca.StartAnimation(2, 0, 0x800, 0);
    a->mPos.x = -0x40000;
    a->mPos.y = -0xa0000;
    a->mPos.z = 0;
    a->mRotation.mUnk_04 = 0;
    a->mRotation.mUnk_06 = -0x8000;
    a->mRotation.mUnk_08 = 0;
    a->mScale.x = 0x1200;
    a->mScale.y = 0x1200;
    a->mScale.z = 0x1200;
    a->mMoveSpeed = 0;
    a->mSpeedPerCall = 0;
    a->SetState(0);
}

s32 UnkStruct_020d52d0::TryCreateModelsOrLocateTex() {
    void *v1 = FindSlotFileData(0x57e);
    void *v2 = FindSlotFileData(0x581);
    return mKoopajrDemoNsbmdAndKoopajrTtlNsbca.TryInitModelAndAnm((NNSG3dResFileHeader *) v1, v2, 0, 0, 0) != 0;
}

s32 UnkStruct_020d52d0::Release() {
    return TRUE;
}

void UnkStruct_020d52d0::NotifyEndRequested() {}

s32 UnkStruct_020d52d0::DrawObject() {
    if (mCreator->mChildrenHidden != 0) {
        return TRUE;
    }
    func_02044814(&data_0208b6e8, mPos.x, mPos.y, mPos.z);
    ConcatRotationsZYX(&data_0208b6e8, mRotation.mUnk_04, mRotation.mUnk_06, mRotation.mUnk_08);
    mKoopajrDemoNsbmdAndKoopajrTtlNsbca.DrawWithMatrixAndScale(&data_0208b6e8, &mScale);
    return TRUE;
}

s32 UnkStruct_020d52d0::AdvanceOnExecute() {
    if (mCreator->mSkipUpdate != 0) {
        return TRUE;
    }
    ApproachTargetSpeed();
    AdvancePosFromSpeed(0);
    mKoopajrDemoNsbmdAndKoopajrTtlNsbca.mUnk_90.func_0201feb8();
    (this->*mStateHandler)();
    if (mStateNumber < 6) {
        mCreator->StartHanaAnimationOnPass(this);
    }
    return TRUE;
}

void UnkStruct_020d52d0::func_ov009_020d570c() {
    if (mCreator->mState != 6) {
        return;
    }
    mPos.x = 0x40000;
    mKoopajrDemoNsbmdAndKoopajrTtlNsbca.StartAnimation(0, 0x40000000, 0x1000, 0);
    SetState(1);
    mFrameTableIndex = 0;
}

void UnkStruct_020d52d0::func_ov009_020d5634() {
    u16 v1 = data_ov009_020d98e0[mFrameTableIndex];
    if (v1 == (u32) (mKoopajrDemoNsbmdAndKoopajrTtlNsbca.mUnk_90.mUnk_04 << 4) >> 16) {
        StartSoundId(0x104, &mPos);
        if (mUnk_08 != 0 && mFrameTableIndex == 1) {
            StartSeqUnlessCurrent(0x6e, 0);
        }
        mFrameTableIndex = mFrameTableIndex + 1;
    }
    if (mKoopajrDemoNsbmdAndKoopajrTtlNsbca.mUnk_90.func_0201fe34() != 1) {
        return;
    }
    func_ov009_020d8cf4(mCreator->mFirstHana, this, 2);
    mKoopajrDemoNsbmdAndKoopajrTtlNsbca.StartAnimation(1, 0x40000000, 0x1000, 0);
    SetState(2);
    mCreator->SetState(7);
    mFrameTableIndex = 0;
}

void UnkStruct_020d52d0::func_ov009_020d55b0() {
    u16 v1 = data_ov009_020d98d4[mFrameTableIndex];
    if (v1 == (u32) (mKoopajrDemoNsbmdAndKoopajrTtlNsbca.mUnk_90.mUnk_04 << 4) >> 16) {
        StartSoundId(0x104, &mPos);
        mFrameTableIndex = mFrameTableIndex + 1;
    }
    if (mKoopajrDemoNsbmdAndKoopajrTtlNsbca.mUnk_90.func_0201fe34() != 1) {
        return;
    }
    mMoveSpeed = 0x2300;
    mMoveRotation.mUnk_04 = 0;
    mMoveRotation.mUnk_06 = -0x4000;
    mMoveRotation.mUnk_08 = 0;
    SetState(3);
}

void UnkStruct_020d52d0::func_ov009_020d5578() {
    if (mPos.x >= -0x20000) {
        return;
    }
    mMoveSpeed = 0;
    SetState(4);
}

void UnkStruct_020d52d0::func_ov009_020d5504() {
    if (mCreator->mState != 9) {
        return;
    }
    mMoveSpeed = 0x2600;
    mSpeedPerCall = 0;
    mMoveRotation.mUnk_04 = 0;
    mMoveRotation.mUnk_06 = 0x4000;
    mMoveRotation.mUnk_08 = 0;
    mRotation.mUnk_04 = 0;
    mRotation.mUnk_06 = 0x4000;
    mRotation.mUnk_08 = 0;
    mKoopajrDemoNsbmdAndKoopajrTtlNsbca.StartAnimation(2, 0, 0x1000, 0);
    SetState(5);
}

void UnkStruct_020d52d0::func_ov009_020d5480() {
    u32 v1 = ((u32) mKoopajrDemoNsbmdAndKoopajrTtlNsbca.mUnk_90.mUnk_04 << 4) >> 16;
    if (v1 == 3 || v1 == 13) {
        StartSoundId(0x104, &mPos);
    }
    mKind7Id = func_02022890(mKind7Id, 7, mPos, NULL, NULL, NULL, NULL);
    if (mPos.x <= 0x120000) {
        return;
    }
    mMoveSpeed = 0;
    SetState(6);
}

void UnkStruct_020d52d0::func_ov009_020d5424() {
    if (mCreator->mState != 0x17) {
        return;
    }
    mAngle = 0x7400;
    mScale.x = 0x400;
    mScale.y = 0x400;
    mScale.z = 0x400;
    mRotation.mUnk_04 = 0;
    mRotation.mUnk_06 = -0x4000;
    mRotation.mUnk_08 = 0;
    SetState(7);
}

void UnkStruct_020d52d0::func_ov009_020d5390() {
    mAngle += 0x20;
    if (mAngle >= 0xc000) {
        mAngle = 0xc000;
    }
    mPos.x = data_02080304[((u16) (s16) mAngle >> 4) * 2] * 0xf6 + 0xbb000;
    mPos.y = -(data_02080304[((u16) (s16) mAngle >> 4) * 2 + 1] * 0xf6 + 0x181000);
}

void UnkStruct_020d52d0::SetState(s32 a) {
    mStateNumber = a;
    mKind7Id = 0;
    mStateHandler = data_ov009_020dbf5c[a];
}

BOOL func_ov009_020d5330(void) {
    func_02009c64(0x57e, 0);
    func_02009c64(0x581, 0);
    return TRUE;
}
