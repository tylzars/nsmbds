#include "autoload_3/data_0208b320.h"
#include "itcm/code_01ffd0b0.h"
#include "main/code_020076ac.h"
#include "main/code_02009560.h"
#include "main/code_0200ce10.h"
#include "main/code_020119e8.h"
#include "main/code_020204d0.h"
#include "ov000/code_020a25ac.h"
#include "ov010/code_020fad9c.h"
#include "ov010/code_020fc2b4.h"
#include "ov010/code_02108bec.h"
#include "ov054/code_0216f6c4_ov054.h"
#include "ov010/code_020fb57c.h"
#include "main/code_02006b64.h"
#include "autoload_3/data_02088b4c.h"
#include "ov000/code_020a03ac.h"
#include "ov000/code_020a12dc.h"
#include "ov052/code_0215c438.h"

static inline BOOL func_ov010_020fc2b4_inline(void) {
    return gLinkSessionKind != 0;
}

Process *CreateRoundBanner(void) {
    return new RoundBanner();
}

u8 gRoundBannerDrawArgumentsByVariant0[12] = {14, 14, 14, 14, 15, 15, 15, 15, 1, 1, 0, 0};

u8 *gRoundBannerDrawArgumentsByVariant[2] = {gRoundBannerDrawArgumentsByVariant0, gRoundBannerDrawArgumentsByVariant1};
OamSourceEntry *data_ov010_021276e4[2] = {data_ov052_0215c84c, data_ov052_0215c84c};
OamSourceEntry *data_ov010_02127764[2] = {data_ov054_0216f6c8, data_ov054_0216f6c8};
inline RoundBannerFn RoundBanner::InitStartOnCreate() {
    return &RoundBanner::InitStart;
}
inline RoundBannerFn RoundBanner::InitDropInOnCreate() {
    return &RoundBanner::InitDropIn;
}
inline RoundBannerFn RoundBanner::InitScaleInOnCreate() {
    return &RoundBanner::InitScaleIn;
}
inline RoundBannerFn RoundBanner::InitSlideInWithHoldOnCreate() {
    return &RoundBanner::InitSlideInWithHold;
}

inline RoundBannerFn RoundBanner::InitDropInWithHoldOnCreate() {
    return &RoundBanner::InitDropInWithHold;
}

inline RoundBannerFn RoundBanner::AdvanceHoldThenSlideOnExecute() {
    return &RoundBanner::AdvanceHoldThenSlide;
}

inline RoundBannerFn RoundBanner::InitRecordAndYOnCreate() {
    return &RoundBanner::InitRecordAndY;
}

inline RoundBannerFn RoundBanner::NopDrawForStart() {
    return &RoundBanner::NopDraw;
}

inline RoundBannerFn RoundBanner::DrawAtPositionForSlideIn() {
    return &RoundBanner::DrawAtPosition;
}

inline RoundBannerFn RoundBanner::DrawWithStretchForDropIn() {
    return &RoundBanner::DrawWithStretch;
}

inline RoundBannerFn RoundBanner::DrawAtScreenCenterForScaleIn() {
    return &RoundBanner::DrawAtScreenCenter;
}

inline RoundBannerFn RoundBanner::DrawAtCenterXForRecordAndY() {
    return &RoundBanner::DrawAtCenterX;
}

inline RoundBannerFn RoundBanner::DrawAtPositionForSlideInWithHold() {
    return &RoundBanner::DrawAtPosition;
}

inline RoundBannerFn RoundBanner::DrawWithStretchForDropInWithHold() {
    return &RoundBanner::DrawWithStretch;
}

u32 data_ov010_0212770c[2] = {0x692, 0x68e};

inline RoundBannerFn RoundBanner::InitSlideInOnCreate() {
    return &RoundBanner::InitSlideIn;
}

u32 data_ov010_02127704[2] = {0xc5060693, 0xc504068f};

