#include "autoload_2/data_02080304.h"
#include "ov128/code_020ecbfc_ov128.h"
#include "ov128/code_020eb6b4_ov128.h"
#include "ov128/code_020e8c54_ov128.h"
#include "ov128/code_020ea1ac_ov128.h"
#include "ov128/code_020e4e88_ov128.h"
#include "ov128/code_020edff4_ov128.h"
#include "autoload_3/data_0208b4c4.h"
#include "autoload_3/data_0208b584.h"
#include "main/code_02025f50.h"
#include "main/code_02007f70.h"
#include "main/unk_types.h"
#include "ov127/code_02099c38_ov127.h"
#include "ov127/code_020a4bf4_ov127.h"
#include "ov128/code_020b8920_ov128.h"
#include "ov128/code_020b9e2c_ov128.h"
#include "ov128/code_020ba9ac_ov128.h"
#include "ov128/code_020c0db8_ov128.h"
#include "ov128/code_020c4298_ov128.h"
#include "ov128/code_020c44c8_ov128.h"
#include "registers.h"
#include "code_02061d7c.h"
#include "code_020625d8.h"
#include "code_02063894.h"
#include "code_02066e64.h"
#include "code_02066e98.h"
#include "code_02067258.h"
#include "code_01ffc968.h"

static inline s32 func_ov128_020eb6b4_inline(s32 a, s32 b) {
    return ((s64) a * b + 0x800) >> 12;
}

UnkStruct_020ee494 *func_ov128_020ee494(void) {
    return new UnkStruct_020ee494();
}

s32 data_ov128_021006c4 = 1;
const u16 gDrawingBgColors[16] = {0, 0, 32767};
const s32 gSideImageY[2] = {-48, 120};

typedef struct Unk021006fc {
    /* 00 */ UnkStruct_020ee494 *(*mUnk_00)(void);
    /* 04 */ s16 mUnk_04;
    /* 06 */ s16 mUnk_06;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 *mUnk_10;
} Unk021006fc;

void UnkStruct_020ee494::LoadBgAndObjGraphics() {
    void *bg2CharData = LoadFileToHeapAndStoreCache(0xda01);
    void *bg2ScreenData = LoadFileToHeapAndStoreCache(0xda00);
    void *bgPaletteData = LoadFileToHeapAndStoreCache(0xda02);
    void *objCharData = LoadFileToHeapAndStoreCache(0xda05);
    void *objPaletteData = LoadFileToHeapAndStoreCache(0xda04);
    reg_G2_BG2CNT = (reg_G2_BG2CNT & ~3) | 2;
    reg_G2_BG2CNT = (reg_G2_BG2CNT & 0x43) | 0x9110;
    reg_G2_BG2CNT &= ~0x40;
    MIi_CpuClear16(0, G2_GetBG2CharPtr(), 0x4000);
    func_02067258(bg2CharData, (u16 *) ((u8 *) G2_GetBG2CharPtr() + 0x4c00));
    func_02067258(bg2ScreenData, (u16 *) G2_GetBG2ScrPtr());
    GX_LoadBGPltt(bgPaletteData, 288, 224);
    reg_G2_BG3CNT = (reg_G2_BG3CNT & ~3) | 1;
    reg_G2_BG3CNT = (reg_G2_BG3CNT & 0x43) | 0x1318;
    reg_G2_BG3CNT &= ~0x40;
    func_02067258(objCharData, (u16 *) HW_OBJ_VRAM);
    GX_LoadOBJPltt(objPaletteData, 0, 96);
    FreeBlockIfNotNull(bg2CharData);
    FreeBlockIfNotNull(bg2ScreenData);
    FreeBlockIfNotNull(bgPaletteData);
    FreeBlockIfNotNull(objCharData);
    FreeBlockIfNotNull(objPaletteData);
    InitDrawingBg(3);
}

