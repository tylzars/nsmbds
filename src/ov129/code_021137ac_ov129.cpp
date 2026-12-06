#include "ov129/code_0210fc14_ov129.h"
#include "autoload_2/code_02045760.h"
#include "ov129/code_02111158_ov129.h"
#include "ov129/data_ov129.h"
#include "ov129/code_02112668_ov129.h"
#include "autoload_2/code_02043380.h"
#include "code_02061d7c.h"
#include "code_02063894.h"
#include "code_0206320c.h"
#include "code_02066e64.h"
#include "code_02066e98.h"
#include "code_02067258.h"
#include "autoload_3/data_0208b4c4.h"
#include "main/code_02010094.h"
#include "autoload_3/data_0208b584.h"
#include "autoload_2/data_02080304.h"
#include "ov129/code_02113bb4_ov129.h"
#include "main/code_02025f50.h"
#include "main/code_02007f70.h"
#include "main/code_02023f80.h"
#include "ov127/code_02099c38_ov127.h"
#include "ov129/code_020b8920_ov129.h"
#include "ov129/code_020c3020_ov129.h"
#include "ov129/code_020c5748_ov129.h"
#include "registers.h"
#include "code_020625d8.h"
#include "code_02055adc.h"
#include "code_01ffc968.h"

u32 gMultiPixelRowScratch;

const u16 gMultiDrawingBgColors[16] = {0, 0, 0x7fff, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0};

static inline s16 func_ov129_0211baac_inline(volatile s16 *p) {
    return *p;
}

static inline BOOL func_ov129_02114414_inline(u32 n) {
    if (data_0208b4c8[n].mDown != 0 && data_0208b4c8[n].mUnk_01 != 0) {
        return TRUE;
    }
    return FALSE;
}

static inline const s16 *func_ov129_02112668_inline(s32 i) {
    return &data_02080304[i];
}

inline UnkStruct_02039208::UnkStruct_02039208() {}

UnkStruct_020c3ab0::UnkStruct_020c3ab0() {
    mUnk_344 = 0;
}

FallOutMarker::FallOutMarker() {}

Unk0211baacA::Unk0211baacA() {}

UnkStruct_0211baac *func_ov129_02114db0() {
    return new UnkStruct_0211baac();
}

void UnkStruct_0211baac::LoadBgAndObjGraphics() {
    void *objCharData = LoadFileToHeapAndStoreCache(0xda05);
    void *objPaletteData = LoadFileToHeapAndStoreCache(0xda04);
    void *backgroundCharData = LoadFileToHeapAndStoreCache(0xda01);
    void *backgroundScreenData = LoadFileToHeapAndStoreCache(0xda03);
    void *backgroundPaletteData = LoadFileToHeapAndStoreCache(0xda02);
    reg_G2_BG2CNT = (reg_G2_BG2CNT & ~3) | 2;
    reg_G2_BG2CNT = (reg_G2_BG2CNT & 0x43) | 0x8008;
    reg_G2_BG2CNT &= ~0x40;
    MIi_CpuClear16(0, G2_GetBG2CharPtr(), 0x4c00);
    func_02067258(backgroundCharData, (u16 *) ((u8 *) G2_GetBG2CharPtr() + 0x4c00));
    func_02067258(backgroundScreenData, (u16 *) G2_GetBG2ScrPtr());
    GX_LoadBGPltt(backgroundPaletteData, 288, 224);
    reg_G2_BG1CNT = (reg_G2_BG1CNT & ~3) | 1;
    reg_G2_BG1CNT = (reg_G2_BG1CNT & 0x43) | 0x410;
    reg_G2_BG3CNT = (reg_G2_BG3CNT & ~3) | 1;
    reg_G2_BG3CNT = (reg_G2_BG3CNT & 0x43) | 0x618;
    reg_G2_BG3CNT &= ~0x40;
    func_02067258(objCharData, (u16 *) 0x06400000);
    GX_LoadOBJPltt(objPaletteData, 0, 96);
    FreeBlockIfNotNull(backgroundCharData);
    FreeBlockIfNotNull(backgroundScreenData);
    FreeBlockIfNotNull(backgroundPaletteData);
    FreeBlockIfNotNull(objCharData);
    FreeBlockIfNotNull(objPaletteData);
    InitDrawingBgs();
}