u32 data_ov010_0212774c[2] = {0xc5080696, 0xc5050691};

inline RoundBannerFn RoundBanner::AdvanceDropInAndOutOnExecute() {
    return &RoundBanner::AdvanceDropInAndOut;
}

inline RoundBannerFn RoundBanner::AdvanceScaleOrRequestEndOnExecute() {
    return &RoundBanner::AdvanceScaleOrRequestEnd;
}

inline RoundBannerFn RoundBanner::AdvanceScaleInThenCompareOnExecute() {
    return &RoundBanner::AdvanceScaleInThenCompare;
}

inline RoundBannerFn RoundBanner::AdvanceSlideInAndOutOnExecute() {
    return &RoundBanner::AdvanceSlideInAndOut;
}

inline RoundBannerFn RoundBanner::AdvanceHoldThenDropOnExecute() {
    return &RoundBanner::AdvanceHoldThenDrop;
}

s32 RoundBanner::TryInitOnCreate() {
    u32 argument = mCreationParam;
    mState = argument & 0xf;
    mVariant = (argument >> 4) & 1;
    mInitialState = mState;
    if (mVariant != 0) {
        mDrawArgument = 3;
    } else {
        mDrawArgument = 1;
    }
    mGroupMask = 0x80;
    mScale.x = 0x1000;
    mScale.y = 0x1000;
    mScale.z = 0x1000;
    if (argument == 0) {
        if (func_ov010_020fc2b4_inline() == 0) {
            gIsSeqResumeAllowed = 0;
        }
    }
    static RoundBannerFn handlers[7] = {
        InitStartOnCreate(),      InitSlideInOnCreate(),         InitDropInOnCreate(),        InitScaleInOnCreate(),
        InitRecordAndYOnCreate(), InitSlideInWithHoldOnCreate(), InitDropInWithHoldOnCreate()};
    (this->*handlers[mState])();
    return 1;
}

s32 RoundBanner::Release() {
    if (func_ov010_020fc2b4_inline() != 0) {
        HideAllWinMarks();
    }
    return 1;
}

void RoundBanner::NotifyEndRequested() {}

s32 RoundBanner::DrawObject() {
    static RoundBannerFn handlers[7] = {NopDrawForStart(),
                                        DrawAtPositionForSlideIn(),
                                        DrawWithStretchForDropIn(),
                                        DrawAtScreenCenterForScaleIn(),
                                        DrawAtCenterXForRecordAndY(),
                                        DrawAtPositionForSlideInWithHold(),
                                        DrawWithStretchForDropInWithHold()};
    (this->*handlers[mState])();
    return 1;
}

inline RoundBannerFn RoundBanner::AdvanceStartOnExecute() {
    return &RoundBanner::AdvanceStart;
}

ProcessKindRecord gRoundBannerRecord = {{CreateRoundBanner, 0x12, 0x19}, 0};

u8 gRoundBannerDrawArgumentsByVariant1[12] = {14, 14, 14, 14, 15, 15, 15, 15, 3, 3, 0, 0};

s32 RoundBanner::AdvanceOnExecute() {
    static RoundBannerFn handlers[7] = {AdvanceStartOnExecute(),
                                        AdvanceSlideInAndOutOnExecute(),
                                        AdvanceDropInAndOutOnExecute(),
                                        AdvanceScaleOrRequestEndOnExecute(),
                                        AdvanceScaleInThenCompareOnExecute(),
                                        AdvanceHoldThenSlideOnExecute(),
                                        AdvanceHoldThenDropOnExecute()};
    (this->*handlers[mState])();
    return 1;
}

OamSourceEntry *data_ov010_02127754[2] = {gLinkRoundBannerEntries, gLinkRoundBannerEntries};

s32 gOvershootScales[11] = {2048, 2432, 2816, 3200, 3584, 3968, 4352, 4736, 4352, 4096, 0};

