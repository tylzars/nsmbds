#include "ov010/code_020e6320.h"
#include "ov010/code_020e5ac4.h"
#include "ov010/code_020e4ef8.h"
#include "main/code_020119e8.h"
#include "main/code_0201fb30.h"
#include "ov000/code_020986e0.h"
#include "ov010/code_02108bec.h"
#include "ov010/code_020e39dc.h"
#include "ov010/code_020e24a8.h"
#include "main/code_02025a44.h"
#include "main/code_0200ce10.h"
#include "main/code_0200da60.h"
#include "main/code_020204d0.h"
#include "ov010/code_020cd7e0.h"

static inline s32 func_ov010_020e51c8_inline(s32 v2) {
    return data_ov000_020cae1c[v2];
}

static inline Vec3 *func_ov010_020e5920_inline(UnkStruct_02039208 *p) {
    return p;
}

static inline BOOL func_ov010_020e481c_inline(UnkStruct_021284e8 *a) {
    return a->mUnk_7ac == 3;
}

inline UnkStruct_02039208::UnkStruct_02039208() {}

s16 gThrottledPartsLive;
TransientPool *gTransientPool;
extern "C" const s32 data_ov010_021219bc[2] = {0x1800, -0x1800};
extern "C" const u8 gSequenceStepCounts[8] = {5, 4, 3, 4, 3, 0, 0, 0};
extern "C" const u8 gSequenceStepFrameCounts[8] = {3, 3, 6, 3, 6, 0, 0, 0};
extern "C" const u16 data_ov010_021219c4[4] = {0, 1, 0xe, 1};
extern "C" const s32 gFirstPartVelocityXs[4] = {0x2000, 0x2400, 0x2c00, 0x3000};
extern "C" const s32 data_ov010_021219dc[4] = {-0x1000, 0x1000, -0x1000, 0x1000};
extern "C" const s32 data_ov010_021219ec[8] = {0x10000, 0x20000, 0x30000, 0x40000, 0x50000, 0x60000, 0x70000, 0x80000};
extern "C" const s32 data_ov010_02121a0c[8] = {-0x4000, 0x4000, -0x4000, 0x4000, 0x4000, 0x4000, -0x4000, -0x4000};
extern "C" const u8 gSequenceFrameIndices[40] = {0,    1,    2,    3,    4,    0xff, 0xff, 0xff, 5,    6,
                                                 7,    8,    0xff, 0xff, 0xff, 0xff, 9,    10,   0xb,  0xff,
                                                 0xff, 0xff, 0xff, 0xff, 0xc,  0xd,  0xe,  0xf,  0xff, 0xff,
                                                 0xff, 0xff, 0x10, 0x11, 0x12, 0xff, 0xff, 0xff, 0xff, 0xff};
extern "C" const s32 gFirstPartVelocityYRows[4][4] = {{0x2d00, 0x3f00, 0x3c00, 0x3e00},
                                                      {0x3c00, 0x3800, 0x3b00, 0x2900},
                                                      {0x3f00, 0x4500, 0x3c00, 0x3600},
                                                      {0x4200, 0x3900, 0x3e00, 0x3800}};
extern "C" const s32 data_ov010_02121a94[40] = {-0x4000, 0,      0x6000,  0x1000, -0x6000, 0x1000, -0x1000, 0x2800,
                                                -0x1000, 0x1000, 0x4000,  0,      0x5000,  0x3000, -0x5000, 0x3000,
                                                0x1000,  0x2800, 0x1000,  0x1000, -0x4000, 0x6c00, 0x6000,  0x3000,
                                                -0x6000, 0x3000, -0x1800, 0x3000, -0x1800, 0x1800, 0x4000,  0x6c00,
                                                0x5000,  0x1000, -0x5000, 0x1000, 0x1800,  0x3000, 0x1800,  0x1800};
extern "C" const s32 data_ov010_02121b34[40] = {0,       0,      0x6000,  0x1000, -0x6000, 0x1000, -0x1000, 0x2800,
                                                -0x1000, 0x1000, -0x4000, 0x3600, 0x5000,  0x3000, -0x5000, 0x3000,
                                                0x1000,  0x2800, 0x1000,  0x1000, 0x4000,  0x3c00, 0x6000,  0x3000,
                                                -0x6000, 0x3000, -0x1800, 0x3000, -0x1800, 0x1800, 0,       0x6c00,
                                                0x5000,  0x1000, -0x5000, 0x1000, 0x1800,  0x3000, 0x1800,  0x1800};
extern "C" const s32 data_ov010_02121bd4[40] = {-0x4000, 0,      0x2800,  0x800,  -0x2800, 0x800,  -0x1000, 0x2800,
                                                -0x1000, 0x1000, 0x4000,  0,      0x3000,  0x1800, -0x3000, 0x1800,
                                                0x1000,  0x2800, 0x1000,  0x1000, -0x4000, 0x6c00, 0x3000,  0x1800,
                                                -0x3000, 0x1800, -0x1800, 0x3000, -0x1800, 0x1800, 0x4000,  0x6c00,
                                                0x2800,  0x800,  -0x2800, 0x800,  0x1800,  0x3000, 0x1800,  0x1800};
