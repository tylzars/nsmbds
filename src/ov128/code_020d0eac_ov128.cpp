#include "ov128/code_020d0940_ov128.h"
#include "ov128/unk_types.h"
#include "autoload_2/data_02080304.h"
#include "ov128/code_020d1e18_ov128.h"
#include "ov128/code_020d330c_ov128.h"
#include "ov128/code_020d3a94_ov128.h"
#include "autoload_3/data_0208b4c4.h"
#include "autoload_2/code_02045760.h"
#include "main/code_02007f70.h"
#include "main/code_0200da60.h"
#include "ov128/code_020b8920_ov128.h"
#include "ov128/code_020b9e2c_ov128.h"
#include "registers.h"
#include "code_02063894.h"
#include "code_02067258.h"
#include "code_01ffc968.h"
#include "ov130/code_021251b0_ov130.h"
#include "ov128/code_020d4838_ov128.h"
#include "main/unk_types.h"

s32 gChainCount = 3;
s32 gInitialTargetAmount = 10;
extern s32 data_ov128_020ff1a4[];
typedef struct Unk020ff2bc {
    /* 00 */ UnkStruct_020d0eac *(*mUnk_00)(void);
    /* 04 */ s16 mUnk_04;
    /* 06 */ s16 mUnk_06;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 *mUnk_10;
} Unk020ff2bc;

Unk020ff2bc data_ov128_020ff2bc = {func_ov128_020d49b4, 353, 353, 2, 14, data_ov128_020ff1a4};

const s16 gMoveKindByLatestValue[10] = {0x0, 0x0, 0x0, 0x1, 0x1, 0x2, 0x2, 0x2, 0x3, 0x3};
const s32 gChainCountByLatestValue[10] = {0x3, 0x4, 0x5, 0x4, 0x6, 0x3, 0x4, 0x5, 0xf, 0xf};

static inline const Unk020d0f3cFn &func_ov128_020d200c_inline() {
    return &UnkStruct_020d0f3c::AdvanceHeadAngleAndBlinkThenResume;
}

static inline const Unk020d0f3cFn &func_ov128_020d1f54_inline1() {
    return &UnkStruct_020d0f3c::AdvanceReactionStartTimerThenReact;
}

static inline const Unk020d0eacFn &func_ov128_020d3e14_inline() {
    return &UnkStruct_020d0eac::NopHandler;
}

static inline const Unk020d0eacFn &func_ov128_020d3e18_inline1() {
    return &UnkStruct_020d0eac::AdvanceUntilTimerOrTouch;
}

static inline const Unk020d0f3cFn &func_ov128_020d306c_inline() {
    return &UnkStruct_020d0f3c::WrapRowAtEdges;
}

static inline const Unk020d0f3cFn &func_ov128_020d3734_inline7() {
    return &UnkStruct_020d0f3c::AdvanceHeadAngleToTargetAngle;
}

static inline const Unk020d0f3cFn &func_ov128_020d3734_inline1() {
    return &UnkStruct_020d0f3c::AdvanceHeadAngleToTargetAngle;
}

static inline const Unk020d0f3cFn &func_ov128_020d3734_inline2() {
    return &UnkStruct_020d0f3c::AdvanceHeadAngleToTargetAngle;
}

static inline const Unk020d0f3cFn &func_ov128_020d330c_inline2() {
    return &UnkStruct_020d0f3c::AdvanceTargetAngleToRandomPoint;
}

static inline const Unk020d0eacFn &func_ov128_020d3edc_inline1() {
    return &UnkStruct_020d0eac::func_ov128_020d3edc;
}

static inline const Unk020d0eacFn &func_ov128_020d3f00_inline1() {
    return &UnkStruct_020d0eac::AdvanceRevealThenEnterByTouch;
}

static inline const Unk020d0f3cFn &func_ov128_020d1f54_inline3() {
    return &UnkStruct_020d0f3c::AdvanceReactionStartTimerThenReact;
}

static inline const Unk020d0eacFn &func_ov128_020d4024_inline2() {
    return &UnkStruct_020d0eac::AdvanceTouchOrCountdown;
}

static inline const Unk020d0eacFn &func_ov128_020d3f00_inline2() {
    return &UnkStruct_020d0eac::AdvanceRevealThenEnterByTouch;
}

static inline const Unk020d0eacFn &func_ov128_020d3edc_inline2() {
    return &UnkStruct_020d0eac::func_ov128_020d3edc;
}

static inline const Unk020d0eacFn &func_ov128_020d3e18_inline2() {
    return &UnkStruct_020d0eac::AdvanceUntilTimerOrTouch;
}

static inline const Unk020d0eacFn &func_ov128_020d43f8_inline2() {
    return &UnkStruct_020d0eac::AdvanceStartTimerThenEnterTouch;
}

static inline const Unk020d0f3cFn &func_ov128_020d3734_inline3() {
    return &UnkStruct_020d0f3c::AdvanceHeadAngleToTargetAngle;
}

static inline const Unk020d0f3cFn &func_ov128_020d1d0c_inline2() {
    return &UnkStruct_020d0f3c::AdvanceReactionStartTimerThenShrink;
}

static inline const Unk020d0f3cFn &func_ov128_020d330c_inline1() {
    return &UnkStruct_020d0f3c::AdvanceTargetAngleToRandomPoint;
}

static inline const Unk020d0f3cFn &func_ov128_020d1f54_inline2() {
    return &UnkStruct_020d0f3c::AdvanceReactionStartTimerThenReact;
}

static inline const Unk020d0eacFn &func_ov128_020d4024_inline1() {
    return &UnkStruct_020d0eac::AdvanceTouchOrCountdown;
}

static inline const Unk020d0f3cFn &func_ov128_020d1e18_inline2() {
    return &UnkStruct_020d0f3c::AdvanceHeadAngleAndBlink;
}

static inline const Unk020d0f3cFn &func_ov128_020d3734_inline5() {
    return &UnkStruct_020d0f3c::AdvanceHeadAngleToTargetAngle;
}

static inline const Unk020d0f3cFn &func_ov128_020d3734_inline4() {
    return &UnkStruct_020d0f3c::AdvanceHeadAngleToTargetAngle;
}

static inline const Unk020d0f3cFn &func_ov128_020d3734_inline10() {
    return &UnkStruct_020d0f3c::AdvanceHeadAngleToTargetAngle;
}

static inline const Unk020d0f3cFn &func_ov128_020d1d0c_inline1() {
    return &UnkStruct_020d0f3c::AdvanceReactionStartTimerThenShrink;
}

static inline const Unk020d0f3cFn &func_ov128_020d3500_inline() {
    return &UnkStruct_020d0f3c::func_ov128_020d3500;
}

static inline const Unk020d0f3cFn &func_ov128_020d1f54_inline4() {
    return &UnkStruct_020d0f3c::AdvanceReactionStartTimerThenReact;
}

static inline const Unk020d0eacFn &func_ov128_020d43f8_inline1() {
    return &UnkStruct_020d0eac::AdvanceStartTimerThenEnterTouch;
}

static inline const Unk020d0f3cFn &func_ov128_020d1e18_inline1() {
    return &UnkStruct_020d0f3c::AdvanceHeadAngleAndBlink;
}

static inline const Unk020d0f3cFn &func_ov128_020d3734_inline9() {
    return &UnkStruct_020d0f3c::AdvanceHeadAngleToTargetAngle;
}

