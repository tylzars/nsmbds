#include "ov054/code_0215f208_ov054.h"
#include "ov010/code_02108bec.h"
#include "main/code_02025a44.h"
#include "autoload_2/code_0204c568.h"
#include "main/code_02003bf8.h"
#include "main/code_0200ce10.h"
#include "main/code_020204d0.h"
#include "ov000/code_020adc74.h"
#include "ov054/unk_types.h"
#include "ov011/code_0212e6c0.h"
#include "ov054/code_0216eb30_ov054.h"
#include "code_0207ff4c.h"
#include "code_02080050.h"

inline Vector::Vector() {}

static inline Unk0215fe4cFn func_ov054_0216e2c0_inline();
static inline Unk0215fe4cFnC func_ov054_0216e2f0_inline();

OamSourceEntry *data_ov054_0216e29c = &data_ov011_0212ec00;
OamSourceEntry *data_ov054_0216e294 = data_ov054_0216ed58;
OamSourceEntry *data_ov054_0216e298 = data_ov054_0216ed18;

static inline Unk0215fe4cFnC func_ov054_0216e300_inline() {
    return &ValueGauge::AdvanceLaunchIcons;
}

OamSourceEntry *gCellTileEntries[21] = {
    &data_ov054_0216ec38, &data_ov054_0216ec30, &data_ov054_0216ec28, &data_ov054_0216ec20, &data_ov054_0216ec18,
    &data_ov054_0216ec10, &data_ov054_0216ec08, &data_ov054_0216ec00, &data_ov054_0216ebf8, &data_ov054_0216ebf0,
    &data_ov054_0216ebe8, &data_ov054_0216ebe0, &data_ov054_0216ebd8, &data_ov054_0216ebd0, &data_ov054_0216ebc8,
    &data_ov054_0216ec78, &data_ov054_0216ebb8, &data_ov054_0216ec58, &data_ov054_0216eba8, &data_ov054_0216ec40,
    &data_ov054_0216eb98};

static inline Unk0215fe4cFnC func_ov054_0216e2f8_inline() {
    return &ValueGauge::AdvanceSlideIn;
}

static inline Unk0215fe4cFnC func_ov054_0216e2e8_inline() {
    return &ValueGauge::AdvanceSlideOut;
}

static inline Unk0215fe4cFn func_ov054_0216e2a8_inline() {
    return &ValueGauge::EnterHiddenState;
}

static inline Unk0215fe4cFnB func_ov054_0216e2d8_inline() {
    return &ValueGauge::CreateContentAtIcon;
}

static inline Unk0215fe4cFn func_ov054_0216e2d0_inline() {
    return &ValueGauge::EnterBlinkAnchorState;
}

static inline Unk0215fe4cFnC func_ov054_0216e2c8_inline() {
    return &ValueGauge::AdvanceRiseToSlotValue;
}

static inline Unk0215fe4cFnC func_ov054_0216e2b8_inline() {
    return &ValueGauge::AdvanceSlideInOnColorTimer;
}

static inline Unk0215fe4cFnC func_ov054_0216e2e0_inline() {
    return &ValueGauge::AdvanceBlinkAnchor;
}

Unk021718b8 gGaugeStateFuncs[5] = {{func_ov054_0216e2a8_inline(), func_ov054_0216e2b8_inline()},
                                   {func_ov054_0216e2c0_inline(), func_ov054_0216e2f8_inline()},
                                   {0, func_ov054_0216e2c8_inline()},
                                   {0, func_ov054_0216e2e8_inline()},
                                   {func_ov054_0216e2d0_inline(), func_ov054_0216e2e0_inline()}};
ValueGauge *data_ov054_021718a4;

static inline Unk0215fe4cFnB func_ov054_0216e2a0_inline() {
    return &ValueGauge::CreateContentWithVelocityAtIcon;
}

static inline Unk0215fe4cFn func_ov054_0216e2c0_inline() {
    return &ValueGauge::EnterSlideInState;
}

Unk0215fe4cFnC gGaugeLaunchStateFuncs[2] = {func_ov054_0216e2f0_inline(), func_ov054_0216e300_inline()};

ProcessKind data_ov054_0216e2b0 = {CreateValueGauge, 0xa0, 0x6};

static inline Unk0215fe4cFnC func_ov054_0216e2f0_inline() {
    return &ValueGauge::AdvanceFollowFrameOffset;
}

static inline BOOL func_ov054_0215f7e4_inline(SlotPlayer *a) {
    return a->mUnk_7a9 == 5;
}