extern "C" const s32 data_ov010_02121c74[40] = {0,       0,      0x2800,  0x800,  -0x2800, 0x800,  -0x1000, 0x2800,
                                                -0x1000, 0x1000, -0x4000, 0x3600, 0x3000,  0x1800, -0x3000, 0x1800,
                                                0x1000,  0x2800, 0x1000,  0x1000, 0x4000,  0x3c00, 0x3000,  0x1800,
                                                -0x3000, 0x1800, -0x1800, 0x3000, -0x1800, 0x1800, 0,       0x6c00,
                                                0x2800,  0x800,  -0x2800, 0x800,  0x1800,  0x3000, 0x1800,  0x1800};

TransientPool::TransientPool() {
    gTransientPool = this;
    mActiveCount = 0;
    s8 i = 0;
    for (; i < 32; i++) {
        mTransients[i].mPoolIndex = i;
    }
}

TransientPool::~TransientPool() {
    gTransientPool = 0;
}

BOOL TransientPool::func_ov010_020e6834() {
    return 1;
}

BOOL TransientPool::AddTransient(s32 kind, UnkStruct_02039208 *pos, u32 c, s16 direction, s8 slotIndex, u32 initValue) {
    s8 i;
    Transient *transient = mTransients;
    if (mActiveCount >= 32) {
        RemoveTransient(mActiveIndices[0]);
    }
    i = 0;
    for (; i < 32; i++) {
        if (transient->mPresent == 0) {
            transient->SetupAtPosition(kind, pos, c, direction, slotIndex, initValue);
            if (kind == 22) {
                AddLiveThrottledParts();
            }
            mActiveIndices[mActiveCount] = i;
            mActiveCount = mActiveCount + 1;
            return 1;
        }
        transient++;
    }
    return 0;
}

void TransientPool::DrawTransients() {
    s8 i = 0;
    for (; i < mActiveCount; i++) {
        mTransients[mActiveIndices[i]].Draw();
    }
}

void TransientPool::UpdateTransients() {
    s8 i = 0;
    for (; i < mActiveCount; i++) {
        mTransients[mActiveIndices[i]].AdvanceCurrentFunc();
    }
}

void TransientPool::RemoveTransient(s32 poolIndex) {
    s8 i = 0;
    for (; i < mActiveCount; i++) {
        if (poolIndex == mActiveIndices[i]) {
            mTransients[mActiveIndices[i]].ClearPresent();
            if (mTransients[mActiveIndices[i]].mKind == 22) {
                RemoveLiveThrottledParts();
            }
            s8 j = i + 1;
            while (j < mActiveCount) {
                mActiveIndices[i] = mActiveIndices[j];
                i++;
                j++;
            }

            mActiveCount -= 1;
            return;
        }
    }
}

BOOL func_ov010_020e65b4(void) {
    return gTransientPool->func_ov010_020e6834();
}

BOOL AddTransientForSlotToPool(s8 kind, UnkStruct_02039208 *pos, s8 slotIndex) {
    return gTransientPool->AddTransient(kind, pos, 0, 0, slotIndex, 0);
}

void AddTransientToPool(u32 kind, UnkStruct_02039208 *pos, u32 c, s16 direction, s8 slotIndex, u32 initValue) {
    gTransientPool->AddTransient(kind, pos, c, direction, slotIndex, initValue);
}

void DrawTransientPool(void) {
    gTransientPool->DrawTransients();
}

void UpdateTransientPool(void) {
    gTransientPool->UpdateTransients();
}

void RemoveTransientFromPool(s32 poolIndex) {
    gTransientPool->RemoveTransient(poolIndex);
}

extern "C" const s32 *gThrottledPartTables[4] = {data_ov010_02121bd4, data_ov010_02121c74, data_ov010_02121a94,
                                                 data_ov010_02121b34};

TransientPart::TransientPart() {}

Transient::Transient() {
    mPoolIndex = 0;
    mPresent = 0;
    mKind = 0;
    Unk020e6334Fn v1 = 0;
    mDrawFunc = v1;
    mCurrentFunc = v1;
}

Transient::~Transient() {}

TransientPart::~TransientPart() {}