s32 UnkStruct_020ee494::TryInitOnCreate() {
    mScrollY = 32;
    mTargetScrollY = mScrollY;
    LoadBgAndObjGraphics();
    data_0208b594 = 29;
    G3X_SetFog(0, 0, 2, 4096);
    reg_G3X_DISP3DCNT = (reg_G3X_DISP3DCNT & ~0x3000) | 8;
    reg_G2_BG0CNT = (reg_G2_BG0CNT & ~3) | 1;
    s32 v1 = FX_Div(0xc0000, data_02080304[0x100]);
    mUnk_2524[0].mCamTarget.x = 0;
    mUnk_2524[0].mCamTarget.y = -0x64000;
    mUnk_2524[0].mCamTarget.z = 0;
    mUnk_2524[0].mCamPos.x = 0;
    mUnk_2524[0].mCamPos.y = 0;
    mUnk_2524[0].mCamPos.z = v1;
    mUnk_2524[0].mFovAngle = 1024;
    mUnk_2524[0].RefreshMatrices();
    mUnk_2524[1].mCamTarget.x = 0;
    mUnk_2524[1].mCamTarget.y = 0x82000;
    mUnk_2524[1].mCamTarget.z = 0;
    mUnk_2524[1].mCamPos.x = 0;
    mUnk_2524[1].mCamPos.y = 0;
    mUnk_2524[1].mCamPos.z = v1;
    mUnk_2524[1].mFovAngle = 1024;
    mUnk_2524[1].RefreshMatrices();
    if (mSlots->TryInitArray(4) == 0) {
        return 0;
    }
    mStackedPopups->SetupPool(5);
    UploadRibbonTexture();
    SetScreenGap(16);
    ResetForStartCode(-1);
    return 1;
}

inline UnkStruct_020ee494::UnkStruct_020ee494() {
    mSideBlink.func_ov128_020ecba0();
}

void UnkStruct_020ee494::ResetForStartCode(s32 a) {
    G2x_SetBlendAlpha_(&reg_G2_BLDCNT, 1, 62, 16, 16);
    mSwipeStartPos.mUnk_00 = data_0208b674.mUnk_00;
    mSwipeStartPos.mUnk_02 = data_0208b674.mUnk_02;
    mTouchPos.mUnk_00 = data_0208b674.mUnk_00;
    mTouchPos.mUnk_02 = data_0208b674.mUnk_02;
    UnblockSideSwap();
    mUnk_64 = 0;
    if ((u32) mUnk_64 > 9998) {
        mUnk_64 = 9998;
    }
    s32 v1 = mUnk_64 % 5;
    s32 v2 = (v1 << 12) / 4;
    mScrollY = (s32) (((s64) (4096 - v2) * 32 + 0x800) >> 12) + (s32) (((s64) v2 * 80 + 0x800) >> 12);
    mTargetScrollY = mScrollY;
    mJitterRemaining = 0;
    ResetArrayAndSpeeds(mUnk_64, mScrollY);
    ClearRibbonStatusesExceptLast(mUnk_64);
    ClearStackedPopups();
    ResetFallMarkers(0, &data_ov127_020b387c);
    mSideBlink.ClearActiveAndShown();
    mTouchEnabled = 0;
    mIsFinished = 0;
    mSideSwapRemaining = (AdvanceRandomAndSetCallerShifted() * 720 >> 12) + 720;
    mBlinkRemaining = 0;
    mBlinkFlag = 1;
    mFirstImageOffsetX = 0;
    mSecondImageOffsetX = 0;
    SetSide(0);
    MIi_CpuClear16(0, G2_GetBG3CharPtr(), 0x6000);
    EnterScriptedSwipe();
}

BOOL UnkStruct_020ee494::TryAllowSceneFinish(s32 a) {
    ResetFallMarkers(0, &data_ov127_020b387c);
    return 1;
}

void UnkStruct_020ee494::EnterScriptedSwipe() {
    mTimer = 90;
    s16 startColumn = data_ov128_020fb348[0];
    mSwipeStartPos.mUnk_00 = startColumn;
    s16 startRow = data_ov128_020fb340[0];
    mSwipeStartPos.mUnk_02 = startRow;
    mTouchPos.mUnk_00 = startColumn;
    mTouchPos.mUnk_02 = startRow;
    mUnk_3e58 = 0;
    mHandlerFunc = &UnkStruct_020ee494::AdvanceScriptedSwipe;
}