s32 UnkStruct_0211baac::TryInitOnCreate() {
    LoadBgAndObjGraphics();
    data_0208b594 = 29;
    G3X_SetFog(0, 0, 2, 0x1000);
    reg_G3X_DISP3DCNT = (reg_G3X_DISP3DCNT & ~0x3000) | 8;
    reg_G2_BG0CNT = (reg_G2_BG0CNT & ~3) | 1;
    s32 cameraDepth = FX_Div(0xc0000, data_02080304[0x100]);
    s32 v5 = 0;
    s32 v6 = 0;
    s32 v7 = 0;
    s32 v8 = 0x1000;
    s32 v9 = -v8;
    s32 v10 = 0x400;
    s32 v11 = 0;
    s32 v14 = 0x86000;
    for (s32 i = 0; i < 4; i++) {
        if ((data_02088854[i] & 2) != 0) {
            Camera *firstCamera;
            Camera *secondCamera;
            if ((u8) i == 255) {
                firstCamera = gFirstCamera;
            } else {
                firstCamera = &((UnkStruct_020b9ce0 *) gLiveScene)->mCameras[(u8) i * 2];
            }
            if ((u8) i == 255) {
                secondCamera = gSecondCamera;
            } else {
                secondCamera = &((UnkStruct_020b9ce0 *) gLiveScene)->mCameras[(u8) i * 2 + 1];
            }
            if (GetPlayerSide(i) == 0) {
                firstCamera->mCamTarget.x = v7;
                firstCamera->mCamTarget.y = -v14;
                firstCamera->mCamTarget.z = v7;
                firstCamera->mCamPos.x = v7;
                firstCamera->mCamPos.y = v7;
                firstCamera->mCamPos.z = cameraDepth;
                firstCamera->mFovAngle = v10;
                firstCamera->RefreshMatrices();
                secondCamera->mCamTarget.x = v11;
                secondCamera->mCamTarget.y = v14;
                secondCamera->mCamTarget.z = v11;
                secondCamera->mCamPos.x = v11;
                secondCamera->mCamPos.y = v11;
                secondCamera->mCamPos.z = cameraDepth;
                secondCamera->mFovAngle = v10;
                secondCamera->RefreshMatrices();
            } else {
                firstCamera->mCamTarget.x = v5;
                firstCamera->mCamTarget.y = v14;
                firstCamera->mCamTarget.z = v5;
                firstCamera->mCamPos.x = v5;
                firstCamera->mCamPos.y = v5;
                firstCamera->mCamPos.z = cameraDepth;
                firstCamera->mFovAngle = v10;
                firstCamera->mCamUp.x = v5;
                firstCamera->mCamUp.y = v9;
                firstCamera->mCamUp.z = v5;
                firstCamera->RefreshMatrices();
                secondCamera->mCamTarget.x = v6;
                secondCamera->mCamTarget.y = -v14;
                secondCamera->mCamTarget.z = v6;
                secondCamera->mCamPos.x = v6;
                secondCamera->mCamPos.y = v6;
                secondCamera->mCamPos.z = cameraDepth;
                secondCamera->mFovAngle = v10;
                secondCamera->mCamUp.x = v6;
                secondCamera->mCamUp.y = v9;
                secondCamera->mCamUp.z = v6;
                secondCamera->RefreshMatrices();
            }
        }
    }
    if (mSlots->TryInitArray(3) == 0) {
        return 0;
    }
    func_ov129_020c598c(mRibbons, 6);
    OFFSET_PTR(UnkStruct_020bba38, this, 0x28d4)->InitSlots(mMarkers, 72, 8);
    SetScreenGap(16);
    ResetForStartCode(-1);
    return 1;
}