BOOL Transient::SetupAtPosition(s32 kind, UnkStruct_02039208 *pos, u32 c, s16 direction, s8 slotIndex, u32 initValue) {
    static TransientKindFuncs kindFuncs[25] = {
        {&Transient::CopySlotValue, &Transient::DrawByKind, &Transient::AdvanceUntilTimerOrChange},
        {&Transient::CopySlotValue, &Transient::DrawByKind, &Transient::AdvanceUntilTimerOrChange},
        {&Transient::CopySlotValue, &Transient::DrawByKind, &Transient::AdvanceUntilTimerOrChange},
        {&Transient::CopySlotValue, &Transient::DrawByKind, &Transient::AdvanceUntilTimerOrChange},
        {&Transient::CopySlotValue, &Transient::DrawByKind, &Transient::AdvanceUntilTimerOrChange},
        {&Transient::CopySlotValue, &Transient::DrawByKind, &Transient::AdvanceUntilTimerOrChange},
        {&Transient::CopySlotValue, &Transient::DrawByKind, &Transient::AdvanceUntilTimerOrChange},
        {&Transient::CopySlotValue, &Transient::DrawByKind, &Transient::AdvanceUntilTimerOrChange},
        {&Transient::CopySlotValue, &Transient::DrawByKind, &Transient::AdvanceUntilTimerOrChange},
        {&Transient::CopySlotValue, &Transient::DrawByKind, &Transient::AdvanceUntilTimerOrChange},
        {&Transient::SetupFrameSequence, &Transient::DrawSequenceFrame, &Transient::AdvanceFrameSequence},
        {&Transient::SetupFrameSequence, &Transient::DrawSequenceFrame, &Transient::AdvanceFrameSequence},
        {&Transient::SetupFrameSequence, &Transient::DrawSequenceFrame, &Transient::AdvanceFrameSequence},
        {&Transient::SetupFrameSequence, &Transient::DrawSequenceFrame, &Transient::AdvanceFrameSequence},
        {&Transient::SetupFrameSequence, &Transient::DrawSequenceFrame, &Transient::AdvanceFrameSequence},
        {&Transient::NopHandler, &Transient::DrawFixedFrame, &Transient::func_ov010_020e5338},
        {&Transient::NopHandler, &Transient::DrawFixedFrame, &Transient::func_ov010_020e50b4},
        {&Transient::NopHandler, &Transient::DrawFixedFrame, &Transient::func_ov010_020e4fac},
        {&Transient::SetupEntryTable, &Transient::DrawEntryTable, &Transient::AdvanceEntryTableThenRemove},
        {&Transient::func_ov010_020e4eb8, &Transient::func_ov010_020e4e68, &Transient::AdvanceFramesThenRemove},
        {&Transient::func_ov010_020e4dcc, &Transient::func_ov010_020e4d7c, &Transient::AdvanceFramesThenRemove},
        {&Transient::SetupFirstParts, &Transient::DrawFirstParts, &Transient::AdvanceFirstParts},
        {&Transient::SetupThrottledParts, &Transient::DrawThrottledParts, &Transient::AdvanceThrottledParts},
        {&Transient::func_ov010_020e4378, &Transient::func_ov010_020e4280, &Transient::func_ov010_020e415c},
        {&Transient::func_ov010_020e57c0, &Transient::DrawByInitValue, &Transient::func_ov010_020e555c}};
    mPresent = 1;
    mKind = kind;
    mPos.x = pos->x;
    mPos.y = pos->y;
    mPos.z = pos->z;
    mUnk_7c = c;
    mDirection = direction;
    mSlotIndex = slotIndex;
    mInitValue = initValue;
    mVelocity.x = 0;
    mVelocity.y = 0;
    mVelocity.z = 0;
    Unk020e6334Fn noFunc = 0;
    mCurrentFunc = noFunc;
    mDrawFunc = kindFuncs[mKind].mDrawFunc;
    (this->*kindFuncs[mKind].mSetupFunc)();
    SetCurrentFunc(kindFuncs[mKind].mInitialFunc);
    return 1;
}

void Transient::SetCurrentFunc(Unk020e6334Fn func) {
    if (mCurrentFunc == func) {
        return;
    }
    if (mCurrentFunc != 0) {
        mCurrentFuncStep = -1;
        (this->*mCurrentFunc)();
    }
    mCurrentFunc = func;
    mCurrentFuncStep = 0;
    (this->*mCurrentFunc)();
}

void Transient::ClearPresent() {
    mPresent = 0;
}

void Transient::Draw() {
    if (mDrawFunc != 0) {
        (this->*mDrawFunc)();
    }
}

void Transient::AdvanceCurrentFunc() {
    if (mCurrentFunc != 0) {
        (this->*mCurrentFunc)();
    }
}

void Transient::UpdatePos() {
    VEC_Add(func_ov010_020e5920_inline(&mPos), &mVelocity, func_ov010_020e5920_inline(&mPos));
}

void Transient::AddOffsetToPos(UnkStruct_02039208 *offset) {
    VEC_Add(func_ov010_020e5920_inline(&mPos), (Vec3 *) &offset->x, func_ov010_020e5920_inline(&mPos));
}

void Transient::UpdateVelocityY() {
    mVelocity.y = mVelocity.y + mVelocityYPerCall;
    if (mVelocity.y < mVelocityLimit.y) {
        mVelocity.y = mVelocityLimit.y;
    }
}

void Transient::CopySlotValue() {
    mUnk_a0 = func_02020608(mSlotIndex)->mUnk_2be;
}

void Transient::DrawByKind() {
    func_0200d578(data_ov054_0216fd50[mKind], mPos.x, mPos.y, 12, 0, 1, 0, 0, 0, 0);
}

