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
#include "main/code_02007f70.h"
#include "main/code_0200da60.h"
#include "main/code_0201b518.h"
#include "ov127/code_02099c38_ov127.h"
#include "ov129/code_020b8920_ov129.h"
#include "registers.h"

static inline const s16 *func_ov129_02112668_inline(s32 i) {
    return &data_02080304[i];
}

const s32 gMultiRoamerSpeedKindByPattern[5] = {1, 3, 7, 1, 7};
const s32 gMultiRoamerStartKindByPattern[5] = {0, 0, 0, 0, 0};
const s32 gMultiRoamerCountByPattern[15] = {6, 0xa, 3, 0xc, 4, 0xa, 0x10, 4, 0x14, 5, 0xc, 0x14, 5, 0x18, 6};
s32 data_ov129_0211b97c[3] = {0x19, 0x2c, 0x2f};
Unk02118e0c data_ov129_0211b988 = {func_ov129_02113768, 0x1730173, 1, 0xb, data_ov129_0211b97c};
s32 gMultiStampMask[8] = {0x111100, 0x1111110, 0x11111111, 0x11111111, 0x11111111, 0x11111111, 0x1111110, 0x111100};

UnkStruct_02110428 *func_ov129_02113768() {
    return new UnkStruct_02110428();
}

s32 UnkStruct_02110428::TryInitOnCreate() {
    reg_G2_BG2CNT = reg_G2_BG2CNT & ~3;
    reg_G2_BG2CNT = reg_G2_BG2CNT & ~0x40;
    reg_G2_BG2OFS = 0;
    reg_G2_BG2CNT = (reg_G2_BG2CNT & 0x43) | 0x1210;
    MIi_CpuClear16(0x5300, G2_GetBG2ScrPtr(), 0x800);
    data_0208b594 = data_0208b594 | 8;
    reg_G2_BG3CNT = reg_G2_BG3CNT & ~3;
    reg_G2_BG3CNT = reg_G2_BG3CNT & ~0x40;
    reg_G2_BG3OFS = 0;
    reg_G2_BG3CNT = (reg_G2_BG3CNT & 0x43) | 0x9310;
    void *fileData = LoadFileToHeapAndStoreCache(0xd900);
    func_02067258(fileData, G2_GetBG2CharPtr());
    FreeBlockIfNotNull(fileData);
    fileData = LoadFileToHeapAndStoreCache(0xd901);
    GX_LoadBGPltt(fileData, 0x60, 0x1a0);
    FreeBlockIfNotNull(fileData);
    fileData = LoadFileToHeapAndStoreCache(0xd903);
    GX_LoadBG3Scr(fileData, 0, 0x800);
    FreeBlockIfNotNull(fileData);
    fileData = LoadFileToHeapAndStoreCache(0xd902);
    GX_LoadBG3Scr(fileData, 0x800, 0x800);
    FreeBlockIfNotNull(fileData);
    void *objImageData = LoadFileToHeapAndStoreCache(0xec00);
    void *objPaletteData = LoadFileToHeapAndStoreCache(0xec01);
    func_02067258(objImageData, OBJ_VRAM_PTR);
    GX_LoadOBJPltt(objPaletteData, 0, 0x100);
    reg_G2S_DB_BG0CNT = (reg_G2S_DB_BG0CNT & 0x43) | 0x218;
    reg_G2S_DB_BG0CNT = reg_G2S_DB_BG0CNT & ~0x40;
    reg_G2S_DB_BG0OFS = 0;
    reg_G2S_DB_BG0CNT = reg_G2S_DB_BG0CNT & ~3;
    MIi_CpuClear16(0, G2S_GetBG0ScrPtr(), 0x800);
    ResetDrawingBg(0, 0, 0);
    MIi_CpuClear16(0x1111, G2S_GetBG0CharPtr(), 0x6000);
    data_0208b590 = data_0208b590 | 4;
    reg_G2S_DB_BG2CNT = (reg_G2S_DB_BG2CNT & ~3) | 1;
    reg_G2S_DB_BG2CNT = reg_G2S_DB_BG2CNT & ~0x40;
    reg_G2S_DB_BG2OFS = 0;
    reg_G2S_DB_BG2CNT = (reg_G2S_DB_BG2CNT & 0x43) | 0x408;
    fileData = LoadFileToHeapAndStoreCache(0xd904);
    func_02067258(fileData, G2S_GetBG2CharPtr());
    FreeBlockIfNotNull(fileData);
    fileData = LoadFileToHeapAndStoreCache(0xd905);
    GXS_LoadBGPltt(fileData, 0x60, 0x1a0);
    FreeBlockIfNotNull(fileData);
    fileData = LoadFileToHeapAndStoreCache(0xd906);
    GXS_LoadBG2Scr(fileData, 0, 0x800);
    FreeBlockIfNotNull(fileData);
    func_02067258(objImageData, SUB_OBJ_VRAM_PTR);
    GXS_LoadOBJPltt(objPaletteData, 0, 0x100);
    FreeBlockIfNotNull(objImageData);
    FreeBlockIfNotNull(objPaletteData);
    SetScreenGap(0x20);
    mEntriesAndCounters.ResetAll();
    mEntriesAndCounters.PlaceEntriesAndCountersAtFixedY();
    mPenMarkers.ResetMarkers();
    mPenMarkers.SetFollowPen(-1);
    mRankRows.ResetAll();
    ResetRoundState();
    mUnk_64 = 0;
    if ((u32) mUnk_64 > 0x270e) {
        mUnk_64 = 0x270e;
    }
    mPatternIndex = 0xff;
    ShowIntroImage();
    StartIntroActor();
    SetupRoamersForRound();
    ResetCountdown();
    mState = 1;
    return 1;
}

s32 UnkStruct_02110428::AdvanceOnExecute() {
    (this->*gMultiRoundStateAdvanceFuncs[mState])();
    mEntriesAndCounters.AdvanceBlinkingAndOffsetMove();
    mPenMarkers.AdvanceFollowPensWrapper();
    mRankRows.AdvanceHandlerFunc();
    AdvanceMarkers();
    return 1;
}

s32 UnkStruct_02110428::DrawObject() {
    DrawReflectingImage();
    DrawOrderNumbers();
    DrawCountdown();
    mEntriesAndCounters.DrawEntriesAndCounters();
    mPenMarkers.DrawMarkers();
    DrawExtra();
    DrawMarkers();
    DrawBursts();
    DrawRoamers();
    DrawIntroActor();
    DrawIntroImage();
    return 1;
}

void UnkStruct_02110428::ResetForStartCode(s32 a) {
    ResetRoundState();
    StartIntroActor();
    ShowIntroImage();
    SetupRoamersForRound();
    MIi_CpuClear16(0x1111, G2S_GetBG0CharPtr(), 0x6000);
    mState = 0;
    RemoveButtonsOfKind(0x2f);
}

void UnkStruct_02110428::func_v32() {
    RemoveButtonsOfKind(8);
}

void UnkStruct_02110428::StampLinePoint(s32 stampCenterColumn, s32 stampCenterRow, s32 colorIndex, s32 stampSize) {
    s32 pixelColumn;
    u8 *charBase;
    s32 pixelRow;
    u32 rowBits;
    u32 *rowPtr;
    s32 j;
    s32 bitShift;
    s32 i;
    s32 halfSize;
    halfSize = stampSize / 2;
    i = 0;
    for (; i < stampSize; i++) {
        for (j = 0; j < stampSize; j++) {
            if ((gMultiStampMask[i] & (1 << (j * 4))) != 0) {
                pixelColumn = stampCenterColumn - halfSize + j;
                pixelRow = stampCenterRow - halfSize + i;
                if (pixelColumn >= 0 && pixelColumn < 256 && pixelRow >= -0xc0 - gScreenGap && pixelRow >= 0 &&
                    pixelRow < 0xc0) {
                    charBase = SUB_BG0_CHAR_U8();
                    rowPtr = (u32 *) (charBase + (pixelColumn / 8 + (pixelRow / 8) * 32) * 32);
                    rowPtr += pixelRow & 7;
                    MIi_CpuCopy32(rowPtr, &rowBits, 4);
                    bitShift = (pixelColumn & 7) * 4;
                    rowBits = (rowBits & (0xffffffff ^ (15 << bitShift))) | (colorIndex << bitShift);
                    MIi_CpuCopy32(&rowBits, rowPtr, 4);
                }
            }
        }
    }
}

void UnkStruct_02110428::AdvanceStartThenEnterIntro() {
    mState = 1;
}

void UnkStruct_02110428::AdvanceIntro() {
    AdvanceIntroActor();
    NopIntro();
    AdvanceRoamers();
}

void UnkStruct_02110428::AdvanceDrawingAndCountdown() {
    AdvanceCountdown();
    AdvanceStrokeDrawing();
    AdvanceRoamers();
    EnableDrawingAfterFadeIn();
    AdvanceExtra();
    AdvanceReflectingImage();
    EnterNumberingIfTimeUpOrAllTrapped();
}