void UnkStruct_0211baac::ResetForStartCode(s32 a) {
    G2x_SetBlendAlpha_(&reg_G2_BLDCNT, 1, 46, 16, 16);
    for (s32 i = 0; i < 4; i++) {
        mSwipeStartPos[i].mUnk_00 = 0;
        mSwipeStartPos[i].mUnk_02 = 0;
        mTouchPos[i].mUnk_00 = 0;
        mTouchPos[i].mUnk_02 = 0;
        mIsSwiping[i] = 0;
        mSwipeFinished[i] = 0;
    }
    mUnk_64 = 0;
    if ((u32) mUnk_64 > 9998) {
        mUnk_64 = 9998;
    }
    ResetEachObjectAndCounters(mUnk_64);
    gObjectCount = 1;
    func_ov129_020c5930(mUnk_64);
    OFFSET_PTR(UnkStruct_020bba38, this, 0x28d4)->ClearSlots();
    mTouchEnabled = 0;
    mUnk_2c1a = 0;
    MIi_CpuClear16(0, G2_GetBG3CharPtr(), 0xc000);
    EnterIntroTimer();
}

s32 UnkStruct_0211baac::TryAllowSceneFinish(s32 a) {
    return 1;
}

void UnkStruct_0211baac::EnterIntroTimer() {
    mTimer = 90;
    mUnk_29f4 = 0x1000;
    mHandlerFunc = &UnkStruct_0211baac::AdvanceIntroTimer;
}

void UnkStruct_0211baac::AdvanceIntroTimer() {
    mTimer -= 1;
    if (mTimer != 0) {
        return;
    }
    EnterLaunchObjects();
}

void UnkStruct_0211baac::EnterLaunchObjects() {
    mTimer = 600;
    mTouchEnabled = 1;
    StartSpreadLaunchTimers();
    mHandlerFunc = &UnkStruct_0211baac::AdvanceObjectsUntilFallOutsUsedUp;
}

void UnkStruct_0211baac::AdvanceObjectsUntilFallOutsUsedUp() {
    func_ov129_020c58e4();
    AdvanceEachObject();
    if (ApproachTargetValue(&mTimer, 0, 1) != 0 && gObjectCount < 3) {
        AddObjectAndStartTimer();
        mTimer = 600;
    }
    if (gFallOutsRemainingBySide[1] != 0 && gFallOutsRemainingBySide[0] != 0) {
        return;
    }
    mTouchEnabled = 0;
    EnterEndLaunchUp();
}

void UnkStruct_0211baac::EnterEndLaunchUp() {
    StartEachObjectLaunchUp();
    func_ov130_02122d50();
    mTimer = 90;
    mHandlerFunc = &UnkStruct_0211baac::AdvanceEndTimerThenShowResult;
}

void UnkStruct_0211baac::AdvanceEndTimerThenShowResult() {
    AdvanceEachObject();
    if (ApproachTargetValue(&mTimer, 0, 1) == 0) {
        return;
    }
    if (DoesEveryObjectHaveClearPosYHandler() == 0) {
        return;
    }
    if (GetPlayerSide(data_020887f0) != 0) {
        if (gFallOutsRemainingBySide[1] != 0) {
            func_ov129_020b91cc(9);
        } else {
            func_ov129_020b91cc(11);
        }
    } else {
        if (gFallOutsRemainingBySide[0] != 0) {
            func_ov129_020b91cc(9);
        } else {
            func_ov129_020b91cc(11);
        }
    }
    mHandlerFunc = &UnkStruct_0211baac::NopHandler;
}

void UnkStruct_0211baac::NopHandler() {}