static inline const Unk020d0f3cFn &func_ov128_020d3734_inline6();
static inline const Unk020d0f3cFn &func_ov128_020d1c68_inline();
static inline const Unk020d0f3cFn &func_ov128_020d3734_inline8();

static inline void func_ov128_020d2ea4_inline(UnkStruct_020030d8 *p, const PlaneVector &t) {
    p->mX = t.mX;
    p->mY = t.mY;
}

static inline void func_ov128_020d1844_inline(PlaneVector *a, const PlaneVector &b) {
    a->mX += b.mX;
    a->mY += b.mY;
}

s32 UnkStruct_020d0eac::TryInitOnCreate() {
    LoadMainAndSubBg3();
    u8 *v1 = (u8 *) LoadFileToHeapAndStoreCache(0xd006);
    void *v2 = LoadFileToHeapAndStoreCache(0xd007);
    func_02067258(v1, OBJ_VRAM_PTR);
    func_02067258(v1, SUB_OBJ_VRAM_PTR);
    GXS_LoadOBJPltt(v2, 0, 192);
    GX_LoadOBJPltt(v2, 0, 192);
    FreeBlockIfNotNull(v1);
    FreeBlockIfNotNull(v2);
    mTargetAmount = gInitialTargetAmount;
    mShownAmount = mTargetAmount;
    SetScreenGap(32);
    ResetForStartCode(-1);
    *data_ov127_020b3eb4[0] = (*data_ov127_020b3eb4[0] & 0xc1fffcff) | 0x100;
    *data_ov127_020b3eb4[1] = (*data_ov127_020b3eb4[1] & 0xc1fffcff) | 0x100;
    *data_ov127_020b3eb4[2] = (*data_ov127_020b3eb4[2] & 0xc1fffcff) | 0x100;
    *data_ov127_020b3eb4[3] = (*data_ov127_020b3eb4[3] & 0xc1fffcff) | 0x100;
    *data_ov127_020b3eb4[4] = (*data_ov127_020b3eb4[4] & 0xc1fffcff) | 0x100;
    *data_ov127_020b3eb4[5] = (*data_ov127_020b3eb4[5] & 0xc1fffcff) | 0x100;
    *data_ov127_020b3eb4[6] = (*data_ov127_020b3eb4[6] & 0xc1fffcff) | 0x100;
    *data_ov127_020b3eb4[7] = (*data_ov127_020b3eb4[7] & 0xc1fffcff) | 0x100;
    *data_ov127_020b3eb4[8] = (*data_ov127_020b3eb4[8] & 0xc1fffcff) | 0x100;
    *data_ov127_020b3eb4[9] = (*data_ov127_020b3eb4[9] & 0xc1fffcff) | 0x100;
    *data_ov127_020b3eb4[10] = (*data_ov127_020b3eb4[10] & 0xc1fffcff) | 0x100;
    *data_ov127_020b3eb4[11] = (*data_ov127_020b3eb4[11] & 0xc1fffcff) | 0x100;
    return 1;
}

void UnkStruct_020d0eac::ResetForStartCode(s32 a) {
    if (a == 1) {
        mUnk_64++;
        if ((u32) mUnk_64 > 9998) {
            mUnk_64 = 9998;
        }
    } else if (a == 18) {
        mUnk_64 = 0;
        if ((u32) mUnk_64 > 9998) {
            mUnk_64 = 9998;
        }
        if (gLiveObject != NULL) {
            gLiveObject->mTallyCount = 0;
        }
        SetLatestValueAndBeatBestIfLive(mTallyCount);
        mSecondsRemaining = 20;
    } else {
        s32 b = mUnk_64;
        if (gLiveObject != NULL) {
            gLiveObject->mTallyCount = b;
        }
        mSecondsRemaining = 20;
    }
    ClearInactiveDropMarkers();
    ClearRiseMarker();
    InitChainsAndTarget();
}

void UnkStruct_020d0eac::InitChainsAndTarget() {
    s32 a = mUnk_64;
    s32 b;
    if (a < 10) {
        gMoveKind = gMoveKindByLatestValue[a];
        gChainCount = gChainCountByLatestValue[a];
    } else {
        s32 v = ComputeRandomMoveKind();
        gMoveKind = v;
        if (v == 3) {
            gChainCount = 15;
        } else {
            gChainCount = (AdvanceRandomAndSetCallerShifted() * 3 >> 12) + 3;
        }
    }
    if ((u32) mUnk_64 < 10) {
        RefreshSharedAppearanceIndices(2);
    } else {
        RefreshSharedAppearanceIndices(3);
    }
    s32 i;
    UnkStruct_020d0f3c *p;
    i = 0;
    p = mChains;
    if (i < (a = gChainCount)) {
        p = mChains;
        do {
            p->InitForMoveKind(i, mUnk_64);
            i++, p++;
        } while (i < (a = gChainCount));
    }
    b = AdvanceRandomAndSetCallerShifted();
    a = (s32) b * a >> 12;
    mTargetChain = &mChains[a];
    mTargetChain->mIsSilent = 0;
    mStartTimer = 60;
    OpenButton(14, 128, 80, 1, -1, 16);
    mSecondTimer = 60;
    mIsTargetTouched = 0;
    mHandlerFunc = func_ov128_020d43f8_inline1();
}

void UnkStruct_020d0eac::AdvanceStartTimerThenEnterTouch() {
    if (!ApproachTargetValue(&mStartTimer, 0, 1)) {
        return;
    }
    RemoveButtonsOfKind(47);
    if (mBlinkCycles == 0) {
        mIsEntryEnabled = 1;
        mBlinkCycles = 1;
        mEntryBlinkFrames = 0;
    }
    EnterTouch();
}

void UnkStruct_020d0eac::EnterTouch() {
    mTimer = 1200;
    mHandlerFunc = func_ov128_020d4024_inline1();
}

void UnkStruct_020d0eac::AdvanceTouchOrCountdown() {
    s32 a = 0;
    u8 b = data_0208b4c4;
    if (data_0208b4c8[b].mDown != 0) {
        if (data_0208b4c8[b].mUnk_01 != 0) {
            a = 1;
        }
    }
    if (a != 0) {
        PlaneVector p(data_0208b4c8[b].mX << 12, data_0208b4c8[b].mY << 12);
        PlaneVector q = mTargetChain->mSegmentPos[0];
        if (mTargetChain->IsTouchable() && mTargetChain->IsAnySegmentNearPoint(&p)) {
            mIsTargetTouched = 1;
            func_ov130_021232bc(18);
            if (mTargetChain->mHandlerFunc == func_ov128_020d3734_inline1()) {
                func_ov130_021232a8(370);
            } else {
                func_ov130_021232a8(369);
            }
            if (gMoveKind == 0) {
                q.mX -= 163840;
            }
            StartRiseMarker(q.mX, q.mY);
            EnterReveal();
            return;
        }
        s32 c = -1;
        UnkStruct_020d0f3c *d;
        for (s32 i = 0; i < gChainCount; i++) {
            if (mChains[i].IsTouchable() && mChains[i].IsAnySegmentNearPoint(&p)) {
                c = i;
                break;
            }
        }

        if (c != -1) {
            d = &mChains[c];
            if (mChains[c].mHandlerFunc == func_ov128_020d3734_inline2()) {
                func_ov130_021232a8(366);
            } else {
                func_ov130_021232a8(368);
            }
            for (s32 i = 0; i < gChainCount; i++) {
                UnkStruct_020d0f3c *e = &mChains[i];
                PlaneVector *u = &e->mSegmentPos[0];
                q = *u;
                e->StartReactionOrHeadBlink(q.ComputeDistanceTo(&p.mX));
            }

            func_ov130_021232bc(9);
            PlaneVector *w = &d->mSegmentPos[0];
            PlaneVector r = *w;
            if (gMoveKind == 0) {
                r.mX -= 163840;
            }
            AddDropMarker(r.mX, r.mY);
            s32 e = mSecondsRemaining - 10;
            if (e < 0) {
                e = 0;
            }
            mSecondsRemaining = e;
        }
    }
    if (!ApproachTargetValue(&mSecondTimer, 0, 1)) {
        return;
    }
    mSecondTimer = 60;
    if (ApproachTargetValue(&mSecondsRemaining, 0, 1)) {
        func_ov130_021232bc(9);
        EnterReveal();
    }
    if (mSecondsRemaining > 2) {
        func_ov130_021232a8(65);
    } else {
        func_ov130_021232a8(64);
    }
}