void Transient::AdvanceUntilTimerOrChange() {
    UnkStruct_021284e8 *slotObject = func_02020608(mSlotIndex);
    if (mUnk_a0 != slotObject->mUnk_2be) {
        RemoveTransientFromPool(mPoolIndex);
        return;
    }
    if (mCurrentFuncStep == 0) {
        mCurrentFuncStep = mCurrentFuncStep + 1;
        mUnk_ae = 0x28;
        return;
    }
    if (mCurrentFuncStep == -1) {
        return;
    }
    mVelocity.y = mVelocity.y + 0x100;
    if (mVelocity.y > 0xc00) {
        mVelocity.y = 0xc00;
    }
    UpdatePos();
    s32 verticalLimit = -data_ov000_020cad94[mSlotIndex];
    if (mKind == 8) {
        verticalLimit = verticalLimit - 0x8000;
    } else {
        verticalLimit = verticalLimit - 0x3000;
    }
    if (mPos.y > verticalLimit) {
        mPos.y = verticalLimit;
    }
    if (mUnk_ae != 0) {
        mUnk_ae = mUnk_ae - 1;
    } else {
        RemoveTransientFromPool(mPoolIndex);
    }
}

void Transient::func_ov010_020e57c0() {}

void Transient::DrawByInitValue() {
    UnkStruct_020391e8 scale;
    scale.mUnk_04 = mScale.x;
    scale.mUnk_08 = mScale.y;
    func_0200d578(data_ov011_0212ee74[mInitValue], mPos.x, mPos.y + 0x8000, 0, (u8) mUnk_94, 3, &scale, 0, 0, 0);
}

void Transient::func_ov010_020e555c() {
    if (mCurrentFuncStep == 0) {
        mCurrentFuncStep = mCurrentFuncStep + 1;
        mVelocity.y = 0x3000;
        mVelocityLimit.y = -0x4000;
        mVelocityYPerCall = -0x300;
        mScale.x = 0x1000;
        mScale.y = 0x1000;
        mUnk_a0 = 0;
        mUnk_a2 = 0;
        mUnk_a4 = 0;
        mUnk_a6 = 0;
        mUnk_90 = 5;
        mUnk_94 = 0;
        return;
    }
    if (mCurrentFuncStep == -1) {
        return;
    }
    if (mUnk_a0 == 0) {
        UpdateVelocityY();
        UpdatePos();
        if (mVelocity.y <= -0x1800) {
            mUnk_ae = 8;
            mUnk_a0 = 1;
        }
    } else if (mUnk_a0 == 1) {
        if (mUnk_ae != 0) {
            mUnk_ae = mUnk_ae - 1;
        }
        if (mUnk_ae == 0) {
            if (mInitValue == 7) {
                mUnk_a0 = 2;
            } else {
                RemoveTransientFromPool(mPoolIndex);
            }
        }
    }
    if (mInitValue != 7) {
        return;
    }
    if (mUnk_a2 == 0) {
        mScale.x = mScale.x + 0x80;
        if (mScale.x >= 0x1800) {
            mScale.x = 0x1800;
            mUnk_a2 = 1;
        }
    } else {
        mScale.x = mScale.x - 0x80;
        if (mScale.x <= 0x1000) {
            mScale.x = 0x1000;
            mUnk_a2 = 0;
            mUnk_a4 = mUnk_a4 + 1;
            if (mUnk_a4 >= 4) {
                RemoveTransientFromPool(mPoolIndex);
            }
        }
    }
    mScale.y = mScale.x;
    if (mUnk_90 != 0) {
        mUnk_90 = mUnk_90 - 1;
    }
    if (mUnk_90 != 0) {
        return;
    }
    mUnk_90 = 5;
    mUnk_a6 = mUnk_a6 + 1;
    if (mUnk_a6 >= 4) {
        mUnk_a6 = 0;
    }
    mUnk_94 = data_ov010_021219c4[mUnk_a6];
}

void Transient::SetupFrameSequence() {
    mUnk_a0 = 0;
    mUnk_a2 = 0;
    mUnk_a4 = mKind - 10;
    mUnk_a6 = 0;
}

void Transient::DrawSequenceFrame() {
    func_0200d578(data_ov011_0212f08c[mUnk_a2], mPos.x, mPos.y, 0, 0, 0, 0, 0, 0, 0);
}

void Transient::AdvanceFrameSequence() {
    if (mCurrentFuncStep == 0) {
        mCurrentFuncStep = mCurrentFuncStep + 1;
        mUnk_ae = 0;
    } else if (mCurrentFuncStep != -1) {
        mUnk_ae = mUnk_ae + 1;
        if (mUnk_ae >= gSequenceStepFrameCounts[mUnk_a4]) {
            mUnk_ae = 0;
            mUnk_a0 = mUnk_a0 + 1;
            if (mUnk_a0 >= gSequenceStepCounts[mUnk_a4]) {
                RemoveTransientFromPool(mPoolIndex);
                return;
            }
        }
        mUnk_a2 = gSequenceFrameIndices[(u8) (mUnk_a4 << 3) + mUnk_a0];
    }
}

void Transient::NopHandler() {}

void Transient::DrawFixedFrame() {
    func_0200d578(&data_ov052_0215c4a8, mPos.x, mPos.y, 12, 0, 1, 0, 0, 0, 0);
}