void UnkStruct_0211baac::AdvanceSwipe() {
    if (mTouchEnabled == 0) {
        return;
    }
    s32 i;
    for (i = 0; i < 4; i++) {
        if ((data_02088854[i] & 2) != 0) {
            if (mSwipeFinished[i] != 0) {
                mIsSwiping[i] = 0;
                continue;
            }
            BOOL v10 = func_ov129_02114414_inline(i);
            if (v10 != 0) {
                mTouchPos[i].mUnk_00 = data_0208b4c8[i].mX;
                mSwipeStartPos[i].mUnk_00 = mTouchPos[i].mUnk_00;
                mTouchPos[i].mUnk_02 = data_0208b4c8[i].mY;
                mSwipeStartPos[i].mUnk_02 = mTouchPos[i].mUnk_02;
                mIsSwiping[i] = 1;
                mSwipeSoundHandle = 0;
            }
            if (mIsSwiping[i] == 1) {
                if (data_0208b4c8[i].mDown != 0) {
                    s32 touchColumn = data_0208b4c8[i].mX;
                    s32 touchRow = data_0208b4c8[i].mY;
                    s32 startColumn;
                    s32 startRow;
                    s32 endColumn;
                    s32 endRow;
                    if (IsPlayerOnOtherSide(i) != 0) {
                        startColumn = (s16) (255 - mTouchPos[i].mUnk_00);
                        startRow = (s16) (-1 - mTouchPos[i].mUnk_02);
                        endColumn = (s16) (255 - touchColumn);
                        endRow = (s16) (-1 - touchRow);
                    } else {
                        startColumn = mTouchPos[i].mUnk_00;
                        startRow = mTouchPos[i].mUnk_02;
                        endColumn = touchColumn;
                        endRow = touchRow;
                    }
                    DrawLine(startColumn, startRow, endColumn, endRow, 2, 4);
                    mTouchPos[i].mUnk_00 = touchColumn;
                    mTouchPos[i].mUnk_02 = touchRow;
                    mSwipeSoundHandle = func_ov130_02123120(mSwipeSoundHandle, 1, 319, 2, 0,
                                                            func_ov130_02123200(mTouchPos[i].mUnk_00 << 12), 0, 0);
                } else {
                    BOOL v14 = data_0208b4c8[i].mDown == 0 && data_0208b4c8[i].mUnk_01 != 0;
                    if (v14 != 0) {
                        mSwipeFinished[i] = 1;
                    }
                }
            }
        }
    }
}

s32 UnkStruct_0211baac::AdvanceOnExecute() {
    OFFSET_PTR(UnkStruct_020bba38, this, 0x28d4)->func_ov129_020bf920();
    (this->*mHandlerFunc)();
    AdvanceSwipe();
    return 1;
}

s32 data_ov129_0211ba48 = 1;
s32 data_ov129_0211ba6c[3] = {0x13, 0x1a, 0x2f};

s32 UnkStruct_0211baac::DrawObject() {
    OFFSET_PTR(UnkStruct_020bba38, this, 0x28d4)->func_ov129_020bf8f0();
    UnkStruct_02039208 lightDirection;
    lightDirection.x = 0;
    lightDirection.y = 0;
    lightDirection.z = -4088;
    lightDirection.RotateYZ(-0x4000);
    reg_G3_LIGHT_VECTOR = ((s16) lightDirection.x >> 3 & 0x3ff) | (((s16) lightDirection.y >> 3 & 0x3ff) << 10) |
                          (((s16) lightDirection.z >> 3 & 0x3ff) << 20);
    reg_G3_LIGHT_COLOR = 0x7fff;
    reg_G3_LIGHT_COLOR = 0x40007fff;
    if (gCurrentCameraIndex == 1) {
        s32 upperMarkerColumn = 110;
        s32 upperRemaining;
        if (GetPlayerSide(data_020887f0) != 0) {
            upperRemaining = gFallOutsRemainingBySide[0];
        } else {
            upperRemaining = gFallOutsRemainingBySide[1];
        }
        for (s32 i = 0; i < 3; i++) {
            if (i >= upperRemaining) {
                DrawMatrixEntryOnUpperAsIs(data_ov129_0211bc44[1], upperMarkerColumn, 12, 0);
            } else {
                DrawEntriesOnUpper(data_ov127_020b38d0, upperMarkerColumn, 12, -1, -1);
            }
            upperMarkerColumn += 18;
        }
    } else {
        s32 lowerMarkerColumn = 110;
        s32 lowerRemaining;
        if (GetPlayerSide(data_020887f0) != 0) {
            lowerRemaining = gFallOutsRemainingBySide[1];
        } else {
            lowerRemaining = gFallOutsRemainingBySide[0];
        }
        for (s32 i = 0; i < 3; i++) {
            if (i >= lowerRemaining) {
                DrawMatrixEntryOnLowerAsIs(data_ov129_0211bc44[1], lowerMarkerColumn, 180, 0);
            } else {
                DrawEntriesOnLower(data_ov127_020b38d0, lowerMarkerColumn, 180, -1, -1);
            }
            lowerMarkerColumn += 18;
        }
    }
    if (mUnk_2c1a == 0) {
        WriteLightsAndDrawEachObject();
        func_ov129_020c5748();
    }
    return 1;
}