void UnkStruct_020d0eac::EnterReveal() {
    for (s32 i = 0; i < gChainCount; i++) {
        mChains[i].mEnabled = 0;
    }
    if (mIsTargetTouched != 0) {
        mTimer = 180;
    } else {
        mTimer = 228;
    }
    mHandlerFunc = func_ov128_020d3f00_inline1();
}

void UnkStruct_020d0eac::AdvanceRevealThenEnterByTouch() {
    mTimer--;
    if (mTimer == 0) {
        if (mIsTargetTouched != 0) {
            StartStateAndClearRevealIfLive(1);
            EnterNopHandler();
        } else {
            mTargetChain->mIsSilent = 1;
            StartStateAndClearRevealIfLive(18);
            EnterUntilTimerOrTouch();
        }
        mIsEntryEnabled = 0;
    } else if (mIsTargetTouched != 0) {
        if (mTimer == 90) {
            mTargetChain->StartShrinkOrHeadBlink();
        }
    } else if (mTimer == 138) {
        mTargetChain->StartShrinkOrHeadBlinkAfterMiss();
    }
}

void UnkStruct_020d0eac::EnterNopHandler() {
    mHandlerFunc = func_ov128_020d3edc_inline1();
}

void UnkStruct_020d0eac::func_ov128_020d3edc() {}

void UnkStruct_020d0eac::EnterUntilTimerOrTouch() {
    mTimer = 180;
    mHandlerFunc = func_ov128_020d3e18_inline1();
}

void UnkStruct_020d0eac::AdvanceUntilTimerOrTouch() {
    ApproachTargetValue(&mTimer, 0, 1);
    if (mTimer >= 120) {
        return;
    }
    if (mTimer != 0) {
        s32 a = 0;
        u8 b = data_0208b4c4;
        if (data_0208b4c8[b].mDown != 0) {
            if (data_0208b4c8[b].mUnk_01 != 0) {
                a = 1;
            }
        }
        if (a == 0) {
            return;
        }
    }
    mHandlerFunc = func_ov128_020d3e14_inline();
}

void UnkStruct_020d0eac::NopHandler() {}

s32 UnkStruct_020d0eac::AdvanceOnExecute() {
    data_ov128_02105d20 += 2048;
    (this->*mHandlerFunc)();
    for (s32 i = 0; i < gChainCount; i++) {
        mChains[i].UpdateSpeedAndHandlerFunc();
    }
    for (s32 i = 0; i < gChainCount; i++) {
        mChains[i].AdvanceWaveAngle();
    }
    UpdateDropMarkers();
    UpdateRiseMarker(&mSecondsRemaining);
    return 1;
}

s32 UnkStruct_020d0eac::DrawObject() {
    DrawTally(224, 20, 1);
    DrawDropMarkers();
    DrawRiseMarker();
    if (mHandlerFunc == func_ov128_020d4024_inline2()) {
        for (s32 i = 0; i < gChainCount; i++) {
            mChains[i].DrawSegments();
        }
    } else if (mHandlerFunc == func_ov128_020d3f00_inline2()) {
        if ((mIsTargetTouched != 0 && mTimer < 90) || (mIsTargetTouched == 0 && mTimer < 138)) {
            mTargetChain->DrawSegments();
        } else {
            for (s32 i = 0; i < gChainCount; i++) {
                mChains[i].DrawSegments();
            }
        }
    } else if (mHandlerFunc == func_ov128_020d3edc_inline2() || mHandlerFunc == func_ov128_020d3e18_inline2()) {
        mTargetChain->DrawSegments();
    }
    mTargetChain->DrawSegmentsInRow();
    if (mHandlerFunc != func_ov128_020d43f8_inline2()) {
        DrawMatrixEntryOnUpperAsIs(data_ov128_02100dec[3], 128, 16, 0);
        DrawNumberWithMatrix(128, 40, mSecondsRemaining, 1, -1, 2048, 0);
    }
    return 1;
}

s32 UnkStruct_020d0eac::Release() {
    AddToTableIfLive();
    return 1;
}

void UnkStruct_020d0f3c::InitForMoveKind(s32 a, s32 b) {
    mUnk_7c = 0;
    mUnk_80 = 0;
    mIsSilent = 1;
    mIndex = a;
    mReactionCount = 0;
    mWaveAngle = AdvanceRandomAndSetCaller() & 0xfff0;
    mWaveAnglePerCall = 1536;
    mIsReacting = 0;
    mUnk_a8 = 0;
    mHeadImageIndex = 2;
    mUnk_9c = b;
    mEnabled = 1;
    for (s32 i = 0; i < 5; i++) {
        mSegmentLength[i] = 65536;
    }
    mAppearance = RefreshAppearance(a, 255);
    switch (gMoveKind) {
        case 0:
            InitAtAlternatingSide(a);
            break;
        case 1:
            InitRowWithRandomTargetAngle(a);
            break;
        case 2:
            InitRandomPositions(a);
            break;
        case 3:
        default:
            InitInThreeColumnGrid(a);
            break;
    }
}

void UnkStruct_020d0f3c::InitAtAlternatingSide(s32 a) {
    mUnk_a8 = 1;
    mUnk_5c = 12288;
    mHeadImageIndex = 0;
    mWaveAnglePerCall = 512;
    mSpeed = 0;
    mTargetSpeed = 0;
    s32 k = gChainCount - 1;
    s32 v1 = FX_Div(a << 12, k << 12);
    s32 v2 = FX_Div((k - a) << 12, k << 12);
    s32 m = (k - 2) * 8;
    PlaneVector t(0, 0);
    t.mY = (s32) (((s64) ((64 - m) << 12) * v1 + 0x800) >> 12) + (s32) (((s64) ((m + 152) << 12) * v2 + 0x800) >> 12);
    if (a & 1) {
        t.mX = 688128;
    } else {
        t.mX = 229376;
    }
    mTargetAngle = -32768;
    mSegmentPos[0].mX = t.mX;
    mSegmentPos[0].mY = t.mY;
    mSegmentAngle[0] = mTargetAngle - 8192;
    for (s32 i = 1; i < 5; i++) {
        s32 j = i - 1;
        PlaneVector u(0, (16 + i * 2) << 12);
        Rotate(u, (s16) (mSegmentAngle[j] + 8192));
        mSegmentAngle[i] = mSegmentAngle[j] + 8192;
        func_ov128_020d2ea4_inline(&mSegmentPos[i], ComputeSum(mSegmentPos[j], &u.mX));
    }
    RefreshSegmentsFromAnchor();
    PlaneVector c(0, -65536);
    mSegmentAngle[0] = mTargetAngle - 8192;
    Rotate(c, mSegmentAngle[0]);
    func_ov128_020d2ea4_inline(&mSegmentPos[0], ComputeSum(mSegmentPos[1], &c.mX));
    mHandlerFunc = func_ov128_020d3734_inline3();
    mMoveHandlerFunc = mHandlerFunc;
}