void UnkStruct_02110428::AdvanceNumberingThenEnterResult() {
    AdvanceReflectingImage();
    AdvanceStrokeDrawing();
    if (mTimer != 0) {
        mTimer--;
        if ((s16) mTimer > 0) {
            return;
        }
        if (mIsSuccess != 0) {
            AddOrderNumbersForTrapped();
            mStateCounter = 0x60;
            return;
        }
        AddOrderNumbersForTrapped();
        StartFreeRoamersLeaving();
        mStateCounter = 0x60;
        return;
    }
    AdvanceOrderNumbers();
    AdvanceRoamers();
    if (IsAnyOrderNumberBusy() != 0) {
        return;
    }
    if (mStateCounter != 0) {
        AdvanceBlink();
        mStateCounter--;
        if ((s16) mStateCounter > 0) {
            return;
        }
        mStateCounter = 0;
        func_0200e7c4(0);
        return;
    }
    if (func_0200e7ac(0) == 0) {
        return;
    }
    func_0200e7b8(0);
    ClearOrderNumbers();
    mState = 4;
    mTimer = 0x60;
    reg_GXS_DB_DISPCNT = reg_GXS_DB_DISPCNT & ~0xe000;
    data_0208b590 = data_0208b590 & ~1;
    func_ov130_021232a8(0x17a);
    if (mIsSuccess != 0) {
        func_ov130_021232a8(0x175);
    }
}

void UnkStruct_02110428::AdvanceResultThenMessageOrRank() {
    AdvanceReflectingImage();
    AdvanceRoamers();
    AdvanceBursts();
    if (mTimer != 0) {
        mTimer--;
        if ((s16) mTimer > 0) {
            return;
        }
        mTimer = 0;
        if (mSecondsRemaining != 0) {
            mUnk_64++;
            if ((u32) mUnk_64 > 0x270e) {
                mUnk_64 = 0x270e;
            }
            func_ov129_020b91cc(4);
            return;
        }
        mRankRows.StartRanking();
        mEntriesAndCounters.StartOffsetMove(0x28000);
        ClearCountdown();
        mStateCounter = 0;
        return;
    }
    mStateCounter++;
    if (mStateCounter <= 32) {
        return;
    }
    if (mStateCounter >= 128) {
        mStateCounter = 128;
    }
    if (mIsRankMessageShown != 0) {
        return;
    }
    u8 ownIndex = data_020887f0;
    if (mEntriesAndCounters.DoCounterValuesMatch()) {
        func_ov129_020b91cc(12);
    } else {
        func_ov129_020b91cc(ComputeCounterRankIfLive(ownIndex) + 13);
    }
    mIsRankMessageShown++;
}

void UnkStruct_02110428::ResetRoundState() {
    for (s32 i = 0; i < 24; i++) {
        mRoamers[i].mPosX = 0;
        mRoamers[i].mPosY = 0;
        mRoamers[i].mCounter = 0;
        mRoamers[i].mImageShownFrames = 0;
        mRoamers[i].mReverseTimer = 0;
        mRoamers[i].mIsActive = 0;
        mRoamers[i].mState = 0;
        mRoamers[i].mUnk_19 = 0;
        mRoamers[i].mIsVisible = 0;
        mRoamers[i].mUnk_1b = 0;
        mRoamers[i].mIsTrapped = 0;
        mRoamers[i].mImageIndex = 0;
        mRoamers[i].mIsMovingRight = 0;
        mRoamers[i].mFadeLevel = 0;
    }
    for (s32 i = 0; i < 24; i++) {
        mMarkers[i].mPosX = 0;
        mMarkers[i].mPosY = 0;
        mMarkers[i].mTimer = 0;
        mMarkers[i].mIsActive = 0;
        mMarkers[i].mIsVisible = 0;
    }
    for (s32 i = 0; i < 16; i++) {
        mBursts[i].mIsActive = 0;
        mBursts[i].mIsVisible = 0;
    }
    mTouchPosX = 0;
    mTouchPosY = 0;
    mPrevTouchPosX = 0;
    mPrevTouchPosY = 0;
    mTimer = 0;
    mStateCounter = 0;
    mIsTouching = 0;
    mIsSuccess = 0;
    mIsDrawingEnabled = 0;
    mTrappedCount = 0;
    ClearIntroActor();
    HideIntroImage();
    mBlinkFrames = 0;
    mBlinkStep = 0;
    mPlayingStrokeSoundId = 0;
    mFirstTrappedIndex = 0xff;
    mIsDrawingStopped = 0;
    mIsRankMessageShown = 0;
    SetByte(mUnk_290.mUnk_04, 0);
    SetFourBytes((u32) mTrappedMasks.mUnk_04, 0);
    ClearCountdown();
    mPenMarkers.ClearPositionsAndFlagsWrapper();
    ClearReflectingImage();
    ClearExtra();
}

void UnkStruct_02110428::RefreshTouch() {
    u8 ownIndex = data_020887f0;
    if (data_0208b4c8[ownIndex].mDown != 0) {
        if (mIsTouching == 0) {
            mTouchPosX = data_0208b4c8[data_0208b4c4].mX;
            mTouchPosY = data_0208b4c8[data_0208b4c4].mY;
            mPrevTouchPosX = mTouchPosX;
            mPrevTouchPosY = mTouchPosY;
            mIsTouching++;
        }
    }
    if (data_0208b4c8[ownIndex].mDown == 0) {
        mIsTouching = 0;
    }
    if (mIsTouching == 0) {
        return;
    }
    mTouchPosX = data_0208b4c8[data_0208b4c4].mX;
    mTouchPosY = data_0208b4c8[data_0208b4c4].mY;
}

inline UnkStruct_02110428::UnkStruct_02110428() {}

void UnkStruct_02110428::AdvanceStrokeDrawing() {
    if (mIsDrawingEnabled == 0) {
        return;
    }
    if (mIsDrawingStopped != 0) {
        return;
    }
    s32 isShortSegment = 0;
    RefreshTouch();
    if (mIsTouching != 0) {
        if ((mTouchPosX - mPrevTouchPosX) * (mTouchPosX - mPrevTouchPosX) +
                (mTouchPosY - mPrevTouchPosY) * (mTouchPosY - mPrevTouchPosY) <=
            9) {
            isShortSegment = 1;
        }
        if (isShortSegment == 0) {
            DrawLine(mPrevTouchPosX, mPrevTouchPosY, mTouchPosX, mTouchPosY, 0, 8);
            mPlayingStrokeSoundId =
                func_ov130_02123120(mPlayingStrokeSoundId, 1, 0x17b, 4, 0, 0, func_ov130_02123200(mTouchPosX << 12), 0);
        }
    }
    if (isShortSegment == 0) {
        mPrevTouchPosX = mTouchPosX;
        mPrevTouchPosY = mTouchPosY;
    }
}

void UnkStruct_02110428::SetupRoamersForRound() {
    s32 patternIndex = mUnk_64;
    if (patternIndex >= 5) {
        patternIndex = (AdvanceRandomAndSetCaller() >> 16 & 0x7fff) * 5 >> 15;
        if (patternIndex == mPatternIndex) {
            patternIndex += ((AdvanceRandomAndSetCaller() >> 16 & 0x7fff) * 4 >> 15) + 1;
            if (patternIndex >= 5) {
                patternIndex -= 5;
            }
        }
    }
    mPatternIndex = patternIndex;
    s32 playerCountOffset = 0;
    if (data_02088804 == 3) {
        playerCountOffset = 5;
    } else if (data_02088804 == 4) {
        playerCountOffset = 10;
    }
    s32 roamerCount = gMultiRoamerCountByPattern[patternIndex + playerCountOffset];
    mRoamerCount = roamerCount;
    u32 startAngle = (u32) ((AdvanceRandomAndSetCaller() >> 16 & 0x7fff) * 16 >> 15 << 28) >> 16;
    s32 fanCenterColumn = ((AdvanceRandomAndSetCaller() >> 16 & 0x7fff) * 8 >> 15 << 3) + 0x60 << 12;
    u32 fanCenterRow = ((AdvanceRandomAndSetCaller() >> 16 & 0x7fff) * 8 >> 15 << 3) + 0x60 << 12;
    s32 roamerIndex = 0;
    if (roamerCount <= 0) {
        return;
    }
    s32 startKind = gMultiRoamerStartKindByPattern[patternIndex];
    s32 speedKind = gMultiRoamerSpeedKindByPattern[patternIndex];
    do {
        if (startKind == 0) {
            mRoamers[roamerIndex].mPosX = ((AdvanceRandomAndSetCaller() >> 16 & 0x7fff) * 15 >> 15 << 4) + 16 << 12;
            mRoamers[roamerIndex].mPosY = ((AdvanceRandomAndSetCaller() >> 16 & 0x7fff) * 11 >> 15 << 4) + 16 << 12;
            mRoamers[roamerIndex].mAngle = (AdvanceRandomAndSetCaller() >> 16 & 0x7fff) * 32 >> 15 << 11;
        } else {
            mRoamers[roamerIndex].mPosX = fanCenterColumn;
            mRoamers[roamerIndex].mPosY = fanCenterRow;
            mRoamers[roamerIndex].mAngle = 0x10000 / roamerCount * roamerIndex + startAngle;
        }
        mRoamers[roamerIndex].mSpeedKind = (s32) speedKind;
        mRoamers[roamerIndex].mCounter = 0;
        mRoamers[roamerIndex].mImageShownFrames = 0;
        mRoamers[roamerIndex].mReverseTimer = 0;
        mRoamers[roamerIndex].mSoundTimer = 0;
        mRoamers[roamerIndex].mIsActive = 1;
        mRoamers[roamerIndex].mState = 0;
        mRoamers[roamerIndex].mUnk_19 = 0;
        mRoamers[roamerIndex].mUnk_1b = 0;
        mRoamers[roamerIndex].mIsTrapped = 0;
        mRoamers[roamerIndex].mImageIndex = 0;
        if (data_02080304[(mRoamers[roamerIndex].mAngle >> 4) * 2 + 1] >= 0) {
            mRoamers[roamerIndex].mIsMovingRight = 1;
        } else {
            mRoamers[roamerIndex].mIsMovingRight = 0;
        }
        roamerIndex++;
    } while (roamerIndex < roamerCount);
}