s32 UnkStruct_0211baac::Release() {
    return 1;
}

Unk02118e0c data_ov129_0211ba78 = {(void *) func_ov129_02114db0, 0x1780178, 1, 0xd, data_ov129_0211ba6c};

BOOL UnkStruct_0211baac::TryAllocRibbonForPlayer(Unk02044280 *startPoint, Unk02044280 *endPoint, s32 player) {
    startPoint->mUnk_02 += 36;
    endPoint->mUnk_02 += 36;
    s32 isMirrored = 0;
    if (GetPlayerSide(player) != 0) {
        isMirrored = 1;
        startPoint->mUnk_00 = 256 - startPoint->mUnk_00;
        startPoint->mUnk_02 = -startPoint->mUnk_02;
        endPoint->mUnk_00 = 256 - endPoint->mUnk_00;
        endPoint->mUnk_02 = -endPoint->mUnk_02;
    }
    Unk02044280 mirroredStart;
    Unk02044280 mirroredEnd;
    mirroredStart.mUnk_00 = startPoint->mUnk_00;
    mirroredStart.mUnk_02 = startPoint->mUnk_02;
    mirroredEnd.mUnk_00 = endPoint->mUnk_00;
    mirroredEnd.mUnk_02 = endPoint->mUnk_02;
    return func_ov129_020c5a38(&mirroredStart, &mirroredEnd, isMirrored) != 0;
}

s32 UnkStruct_0211baac::TryContinueVBlankWrite() {
    if (UnkStruct_020b9ce0::TryContinueVBlankWrite() == 0) {
        return 0;
    }
    if (gCurrentCameraIndex == 0) {
        data_0208b594 |= 2;
        data_0208b594 &= ~8;
        func_02023b94(0, 0);
        reg_G2_BG2OFS = 0;
    } else {
        data_0208b594 &= ~2;
        data_0208b594 |= 8;
        func_02023b94(0, 192);
        reg_G2_BG2OFS = 0xc00000;
    }
    return 1;
}

s32 UnkStruct_0211baac::UpdateOnVBlank() {
    return UnkStruct_020b9ce0::UpdateOnVBlank() != 0;
}

