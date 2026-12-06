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

static inline s32 func_ov010_020e51c8_inline(s32 slot) {
    return data_ov000_020cae1c[slot];
}

static inline Vec3 *func_ov010_020e5920_inline(UnkStruct_02039208 *vector) {
    return vector;
}

static inline BOOL func_ov010_020e481c_inline(UnkStruct_021284e8 *slotObject) {
    return slotObject->mPower == 3;
}

inline UnkStruct_02039208::UnkStruct_02039208() {}

s16 gThrottledPartsLive;
TransientPool *gTransientPool;
extern "C" const s32 gFallInWorldVelocityXs[2] = {0x1800, -0x1800};
extern "C" const u16 gDrawParamCycle[4] = {0, 1, 0xe, 1};
extern "C" const u8 gSequenceStepCounts[8] = {5, 4, 3, 4, 3, 0, 0, 0};
extern "C" const u8 gSequenceStepFrameCounts[8] = {3, 3, 6, 3, 6, 0, 0, 0};
extern "C" const s32 gFirstPartVelocityXs[4] = {0x2000, 0x2400, 0x2c00, 0x3000};
extern "C" const s32 gScatterPartVelocityXs[4] = {-0x1000, 0x1000, -0x1000, 0x1000};
extern "C" const s32 gCountPositionXs[8] = {0x10000, 0x20000, 0x30000, 0x40000, 0x50000, 0x60000, 0x70000, 0x80000};
extern "C" const s32 gScatterPartOffsets[8] = {-0x4000, 0x4000, -0x4000, 0x4000, 0x4000, 0x4000, -0x4000, -0x4000};
extern "C" const u8 gSequenceFrameIndices[40] = {0,    1,    2,    3,    4,    0xff, 0xff, 0xff, 5,    6,
                                                 7,    8,    0xff, 0xff, 0xff, 0xff, 9,    10,   0xb,  0xff,
                                                 0xff, 0xff, 0xff, 0xff, 0xc,  0xd,  0xe,  0xf,  0xff, 0xff,
                                                 0xff, 0xff, 0x10, 0x11, 0x12, 0xff, 0xff, 0xff, 0xff, 0xff};
extern "C" const s32 gFirstPartVelocityYRows[4][4] = {{0x2d00, 0x3f00, 0x3c00, 0x3e00},
                                                      {0x3c00, 0x3800, 0x3b00, 0x2900},
                                                      {0x3f00, 0x4500, 0x3c00, 0x3600},
                                                      {0x4200, 0x3900, 0x3e00, 0x3800}};
extern "C" const s32 gThrottledPartRowsGiantFirst[40] = {
    -0x4000, 0,      0x6000, 0x1000, -0x6000, 0x1000, -0x1000, 0x2800, -0x1000, 0x1000,
    0x4000,  0,      0x5000, 0x3000, -0x5000, 0x3000, 0x1000,  0x2800, 0x1000,  0x1000,
    -0x4000, 0x6c00, 0x6000, 0x3000, -0x6000, 0x3000, -0x1800, 0x3000, -0x1800, 0x1800,
    0x4000,  0x6c00, 0x5000, 0x1000, -0x5000, 0x1000, 0x1800,  0x3000, 0x1800,  0x1800};
extern "C" const s32 gThrottledPartRowsGiantSecond[40] = {
    0,       0,      0x6000, 0x1000, -0x6000, 0x1000, -0x1000, 0x2800, -0x1000, 0x1000,
    -0x4000, 0x3600, 0x5000, 0x3000, -0x5000, 0x3000, 0x1000,  0x2800, 0x1000,  0x1000,
    0x4000,  0x3c00, 0x6000, 0x3000, -0x6000, 0x3000, -0x1800, 0x3000, -0x1800, 0x1800,
    0,       0x6c00, 0x5000, 0x1000, -0x5000, 0x1000, 0x1800,  0x3000, 0x1800,  0x1800};
extern "C" const s32 gThrottledPartRowsPlainFirst[40] = {
    -0x4000, 0,      0x2800, 0x800,  -0x2800, 0x800,  -0x1000, 0x2800, -0x1000, 0x1000,
    0x4000,  0,      0x3000, 0x1800, -0x3000, 0x1800, 0x1000,  0x2800, 0x1000,  0x1000,
    -0x4000, 0x6c00, 0x3000, 0x1800, -0x3000, 0x1800, -0x1800, 0x3000, -0x1800, 0x1800,
    0x4000,  0x6c00, 0x2800, 0x800,  -0x2800, 0x800,  0x1800,  0x3000, 0x1800,  0x1800};