void Transient::func_ov010_020e5338() {
    if (mCurrentFuncStep == 0) {
        mCurrentFuncStep = mCurrentFuncStep + 1;
        mVelocity.y = 0x2800;
        mUnk_ae = 0x28;
        mUnk_a0 = 0;
    } else if (mCurrentFuncStep != -1) {
        mVelocity.y = mVelocity.y - 0x100;
        if (mVelocity.y < 0) {
            mVelocity.y = 0;
        }
        if (mUnk_ae == 0) {
            SetCurrentFunc(data_ov010_021267cc);
        } else {
            mUnk_ae = mUnk_ae - 1;
            UpdatePos();
            mUnk_a0 = mUnk_a0 + 1;
        }
    }
}

void Transient::func_ov010_020e51c8() {
    s32 c;
    if (mCurrentFuncStep == 0) {
        mCurrentFuncStep = mCurrentFuncStep + 1;
        s32 v1 = func_020202e0(mSlotIndex) + 1;
        if (v1 >= 8) {
            v1 = 8;
        }
        func_020202f0(mSlotIndex, v1);
    } else if (mCurrentFuncStep != -1) {
        s32 v1 = func_020202e0(mSlotIndex);
        UnkStruct_02039208 a;
        UnkStruct_02039208 b;
        s32 v2 = data_02085a7c;
        s32 v4 = func_ov010_020e51c8_inline(v2);
        s32 v3 = data_ov000_020cad94[v2];
        s32 v5 = -v3;
        b.x = data_ov010_021219ec[v1 - 1];
        b.y = 0x20000;
        b.z = 0;
        c = v5 - mPos.y;
        a.x = mPos.x - v4;
        a.y = c;
        a.z = 0;
        if (func_02043e30((UnkStruct_02039208 *) (&a), (UnkStruct_02039208 *) (&b), 0x8000) == 1) {
            if (func_020202c0(mSlotIndex) < v1) {
                func_020202d0(mSlotIndex, v1);
            }
            func_02012398(0x17b, &mPos);
            RemoveTransientFromPool(mPoolIndex);
            return;
        }
        mPos.x = a.x + v4;
        mPos.y = v5 - a.y;
        mUnk_a0 = mUnk_a0 + 1;
    }
}

void Transient::func_ov010_020e50b4() {
    s32 v3 = data_02085a7c;
    s32 v1;
    s32 v2 = data_ov000_020cae1c[v3];
    v1 = -data_ov000_020cad94[v3];
    if (mCurrentFuncStep == 0) {
        mCurrentFuncStep = mCurrentFuncStep + 1;
        mUnk_a0 = 0;
        mVelocity.x = 0x1800;
        mVelocity.y = 0;
        mVelocity.z = 0;
        mVelocityLimit.x = 0x4000;
        mVelocityLimit.y = -0x8000;
        mVelocityLimit.z = 0;
        mVelocityYPerCall = 0x300;
        mUnk_80 = mPos.x;
        mUnk_84 = mPos.y;
        mPos.x = v2 + mUnk_80;
        mPos.y = v1 - mUnk_84;
    } else if (mCurrentFuncStep != -1) {
        UpdateVelocityY();
        mUnk_80 = mUnk_80 + mVelocity.x;
        mUnk_84 = mUnk_84 + mVelocity.y;
        mUnk_a0 = mUnk_a0 + 1;
        mPos.x = v2 + mUnk_80;
        mPos.y = v1 - mUnk_84;
        if (mUnk_84 >= 0xe0000) {
            RemoveTransientFromPool(mPoolIndex);
        }
    }
}

void Transient::func_ov010_020e4fac() {
    s32 v1;
    s32 v2;
    if (mCurrentFuncStep == 0) {
        UnkStruct_021284e8 *v3 = data_ov000_020ca858(mPos.x >> 12, mPos.y >> 12, &v1, &v2);
        mCurrentFuncStep = mCurrentFuncStep + 1;
        mUnk_a0 = 0;
        mVelocity.x = data_ov010_021219bc[v3->mUnk_2bd ^ 1];
        mVelocity.y = 0;
        mVelocity.z = 0;
        mVelocityLimit.x = 0x4000;
        mVelocityLimit.y = -0x8000;
        mVelocityLimit.z = 0;
        mVelocityYPerCall = -0x300;
    } else if (mCurrentFuncStep != -1) {
        UpdateVelocityY();
        UpdatePos();
        mUnk_a0 = mUnk_a0 + 1;
        s32 v4 = data_ov000_020cad94[data_02085a7c];
        if (-(v4 + mPos.y) >= 0xe0000) {
            RemoveTransientFromPool(mPoolIndex);
        }
    }
}

void Transient::SetupEntryTable() {
    mEntryTable.func_0200b510(data_ov011_0212ed10, 1, 2, 0x1000, 0);
}

void Transient::DrawEntryTable() {
    s16 v1[2];
    UnkStruct_020391e8 scale;
    v1[0] = 0;
    v1[1] = 0;
    scale.mUnk_04 = 0x1000;
    scale.mUnk_08 = 0x1000;
    mEntryTable.func_0200b3f4(mPos.x, mPos.y + 0x4000, mInitValue, 0, 3, &scale, 0, v1, 0);
}