s32 UnkStruct_0211baac::TryContinueFrameStart() {
    if (UnkStruct_020b9698::TryContinueFrameStart() == 0) {
        return 0;
    }
    if (data_0208b614->IsFadeClear() != 0) {
        data_ov129_0211ba48 = 0;
    } else if (data_0208b614->IsFading() != 0) {
        data_ov129_0211ba48 = 1;
    }
    if (data_ov129_0211ba48 != 0) {
        return 0;
    }
    s32 v1 = 0;
    s32 v2 = 0;
    s32 v3 = 0;
    for (s32 i = 0; i < 4; i++) {
        if ((data_02088854[i] & 2) != 0 && mSwipeFinished[i] != 0) {
            if (mSwipeStartPos[i].mUnk_00 < 24 && mTouchPos[i].mUnk_00 < 24 ||
                mSwipeStartPos[i].mUnk_00 > 232 && mTouchPos[i].mUnk_00 > 232) {
                func_ov130_021232bc(9);
            } else {
                Unk02044280 startPoint;
                Unk02044280 endPoint;
                startPoint.mUnk_00 = func_ov129_0211baac_inline(&mSwipeStartPos[i].mUnk_00);
                startPoint.mUnk_02 = mSwipeStartPos[i].mUnk_02;
                endPoint.mUnk_00 = mTouchPos[i].mUnk_00;
                endPoint.mUnk_02 = mTouchPos[i].mUnk_02;
                if (TryAllocRibbonForPlayer(&startPoint, &endPoint, i) != 0) {
                    s32 startColumn = func_ov129_0211baac_inline(&mSwipeStartPos[i].mUnk_00);
                    s32 endColumn = mTouchPos[i].mUnk_00;
                    mUnk_29f4 += 128;
                    func_ov130_02123270(318, (startColumn + endColumn) << 11);
                } else {
                    func_ov130_021232bc(9);
                }
            }
            if (IsPlayerOnOtherSide(i) != 0) {
                MIi_CpuClear16(v1, G2_GetBG1CharPtr(), 0x6000);
            } else {
                MIi_CpuClear16(v2, G2_GetBG3CharPtr(), 0x6000);
            }
            mIsSwiping[i] = v3;
            mSwipeFinished[i] = v3;
        }
    }
    return 1;
}

void UnkStruct_0211baac::InitDrawingBgs() {
    mIsMainDrawn = 1;
    mDrawingBgIndex = 1;
    u16 screenEntry = 0x1000;
    u8 *lowerCharPtr;
    u8 *upperCharPtr;
    s32 entryIndex;
    u16 *lowerScreenPtr = (u16 *) G2_GetBG3ScrPtr();
    u16 *upperScreenPtr = (u16 *) G2_GetBG1ScrPtr();
    lowerCharPtr = (u8 *) G2_GetBG3CharPtr();
    upperCharPtr = (u8 *) G2_GetBG1CharPtr();
    for (entryIndex = 0; entryIndex < 768; entryIndex++) {
        MIi_CpuClear16(screenEntry, lowerScreenPtr, 2);
        MIi_CpuClear16(screenEntry, upperScreenPtr, 2);
        screenEntry = screenEntry + 1;
        lowerScreenPtr++;
        upperScreenPtr++;
    }
    MIi_CpuClear16(0, lowerCharPtr, 0x6000);
    MIi_CpuClear16(0, upperCharPtr, 0x6000);
    GX_LoadBGPltt(gMultiDrawingBgColors, 32, 32);
}

void UnkStruct_0211baac::StampLinePoint(s32 centerColumn, s32 centerRow, s32 color, s32 size) {
    u8 *charBase;
    s32 halfSize = size / 2;
    u8 *rowPtr;
    if (centerRow < 0) {
        charBase = (u8 *) G2_GetBG1CharPtr();
        centerRow += 192;
    } else {
        charBase = (u8 *) G2_GetBG3CharPtr();
    }
    s32 pixelColumn;
    s32 pixelRow;
    u32 *rowWordPtr;
    s32 j;
    s32 i;
    i = 0;
    pixelRow = centerRow - halfSize;
    if (i < size) {
        pixelRow = centerRow - halfSize;
        do {
            j = 0;
            if (size > 0) {
                if (j < size) {
                    do {
                        pixelColumn = j;
                        pixelColumn += centerColumn - halfSize;
                        if (pixelColumn >= 0 && pixelColumn < 256 && pixelRow >= 0 && pixelRow < 192) {
                            rowPtr = charBase + (pixelRow / 8 * 32 + pixelColumn / 8) * 32;
                            rowPtr += (pixelRow & 7) * 4;
                            MIi_CpuCopy32(rowWordPtr = (u32 *) rowPtr, &gMultiPixelRowScratch, 4);
                            s32 nibbleShift = (pixelColumn & 7) * 4;
                            gMultiPixelRowScratch =
                                gMultiPixelRowScratch & (-1 ^ 0xf << nibbleShift) | color << nibbleShift;
                            MIi_CpuCopy32(&gMultiPixelRowScratch, rowWordPtr, 4);
                        }
                        j += 1;
                    } while (j < size);
                }
            }
            i++, pixelRow++;
        } while (i < size);
    }
}