extern "C" const s32 gThrottledPartRowsPlainSecond[40];
extern "C" const s32 *gThrottledPartTables[4] = {gThrottledPartRowsPlainFirst, gThrottledPartRowsPlainSecond,
                                                 gThrottledPartRowsGiantFirst, gThrottledPartRowsGiantSecond};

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

static inline Unk020e6334Fn func_ov010_021269e4_inline() {
    return &Transient::DrawByKind;
}

static inline Unk020e6334Fn func_ov010_021268ac_inline() {
    return &Transient::DrawFixedFrame;
}

static inline Unk020e6334Fn func_ov010_02126814_inline() {
    return &Transient::CopySlotValue;
}

extern "C" const s32 gThrottledPartRowsPlainSecond[40] = {
    0,       0,      0x2800, 0x800,  -0x2800, 0x800,  -0x1000, 0x2800, -0x1000, 0x1000,
    -0x4000, 0x3600, 0x3000, 0x1800, -0x3000, 0x1800, 0x1000,  0x2800, 0x1000,  0x1000,
    0x4000,  0x3c00, 0x3000, 0x1800, -0x3000, 0x1800, -0x1800, 0x3000, -0x1800, 0x1800,
    0,       0x6c00, 0x2800, 0x800,  -0x2800, 0x800,  0x1800,  0x3000, 0x1800,  0x1800};

static inline Unk020e6334Fn func_ov010_021269cc_inline() {
    return &Transient::DrawByKind;
}

static inline Unk020e6334Fn func_ov010_021269c4_inline() {
    return &Transient::AdvanceUntilTimerOrChange;
}

static inline Unk020e6334Fn func_ov010_021269bc_inline() {
    return &Transient::CopySlotValue;
}

static inline Unk020e6334Fn func_ov010_021269b4_inline() {
    return &Transient::DrawByKind;
}

static inline Unk020e6334Fn func_ov010_021269ac_inline() {
    return &Transient::AdvanceUntilTimerOrChange;
}

static inline Unk020e6334Fn func_ov010_021269a4_inline() {
    return &Transient::CopySlotValue;
}

static inline Unk020e6334Fn func_ov010_0212688c_inline() {
    return &Transient::AdvanceEntryTableThenRemove;
}

static inline Unk020e6334Fn func_ov010_02126994_inline() {
    return &Transient::AdvanceUntilTimerOrChange;
}

static inline Unk020e6334Fn func_ov010_0212698c_inline() {
    return &Transient::CopySlotValue;
}

static inline Unk020e6334Fn func_ov010_02126984_inline() {
    return &Transient::DrawByKind;
}

static inline Unk020e6334Fn func_ov010_0212697c_inline() {
    return &Transient::AdvanceUntilTimerOrChange;
}

static inline Unk020e6334Fn func_ov010_02126974_inline() {
    return &Transient::SetupFirstParts;
}

static inline Unk020e6334Fn func_ov010_02126874_inline() {
    return &Transient::AdvanceFramesThenRemove;
}

static inline Unk020e6334Fn func_ov010_0212695c_inline() {
    return &Transient::AdvanceFramesThenRemove;
}

static inline Unk020e6334Fn func_ov010_02126964_inline() {
    return &Transient::SetupFrameSequence;
}

static inline Unk020e6334Fn func_ov010_02126954_inline() {
    return &Transient::AdvanceUntilTimerOrChange;
}

static inline Unk020e6334Fn func_ov010_0212694c_inline() {
    return &Transient::AdvanceFrameSequence;
}

static inline Unk020e6334Fn func_ov010_02126944_inline() {
    return &Transient::SetupFrameSequence;
}

static inline Unk020e6334Fn func_ov010_0212693c_inline() {
    return &Transient::DrawSequenceFrame;
}

static inline Unk020e6334Fn func_ov010_02126934_inline() {
    return &Transient::DrawByKind;
}