void UnkStruct_02110428::AdvanceRoamers() {
    for (s32 i = 0; i < 24; i++) {
        if (mRoamers[i].mIsActive != 0) {
            (this->*gMultiRoamerStateAdvanceFuncs[mRoamers[i].mState])(i);
            AdvanceRoamerImage(i);
        }
    }
}

void UnkStruct_02110428::AdvanceRoamerImage(s32 roamerIndex) {
    if (mRoamers[roamerIndex].mState >= 6) {
        return;
    }
    mRoamers[roamerIndex].mImageShownFrames++;
    if (mRoamers[roamerIndex].mImageShownFrames < 15) {
        return;
    }
    mRoamers[roamerIndex].mImageShownFrames = 0;
    mRoamers[roamerIndex].mImageIndex++;
    if (mRoamers[roamerIndex].mImageIndex >= 3) {
        mRoamers[roamerIndex].mImageIndex = 0;
    }
}

void UnkStruct_02110428::AdvanceSetupThenEnterMove(s32 roamerIndex) {
    mRoamers[roamerIndex].mIsVisible = 1;
    mRoamers[roamerIndex].mCounter = 0x60;
    mRoamers[roamerIndex].mUnk_19 = 0;
    mRoamers[roamerIndex].mState = 1;
    mRoamers[roamerIndex].mSpeed = 0xc00;
    if (mRoamers[roamerIndex].mSpeedKind == 0) {
        return;
    }
    if (mRoamers[roamerIndex].mSpeedKind == 8) {
        mRoamers[roamerIndex].mSpeed -= 0x200;
    } else {
        mRoamers[roamerIndex].mSpeed += (mRoamers[roamerIndex].mSpeedKind - 1) << 9;
    }
}

void UnkStruct_02110428::AdvanceMoveUntilIntroEnds(s32 roamerIndex) {
    mRoamers[roamerIndex].mCounter = 0;
    MoveAlongAngle(roamerIndex);
    ReflectAtWalls(roamerIndex);
    if (data_02080304[(mRoamers[roamerIndex].mAngle >> 4) * 2 + 1] >= 0) {
        mRoamers[roamerIndex].mIsMovingRight = 1;
    } else {
        mRoamers[roamerIndex].mIsMovingRight = 0;
    }
}

void UnkStruct_02110428::EnterFadeForMovingRoamers() {
    for (s32 i = 0; i < 24; i++) {
        if (mRoamers[i].mIsActive != 0 && mRoamers[i].mState == 1) {
            mRoamers[i].mState = 2;
        }
    }
}

void UnkStruct_02110428::MoveAlongAngle(s32 roamerIndex) {
    s16 cosine = *func_ov129_02112668_inline((mRoamers[roamerIndex].mAngle >> 4) * 2 + 1);
    mRoamers[roamerIndex].mPosX += (s32) ((s64) cosine * mRoamers[roamerIndex].mSpeed + 0x800 >> 12);
    s16 sine = data_02080304[(mRoamers[roamerIndex].mAngle >> 4) * 2];
    mRoamers[roamerIndex].mPosY += (s32) ((s64) sine * mRoamers[roamerIndex].mSpeed + 0x800 >> 12);
}

const u8 gMultiIntroActorStandImages[8] = {0, 1, 2, 3, 4, 3, 2, 1};
const s32 gMultiTrapPointOffsets[10] = {0, 0, -6, -6, -6, 6, 6, -6, 6, 6};

void UnkStruct_02110428::ReflectAtWalls(s32 roamerIndex) {
    s32 pixelColumn = mRoamers[roamerIndex].mPosX >> 12;
    s32 pixelRow = mRoamers[roamerIndex].mPosY >> 12;
    if (pixelColumn + 8 > 254) {
        mRoamers[roamerIndex].mAngle = 0x8000 - mRoamers[roamerIndex].mAngle;
        mRoamers[roamerIndex].mPosX = 0xf6000;
    } else if (pixelColumn - 8 < 2) {
        mRoamers[roamerIndex].mAngle = 0x8000 - mRoamers[roamerIndex].mAngle;
        mRoamers[roamerIndex].mPosX = 0xa000;
    }
    if (pixelRow + 8 > 190) {
        mRoamers[roamerIndex].mAngle = -mRoamers[roamerIndex].mAngle;
        mRoamers[roamerIndex].mPosY = 0xb6000;
    } else if (pixelRow - 8 < 2) {
        mRoamers[roamerIndex].mAngle = -mRoamers[roamerIndex].mAngle;
        mRoamers[roamerIndex].mPosY = 0xa000;
    }
}

void UnkStruct_02110428::AdvanceFadeThenEnterMoveAndTrap(s32 roamerIndex) {
    MoveAlongAngle(roamerIndex);
    ReflectAtWalls(roamerIndex);
    if (data_02080304[((mRoamers[roamerIndex].mAngle >> 4) << 1) + 1] >= 0) {
        mRoamers[roamerIndex].mIsMovingRight = 1;
    } else {
        mRoamers[roamerIndex].mIsMovingRight = 0;
    }
    mRoamers[roamerIndex].mCounter++;
    if (mRoamers[roamerIndex].mCounter < 4) {
        return;
    }
    mRoamers[roamerIndex].mFadeLevel++;
    mRoamers[roamerIndex].mCounter = 0;
    if (roamerIndex == 0) {
        G2x_SetBlendAlpha_(&reg_G2S_DB_BLDCNT, 0, 1, 16 - mRoamers[roamerIndex].mFadeLevel, 16);
    }
    if (mRoamers[roamerIndex].mFadeLevel < 16) {
        return;
    }
    mRoamers[roamerIndex].mFadeLevel = 0;
    mRoamers[roamerIndex].mState = 3;
    mRoamers[roamerIndex].mUnk_1b = 1;
}

void UnkStruct_02110428::AdvanceMoveStopAndTrap(s32 roamerIndex) {
    MoveAndReflectIfSpeedKindNonZero(roamerIndex);
    ClearSpeedIfStrokeNear(roamerIndex);
    TrapIfSharedOrStrokeAtPoints(roamerIndex);
    if (data_02080304[((mRoamers[roamerIndex].mAngle >> 4) << 1) + 1] >= 0) {
        mRoamers[roamerIndex].mIsMovingRight = 1;
    } else {
        mRoamers[roamerIndex].mIsMovingRight = 0;
    }
}

void UnkStruct_02110428::AdvanceMoveAndTrapUntilTimer(s32 roamerIndex) {
    if (mRoamers[roamerIndex].mCounter != 0) {
        mRoamers[roamerIndex].mCounter--;
        if ((s16) mRoamers[roamerIndex].mCounter <= 0) {
            mRoamers[roamerIndex].mCounter = 0;
            mRoamers[roamerIndex].mState = 3;
            return;
        }
    }
    MoveAlongAngle(roamerIndex);
    ReflectAtWalls(roamerIndex);
    if (data_02080304[((mRoamers[roamerIndex].mAngle >> 4) << 1) + 1] >= 0) {
        mRoamers[roamerIndex].mIsMovingRight = 1;
    } else {
        mRoamers[roamerIndex].mIsMovingRight = 0;
    }
    TrapIfSharedOrStrokeAtPoints(roamerIndex);
}

void UnkStruct_02110428::AdvanceTimerThenAddBurstAndRemove(s32 roamerIndex) {
    if (mState != 4) {
        return;
    }
    if (mRoamers[roamerIndex].mCounter != 0) {
        mRoamers[roamerIndex].mCounter--;
        return;
    }
    AddBurst(roamerIndex);
    mRoamers[roamerIndex].mIsVisible = 0;
    mRoamers[roamerIndex].mIsActive = 0;
    if (mFirstTrappedIndex == roamerIndex) {
        func_ov130_021232a8(0x153);
    }
}