Process *CreateValueGauge(void) {
    return new ValueGauge;
}

void func_ov054_0215fea4(void *a) {}

ValueGauge::ValueGauge() {
    __cxa_vec_ctor((u8 *) mIconPositions, 5, 4, func_ov054_0215fea4, func_02003878);
}

ValueGauge::~ValueGauge() {
    __cxa_vec_cleanup(mIconPositions, 5, 4, func_02003878);
}

s32 ValueGauge::TryInitOnCreate() {
    data_ov054_021718a4 = this;
    Unk02003bf8D v1;
    func_0200429c(&v1, 3);
    mAnchorPosX = v1.x;
    mAnchorPosY = v1.y;
    Unk02003bf8D v2;
    func_0200429c(&v2, 4);
    mFillPosX = v2.x;
    mFillPosY = v2.y;
    s32 v4;
    s32 v3 = (s16) (mAnchorPosX - 46);
    for (v4 = 0; v4 < 5; v4++) {
        mIconPositions[v4].mUnk_00 = v3;
        mIconPositions[v4].mUnk_02 = mAnchorPosY;
        v3 += 23;
    }
    mAnchorOffsetY = -20;
    mIconOffsetY = 0;
    EnterStateByIndex(VALUE_GAUGE_STATE_SLIDE_IN_ON_COLOR_TIMER);
    EnterLaunchStateByIndex(2);
    mIconMask = 0;
    mTimer = 0;
    return TRUE;
}

void ValueGauge::ResetCellTiles() {
    Unk0216e294 *cellRecord = (Unk0216e294 *) data_ov054_0216e294;
    Unk0216e294 *emptyRecord = (Unk0216e294 *) gCellTileEntries[0];
    s32 cellIndex;
    for (cellIndex = 0; cellIndex < 5; cellIndex++) {
        cellRecord->t = emptyRecord->t;
        cellRecord->l = emptyRecord->l;
        cellRecord++;
    }
}

void ValueGauge::RefreshCellTiles() {
    s32 displayedValue = mDisplayedValue;
    u16 copiedLowField;
    if (mDrawnValue == displayedValue) {
        return;
    }
    Unk0216e294 *cellRecord = (Unk0216e294 *) data_ov054_0216e294;
    s32 fullCellCount = displayedValue / 200;
    s32 partialIndex = (displayedValue - fullCellCount * 200) / 10;
    s32 cellIndex;
    if (fullCellCount > 5) {
        fullCellCount = 5;
    }
    Unk0216e294 *fullRecord = (Unk0216e294 *) gCellTileEntries[20];
    for (cellIndex = 0; cellIndex < fullCellCount; cellIndex++) {
        cellRecord->t = fullRecord->t;
        copiedLowField = fullRecord->l;
        cellRecord->l = copiedLowField;
        cellRecord++;
    }

    if (fullCellCount < 5) {
        Unk0216e294 *partialRecord = (Unk0216e294 *) gCellTileEntries[partialIndex];
        cellRecord->t = partialRecord->t;
        cellRecord->l = partialRecord->l;
    }
    mDrawnValue = mDisplayedValue;
}

BOOL ValueGauge::TryMarkFullIcons() {
    s32 fullCellCount = mDisplayedValue / 200;
    s32 anyFull = 0;
    if (fullCellCount > 5) {
        fullCellCount = 5;
    }
    s32 cellIndex = 0;
    if (fullCellCount > 0) {
        u16 *maskPtr = &mIconMask;
        anyFull = 1;
        for (; cellIndex < fullCellCount; cellIndex++) {
            mIconMask |= anyFull << cellIndex;
        }
    }
    return anyFull;
}

void ValueGauge::EnterStateByIndex(s32 stateIndex) {
    Unk021718b8 *stateEntry = gGaugeStateFuncs + stateIndex;
    if (stateEntry == 0) {
        return;
    }
    if (stateEntry->mUnk_00 != 0) {
        if ((this->*stateEntry->mUnk_00)() == 0) {
            return;
        }
    }
    mStateFunc = stateEntry->mUnk_08;
}

void ValueGauge::EnterLaunchStateByIndex(s32 launchStateIndex) {
    if (launchStateIndex < 2) {
        mLaunchStateFunc = gGaugeLaunchStateFuncs[launchStateIndex];
    } else {
        mLaunchStateFunc = 0;
    }
}

BOOL ValueGauge::EnterHiddenState() {
    mDisplayedValue = 0;
    mDrawnValue = 0;
    mAnchorVisible = 0;
    mUnk_87 = 0;
    ResetCellTiles();
    mUnk_86 = 0;
    return TRUE;
}