void UnkStruct_020ee494::AdvanceScriptedSwipe() {
    AdvanceRibbons();
    mTimer--;
    if (mTimer == 0) {
        if (mBlinkCycles == 0) {
            mIsEntryEnabled = 1;
            mBlinkCycles = 1;
            mEntryBlinkFrames = 0;
        }
        MIi_CpuClear16(0, G2_GetBG3CharPtr(), 0x6000);
        SetupFixedRibbon();
        func_ov130_02123270(318, 0x8000);
        EnterSlotsSideSwapAndEnd();
        return;
    }
    s32 remainingRatio = FX_Div(mTimer << 12, 368640);
    Unk02044280 prevPoint = mTouchPos;
    s32 blendedColumn = data_ov128_020fb348[0] * remainingRatio + data_ov128_020fb344[0] * (4096 - remainingRatio);
    mTouchPos.mUnk_00 = blendedColumn >> 12;
    mTouchPos.mUnk_02 = data_ov128_020fb340[0];
    mTouchPos.mUnk_02 += (AdvanceRandomAndSetCallerShifted() - 2048) * 4 >> 12;
    DrawLine(prevPoint.mUnk_00, prevPoint.mUnk_02, mTouchPos.mUnk_00, mTouchPos.mUnk_02, 2, 12);
    mUnk_3e58 = func_ov130_02123120(mUnk_3e58, 1, 319, 2, 0, func_ov130_02123200(blendedColumn), 0, 0);
}

void UnkStruct_020ee494::EnterSlotsSideSwapAndEnd() {
    mTimer = 30;
    mTouchEnabled = 1;
    mSideBlink.StartBlink(mSide);
    mUnk_3e58 = 0;
    func_ov130_021232a8(325);
    mHandlerFunc = &UnkStruct_020ee494::AdvanceSlotsSideSwapAndEnd;
}

void UnkStruct_020ee494::AdvanceScrollTargetAndJitter() {
    s32 valueTens = gOffscreenCount / 10;
    s32 prevTens = mUnk_64;
    RefreshHeightByRow(mScrollY);
    RefreshSpeedsFromSquared((valueTens << 8) + 4096);
    if (prevTens != valueTens) {
        mUnk_64 = valueTens;
        if ((u32) mUnk_64 > 9998) {
            mUnk_64 = 9998;
        }
        if (mTargetScrollY < 80) {
            mJitterRemaining = 120;
            func_ov130_021232a8(321);
        }
    }
    if (ApproachTargetValue(&mJitterRemaining, 0, 1)) {
        if (mScrollY == mTargetScrollY) {
            mTargetScrollY = valueTens * 8 + 32;
            s32 cappedTarget = mTargetScrollY;
            if (cappedTarget > 80) {
                cappedTarget = 80;
            }
            mTargetScrollY = cappedTarget;
        }
        ApproachTargetValue(&mScrollY, mTargetScrollY, 2);
        mJitterY = 0;
        return;
    }
    mJitterY = (mJitterRemaining & 2) >> 1;
}

void UnkStruct_020ee494::AdvanceSlotsSideSwapAndEnd() {
    s32 prevValue = gOffscreenCount;
    s32 i;
    AdvanceRibbons();
    AdvanceArray();
    if (gOffscreenCount > prevValue) {
        if (gOffscreenCount == 3) {
            mIsEntryEnabled = 0;
        }
    }
    AdvanceScrollTargetAndJitter();
    if (data_ov128_020fe614 == 0) {
        mTouchEnabled = 0;
        EnterEndTimer();
    } else if (ApproachTargetValue(&mTimer, 0, 1)) {
        if (gOffscreenCount >= 5 || data_ov128_02104c9c < 3) {
            for (i = 0; i < 4; i++) {
                if (mSlots[i].func_ov128_020c1d4c()) {
                    mSlots[i].func_ov128_020c1a24();
                    break;
                }
            }
        }
        mTimer = 360;
        s32 timerReduction = gOffscreenCount * 2;
        if (timerReduction > 180) {
            timerReduction = 180;
        }
        mTimer -= timerReduction;
    }
    if (gSideSwapBlocked == 0 && func_0204354c(&mSideSwapRemaining, 0, 1)) {
        if (GetSide() != 0) {
            SetSide(0);
            mSideBlink.StartBlink(mSide);
        } else {
            SetSide(1);
            mSideBlink.StartBlink(mSide);
        }
        func_ov130_021232a8(325);
        mSideSwapRemaining = ((AdvanceRandomAndSetCallerShifted() * 720) >> 12) + 720;
        mBlinkRemaining = 0;
        mBlinkFlag = 1;
    }
    if (mSideSwapRemaining <= 60 && func_0204354c(&mBlinkRemaining, 0, 1)) {
        mBlinkRemaining = 10;
        if (mBlinkFlag != 0) {
            mBlinkFlag = 0;
        } else {
            mBlinkFlag = 1;
        }
    }
    if (mSide != 0) {
        ApproachTargetValue(&mFirstImageOffsetX, 0, 1);
        ApproachTargetValue(&mSecondImageOffsetX, 32, 1);
        return;
    }
    ApproachTargetValue(&mFirstImageOffsetX, 32, 1);
    ApproachTargetValue(&mSecondImageOffsetX, 0, 1);
}