void UnkStruct_02110428::AdvanceFadeThenEnterReverseTimer(s32 roamerIndex) {
    if (mRoamers[roamerIndex].mSoundTimer != 0) {
        mRoamers[roamerIndex].mSoundTimer--;
        if (mRoamers[roamerIndex].mSoundTimer == 0 && mRoamers[roamerIndex].mIsSoundRoamer != 0) {
            func_ov130_021232a8(0x174);
        }
    }
    mRoamers[roamerIndex].mImageShownFrames++;
    if (mRoamers[roamerIndex].mImageShownFrames >= 15) {
        mRoamers[roamerIndex].mImageShownFrames = 0;
        mRoamers[roamerIndex].mImageIndex++;
        if (mRoamers[roamerIndex].mImageIndex >= 6) {
            mRoamers[roamerIndex].mImageIndex = 3;
        }
    }
    MoveAlongAngle(roamerIndex);
    ReflectAtWalls(roamerIndex);
    if (data_02080304[((mRoamers[roamerIndex].mAngle >> 4) << 1) + 1] >= 0) {
        mRoamers[roamerIndex].mIsMovingRight = 1;
    } else {
        mRoamers[roamerIndex].mIsMovingRight = 0;
    }
    if (mRoamers[roamerIndex].mFadeLevel >= 16) {
        return;
    }
    mRoamers[roamerIndex].mCounter++;
    if (mRoamers[roamerIndex].mCounter < 4) {
        return;
    }
    mRoamers[roamerIndex].mFadeLevel++;
    mRoamers[roamerIndex].mUnk_1b = 0;
    mRoamers[roamerIndex].mCounter = 0;
    if (roamerIndex == mBlendRoamerIndex) {
        G2x_SetBlendAlpha_(&reg_G2S_DB_BLDCNT, 0, 1, mRoamers[roamerIndex].mFadeLevel, 16);
    }
    if (mRoamers[roamerIndex].mFadeLevel < 16) {
        return;
    }
    mRoamers[roamerIndex].mReverseTimer = 0x80;
    mRoamers[roamerIndex].mCounter = 0;
    mRoamers[roamerIndex].mFadeLevel = 0;
    mRoamers[roamerIndex].mState = 7;
}

void UnkStruct_02110428::AdvanceTimerThenReverseAndFade(s32 roamerIndex) {
    if (mRoamers[roamerIndex].mSoundTimer != 0) {
        mRoamers[roamerIndex].mSoundTimer--;
        if (mRoamers[roamerIndex].mSoundTimer == 0) {
            func_ov130_021232a8(0x174);
        }
    }
    if (mRoamers[roamerIndex].mImageIndex != 6) {
        mRoamers[roamerIndex].mImageShownFrames++;
        if (mRoamers[roamerIndex].mImageShownFrames >= 15) {
            mRoamers[roamerIndex].mImageShownFrames = 0;
            mRoamers[roamerIndex].mImageIndex++;
            if (mRoamers[roamerIndex].mImageIndex >= 6) {
                mRoamers[roamerIndex].mImageIndex = 3;
            }
        }
    }
    MoveAlongAngle(roamerIndex);
    ReflectAtWalls(roamerIndex);
    if (data_02080304[((mRoamers[roamerIndex].mAngle >> 4) << 1) + 1] >= 0) {
        mRoamers[roamerIndex].mIsMovingRight = 1;
    } else {
        mRoamers[roamerIndex].mIsMovingRight = 0;
    }
    if (mRoamers[roamerIndex].mReverseTimer != 0) {
        mRoamers[roamerIndex].mReverseTimer--;
        if (mRoamers[roamerIndex].mReverseTimer != 0) {
            return;
        }
        mRoamers[roamerIndex].mAngle = mRoamers[roamerIndex].mAngle + 0x8000;
        mRoamers[roamerIndex].mImageIndex = 6;
        if (mRoamers[roamerIndex].mIsSoundRoamer != 0) {
            func_ov130_021232a8(0x177);
        }
        return;
    }
    mRoamers[roamerIndex].mCounter++;
    if (mRoamers[roamerIndex].mCounter < 4) {
        return;
    }
    mRoamers[roamerIndex].mFadeLevel++;
    mRoamers[roamerIndex].mCounter = 0;
    if (roamerIndex == mBlendRoamerIndex) {
        G2x_SetBlendAlpha_(&reg_G2S_DB_BLDCNT, 0, 4, 16 - mRoamers[roamerIndex].mFadeLevel, 16);
    }
    if (mRoamers[roamerIndex].mFadeLevel >= 16) {
        mRoamers[roamerIndex].mIsActive = 0;
        mRoamers[roamerIndex].mIsVisible = 0;
    }
}

void UnkStruct_02110428::MoveAndReflectIfSpeedKindNonZero(s32 roamerIndex) {
    if (mRoamers[roamerIndex].mSpeedKind == 0) {
        return;
    }
    MoveAlongAngle(roamerIndex);
    ReflectAtWalls(roamerIndex);
}

void UnkStruct_02110428::ClearSpeedIfStrokeNear(s32 roamerIndex) {
    s32 pixelColumn;
    s32 pixelRow;
    s32 strokeCount = 0;
    s32 boxRow = 0;
    s32 boxColumn;
    for (; boxRow < 8; boxRow++) {
        for (boxColumn = 0; boxColumn < 8; boxColumn++) {
            pixelColumn = boxColumn + ((mRoamers[roamerIndex].mPosX >> 12) - 4);
            pixelRow = boxRow + ((mRoamers[roamerIndex].mPosY >> 12) - 4);
            s32 *tilePtr = (s32 *) (SUB_BG0_CHAR_U8() + ((pixelColumn >> 3) + (pixelRow >> 3 << 5) << 5));
            if ((tilePtr[pixelRow & 7] >> ((pixelColumn & 7) << 2) & 15) == 0) {
                strokeCount++;
            }
        }
    }

    if (strokeCount == 0) {
        return;
    }
    if (mRoamers[roamerIndex].mSpeedKind != 0) {
        mRoamers[roamerIndex].mSpeed = 0;
    }
}

void UnkStruct_02110428::TrapIfSharedOrStrokeAtPoints(s32 roamerIndex) {
    s32 playerRank;
    if (mRoamers[roamerIndex].mIsTrapped != 0) {
        return;
    }
    s32 roamerBit = 1 << roamerIndex;
    for (playerRank = 0; playerRank < 4; playerRank++) {
        s32 playerIndex = GetPlayerInOrder(playerRank);
        u32 trappedMask = GetParticipantFourBytes(playerIndex, (u32) mTrappedMasks.mUnk_04);
        if ((trappedMask & roamerBit) != 0) {
            mRoamers[roamerIndex].mIsTrapped = 1;
            mRoamers[roamerIndex].mUnk_1b = 0;
            mRoamers[roamerIndex].mState = 5;
            mRoamers[roamerIndex].mTrapOrder = mTrappedCount;
            mRoamers[roamerIndex].mCounter = 0x40;
            mRoamers[roamerIndex].mTrapperIndex = playerIndex;
            mTrappedCount++;
            if (data_020887f0 == playerIndex) {
                AddMarker(roamerIndex);
            }
            func_ov130_02123270(0x173, mRoamers[roamerIndex].mPosX);
            if (mFirstTrappedIndex == 0xff) {
                mFirstTrappedIndex = roamerIndex;
            }
            return;
        }
    }
    s32 pixelColumn;
    s32 pixelRow;
    s32 strokePointCount = 0;
    s32 centerStrokeCount = 0;
    for (s32 pointIndex = 0; pointIndex < 5; pointIndex++) {
        pixelColumn = (mRoamers[roamerIndex].mPosX >> 12) - gMultiTrapPointOffsets[pointIndex * 2];
        pixelRow = (mRoamers[roamerIndex].mPosY >> 12) - gMultiTrapPointOffsets[pointIndex * 2 + 1];
        s32 *tilePtr = (s32 *) (SUB_BG0_CHAR_U8() + (((pixelColumn >> 3) + ((pixelRow >> 3) << 5)) << 5));
        if (((tilePtr[pixelRow & 7] >> ((pixelColumn & 7) << 2)) & 15) == 0) {
            strokePointCount++;
            if (pointIndex == 0) {
                centerStrokeCount++;
            }
        }
    }
    if (strokePointCount < 2) {
        return;
    }
    if (centerStrokeCount == 0) {
        return;
    }
    u32 ownMask = GetParticipantFourBytes(data_020887f0, (u32) mTrappedMasks.mUnk_04);
    ownMask = roamerBit | ownMask;
    SetFourBytes((u32) mTrappedMasks.mUnk_04, ownMask);
}

void UnkStruct_02110428::StartFreeRoamersLeaving() {
    s32 leavingCount = 0;
    for (s32 roamerIndex = 0; roamerIndex < 24; roamerIndex++) {
        if (mRoamers[roamerIndex].mIsActive != 0 &&
            (mRoamers[roamerIndex].mState == 3 || mRoamers[roamerIndex].mState == 4)) {
            mRoamers[roamerIndex].mState = 6;
            mRoamers[roamerIndex].mCounter = 0;
            mRoamers[roamerIndex].mFadeLevel = 0;
            mRoamers[roamerIndex].mUnk_19 = 1;
            mRoamers[roamerIndex].mImageIndex = 3;
            mRoamers[roamerIndex].mIsSoundRoamer = 0;
            mBlendRoamerIndex = roamerIndex;
            mRoamers[roamerIndex].mSoundTimer = 1;
            leavingCount++;
        }
    }
    if (leavingCount != 0) {
        mRoamers[mBlendRoamerIndex].mIsSoundRoamer = 1;
        return;
    }
    mRoamers[mBlendRoamerIndex].mIsSoundRoamer = 0;
}

