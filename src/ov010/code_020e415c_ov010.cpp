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
#include "ov010/code_020e415c_ov010.h"
#include "ov052/code_0215c438.h"

static inline s32 func_ov010_020e51c8_inline(s32 slot) {
    return gViewLeft[slot];
}

static inline Vec3 *func_ov010_020e5920_inline(Vector *vector) {
    return vector;
}

static inline BOOL func_ov010_020e481c_inline(SlotPlayer *slotObject) {
    return slotObject->mPower == SLOT_PLAYER_STATE_POWER_GIANT;
}

inline Vector::Vector() {}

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
    gTransientPool = NULL;
}

BOOL TransientPool::func_ov010_020e6834() {
    return TRUE;
}

BOOL TransientPool::AddTransient(s32 kind, Vector *pos, u32 c, s16 direction, s8 slotIndex, u32 initValue) {
    s8 i;
    Transient *transient = mTransients;
    if (mActiveCount >= 32) {
        RemoveTransient(mActiveIndices[0]);
    }
    i = 0;
    for (; i < 32; i++) {
        if (transient->mPresent == 0) {
            transient->SetupAtPosition(kind, pos, c, direction, slotIndex, initValue);
            if (kind == TRANSIENT_KIND_LIVE_THROTTLED_PARTS) {
                AddLiveThrottledParts();
            }
            mActiveIndices[mActiveCount] = i;
            mActiveCount = mActiveCount + 1;
            return TRUE;
        }
        transient++;
    }
    return FALSE;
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
            if (mTransients[mActiveIndices[i]].mKind == TRANSIENT_KIND_LIVE_THROTTLED_PARTS) {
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

BOOL AddTransientForSlotToPool(s8 kind, Vector *pos, s8 slotIndex) {
    return gTransientPool->AddTransient(kind, pos, 0, 0, slotIndex, 0);
}

void AddTransientToPool(u32 kind, Vector *pos, u32 c, s16 direction, s8 slotIndex, u32 initValue) {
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

inline TransientFn Transient::DrawByKindForKindFour() {
    return &Transient::DrawByKind;
}

inline TransientFn Transient::DrawFixedFrameForKindSeventeen() {
    return &Transient::DrawFixedFrame;
}

inline TransientFn Transient::CopySlotValueForKindZero() {
    return &Transient::CopySlotValue;
}

extern "C" const s32 gThrottledPartRowsPlainSecond[40] = {
    0,       0,      0x2800, 0x800,  -0x2800, 0x800,  -0x1000, 0x2800, -0x1000, 0x1000,
    -0x4000, 0x3600, 0x3000, 0x1800, -0x3000, 0x1800, 0x1000,  0x2800, 0x1000,  0x1000,
    0x4000,  0x3c00, 0x3000, 0x1800, -0x3000, 0x1800, -0x1800, 0x3000, -0x1800, 0x1800,
    0,       0x6c00, 0x2800, 0x800,  -0x2800, 0x800,  0x1800,  0x3000, 0x1800,  0x1800};

inline TransientFn Transient::DrawByKindForKindFive() {
    return &Transient::DrawByKind;
}

inline TransientFn Transient::AdvanceUntilTimerOrChangeForKindFive() {
    return &Transient::AdvanceUntilTimerOrChange;
}

inline TransientFn Transient::CopySlotValueForKindSix() {
    return &Transient::CopySlotValue;
}

inline TransientFn Transient::DrawByKindForKindZero() {
    return &Transient::DrawByKind;
}

inline TransientFn Transient::AdvanceUntilTimerOrChangeForKindSix() {
    return &Transient::AdvanceUntilTimerOrChange;
}

inline TransientFn Transient::CopySlotValueForKindSeven() {
    return &Transient::CopySlotValue;
}

inline TransientFn Transient::AdvanceEntryTableThenRemoveForKindEighteen() {
    return &Transient::AdvanceEntryTableThenRemove;
}

inline TransientFn Transient::AdvanceUntilTimerOrChangeForKindSeven() {
    return &Transient::AdvanceUntilTimerOrChange;
}

inline TransientFn Transient::CopySlotValueForKindEight() {
    return &Transient::CopySlotValue;
}

inline TransientFn Transient::DrawByKindForKindEight() {
    return &Transient::DrawByKind;
}

inline TransientFn Transient::AdvanceUntilTimerOrChangeForKindEight() {
    return &Transient::AdvanceUntilTimerOrChange;
}

inline TransientFn Transient::SetupFirstPartsForKindTwentyOne() {
    return &Transient::SetupFirstParts;
}

inline TransientFn Transient::AdvanceFramesThenRemoveForKindNineteen() {
    return &Transient::AdvanceFramesThenRemove;
}

inline TransientFn Transient::AdvanceFramesThenRemoveForKindTwenty() {
    return &Transient::AdvanceFramesThenRemove;
}

inline TransientFn Transient::SetupFrameSequenceForKindTen() {
    return &Transient::SetupFrameSequence;
}

inline TransientFn Transient::AdvanceUntilTimerOrChangeForKindNine() {
    return &Transient::AdvanceUntilTimerOrChange;
}

inline TransientFn Transient::AdvanceFrameSequenceForKindTen() {
    return &Transient::AdvanceFrameSequence;
}

inline TransientFn Transient::SetupFrameSequenceForKindEleven() {
    return &Transient::SetupFrameSequence;
}

inline TransientFn Transient::DrawSequenceFrameForKindEleven() {
    return &Transient::DrawSequenceFrame;
}

inline TransientFn Transient::DrawByKindForKindNine() {
    return &Transient::DrawByKind;
}

inline TransientFn Transient::SetupFrameSequenceForKindTwelve() {
    return &Transient::SetupFrameSequence;
}

inline TransientFn Transient::DrawSequenceFrameForKindTwelve() {
    return &Transient::DrawSequenceFrame;
}

inline TransientFn Transient::AdvanceFrameSequenceForKindTwelve() {
    return &Transient::AdvanceFrameSequence;
}

inline TransientFn Transient::SetupFrameSequenceForKindThirteen() {
    return &Transient::SetupFrameSequence;
}

inline TransientFn Transient::DrawSequenceFrameForKindThirteen() {
    return &Transient::DrawSequenceFrame;
}

inline TransientFn Transient::AdvanceFrameSequenceForKindThirteen() {
    return &Transient::AdvanceFrameSequence;
}

inline TransientFn Transient::SetupFrameSequenceForKindFourteen() {
    return &Transient::SetupFrameSequence;
}

inline TransientFn Transient::DrawSequenceFrameForKindFourteen() {
    return &Transient::DrawSequenceFrame;
}

inline TransientFn Transient::AdvanceFrameSequenceForKindFourteen() {
    return &Transient::AdvanceFrameSequence;
}

inline TransientFn Transient::NopHandlerForKindFifteen() {
    return &Transient::NopHandler;
}

inline TransientFn Transient::AdvanceThrottledPartsForKindTwentyTwo() {
    return &Transient::AdvanceThrottledParts;
}

inline TransientFn Transient::DrawFixedFrameForKindFifteen() {
    return &Transient::DrawFixedFrame;
}

inline TransientFn Transient::DrawScatteredPartsForKindTwentyThree() {
    return &Transient::DrawScatteredParts;
}

inline TransientFn Transient::DrawByKindForKindOne() {
    return &Transient::DrawByKind;
}

inline TransientFn Transient::AdvanceToCountPositionAfterRise() {
    return &Transient::AdvanceToCountPosition;
}

inline TransientFn Transient::DrawFixedFrameForKindSixteen() {
    return &Transient::DrawFixedFrame;
}

inline TransientFn Transient::AdvanceUntilTimerOrChangeForKindThree() {
    return &Transient::AdvanceUntilTimerOrChange;
}

inline TransientFn Transient::CopySlotValueForKindFour() {
    return &Transient::CopySlotValue;
}

inline TransientFn Transient::AdvanceUntilTimerOrChangeForKindOne() {
    return &Transient::AdvanceUntilTimerOrChange;
}

inline TransientFn Transient::CopySlotValueForKindOne() {
    return &Transient::CopySlotValue;
}

inline TransientFn Transient::SetupEntryTableForKindEighteen() {
    return &Transient::SetupEntryTable;
}

inline TransientFn Transient::AdvanceUntilTimerOrChangeForKindFour() {
    return &Transient::AdvanceUntilTimerOrChange;
}

inline TransientFn Transient::CopySlotValueForKindFive() {
    return &Transient::CopySlotValue;
}

inline TransientFn Transient::DrawByKindForKindSix() {
    return &Transient::DrawByKind;
}

inline TransientFn Transient::DrawByInitValueForKindTwentyFour() {
    return &Transient::DrawByInitValue;
}

inline TransientFn Transient::DrawSixFramesForKindNineteen() {
    return &Transient::DrawSixFrames;
}

inline TransientFn Transient::DrawSequenceFrameForKindTen() {
    return &Transient::DrawSequenceFrame;
}

inline TransientFn Transient::CopySlotValueForKindNine() {
    return &Transient::CopySlotValue;
}

inline TransientFn Transient::SetupFiveFramesForKindTwenty() {
    return &Transient::SetupFiveFrames;
}

inline TransientFn Transient::AdvanceUntilTimerOrChangeForKindZero() {
    return &Transient::AdvanceUntilTimerOrChange;
}

inline TransientFn Transient::DrawFirstPartsForKindTwentyOne() {
    return &Transient::DrawFirstParts;
}

inline TransientFn Transient::AdvanceFrameSequenceForKindEleven() {
    return &Transient::AdvanceFrameSequence;
}

inline TransientFn Transient::SetupThrottledPartsForKindTwentyTwo() {
    return &Transient::SetupThrottledParts;
}

inline TransientFn Transient::DrawThrottledPartsForKindTwentyTwo() {
    return &Transient::DrawThrottledParts;
}

inline TransientFn Transient::AdvanceFirstPartsForKindTwentyOne() {
    return &Transient::AdvanceFirstParts;
}

inline TransientFn Transient::AdvanceScatteredPartsForKindTwentyThree() {
    return &Transient::AdvanceScatteredParts;
}

inline TransientFn Transient::SetupScatteredPartsForKindTwentyThree() {
    return &Transient::SetupScatteredParts;
}

inline TransientFn Transient::DrawByKindForKindThree() {
    return &Transient::DrawByKind;
}

inline TransientFn Transient::NopHandlerForKindSeventeen() {
    return &Transient::NopHandler;
}

inline TransientFn Transient::AdvanceFallInWorldForKindSeventeen() {
    return &Transient::AdvanceFallInWorld;
}

inline TransientFn Transient::AdvanceRiseAndPulseForKindTwentyFour() {
    return &Transient::AdvanceRiseAndPulse;
}

inline TransientFn Transient::DrawFiveFramesForKindTwenty() {
    return &Transient::DrawFiveFrames;
}

inline TransientFn Transient::DrawByKindForKindSeven() {
    return &Transient::DrawByKind;
}

inline TransientFn Transient::SetupSixFramesForKindNineteen() {
    return &Transient::SetupSixFrames;
}

inline TransientFn Transient::CopySlotValueForKindTwo() {
    return &Transient::CopySlotValue;
}

inline TransientFn Transient::DrawEntryTableForKindEighteen() {
    return &Transient::DrawEntryTable;
}

inline TransientFn Transient::AdvanceRiseThenToCountPositionForKindFifteen() {
    return &Transient::AdvanceRiseThenToCountPosition;
}

inline TransientFn Transient::NopHandlerForKindSixteen() {
    return &Transient::NopHandler;
}

inline TransientFn Transient::AdvanceFallOnScreenForKindSixteen() {
    return &Transient::AdvanceFallOnScreen;
}

inline TransientFn Transient::SetupForKindTwentyFour() {
    return &Transient::func_ov010_020e57c0;
}

inline TransientFn Transient::DrawByKindForKindTwo() {
    return &Transient::DrawByKind;
}

inline TransientFn Transient::AdvanceUntilTimerOrChangeForKindTwo() {
    return &Transient::AdvanceUntilTimerOrChange;
}

inline TransientFn Transient::CopySlotValueForKindThree() {
    return &Transient::CopySlotValue;
}

TransientPart::TransientPart() {}

Transient::Transient() {
    mPoolIndex = 0;
    mPresent = 0;
    mKind = 0;
    TransientFn noFunc = 0;
    mDrawFunc = noFunc;
    mCurrentFunc = noFunc;
}

Transient::~Transient() {}

TransientPart::~TransientPart() {}

BOOL Transient::SetupAtPosition(s32 kind, Vector *pos, u32 c, s16 direction, s8 slotIndex, u32 initValue) {
    static TransientKindFuncs kindFuncs[25] = {
        {CopySlotValueForKindZero(), DrawByKindForKindZero(), AdvanceUntilTimerOrChangeForKindZero()},
        {CopySlotValueForKindOne(), DrawByKindForKindOne(), AdvanceUntilTimerOrChangeForKindOne()},
        {CopySlotValueForKindTwo(), DrawByKindForKindTwo(), AdvanceUntilTimerOrChangeForKindTwo()},
        {CopySlotValueForKindThree(), DrawByKindForKindThree(), AdvanceUntilTimerOrChangeForKindThree()},
        {CopySlotValueForKindFour(), DrawByKindForKindFour(), AdvanceUntilTimerOrChangeForKindFour()},
        {CopySlotValueForKindFive(), DrawByKindForKindFive(), AdvanceUntilTimerOrChangeForKindFive()},
        {CopySlotValueForKindSix(), DrawByKindForKindSix(), AdvanceUntilTimerOrChangeForKindSix()},
        {CopySlotValueForKindSeven(), DrawByKindForKindSeven(), AdvanceUntilTimerOrChangeForKindSeven()},
        {CopySlotValueForKindEight(), DrawByKindForKindEight(), AdvanceUntilTimerOrChangeForKindEight()},
        {CopySlotValueForKindNine(), DrawByKindForKindNine(), AdvanceUntilTimerOrChangeForKindNine()},
        {SetupFrameSequenceForKindTen(), DrawSequenceFrameForKindTen(), AdvanceFrameSequenceForKindTen()},
        {SetupFrameSequenceForKindEleven(), DrawSequenceFrameForKindEleven(), AdvanceFrameSequenceForKindEleven()},
        {SetupFrameSequenceForKindTwelve(), DrawSequenceFrameForKindTwelve(), AdvanceFrameSequenceForKindTwelve()},
        {SetupFrameSequenceForKindThirteen(), DrawSequenceFrameForKindThirteen(),
         AdvanceFrameSequenceForKindThirteen()},
        {SetupFrameSequenceForKindFourteen(), DrawSequenceFrameForKindFourteen(),
         AdvanceFrameSequenceForKindFourteen()},
        {NopHandlerForKindFifteen(), DrawFixedFrameForKindFifteen(), AdvanceRiseThenToCountPositionForKindFifteen()},
        {NopHandlerForKindSixteen(), DrawFixedFrameForKindSixteen(), AdvanceFallOnScreenForKindSixteen()},
        {NopHandlerForKindSeventeen(), DrawFixedFrameForKindSeventeen(), AdvanceFallInWorldForKindSeventeen()},
        {SetupEntryTableForKindEighteen(), DrawEntryTableForKindEighteen(),
         AdvanceEntryTableThenRemoveForKindEighteen()},
        {SetupSixFramesForKindNineteen(), DrawSixFramesForKindNineteen(), AdvanceFramesThenRemoveForKindNineteen()},
        {SetupFiveFramesForKindTwenty(), DrawFiveFramesForKindTwenty(), AdvanceFramesThenRemoveForKindTwenty()},
        {SetupFirstPartsForKindTwentyOne(), DrawFirstPartsForKindTwentyOne(), AdvanceFirstPartsForKindTwentyOne()},
        {SetupThrottledPartsForKindTwentyTwo(), DrawThrottledPartsForKindTwentyTwo(),
         AdvanceThrottledPartsForKindTwentyTwo()},
        {SetupScatteredPartsForKindTwentyThree(), DrawScatteredPartsForKindTwentyThree(),
         AdvanceScatteredPartsForKindTwentyThree()},
        {SetupForKindTwentyFour(), DrawByInitValueForKindTwentyFour(), AdvanceRiseAndPulseForKindTwentyFour()}};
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
    TransientFn noFunc = 0;
    mCurrentFunc = noFunc;
    mDrawFunc = kindFuncs[mKind].mDrawFunc;
    (this->*kindFuncs[mKind].mSetupFunc)();
    SetCurrentFunc(kindFuncs[mKind].mInitialFunc);
    return TRUE;
}

void Transient::SetCurrentFunc(TransientFn func) {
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

void Transient::AddOffsetToPos(Vector *offset) {
    VEC_Add(func_ov010_020e5920_inline(&mPos), (Vec3 *) &offset->x, func_ov010_020e5920_inline(&mPos));
}

void Transient::UpdateVelocityY() {
    mVelocity.y = mVelocity.y + mVelocityYPerCall;
    if (mVelocity.y < mVelocityLimit.y) {
        mVelocity.y = mVelocityLimit.y;
    }
}

void Transient::CopySlotValue() {
    mUnk_a0 = GetObjectBySlot(mSlotIndex)->mContainingRectId;
}

void Transient::DrawByKind() {
    AddMainOamEntriesScrolled(gHandleOrKindEntries[mKind], mPos.x, mPos.y, 12, 0, 1, NULL, 0, NULL, 0);
}

void Transient::AdvanceUntilTimerOrChange() {
    SlotPlayer *slotObject = GetObjectBySlot(mSlotIndex);
    if (mUnk_a0 != slotObject->mContainingRectId) {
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
    s32 limitY = -gViewTop[mSlotIndex];
    if (mKind == 8) {
        limitY = limitY - 0x8000;
    } else {
        limitY = limitY - 0x3000;
    }
    if (mPos.y > limitY) {
        mPos.y = limitY;
    }
    if (mCounter != 0) {
        mCounter = mCounter - 1;
    } else {
        RemoveTransientFromPool(mPoolIndex);
    }
}

void Transient::func_ov010_020e57c0() {}

void Transient::DrawByInitValue() {
    PlaneVector scale;
    scale.mX = mScale.x;
    scale.mY = mScale.y;
    AddMainOamEntriesScrolled(data_ov011_0212ee74[mInitValue], mPos.x, mPos.y + 0x8000, 0, (u8) mDrawParam, 3, &scale,
                              0, NULL, 0);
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
        mDrawParamCycleIndex = 0;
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
    mDrawParamCycleIndex = mDrawParamCycleIndex + 1;
    if (mDrawParamCycleIndex >= 4) {
        mDrawParamCycleIndex = 0;
    }
    mDrawParam = gDrawParamCycle[mDrawParamCycleIndex];
}

void Transient::SetupFrameSequence() {
    mUnk_a0 = 0;
    mUnk_a2 = 0;
    mUnk_a4 = mKind - 10;
    mDrawParamCycleIndex = 0;
}

void Transient::DrawSequenceFrame() {
    AddMainOamEntriesScrolled(data_ov011_0212f08c[mUnk_a2], mPos.x, mPos.y, 0, 0, 0, NULL, 0, NULL, 0);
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
    AddMainOamEntriesScrolled(data_ov052_0215c4a8, mPos.x, mPos.y, 12, 0, 1, NULL, 0, NULL, 0);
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
            SetCurrentFunc(AdvanceToCountPositionAfterRise());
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
        s32 newCount = GetClaimedCountPositions(mSlotIndex) + 1;
        if (newCount >= 8) {
            newCount = 8;
        }
        SetClaimedCountPositions(mSlotIndex, newCount);
    } else if (mCurrentFuncStep != -1) {
        s32 count = GetClaimedCountPositions(mSlotIndex);
        Vector relativePosition;
        Vector destination;
        s32 currentSlot = gCurrentSlot;
        s32 viewLeft = func_ov010_020e51c8_inline(currentSlot);
        s32 viewVerticalOffset = gViewTop[currentSlot];
        s32 viewTop = -viewVerticalOffset;
        destination.x = gCountPositionXs[count - 1];
        destination.y = 0x20000;
        destination.z = 0;
        relativeVertical = viewTop - mPos.y;
        relativePosition.x = mPos.x - viewLeft;
        relativePosition.y = relativeVertical;
        relativePosition.z = 0;
        if (ApproachTargetVectorByDistance(&relativePosition, &destination, 0x8000) == 1) {
            if (GetReachedCountPositions(mSlotIndex) < count) {
                SetReachedCountPositions(mSlotIndex, count);
            }
            StartSoundId(SE_SYS_ONE_UP, &mPos);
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
    s32 viewLeft = gViewLeft[currentSlot];
    viewTop = -gViewTop[currentSlot];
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
        SlotPlayer *nearestObject = gNearestFinder(mPos.x >> 12, mPos.y >> 12, &unusedHorizontal, &unusedVertical);
        mCurrentFuncStep = mCurrentFuncStep + 1;
        mUnk_a0 = 0;
        mVelocity.x = gFallInWorldVelocityXs[nearestObject->mFacing ^ 1];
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
        s32 viewVerticalOffset = gViewTop[gCurrentSlot];
        if (-(viewVerticalOffset + mPos.y) >= 0xe0000) {
            RemoveTransientFromPool(mPoolIndex);
        }
    }
}

void Transient::SetupEntryTable() {
    mEntryTable.SetupEntryTable(data_ov011_0212ed10, 1, 2, 0x1000, 0);
}

void Transient::DrawEntryTable() {
    RotationCenter zeroRecord;
    PlaneVector scale;
    zeroRecord.mCenterX = 0;
    zeroRecord.mCenterY = 0;
    scale.mX = 0x1000;
    scale.mY = 0x1000;
    mEntryTable.AddCurrentRowMainOamEntries(mPos.x, mPos.y + 0x4000, mInitValue, 0, 3, &scale, 0, &zeroRecord, 0);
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
    AddMainOamEntriesScrolled(data_ov011_0212ee5c[mUnk_a0], mPos.x, mPos.y, 4, 0, 0, NULL, 0, NULL, 0);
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
    AddMainOamEntriesScrolled(data_ov011_0212ed70[mUnk_a0], mPos.x, mPos.y, 4, 0, 0, NULL, 0, NULL, 0);
}

void Transient::SetupFirstParts() {
    u32 random = AdvanceRandomAndSetCaller() & 0x7fff;
    const s32 *yRow;
    u32 rowIndex;
    rowIndex = random * 3 >> 15;
    yRow = gFirstPartVelocityYRows[rowIndex];
    Vector partPos(mPos);
    partPos.x = partPos.x - 0xc000;
    s32 i = 0;
    for (; i < 4; i++) {
        s32 velocityX;
        s32 velocityY;
        mFirstParts[i].mPos.x = partPos.x;
        mFirstParts[i].mPos.y = partPos.y;
        mFirstParts[i].mPos.z = partPos.z;
        partPos.x = partPos.x + 0x6c00;
        if (mDirection == 1) {
            rowIndex = random * 3 >> 15;
            yRow = gFirstPartVelocityYRows[(s32) rowIndex];
            velocityX = -gFirstPartVelocityXs[3 - i];
            velocityY = yRow[3 - i];
        } else {
            rowIndex = random * 3 >> 15;
            yRow = yRow;
            yRow = gFirstPartVelocityYRows[rowIndex];
            velocityX = gFirstPartVelocityXs[i];
            velocityY = yRow[i];
        }
        mFirstParts[i].mVelocity.x = velocityX;
        mFirstParts[i].mVelocity.y = velocityY;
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
    PlaneVector scale;
    if ((mInitValue & 0x100) != 0) {
        scale.mX = 0x800;
        scale.mY = 0x800;
    } else {
        scale.mX = 0x1000;
        scale.mY = 0x1000;
    }
    s32 i = 0;
    for (; i < 4; i++) {
        AddMainOamEntriesScrolled(gFirstPartsFrameEntries[mFirstParts[i].mDrawFrameIndex], mFirstParts[i].mPos.x,
                                  mFirstParts[i].mPos.y, 0, drawParam, 1, &scale, 0, NULL, 0);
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
    Vector partPos;
    Rotation rotation(mRotation);
    TransientPart *part = mSecondParts;
    for (i = 0; i < mUnk_90; i++) {
        partPos = part->mPos;
        CallWrapPositionFunc(&partPos, &rotation, 1);
        AddMainOamEntriesScrolled(data_ov011_0212f23c[(u8) (variant << 2) + part->mDrawFrameIndex], partPos.x,
                                  partPos.y, 0, 0, 1, NULL, 0, NULL, 0);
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
            Vector scaledVelocity(mVelocity);
            if ((mInitValue & 0x10) != 0) {
                scaledVelocity.x = scaledVelocity.x >> 8;
                scaledVelocity.y = scaledVelocity.y >> 8;
                scaledVelocity.z = scaledVelocity.z >> 8;
            }
            {
                Vector offset(scaledVelocity.x, scaledVelocity.y, scaledVelocity.z);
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
                part->mDrawFrameIndex = part->mDrawFrameIndex & TRANSIENT_PART_DRAW_FRAME_INDEX_MASK;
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
    Vector partPos;
    s32 i = 0;
    TransientPart *part = mSecondParts;
    Rotation rotation = mRotation;
    u8 variant = mInitValue & 1;
    for (; i < 4; i++) {
        partPos.x = part->mPos.x;
        partPos.y = part->mPos.y;
        partPos.z = part->mPos.z;
        CallWrapPositionFunc(&partPos, &rotation, 1);
        AddMainOamEntriesScrolled(gScatteredPartEntryTables[variant ^ 1][0][part->mDrawFrameIndex][0], partPos.x,
                                  partPos.y, part->mDrawBits, 0, 0, NULL, 0, NULL, 0);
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
                if (part->mDrawFrameIndex == TRANSIENT_PART_DRAW_FRAME_COUNT) {
                    part->mDrawFrameIndex = 0;
                }
            }
            part++;
        }
    }
}