static inline Unk020e6334Fn func_ov010_0212692c_inline() {
    return &Transient::SetupFrameSequence;
}

static inline Unk020e6334Fn func_ov010_02126924_inline() {
    return &Transient::DrawSequenceFrame;
}

static inline Unk020e6334Fn func_ov010_0212691c_inline() {
    return &Transient::AdvanceFrameSequence;
}

static inline Unk020e6334Fn func_ov010_02126914_inline() {
    return &Transient::SetupFrameSequence;
}

static inline Unk020e6334Fn func_ov010_0212690c_inline() {
    return &Transient::DrawSequenceFrame;
}

static inline Unk020e6334Fn func_ov010_02126904_inline() {
    return &Transient::AdvanceFrameSequence;
}

static inline Unk020e6334Fn func_ov010_021268fc_inline() {
    return &Transient::SetupFrameSequence;
}

static inline Unk020e6334Fn func_ov010_021268f4_inline() {
    return &Transient::DrawSequenceFrame;
}

static inline Unk020e6334Fn func_ov010_021268ec_inline() {
    return &Transient::AdvanceFrameSequence;
}

static inline Unk020e6334Fn func_ov010_021268e4_inline() {
    return &Transient::NopHandler;
}

static inline Unk020e6334Fn func_ov010_0212682c_inline() {
    return &Transient::AdvanceThrottledParts;
}

static inline Unk020e6334Fn func_ov010_021268dc_inline() {
    return &Transient::DrawFixedFrame;
}

static inline Unk020e6334Fn func_ov010_0212681c_inline() {
    return &Transient::DrawScatteredParts;
}

static inline Unk020e6334Fn func_ov010_021267c4_inline() {
    return &Transient::DrawByKind;
}

static inline Unk020e6334Fn func_ov010_021267cc_inline() {
    return &Transient::AdvanceToCountPosition;
}

static inline Unk020e6334Fn func_ov010_021268c4_inline() {
    return &Transient::DrawFixedFrame;
}

static inline Unk020e6334Fn func_ov010_021269f4_inline() {
    return &Transient::AdvanceUntilTimerOrChange;
}

static inline Unk020e6334Fn func_ov010_021269ec_inline() {
    return &Transient::CopySlotValue;
}

static inline Unk020e6334Fn func_ov010_021267bc_inline() {
    return &Transient::AdvanceUntilTimerOrChange;
}

static inline Unk020e6334Fn func_ov010_021269d4_inline() {
    return &Transient::CopySlotValue;
}

static inline Unk020e6334Fn func_ov010_0212689c_inline() {
    return &Transient::SetupEntryTable;
}

static inline Unk020e6334Fn func_ov010_02126894_inline() {
    return &Transient::AdvanceUntilTimerOrChange;
}

static inline Unk020e6334Fn func_ov010_021267f4_inline() {
    return &Transient::CopySlotValue;
}

static inline Unk020e6334Fn func_ov010_02126884_inline() {
    return &Transient::DrawByKind;
}

static inline Unk020e6334Fn func_ov010_02126804_inline() {
    return &Transient::DrawByInitValue;
}

static inline Unk020e6334Fn func_ov010_0212687c_inline() {
    return &Transient::DrawSixFrames;
}

static inline Unk020e6334Fn func_ov010_0212696c_inline() {
    return &Transient::DrawSequenceFrame;
}

static inline Unk020e6334Fn func_ov010_02126864_inline() {
    return &Transient::CopySlotValue;
}

static inline Unk020e6334Fn func_ov010_0212685c_inline() {
    return &Transient::SetupFiveFrames;
}

static inline Unk020e6334Fn func_ov010_02126854_inline() {
    return &Transient::AdvanceUntilTimerOrChange;
}

static inline Unk020e6334Fn func_ov010_0212684c_inline() {
    return &Transient::DrawFirstParts;
}

static inline Unk020e6334Fn func_ov010_02126844_inline() {
    return &Transient::AdvanceFrameSequence;
}

static inline Unk020e6334Fn func_ov010_0212683c_inline() {
    return &Transient::SetupThrottledParts;
}

static inline Unk020e6334Fn func_ov010_02126834_inline() {
    return &Transient::DrawThrottledParts;
}

static inline Unk020e6334Fn func_ov010_021267d4_inline() {
    return &Transient::AdvanceFirstParts;
}