void UnkStruct_02110428::DrawRoamers() {
    for (s32 roamerIndex = 0; roamerIndex < 24; roamerIndex++) {
        if (mRoamers[roamerIndex].mIsVisible != 0) {
            u32 drawArgument;
            s32 pixelRow;
            void *imagePtr;
            s32 blendFlag;
            u32 ownIndex;
            s32 trapperIndex;
            s32 imageTableIndex;
            u32 tableOffset;
            s32 pixelColumn;
            imageTableIndex = mRoamers[roamerIndex].mIsMovingRight * 7 + mRoamers[roamerIndex].mImageIndex;
            imagePtr = data_ov127_020b491c[imageTableIndex];
            tableOffset = imageTableIndex * 4;
            pixelColumn = mRoamers[roamerIndex].mPosX >> 12;
            pixelRow = mRoamers[roamerIndex].mPosY >> 12;
            blendFlag = -1;
            if (mRoamers[roamerIndex].mFadeLevel != 0) {
                blendFlag = 1;
            }
            trapperIndex = mRoamers[roamerIndex].mTrapperIndex;
            ownIndex = data_020887f0;
            drawArgument = mRoamers[roamerIndex].mUnk_1b;
            if (trapperIndex != ownIndex && mState == 2) {
                if (mRoamers[roamerIndex].mState == 5) {
                    imagePtr = *(void **) ((u32) data_ov129_02120b94 + tableOffset);
                }
            }
            AddOamEntriesWithScaleAndAngle(1, imagePtr, pixelColumn, pixelRow, -1, drawArgument, 0x1000, 0x1000, 0,
                                           blendFlag);
        }
    }
}

void UnkStruct_02110428::EnterNumberingIfTimeUpOrAllTrapped() {
    if (mSecondsRemaining == 0 && mIsDrawingEnabled != 0) {
        mIsSuccess = 0;
        mState = 3;
        mTimer = 0x60;
        mIsDrawingStopped = 1;
        StopReflectingImageAndExtra();
        data_0208b594 &= ~4;
        func_02023b80(0, 0x100);
        func_ov130_02122d50();
        return;
    }
    s32 hasFreeRoamer = 0;
    s32 roamerIndex = 0;
    u8 isActive;
    s32 trappedCounts[4];
    trappedCounts[3] = 0;
    trappedCounts[2] = 0;
    trappedCounts[1] = 0;
    trappedCounts[0] = 0;
    for (; roamerIndex < 24; roamerIndex++) {
        isActive = mRoamers[roamerIndex].mIsActive;
        isActive = (u8) isActive;
        if (isActive != 0) {
            trappedCounts[mRoamers[roamerIndex].mTrapperIndex]++;
        }
        if (isActive != 0 && mRoamers[roamerIndex].mIsTrapped == 0) {
            hasFreeRoamer++;
            break;
        }
    }

    if (hasFreeRoamer != 0) {
        return;
    }
    s32 highestCount = trappedCounts[0];
    for (s32 playerIndex = 1; playerIndex < 4; playerIndex++) {
        if (trappedCounts[playerIndex] > highestCount) {
            highestCount = trappedCounts[playerIndex];
        }
    }

    if (trappedCounts[data_020887f0] >= highestCount) {
        mIsSuccess = 1;
    } else {
        mIsSuccess = 0;
        mIsDrawingStopped = 1;
    }
    mState = 3;
    mTimer = 0x60;
    StopReflectingImageAndExtra();
    data_0208b594 &= ~4;
    func_02023b80(0, 0x100);
}

void UnkStruct_02110428::EnableDrawingAfterFadeIn() {
    if (mIsDrawingEnabled != 0) {
        return;
    }
    s32 hasEarlyStateRoamer = 0;
    for (s32 roamerIndex = 0; roamerIndex < 24; roamerIndex++) {
        if (mRoamers[roamerIndex].mIsActive != 0 && mRoamers[roamerIndex].mState <= 2) {
            hasEarlyStateRoamer++;
            break;
        }
    }
    if (hasEarlyStateRoamer != 0) {
        return;
    }
    RemoveButtonsOfKind(13);
    StartCountdown();
    mIsDrawingEnabled++;
}

void UnkStruct_02110428::AddMarker(s32 roamerIndex) {
    for (s32 markerIndex = 0; markerIndex < 24; markerIndex++) {
        if (mMarkers[markerIndex].mIsActive == 0) {
            mMarkers[markerIndex].mIsActive = 1;
            mMarkers[markerIndex].mIsVisible = 1;
            mMarkers[markerIndex].mPosX = mRoamers[roamerIndex].mPosX;
            mMarkers[markerIndex].mPosY = mRoamers[roamerIndex].mPosY - 0x18000;
            mMarkers[markerIndex].mTimer = 0x60;
            return;
        }
    }
}

void UnkStruct_02110428::AdvanceMarkers() {
    for (s32 markerIndex = 0; markerIndex < 24; markerIndex++) {
        if (mMarkers[markerIndex].mIsActive != 0) {
            if (mMarkers[markerIndex].mTimer != 0) {
                mMarkers[markerIndex].mTimer--;
                if ((s32) mMarkers[markerIndex].mTimer < 0) {
                    mMarkers[markerIndex].mTimer = 0;
                }
            } else {
                mMarkers[markerIndex].mIsActive = 0;
                mMarkers[markerIndex].mIsVisible = 0;
            }
        }
    }
}

void UnkStruct_02110428::DrawMarkers() {
    s32 pixelColumn;
    for (s32 markerIndex = 0; markerIndex < 24; markerIndex++) {
        if (mMarkers[markerIndex].mIsVisible != 0) {
            s32 pixelRow = mMarkers[markerIndex].mPosY;
            s32 horizontalPos = mMarkers[markerIndex].mPosX;
            pixelRow >>= 12;
            if (pixelRow <= 8) {
                pixelRow = 8;
            }
            pixelColumn = horizontalPos >> 12;
            if (pixelRow >= 184) {
                pixelRow = 184;
            }
            DrawEntriesOnLower(data_ov127_020b2e34, pixelColumn, pixelRow, -1, -1);
        }
    }
}

void UnkStruct_02110428::AddBurst(s32 roamerIndex) {
    for (s32 burstIndex = 0; burstIndex < 16; burstIndex++) {
        if (mBursts[burstIndex].mIsActive == 0) {
            mBursts[burstIndex].mPosX = mRoamers[roamerIndex].mPosX;
            mBursts[burstIndex].mPosY = mRoamers[roamerIndex].mPosY;
            mBursts[burstIndex].mImageShownFrames = 0;
            mBursts[burstIndex].mImageIndex = 0;
            mBursts[burstIndex].mIsActive = 1;
            mBursts[burstIndex].mIsVisible = 1;
            return;
        }
    }
}

void UnkStruct_02110428::AdvanceBursts() {
    for (s32 burstIndex = 0; burstIndex < 16; burstIndex++) {
        if (mBursts[burstIndex].mIsActive != 0) {
            mBursts[burstIndex].mImageShownFrames++;
            if (mBursts[burstIndex].mImageShownFrames >= 4) {
                mBursts[burstIndex].mImageShownFrames = 0;
                mBursts[burstIndex].mImageIndex++;
                if (mBursts[burstIndex].mImageIndex >= 5) {
                    mBursts[burstIndex].mImageIndex = 0;
                    mBursts[burstIndex].mIsVisible = 0;
                    mBursts[burstIndex].mIsActive = 0;
                }
            }
        }
    }
}

void UnkStruct_02110428::DrawBursts() {
    for (s32 burstIndex = 0; burstIndex < 16; burstIndex++) {
        if (mBursts[burstIndex].mIsVisible != 0) {
            DrawEntriesOnLower(data_ov127_020b35a8[mBursts[burstIndex].mImageIndex], mBursts[burstIndex].mPosX >> 12,
                               mBursts[burstIndex].mPosY >> 12, -1, -1);
        }
    }
}

void UnkStruct_02110428::AddOrderNumbersForTrapped() {
    for (s32 roamerIndex = 0; roamerIndex < 24; roamerIndex++) {
        if (mRoamers[roamerIndex].mIsActive != 0 && mRoamers[roamerIndex].mState == 5) {
            AddOrderNumber(roamerIndex);
        }
    }
}

void UnkStruct_02110428::AddOrderNumber(s32 roamerIndex) {
    for (s32 orderNumberIndex = 0; orderNumberIndex < 24; orderNumberIndex++) {
        if (mOrderNumbers[orderNumberIndex].mIsActive == 0) {
            mOrderNumbers[orderNumberIndex].mIsActive = 1;
            mOrderNumbers[orderNumberIndex].mIsVisible = 0;
            mOrderNumbers[orderNumberIndex].mPosX = mRoamers[roamerIndex].mPosX;
            mOrderNumbers[orderNumberIndex].mPosY = mRoamers[roamerIndex].mPosY - 0x10000;
            mOrderNumbers[orderNumberIndex].mTimer = mRoamers[roamerIndex].mTrapOrder * 30 + 16;
            mOrderNumbers[orderNumberIndex].mStep = 0;
            mOrderNumbers[orderNumberIndex].mOrder = mRoamers[roamerIndex].mTrapOrder;
            mOrderNumbers[orderNumberIndex].mPlayerIndex = mRoamers[roamerIndex].mTrapperIndex;
            return;
        }
    }
}