void UnkStruct_020d0f3c::AdvanceHeadAngleToTargetAngle() {
    func_020433f8(mSegmentAngle, mTargetAngle - 8192, 256);
}

void UnkStruct_020d0f3c::InitRowWithRandomTargetAngle(s32 a) {
    mSpeed = 2560;
    mTargetSpeed = 2560;
    s32 k = gChainCount - 1;
    s32 v4 = FX_Div(a << 12, k << 12);
    s32 v0 = FX_Div((k - a) << 12, k << 12);
    s32 m = (k - 2) * 8;
    PlaneVector t(0, 0);
    t.mY = (s32) (((s64) ((40 - m) << 12) * v4 + 0x800) >> 12) + (s32) (((s64) ((m + 152) << 12) * v0 + 0x800) >> 12);
    if (AdvanceRandomAndSetCaller() & 0x8000000) {
        mTargetAngle = -16384;
        t.mX = 524288;
        t.mX += AdvanceRandomAndSetCallerShifted() << 7;
    } else {
        mTargetAngle = 16384;
        t.mX = 524288;
        t.mX -= AdvanceRandomAndSetCallerShifted() << 7;
    }
    for (s32 i = 0; i < 5; i++) {
        mSegmentPos[i].mX = t.mX;
        mSegmentPos[i].mY = t.mY;
        if (mTargetAngle < 0) {
            mSegmentPos[i].mX += i * 131072;
        } else {
            mSegmentPos[i].mX -= i * 131072;
        }
        mSegmentAngle[i] = mTargetAngle;
    }
    RefreshSegmentsFromAnchor();
    mUnk_7c = 0;
    mUnk_80 = 367;
    mHandlerFunc = func_ov128_020d3500_inline();
    mMoveHandlerFunc = mHandlerFunc;
}

void UnkStruct_020d0f3c::func_ov128_020d3500() {
    if (mTargetAngle < 0 && mSegmentPos[0].mX < -393216) {
        for (s32 i = 0; i < 5; i++) {
            mSegmentPos[i].mX += 1507328;
        }
    } else if (mTargetAngle > 0 && mSegmentPos[0].mX > 1441792) {
        for (s32 i = 0; i < 5; i++) {
            mSegmentPos[i].mX -= 1507328;
        }
    }
}

void UnkStruct_020d0f3c::InitRandomPositions(s32 a) {
    mSpeed = 2560;
    mTargetSpeed = 2560;
    for (s32 i = 0; i < 5; i++) {
        mSegmentPos[i].mX = AdvanceRandomAndSetCallerShifted() << 8;
        mSegmentPos[i].mY = AdvanceRandomAndSetCallerShifted() * 192;
        mSegmentAngle[i] = AdvanceRandomAndSetCaller() >> 16;
    }
    mTargetAngle = (mSegmentAngle[0] + mSegmentAngle[1]) >> 1;
    ClampAnchorPosAndGetEdges();
    RefreshSegmentsFromAnchor();
    mTimer = 30;
    mUnk_7c = 0;
    mUnk_80 = 367;
    mHandlerFunc = func_ov128_020d330c_inline1();
    mMoveHandlerFunc = mHandlerFunc;
}

void UnkStruct_020d0f3c::AdvanceTargetAngleToRandomPoint() {
    u8 r = ClampAnchorPosAndGetEdges();
    if (r != 0) {
        s32 c;
        s32 d;
        s32 b;
        s32 a;
        a = mSegmentPos[1].mX;
        b = mSegmentPos[1].mY;
        c = a;
        d = b;
        if ((r | 3) != 0) {
            c = 524288;
        }
        if ((r | 12) != 0) {
            d = 393216;
        }
        s16 e = func_02043b6c(c - a, -(d - b)) - mSegmentAngle[0];
        if (e > 8192) {
            e = 8192;
        } else if (e < -8192) {
            e = -8192;
        }
        mTargetAngle = mSegmentAngle[1] + e;
    } else {
        mTimer--;
        if (mTimer >= 0) {
            return;
        }
        mTimer = (AdvanceRandomAndSetCallerShifted() * 30 >> 12) + 60;
        s32 a = AdvanceRandomAndSetCallerShifted() << 8;
        s32 b = AdvanceRandomAndSetCallerShifted() * 192;
        s16 e = func_02043b6c(a - mSegmentPos[1].mX, -(b - mSegmentPos[1].mY)) - mSegmentAngle[0];
        if (e > 8192) {
            e = 8192;
        } else if (e < -8192) {
            e = -8192;
        }
        mTargetAngle = mSegmentAngle[1] + e;
    }
}

void UnkStruct_020d0f3c::InitInThreeColumnGrid(s32 a) {
    s32 r = a % 3;
    s32 m = a / 3;
    mSpeed = 2560;
    mTargetSpeed = 2560;
    s32 k = gChainCount / 3 - 1;
    s32 v6 = FX_Div(m << 12, k << 12);
    s32 v5 = FX_Div((k - m) << 12, k << 12);
    s32 v4 = FX_Div(r << 12, 8192);
    s32 v0 = FX_Div((2 - r) << 12, 8192);
    s32 c;
    s32 d;
    if (m & 1) {
        mTargetAngle = -16384;
        mWaveAngle = -32768;
        c = 32768;
        d = 1040384;
    } else {
        mTargetAngle = 16384;
        mWaveAngle = 0;
        c = 1048576;
        d = 40960;
    }
    PlaneVector t(0, 0);
    t.mX = (s32) (((s64) c * v4 + 0x800) >> 12) + (s32) (((s64) d * v0 + 0x800) >> 12);
    t.mY = (s32) ((((s64) v6 << 16) + 0x800) >> 12) + (s32) (((s64) v5 * 720896 + 0x800) >> 12);
    for (s32 i = 0; i < 5; i++) {
        mSegmentPos[i].mX = t.mX;
        mSegmentPos[i].mY = t.mY;
        if (mTargetAngle < 0) {
            mSegmentPos[i].mX += i * 131072;
        } else {
            mSegmentPos[i].mX -= i * 131072;
        }
        mSegmentAngle[i] = mTargetAngle;
    }
    RefreshSegmentsFromAnchor();
    mUnk_7c = 0;
    mUnk_80 = 367;
    mHandlerFunc = func_ov128_020d306c_inline();
    mMoveHandlerFunc = mHandlerFunc;
}

void UnkStruct_020d0f3c::WrapRowAtEdges() {
    if (mTargetAngle < 0 && mSegmentPos[0].mX < -393216) {
        for (s32 i = 0; i < 5; i++) {
            mSegmentPos[i].mX += 1507328;
        }
    } else if (mTargetAngle > 0 && mSegmentPos[0].mX > 1441792) {
        for (s32 i = 0; i < 5; i++) {
            mSegmentPos[i].mX -= 1507328;
        }
    }
}