static inline Unk020e6334Fn func_ov010_021268d4_inline() {
    return &Transient::AdvanceScatteredParts;
}

static inline Unk020e6334Fn func_ov010_02126824_inline() {
    return &Transient::SetupScatteredParts;
}

static inline Unk020e6334Fn func_ov010_021269fc_inline() {
    return &Transient::DrawByKind;
}

static inline Unk020e6334Fn func_ov010_021268b4_inline() {
    return &Transient::NopHandler;
}

static inline Unk020e6334Fn func_ov010_021268a4_inline() {
    return &Transient::AdvanceFallInWorld;
}

static inline Unk020e6334Fn func_ov010_021267fc_inline() {
    return &Transient::AdvanceRiseAndPulse;
}

static inline Unk020e6334Fn func_ov010_0212686c_inline() {
    return &Transient::DrawFiveFrames;
}

static inline Unk020e6334Fn func_ov010_0212699c_inline() {
    return &Transient::DrawByKind;
}

static inline Unk020e6334Fn func_ov010_021267ec_inline() {
    return &Transient::SetupSixFrames;
}

static inline Unk020e6334Fn func_ov010_021267e4_inline() {
    return &Transient::CopySlotValue;
}

static inline Unk020e6334Fn func_ov010_021267dc_inline() {
    return &Transient::DrawEntryTable;
}

static inline Unk020e6334Fn func_ov010_021267a4_inline() {
    return &Transient::AdvanceRiseThenToCountPosition;
}

static inline Unk020e6334Fn func_ov010_021268cc_inline() {
    return &Transient::NopHandler;
}

static inline Unk020e6334Fn func_ov010_021268bc_inline() {
    return &Transient::AdvanceFallOnScreen;
}

static inline Unk020e6334Fn func_ov010_0212680c_inline() {
    return &Transient::func_ov010_020e57c0;
}

static inline Unk020e6334Fn func_ov010_021269dc_inline() {
    return &Transient::DrawByKind;
}

static inline Unk020e6334Fn func_ov010_021267ac_inline() {
    return &Transient::AdvanceUntilTimerOrChange;
}

static inline Unk020e6334Fn func_ov010_021267b4_inline() {
    return &Transient::CopySlotValue;
}

TransientPart::TransientPart() {}

Transient::Transient() {
    mPoolIndex = 0;
    mPresent = 0;
    mKind = 0;
    Unk020e6334Fn noFunc = 0;
    mDrawFunc = noFunc;
    mCurrentFunc = noFunc;
}

Transient::~Transient() {}

TransientPart::~TransientPart() {}

BOOL Transient::SetupAtPosition(s32 kind, UnkStruct_02039208 *pos, u32 c, s16 direction, s8 slotIndex, u32 initValue) {
    static TransientKindFuncs kindFuncs[25] = {
        {func_ov010_02126814_inline(), func_ov010_021269b4_inline(), func_ov010_02126854_inline()},
        {func_ov010_021269d4_inline(), func_ov010_021267c4_inline(), func_ov010_021267bc_inline()},
        {func_ov010_021267e4_inline(), func_ov010_021269dc_inline(), func_ov010_021267ac_inline()},
        {func_ov010_021267b4_inline(), func_ov010_021269fc_inline(), func_ov010_021269f4_inline()},
        {func_ov010_021269ec_inline(), func_ov010_021269e4_inline(), func_ov010_02126894_inline()},
        {func_ov010_021267f4_inline(), func_ov010_021269cc_inline(), func_ov010_021269c4_inline()},
        {func_ov010_021269bc_inline(), func_ov010_02126884_inline(), func_ov010_021269ac_inline()},
        {func_ov010_021269a4_inline(), func_ov010_0212699c_inline(), func_ov010_02126994_inline()},
        {func_ov010_0212698c_inline(), func_ov010_02126984_inline(), func_ov010_0212697c_inline()},
        {func_ov010_02126864_inline(), func_ov010_02126934_inline(), func_ov010_02126954_inline()},
        {func_ov010_02126964_inline(), func_ov010_0212696c_inline(), func_ov010_0212694c_inline()},
        {func_ov010_02126944_inline(), func_ov010_0212693c_inline(), func_ov010_02126844_inline()},
        {func_ov010_0212692c_inline(), func_ov010_02126924_inline(), func_ov010_0212691c_inline()},
        {func_ov010_02126914_inline(), func_ov010_0212690c_inline(), func_ov010_02126904_inline()},
        {func_ov010_021268fc_inline(), func_ov010_021268f4_inline(), func_ov010_021268ec_inline()},
        {func_ov010_021268e4_inline(), func_ov010_021268dc_inline(), func_ov010_021267a4_inline()},
        {func_ov010_021268cc_inline(), func_ov010_021268c4_inline(), func_ov010_021268bc_inline()},
        {func_ov010_021268b4_inline(), func_ov010_021268ac_inline(), func_ov010_021268a4_inline()},
        {func_ov010_0212689c_inline(), func_ov010_021267dc_inline(), func_ov010_0212688c_inline()},
        {func_ov010_021267ec_inline(), func_ov010_0212687c_inline(), func_ov010_02126874_inline()},
        {func_ov010_0212685c_inline(), func_ov010_0212686c_inline(), func_ov010_0212695c_inline()},
        {func_ov010_02126974_inline(), func_ov010_0212684c_inline(), func_ov010_021267d4_inline()},
        {func_ov010_0212683c_inline(), func_ov010_02126834_inline(), func_ov010_0212682c_inline()},
        {func_ov010_02126824_inline(), func_ov010_0212681c_inline(), func_ov010_021268d4_inline()},
        {func_ov010_0212680c_inline(), func_ov010_02126804_inline(), func_ov010_021267fc_inline()}};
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
    mUnk_a0 = GetObjectBySlot(mSlotIndex)->mUnk_2be;
}