void UnkStruct_02110428::AdvanceOrderNumbers() {
    for (s32 orderNumberIndex = 0; orderNumberIndex < 24; orderNumberIndex++) {
        if (mOrderNumbers[orderNumberIndex].mIsActive != 0) {
            if (mOrderNumbers[orderNumberIndex].mStep == 0) {
                if (mOrderNumbers[orderNumberIndex].mTimer != 0) {
                    mOrderNumbers[orderNumberIndex].mTimer--;
                    if ((s16) mOrderNumbers[orderNumberIndex].mTimer < 0) {
                        mOrderNumbers[orderNumberIndex].mTimer = 0;
                    }
                } else {
                    func_ov130_021232a8(0x14b);
                    mOrderNumbers[orderNumberIndex].mVelocityY = -0x400;
                    mOrderNumbers[orderNumberIndex].mTimer = 16;
                    mOrderNumbers[orderNumberIndex].mStep++;
                    mOrderNumbers[orderNumberIndex].mIsVisible = 1;
                }
            } else if (mOrderNumbers[orderNumberIndex].mStep == 1) {
                mOrderNumbers[orderNumberIndex].mPosY += mOrderNumbers[orderNumberIndex].mVelocityY;
                mOrderNumbers[orderNumberIndex].mVelocityY -= 128;
                if (mOrderNumbers[orderNumberIndex].mTimer != 0) {
                    mOrderNumbers[orderNumberIndex].mTimer--;
                    if ((s16) mOrderNumbers[orderNumberIndex].mTimer < 0) {
                        mOrderNumbers[orderNumberIndex].mTimer = 0;
                    }
                } else {
                    mOrderNumbers[orderNumberIndex].mTimer = 24;
                    mOrderNumbers[orderNumberIndex].mStep++;
                    AddToCounterIfLive(mOrderNumbers[orderNumberIndex].mPlayerIndex, 1);
                }
            }
        }
    }
}

BOOL UnkStruct_02110428::IsAnyOrderNumberBusy() {
    s32 busyCount = 0;
    for (s32 orderNumberIndex = 0; orderNumberIndex < 24; orderNumberIndex++) {
        if (mOrderNumbers[orderNumberIndex].mIsActive != 0 && mOrderNumbers[orderNumberIndex].mStep != 2) {
            busyCount++;
        }
    }
    return busyCount != 0;
}

void UnkStruct_02110428::ClearOrderNumbers() {
    for (s32 orderNumberIndex = 0; orderNumberIndex < 24; orderNumberIndex++) {
        mOrderNumbers[orderNumberIndex].mIsActive = 0;
        mOrderNumbers[orderNumberIndex].mIsVisible = 0;
    }
}

void UnkStruct_02110428::DrawOrderNumbers() {
    u32 pixelColumn;
    for (s32 orderNumberIndex = 0; orderNumberIndex < 24; orderNumberIndex++) {
        if (mOrderNumbers[orderNumberIndex].mIsVisible != 0) {
            s32 pixelRow = mOrderNumbers[orderNumberIndex].mPosY;
            s32 horizontalPos = mOrderNumbers[orderNumberIndex].mPosX;
            pixelRow >>= 12;
            if (pixelRow <= 8) {
                pixelRow = 8;
            }
            pixelColumn = horizontalPos >> 12;
            if (pixelRow >= 184) {
                pixelRow = 184;
            }
            DrawEntryByIndex(mOrderNumbers[orderNumberIndex].mPlayerIndex, pixelColumn, pixelRow, 0, -1);
        }
    }
}

void UnkStruct_02110428::ClearIntroActor() {
    mIntroActors[0].mIsVisible = 0;
    mIntroActors[0].mIsActive = 0;
}

void UnkStruct_02110428::StartIntroActor() {
    mIntroActors[0].mPosX = 0xa0000;
    mIntroActors[0].mPosY = 0x60000;
    mIntroActors[0].mIsActive = 1;
    mIntroActors[0].mIsVisible = 1;
    mIntroActors[0].mState = 0;
    mIntroActors[0].mImageIndex = 0;
    mIntroActors[0].mUnk_10 = 0;
    mIntroActors[0].mImageShownFrames = 0;
    mIntroActors[0].mCounter = 0;
    mIntroActors[0].mUnk_1b = 0;
    mIntroActors[0].mSequenceIndex = 0;
    mIntroActors[0].mStep = 0;
}

void UnkStruct_02110428::AdvanceIntroActor() {
    if (mIntroActors[0].mIsActive == 0) {
        return;
    }
    (this->*gMultiIntroActorStateAdvanceFuncs[mIntroActors[0].mState])(0);
}

void UnkStruct_02110428::AdvanceStartThenEnterMoveIn(s32 actorIndex) {
    mIntroActors[actorIndex].mState = 1;
    mIntroActors[actorIndex].mCounter = 64;
    mIntroActors[actorIndex].mVelocityX = -0xb00;
}

void UnkStruct_02110428::AdvanceMoveInThenEnterPose(s32 actorIndex) {
    mIntroActors[actorIndex].mImageShownFrames++;
    if (mIntroActors[actorIndex].mImageShownFrames >= 8) {
        mIntroActors[actorIndex].mImageShownFrames = 0;
        mIntroActors[actorIndex].mSequenceIndex++;
        if (mIntroActors[actorIndex].mSequenceIndex >= 8) {
            mIntroActors[actorIndex].mSequenceIndex = 0;
        }
        mIntroActors[actorIndex].mImageIndex = gMultiIntroActorMoveImages[mIntroActors[actorIndex].mSequenceIndex];
    }
    if ((mIntroActors[actorIndex].mPosX >> 12) <= 128) {
        mIntroActors[actorIndex].mPosX = 0x80000;
    } else {
        mIntroActors[actorIndex].mPosX += mIntroActors[actorIndex].mVelocityX;
        if (mIntroActors[actorIndex].mVelocityX <= -0x600) {
            mIntroActors[actorIndex].mVelocityX += 32;
        }
    }
    if (mIntroActors[actorIndex].mCounter != 0) {
        mIntroActors[actorIndex].mCounter--;
        return;
    }
    func_ov130_021232a8(0x176);
    mIntroActors[actorIndex].mState = 2;
    mIntroActors[actorIndex].mSequenceIndex = 0;
    mIntroActors[actorIndex].mImageIndex = 0;
    mIntroActors[actorIndex].mImageShownFrames = 0;
    mIntroActors[actorIndex].mVelocityX = 0;
}

const u8 gMultiIntroActorMoveImages[8] = {0, 1, 2, 3, 4, 3, 2, 1};
const u16 gMultiBlinkStepFrameCounts[8] = {0x18, 0x18, 8, 8, 4, 4, 4, 4};
const s32 gExtraImageIndices[8] = {0, 1, 2, 3, 4, 3, 2, 1};

static inline Unk02110428Fn func_ov129_0211240c_inline();
static inline Unk02110428Fn func_ov129_0211234c_inline();
static inline Unk02110428Fn func_ov129_021122d8_inline();
static inline Unk02110428Fn func_ov129_02112108_inline();
static inline Unk02110428Fn func_ov129_02110608_inline();
static inline Unk02110428Fn func_ov129_02110f3c_inline();
static inline Unk02110428Fn func_ov129_02111158_inline();
static inline Unk02110428FnB func_ov129_021130ec_inline();
static inline Unk02110428FnB func_ov129_0211314c_inline();
static inline Unk02110428Fn func_ov129_021110b0_inline();
static inline Unk02110428Fn func_ov129_021127b4_inline();
static inline Unk02110428Fn func_ov129_02112480_inline();
static inline Unk02110428FnB func_ov129_02112f88_inline();
static inline Unk02110428Fn func_ov129_02111ef0_inline();
static inline Unk02110428FnB func_ov129_02112e48_inline();
static inline Unk02110428FnB func_ov129_0211312c_inline();
static inline Unk02110428Fn func_ov129_02112740_inline();
static inline Unk02110428Fn func_ov129_02110630_inline();
static inline Unk02110428Fn func_ov129_021107e0_inline();
static inline Unk02110428Fn func_ov129_02110e48_inline();
static inline Unk02110428Fn func_ov129_021112a8_inline();

Unk02110428FnB gMultiRoundStateAdvanceFuncs[5] = {func_ov129_0211314c_inline(), func_ov129_0211312c_inline(),
                                                  func_ov129_021130ec_inline(), func_ov129_02112f88_inline(),
                                                  func_ov129_02112e48_inline()};

Unk02110428Fn gMultiRoamerStateAdvanceFuncs[8] = {func_ov129_021127b4_inline(), func_ov129_02112740_inline(),
                                                  func_ov129_02112480_inline(), func_ov129_0211240c_inline(),
                                                  func_ov129_0211234c_inline(), func_ov129_021122d8_inline(),
                                                  func_ov129_02112108_inline(), func_ov129_02111ef0_inline()};

Unk02110428Fn gMultiIntroActorStateAdvanceFuncs[5] = {func_ov129_021112a8_inline(), func_ov129_02111158_inline(),
                                                      func_ov129_021110b0_inline(), func_ov129_02110f3c_inline(),
                                                      func_ov129_02110e48_inline()};