void UnkStruct_020d0f3c::RefreshSegmentsFromAnchor() {
    for (s32 i = 2; i < 5; i++) {
        s32 j = i - 1;
        PlaneVector a = ComputePairDifference(&mSegmentPos[i], &mSegmentPos[j].mX);
        if (a.TryNormalize()) {
            a.MultiplyInPlace((16 + i * 2) << 12);
            s16 y = -func_02043b6c(a.mX, a.mY);
            s16 e = mSegmentAngle[j];
            s16 x = 0;
            s16 d = e - y;
            if (d > 8192) {
                x = d - 8192;
                y = e - 8192;
            } else if (d < -8192) {
                x = d + 8192;
                y = e + 8192;
            }
            mSegmentAngle[i] = y;
            Rotate(a, x - (y - mSegmentAngle[i]));
        }
        func_ov128_020d2ea4_inline(&mSegmentPos[i], ComputeSum(*(&mSegmentPos[0] + j), &a.mX));
    }
    PlaneVector c(0, -65536);
    mSegmentAngle[0] = mSegmentAngle[1] + (((mSegmentAngle[1] - mSegmentAngle[2]) << 14) >> 16);
    Rotate(c, mSegmentAngle[0]);
    func_ov128_020d2ea4_inline(&mSegmentPos[0], ComputeSum(*((PlaneVector *) &mSegmentPos[0] + 1), &c.mX));
}

void UnkStruct_020d0f3c::RefreshSegmentsFromTail() {
    for (s32 i = 4; i >= 1; i--) {
        s32 j = i - 1;
        PlaneVector a = ComputePairDifference(&mSegmentPos[i], &mSegmentPos[j].mX);
        if (a.TryNormalize()) {
            a.MultiplyInPlace(mSegmentLength[i] + i * 8192);
            s16 y = -func_02043b6c(a.mX, a.mY);
            s16 e = mSegmentAngle[j];
            s16 x = 0;
            s16 d = e - y;
            if (d > 8192) {
                x = d - 8192;
                y = e - 8192;
            } else if (d < -8192) {
                x = d + 8192;
                y = e + 8192;
            }
            Rotate(a, x - (y - mSegmentAngle[i]));
        }
        func_ov128_020d2ea4_inline(&mSegmentPos[j], ComputePairDifference(&mSegmentPos[i], &a.mX));
    }
    PlaneVector c(0, -65536);
    Rotate(c, mSegmentAngle[0]);
    func_ov128_020d2ea4_inline(&mSegmentPos[0], ComputeSum(*((PlaneVector *) &mSegmentPos[0] + 1), &c.mX));
}

void UnkStruct_020d0f3c::UpdateSegmentAngles() {
    s16 b;
    if (mUnk_a8 != 0) {
        return;
    }
    func_02043604(&mSegmentAngle[1], mTargetAngle, 8, 256);
    for (s32 i = 2; i < 5; i++) {
        s32 j = i - 1;
        PlaneVector a = ComputePairDifference(&mSegmentPos[i], &mSegmentPos[j].mX);
        if (a.TryNormalize()) {
            a.MultiplyInPlace(mSegmentLength[i] + i * 8192);
            s16 y = -func_02043b6c(a.mX, a.mY);
            s16 e = mSegmentAngle[j];
            s16 x = 0;
            s16 d = e - y;
            if (d > 8192) {
                x = d - 8192;
                y = e - 8192;
            } else if (d < -8192) {
                x = d + 8192;
                y = e + 8192;
            }
            func_02043604(&mSegmentAngle[i], y, 2, 256);
            b = mSegmentAngle[i];
            b = (s16) b;
            Rotate(a, x - (y - b));
        }
        func_ov128_020d2ea4_inline(&mSegmentPos[i], ComputeSum(mSegmentPos[j], &a.mX));
    }

    s16 v = mTargetAngle - mSegmentAngle[1];
    PlaneVector c(0, -65536);
    func_02043604(&mSegmentAngle[0], (s16) (mSegmentAngle[1] + v), 8, 256);
    Rotate(c, mSegmentAngle[0]);
    func_ov128_020d2ea4_inline(&mSegmentPos[0], ComputeSum(*((PlaneVector *) &mSegmentPos[0] + 1), &c.mX));
}

u8 UnkStruct_020d0f3c::ClampAnchorPosAndGetEdges() {
    u8 r = 0;
    if (mSegmentPos[1].mX >= 950272) {
        r |= 1;
        mSegmentPos[1].mX = 950272;
    } else if (mSegmentPos[1].mX <= 98304) {
        r |= 2;
        mSegmentPos[1].mX = 98304;
    }
    if (mSegmentPos[1].mY >= 688128) {
        r |= 8;
        mSegmentPos[1].mY = 688128;
    } else if (mSegmentPos[1].mY <= 98304) {
        r |= 4;
        mSegmentPos[1].mY = 98304;
    }
    return r;
}

s32 ComputeRandomMoveKind(void) {
    s32 kind = 3;
    s32 roll = AdvanceRandomAndSetCallerShifted();
    if (roll < 1024) {
        kind = 0;
    } else if (roll < 2048) {
        kind = 1;
    } else if (roll < 3072) {
        kind = 2;
    }
    return kind;
}

void RefreshSharedAppearanceIndices(s32 sharedCount) {
    gSharedAppearanceBits = AdvanceRandomAndSetCaller() & 15;
    gSharedAppearanceCount = sharedCount;
    for (s32 i = 0; i < sharedCount; i++) {
        s32 chainCount = gChainCount;
        s32 roll = AdvanceRandomAndSetCallerShifted();
        gSharedAppearanceIndices[i] = roll * chainCount >> 12;
        s32 j = 0;
        while (j < i) {
            if (gSharedAppearanceIndices[j] != gSharedAppearanceIndices[i]) {
                j++;
            } else {
                chainCount = gChainCount;
                roll = AdvanceRandomAndSetCallerShifted();
                gSharedAppearanceIndices[i] = roll * chainCount >> 12;
                j = 0;
            }
        }
    }
}

u32 RefreshAppearance(s32 index, s32 mask) {
    s32 isShared = 0;
    for (s32 i = isShared; i < gSharedAppearanceCount; i++) {
        if (index == gSharedAppearanceIndices[i]) {
            isShared = 1;
            break;
        }
    }
    u32 value = (u16) (mask & AdvanceRandomAndSetCaller());
    if (isShared != 0) {
        value = gSharedAppearanceBits | (u16) (value & 240);
    }
    for (s32 j = 0; j < index; j++) {
        if (value == gAppearanceByIndex[j]) {
            value = (u16) (mask & AdvanceRandomAndSetCaller());
            if (isShared != 0) {
                value = gSharedAppearanceBits | (u16) (value & 240);
            }
            j = -1;
        }
    }
    gAppearanceByIndex[index] = value;
    return value;
}

s32 UnkStruct_020d0f3c::GetSegmentImageIndex(s32 a) {
    switch (a) {
        case 0:
            return mHeadImageIndex;
        case 1:
            return mUnk_88a + 7;
        case 2:
            return mUnk_88b + 7;
        case 3:
            return mUnk_88c + 7;
        default:
            return mUnk_88d + 7;
    }
}