void UnkStruct_020ee494::EnterEndTimer() {
    func_ov128_020c225c();
    mTimer = 90;
    mHandlerFunc = &UnkStruct_020ee494::AdvanceEndTimerThenTimerOrTouch;
}

void UnkStruct_020ee494::AdvanceEndTimerThenTimerOrTouch() {
    AdvanceArray();
    if (ApproachTargetValue(&mTimer, 0, 1) == 0) {
        return;
    }
    if (func_ov128_020c21d4() == 0) {
        return;
    }
    StartStateAndClearRevealIfLive(18);
    mIsEntryEnabled = 0;
    mTimer = 180;
    mHandlerFunc = &UnkStruct_020ee494::AdvanceUntilTimerOrTouch;
}

void UnkStruct_020ee494::AdvanceUntilTimerOrTouch() {
    ApproachTargetValue(&mTimer, 0, 1);
    if (mTimer >= 120) {
        return;
    }
    if (mTimer != 0) {
        s32 v1 = 0;
        if (data_0208b4c8[data_0208b4c4].mDown != 0) {
            if (data_0208b4c8[data_0208b4c4].mUnk_01 != 0) {
                v1 = 1;
            }
        }
        if (v1 == 0) {
            return;
        }
    }
    MIi_CpuClear16(0, G2_GetBG3CharPtr(), 0x6000);
    mIsFinished = 1;
    mHandlerFunc = &UnkStruct_020ee494::NopHandler;
}

void UnkStruct_020ee494::NopHandler() {}

s16 UnkStruct_020ee494::GetSide() {
    return mSide;
}

void UnkStruct_020ee494::SetSide(s16 side) {
    data_ov128_02104c54 = side;
    mSide = side;
}

void UnkStruct_020ee494::BlockSideSwap() {
    gSideSwapBlocked = 1;
}

void UnkStruct_020ee494::UnblockSideSwap() {
    gSideSwapBlocked = 0;
}

void UnkStruct_020ee494::AdvanceSwipe() {
    if (mTouchEnabled == 0) {
        mIsSwiping = 0;
        return;
    }
    s32 v1 = 0;
    if (data_0208b4c8[data_0208b4c4].mDown != 0) {
        if (data_0208b4c8[data_0208b4c4].mUnk_01 != 0) {
            v1 = 1;
        }
    }
    if (v1 != 0) {
        mTouchPos.mUnk_00 = data_0208b4c8[data_0208b4c4].mX;
        mSwipeStartPos.mUnk_00 = mTouchPos.mUnk_00;
        mTouchPos.mUnk_02 = data_0208b4c8[data_0208b4c4].mY;
        mSwipeStartPos.mUnk_02 = mTouchPos.mUnk_02;
        mIsSwiping = 1;
        mUnk_3e58 = 0;
    }
    if (mIsSwiping != 1) {
        return;
    }
    if (data_0208b4c8[data_0208b4c4].mDown != 0) {
        DrawLine(mTouchPos.mUnk_00, mTouchPos.mUnk_02, data_0208b4c8[data_0208b4c4].mX, data_0208b4c8[data_0208b4c4].mY,
                 2, 4);
        mTouchPos.mUnk_00 = data_0208b4c8[data_0208b4c4].mX;
        mTouchPos.mUnk_02 = data_0208b4c8[data_0208b4c4].mY;
        mUnk_3e58 = func_ov130_02123120(mUnk_3e58, 1, 319, 2, 0, func_ov130_02123200(mTouchPos.mUnk_00 << 12), 0, 0);
        return;
    }
    s32 v2 = data_0208b4c8[data_0208b4c4].mDown == 0 && data_0208b4c8[data_0208b4c4].mUnk_01 != 0;
    if (v2 != 0) {
        mSwipeFinished = 1;
    }
}