Unk02110428Fn gReflectingImageStateAdvanceFuncs[3] = {func_ov129_021107e0_inline(), func_ov129_02110630_inline(),
                                                      func_ov129_02110608_inline()};

static inline Unk02110428Fn func_ov129_0211240c_inline() {
    return &UnkStruct_02110428::AdvanceMoveStopAndTrap;
}

static inline Unk02110428Fn func_ov129_0211234c_inline() {
    return &UnkStruct_02110428::AdvanceMoveAndTrapUntilTimer;
}

static inline Unk02110428Fn func_ov129_021122d8_inline() {
    return &UnkStruct_02110428::AdvanceTimerThenAddBurstAndRemove;
}

static inline Unk02110428Fn func_ov129_02112108_inline() {
    return &UnkStruct_02110428::AdvanceFadeThenEnterReverseTimer;
}

static inline Unk02110428Fn func_ov129_02110608_inline() {
    return &UnkStruct_02110428::AdvanceStopReflectingImage;
}

static inline Unk02110428Fn func_ov129_02110f3c_inline() {
    return &UnkStruct_02110428::AdvanceLowerThenRise;
}

static inline Unk02110428Fn func_ov129_02111158_inline() {
    return &UnkStruct_02110428::AdvanceMoveInThenEnterPose;
}

static inline Unk02110428FnB func_ov129_021130ec_inline() {
    return &UnkStruct_02110428::AdvanceDrawingAndCountdown;
}

static inline Unk02110428FnB func_ov129_0211314c_inline() {
    return &UnkStruct_02110428::AdvanceStartThenEnterIntro;
}

static inline Unk02110428Fn func_ov129_021110b0_inline() {
    return &UnkStruct_02110428::AdvanceStandThenEnterLower;
}

static inline Unk02110428Fn func_ov129_021127b4_inline() {
    return &UnkStruct_02110428::AdvanceSetupThenEnterMove;
}

static inline Unk02110428Fn func_ov129_02112480_inline() {
    return &UnkStruct_02110428::AdvanceFadeThenEnterMoveAndTrap;
}

static inline Unk02110428FnB func_ov129_02112f88_inline() {
    return &UnkStruct_02110428::AdvanceNumberingThenEnterResult;
}

static inline Unk02110428Fn func_ov129_02111ef0_inline() {
    return &UnkStruct_02110428::AdvanceTimerThenReverseAndFade;
}

static inline Unk02110428FnB func_ov129_02112e48_inline() {
    return &UnkStruct_02110428::AdvanceResultThenMessageOrRank;
}

static inline Unk02110428FnB func_ov129_0211312c_inline() {
    return &UnkStruct_02110428::AdvanceIntro;
}

static inline Unk02110428Fn func_ov129_02112740_inline() {
    return &UnkStruct_02110428::AdvanceMoveUntilIntroEnds;
}

static inline Unk02110428Fn func_ov129_02110630_inline() {
    return &UnkStruct_02110428::AdvanceMoveAndReflect;
}

static inline Unk02110428Fn func_ov129_021107e0_inline() {
    return &UnkStruct_02110428::AdvanceStartThenEnterMove;
}

static inline Unk02110428Fn func_ov129_02110e48_inline() {
    return &UnkStruct_02110428::AdvanceTimerThenEndIntro;
}

static inline Unk02110428Fn func_ov129_021112a8_inline() {
    return &UnkStruct_02110428::AdvanceStartThenEnterMoveIn;
}

void UnkStruct_02110428::AdvanceStandThenEnterLower(s32 actorIndex) {
    mIntroActors[actorIndex].mImageShownFrames++;
    if (mIntroActors[actorIndex].mImageShownFrames < 8) {
        return;
    }
    mIntroActors[actorIndex].mImageShownFrames = 0;
    mIntroActors[actorIndex].mSequenceIndex++;
    if (mIntroActors[actorIndex].mSequenceIndex < 8) {
        mIntroActors[actorIndex].mImageIndex = gMultiIntroActorStandImages[mIntroActors[actorIndex].mSequenceIndex];
        return;
    }
    mIntroActors[actorIndex].mSequenceIndex = 0;
    mIntroActors[actorIndex].mImageIndex = 0;
    mIntroActors[actorIndex].mState = 3;
    mIntroActors[actorIndex].mCounter = 0;
    mIntroActors[actorIndex].mVelocityY = 0x1000;
    func_ov130_021232a8(0x17c);
}

void UnkStruct_02110428::AdvanceLowerThenRise(s32 actorIndex) {
    if (mIntroActors[actorIndex].mStep == 0) {
        mIntroActors[actorIndex].mCounter++;
        mIntroActors[actorIndex].mPosY += mIntroActors[actorIndex].mVelocityY;
        mIntroImagePosY += mIntroActors[actorIndex].mVelocityY;
        if (mIntroActors[actorIndex].mVelocityY >= 0x800) {
            mIntroActors[actorIndex].mVelocityY -= 32;
        }
        if (mIntroActors[actorIndex].mCounter < 16) {
            return;
        }
        mIntroActors[actorIndex].mCounter = 0;
        mIntroActors[actorIndex].mStep++;
        mIntroActors[actorIndex].mVelocityY = 0;
    } else if (mIntroActors[actorIndex].mStep == 1) {
        mIntroActors[actorIndex].mCounter++;
        if (mIntroActors[actorIndex].mCounter == 16) {
            mIntroActors[actorIndex].mVelocityY = -0x1000;
        }
        mIntroActors[actorIndex].mPosY += mIntroActors[actorIndex].mVelocityY;
        mIntroImagePosY += mIntroActors[actorIndex].mVelocityY;
        if (mIntroActors[actorIndex].mVelocityY <= -0x800) {
            mIntroActors[actorIndex].mVelocityY += 32;
        }
        if (mIntroActors[actorIndex].mCounter < 32) {
            return;
        }
        mIntroActors[actorIndex].mCounter = 32;
        mIntroActors[actorIndex].mStep = 0;
        mIntroActors[actorIndex].mState = 4;
    }
}

void UnkStruct_02110428::AdvanceTimerThenEndIntro(s32 actorIndex) {
    if (mIntroActors[actorIndex].mCounter != 0) {
        mIntroActors[actorIndex].mCounter--;
        if (mIntroActors[actorIndex].mCounter == 0) {
            data_0208b594 |= 4;
        }
        return;
    }
    mIntroActors[actorIndex].mIsVisible = 0;
    mIntroActors[actorIndex].mIsActive = 0;
    HideIntroImage();
    data_0208b590 |= 1;
    func_ov130_021232a8(0x179);
    mState = 2;
    EnterFadeForMovingRoamers();
    OpenButton(13, 128, 96, 1, -1, 16);
    func_ov130_021232a8(0x178);
    mPenMarkers.ShowMarkers(-1);
    func_02023b80(0, 0x100);
    StartReflectingImage();
}

void UnkStruct_02110428::DrawIntroActor() {
    if (mIntroActors[0].mIsVisible == 0) {
        return;
    }
    AddOamEntriesWithScaleAndAngle(0, data_ov127_020b45e0[mIntroActors[0].mImageIndex], mIntroActors[0].mPosX >> 12,
                                   mIntroActors[0].mPosY >> 12, -1, 0, 0x1000, 0x1000, mIntroActors[0].mUnk_10, -1);
}

void UnkStruct_02110428::HideIntroImage() {
    mUnk_a88 = 0;
    mIsIntroImageVisible = 0;
}

void UnkStruct_02110428::ShowIntroImage() {
    mIntroImagePosX = 0x50000;
    mIntroImagePosY = 0x40000;
    mUnk_a88 = 1;
    mIsIntroImageVisible = 1;
}

void UnkStruct_02110428::NopIntro() {}

void UnkStruct_02110428::DrawIntroImage() {
    if (mIsIntroImageVisible == 0) {
        return;
    }
    DrawEntriesOnUpper(data_ov127_020b45ac, mIntroImagePosX >> 12, mIntroImagePosY >> 12, -1, -1);
}

void UnkStruct_02110428::AdvanceBlink() {
    if (mBlinkStep >= 8) {
        return;
    }
    mBlinkFrames++;
    if (mBlinkFrames >= gMultiBlinkStepFrameCounts[mBlinkStep]) {
        mBlinkStep++;
        mBlinkFrames = 0;
        if (mBlinkStep & 1) {
            func_02023b80(0, 0);
        } else {
            func_02023b80(0, 0x100);
        }
    }
    if (mBlinkStep >= 8) {
        func_02023b80(0, 0);
    }
}

void UnkStruct_02110428::ResetCountdown() {
    mIsCountdownStarted = 0;
    if (data_02088804 == 2) {
        mSecondsRemaining = 20;
    } else if (data_02088804 == 3) {
        mSecondsRemaining = 15;
    } else {
        mSecondsRemaining = 10;
    }
    mSecondFrames = 0;
}

void UnkStruct_02110428::AdvanceCountdown() {
    if (mIsCountdownStarted == 0) {
        return;
    }
    mSecondFrames++;
    if (mSecondFrames < 60) {
        return;
    }
    mSecondFrames = 0;
    mSecondsRemaining--;
    if (mSecondsRemaining == 0) {
        mIsCountdownStarted = 0;
        func_ov130_021232a8(74);
        return;
    }
    s16 seconds = mSecondsRemaining;
    if (seconds >= 11) {
        return;
    }
    if (seconds >= 7) {
        func_ov130_021232a8(73);
    } else if (seconds >= 4) {
        func_ov130_021232a8(72);
    } else {
        func_ov130_021232a8(71);
    }
}