s32 UnkStruct_020d0f3c::ComputeSegmentDrawArg(s32 a) {
    s32 v = 0;
    if (mIsReacting != 0) {
        s16 t = mReactionTimer;
        if (t > 32) {
            v = 1;
        } else if (t > 16) {
            mHeadImageIndex = 3;
            v = 5;
        } else if (t > 0) {
            v = 4;
        }
    } else if (mHandlerFunc == func_ov128_020d1f54_inline1() || mHandlerFunc == func_ov128_020d1d0c_inline1()) {
        s16 t = mReactionStartTimer;
        if (t < 16) {
            v = 5;
        } else if (t < 32) {
            v = 4;
        } else {
            v = 0;
        }
    } else {
        v = 0;
    }
    return v;
}

void UnkStruct_020d0f3c::StartReactionOrHeadBlink(s32 a) {
    mReactionCount++;
    if (mMoveHandlerFunc == func_ov128_020d3734_inline4() && mReactionCount < 3) {
        mIsReacting = 0;
        mTimer = (AdvanceRandomAndSetCaller() & 32) + 96;
        if (mReactionCount == 1) {
            mResumeHandlerFunc = func_ov128_020d3734_inline5();
            mMoveHandlerFunc = mResumeHandlerFunc;
        } else {
            mResumeHandlerFunc = func_ov128_020d330c_inline2();
            mMoveHandlerFunc = mResumeHandlerFunc;
        }
        if (mIsSilent == 0) {
            func_ov130_021232a8(364);
        }
        mHandlerFunc = func_ov128_020d200c_inline();
        return;
    }
    s32 b = a >> 12;
    mSpeed = 0;
    mReactionStartTimer = b / 4 + 49;
    mResumeHandlerFunc = mMoveHandlerFunc;
    mHandlerFunc = func_ov128_020d1f54_inline2();
}

void UnkStruct_020d0f3c::ResetAfterReaction() {
    mTargetSpeed = 2560;
    mWaveAnglePerCall = 1536;
    mReactionTimer = 0;
    mIsReacting = 0;
    mUnk_a8 = 0;
    mHeadImageIndex = 2;
}

void UnkStruct_020d0f3c::StartShrinkOrHeadBlink() {
    if (mHandlerFunc == func_ov128_020d3734_inline6()) {
        mIsReacting = 0;
        mTimer = 96;
        if (mIsSilent == 0) {
            func_ov130_021232a8(364);
        }
        mHandlerFunc = func_ov128_020d1e18_inline1();
        return;
    }
    mHeadImageIndex = 5;
    mShrinkFrames = 0;
    mResumeHandlerFunc = mMoveHandlerFunc;
    mHandlerFunc = func_ov128_020d1c68_inline();
}

void UnkStruct_020d0f3c::StartShrinkOrHeadBlinkAfterMiss() {
    if (mHandlerFunc == func_ov128_020d3734_inline7()) {
        mIsReacting = 0;
        mTimer = 96;
        if (mIsSilent == 0) {
            func_ov130_021232a8(364);
        }
        mHandlerFunc = func_ov128_020d1e18_inline2();
        return;
    }
    if (mHandlerFunc != func_ov128_020d1f54_inline3()) {
        mReactionStartTimer = 49;
        mResumeHandlerFunc = mMoveHandlerFunc;
        func_ov130_021232a8(368);
    }
    mShrinkFrames = 0;
    mHandlerFunc = func_ov128_020d1d0c_inline2();
}

BOOL UnkStruct_020d0f3c::IsTouchable() {
    if (mIsReacting == 0 && mHandlerFunc == mMoveHandlerFunc) {
        return TRUE;
    }
    return FALSE;
}

BOOL UnkStruct_020d0f3c::IsAnySegmentNearPoint(UnkStruct_020030d8 *a) {
    for (s32 i = 0; i < 5; i++) {
        if (mSegmentPos[i].ComputeDistanceTo(&a->mX) < 81920) {
            return TRUE;
        }
    }
    return FALSE;
}

void UnkStruct_020d0f3c::UpdateSpeedAndHandlerFunc() {
    if (mEnabled != 0) {
        s32 a = 4096;
        if (mSpeed < 2560) {
            a >>= 2;
        }
        ApproachTargetValue(&mSpeed, mTargetSpeed, a);
        PlaneVector b(0, -mSpeed);
        Rotate(b, mSegmentAngle[1]);
        mSegmentPos[1].mX += b.mX;
        mSegmentPos[1].mY += b.mY;
        if (mIsReacting != 0) {
            mReactionTimer--;
            if (mReactionTimer == 0) {
                ResetAfterReaction();
            }
        }
    }
    if (mUnk_80 != 0 && mIsSilent == 0) {
        s32 e = 0;
        if (mIsReacting != 0) {
            e = 500;
        }
        mUnk_7c = func_ov130_02123120(mUnk_7c, 1, mUnk_80, 2, 0, e, 0, 0);
    } else {
        mUnk_7c = 0;
    }
    if (mHandlerFunc) {
        (this->*mHandlerFunc)();
    }
    if (mEnabled != 0) {
        UpdateSegmentAngles();
    }
}

void UnkStruct_020d0f3c::AdvanceWaveAngle() {
    if (mHandlerFunc == func_ov128_020d3734_inline8() && mIsSilent == 0) {
        s16 a = mWaveAngle;
        if (a < 0 && (s16) (a + mWaveAnglePerCall) > 0) {
            func_ov130_021232a8(363);
        } else if (a > 0 && (s16) (a + mWaveAnglePerCall) < 0) {
            func_ov130_021232a8(362);
        }
    }
    mWaveAngle += mWaveAnglePerCall;
}

s32 data_ov128_020ff1a4[2] = {0x10, 0x2f};

static inline const Unk020d0f3cFn &func_ov128_020d1c68_inline() {
    return &UnkStruct_020d0f3c::AdvanceMoveThenShrink;
}

static inline const Unk020d0f3cFn &func_ov128_020d3734_inline8() {
    return &UnkStruct_020d0f3c::AdvanceHeadAngleToTargetAngle;
}

static inline const Unk020d0f3cFn &func_ov128_020d3734_inline6() {
    return &UnkStruct_020d0f3c::AdvanceHeadAngleToTargetAngle;
}

void UnkStruct_020d0f3c::AdvanceHeadAngleAndBlinkThenResume() {
    ApproachTargetValue(&mUnk_5c, 0, 512);
    mTimer--;
    if (mTimer == 0) {
        if (mResumeHandlerFunc == func_ov128_020d3734_inline9()) {
            mUnk_a8 = 1;
            mUnk_5c = 12288;
            mIsReacting = 0;
            mHeadImageIndex = 0;
        } else {
            mUnk_a8 = 0;
            mIsReacting = 0;
            mTargetSpeed = 2560;
            mWaveAnglePerCall = 1536;
            mHeadImageIndex = 2;
            mUnk_7c = 0;
            mUnk_80 = 367;
        }
        mHandlerFunc = mResumeHandlerFunc;
        return;
    }
    PlaneVector a(0, -65536);
    func_020433f8(mSegmentAngle, mTargetAngle - 4096, 1024);
    Rotate(a, mSegmentAngle[0]);
    {
        PlaneVector b = ComputeSum(mSegmentPos[1], &a.mX);
        mSegmentPos[0].mX = b.mX;
        mSegmentPos[0].mY = b.mY;
    }
    if ((mTimer & 16) == 0 || mTimer < 56) {
        mHeadImageIndex = 1;
    } else {
        mHeadImageIndex = 0;
    }
}