s32 gPulseScales[11] = {4096, 4352, 4608, 4864, 4915, 4915, 4864, 4608, 4352, 4096, 0};

void RoundBanner::InitStart() {
    mStep = 0;
    mScaleTableIndex = 0;
    mUnk_138 = 3;
    mTimer = 30;
    mScale.x = 0;
    mScale.y = 0;
    mScale.z = 0;
}

void RoundBanner::NopDraw() {}

void RoundBanner::AdvanceStart() {
    if (mStep == 0) {
        if (gScreenTransitionHolder.mScreenTransition.IsAnySlotNotFadingIn() == 0) {
            return;
        }
        mTimer = mTimer - 1;
        if (mTimer != 0) {
            return;
        }
        if (func_ov010_020fc2b4_inline() == 0) {
            mStep = 1;
            mTimer = 10;
        } else {
            mStep = 2;
        }
        return;
    }
    if (mStep == 1) {
        mTimer = mTimer - 1;
        if (mTimer == 0) {
            mStep = 3;
        }
        return;
    }
    if (mStep == 2) {
        if (gTileMapView->TryCompleteHandshake() != 0) {
            mStep = 3;
        }
        return;
    }
    if (mStep == 3) {
        if (func_ov010_020fc2b4_inline() == 0) {
            gIsSeqResumeAllowed = 1;
            StartSeqRememberingId(GetSlotSeqId(gCurrentSlot));
            SlotPlayer *player = GetObjectBySlot(gCurrentSlot);
            if (GetInvincibleTimer(gCurrentSlot) > 60) {
                player->RequestSoundForCurrentSlot(2);
            } else if (GetColorTimer(gCurrentSlot) != 0) {
                player->RequestSoundForCurrentSlot(3);
            }
        }
        mStep = 4;
        return;
    }
    if (mStep == 4) {
        if ((gCourseSceneFlags & 0x4000) != 0 || func_ov010_020fc2b4_inline() != 0) {
            gExecuteBlockedMask = 0;
        } else {
            gExecuteBlockedMask &= ~2;
            gCourseSceneFlags |= 0x2000;
        }
        gTimeRemainingGateFlags &= ~1;
        mStep = 6;
        mTimer = 1;
        return;
    }
    if (mStep != 6) {
        return;
    }
    gTileMapView->StartScrollCatchUp(gCurrentSlot);
    mTimer = mTimer - 1;
    if (mTimer != 0) {
        return;
    }
    data_ov000_020ca880 &= ~COURSE_START_BANNER_ACTIVE;
    this->RequestEnd();
}

static inline BOOL IsEndBitClear(void) {
    return (gScreenTransitionHolder.mScreenTransition.mLevelFlags[gCurrentSlot] &
            SCREEN_TRANSITION_LEVEL_FLAG_FADE_OUT_BUSY) == 0;
}

static inline BOOL func_ov010_020fc214_inline(void) {
    return gLinkSessionKind != 0;
}

void RoundBanner::InitSlideIn() {
    mPos.x = 0x180000;
    mStep = 0;
    mScaleTableIndex = 0;
    if (func_ov010_020fc214_inline() != 0) {
        mOamSourceEntry = data_ov010_02127754[mVariant];
        UploadSlotFileToMainObjVram(data_ov010_0212774c[mVariant], 0);
    } else {
        mOamSourceEntry = data_ov010_02127764[mVariant];
        UploadSlotFileToMainObjVram(data_ov010_0212770c[mVariant], 0);
    }
}

void RoundBanner::DrawAtPosition() {
    AddMainOamEntriesWithScale(mOamSourceEntry, mPos.x >> 12, mPos.y, 0, mDrawArgument, 0, (PlaneVector *) &mScale, 0,
                               NULL, 0);
    DrawSlotValues();
}