void ValueGauge::AdvanceSlideInOnColorTimer() {
    if (GetColorTimer((s8) gCurrentSlot) <= 0) {
        return;
    }
    if (func_ov054_0215f7e4_inline(GetCurrentSlotObject())) {
        return;
    }
    if ((data_ov000_020ca8c0 & 3) != 0) {
        return;
    }
    EnterStateByIndex(VALUE_GAUGE_STATE_SLIDE_IN);
}

BOOL ValueGauge::EnterSlideInState() {
    mAnchorVisible = 1;
    return TRUE;
}

void ValueGauge::AdvanceSlideIn() {
    if (mAnchorOffsetY < 0) {
        mAnchorOffsetY = mAnchorOffsetY + 2;
    }
    if (mAnchorOffsetY != 0) {
        return;
    }
    EnterStateByIndex(VALUE_GAUGE_STATE_RISE_TO_SLOT_VALUE);
}

void ValueGauge::AdvanceRiseToSlotValue() {
    if (!func_ov054_0215f7e4_inline(GetCurrentSlotObject())) {
        s32 slotValue = GetGaugeValue((s8) gCurrentSlot);
        s32 fastRise = 0;
        if (!((data_ov000_020ca8c0 & 3) == 0 || GetCurrentSlotObject()->mPower == 3)) {
            fastRise = 1;
        }
        BOOL timerEnded = GetColorTimer((s8) gCurrentSlot) == 0;
        BOOL fastResult = TRUE;
        if (fastRise == 0 && timerEnded == 0) {
            fastResult = FALSE;
        }
        fastRise = fastResult;
        if (mDisplayedValue < slotValue) {
            s32 risePerCall = 5;
            if (fastRise != 0) {
                risePerCall = 15;
            }
            mDisplayedValue += risePerCall;
            if (mDisplayedValue > slotValue) {
                mDisplayedValue = slotValue;
            }
        }
        RefreshCellTiles();
        if (fastRise == 0) {
            return;
        }
        if (mTimer == 0) {
            mTimer = 30;
        }
        if (mDisplayedValue != slotValue) {
            return;
        }
        if (TryMarkFullIcons() != 0) {
            EnterStateByIndex(VALUE_GAUGE_STATE_BLINK_ANCHOR);
            EnterLaunchStateByIndex(VALUE_GAUGE_LAUNCH_STATE_FOLLOW_FRAME_OFFSET);
        } else {
            EnterStateByIndex(VALUE_GAUGE_STATE_SLIDE_OUT);
        }
    } else {
        EnterStateByIndex(VALUE_GAUGE_STATE_SLIDE_OUT);
    }
}

void ValueGauge::AdvanceSlideOut() {
    if (mTimer != 0) {
        return;
    }
    if (mAnchorOffsetY > -20) {
        mAnchorOffsetY = mAnchorOffsetY - 2;
    }
    if (mAnchorOffsetY != -20) {
        return;
    }
    EnterStateByIndex(VALUE_GAUGE_STATE_SLIDE_IN_ON_COLOR_TIMER);
}

BOOL ValueGauge::EnterBlinkAnchorState() {
    if ((data_ov000_020ca8c0 & 3) != 0) {
        mCreateFunc = func_ov054_0216e2a0_inline();
    } else {
        mCreateFunc = func_ov054_0216e2d8_inline();
    }
    return TRUE;
}

void ValueGauge::AdvanceBlinkAnchor() {
    if (mTimer > 0) {
        mAnchorVisible = (mAnchorVisible + 1) & 1;
        return;
    }
    EnterStateByIndex(VALUE_GAUGE_STATE_SLIDE_IN_ON_COLOR_TIMER);
}

void ValueGauge::AdvanceFollowFrameOffset() {
    mIconOffsetY = mAnchorOffsetY;
    if (mTimer != 0) {
        return;
    }
    mLaunchedIcon = -1;
    EnterLaunchStateByIndex(VALUE_GAUGE_LAUNCH_STATE_LAUNCH_ICONS);
}