void UnkStruct_020d0f3c::AdvanceReactionStartTimerThenReact() {
    mReactionStartTimer--;
    if (mReactionStartTimer == 0) {
        mUnk_a8 = 0;
        mIsReacting = 1;
        mTargetSpeed = 4096;
        mWaveAnglePerCall = 2304;
        mHeadImageIndex = 4;
        mReactionTimer = 120;
        mHandlerFunc = mResumeHandlerFunc;
        return;
    }
    (this->*mResumeHandlerFunc)();
    if (mReactionStartTimer != 48) {
        return;
    }
    if (mIsSilent == 0) {
        func_ov130_021232a8(365);
    }
    mHeadImageIndex = 3;
}

void UnkStruct_020d0f3c::AdvanceHeadAngleAndBlink() {
    ApproachTargetValue(&mUnk_5c, 0, 512);
    if (func_0204354c(&mTimer, 0, 1)) {
        if (mResumeHandlerFunc == func_ov128_020d3734_inline10()) {
            mUnk_a8 = 1;
            mUnk_5c = 12288;
            mIsReacting = 0;
            mHeadImageIndex = 0;
        }
    } else {
        PlaneVector a(0, -65536);
        func_020433f8(mSegmentAngle, mTargetAngle - 4096, 1024);
        Rotate(a, mSegmentAngle[0]);
        {
            PlaneVector b = ComputeSum(mSegmentPos[1], &a.mX);
            mSegmentPos[0].mX = b.mX;
            mSegmentPos[0].mY = b.mY;
        }
        if ((mTimer & 16) == 0 || mTimer < 56) {
            mHeadImageIndex = 1;
        } else {
            mHeadImageIndex = 0;
        }
    }
}

void UnkStruct_020d0f3c::AdvanceReactionStartTimerThenShrink() {
    if (func_0204354c(&mReactionStartTimer, 0, 1)) {
        mUnk_a8 = 0;
        mIsReacting = 1;
        mReactionTimer = 33;
        mTargetSpeed = 4096;
        mWaveAnglePerCall = 2304;
        mHeadImageIndex = 6;
    } else {
        (this->*mResumeHandlerFunc)();
        if (mReactionStartTimer == 48) {
            if (mHeadImageIndex != 4) {
                mHeadImageIndex = 3;
            }
        }
    }
    if (mHeadImageIndex != 6) {
        return;
    }
    mShrinkFrames++;
    for (s32 i = 0; i < 5; i++) {
        if (mShrinkFrames > (5 - i) * 3) {
            func_020437a4(&mSegmentLength[i], 0x9800, 0x400, 0x200 + i * 320);
        }
    }
    RefreshSegmentsFromTail();
}

void UnkStruct_020d0f3c::AdvanceMoveThenShrink() {
    (this->*mResumeHandlerFunc)();
    if (mHeadImageIndex != 5) {
        return;
    }
    mShrinkFrames++;
    for (s32 i = 0; i < 5; i++) {
        if (mShrinkFrames > (5 - i) * 3) {
            func_020437a4(&mSegmentLength[i], 0x9800, 0x400, 0x200 + i * 320);
        }
    }
    RefreshSegmentsFromTail();
}

void UnkStruct_020d0f3c::DrawSegments() {
    s32 e;
    for (s32 i = 0; i < 5; i++) {
        s16 c = mSegmentAngle[i];
        PlaneVector b(mSegmentPos[i]);
        PlaneVector a(0, 4096);
        s16 d = mWaveAngle - i * 6144;
        Rotate(a, c);
        if (mUnk_a8 == 0) {
            if (i == 0) {
                c += (s16) (data_02080304[((u16) d >> 4) * 2] >> 1);
            } else {
                c += (s16) data_02080304_inline1(data_02080304_inline2(d), 6144 - i * 512);
            }
        }
        if (gChainCount >= 6) {
            c = (s16) (c & 0xfc00);
        }
        func_ov128_020d1844_inline(&b, a.ComputeMultiplied(data_02080304[((u16) (d << 1) >> 4) * 2]));
        s32 v = ComputeSegmentDrawArg(i);
        s32 x = b.mY >> 12;
        s32 y = b.mX >> 12;
        s32 w = GetSegmentImageIndex(i);
        AddOamEntryWithScaleAndAngle(1, gSegmentImages[w], y, x, v, -1, 4096, (u16) c);
        if (i == 0) {
            if (mUnk_a8 != 0 && mUnk_5c > 0) {
                e = (12288 - mUnk_5c) >> 12;
                PlaneVector g(8192, -98304);
                Rotate(g, c);
                g.mX += b.mX;
                g.mY += b.mY;
                s32 h = e != 0 ? 4096 : FX_Inv((data_02080304[((u16) d >> 4) * 2] >> 2) + 3072);
                AddOamEntryWithScaleAndAngle(1, data_ov127_020b3f14[e], g.mX >> 12, g.mY >> 12, -1, -1, h, (u16) c);
            } else if (mHandlerFunc == func_ov128_020d1f54_inline4()) {
                if (mReactionStartTimer > 26 && mReactionStartTimer < 48) {
                    PlaneVector g(0, -81920);
                    s32 m = 0;
                    if (mReactionStartTimer < 38) {
                        g.mY -= (48 - mReactionStartTimer) * 1536;
                        m = 1;
                    }
                    Rotate(g, c);
                    g.mX += b.mX;
                    g.mY += b.mY;
                    AddOamEntryWithScaleAndAngle(1, data_ov127_020b3ee4[m], g.mX >> 12, g.mY >> 12, -1, -1, 4096,
                                                 (u16) (c & 0xf800));
                }
            }
        }
    }
}

void UnkStruct_020d0f3c::DrawSegmentsInRow() {
    PlaneVector p[5];
    p[4].mX = 737280;
    p[4].mY = 524288;
    for (s32 j = 3; j >= 1; j--) {
        p[j].mX = p[j + 1].mX;
        p[j].mY = p[j + 1].mY;
        p[j].mX -= mSegmentLength[j] + ((j + 1) << 13);
    }
    p[0].mX = p[1].mX;
    p[0].mY = p[1].mY;
    p[0].mX -= mSegmentLength[0] + 8192;
    for (s32 i = 0; i < 5; i++) {
        s16 c = -16384;
        PlaneVector q(p[i].mX, p[i].mY);
        PlaneVector a(0, 4096);
        s16 d = mWaveAngle - i * 6144;
        Rotate(a, c);
        if (mUnk_a8 == 0) {
            if (i == 0) {
                c += (s16) (data_02080304[((u16) d >> 4) * 2] >> 1);
            } else {
                c += (s16) data_02080304_inline1(data_02080304_inline2(d), 6144 - i * 512);
            }
        }
        func_ov128_020d1844_inline(&q, a.ComputeMultiplied(data_02080304[((u16) (d << 1) >> 4) * 2]));
        s32 v = ComputeSegmentDrawArg(i);
        s32 x = q.mY >> 12;
        s32 y = q.mX >> 12;
        s32 w = GetSegmentImageIndex(i);
        AddOamEntryWithScaleAndAngle(0, gSegmentImages[w], y, x, v, -1, 4096, (u16) c);
        if (i == 0 && mUnk_a8 != 0 && IsTouchable()) {
            PlaneVector t(8192, -98304);
            Rotate(t, c);
            t.mX += q.mX;
            t.mY += q.mY;
            s32 h = FX_Inv((data_02080304[((u16) d >> 4) * 2] >> 2) + 3072);
            AddOamEntryWithScaleAndAngle(0, data_ov127_020b3f14[0], t.mX >> 12, t.mY >> 12, -1, -1, h, (u16) c);
        }
    }
}