void RoundBanner::AdvanceSlideInAndOut() {
    if (mStep == 0) {
        mPos.x = mPos.x - 0xc000;
        if (mPos.x > 0x80000) {
            return;
        }
        mPos.x = 0x80000;
        mTimer = 20;
        mStep = 1;
        return;
    }
    if (mStep == 1) {
        mTimer = mTimer - 1;
        if (mTimer == 0) {
            mStep = 2;
        }
        return;
    }
    if (mStep == 2) {
        if (AdvanceScaleTable(gPulseScales, gRoundBannerDrawArgumentsByVariant[mVariant]) == 0) {
            return;
        }
        if (mVariant != 0) {
            mDrawArgument = 3;
        } else {
            mDrawArgument = 1;
        }
        if (mInitialState == 4) {
            mValuesVisible = 1;
            mStep = 5;
        } else {
            mStep = 3;
        }
        return;
    }
    if (mStep == 3) {
        if ((gCourseEndFlags & 0x4000) != 0) {
            mStep = 4;
        }
        return;
    }
    if (mStep == 4) {
        mPos.x = mPos.x - 0xc000;
        if (mPos.x <= -0x80000) {
            mStep = mStep + 1;
        }
        return;
    }
    if (mStep != 5) {
        return;
    }
    if (IsEndBitClear() != 0) {
        return;
    }
    this->RequestEnd();
}

void RoundBanner::InitDropIn() {
    mTargetPosY = (mPos.y + 16) << 12;
    mPos.x = 0x80000;
    mPos.y = -0x14000;
    mMoveSpeed = 0;
    mStep = 0;
    mScaleTableIndex = 0;
    mTimer = 20;
    mOamSourceEntry = data_ov010_021276e4[mVariant];
    UploadSlotFileToMainObjVram(data_ov010_02127704[mVariant], 0);
}

void RoundBanner::DrawWithStretch() {
    RotationCenter rotationCenter;
    s32 fixedX = mPos.x;
    s32 fixedY = mPos.y;
    rotationCenter.mCenterX = 0;
    rotationCenter.mCenterY = 16;
    mScale.x = ((0x1000 - mScale.y) >> 2) + 0x1000;
    AddMainOamEntriesWithScale(mOamSourceEntry, fixedX >> 12, fixedY >> 12, 0, mDrawArgument, 0,
                               (PlaneVector *) &mScale, 0, &rotationCenter, 0);
    DrawSlotValues();
}

void RoundBanner::AdvanceDropInAndOut() {
    if (mStep == 0) {
        mTimer = mTimer - 1;
        if (mTimer != 0) {
            return;
        }
        mStep = 1;
        func_020210dc(8);
        return;
    }
    if (mStep == 1) {
        mMoveSpeed = mMoveSpeed + 0x900;
        if (mMoveSpeed > 0x10000) {
            mMoveSpeed = 0x10000;
        }
        mPos.y = mPos.y + mMoveSpeed;
        if (mPos.y < mTargetPosY) {
            return;
        }
        mPos.y = mTargetPosY;
        mTimer = 20;
        mStep = 2;
        return;
    }
    if (mStep == 2) {
        if (ApproachTargetValueByFraction(&mScale.y, 0x800, 0x400, 0x800, 0x40) != 0) {
            return;
        }
        mScaleSpring.Reset(0x400, 0x180, 0x8000, 0x7fffffff);
        mStep = 3;
        return;
    }
    if (mStep == 3) {
        mScale.y = mScaleSpring.AdvanceSpringToTarget(0x10000, 0) >> 4;
        if (mScaleSpring.mReached == 0) {
            return;
        }
        if (mInitialState == 4) {
            mValuesVisible = 1;
            mStep = 8;
        } else {
            mStep = 6;
        }
        return;
    }
    if (mStep == 6) {
        if ((gCourseEndFlags & 0x4000) != 0) {
            mMoveSpeed = 0;
            mStep = 7;
        }
        return;
    }
    if (mStep == 7) {
        mMoveSpeed = mMoveSpeed + 0x900;
        if (mMoveSpeed > 0x10000) {
            mMoveSpeed = 0x10000;
        }
        mPos.y = mPos.y + mMoveSpeed;
        if (mPos.y >= 0x100000) {
            mStep = mStep + 1;
        }
        return;
    }
    if (mStep != 8) {
        return;
    }
    if (IsEndBitClear() != 0) {
        return;
    }
    this->RequestEnd();
}