s32 GetPlayerSide(s32 player) {
    return player & 1;
}

s32 IsPlayerOnOtherSide(s32 player) {
    if ((data_020887f0 & 1) != 0) {
        return (player & 1) == 0;
    }
    return (player & 1) != 0;
}

void FallOutMarker::StartAtPosWithIndex(UnkStruct_020391e8 *startPos, s16 imageIndex) {
    mPos.mUnk_04 = startPos->mUnk_04;
    mPos.mUnk_08 = startPos->mUnk_08;
    s32 clampedColumn = mPos.mUnk_04;
    if (clampedColumn < 0x20000) {
        clampedColumn = 0x20000;
    } else if (clampedColumn > 0xe0000) {
        clampedColumn = 0xe0000;
    }
    mPos.mUnk_04 = clampedColumn;
    if (mPos.mUnk_08 > 0) {
        mVelocity.mUnk_04 = 0;
        mVelocity.mUnk_08 = -0x400;
    } else {
        mVelocity.mUnk_04 = 0;
        mVelocity.mUnk_08 = 0x400;
    }
    mSwayAngle = 0;
    mSwayAmplitudeFactor = 0x1000;
    mSwayAmplitude = 0x30000;
    mImageIndex = imageIndex;
    mIsActive = 1;
    mTimer = 0x5a;
}

void FallOutMarker::UpdateLiveItem() {
    if (func_0204354c(&mTimer, 0, 1)) {
        if (mImageIndex == 2) {
            return;
        }
        RemoveFromOwnerList();
        mIsActive = 0;
        return;
    }
    mSwayAngle += 0x200;
    mSwayAmplitude = (s32) (((s64) mSwayAmplitude * mSwayAmplitudeFactor + 0x800) >> 12);
    if (mPos.mUnk_08 > 0) {
        mVelocity.mUnk_08 -= 0x40;
    } else {
        mVelocity.mUnk_08 += 0x40;
    }
    ApproachTargetValue(&mSwayAmplitudeFactor, 0x800, 16);
    mPos.mUnk_04 += mVelocity.mUnk_04;
    mPos.mUnk_08 += mVelocity.mUnk_08;
}

void FallOutMarker::DrawLiveItem() {
    s32 swayedColumn =
        mPos.mUnk_04 + (s32) (((s64) mSwayAmplitude * data_02080304[((u16) mSwayAngle >> 4) * 2] + 0x800) >> 12);
    DrawEntriesOnBoth(data_ov127_020b387c[mImageIndex], (swayedColumn >> 12) + 23, mPos.mUnk_08 >> 12, -1, -1);
}

void UnkStruct_020391e8::StartFallOutMarker(s16 markerIndex) {
    UnkStruct_020391e8 posCopy;
    posCopy.mUnk_04 = mUnk_04;
    posCopy.mUnk_08 = mUnk_08;
    ((UnkStruct_020bba38 *) ((UnkStruct_0211baac *) gLiveScene)->mMarkerPool)
        ->StartFirstFreeSlotAtPos(&posCopy, markerIndex);
}

FallOutMarker::~FallOutMarker() {}

UnkStruct_020c3ab0::~UnkStruct_020c3ab0() {}

inline UnkStruct_0211baac::~UnkStruct_0211baac() {}

inline UnkStruct_02110428::UnkStruct_02110428() {}