void Transient::AdvanceEntryTableThenRemove() {
    if (mEntryTable.func_0200b44c() != 0) {
        RemoveTransientFromPool(mPoolIndex);
    }
}

void Transient::func_ov010_020e4eb8() {
    mUnk_a0 = 0;
    mUnk_a2 = 5;
    mUnk_ae = 2;
}

void Transient::func_ov010_020e4e68() {
    func_0200d578(data_ov011_0212ee5c[mUnk_a0], mPos.x, mPos.y, 4, 0, 0, 0, 0, 0, 0);
}

void Transient::AdvanceFramesThenRemove() {
    if (mCurrentFuncStep == 0) {
        mCurrentFuncStep = mCurrentFuncStep + 1;
        mUnk_a0 = 0;
        mUnk_ae = 2;
    } else if (mCurrentFuncStep != -1) {
        if (func_020433c8(&mUnk_ae) == 0) {
            mUnk_a0 = mUnk_a0 + 1;
            if (mUnk_a0 <= mUnk_a2) {
                mUnk_ae = 2;
            } else {
                mUnk_a0 = mUnk_a2;
                RemoveTransientFromPool(mPoolIndex);
            }
        }
    }
}

void Transient::func_ov010_020e4dcc() {
    mUnk_a0 = 0;
    mUnk_a2 = 4;
    mUnk_ae = 2;
}

void Transient::func_ov010_020e4d7c() {
    func_0200d578(data_ov011_0212ed70[mUnk_a0], mPos.x, mPos.y, 4, 0, 0, 0, 0, 0, 0);
}

void Transient::SetupFirstParts() {
    u32 random = func_0200e6f4() & 0x7fff;
    const s32 *yRow;
    u32 rowIndex;
    rowIndex = random * 3 >> 15;
    yRow = gFirstPartVelocityYRows[rowIndex];
    UnkStruct_02039208 partPos(mPos);
    partPos.x = partPos.x - 0xc000;
    s32 i = 0;
    for (; i < 4; i++) {
        s32 horizontalVelocity;
        s32 verticalVelocity;
        mFirstParts[i].mPos.x = partPos.x;
        mFirstParts[i].mPos.y = partPos.y;
        mFirstParts[i].mPos.z = partPos.z;
        partPos.x = partPos.x + 0x6c00;
        if (mDirection == 1) {
            rowIndex = random * 3 >> 15;
            yRow = gFirstPartVelocityYRows[(s32) rowIndex];
            horizontalVelocity = -gFirstPartVelocityXs[3 - i];
            verticalVelocity = yRow[3 - i];
        } else {
            rowIndex = random * 3 >> 15;
            yRow = yRow;
            yRow = gFirstPartVelocityYRows[rowIndex];
            horizontalVelocity = gFirstPartVelocityXs[i];
            verticalVelocity = yRow[i];
        }
        mFirstParts[i].mVelocity.x = horizontalVelocity;
        mFirstParts[i].mVelocity.y = verticalVelocity;
        mFirstParts[i].mVelocity.z = 0;
        mFirstParts[i].mUnk_00 = (func_0200e6f4() & 0x7fff) * 3 >> 15;
        mFirstParts[i].mDrawFrameIndex = (func_0200e6f4() & 0x7fff) * 3 >> 15 & 1;
    }

    mVelocityLimit.x = 0;
    mVelocityLimit.y = -0x7fff;
    mVelocityLimit.z = 0;
    mUnk_a0 = 0;
    mVelocityYPerCall = -0x400;
    mUnk_ae = 0x3c;
}

void Transient::DrawFirstParts() {
    u8 drawParams[3] = {0, 2, 0xff};
    u8 drawParam = drawParams[mInitValue & 3];
    UnkStruct_020391e8 scale;
    if ((mInitValue & 0x100) != 0) {
        scale.mUnk_04 = 0x800;
        scale.mUnk_08 = 0x800;
    } else {
        scale.mUnk_04 = 0x1000;
        scale.mUnk_08 = 0x1000;
    }
    s32 i = 0;
    for (; i < 4; i++) {
        func_0200d578(data_ov011_0212ea58[mFirstParts[i].mDrawFrameIndex], mFirstParts[i].mPos.x, mFirstParts[i].mPos.y,
                      0, drawParam, 1, &scale, 0, 0, 0);
    }
}

void Transient::AdvanceFirstParts() {
    if (mCurrentFuncStep == 0) {
        mCurrentFuncStep = mCurrentFuncStep + 1;
    } else if (mCurrentFuncStep != -1) {
        mUnk_ae = mUnk_ae - 1;
        if (mUnk_ae == 0) {
            RemoveTransientFromPool(mPoolIndex);
        }
        mUnk_a0 = mUnk_a0 + 1;
        mUnk_a0 = mUnk_a0 & 7;
        s32 i = 0;
        for (; i < 4; i++) {
            mPos.x = mFirstParts[i].mPos.x;
            mPos.y = mFirstParts[i].mPos.y;
            mPos.z = mFirstParts[i].mPos.z;
            mVelocity.x = mFirstParts[i].mVelocity.x;
            mVelocity.y = mFirstParts[i].mVelocity.y;
            mVelocity.z = mFirstParts[i].mVelocity.z;
            UpdateVelocityY();
            UpdatePos();
            mFirstParts[i].mVelocity.x = mVelocity.x;
            mFirstParts[i].mVelocity.y = mVelocity.y;
            mFirstParts[i].mVelocity.z = mVelocity.z;
            mFirstParts[i].mPos.x = mPos.x;
            mFirstParts[i].mPos.y = mPos.y;
            mFirstParts[i].mPos.z = mPos.z;
            if (mUnk_a0 == 0) {
                mFirstParts[i].mDrawFrameIndex = mFirstParts[i].mDrawFrameIndex ^ 1;
            }
        }
    }
}