void RoundBanner::InitScaleIn() {
    mScaleTableIndex = 0;
    s32 scale = gOvershootScales[mScaleTableIndex];
    mScale.x = scale;
    mScale.y = scale;
    mScale.z = scale;
    UploadSlotFileToMainObjVram(FILE_OBJ_A_TEXT_TIMEUP_NCG_BIN, 0);
}

void RoundBanner::DrawAtScreenCenter() {
    AddMainOamEntriesWithScale(gTimeUpTextEntries, 0x80, 0x60, 0, 0, 0, (PlaneVector *) &mScale, 0, NULL, 0);
}

void RoundBanner::AdvanceScaleOrRequestEnd() {
    if (IsEndBitClear() != 0) {
        AdvanceScaleTable(gOvershootScales, NULL);
    } else {
        this->RequestEnd();
    }
}

void RoundBanner::InitRecordAndY() {
    mOamSourceEntry = gTimeUpTextEntries;
    mTargetPosY = 0x5c;
    mValuesVisible = 0;
    UploadSlotFileToMainObjVram(FILE_OBJ_A_TEXT_TIMEUP_NCG_BIN, 0);
}

void RoundBanner::DrawAtCenterX() {
    AddMainOamEntriesWithScale(mOamSourceEntry, 0x80, mTargetPosY, 0, 0, 0, (PlaneVector *) &mScale, 0, NULL, 0);
    DrawSlotValues();
}

void RoundBanner::AdvanceScaleInThenCompare() {
    if (mStep == 0) {
        if (AdvanceScaleTable(gOvershootScales, NULL) != 0) {
            mStep = 1;
            mTimer = 0x3c;
        }
        return;
    }
    if (mStep == 1) {
        mTimer = mTimer - 1;
        if (mTimer != 0) {
            return;
        }
        mStep = 2;
        s32 slot = gCurrentSlot;
        s32 otherSlot = slot ^ 1;
        if (GetLifeRemovalCount(slot) == GetLifeRemovalCount(otherSlot)) {
            mScaleTableIndex = 0;
            s32 firstScale = gOvershootScales[mScaleTableIndex];
            mScale.x = firstScale;
            mScale.y = firstScale;
            mScale.z = firstScale;
            mTargetPosY = 0x44;
            StartSeqUnlessCurrent(BGM_VS_LOSE_FANFARE, 0);
        } else if ((s32) GetLifeRemovalCount(slot) < (s32) GetLifeRemovalCount(otherSlot)) {
            mState = 1;
            InitSlideIn();
            mPos.y = 0x44;
            StartSeqUnlessCurrent(BGM_COURSE_CLEAR, 0);
        } else {
            mState = 2;
            InitDropIn();
            mTargetPosY = 0x44000;
            StartSeqUnlessCurrent(BGM_VS_LOSE_FANFARE, 0);
        }
        func_0204e52c(0x100);
        return;
    }
    if (mStep != 2) {
        return;
    }
    if (IsEndBitClear() == 0) {
        this->RequestEnd();
        return;
    }
    if (mValuesVisible != 0) {
        return;
    }
    if (AdvanceScaleTable(gOvershootScales, NULL) != 0) {
        mValuesVisible = 1;
    }
}

void RoundBanner::InitSlideInWithHold() {
    mTimer = 0x3c;
    InitSlideIn();
    mPos.y = 0x44;
}

void RoundBanner::InitDropInWithHold() {
    InitDropIn();
    mTargetPosY = 0x44000;
    mTimer = 0x3c;
}