void Transient::DrawByKind() {
    AddMainOamEntriesScrolled(data_ov054_0216fd50[mKind], mPos.x, mPos.y, 12, 0, 1, 0, 0, 0, 0);
}

void Transient::AdvanceUntilTimerOrChange() {
    UnkStruct_021284e8 *slotObject = GetObjectBySlot(mSlotIndex);
    if (mUnk_a0 != slotObject->mUnk_2be) {
        RemoveTransientFromPool(mPoolIndex);
        return;
    }
    if (mCurrentFuncStep == 0) {
        mCurrentFuncStep = mCurrentFuncStep + 1;
        mCounter = 0x28;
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
    if (mCounter != 0) {
        mCounter = mCounter - 1;
    } else {
        RemoveTransientFromPool(mPoolIndex);
    }
}

void Transient::func_ov010_020e57c0() {}

void Transient::DrawByInitValue() {
    UnkStruct_020391e8 scale;
    scale.mUnk_04 = mScale.x;
    scale.mUnk_08 = mScale.y;
    AddMainOamEntriesScrolled(data_ov011_0212ee74[mInitValue], mPos.x, mPos.y + 0x8000, 0, (u8) mDrawParam, 3, &scale,
                              0, 0, 0);
}

void Transient::AdvanceRiseAndPulse() {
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
        mDrawParam = 0;
        return;
    }
    if (mCurrentFuncStep == -1) {
        return;
    }
    if (mUnk_a0 == 0) {
        UpdateVelocityY();
        UpdatePos();
        if (mVelocity.y <= -0x1800) {
            mCounter = 8;
            mUnk_a0 = 1;
        }
    } else if (mUnk_a0 == 1) {
        if (mCounter != 0) {
            mCounter = mCounter - 1;
        }
        if (mCounter == 0) {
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
    mDrawParam = gDrawParamCycle[mUnk_a6];
}

void Transient::SetupFrameSequence() {
    mUnk_a0 = 0;
    mUnk_a2 = 0;
    mUnk_a4 = mKind - 10;
    mUnk_a6 = 0;
}

void Transient::DrawSequenceFrame() {
    AddMainOamEntriesScrolled(data_ov011_0212f08c[mUnk_a2], mPos.x, mPos.y, 0, 0, 0, 0, 0, 0, 0);
}

void Transient::AdvanceFrameSequence() {
    if (mCurrentFuncStep == 0) {
        mCurrentFuncStep = mCurrentFuncStep + 1;
        mCounter = 0;
    } else if (mCurrentFuncStep != -1) {
        mCounter = mCounter + 1;
        if (mCounter >= gSequenceStepFrameCounts[mUnk_a4]) {
            mCounter = 0;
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
    AddMainOamEntriesScrolled(&data_ov052_0215c4a8, mPos.x, mPos.y, 12, 0, 1, 0, 0, 0, 0);
}

void Transient::AdvanceRiseThenToCountPosition() {
    if (mCurrentFuncStep == 0) {
        mCurrentFuncStep = mCurrentFuncStep + 1;
        mVelocity.y = 0x2800;
        mCounter = 0x28;
        mUnk_a0 = 0;
    } else if (mCurrentFuncStep != -1) {
        mVelocity.y = mVelocity.y - 0x100;
        if (mVelocity.y < 0) {
            mVelocity.y = 0;
        }
        if (mCounter == 0) {
            SetCurrentFunc(func_ov010_021267cc_inline());
        } else {
            mCounter = mCounter - 1;
            UpdatePos();
            mUnk_a0 = mUnk_a0 + 1;
        }
    }
}

void Transient::AdvanceToCountPosition() {
    s32 relativeVertical;
    if (mCurrentFuncStep == 0) {
        mCurrentFuncStep = mCurrentFuncStep + 1;
        s32 newCount = func_020202e0(mSlotIndex) + 1;
        if (newCount >= 8) {
            newCount = 8;
        }
        func_020202f0(mSlotIndex, newCount);
    } else if (mCurrentFuncStep != -1) {
        s32 count = func_020202e0(mSlotIndex);
        UnkStruct_02039208 relativePosition;
        UnkStruct_02039208 destination;
        s32 currentSlot = gCurrentSlot;
        s32 viewLeft = func_ov010_020e51c8_inline(currentSlot);
        s32 viewVerticalOffset = data_ov000_020cad94[currentSlot];
        s32 viewTop = -viewVerticalOffset;
        destination.x = gCountPositionXs[count - 1];
        destination.y = 0x20000;
        destination.z = 0;
        relativeVertical = viewTop - mPos.y;
        relativePosition.x = mPos.x - viewLeft;
        relativePosition.y = relativeVertical;
        relativePosition.z = 0;
        if (func_02043e30((UnkStruct_02039208 *) (&relativePosition), (UnkStruct_02039208 *) (&destination), 0x8000) ==
            1) {
            if (func_020202c0(mSlotIndex) < count) {
                func_020202d0(mSlotIndex, count);
            }
            StartSoundId(0x17b, &mPos);
            RemoveTransientFromPool(mPoolIndex);
            return;
        }
        mPos.x = relativePosition.x + viewLeft;
        mPos.y = viewTop - relativePosition.y;
        mUnk_a0 = mUnk_a0 + 1;
    }
}

void Transient::AdvanceFallOnScreen() {
    s32 currentSlot = gCurrentSlot;
    s32 viewTop;
    s32 viewLeft = data_ov000_020cae1c[currentSlot];
    viewTop = -data_ov000_020cad94[currentSlot];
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
        mScreenPosX = mPos.x;
        mScreenPosY = mPos.y;
        mPos.x = viewLeft + mScreenPosX;
        mPos.y = viewTop - mScreenPosY;
    } else if (mCurrentFuncStep != -1) {
        UpdateVelocityY();
        mScreenPosX = mScreenPosX + mVelocity.x;
        mScreenPosY = mScreenPosY + mVelocity.y;
        mUnk_a0 = mUnk_a0 + 1;
        mPos.x = viewLeft + mScreenPosX;
        mPos.y = viewTop - mScreenPosY;
        if (mScreenPosY >= 0xe0000) {
            RemoveTransientFromPool(mPoolIndex);
        }
    }
}

void Transient::AdvanceFallInWorld() {
    s32 unusedHorizontal;
    s32 unusedVertical;
    if (mCurrentFuncStep == 0) {
        UnkStruct_021284e8 *nearestObject =
            data_ov000_020ca858(mPos.x >> 12, mPos.y >> 12, &unusedHorizontal, &unusedVertical);
        mCurrentFuncStep = mCurrentFuncStep + 1;
        mUnk_a0 = 0;
        mVelocity.x = gFallInWorldVelocityXs[nearestObject->mUnk_2bd ^ 1];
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
        s32 viewVerticalOffset = data_ov000_020cad94[gCurrentSlot];
        if (-(viewVerticalOffset + mPos.y) >= 0xe0000) {
            RemoveTransientFromPool(mPoolIndex);
        }
    }
}

void Transient::SetupEntryTable() {
    mEntryTable.SetupEntryTable(data_ov011_0212ed10, 1, 2, 0x1000, 0);
}

void Transient::DrawEntryTable() {
    s16 zeroRecord[2];
    UnkStruct_020391e8 scale;
    zeroRecord[0] = 0;
    zeroRecord[1] = 0;
    scale.mUnk_04 = 0x1000;
    scale.mUnk_08 = 0x1000;
    mEntryTable.func_0200b3f4(mPos.x, mPos.y + 0x4000, mInitValue, 0, 3, &scale, 0, zeroRecord, 0);
}

void Transient::AdvanceEntryTableThenRemove() {
    if (mEntryTable.AdvanceEntryTable() != 0) {
        RemoveTransientFromPool(mPoolIndex);
    }
}

void Transient::SetupSixFrames() {
    mUnk_a0 = 0;
    mUnk_a2 = 5;
    mCounter = 2;
}

void Transient::DrawSixFrames() {
    AddMainOamEntriesScrolled(data_ov011_0212ee5c[mUnk_a0], mPos.x, mPos.y, 4, 0, 0, 0, 0, 0, 0);
}

void Transient::AdvanceFramesThenRemove() {
    if (mCurrentFuncStep == 0) {
        mCurrentFuncStep = mCurrentFuncStep + 1;
        mUnk_a0 = 0;
        mCounter = 2;
    } else if (mCurrentFuncStep != -1) {
        if (DecrementByteUnlessZero(&mCounter) == 0) {
            mUnk_a0 = mUnk_a0 + 1;
            if (mUnk_a0 <= mUnk_a2) {
                mCounter = 2;
            } else {
                mUnk_a0 = mUnk_a2;
                RemoveTransientFromPool(mPoolIndex);
            }
        }
    }
}

void Transient::SetupFiveFrames() {
    mUnk_a0 = 0;
    mUnk_a2 = 4;
    mCounter = 2;
}

void Transient::DrawFiveFrames() {
    AddMainOamEntriesScrolled(data_ov011_0212ed70[mUnk_a0], mPos.x, mPos.y, 4, 0, 0, 0, 0, 0, 0);
}

void Transient::SetupFirstParts() {
    u32 random = AdvanceRandomAndSetCaller() & 0x7fff;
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
        mFirstParts[i].mDrawBits = (AdvanceRandomAndSetCaller() & 0x7fff) * 3 >> 15;
        mFirstParts[i].mDrawFrameIndex = (AdvanceRandomAndSetCaller() & 0x7fff) * 3 >> 15 & 1;
    }

    mVelocityLimit.x = 0;
    mVelocityLimit.y = -0x7fff;
    mVelocityLimit.z = 0;
    mUnk_a0 = 0;
    mVelocityYPerCall = -0x400;
    mCounter = 0x3c;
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
        AddMainOamEntriesScrolled(data_ov011_0212ea58[mFirstParts[i].mDrawFrameIndex], mFirstParts[i].mPos.x,
                                  mFirstParts[i].mPos.y, 0, drawParam, 1, &scale, 0, 0, 0);
    }
}

void Transient::AdvanceFirstParts() {
    if (mCurrentFuncStep == 0) {
        mCurrentFuncStep = mCurrentFuncStep + 1;
    } else if (mCurrentFuncStep != -1) {
        mCounter = mCounter - 1;
        if (mCounter == 0) {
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
        mCounter = 0x40;
        mUnk_90 = 2;
    } else if (gThrottledPartsLive >= 12) {
        mCounter = 0x60;
        mUnk_90 = 3;
    } else {
        mCounter = 0x80;
        mUnk_90 = 4;
    }
    if (slot != 3) {
        if (func_ov010_020e481c_inline(GetObjectBySlot(slot)) != 0) {
            rowIndex = 2;
        }
    }
    if ((((AdvanceRandomAndSetCaller() & 0x7fff) << 15) >> 15 & 1) != 0) {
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
        if ((((AdvanceRandomAndSetCaller() & 0x7fff) << 15) >> 15 & 1) != 0) {
            part->mVelocity.x = part->mVelocity.x + ((((AdvanceRandomAndSetCaller() & 0x7fff) << 15) >> 15) & 0x7ff);
        } else {
            part->mVelocity.x = part->mVelocity.x - ((((AdvanceRandomAndSetCaller() & 0x7fff) << 15) >> 15) & 0x7ff);
        }
        u32 randomBits = (AdvanceRandomAndSetCaller() & 0x7fff) << 15;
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
    UnkStruct_020391f8 rotation(mRotation);
    TransientPart *part = mSecondParts;
    for (i = 0; i < mUnk_90; i++) {
        partPos = part->mPos;
        func_ov000_020a04c0(&partPos, &rotation, 1);
        AddMainOamEntriesScrolled(data_ov011_0212f23c[(u8) (variant << 2) + part->mDrawFrameIndex], partPos.x,
                                  partPos.y, 0, 0, 1, 0, 0, 0, 0);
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
        mCounter = mCounter - 1;
        if (mCounter == 0) {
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
                UnkStruct_02039208 offset(scaledVelocity.x, scaledVelocity.y, scaledVelocity.z);
                AddOffsetToPos(&offset);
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

void Transient::SetupScatteredParts() {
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
        part->mPos.x = part->mPos.x + (gScatterPartOffsets[i] << variant);
        part->mPos.y = part->mPos.y + (gScatterPartOffsets[i + 4] << variant);
        if (variant != 0) {
            u32 extraPixelsHorizontal = ((AdvanceRandomAndSetCaller() & 0x7fff) * 5) >> 15;
            part->mPos.x = part->mPos.x + (extraPixelsHorizontal << 12);
            u32 extraPixelsVertical = ((AdvanceRandomAndSetCaller() & 0x7fff) * 5) >> 15;
            part->mPos.y = part->mPos.y + (extraPixelsVertical << 12);
        }
        part->mVelocity.x = gScatterPartVelocityXs[i];
        if ((((AdvanceRandomAndSetCaller() & 0x7fff) << 1) >> 15) != 0) {
            u32 addedMultiple = ((AdvanceRandomAndSetCaller() & 0x7fff) * 5) >> 15;
            part->mVelocity.x = part->mVelocity.x + addedMultiple * 0x300;
        } else {
            u32 subtractedMultiple = ((AdvanceRandomAndSetCaller() & 0x7fff) * 5) >> 15;
            part->mVelocity.x = part->mVelocity.x - subtractedMultiple * 0x300;
        }
        part->mVelocity.y = ((((AdvanceRandomAndSetCaller() & 0x7fff) * 5) >> 15) << 10) + 0x1000;
        part->mDrawFrameIndex = ((AdvanceRandomAndSetCaller() & 0x7fff) << 2) >> 15;
        part->mDrawBits = i & 1;
        part++;
    }
}

void Transient::DrawScatteredParts() {
    UnkStruct_02039208 partPos;
    s32 i = 0;
    TransientPart *part = mSecondParts;
    UnkStruct_020391f8 rotation = mRotation;
    u8 variant = mInitValue & 1;
    for (; i < 4; i++) {
        partPos.x = part->mPos.x;
        partPos.y = part->mPos.y;
        partPos.z = part->mPos.z;
        func_ov000_020a04c0(&partPos, &rotation, 1);
        AddMainOamEntriesScrolled(data_ov054_0216fa18[variant ^ 1][0][part->mDrawFrameIndex][0], partPos.x, partPos.y,
                                  part->mDrawBits, 0, 0, 0, 0, 0, 0);
        part++;
    }
}

void Transient::AdvanceScatteredParts() {
    s32 i;
    TransientPart *part = mSecondParts;
    if (mCurrentFuncStep == 0) {
        mCounter = 0x80;
        mCurrentFuncStep = mCurrentFuncStep + 1;
    } else if (mCurrentFuncStep != -1) {
        mCounter = mCounter - 1;
        if (mCounter == 0) {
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
            if ((mCounter & 3) == 0) {
                part->mDrawFrameIndex = part->mDrawFrameIndex + 1;
                if (part->mDrawFrameIndex == 4) {
                    part->mDrawFrameIndex = 0;
                }
            }
            part++;
        }
    }
}