s32 UnkStruct_020ee494::AdvanceOnExecute() {
    s32 a = gOffscreenCount;
    AdvanceStackedPopups();
    (this->*mHandlerFunc)();
    AdvanceSwipe();
    mSideBlink.AdvanceBlink();
    if (a != gOffscreenCount) {
        SetLatestValueAndBeatBestIfLive(gOffscreenCount);
    }
    return 1;
}

s32 UnkStruct_020ee494::DrawObject() {
    mSideBlink.DrawBlink(mScrollY);
    DrawStackedPopups();
    if (gCurrentCameraIndex == 1) {
        s32 a = data_ov128_020fe614;
        s32 y;
        s32 i;
        for (y = 110, i = 0; i < 3; i++, y += 18) {
            if (i >= a) {
                DrawMatrixEntryOnUpperAsIs(data_ov128_02100dec[1], y, 12, 0);
            } else {
                DrawEntriesOnUpper(data_ov127_020b38d0, y, 12, -1, -1);
            }
        }
    }
    DrawNumberAndEntry(gOffscreenCount, 4);
    s32 firstImageIndex = 1;
    s32 secondImageIndex = 1;
    if (mSide == 0) {
        if (mBlinkFlag != 0) {
            firstImageIndex = 0;
        }
    }
    if (mSide != 0) {
        if (mBlinkFlag != 0) {
            secondImageIndex = 0;
        }
    }
    s32 imageRow = gSideImageY[0] - (mScrollY + mJitterY);
    DrawEntriesOnBoth(data_ov128_02101544, mFirstImageOffsetX + 248, imageRow, -1, 2);
    DrawEntriesOnBoth(data_ov128_0210152c[firstImageIndex], 240, imageRow - 32, -1, 2);
    imageRow = gSideImageY[1] - (mScrollY + mJitterY);
    DrawEntriesOnBoth(data_ov128_02101544, mSecondImageOffsetX + 248, imageRow, -1, 2);
    DrawEntriesOnBoth(data_ov128_0210152c[secondImageIndex], 240, imageRow - 32, -1, 2);
    if (mIsFinished == 0) {
        func_ov128_020c22e4();
        DrawRibbons();
    }
    return 1;
}

s32 UnkStruct_020ee494::Release() {
    AddToTableIfLive();
    return 1;
}

s32 UnkStruct_020ee494::TryContinueVBlankWrite() {
    if (UnkStruct_020bb4d0::TryContinueVBlankWrite() == 0) {
        return 0;
    }
    if (func_v28() == 0) {
        if (gCurrentCameraIndex == 0) {
            data_0208b594 &= ~8;
            func_02023b94(0, mScrollY + mJitterY);
            reg_G2_BG2OFS = (mScrollY + mJitterY << 16) & 0x1ff0000;
        } else {
            data_0208b594 |= 8;
            func_02023b94(0, mScrollY + 192 + mJitterY + GetScreenGap());
            reg_G2_BG2OFS = (mScrollY + 192 + mJitterY + GetScreenGap() << 16) & 0x1ff0000;
        }
    }
    return 1;
}

s32 UnkStruct_020ee494::UpdateOnVBlank() {
    return UnkStruct_020bb4d0::UpdateOnVBlank() != 0;
}