void UnkStruct_02110428::DrawCountdown() {
    if (mIsCountdownShown == 0) {
        return;
    }
    DrawFourDigitNumberWithMatrix(128, 96, mSecondsRemaining, 1, 0, 0x800, 0, 0);
    DrawMatrixEntryOnUpperAsIs(data_ov129_0211bc44[3], 128, 72, 0);
}

void UnkStruct_02110428::StartCountdown() {
    mIsCountdownStarted = 1;
    mIsCountdownShown = 1;
}

void UnkStruct_02110428::ClearCountdown() {
    mIsCountdownStarted = 0;
    mIsCountdownShown = 0;
}

void UnkStruct_02110428::ClearReflectingImage() {
    mReflectingImages[0].mIsActive = 0;
    mReflectingImages[0].mIsVisible = 0;
    mReflectingImages[0].mState = 0;
}

void UnkStruct_02110428::StartReflectingImage() {
    u32 windowControl;

    mReflectingImages[0].mIsActive = 1;
    mReflectingImages[0].mIsVisible = 0;
    mReflectingImages[0].mState = 0;
    mReflectingImages[0].pad_13[0] = 0;
    if ((AdvanceRandomAndSetCaller() >> 16 & 0x7fff) << 3 >> 15 & 1) {
        mReflectingImages[0].mPosX = ((AdvanceRandomAndSetCaller() >> 16 & 0x7fff) << 4 >> 15) << 16;
        if ((AdvanceRandomAndSetCaller() >> 16 & 0x7fff) << 3 >> 15 & 1) {
            mReflectingImages[0].mPosY = -0x40000;
            mReflectingImages[0].mAngle = ((AdvanceRandomAndSetCaller() >> 16 & 0x7fff) * 7 >> 15) + 1 << 12;
        } else {
            mReflectingImages[0].mPosY = 0x100000;
            mReflectingImages[0].mAngle = ((AdvanceRandomAndSetCaller() >> 16 & 0x7fff) * 7 >> 15) + 9 << 12;
        }
    } else {
        mReflectingImages[0].mPosY = ((AdvanceRandomAndSetCaller() >> 16 & 0x7fff) * 12 >> 15) << 16;
        if ((AdvanceRandomAndSetCaller() >> 16 & 0x7fff) << 3 >> 15 & 1) {
            mReflectingImages[0].mPosX = -0x40000;
            mReflectingImages[0].mAngle = ((AdvanceRandomAndSetCaller() >> 16 & 0x7fff) * 7 >> 15) + 13 << 12;
        } else {
            mReflectingImages[0].mPosX = 0x140000;
            mReflectingImages[0].mAngle = ((AdvanceRandomAndSetCaller() >> 16 & 0x7fff) * 7 >> 15) + 3 << 12;
        }
    }
    if ((mReflectingImages[0].mAngle & 0x3fff) == 0) {
        if ((AdvanceRandomAndSetCaller() >> 16 & 0x7fff) << 3 >> 15 & 1) {
            mReflectingImages[0].mAngle += ((AdvanceRandomAndSetCaller() >> 16 & 0x7fff) << 1 >> 15) + 1 << 28 >> 16;
        } else {
            mReflectingImages[0].mAngle -= ((AdvanceRandomAndSetCaller() >> 16 & 0x7fff) << 1 >> 15) + 1 << 28 >> 16;
        }
    }
    mReflectingImages[0].mSpeed = 0x4000;
    mReflectingImages[0].mUnk_0e = 16;
    windowControl = (reg_G2_WINOUT & ~0x3f00) | 0x1800;
    reg_G2_WINOUT = windowControl | 0x2000;
    reg_G2_WINOUT = (reg_G2_WINOUT & ~0x3f) | 0x14;
    reg_GX_DISPCNT = (reg_GX_DISPCNT & ~0xe000) | 0x8000;
    data_0208b588 = 4;
}

void UnkStruct_02110428::AdvanceReflectingImage() {
    if (mReflectingImages[0].mIsActive == 0) {
        return;
    }
    (this->*gReflectingImageStateAdvanceFuncs[mReflectingImages[0].mState])(0);
}

void UnkStruct_02110428::DrawReflectingImage() {
    if (mReflectingImages[0].mIsVisible == 0) {
        return;
    }
    DrawEntriesOnUpper(data_ov129_02120bcc, mReflectingImages[0].mPosX >> 12, mReflectingImages[0].mPosY >> 12, -1, -1);
}

void UnkStruct_02110428::AdvanceStartThenEnterMove(s32 reflectingImageIndex) {
    mReflectingImages[reflectingImageIndex].mIsVisible = 1;
    mReflectingImages[reflectingImageIndex].mState = 1;
}

void UnkStruct_02110428::AdvanceMoveAndReflect(s32 reflectingImageIndex) {
    s16 sine;
    s16 cosine;
    cosine = data_02080304[(mReflectingImages[reflectingImageIndex].mAngle >> 4) * 2 + 1];
    mReflectingImages[reflectingImageIndex].mPosX +=
        (s32) ((s64) mReflectingImages[reflectingImageIndex].mSpeed * cosine + 0x800 >> 12);
    sine = data_02080304[(mReflectingImages[reflectingImageIndex].mAngle >> 4) * 2];
    mReflectingImages[reflectingImageIndex].mPosY +=
        (s32) ((s64) mReflectingImages[reflectingImageIndex].mSpeed * sine + 0x800 >> 12);
    s32 pixelColumn = mReflectingImages[reflectingImageIndex].mPosX >> 12;
    s32 pixelRow = mReflectingImages[reflectingImageIndex].mPosY >> 12;
    s32 reflectCount = 0;
    u16 angleCopy = mReflectingImages[reflectingImageIndex].mAngle;
    if (pixelColumn - 0x40 > 0x100) {
        mReflectingImages[reflectingImageIndex].mPosX = 0x140000;
        reflectCount++;
        angleCopy = 0x8000 - angleCopy;
    } else if (pixelColumn + 0x40 < 0) {
        mReflectingImages[reflectingImageIndex].mPosX = -0x40000;
        reflectCount++;
        angleCopy = 0x8000 - angleCopy;
    }
    if (pixelRow - 0x40 > 0xc0) {
        mReflectingImages[reflectingImageIndex].mPosY = 0x100000;
        reflectCount++;
        angleCopy = -angleCopy;
    } else if (pixelRow + 0x40 < 0) {
        mReflectingImages[reflectingImageIndex].mPosY = -0x40000;
        reflectCount++;
        angleCopy = -angleCopy;
    }
    mReflectingImages[reflectingImageIndex].mAngle = angleCopy;
    if (reflectCount == 0) {
        return;
    }
    ClearExtra();
    if ((AdvanceRandomAndSetCaller() >> 16 & 0x7fff) << 3 >> 15 & 1) {
        StartExtra();
    }
}

void UnkStruct_02110428::AdvanceStopReflectingImage(s32 reflectingImageIndex) {
    mReflectingImages[reflectingImageIndex].mIsVisible = 0;
    mReflectingImages[reflectingImageIndex].mIsActive = 0;
    reg_GX_DISPCNT &= ~0xe000;
}

void UnkStruct_02110428::StopReflectingImageAndExtra() {
    mReflectingImages[0].mIsVisible = 0;
    mReflectingImages[0].mIsActive = 0;
    ClearExtra();
    reg_GX_DISPCNT &= ~0xe000;
}

void UnkStruct_02110428::ClearExtra() {
    mIsExtraActive = 0;
    mIsExtraVisible = 0;
    mExtraImageShownFrames = 0;
    mExtraSequenceIndex = 0;
    mExtraImageIndex = 0;
}

void UnkStruct_02110428::StartExtra() {
    mIsExtraActive = 1;
    mIsExtraVisible = 1;
    mExtraPosX = (((AdvanceRandomAndSetCaller() >> 16 & 0x7fff) * 9 >> 15 << 4) + 64) << 12;
    mExtraPosY = (((AdvanceRandomAndSetCaller() >> 16 & 0x7fff) * 7 >> 15 << 4) + 48) << 12;
}

void UnkStruct_02110428::AdvanceExtra() {
    if (mIsExtraActive == 0) {
        return;
    }
    mExtraImageShownFrames++;
    if (mExtraImageShownFrames < 6) {
        return;
    }
    mExtraImageShownFrames = 0;
    mExtraSequenceIndex++;
    if (mExtraSequenceIndex >= 8) {
        mExtraSequenceIndex = 0;
    }
    mExtraImageIndex = gExtraImageIndices[mExtraSequenceIndex];
}

void UnkStruct_02110428::DrawExtra() {
    if (mIsExtraVisible == 0) {
        return;
    }
    DrawEntriesOnUpper(data_ov129_02120bf0[mExtraImageIndex], mExtraPosX >> 12, mExtraPosY >> 12, -1, -1);
}

inline UnkStruct_02110428::~UnkStruct_02110428() {}
