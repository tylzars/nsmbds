#include "ov010/code_020e6320.h"
#include "ov010/code_020e5ac4.h"
#include "ov010/code_020e4ef8.h"
#include "main/code_020119e8.h"
#include "main/frame_counter.h"
#include "ov000/reactive_object.h"
#include "ov010/code_02108bec.h"
#include "ov010/code_020e39dc.h"
#include "ov010/code_020e24a8.h"
#include "main/code_02025a44.h"
#include "main/main_oam.h"
#include "main/code_0200da60.h"
#include "main/code_020204d0.h"
#include "ov010/code_020cd7e0.h"
#include "ov010/transient.h"
#include "ov052/slot_value_digit_oam_entries.h"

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

BOOL TransientPool::NopAlwaysTrue() {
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

BOOL ForwardToTransientPoolNop(void) {
    return gTransientPool->NopAlwaysTrue();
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

inline TransientFn Transient::DrawByKindForKind4() {
    return &Transient::DrawByKind;
}

inline TransientFn Transient::DrawFixedFrameForKind17() {
    return &Transient::DrawFixedFrame;
}

inline TransientFn Transient::CopySlotValueForKind0() {
    return &Transient::CopySlotValue;
}

extern "C" const s32 gThrottledPartRowsPlainSecond[40] = {
    0,       0,      0x2800, 0x800,  -0x2800, 0x800,  -0x1000, 0x2800, -0x1000, 0x1000,
    -0x4000, 0x3600, 0x3000, 0x1800, -0x3000, 0x1800, 0x1000,  0x2800, 0x1000,  0x1000,
    0x4000,  0x3c00, 0x3000, 0x1800, -0x3000, 0x1800, -0x1800, 0x3000, -0x1800, 0x1800,
    0,       0x6c00, 0x2800, 0x800,  -0x2800, 0x800,  0x1800,  0x3000, 0x1800,  0x1800};

inline TransientFn Transient::DrawByKindForKind5() {
    return &Transient::DrawByKind;
}

inline TransientFn Transient::AdvanceUntilTimerOrChangeForKind5() {
    return &Transient::AdvanceUntilTimerOrChange;
}

inline TransientFn Transient::CopySlotValueForKind6() {
    return &Transient::CopySlotValue;
}

inline TransientFn Transient::DrawByKindForKind0() {
    return &Transient::DrawByKind;
}

inline TransientFn Transient::AdvanceUntilTimerOrChangeForKind6() {
    return &Transient::AdvanceUntilTimerOrChange;
}

inline TransientFn Transient::CopySlotValueForKind7() {
    return &Transient::CopySlotValue;
}

inline TransientFn Transient::AdvanceEntryTableThenRemoveForKind18() {
    return &Transient::AdvanceEntryTableThenRemove;
}

inline TransientFn Transient::AdvanceUntilTimerOrChangeForKind7() {
    return &Transient::AdvanceUntilTimerOrChange;
}

inline TransientFn Transient::CopySlotValueForKind8() {
    return &Transient::CopySlotValue;
}

inline TransientFn Transient::DrawByKindForKind8() {
    return &Transient::DrawByKind;
}

inline TransientFn Transient::AdvanceUntilTimerOrChangeForKind8() {
    return &Transient::AdvanceUntilTimerOrChange;
}

inline TransientFn Transient::SetupFirstPartsForKind21() {
    return &Transient::SetupFirstParts;
}

inline TransientFn Transient::AdvanceFramesThenRemoveForKind19() {
    return &Transient::AdvanceFramesThenRemove;
}

inline TransientFn Transient::AdvanceFramesThenRemoveForKind20() {
    return &Transient::AdvanceFramesThenRemove;
}

inline TransientFn Transient::SetupFrameSequenceForKind10() {
    return &Transient::SetupFrameSequence;
}

inline TransientFn Transient::AdvanceUntilTimerOrChangeForKind9() {
    return &Transient::AdvanceUntilTimerOrChange;
}

inline TransientFn Transient::AdvanceFrameSequenceForKind10() {
    return &Transient::AdvanceFrameSequence;
}

inline TransientFn Transient::SetupFrameSequenceForKind11() {
    return &Transient::SetupFrameSequence;
}

inline TransientFn Transient::DrawSequenceFrameForKind11() {
    return &Transient::DrawSequenceFrame;
}

inline TransientFn Transient::DrawByKindForKind9() {
    return &Transient::DrawByKind;
}

inline TransientFn Transient::SetupFrameSequenceForKind12() {
    return &Transient::SetupFrameSequence;
}

inline TransientFn Transient::DrawSequenceFrameForKind12() {
    return &Transient::DrawSequenceFrame;
}

inline TransientFn Transient::AdvanceFrameSequenceForKind12() {
    return &Transient::AdvanceFrameSequence;
}

inline TransientFn Transient::SetupFrameSequenceForKind13() {
    return &Transient::SetupFrameSequence;
}

inline TransientFn Transient::DrawSequenceFrameForKind13() {
    return &Transient::DrawSequenceFrame;
}

inline TransientFn Transient::AdvanceFrameSequenceForKind13() {
    return &Transient::AdvanceFrameSequence;
}

inline TransientFn Transient::SetupFrameSequenceForKind14() {
    return &Transient::SetupFrameSequence;
}

inline TransientFn Transient::DrawSequenceFrameForKind14() {
    return &Transient::DrawSequenceFrame;
}

inline TransientFn Transient::AdvanceFrameSequenceForKind14() {
    return &Transient::AdvanceFrameSequence;
}

inline TransientFn Transient::NopHandlerForKind15() {
    return &Transient::NopHandler;
}

inline TransientFn Transient::AdvanceThrottledPartsForKind22() {
    return &Transient::AdvanceThrottledParts;
}

inline TransientFn Transient::DrawFixedFrameForKind15() {
    return &Transient::DrawFixedFrame;
}

inline TransientFn Transient::DrawScatteredPartsForKind23() {
    return &Transient::DrawScatteredParts;
}

inline TransientFn Transient::DrawByKindForKind1() {
    return &Transient::DrawByKind;
}

inline TransientFn Transient::AdvanceToCountPositionAfterRise() {
    return &Transient::AdvanceToCountPosition;
}

inline TransientFn Transient::DrawFixedFrameForKind16() {
    return &Transient::DrawFixedFrame;
}

inline TransientFn Transient::AdvanceUntilTimerOrChangeForKind3() {
    return &Transient::AdvanceUntilTimerOrChange;
}

inline TransientFn Transient::CopySlotValueForKind4() {
    return &Transient::CopySlotValue;
}

inline TransientFn Transient::AdvanceUntilTimerOrChangeForKind1() {
    return &Transient::AdvanceUntilTimerOrChange;
}

inline TransientFn Transient::CopySlotValueForKind1() {
    return &Transient::CopySlotValue;
}

inline TransientFn Transient::SetupEntryTableForKind18() {
    return &Transient::SetupEntryTable;
}

inline TransientFn Transient::AdvanceUntilTimerOrChangeForKind4() {
    return &Transient::AdvanceUntilTimerOrChange;
}

inline TransientFn Transient::CopySlotValueForKind5() {
    return &Transient::CopySlotValue;
}

inline TransientFn Transient::DrawByKindForKind6() {
    return &Transient::DrawByKind;
}

inline TransientFn Transient::DrawByInitValueForKind24() {
    return &Transient::DrawByInitValue;
}

inline TransientFn Transient::DrawSixFramesForKind19() {
    return &Transient::DrawSixFrames;
}

inline TransientFn Transient::DrawSequenceFrameForKind10() {
    return &Transient::DrawSequenceFrame;
}

inline TransientFn Transient::CopySlotValueForKind9() {
    return &Transient::CopySlotValue;
}

inline TransientFn Transient::SetupFiveFramesForKind20() {
    return &Transient::SetupFiveFrames;
}

inline TransientFn Transient::AdvanceUntilTimerOrChangeForKind0() {
    return &Transient::AdvanceUntilTimerOrChange;
}

inline TransientFn Transient::DrawFirstPartsForKind21() {
    return &Transient::DrawFirstParts;
}

inline TransientFn Transient::AdvanceFrameSequenceForKind11() {
    return &Transient::AdvanceFrameSequence;
}

inline TransientFn Transient::SetupThrottledPartsForKind22() {
    return &Transient::SetupThrottledParts;
}

inline TransientFn Transient::DrawThrottledPartsForKind22() {
    return &Transient::DrawThrottledParts;
}

inline TransientFn Transient::AdvanceFirstPartsForKind21() {
    return &Transient::AdvanceFirstParts;
}

inline TransientFn Transient::AdvanceScatteredPartsForKind23() {
    return &Transient::AdvanceScatteredParts;
}

inline TransientFn Transient::SetupScatteredPartsForKind23() {
    return &Transient::SetupScatteredParts;
}

inline TransientFn Transient::DrawByKindForKind3() {
    return &Transient::DrawByKind;
}

inline TransientFn Transient::NopHandlerForKind17() {
    return &Transient::NopHandler;
}

inline TransientFn Transient::AdvanceFallInWorldForKind17() {
    return &Transient::AdvanceFallInWorld;
}

inline TransientFn Transient::AdvanceRiseAndPulseForKind24() {
    return &Transient::AdvanceRiseAndPulse;
}

inline TransientFn Transient::DrawFiveFramesForKind20() {
    return &Transient::DrawFiveFrames;
}

inline TransientFn Transient::DrawByKindForKind7() {
    return &Transient::DrawByKind;
}

inline TransientFn Transient::SetupSixFramesForKind19() {
    return &Transient::SetupSixFrames;
}

inline TransientFn Transient::CopySlotValueForKind2() {
    return &Transient::CopySlotValue;
}

inline TransientFn Transient::DrawEntryTableForKind18() {
    return &Transient::DrawEntryTable;
}

inline TransientFn Transient::AdvanceRiseThenToCountPositionForKind15() {
    return &Transient::AdvanceRiseThenToCountPosition;
}

inline TransientFn Transient::NopHandlerForKind16() {
    return &Transient::NopHandler;
}

inline TransientFn Transient::AdvanceFallOnScreenForKind16() {
    return &Transient::AdvanceFallOnScreen;
}

inline TransientFn Transient::SetupForKind24() {
    return &Transient::NopSetupForKind24;
}

inline TransientFn Transient::DrawByKindForKind2() {
    return &Transient::DrawByKind;
}

inline TransientFn Transient::AdvanceUntilTimerOrChangeForKind2() {
    return &Transient::AdvanceUntilTimerOrChange;
}

inline TransientFn Transient::CopySlotValueForKind3() {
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
        {CopySlotValueForKind0(), DrawByKindForKind0(), AdvanceUntilTimerOrChangeForKind0()},
        {CopySlotValueForKind1(), DrawByKindForKind1(), AdvanceUntilTimerOrChangeForKind1()},
        {CopySlotValueForKind2(), DrawByKindForKind2(), AdvanceUntilTimerOrChangeForKind2()},
        {CopySlotValueForKind3(), DrawByKindForKind3(), AdvanceUntilTimerOrChangeForKind3()},
        {CopySlotValueForKind4(), DrawByKindForKind4(), AdvanceUntilTimerOrChangeForKind4()},
        {CopySlotValueForKind5(), DrawByKindForKind5(), AdvanceUntilTimerOrChangeForKind5()},
        {CopySlotValueForKind6(), DrawByKindForKind6(), AdvanceUntilTimerOrChangeForKind6()},
        {CopySlotValueForKind7(), DrawByKindForKind7(), AdvanceUntilTimerOrChangeForKind7()},
        {CopySlotValueForKind8(), DrawByKindForKind8(), AdvanceUntilTimerOrChangeForKind8()},
        {CopySlotValueForKind9(), DrawByKindForKind9(), AdvanceUntilTimerOrChangeForKind9()},
        {SetupFrameSequenceForKind10(), DrawSequenceFrameForKind10(), AdvanceFrameSequenceForKind10()},
        {SetupFrameSequenceForKind11(), DrawSequenceFrameForKind11(), AdvanceFrameSequenceForKind11()},
        {SetupFrameSequenceForKind12(), DrawSequenceFrameForKind12(), AdvanceFrameSequenceForKind12()},
        {SetupFrameSequenceForKind13(), DrawSequenceFrameForKind13(), AdvanceFrameSequenceForKind13()},
        {SetupFrameSequenceForKind14(), DrawSequenceFrameForKind14(), AdvanceFrameSequenceForKind14()},
        {NopHandlerForKind15(), DrawFixedFrameForKind15(), AdvanceRiseThenToCountPositionForKind15()},
        {NopHandlerForKind16(), DrawFixedFrameForKind16(), AdvanceFallOnScreenForKind16()},
        {NopHandlerForKind17(), DrawFixedFrameForKind17(), AdvanceFallInWorldForKind17()},
        {SetupEntryTableForKind18(), DrawEntryTableForKind18(), AdvanceEntryTableThenRemoveForKind18()},
        {SetupSixFramesForKind19(), DrawSixFramesForKind19(), AdvanceFramesThenRemoveForKind19()},
        {SetupFiveFramesForKind20(), DrawFiveFramesForKind20(), AdvanceFramesThenRemoveForKind20()},
        {SetupFirstPartsForKind21(), DrawFirstPartsForKind21(), AdvanceFirstPartsForKind21()},
        {SetupThrottledPartsForKind22(), DrawThrottledPartsForKind22(), AdvanceThrottledPartsForKind22()},
        {SetupScatteredPartsForKind23(), DrawScatteredPartsForKind23(), AdvanceScatteredPartsForKind23()},
        {SetupForKind24(), DrawByInitValueForKind24(), AdvanceRiseAndPulseForKind24()}};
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

void Transient::NopSetupForKind24() {}

void Transient::DrawByInitValue() {
    PlaneVector scale;
    scale.mX = mScale.x;
    scale.mY = mScale.y;
    AddMainOamEntriesScrolled(gFileTableSlot9Tables8[mInitValue], mPos.x, mPos.y + 0x8000, 0, (u8) mDrawParam, 3,
                              &scale, 0, NULL, 0);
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
    AddMainOamEntriesScrolled(gFileTableSlot9Tables0[mUnk_a2], mPos.x, mPos.y, 0, 0, 0, NULL, 0, NULL, 0);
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
    AddMainOamEntriesScrolled(gTransientFixedFrameEntry0, mPos.x, mPos.y, 12, 0, 1, NULL, 0, NULL, 0);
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
    mEntryTable.SetupEntryTable(gProjectileTransientEntryTables, 1, 2, 0x1000, 0);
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
    AddMainOamEntriesScrolled(gFileTableSlot9Tables2[mUnk_a0], mPos.x, mPos.y, 4, 0, 0, NULL, 0, NULL, 0);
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
    AddMainOamEntriesScrolled(gFileTableSlot9Tables3[mUnk_a0], mPos.x, mPos.y, 4, 0, 0, NULL, 0, NULL, 0);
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
        AddMainOamEntriesScrolled(gFileTableSlot9Tables6[(u8) (variant << 2) + part->mDrawFrameIndex], partPos.x,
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