s32 UnkStruct_020ee494::TryContinueFrameStart() {
    if (UnkStruct_020bb3b4::TryContinueFrameStart() == 0) {
        return 0;
    }
    if (data_0208b614->IsFadeClear() != 0) {
        data_ov128_021006c4 = 0;
    } else if (data_0208b614->IsFading() != 0) {
        data_ov128_021006c4 = 1;
    }
    if (data_ov128_021006c4 != 0) {
        return 0;
    }
    if (func_v28() != 0) {
        return 0;
    }
    if (mSwipeFinished != 0) {
        if ((mSwipeStartPos.mUnk_00 < 36 && mTouchPos.mUnk_00 < 36) ||
            (mSwipeStartPos.mUnk_00 > 212 && mTouchPos.mUnk_00 > 212)) {
            func_ov130_021232bc(9);
        } else {
            Unk02044280 startPoint = mSwipeStartPos;
            Unk02044280 endPoint = mTouchPos;
            if (TryAllocRibbonFromPoints(&startPoint, &endPoint) != NULL) {
                func_ov130_02123270(318, (mSwipeStartPos.mUnk_00 + mTouchPos.mUnk_00) << 11);
            } else {
                func_ov130_021232bc(9);
            }
        }
        MIi_CpuClear16(0, G2_GetBG3CharPtr(), 0x6000);
        mIsSwiping = 0;
        mSwipeFinished = 0;
    }
    return 1;
}

void UnkStruct_020ee494::InitDrawingBg(s32 bgIndex) {
    u16 screenEntry = 0x7000;
    u8 *screenPtr;
    u8 *charPtr;
    s32 i;
    mIsMainDrawn = 1;
    mDrawingBgIndex = bgIndex;
    switch (mDrawingBgIndex) {
        case 0:
            screenPtr = (u8 *) G2_GetBG0ScrPtr();
            charPtr = (u8 *) G2_GetBG0CharPtr();
            break;
        case 1:
            screenPtr = (u8 *) G2_GetBG1ScrPtr();
            charPtr = (u8 *) G2_GetBG1CharPtr();
            break;
        case 2:
            screenPtr = (u8 *) G2_GetBG2ScrPtr();
            charPtr = (u8 *) G2_GetBG2CharPtr();
            break;
        case 3:
            screenPtr = (u8 *) G2_GetBG3ScrPtr();
            charPtr = (u8 *) G2_GetBG3CharPtr();
            break;
        default:
            return;
    }
    for (i = 0; i < 768; i++) {
        MIi_CpuClear16(screenEntry, screenPtr, 2);
        screenEntry++;
        screenPtr += 2;
    }
    MIi_CpuClear16(0, charPtr, 0x6000);
    GX_LoadBGPltt(gDrawingBgColors, 224, 32);
}

void UnkStruct_020ee494::StampLinePoint(s32 centerColumn, s32 centerRow, s32 color, s32 size) {
    s32 halfSize;
    s32 i;
    s32 x;
    s32 y;
    u32 *rowPtr;
    s32 j;
    u8 *charBase;
    halfSize = size / 2;
    for (i = 0; i < size; i++) {
        for (j = 0; j < size; j++) {
            x = centerColumn - halfSize + j;
            y = centerRow - halfSize + i;
            if (x >= 0 && x < 256 && y >= 0 && y < 192) {
                switch (mDrawingBgIndex) {
                    case 0:
                        charBase = (u8 *) G2_GetBG0CharPtr();
                        break;
                    case 1:
                        charBase = (u8 *) G2_GetBG1CharPtr();
                        break;
                    case 2:
                        charBase = (u8 *) G2_GetBG2CharPtr();
                        break;
                    case 3:
                        charBase = (u8 *) G2_GetBG3CharPtr();
                        break;
                    default:
                        return;
                }
                rowPtr = (u32 *) (charBase + (x / 8 + y / 8 * 32) * 32) + (y & 7);
                MIi_CpuCopy32(rowPtr, &gPixelRowScratch, 4);
                gPixelRowScratch = (gPixelRowScratch & (-1 ^ (15 << (x & 7) * 4))) | (color << (x & 7) * 4);
                MIi_CpuCopy32(&gPixelRowScratch, rowPtr, 4);
            }
        }
    }
}

void StackedNumberPopup::SetupPool(s32 b) {
    gStackedPopups = this;
    gStackedPopupCount = b;
}

void AddStackedPopup(s32 row, s32 number) {
    s32 i;
    for (i = gStackedPopupCount - 1; i >= 0; i--) {
        if (gStackedPopups[i].mIsActive == 0) {
            gStackedPopups[i].Start(row, number);
            return;
        }
    }
}

void ClearStackedPopups(void) {
    s32 i;
    for (i = 0; i < gStackedPopupCount; i++) {
        gStackedPopups[i].mIsActive = 0;
    }
    gActiveStackedPopupHead = NULL;
}