void RoundBanner::AdvanceHoldThenSlide() {
    if (mTimer != 0) {
        mTimer = mTimer - 1;
        return;
    }
    mState = 1;
    StartSeqUnlessCurrent(BGM_COURSE_CLEAR, 0);
    func_0204e52c(0x100);
    StartShowingAllWins();
}

void RoundBanner::AdvanceHoldThenDrop() {
    if (mTimer != 0) {
        mTimer = mTimer - 1;
        return;
    }
    mTimer = 20;
    mState = 2;
    StartSeqUnlessCurrent(BGM_VS_LOSE_FANFARE, 0);
    func_0204e52c(0x100);
    StartShowingAllWins();
}

BOOL RoundBanner::AdvanceScaleTable(s32 *table, u8 *drawArguments) {
    s32 value = table[mScaleTableIndex];
    if (value != 0) {
        mScale.x = value;
        mScale.y = value;
        mScale.z = value;
        if (drawArguments != NULL) {
            mDrawArgument = drawArguments[mScaleTableIndex];
        }
        mScaleTableIndex = mScaleTableIndex + 1;
        return FALSE;
    }
    return TRUE;
}

void RoundBanner::DrawSlotValues() {
    if (mValuesVisible == 0) {
        return;
    }
    s32 firstSlot = 0;
    if (GetSlotCharacter(0) == 1) {
        firstSlot = 1;
    }
    s32 firstValue = GetLifeRemovalCount(firstSlot);
    s32 secondValue = GetLifeRemovalCount(firstSlot ^ 1);
    s32 firstX;
    s32 firstTens = (firstValue / 10) % 10;
    firstX = firstTens != 0 ? 50 : 56;
    AddMainOamEntriesWithScale(gSlotValueBeforeDigitEntries[0], firstX, 0x78, 0, 0, 0, NULL, 0, NULL, 0);
    AddMainOamEntriesWithScale(gSlotValueBeforeDigitEntries[2], firstX + 16, 0x78, 0, 0, 0, NULL, 0, NULL, 0);
    firstX += 29;
    if (firstTens != 0) {
        AddMainOamEntriesWithScale(gDigitOamEntries[firstTens], firstX, 0x78, 0, 0, 0, NULL, 0, NULL, 0);
        firstX += 14;
    }
    AddMainOamEntriesWithScale(gDigitOamEntries[firstValue % 10], firstX, 0x78, 0, 0, 0, NULL, 0, NULL, 0);
    AddMainOamEntriesWithScale(data_ov052_0215c4ec, 0x2c, 0x64, 0, 0, 0, NULL, 0, NULL, 0);
    s32 secondX = firstTens != 0 ? 0x90 : 0x98;
    AddMainOamEntriesWithScale(gSlotValueBeforeDigitEntries[1], secondX, 0x78, 0, 0, 0, NULL, 0, NULL, 0);
    AddMainOamEntriesWithScale(gSlotValueBeforeDigitEntries[2], secondX + 16, 0x78, 0, 0, 0, NULL, 0, NULL, 0);
    secondX += 29;
    s32 secondTens = (secondValue / 10) % 10;
    if (secondTens != 0) {
        AddMainOamEntriesWithScale(gDigitOamEntries[secondTens], secondX, 0x78, 0, 0, 0, NULL, 0, NULL, 0);
        secondX += 14;
    }
    AddMainOamEntriesWithScale(gDigitOamEntries[secondValue % 10], secondX, 0x78, 0, 0, 0, NULL, 0, NULL, 0);
    AddMainOamEntriesWithScale(data_ov052_0215c50c, 0x90, 0x64, 0, 0, 0, NULL, 0, NULL, 0);
}

u32 ComputeCreateArgument(u32 state, u32 variantFlag, u32 highFlag) {
    return (state & 0xf) | ((variantFlag & 1) << 4) | ((highFlag & 1) << 15);
}