void Transient::SetupThrottledParts() {
    s8 rowIndex = 0;
    mVelocityYPerCall = -0x300;
    mVelocityLimit.x = 0;
    mVelocityLimit.y = -0x4000;
    mVelocityLimit.z = 0;
    s8 slot = mSlotIndex & 3;
    if (gThrottledPartsLive >= 16) {
        mUnk_ae = 0x40;
        mUnk_90 = 2;
    } else if (gThrottledPartsLive >= 12) {
        mUnk_ae = 0x60;
        mUnk_90 = 3;
    } else {
        mUnk_ae = 0x80;
        mUnk_90 = 4;
    }
    if (slot != 3) {
        if (func_ov010_020e481c_inline(func_02020608(slot)) != 0) {
            rowIndex = 2;
        }
    }
    if ((((func_0200e6f4() & 0x7fff) << 15) >> 15 & 1) != 0) {
        rowIndex = rowIndex + 1;
    }
    const s32 *row = gThrottledPartTables[rowIndex];
    u32 variant = mInitValue & 3;
    s32 i;
    TransientPart *part = mSecondParts;
    for (i = 0; i < mUnk_90; i++) {
        mPos.z = 0;
        part->mPos.x = mPos.x;
        part->mPos.y = mPos.y;
        part->mPos.z = mPos.z;
        part->mPos.x = part->mPos.x + row[0];
        part->mPos.y = part->mPos.y + row[1];
        if (variant == 0) {
            part->mVelocity.x = row[2];
            part->mVelocity.y = row[3];
        } else if (variant == 1) {
            part->mVelocity.x = row[4];
            part->mVelocity.y = row[5];
        } else if (variant == 2) {
            part->mVelocity.x = row[6];
            part->mVelocity.y = row[7];
        } else if (variant == 3) {
            part->mVelocity.x = row[8];
            part->mVelocity.y = row[9];
        }
        if ((((func_0200e6f4() & 0x7fff) << 15) >> 15 & 1) != 0) {
            part->mVelocity.x = part->mVelocity.x + ((((func_0200e6f4() & 0x7fff) << 15) >> 15) & 0x7ff);
        } else {
            part->mVelocity.x = part->mVelocity.x - ((((func_0200e6f4() & 0x7fff) << 15) >> 15) & 0x7ff);
        }
        u32 randomBits = (func_0200e6f4() & 0x7fff) << 15;
        part->mVelocity.y = part->mVelocity.y + ((randomBits >> 15) & 0xfff);
        part->mDrawFrameIndex = (i & 1) << 1;
        part++;
        row += 10;
    }
}

void Transient::DrawThrottledParts() {
    u8 variant = mInitValue >> 8 & 0xf;
    s32 i;
    if (variant >= 8) {
        variant = 0;
    }
    UnkStruct_02039208 partPos;
    UnkStruct_020391f8 b(mUnk_6c);
    TransientPart *part = mSecondParts;
    for (i = 0; i < mUnk_90; i++) {
        partPos = part->mPos;
        func_ov000_020a04c0(&partPos, &b, 1);
        func_0200d578(data_ov011_0212f23c[(u8) (variant << 2) + part->mDrawFrameIndex], partPos.x, partPos.y, 0, 0, 1,
                      0, 0, 0, 0);
        part++;
    }
}

void Transient::AdvanceThrottledParts() {
    s32 i;
    TransientPart *part;
    if (mCurrentFuncStep == 0) {
        mUnk_a2 = 0;
        mCurrentFuncStep = mCurrentFuncStep + 1;
    } else if (mCurrentFuncStep != -1) {
        mUnk_ae = mUnk_ae - 1;
        if (mUnk_ae == 0) {
            RemoveTransientFromPool(mPoolIndex);
            return;
        }
        mUnk_a2 = mUnk_a2 + 1;
        mUnk_a2 = mUnk_a2 & 7;
        part = mSecondParts;
        for (i = 0; i < mUnk_90; i++) {
            mPos.x = part->mPos.x;
            mPos.y = part->mPos.y;
            mPos.z = part->mPos.z;
            mVelocity.x = part->mVelocity.x;
            mVelocity.y = part->mVelocity.y;
            mVelocity.z = part->mVelocity.z;
            UpdateVelocityY();
            UnkStruct_02039208 scaledVelocity(mVelocity);
            if ((mInitValue & 0x10) != 0) {
                scaledVelocity.x = scaledVelocity.x >> 8;
                scaledVelocity.y = scaledVelocity.y >> 8;
                scaledVelocity.z = scaledVelocity.z >> 8;
            }
            {
                UnkStruct_02039208 b(scaledVelocity.x, scaledVelocity.y, scaledVelocity.z);
                AddOffsetToPos(&b);
            }
            part->mVelocity.x = mVelocity.x;
            part->mVelocity.y = mVelocity.y;
            part->mVelocity.z = mVelocity.z;
            part->mPos.x = mPos.x;
            part->mPos.y = mPos.y;
            part->mPos.z = mPos.z;
            if (mUnk_a2 == 0) {
                part->mDrawFrameIndex = part->mDrawFrameIndex + 1;
                part->mDrawFrameIndex = part->mDrawFrameIndex & 3;
            }
            part++;
        }
    }
}