void AdvanceStackedPopups(void) {
    s32 i;
    for (i = 0; i < gStackedPopupCount; i++) {
        gStackedPopups[i].Advance();
    }
}

void DrawStackedPopups(void) {
    StackedNumberPopup *node = gActiveStackedPopupHead;
    if (node == NULL) {
        return;
    }
    do {
        node->Draw();
        node = node->mNext;
    } while (node != NULL);
}

void StackedNumberPopup::AddToActiveList() {
    mNext = gActiveStackedPopupHead;
    gActiveStackedPopupHead = this;
    StackedNumberPopup *olderPopup = mNext;
    s32 targetRow = mPos.mUnk_08 - 65536;
    if (olderPopup == NULL) {
        return;
    }
    do {
        olderPopup->mTargetPos.mUnk_08 = targetRow;
        olderPopup = olderPopup->mNext;
        targetRow -= 65536;
    } while (olderPopup != NULL);
}

void StackedNumberPopup::RemoveFromActiveList() {
    StackedNumberPopup *prevNode = gActiveStackedPopupHead;
    if (prevNode == this) {
        gActiveStackedPopupHead = mNext;
        return;
    }
    StackedNumberPopup *node = prevNode->mNext;
    while (node != NULL) {
        if (node == this) {
            prevNode->mNext = mNext;
            return;
        }
        prevNode = node;
        node = node->mNext;
    }
}

void StackedNumberPopup::Start(s32 row, s32 number) {
    mPos.mUnk_04 = 0x110000;
    mPos.mUnk_08 = row;
    mSpeedPerCall.mUnk_04 = -16384;
    mSpeedPerCall.mUnk_08 = 0;
    mTargetPos.mUnk_04 = 0xc0000;
    mTargetPos.mUnk_08 = row;
    mTimer = 128;
    mIsActive = 1;
    mNumber = number;
    AddToActiveList();
}

void StackedNumberPopup::Advance() {
    if (mIsActive == 0) {
        return;
    }
    if (func_0204354c(&mTimer, 0, 1)) {
        RemoveFromActiveList();
        mIsActive = 0;
    }
    mPos.mUnk_04 += mSpeedPerCall.mUnk_04;
    ApproachTargetValue(&mPos.mUnk_08, mTargetPos.mUnk_08, 6144);
    mSpeedPerCall.MultiplyInPlace(3840);
}

void StackedNumberPopup::Draw() {
    if (mIsActive == 0) {
        return;
    }
    DrawNumberUncapped(mPos.mUnk_04 >> 12, mPos.mUnk_08 >> 12, mNumber, -1, -1, 0, 0);
}

void SideBlink::func_ov128_020ecba0() {
    mIsActive = 0;
    mIsShown = 0;
}

void SideBlink::ClearActiveAndShown() {
    mIsActive = 0;
    mIsShown = 0;
}

void SideBlink::StartBlink(s16 side) {
    mSide = side;
    mBlinkRemaining = 60;
    mIsShown = 1;
    mIsActive = 1;
    func_ov130_021232a8(0x146);
}

void SideBlink::AdvanceBlink() {
    if (mIsActive == 0) {
        return;
    }
    if (func_0204354c(&mBlinkRemaining, 0, 1)) {
        mIsActive = 0;
    }
    if ((mBlinkRemaining / 10 & 1) != 0) {
        mIsShown = 0;
    } else {
        mIsShown = 1;
    }
}

void SideBlink::DrawBlink(s32 verticalScroll) {
    if (mIsActive == 0) {
        return;
    }
    if (mIsShown == 0) {
        return;
    }
    DrawEntriesOnBoth(data_ov128_02101558, 208, gSideImageY[mSide] - verticalScroll - 8, -1, -1);
}

StackedNumberPopup *gActiveStackedPopupHead;
s32 gStackedPopupCount;
StackedNumberPopup *gStackedPopups;
u32 gPixelRowScratch;
s32 gSideSwapBlocked;

s32 data_ov128_021006f0[3] = {19, 26, 47};
Unk021006fc data_ov128_021006fc = {func_ov128_020ee494, 352, 352, 1, 13, data_ov128_021006f0};