s16 gMoveKind;
u16 data_ov128_02105d20;
s16 gSharedAppearanceCount;
u16 gSharedAppearanceBits;
u16 gSharedAppearanceIndices[4];
Unk02105d34 gRiseMarker[1];
u16 gAppearanceByIndex[16];
Unk02105d94 gDropMarkers[16];

void *gSegmentImages[11] = {data_ov127_020b3e0c,         data_ov127_020b3e18,    data_ov127_020b3e00,
                            data_ov127_020b3e3c[0],      data_ov127_020b3e48,    data_ov127_020b3f20.mUnk_00,
                            data_ov127_020b3f20.mUnk_04, data_ov127_020b3eb4[0], data_ov127_020b3eb4[3],
                            data_ov127_020b3eb4[6],      data_ov127_020b3eb4[9]};

void ClearInactiveDropMarkers(void) {
    for (s32 i = 0; i < 16; i++) {
        if (gDropMarkers[i].mIsActive == 0) {
            gDropMarkers[i].mIsActive = 0;
            gDropMarkers[i].mIsShown = 0;
        }
    }
}

void AddDropMarker(s32 markerX, s32 markerY) {
    if (0) {
        func_ov130_021232bc(0);
    }
    for (s32 i = 0; i < 16; i++) {
        if (gDropMarkers[i].mIsActive == 0) {
            gDropMarkers[i].mIsActive = 1;
            gDropMarkers[i].mIsShown = 1;
            gDropMarkers[i].mTimer = 24;
            if (markerX < 81920) {
                markerX = 81920;
            } else if (markerX > 983040) {
                markerX = 983040;
            }
            gDropMarkers[i].mPosX = markerX;
            gDropMarkers[i].mPosY = markerY;
            gDropMarkers[i].mVelocityY = 2048;
            gDropMarkers[i].mIsHolding = 0;
            return;
        }
    }
}

void UpdateDropMarkers(void) {
    for (s32 i = 0; i < 16; i++) {
        if (gDropMarkers[i].mIsActive != 0) {
            if (gDropMarkers[i].mPosY > 753664) {
                gDropMarkers[i].mPosY = 753664;
            }
            if (gDropMarkers[i].mIsHolding == 0) {
                if (gDropMarkers[i].mTimer != 0) {
                    gDropMarkers[i].mTimer--;
                    if ((s16) gDropMarkers[i].mTimer < 0) {
                        gDropMarkers[i].mTimer = 0;
                    }
                    gDropMarkers[i].mPosY += gDropMarkers[i].mVelocityY;
                    gDropMarkers[i].mVelocityY += 256;
                } else {
                    gDropMarkers[i].mTimer = 64;
                    gDropMarkers[i].mIsHolding++;
                }
            } else if (gDropMarkers[i].mTimer != 0) {
                gDropMarkers[i].mTimer--;
                if ((s16) gDropMarkers[i].mTimer < 0) {
                    gDropMarkers[i].mTimer = 0;
                }
            } else {
                gDropMarkers[i].mTimer = 0;
                gDropMarkers[i].mIsActive = 0;
                gDropMarkers[i].mIsShown = 0;
            }
        }
    }
}

void DrawDropMarkers(void) {
    for (s32 i = 0; i < 16; i++) {
        if (gDropMarkers[i].mIsShown != 0) {
            s32 b = gDropMarkers[i].mPosX >> 12;
            s32 a = gDropMarkers[i].mPosY >> 12;
            DrawMatrixEntryOnLowerAsIs(data_ov128_02100dec[11], b - 16, a, 0);
            DrawMatrixEntryOnLowerAsIs(data_ov128_02103088[41], b, a, 0);
            DrawMatrixEntryOnLowerAsIs(data_ov128_02103088[40], b + 16, a, 0);
        }
    }
}

void ClearRiseMarker(void) {
    Unk02105d34 *a;
    a = (Unk02105d34 *) (&gRiseMarker[0]);
    a->mIsActive = 0;
    a->mIsShown = 0;
}

void StartRiseMarker(s32 markerX, s32 markerY) {
    Unk02105d34 *marker = gRiseMarker;
    if (marker->mIsActive != 0) {
        return;
    }
    marker->mIsActive = 1;
    if (markerX < 0x10000) {
        markerX = 0x10000;
    } else if (markerX > 999424) {
        markerX = 999424;
    }
    marker->mPosX = markerX;
    marker->mPosY = markerY;
    marker->mCounter = 24;
    marker->mStep = 0;
    marker->mIsShown = 1;
    marker->mBonusSecondsRemaining = 5;
    marker->mVelocityY = -2048;
}

void UpdateRiseMarker(s32 *a) {
    for (s32 i = 0; i < 1; i++) {
        if (gRiseMarker[i].mIsActive == 1) {
            if (gRiseMarker[i].mPosY < 0x8000) {
                gRiseMarker[i].mPosY = 0x8000;
            }
            if (gRiseMarker[i].mStep == 0) {
                gRiseMarker[i].mPosY += gRiseMarker[i].mVelocityY;
                gRiseMarker[i].mVelocityY -= 0x100;
                if (gRiseMarker[i].mCounter != 0) {
                    gRiseMarker[i].mCounter--;
                    if ((s32) (u8) gRiseMarker[i].mCounter < 0) {
                        gRiseMarker[i].mCounter = 0;
                    }
                    return;
                }
                gRiseMarker[i].mCounter = 64;
                gRiseMarker[i].mStep++;
            } else if (gRiseMarker[i].mStep == 1) {
                if (gRiseMarker[i].mCounter != 0) {
                    gRiseMarker[i].mCounter--;
                    if ((s32) (u8) gRiseMarker[i].mCounter < 0) {
                        gRiseMarker[i].mCounter = 0;
                    }
                    return;
                }
                gRiseMarker[i].mIsShown = 0;
                gRiseMarker[i].mStep++;
                UnkStruct_020bb3b4 *p = gLiveObject;
                if (p != NULL) {
                    if (p->mTallyCount < 9999) {
                        p->mTallyCount++;
                    }
                    if (p->mTallyCount > p->mHighestTallyCount) {
                        p->mHighestTallyCount = p->mTallyCount;
                    }
                }
                SetLatestValueAndBeatBestIfLive(gLiveObject != NULL ? gLiveObject->mTallyCount : 0);
            } else if (gRiseMarker[i].mBonusSecondsRemaining != 0) {
                gRiseMarker[i].mCounter++;
                if (gRiseMarker[i].mCounter >= 8) {
                    gRiseMarker[i].mCounter = 0;
                    gRiseMarker[i].mBonusSecondsRemaining--;
                    if (a != NULL) {
                        ApproachTargetValue(a, 50, 1);
                    }
                }
            } else {
                gRiseMarker[i].mIsActive = 0;
            }
        }
    }
}

void DrawRiseMarker(void) {
    Unk02105d34 *p = gRiseMarker;
    if (p->mIsShown != 1) {
        return;
    }
    s32 a = p->mPosX >> 12;
    s32 b = p->mPosY >> 12;
    DrawMatrixEntryOnLowerAsIs(data_ov128_02100dec[10], a - 8, b, 0);
    DrawMatrixEntryOnLowerAsIs(data_ov128_02103088[25], a + 8, b, 0);
}

UnkStruct_020d0f3c::~UnkStruct_020d0f3c() {}