void ValueGauge::FillLaunchVelocity(Vector *outVelocity, Vector *iconPosition, s32 iconIndex) {
    Vector velocity(0, 0x1000, 0x100000);
    SlotPlayer *currentSlotObject = GetCurrentSlotObject();
    if (currentSlotObject != 0) {
        s32 horizontalGap = currentSlotObject->mPos.x - iconPosition->x;
        if (horizontalGap > 0) {
            velocity.x = velocity.x + 1;
        } else if (horizontalGap < 0) {
            velocity.x = velocity.x - 1;
        }
        velocity.y = velocity.y + ((iconIndex - 1) << 10);
    }
    outVelocity->x = velocity.x;
    outVelocity->y = velocity.y;
    outVelocity->z = velocity.z;
}

void ValueGauge::CreateContentAtIcon(Vector *iconPosition, s32 iconIndex) {
    CreateWithStartValues(PROCESS_KIND_CONTENT_OBJECT, 0x1887, iconPosition, 0, 0, 0);
}

void ValueGauge::CreateContentWithVelocityAtIcon(Vector *iconPosition, s32 iconIndex) {
    Vector velocity(0, 0x6000, 0x100000);
    FillLaunchVelocity(&velocity, iconPosition, iconIndex);
    CreateWithVelocityAtThis(*iconPosition, &velocity);
}

void ValueGauge::AdvanceLaunchIcons() {
    s32 iconVerticalOffset;
    s32 iconHorizontalOffset;
    s32 screenBaseVertical;
    s32 viewLeft;
    u16 iconMask;
    s32 currentSlot;
    s8 previousIcon;
    s32 viewScaleVertical;
    s32 viewTop;
    s32 zoom;
    previousIcon = mLaunchedIcon;
    if ((u8) previousIcon < 5) {
        mIconMask = mIconMask & ~(1 << previousIcon);
    }
    mLaunchedIcon = -1;
    iconMask = mIconMask;
    if (iconMask != 0) {
        viewScaleVertical = data_020876fc;
        currentSlot = gCurrentSlot;
        viewTop = gViewTop[currentSlot];
        viewLeft = gViewLeft[currentSlot];
        zoom = gZoom[currentSlot];
        screenBaseVertical = -viewTop;
        screenBaseVertical += 0x8000 - MUL_FIXED12_ROUNDED(viewScaleVertical, 0x8000);
        for (s32 iconIndex = 0; iconIndex < 5; iconIndex++) {
            if ((iconMask & (1 << iconIndex)) != 0) {
                Vector iconPosition(viewLeft, screenBaseVertical, 0x100000);
                iconHorizontalOffset = mIconPositions[iconIndex].mUnk_00 << 12;
                iconVerticalOffset = ((mIconOffsetY + mIconPositions[iconIndex].mUnk_02) << 12) + 0x8000;
                s32 scaledVertical = MUL_FIXED12_ROUNDED(iconVerticalOffset, zoom);
                s32 scaledHorizontal = MUL_FIXED12_ROUNDED(iconHorizontalOffset, zoom);
                iconPosition.x += scaledHorizontal;
                iconPosition.y -= scaledVertical;
                (this->*mCreateFunc)(&iconPosition, iconIndex);
                mLaunchedIcon = iconIndex;
                return;
            }
        }
    } else {
        EnterLaunchStateByIndex(2);
    }
}

s32 ValueGauge::AdvanceOnExecute() {
    if (data_ov000_020ca870 != 0) {
        return TRUE;
    }
    if (mTimer > 0) {
        mTimer = mTimer - 1;
    }
    if (mStateFunc != 0) {
        (this->*mStateFunc)();
    }
    if (mLaunchStateFunc != 0) {
        (this->*mLaunchStateFunc)();
    }
    return TRUE;
}

s32 ValueGauge::DrawObject() {
    if (mIconMask != 0) {
        PlaneVector v1(data_0208770c, data_020876fc);
        s32 v2;
        for (v2 = 0; v2 < 5; v2++) {
            if ((mIconMask & (1 << v2)) != 0) {
                AddMainOamEntriesWithScale(data_ov054_0216e29c, mIconPositions[v2].mUnk_00,
                                           mIconOffsetY + mIconPositions[v2].mUnk_02, 0, 0, 0, &v1, 0, 0, 0);
            }
        }
    }
    if (mAnchorVisible != 0) {
        AddMainOamEntriesWithScale(data_ov054_0216e294, mFillPosX, mFillPosY + mAnchorOffsetY, 0, 0, 0, 0, 0, 0, 0);
        AddMainOamEntriesWithScale(data_ov054_0216e298, mAnchorPosX, mAnchorPosY + mAnchorOffsetY, 0, 0, 0, 0, 0, 0, 0);
    }
    return TRUE;
}

s32 ValueGauge::Release() {
    data_ov054_021718a4 = 0;
    return TRUE;
}