void AddLiveThrottledParts(void) {
    gThrottledPartsLive = gThrottledPartsLive + 1;
}

void RemoveLiveThrottledParts(void) {
    gThrottledPartsLive = gThrottledPartsLive - 1;
    if (gThrottledPartsLive < 0) {
        gThrottledPartsLive = 0;
    }
}

void Transient::func_ov010_020e4378() {
    s32 i = 0;
    u8 variant = mInitValue & 1;
    mVelocityYPerCall = -0x300;
    mVelocityLimit.x = i;
    mVelocityLimit.y = -0x4000;
    mVelocityLimit.z = i;
    TransientPart *part = mSecondParts;
    for (; i < 4; i++) {
        part->mPos.x = mPos.x;
        part->mPos.y = mPos.y;
        part->mPos.z = mPos.z;
        part->mPos.x = part->mPos.x + (data_ov010_02121a0c[i] << variant);
        part->mPos.y = part->mPos.y + (data_ov010_02121a0c[i + 4] << variant);
        if (variant != 0) {
            u32 v3 = ((func_0200e6f4() & 0x7fff) * 5) >> 15;
            part->mPos.x = part->mPos.x + (v3 << 12);
            u32 v4 = ((func_0200e6f4() & 0x7fff) * 5) >> 15;
            part->mPos.y = part->mPos.y + (v4 << 12);
        }
        part->mVelocity.x = data_ov010_021219dc[i];
        if ((((func_0200e6f4() & 0x7fff) << 1) >> 15) != 0) {
            u32 v5 = ((func_0200e6f4() & 0x7fff) * 5) >> 15;
            part->mVelocity.x = part->mVelocity.x + v5 * 0x300;
        } else {
            u32 v5 = ((func_0200e6f4() & 0x7fff) * 5) >> 15;
            part->mVelocity.x = part->mVelocity.x - v5 * 0x300;
        }
        part->mVelocity.y = ((((func_0200e6f4() & 0x7fff) * 5) >> 15) << 10) + 0x1000;
        part->mDrawFrameIndex = ((func_0200e6f4() & 0x7fff) << 2) >> 15;
        part->mUnk_00 = i & 1;
        part++;
    }
}

void Transient::func_ov010_020e4280() {
    UnkStruct_02039208 partPos;
    s32 i = 0;
    TransientPart *part = mSecondParts;
    UnkStruct_020391f8 b = mUnk_6c;
    u8 variant = mInitValue & 1;
    for (; i < 4; i++) {
        partPos.x = part->mPos.x;
        partPos.y = part->mPos.y;
        partPos.z = part->mPos.z;
        func_ov000_020a04c0(&partPos, &b, 1);
        func_0200d578(data_ov054_0216fa18[variant ^ 1][0][part->mDrawFrameIndex][0], partPos.x, partPos.y,
                      part->mUnk_00, 0, 0, 0, 0, 0, 0);
        part++;
    }
}

void Transient::func_ov010_020e415c() {
    s32 i;
    TransientPart *part = mSecondParts;
    if (mCurrentFuncStep == 0) {
        mUnk_ae = 0x80;
        mCurrentFuncStep = mCurrentFuncStep + 1;
    } else if (mCurrentFuncStep != -1) {
        mUnk_ae = mUnk_ae - 1;
        if (mUnk_ae == 0) {
            RemoveTransientFromPool(mPoolIndex);
            return;
        }
        for (i = 0; i < 4; i++) {
            mPos.x = part->mPos.x;
            mPos.y = part->mPos.y;
            mPos.z = part->mPos.z;
            mVelocity.x = part->mVelocity.x;
            mVelocity.y = part->mVelocity.y;
            mVelocity.z = part->mVelocity.z;
            UpdateVelocityY();
            UpdatePos();
            part->mVelocity.x = mVelocity.x;
            part->mVelocity.y = mVelocity.y;
            part->mVelocity.z = mVelocity.z;
            part->mPos.x = mPos.x;
            part->mPos.y = mPos.y;
            part->mPos.z = mPos.z;
            if ((mUnk_ae & 3) == 0) {
                part->mDrawFrameIndex = part->mDrawFrameIndex + 1;
                if (part->mDrawFrameIndex == 4) {
                    part->mDrawFrameIndex = 0;
                }
            }
            part++;
        }
    }
}
