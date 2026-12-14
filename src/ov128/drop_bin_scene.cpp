#include "ov128/code_020cf3d4_ov128.h"
#include "ov128/drop_bin_scene.h"
#include "autoload_2/sine_table.h"
#include "ov128/code_020d0940_ov128.h"
#include "ov128/unk_types.h"
#include "autoload_3/data_0208b4c4.h"
#include "autoload_3/bg_scroll_dispcnt_fades_scene_hooks.h"
#include "main/code_02005eb0.h"
#include "main/code_02007f70.h"
#include "main/code_02023f04.h"
#include "main/code_02025f18.h"
#include "ov127/matrix_entry.h"
#include "ov127/code_0209c96c_ov127.h"
#include "ov128/value_table_scene.h"
#include "ov128/code_020b9e2c_ov128.h"
#include "ov128/code_020ba9ac_ov128.h"
#include "registers.h"
#include "code_02061d7c.h"
#include "code_02063894.h"
#include "code_02066e64.h"
#include "code_02067258.h"
#include "ov128/oam_source_entries.h"
#include "fixed12.h"

enum {
    HANDLER_ADVANCE_SPINNER_TIMER_THEN_FALL,
    HANDLER_ADVANCE_DROP_INTO_BIN,
    HANDLER_ADVANCE_DROP_SEEK_BIN,
};

enum {
    HANDLER_ADVANCE_DROP_TIMER_THEN_FALL,
    HANDLER_ADVANCE_SPINNER_RISE,
};

enum {
    HANDLER_ADVANCE_DROP_RISE_THEN_ADD_TO_AMOUNT,
    HANDLER_ADVANCE_ACTOR_CYCLE_THEN_TIMER,
    HANDLER_ADVANCE_BIN_JUMP,
};

enum {
    HANDLER_CLEAR_BIN_ACTIVE,
    HANDLER_ADVANCE_DROP_FALL_THROUGH_ROWS,
    HANDLER_ADVANCE_ACTOR_SEQUENCE_AND_UNBLOCK,
};

enum {
    HANDLER_ADVANCE_ACTOR_SEQUENCE_THEN_NEXT_STATE,
    HANDLER_NOP_DROP_STATE_HANDLER,
};

enum {
    HANDLER_ADVANCE_TIMER_THEN_BLANK_BIN_TILES,
    HANDLER_NOP_HANDLER,
};

enum {
    HANDLER_ADVANCE_ACTOR_TIMER,
    HANDLER_ADVANCE_SPINNER_FALL,
};

const s32 gSeekRowExtent[6] = {0x10, 0x10, 0x10, 0x18, 0x18, 0x18};
const s32 gIntoBinRowY[6] = {-0xa8, -0x6c, -0x30, 0x30, 0x70, 0xb0};
const u8 gActorSequenceImages[16] = {0x0, 0x1, 0x2, 0x3, 0x4, 0x5, 0x6, 0x5, 0x6, 0x5, 0x6, 0x5, 0x6, 0x7, 0x0, 0x0};
const s32 gBinRowY[3] = {0x30, 0x70, 0xb0};
const s32 gRiseExitRowY[6] = {-0xa8, -0x6c, -0x30, 0x30, 0x70, 0xb0};
const u16 gDropImageFrameCounts[8] = {0x4, 0x4, 0x4, 0x4, 0x4, 0x4, 0x4, 0x0};
const u16 gActorSequenceFrameCounts[14] = {0x3c, 0x6, 0x4, 0x2, 0x2, 0x2, 0x2, 0x2, 0x2, 0x3, 0x3, 0x4, 0x28, 0x4};
const u8 gActorCycleImages[4] = {0x0, 0x8, 0x9, 0x8};
const u16 gFragmentAngles[4] = {0xb000, 0xd000, 0x9000, 0xf000};
const s32 gFragmentOffsets[8] = {-0x4, -0x4, 0x4, -0x4, -0x4, 0x4, 0x4, 0x4};
const u8 gActorSecondSequenceFrameCounts[12] = {0x1e, 0x4, 0x3, 0x3, 0x3, 0x3, 0x3, 0x3, 0x3, 0x3, 0x4, 0x78};
const s32 gSpinnerVelocityChoicesX[2] = {0xc00, -0xc00};
const u8 gActorSecondSequenceImages[12] = {0x0, 0xa, 0xb, 0xc, 0xd, 0xe, 0xd, 0xe, 0xd, 0xe, 0xd, 0xe};
const s32 gSpinnerRowY[6] = {-0xa8, -0x6c, -0x30, 0x30, 0x70, 0xb0};
const s32 gFallRowY[6] = {-0xa8, -0x6c, -0x30, 0x30, 0x70, 0xb0};
const s32 gFallRowExtent[6] = {0x10, 0x10, 0x10, 0x18, 0x18, 0x18};
const s32 gFallVelocityChoicesX[3] = {0x0, 0xc00, -0xc00};
const s32 gSeekRowY[6] = {-0xa8, -0x6c, -0x30, 0x30, 0x70, 0xb0};
const u8 gActorCycleFrameCounts[4] = {0x4, 0x4, 0x6, 0x4};
const s32 gSpinnerRowExtent[6] = {0x12, 0x12, 0x12, 0x1a, 0x1a, 0x1a};

static inline void AddPlaneVectorInPlace(PlaneVector *destination, const PlaneVector &addend) {
    destination->mX += addend.mX;
    destination->mY += addend.mY;
}

Process *CreateDropBinScene(void) {
    return new DropBinScene();
}

s32 DropBinScene::TryInitOnCreate() {
    gMainDispcntFlags |= 8;
    reg_G2_BG3CNT &= ~3;
    reg_G2_BG3CNT = (reg_G2_BG3CNT & 0x43) | 0x1210;
    void *loadedFile = LoadFileToHeapAndStoreCache(FILE_VS_WRECKING_CREW_US_D_2D_MGVS_BG_WRECKING_CREW_NCG_BIN);
    UncompressToHalfwords(loadedFile, BG3_CHAR_U8() + 0x4000);
    FreeBlockIfNotNull(loadedFile);
    loadedFile = LoadFileToHeapAndStoreCache(FILE_VS_WRECKING_CREW_D_2D_MGVS_BG_WRECKING_CREW_NCL_BIN);
    GX_LoadBGPltt(loadedFile, 288, 224);
    FreeBlockIfNotNull(loadedFile);
    loadedFile = LoadFileToHeapAndStoreCache(FILE_VS_WRECKING_CREW_D_2D_MGVS_BG_WRECKING_CREW_UP_NSC_BIN);
    UncompressToHalfwords(loadedFile, G2_GetBG3ScrPtr());
    FreeBlockIfNotNull(loadedFile);
    void *objCharacterFile = LoadFileToHeapAndStoreCache(FILE_VS_WRECKING_CREW_D_2D_MGVS_WRECKING_CREW_NCG_BIN);
    void *objPaletteFile = LoadFileToHeapAndStoreCache(FILE_VS_WRECKING_CREW_D_2D_MGVS_WRECKING_CREW_NCL_BIN);
    UncompressToHalfwords(objCharacterFile, OBJ_VRAM_PTR);
    GX_LoadOBJPltt(objPaletteFile, 0, 256);
    gSubDispcntFlags |= 8;
    reg_G2S_DB_BG3CNT = (reg_G2S_DB_BG3CNT & ~3) | 3;
    reg_G2S_DB_BG3CNT = (reg_G2S_DB_BG3CNT & 0x43) | 0x1210;
    loadedFile = LoadFileToHeapAndStoreCache(FILE_VS_WRECKING_CREW_US_D_2D_MGVS_BG_WRECKING_CREW_NCG_BIN);
    UncompressToHalfwords(loadedFile, SUB_BG3_CHAR_U8() + 0x4000);
    FreeBlockIfNotNull(loadedFile);
    loadedFile = LoadFileToHeapAndStoreCache(FILE_VS_WRECKING_CREW_D_2D_MGVS_BG_WRECKING_CREW_NCL_BIN);
    GXS_LoadBGPltt(loadedFile, 288, 224);
    FreeBlockIfNotNull(loadedFile);
    loadedFile = LoadFileToHeapAndStoreCache(FILE_VS_WRECKING_CREW_D_2D_MGVS_BG_WRECKING_CREW_DOWN_NSC_BIN);
    UncompressToHalfwords(loadedFile, G2S_GetBG3ScrPtr());
    FreeBlockIfNotNull(loadedFile);
    UncompressToHalfwords(objCharacterFile, SUB_OBJ_VRAM_PTR);
    GXS_LoadOBJPltt(objPaletteFile, 0, 256);
    FreeBlockIfNotNull(objCharacterFile);
    FreeBlockIfNotNull(objPaletteFile);
    gSubDispcntFlags |= 4;
    reg_G2S_DB_BG2CNT &= ~3;
    reg_G2S_DB_BG2CNT = (reg_G2S_DB_BG2CNT & 0x43) | 0x1410;
    MIi_CpuClear16(512, G2S_GetBG2ScrPtr(), 2048);
    mTargetAmount = 0;
    mShownAmount = mTargetAmount;
    SetIrqsPerFrame(1);
    ResetAllRecords();
    InitBins();
    InitActor();
    InitSpinner();
    mUnk_315b = 0;
    mUnk_315d = 2;
    SetScreenGap(32);
    mTopValueAtStart = GetTopValueIfLive();
    mIsFadeClearSkipped = 1;
    return 1;
}

s32 DropBinScene::AdvanceOnExecute() {
    (this->*gGameStateAdvanceFuncs[mState])();
    AdvanceActor();
    AdvanceSpinner();
    AdvanceCountNumbers();
    AdvanceCatchUpCount();
    AdvanceTimerAndAlternatingOffset();
    return 1;
}

s32 DropBinScene::DrawObject() {
    DrawTopValueRow();
    DrawShownAmountRow();
    DrawAlternatingEntryNearEnd();
    DrawDrops();
    DrawActor();
    DrawSpinner();
    DrawFragments();
    DrawCountNumbers();
    DrawBinsAndCounts();
    return 1;
}

void DropBinScene::ResetForStartCode(s32 startCode) {
    if (mDoesAmountBeatTopValue != 0) {
        mUnk_315b++;
    } else {
        mUnk_315b = 0;
    }
    mTargetAmount = 0;
    mShownAmount = mTargetAmount;
    ResetAllRecords();
    RemoveButtonsOfKind(47);
    InitBins();
    InitActor();
    InitSpinner();
    mTopValueAtStart = GetTopValueIfLive();
    mState = 0;
}

void DropBinScene::NopHandler() {}

void DropBinScene::AdvanceDropsAndBinsBeforeTouch() {
    if (mBlinkCycles == 0) {
        mIsEntryEnabled = 1;
        mBlinkCycles = 1;
        mEntryBlinkFrames = 0;
    }
    AdvanceDropsThenAllowTouch();
    AdvanceBins();
}

void DropBinScene::AdvanceDropsBinsUntilAllTouched() {
    for (s32 i = 0; i < 40; i++) {
        if (mDrops[i].mIsActive != 0) {
            (this->*gDropStateAdvanceFuncs[mDrops[i].mState])(i);
            AdvanceDropImageIndex(i);
        }
    }
    AdvanceBins();
    AdvanceFragments();
    if (mState == DROP_BIN_SCENE_STATE_DROPS_BINS_THEN_SET_LATEST_VALUE) {
        return;
    }
    s32 hasUntouchedFilledBin = 0;
    for (s32 j = 0; j < 24; j++) {
        if (mBins[j].mDropCount != 0 && mBins[j].mIsTouched == 0) {
            hasUntouchedFilledBin++;
            break;
        }
    }
    if (hasUntouchedFilledBin != 0) {
        return;
    }
    mState = DROP_BIN_SCENE_STATE_DROPS_BINS_THEN_SET_LATEST_VALUE;
    mTimer = 64;
    mAreAllFilledBinsTouched = 1;
    s32 targetAmount = gLiveObject != NULL ? gLiveObject->mTargetAmount : 0;
    if (targetAmount > mTopValueAtStart) {
        mDoesAmountBeatTopValue = 1;
    } else {
        mDoesAmountBeatTopValue = 0;
    }
}

inline DropBinSceneIndexFn DropBinScene::AdvanceBinImageAndHandleTouchFunc() {
    return &DropBinScene::AdvanceBinImageAndHandleTouch;
}

KindTableRecord gDropBinSceneRecord = {{CreateDropBinScene, 348, 348}, 1, 11, gDropBinSceneArchiveSlots};

void DropBinScene::AdvanceDropsBinsThenSetLatestValue() {
    s32 busyCount = 0;
    s32 i;
    for (i = 0; i < 40; i++) {
        if (mDrops[i].mIsActive != 0) {
            (this->*gDropStateAdvanceFuncs[mDrops[i].mState])(i);
            if (mDrops[i].mState != DROP_STATE_HIDDEN_NO_ADVANCE) {
                busyCount++;
            }
            if (mDrops[i].mIsShown != 0) {
                AdvanceDropImageIndex(i);
            }
        }
    }
    for (i = 0; i < 24; i++) {
        if (mBins[i].mState == BIN_STATE_JUMP && mBins[i].mIsActive != 0) {
            busyCount++;
        }
    }
    AdvanceBins();
    AdvanceFragments();
    if (busyCount != 0) {
        return;
    }
    if (mTimer != 0) {
        mTimer--;
        if (mTimer == 32 && mAreAllFilledBinsTouched == 0) {
            StartActorSequenceAndBlock();
        }
        if (mTimer == 32 && mAreAllFilledBinsTouched != 0) {
            OpenButton(6, 128, -128, -1, -1, 16);
            StartJingle(0);
        }
        if (mTimer <= 0) {
            mTimer = 0;
        }
    } else {
        SetLatestValueAndBeatBestIfLive(gLiveObject != NULL ? gLiveObject->mTargetAmount : 0);
        mTimer = 112;
        mState = DROP_BIN_SCENE_STATE_TIMER_THEN_BLANK_BIN_TILES;
    }
}

void DropBinScene::AdvanceTimerThenBlankBinTiles() {
    if (mTimer != 0) {
        mTimer--;
        if (mTimer < 0) {
            mTimer = 0;
        }
        return;
    }
    s32 targetAmount = gLiveObject != NULL ? gLiveObject->mTargetAmount : 0;
    if (targetAmount != 0) {
        mIsActorCycleBlocked = 0;
        StartActorCycleUnlessBlocked();
    }
    mTimer = 192;
    mState = DROP_BIN_SCENE_STATE_FINISH_AFTER_TIMER_OR_TOUCH;
    for (s32 i = 0; i < 24; i++) {
        if (mBins[i].mIsActive != 0) {
            mBins[i].mImageIndex = BIN_IMAGE_INDEX_BLANK;
            WriteBinTiles(i);
        }
    }
}

void DropBinScene::AdvanceFinishAfterTimerOrTouch() {
    if (mTimer == 0) {
        return;
    }
    mTimer--;
    BOOL isTouchDownChanged = FALSE;
    u8 touchRecordIndex = gTouchRecordIndex;
    if (gTouchRecords[touchRecordIndex].mDown != 0) {
        if (gTouchRecords[touchRecordIndex].mDownChanged != 0) {
            isTouchDownChanged = TRUE;
        }
    }
    if (isTouchDownChanged != FALSE && mTimer <= 128) {
        mTimer = 0;
        StartSound2(NCS_SE_SYS_TITLE_BUTTON);
    } else if (mTimer < 128) {
        mTimer = 128;
    }
    if (mTimer > 0) {
        return;
    }
    mTimer = 0;
    for (s32 i = 0; i < 24; i++) {
        mBins[i].mImageIndex = BIN_IMAGE_INDEX_BLANK;
        WriteBinTiles(i);
    }
    if (mAreAllFilledBinsTouched != 0) {
        RemoveButtonsOfKind(6);
        EndJingleAndStartSceneMusic();
    }
    StartStateAndClearRevealIfLive(16);
    mIsEntryEnabled = 0;
}

void DropBinScene::ResetAllRecords() {
    s32 i;
    s32 j;
    s32 k;
    s32 countNumberIndex;
    for (i = 0; i < 40; i++) {
        mDrops[i].mPosX = 0;
        mDrops[i].mPosY = 0;
        mDrops[i].mVelocityX = 0;
        mDrops[i].mVelocityY = 0;
        mDrops[i].mTimer = 0;
        mDrops[i].mImageShownFrames = 0;
        mDrops[i].mTargetRow = 0;
        mDrops[i].mState = 0;
        mDrops[i].mIsShown = 0;
        mDrops[i].mIsActive = 0;
        mDrops[i].mImageIndex = 0;
        mDrops[i].mLandingsRemaining = 0;
        mDrops[i].mCurrentRow = 0;
        mDrops[i].mBinIndex = 0;
    }
    for (j = 0; j < 24; j++) {
        mBins[j].mPosX = 0;
        mBins[j].mPosY = 0;
        mBins[j].mState = 0;
        mBins[j].mIsActive = 0;
        mBins[j].mIsShown = 0;
        mBins[j].mDropCount = 0;
        mBins[j].mIsBlocked = 0;
        mBins[j].mIsTouched = 0;
    }
    mUnk_2c80 = 0;
    mUnk_2c84 = 0;
    mReleasedDropCount = 0;
    mCatchUpDropCount = 0;
    mCatchUpFrames = 0;
    mIsCatchUpEnabled = 0;
    for (k = 0; k < 32; k++) {
        mFragments[k].mIsActive = 0;
        mFragments[k].mIsShown = 0;
    }
    for (countNumberIndex = 0; countNumberIndex < 24; countNumberIndex++) {
        mCountNumbers[countNumberIndex].mIsActive = 0;
        mCountNumbers[countNumberIndex].mIsShown = 0;
    }
    mState = 0;
    mTimer = 0;
    mDoesAmountBeatTopValue = 0;
    mUnk_315e = 0;
    mUnk_314c = 0;
    mIsActorCycleBlocked = 0;
    ResetActorFlags();
    ClearSpinnerActiveAndShown();
    mAreAllFilledBinsTouched = 0;
    mAlternatingOffsetTimer = 0;
    mUnk_3158 = 16;
    mUnk_315a = 0;
}

void DropBinScene::InitDrops() {
    u8 rowCycleIndex = 0;
    for (s32 i = 0; i < 40; i++) {
        mDrops[i].mPosX =
            (((AdvanceRandomState(&gTickSeededRandomState.mStateWord) >> 16 & 0x7fff) * 8 >> 15) * 32 + 16) << 12;
        mDrops[i].mPosY = -0xf0000;
        mDrops[i].mIsActive = 1;
        mDrops[i].mIsShown = 1;
        mDrops[i].mTimer =
            (i & 15) * 8 + ((AdvanceRandomState(&gTickSeededRandomState.mStateWord) >> 16 & 0x7fff) * 16 >> 15) * 16;
        mDrops[i].mTargetRow = rowCycleIndex + 3;
        rowCycleIndex++;
        if (rowCycleIndex >= 3) {
            rowCycleIndex = 0;
        }
    }
}

void DropBinScene::AdvanceDropImageIndex(s32 dropIndex) {
    mDrops[dropIndex].mImageShownFrames++;
    if (mDrops[dropIndex].mImageShownFrames < gDropImageFrameCounts[mDrops[dropIndex].mImageIndex]) {
        return;
    }
    mDrops[dropIndex].mImageIndex++;
    if (mDrops[dropIndex].mImageIndex >= 6) {
        mDrops[dropIndex].mImageIndex = 0;
    }
    mDrops[dropIndex].mImageShownFrames = 0;
}

void DropBinScene::AdvanceDropsThenAllowTouch() {
    s32 busyCount = 0;
    for (s32 i = 0; i < 40; i++) {
        if (mDrops[i].mIsActive != 0) {
            (this->*gDropStateAdvanceFuncs[mDrops[i].mState])(i);
            if (mDrops[i].mState != DROP_STATE_HIDDEN_NO_ADVANCE) {
                busyCount++;
            }
            AdvanceDropImageIndex(i);
        }
    }
    if (busyCount != 0) {
        return;
    }
    mState = DROP_BIN_SCENE_STATE_DROPS_BINS_UNTIL_ALL_TOUCHED;
    mIsCatchUpEnabled = 1;
    StartSound2(NCS_SE_MGM_C_CHANGE);
}

void DropBinScene::ReverseXVelocityAtSideLimits(s32 dropIndex) {
    s32 posXPixels = mDrops[dropIndex].mPosX >> 12;
    if (posXPixels < 8) {
        mDrops[dropIndex].mPosX = 0x8000;
        mDrops[dropIndex].mVelocityX = -mDrops[dropIndex].mVelocityX;
    } else if (posXPixels > 248) {
        mDrops[dropIndex].mPosX = 0xf8000;
        mDrops[dropIndex].mVelocityX = -mDrops[dropIndex].mVelocityX;
    }
}

void DropBinScene::AdvanceDropTimerThenFall(s32 dropIndex) {
    if (mDrops[dropIndex].mTimer != 0) {
        mDrops[dropIndex].mTimer--;
        if ((s16) mDrops[dropIndex].mTimer < 0) {
            mDrops[dropIndex].mTimer = 0;
        }
        return;
    }
    mDrops[dropIndex].mState = DROP_STATE_FALL_THROUGH_ROWS;
    mDrops[dropIndex].mLandingsRemaining = 1;
}

void DropBinScene::AdvanceDropFallThroughRows(s32 dropIndex) {
    s32 rowExtent;
    u32 fallRowExtent;
    s32 rowY;
    mDrops[dropIndex].mPosX += mDrops[dropIndex].mVelocityX;
    mDrops[dropIndex].mPosY += mDrops[dropIndex].mVelocityY;
    mDrops[dropIndex].mVelocityY += 1024;
    ReverseXVelocityAtSideLimits(dropIndex);
    u8 landingsRemaining = mDrops[dropIndex].mLandingsRemaining;
    s32 posYPixels = mDrops[dropIndex].mPosY >> 12;
    u8 currentRow = mDrops[dropIndex].mCurrentRow;
    if (landingsRemaining != 0) {
        fallRowExtent = gFallRowExtent[currentRow];
        rowExtent = fallRowExtent;
        rowY = gFallRowY[currentRow];
        if (posYPixels < rowY - rowExtent) {
            return;
        }
        mDrops[dropIndex].mVelocityX =
            gFallVelocityChoicesX[(AdvanceRandomState(&gTickSeededRandomState.mStateWord) >> 16 & 0x7fff) * 3 >> 15];
        mDrops[dropIndex].mVelocityY = -11776;
        mDrops[dropIndex].mPosY = rowY - rowExtent << 12;
        mDrops[dropIndex].mLandingsRemaining--;
        s32 pan = (mDrops[dropIndex].mPosX >> 12) - 128 >> 1;
        if (pan >= 60) {
            pan = 60;
        }
        if (pan <= -60) {
            pan = -60;
        }
        StartSoundSeqArcAndSetTrackPan(1, NCS_SE_MGM_COIN_BOUNCE, 0xffff, pan);
        if (mDrops[dropIndex].mLandingsRemaining == 0) {
            mDrops[dropIndex].mCurrentRow++;
        }
        if (mDrops[dropIndex].mCurrentRow > mDrops[dropIndex].mTargetRow) {
            mDrops[dropIndex].mState = DROP_STATE_SEEK_BIN;
        }
    } else {
        mDrops[dropIndex].mLandingsRemaining = 1;
        s32 randomChoice = (AdvanceRandomState(&gTickSeededRandomState.mStateWord) >> 16 & 0x7fff) * 8 >> 15;
        if (randomChoice == 2 || randomChoice == 5) {
            mDrops[dropIndex].mLandingsRemaining++;
        }
    }
}

void DropBinScene::AdvanceDropSeekBin(s32 dropIndex) {
    mDrops[dropIndex].mPosX += mDrops[dropIndex].mVelocityX;
    mDrops[dropIndex].mPosY += mDrops[dropIndex].mVelocityY;
    mDrops[dropIndex].mVelocityY += 1024;
    ReverseXVelocityAtSideLimits(dropIndex);
    s32 targetRow = mDrops[dropIndex].mTargetRow;
    if (mDrops[dropIndex].mPosY >> 12 > (gSeekRowY[targetRow] - gSeekRowExtent[targetRow])) {
        mDrops[dropIndex].mPosY = (gSeekRowY[targetRow] - gSeekRowExtent[targetRow]) << 12;
        mDrops[dropIndex].mVelocityY = 0;
        if (mDrops[dropIndex].mVelocityX == 0) {
            s32 randomBit = ((AdvanceRandomState(&gTickSeededRandomState.mStateWord) >> 16 & 0x7fff) * 2 >> 15) & 1;
            if (randomBit != 0) {
                mDrops[dropIndex].mVelocityX = 3072;
            } else {
                mDrops[dropIndex].mVelocityX = -3072;
            }
        }
    }
    s32 posY = mDrops[dropIndex].mPosY;
    if (posY != (gSeekRowY[targetRow] - gSeekRowExtent[targetRow]) << 12) {
        return;
    }
    s32 firstBinIndex = (targetRow - 3) << 3;
    s32 i;
    s32 posXPixels = mDrops[dropIndex].mPosX >> 12;
    for (i = 0; i < 8; i++) {
        s32 binIndex = firstBinIndex + i;
        if ((mBins[binIndex].mPosX >> 12) - posXPixels > -6 && (mBins[binIndex].mPosX >> 12) - posXPixels < 6 &&
            mBins[binIndex].mIsBlocked == 0 && (s32) mBins[binIndex].mDropCount <= BIN_DROP_COUNT_LIMIT) {
            mBins[binIndex].mDropCount++;
            mDrops[dropIndex].mState = DROP_STATE_INTO_BIN;
            mDrops[dropIndex].mVelocityY = 512;
            mDrops[dropIndex].mBinIndex = binIndex;
            return;
        }
    }
}

void DropBinScene::AdvanceDropIntoBin(s32 dropIndex) {
    mDrops[dropIndex].mPosY += mDrops[dropIndex].mVelocityY;
    mDrops[dropIndex].mVelocityY += 1024;
    s32 rowY = gIntoBinRowY[mDrops[dropIndex].mTargetRow];
    if (mDrops[dropIndex].mPosY >> 12 <= rowY) {
        return;
    }
    mDrops[dropIndex].mPosX = mBins[mDrops[dropIndex].mBinIndex].mPosX;
    mDrops[dropIndex].mPosY = rowY << 12;
    mDrops[dropIndex].mVelocityY = 0;
    mDrops[dropIndex].mVelocityX = 0;
    mDrops[dropIndex].mState = DROP_STATE_HIDDEN_NO_ADVANCE;
    mDrops[dropIndex].mIsShown = 0;
}
void DropBinScene::NopDropStateHandler(s32 dropIndex) {}

void AddOneToTargetAmountIfLive(void) {
    AddToTargetAmountIfLive(1);
}

void DropBinScene::AdvanceDropRiseThenAddToAmount(s32 dropIndex) {
    s32 velocityY = mDrops[dropIndex].mVelocityY;
    mDrops[dropIndex].mPosY += velocityY;
    mDrops[dropIndex].mVelocityY += 1536;
    if (velocityY <= 0 && mDrops[dropIndex].mVelocityY >= 0) {
        s32 pan = ((mDrops[dropIndex].mPosX >> 12) - 128) >> 1;
        if (pan >= 60) {
            pan = 60;
        }
        if (pan <= -60) {
            pan = -60;
        }
        StartSoundSeqArcAndSetTrackPan(1, NCS_SE_MGT_COIN_COIN, 0xffff, pan);
    }
    s32 posYPixels = mDrops[dropIndex].mPosY >> 12;
    u8 targetRow = mDrops[dropIndex].mTargetRow;
    if (mDrops[dropIndex].mVelocityY < 0) {
        return;
    }
    if (posYPixels <= gRiseExitRowY[targetRow] - 32) {
        return;
    }
    mDrops[dropIndex].mState = DROP_STATE_HIDDEN_NO_ADVANCE;
    mDrops[dropIndex].mIsShown = 0;
    mDrops[dropIndex].mIsActive = 0;
    mReleasedDropCount++;
    PlaneVector f(mDrops[dropIndex].mPosX, mDrops[dropIndex].mPosY);
    PlaneVector g(442368, -540672);
    AddToParticlePool(1, 32, &f, &f, &g, AddOneToTargetAmountIfLive);
}

void DropBinScene::DrawDrops() {
    if (mState == DROP_BIN_SCENE_STATE_FINISH_AFTER_TIMER_OR_TOUCH && mTimer == 0) {
        return;
    }
    for (s32 i = 0; i < 40; i++) {
        if (mDrops[i].mIsShown != 0) {
            u8 dropState = mDrops[i].mState;
            s32 posXPixels = mDrops[i].mPosX >> 12;
            s32 posYPixels = mDrops[i].mPosY >> 12;
            DrawMatrixEntryOnBoth(gDropImageEntries[mDrops[i].mImageIndex], posXPixels, posYPixels, -1,
                                  dropState >= 3 ? 1 : 0, NULL);
        }
    }
}

void DropBinScene::StartDropRiseFromBin(s32 binIndex) {
    for (s32 i = 0; i < 40; i++) {
        if (mDrops[i].mIsActive != 0 && mDrops[i].mState == DROP_STATE_HIDDEN_NO_ADVANCE &&
            binIndex == mDrops[i].mBinIndex) {
            mDrops[i].mPosY = mBins[binIndex].mPosY - 0x20000;
            mDrops[i].mIsShown = 1;
            mDrops[i].mState = DROP_STATE_RISE_THEN_ADD_TO_AMOUNT;
            mDrops[i].mVelocityY = -0x4800;
            mDrops[i].mTimer = 0;
            s32 pan = ((mBins[binIndex].mPosX >> 12) - 128) >> 1;
            if (pan >= 60) {
                pan = 60;
            }
            if (pan <= -60) {
                pan = -60;
            }
            StartSoundSeqArcAndSetTrackPan(1, NCS_SE_MGT_COIN_PUNCH, 0xffff, pan);
            return;
        }
    }
}

void DropBinScene::InitBins() {
    s32 firstBlockedColumn[3];
    s32 secondBlockedColumn[3];
    s32 i;
    for (i = 0; i < 3; i++) {
        firstBlockedColumn[i] = (AdvanceRandomState(&gTickSeededRandomState.mStateWord) >> 16 & 0x7fff) * 8 >> 15;
    }
    for (i = 0; i < 3; i++) {
        secondBlockedColumn[i] =
            (firstBlockedColumn[i] +
             ((AdvanceRandomState(&gTickSeededRandomState.mStateWord) >> 16 & 0x7fff) * 6 >> 15) + 1) &
            7;
    }
    s32 column;
    s32 row;
    for (row = 0, column = 0, i = 0; i < 24; i++) {
        mBins[i].mPosX = (column * 32 + 16) << 12;
        mBins[i].mPosY = gBinRowY[row] << 12;
        mBins[i].mIsActive = 1;
        mBins[i].mIsShown = 0;
        mBins[i].mImageIndex = 0;
        mBins[i].mImageShownFrames = 0;
        WriteBinTiles(i);
        column++;
        if (column >= 8) {
            column = 0;
            row++;
        }
    }
    mBins[firstBlockedColumn[0]].mIsBlocked = 1;
    mBins[secondBlockedColumn[0]].mIsBlocked = 1;
    mBins[firstBlockedColumn[1] + 8].mIsBlocked = 1;
    mBins[secondBlockedColumn[1] + 8].mIsBlocked = 1;
    mBins[firstBlockedColumn[2] + 16].mIsBlocked = 1;
    mBins[secondBlockedColumn[2] + 16].mIsBlocked = 1;
}

void DropBinScene::AdvanceBins() {
    for (s32 i = 0; i < 24; i++) {
        (this->*gBinStateAdvanceFuncs[mBins[i].mState])(i);
    }
}

void DropBinScene::AdvanceBinImageAndHandleTouch(s32 binIndex) {
    if (mBins[binIndex].mImageIndex != 0) {
        mBins[binIndex].mImageShownFrames++;
        if (mBins[binIndex].mImageShownFrames >= 4) {
            mBins[binIndex].mImageShownFrames = 0;
            mBins[binIndex].mImageIndex++;
            if (mBins[binIndex].mImageIndex >= 6) {
                mBins[binIndex].mImageIndex = 0;
            }
            WriteBinTiles(binIndex);
        }
    }
    if (mState != DROP_BIN_SCENE_STATE_DROPS_BINS_UNTIL_ALL_TOUCHED) {
        return;
    }
    BOOL isTouchDownChanged = FALSE;
    u8 touchRecordIndex = gTouchRecordIndex;
    if (gTouchRecords[touchRecordIndex].mDown != 0) {
        if (gTouchRecords[touchRecordIndex].mDownChanged != 0) {
            isTouchDownChanged = TRUE;
        }
    }
    if (isTouchDownChanged == FALSE) {
        return;
    }
    s32 touchOffsetX = gTouchRecords[touchRecordIndex].mX - (mBins[binIndex].mPosX >> 12);
    s32 touchOffsetY = gTouchRecords[touchRecordIndex].mY - (mBins[binIndex].mPosY >> 12);
    if (touchOffsetX <= -16 || touchOffsetX >= 16 || touchOffsetY <= -16 || touchOffsetY >= 16) {
        return;
    }
    mBins[binIndex].mIsTouched = 1;
    if (mBins[binIndex].mDropCount != 0) {
        mBins[binIndex].mState = BIN_STATE_JUMP;
        mBins[binIndex].mHomeY = mBins[binIndex].mPosY;
        mBins[binIndex].mVelocityY = -0x3000;
        mBins[binIndex].mReleasedCount = 0;
        mBins[binIndex].mIsShown = 1;
        StartDropRiseFromBin(binIndex);
    } else {
        AddFragmentsAtBin(binIndex);
        mBins[binIndex].mIsShown = 0;
        mState = DROP_BIN_SCENE_STATE_DROPS_BINS_THEN_SET_LATEST_VALUE;
        mTimer = 64;
        s32 pan = ((mBins[binIndex].mPosX >> 12) - 128) >> 1;
        if (pan >= 60) {
            pan = 60;
        }
        if (pan <= -60) {
            pan = -60;
        }
        StartSoundSeqArcAndSetTrackPan(1, NCS_SE_MGT_COIN_BLOCK, 0xffff, pan);
        StartSound2(NCS_SE_MGT_COIN_WARIO_VO_1);
        mBins[binIndex].mState = BIN_STATE_CLEAR_ACTIVE;
        s32 targetAmount = gLiveObject != NULL ? gLiveObject->mTargetAmount : 0;
        if (targetAmount > mTopValueAtStart) {
            mDoesAmountBeatTopValue = 1;
        } else {
            mDoesAmountBeatTopValue = 0;
        }
    }
    mBins[binIndex].mImageIndex = BIN_IMAGE_INDEX_BLANK;
    WriteBinTiles(binIndex);
}

void DropBinScene::AdvanceBinJump(s32 binIndex) {
    mBins[binIndex].mPosY += mBins[binIndex].mVelocityY;
    mBins[binIndex].mVelocityY += 1024;
    if (mBins[binIndex].mPosY < mBins[binIndex].mHomeY) {
        return;
    }
    mBins[binIndex].mPosY = mBins[binIndex].mHomeY;
    mBins[binIndex].mReleasedCount++;
    StartActorCycleUnlessBlocked();
    if (mBins[binIndex].mDropCount == mBins[binIndex].mReleasedCount) {
        mBins[binIndex].mState = BIN_STATE_CLEAR_ACTIVE;
        mBins[binIndex].mIsShown = 0;
        WriteBinMarkerTiles(binIndex);
        StartCountNumber(binIndex);
    } else {
        mBins[binIndex].mVelocityY = -0x3000;
        StartDropRiseFromBin(binIndex);
    }
}

void DropBinScene::ClearBinActive(s32 binIndex) {
    mBins[binIndex].mIsActive = 0;
}

void DropBinScene::DrawBinsAndCounts() {
    if (mState == DROP_BIN_SCENE_STATE_FINISH_AFTER_TIMER_OR_TOUCH && mTimer == 0) {
        return;
    }
    for (s32 i = 0; i < 24; i++) {
        u8 binState = mBins[i].mState;
        s32 isClearActive = binState == BIN_STATE_CLEAR_ACTIVE ? 1 : 0;
        s32 posXPixels = mBins[i].mPosX >> 12;
        s32 posYPixels = mBins[i].mPosY >> 12;
        s32 drawPriority = mState == DROP_BIN_SCENE_STATE_FINISH_AFTER_TIMER_OR_TOUCH ? 1 : 0;
        if (binState == BIN_STATE_CLEAR_ACTIVE) {
            drawPriority = 1;
        }
        if (mState != DROP_BIN_SCENE_STATE_FINISH_AFTER_TIMER_OR_TOUCH) {
            if (mBins[i].mIsShown != 0) {
                DrawEntriesOnBoth(gDropBinClearEntryTable[isClearActive], posXPixels, posYPixels, -1, drawPriority);
            }
        } else if (mBins[i].mIsTouched == 0 && mBins[i].mDropCount != 0) {
            DrawNumberUncapped(posXPixels, posYPixels, mBins[i].mDropCount, 0, -1, 0, 0);
        }
    }
}

void DropBinScene::AdvanceCatchUpCount() {
    if (mIsCatchUpEnabled == 0) {
        return;
    }
    if (mReleasedDropCount == mCatchUpDropCount) {
        return;
    }
    mCatchUpFrames++;
    if (mCatchUpFrames >= 8) {
        mCatchUpFrames = 0;
        mCatchUpDropCount++;
    }
}

void DropBinScene::DrawShownAmountRow() {
    if (mState < 2) {
        return;
    }
    DrawEntriesOnUpper(gOamSourceEntries[4], 128, 76, -1, -1);
    DrawFixedEntryOnScreen(108, 92, 1, -1);
    DrawMatrixEntryOnUpperAsIs(gOamSourceEntries[1], 126, 92, NULL);
    s32 shownAmount = gLiveObject != NULL ? gLiveObject->mShownAmount : 0;
    DrawNumberUncapped(144, 92, shownAmount, 1, -1, 2, 0);
}

void DropBinScene::DrawTopValueRow() {
    if (mState < 2) {
        return;
    }
    DrawEntriesOnUpper(gOamSourceEntries[8], 128, 12, -1, -1);
    DrawFixedEntryOnScreen(104, 28, 1, -1);
    DrawMatrixEntryOnUpperAsIs(gOamSourceEntries[1], 122, 28, NULL);
    DrawNumberUncapped(140, 28, mTopValueAtStart, 1, -1, 2, 0);
}

void DropBinScene::AddFragmentsAtBin(s32 binIndex) {
    s32 fragmentIndex;
    for (fragmentIndex = 0; fragmentIndex < 4; fragmentIndex++) {
        if (mFragments[fragmentIndex].mIsActive == 0) {
            mFragments[fragmentIndex].mIsActive = 1;
            mFragments[fragmentIndex].mIsShown = 1;
            mFragments[fragmentIndex].mPosX = mBins[binIndex].mPosX + (gFragmentOffsets[fragmentIndex * 2] << 12);
            mFragments[fragmentIndex].mPosY = mBins[binIndex].mPosY + (gFragmentOffsets[fragmentIndex * 2 + 1] << 12);
            s32 angleTableIndex = (gFragmentAngles[fragmentIndex] >> 4) * 2;
            mFragments[fragmentIndex].mVelocityX =
                (s32) (((s64) data_02080304[angleTableIndex + 1] * 0x2000 + 0x800) >> 12);
            mFragments[fragmentIndex].mVelocityY = MUL_FIXED12_ROUNDED(data_02080304[angleTableIndex], 0x2000);
            mFragments[fragmentIndex].mTimer = 24;
        }
    }
}

void DropBinScene::AdvanceFragments() {
    s32 fragmentIndex;
    for (fragmentIndex = 0; fragmentIndex < 32; fragmentIndex++) {
        if (mFragments[fragmentIndex].mIsActive != 0) {
            if (mFragments[fragmentIndex].mTimer != 0) {
                mFragments[fragmentIndex].mTimer--;
            } else {
                mFragments[fragmentIndex].mIsActive = 0;
                mFragments[fragmentIndex].mIsShown = 0;
                return;
            }
            mFragments[fragmentIndex].mPosX += mFragments[fragmentIndex].mVelocityX;
            mFragments[fragmentIndex].mPosY += mFragments[fragmentIndex].mVelocityY;
            mFragments[fragmentIndex].mVelocityY += 384;
            if (mFragments[fragmentIndex].mVelocityX > 768) {
                mFragments[fragmentIndex].mVelocityX -= 384;
            } else if (mFragments[fragmentIndex].mVelocityX < -768) {
                mFragments[fragmentIndex].mVelocityX += 384;
            }
        }
    }
}

void DropBinScene::DrawFragments() {
    s32 fragmentIndex;
    for (fragmentIndex = 0; fragmentIndex < 32; fragmentIndex++) {
        if (mFragments[fragmentIndex].mIsShown != 0) {
            DrawMatrixEntryOnBothAsIs(gEntriesByImageIndex[mFragments[fragmentIndex].mImageIndex],
                                      mFragments[fragmentIndex].mPosX >> 12, mFragments[fragmentIndex].mPosY >> 12,
                                      NULL);
        }
    }
}

void DropBinScene::StartCountNumber(s32 binIndex) {
    mCountNumbers[binIndex].mPosX = mBins[binIndex].mPosX;
    mCountNumbers[binIndex].mPosY = mBins[binIndex].mPosY;
    mCountNumbers[binIndex].mNumber = mBins[binIndex].mDropCount;
    mCountNumbers[binIndex].mIsActive = 1;
    mCountNumbers[binIndex].mTimer = 24;
}

void DropBinScene::AdvanceCountNumbers() {
    s32 countNumberIndex;
    for (countNumberIndex = 0; countNumberIndex < 24; countNumberIndex++) {
        if (mCountNumbers[countNumberIndex].mIsActive != 0) {
            if (mCountNumbers[countNumberIndex].mTimer != 0) {
                mCountNumbers[countNumberIndex].mTimer--;
                if ((s16) mCountNumbers[countNumberIndex].mTimer <= 0) {
                    mCountNumbers[countNumberIndex].mIsShown = 1;
                }
            }
        }
    }
}

void DropBinScene::DrawCountNumbers() {
    if (mState == DROP_BIN_SCENE_STATE_FINISH_AFTER_TIMER_OR_TOUCH) {
        if (mTimer == 0) {
            return;
        }
    }
    s32 countNumberIndex;
    for (countNumberIndex = 0; countNumberIndex < 24; countNumberIndex++) {
        if (mCountNumbers[countNumberIndex].mIsShown != 0) {
            DrawNumberUncapped(mCountNumbers[countNumberIndex].mPosX >> 12, mCountNumbers[countNumberIndex].mPosY >> 12,
                               mCountNumbers[countNumberIndex].mNumber, 0, -1, 0, 0);
        }
    }
}

void DropBinScene::DrawAlternatingEntryNearEnd() {
    if (mState != DROP_BIN_SCENE_STATE_FINISH_AFTER_TIMER_OR_TOUCH) {
        return;
    }
    if (mTimer > 128) {
        return;
    }
    if (mTimer == 0) {
        return;
    }
    DrawAlternatingEntry(224, 160);
}

void DropBinScene::ResetActorFlags() {
    mActors[0].mIsActive = 0;
    mActors[0].mIsShown = 1;
}

void DropBinScene::InitActor() {
    mActors[0].mIsActive = 1;
    mActors[0].mState = ACTOR_STATE_TIMER;
    mActors[0].mIsShown = 1;
    mActors[0].mTimer = 40;
    mActors[0].mImageShownFrames = 0;
    mActors[0].mImageIndex = 0;
    mActors[0].mSequenceIndex = 0;
    mActors[0].mPosX = 0x70000;
    mActors[0].mPosY = 0x8e000;
}

void DropBinScene::AdvanceActor() {
    if (mActors[0].mIsActive == 0) {
        return;
    }
    (this->*gActorStateAdvanceFuncs[mActors[0].mState])(0);
}

void DropBinScene::AdvanceActorTimer(s32 actorIndex) {
    if (mActors[actorIndex].mTimer != 0) {
        mActors[actorIndex].mTimer--;
        if (mActors[actorIndex].mTimer == 24) {
            StartSound2(NCS_SE_MGT_COIN_WARIO_VO_0);
        }
    } else {
        mActors[actorIndex].mState = ACTOR_STATE_SEQUENCE_THEN_NEXT_STATE;
        mActors[actorIndex].mImageShownFrames = 0;
    }
}

void DropBinScene::AdvanceActorSequenceThenNextState(s32 actorIndex) {
    mActors[actorIndex].mImageShownFrames++;
    if (mActors[actorIndex].mImageShownFrames < gActorSequenceFrameCounts[mActors[actorIndex].mSequenceIndex]) {
        return;
    }
    mActors[actorIndex].mImageShownFrames = 0;
    mActors[actorIndex].mSequenceIndex++;
    if (mActors[actorIndex].mSequenceIndex == 4) {
        mAlternatingOffsetTimer = 64;
    }
    if (mActors[actorIndex].mSequenceIndex == 5) {
        StartSpinnerRise();
        StartSound2(NCS_SE_MGT_COIN_WARIO_PUNCH);
    }
    u8 sequenceIndex = mActors[actorIndex].mSequenceIndex;
    if (sequenceIndex >= 14) {
        mActors[actorIndex].mTimer = 180;
        mActors[actorIndex].mState = ACTOR_STATE_CYCLE_THEN_TIMER;
        mActors[actorIndex].mSequenceIndex = 0;
        mActors[actorIndex].mImageShownFrames = 0;
        mState++;
    } else {
        mActors[actorIndex].mImageIndex = gActorSequenceImages[sequenceIndex];
    }
}

void DropBinScene::AdvanceActorCycleThenTimer(s32 actorIndex) {
    mActors[actorIndex].mImageShownFrames++;
    if (mActors[actorIndex].mImageShownFrames >= gActorCycleFrameCounts[mActors[actorIndex].mSequenceIndex]) {
        mActors[actorIndex].mImageShownFrames = 0;
        mActors[actorIndex].mSequenceIndex++;
        mActors[actorIndex].mSequenceIndex &= 3;
    }
    mActors[actorIndex].mImageIndex = gActorCycleImages[mActors[actorIndex].mSequenceIndex];
    if (mState == DROP_BIN_SCENE_STATE_FINISH_AFTER_TIMER_OR_TOUCH) {
        return;
    }
    if (mActors[actorIndex].mTimer != 0) {
        mActors[actorIndex].mTimer--;
        return;
    }
    mActors[actorIndex].mState = ACTOR_STATE_CLEAR_IMAGE_INDEX;
    mActors[actorIndex].mSequenceIndex = 0;
    mActors[actorIndex].mImageShownFrames = 0;
    mActors[actorIndex].mTimer = 0;
}

void DropBinScene::ClearActorImageIndex(s32 actorIndex) {
    mActors[actorIndex].mImageIndex = 0;
}

void DropBinScene::AdvanceActorSequenceAndUnblock(s32 actorIndex) {
    mActors[actorIndex].mImageShownFrames++;
    if (mActors[actorIndex].mImageShownFrames < gActorSecondSequenceFrameCounts[mActors[actorIndex].mSequenceIndex]) {
        return;
    }
    mActors[actorIndex].mImageShownFrames = 0;
    mActors[actorIndex].mSequenceIndex++;
    if (mActors[actorIndex].mSequenceIndex >= 12) {
        if (mState == DROP_BIN_SCENE_STATE_FINISH_AFTER_TIMER_OR_TOUCH) {
            mActors[actorIndex].mSequenceIndex = 7;
            return;
        }
        mActors[actorIndex].mState = ACTOR_STATE_CLEAR_IMAGE_INDEX;
        mActors[actorIndex].mSequenceIndex = 0;
        mActors[actorIndex].mImageShownFrames = 0;
        mActors[actorIndex].mTimer = 0;
        mIsActorCycleBlocked = 0;
    } else {
        mActors[actorIndex].mImageIndex = gActorSecondSequenceImages[mActors[actorIndex].mSequenceIndex];
    }
}

void DropBinScene::DrawActor() {
    if (mActors[0].mIsShown == 0) {
        return;
    }
    DrawEntriesOnUpper(gDropBinActorImageEntries[mActors[0].mImageIndex], mActors[0].mPosX >> 12,
                       mActors[0].mPosY >> 12, -1, -1);
}

void DropBinScene::StartActorCycleUnlessBlocked() {
    if (mIsActorCycleBlocked != 0) {
        return;
    }
    if (mActors[0].mState == ACTOR_STATE_CYCLE_THEN_TIMER) {
        mActors[0].mTimer = 60;
        return;
    }
    mActors[0].mTimer = 60;
    mActors[0].mState = ACTOR_STATE_CYCLE_THEN_TIMER;
    mActors[0].mSequenceIndex = 0;
    mActors[0].mImageShownFrames = 0;
}

void DropBinScene::StartActorSequenceAndBlock() {
    mActors[0].mState = ACTOR_STATE_SEQUENCE_AND_UNBLOCK;
    mActors[0].mSequenceIndex = 0;
    mActors[0].mImageShownFrames = 0;
    mIsActorCycleBlocked = 1;
}

void DropBinScene::ClearSpinnerActiveAndShown() {
    mSpinners[0].mIsActive = 0;
    mSpinners[0].mIsShown = 0;
}

void DropBinScene::InitSpinner() {
    mSpinners[0].mIsActive = 1;
    mSpinners[0].mIsShown = 1;
    mSpinners[0].mImageIndex = 0;
    mSpinners[0].mState = 0;
    mSpinners[0].mAngle = 0;
    mSpinners[0].mPosX = 0x97000;
    mSpinners[0].mPosY = -0x46000;
}

void DropBinScene::AdvanceSpinner() {
    if (mSpinners[0].mIsActive == 0) {
        return;
    }
    (this->*gSpinnerStateAdvanceFuncs[mSpinners[0].mState])(0);
}

void DropBinScene::NopSpinnerStateHandler(s32 spinnerIndex) {}

void DropBinScene::StartSpinnerRise() {
    mSpinners[0].mState = SPINNER_STATE_RISE;
    mSpinners[0].mImageIndex = 1;
    mSpinners[0].mVelocityX = 0;
    mSpinners[0].mVelocityY = -0x4000;
}

void DropBinScene::AdvanceSpinnerRise(s32 spinnerIndex) {
    mSpinners[spinnerIndex].mPosY += mSpinners[spinnerIndex].mVelocityY;
    mSpinners[spinnerIndex].mVelocityY -= 256;
    mSpinners[spinnerIndex].mAngle += 1024;
    if (mSpinners[spinnerIndex].mPosY >> 12 > -240) {
        return;
    }
    mSpinners[spinnerIndex].mPosY = -0xf0000;
    mSpinners[spinnerIndex].mState = SPINNER_STATE_TIMER_THEN_FALL;
    mSpinners[spinnerIndex].mTimer = 48;
    InitDrops();
}

void DropBinScene::AdvanceSpinnerTimerThenFall(s32 spinnerIndex) {
    if (mSpinners[spinnerIndex].mTimer != 0) {
        mSpinners[spinnerIndex].mTimer--;
        return;
    }
    mSpinners[spinnerIndex].mState = SPINNER_STATE_FALL;
    mSpinners[spinnerIndex].mVelocityY = 0;
    mSpinners[spinnerIndex].mLandingsRemaining = 1;
    mSpinners[spinnerIndex].mCurrentRow = 0;
    InitDrops();
}

void DropBinScene::AdvanceSpinnerFall(s32 spinnerIndex) {
    mSpinners[spinnerIndex].mPosX += mSpinners[spinnerIndex].mVelocityX;
    mSpinners[spinnerIndex].mPosY += mSpinners[spinnerIndex].mVelocityY;
    mSpinners[spinnerIndex].mVelocityY += 1024;
    if (mSpinners[spinnerIndex].mVelocityX > 0) {
        mSpinners[spinnerIndex].mAngle += 1024;
    } else {
        mSpinners[spinnerIndex].mAngle -= 1024;
    }
    s32 posYPixels = mSpinners[spinnerIndex].mPosY >> 12;
    s32 currentRow = mSpinners[spinnerIndex].mCurrentRow;
    if (currentRow >= 6) {
        if (posYPixels >= 208) {
            mSpinners[spinnerIndex].mIsShown = 0;
            mSpinners[spinnerIndex].mIsActive = 0;
        }
        return;
    }
    if (mSpinners[spinnerIndex].mLandingsRemaining != 0) {
        if (posYPixels < gSpinnerRowY[currentRow] - gSpinnerRowExtent[currentRow]) {
            return;
        }
        s32 velocityChoice = (AdvanceRandomState(&gTickSeededRandomState.mStateWord) >> 16 & 0x7fff) * 2 >> 15;
        mSpinners[spinnerIndex].mVelocityX = gSpinnerVelocityChoicesX[velocityChoice];
        mSpinners[spinnerIndex].mVelocityY = -12288;
        mSpinners[spinnerIndex].mLandingsRemaining--;
        StartSoundWithPanFromFixedX(NCS_SE_MGT_COIN_PUNCH, mSpinners[spinnerIndex].mPosX);
        if (mSpinners[spinnerIndex].mLandingsRemaining == 0) {
            mSpinners[spinnerIndex].mCurrentRow++;
        }
    } else {
        mSpinners[spinnerIndex].mLandingsRemaining = 1;
    }
}

void DropBinScene::DrawSpinner() {
    if (mSpinners[0].mIsShown == 0) {
        return;
    }
    s32 imageIndex = mSpinners[0].mImageIndex;
    s32 posXPixels = mSpinners[0].mPosX >> 12;
    s32 posYPixels = mSpinners[0].mPosY >> 12;
    s32 rotationMatrix[4];
    WriteScaledRotationMatrix(rotationMatrix, mSpinners[0].mAngle, 0x1000);
    DrawMatrixEntryOnBothPaletteOnly(gSpinnerImageEntries[imageIndex], posXPixels, posYPixels, -1, rotationMatrix);
}

void DropBinScene::WriteBinTiles(s32 binIndex) {
    u16 tileBase;
    s32 y;
    u16 *scr;
    u16 val;
    u16 off;
    s32 i;
    s32 j;
    s32 x;
    x = mBins[binIndex].mPosX >> 12;
    y = mBins[binIndex].mPosY >> 12;
    tileBase = 0xe380 + mBins[binIndex].mImageIndex * 4;
    if (mBins[binIndex].mImageIndex == BIN_IMAGE_INDEX_BLANK) {
        tileBase = 512;
    }
    off = (u16) ((x >> 3) - 2 + (((y >> 3) - 2) << 5));
    for (i = 0; i < 4; i++) {
        scr = SUB_BG2_SCR_U16() + i * 32 + off;
        val = i * 32 + tileBase;
        for (j = 0; j < 4; j++) {
            if (tileBase == 512) {
                val = tileBase;
            }
            MIi_CpuClear16(val, scr, 2);
            scr++;
            val++;
        }
    }
}

void DropBinScene::WriteBinMarkerTiles(s32 binIndex) {
    s32 x;
    u16 *scr;
    s32 y;
    s32 tileBase;
    u16 val;
    u32 off;
    s32 i;
    s32 j;
    x = mBins[binIndex].mPosX >> 15;
    y = mBins[binIndex].mPosY >> 15;
    tileBase = 0xe310;
    off = (u16) (x - 2 + ((y - 2) << 5));
    for (i = 0; i < 4; i++) {
        scr = SUB_BG2_SCR_U16() + i * 32 + off;
        val = i * 32 + tileBase;
        for (j = 0; j < 4; j++) {
            MIi_CpuClear16(val, scr, 2);
            scr++;
            val++;
        }
    }
}

void DropBinScene::AdvanceTimerAndAlternatingOffset() {
    if (mAlternatingOffsetTimer == 0) {
        return;
    }
    mAlternatingOffsetTimer--;
    s32 timerValue = mAlternatingOffsetTimer;
    s32 scrollOffset;
    s32 toggleBit;
    if (timerValue == 0) {
        scrollOffset = 0;
    } else {
        if (timerValue >= 48) {
            scrollOffset = 2;
            toggleBit = 3;
        } else if (timerValue >= 32) {
            scrollOffset = 1;
            toggleBit = 3;
        } else {
            scrollOffset = 1;
            toggleBit = 2;
        }
        if (((timerValue >> toggleBit) & 1) == 0) {
            scrollOffset = -scrollOffset;
        }
    }
    SetMainBg3Scroll(0, scrollOffset);
}

inline DropBinSceneIndexFn DropBinScene::HandlerForGroup1(s32 use) {
    return use == HANDLER_ADVANCE_DROP_SEEK_BIN ? &DropBinScene::AdvanceDropSeekBin
           : use == HANDLER_ADVANCE_SPINNER_TIMER_THEN_FALL ? &DropBinScene::AdvanceSpinnerTimerThenFall
           : &DropBinScene::AdvanceDropIntoBin;
}

s32 gDropBinSceneArchiveSlots[2] = {0x2d, 0x2f};
inline DropBinSceneIndexFn DropBinScene::HandlerForGroup2(s32 use) {
    return use == HANDLER_ADVANCE_DROP_TIMER_THEN_FALL ? &DropBinScene::AdvanceDropTimerThenFall
           : &DropBinScene::AdvanceSpinnerRise;
}

DropBinSceneVoidNoArgFn gGameStateAdvanceFuncs[6] = {DropBinScene::HandlerForGroup6(HANDLER_NOP_HANDLER),
                                                     DropBinScene::AdvanceDropsAndBinsBeforeTouchFunc(),
                                                     DropBinScene::AdvanceDropsBinsUntilAllTouchedFunc(),
                                                     DropBinScene::AdvanceDropsBinsThenSetLatestValueFunc(),
                                                     DropBinScene::HandlerForGroup6(HANDLER_ADVANCE_TIMER_THEN_BLANK_BIN_TILES),
                                                     DropBinScene::AdvanceFinishAfterTimerOrTouchFunc()};

inline DropBinSceneVoidNoArgFn DropBinScene::AdvanceDropsBinsUntilAllTouchedFunc() {
    return &DropBinScene::AdvanceDropsBinsUntilAllTouched;
}

inline DropBinSceneIndexFn DropBinScene::ClearActorImageIndexFunc() {
    return &DropBinScene::ClearActorImageIndex;
}

inline DropBinSceneVoidNoArgFn DropBinScene::AdvanceFinishAfterTimerOrTouchFunc() {
    return &DropBinScene::AdvanceFinishAfterTimerOrTouch;
}

inline DropBinSceneIndexFn DropBinScene::HandlerForGroup3(s32 use) {
    return use == HANDLER_ADVANCE_BIN_JUMP ? &DropBinScene::AdvanceBinJump
           : use == HANDLER_ADVANCE_DROP_RISE_THEN_ADD_TO_AMOUNT ? &DropBinScene::AdvanceDropRiseThenAddToAmount
           : &DropBinScene::AdvanceActorCycleThenTimer;
}

DropBinSceneIndexFn gDropStateAdvanceFuncs[6] = {
    DropBinScene::HandlerForGroup2(HANDLER_ADVANCE_DROP_TIMER_THEN_FALL), DropBinScene::HandlerForGroup4(HANDLER_ADVANCE_DROP_FALL_THROUGH_ROWS),
    DropBinScene::HandlerForGroup1(HANDLER_ADVANCE_DROP_SEEK_BIN),       DropBinScene::HandlerForGroup1(HANDLER_ADVANCE_DROP_INTO_BIN),
    DropBinScene::HandlerForGroup5(HANDLER_NOP_DROP_STATE_HANDLER),      DropBinScene::HandlerForGroup3(HANDLER_ADVANCE_DROP_RISE_THEN_ADD_TO_AMOUNT)};

inline DropBinSceneIndexFn DropBinScene::HandlerForGroup4(s32 use) {
    return use == HANDLER_ADVANCE_ACTOR_SEQUENCE_AND_UNBLOCK ? &DropBinScene::AdvanceActorSequenceAndUnblock
           : use == HANDLER_CLEAR_BIN_ACTIVE ? &DropBinScene::ClearBinActive
           : &DropBinScene::AdvanceDropFallThroughRows;
}

DropBinSceneIndexFn gBinStateAdvanceFuncs[3] = {DropBinScene::AdvanceBinImageAndHandleTouchFunc(),
                                                DropBinScene::HandlerForGroup3(HANDLER_ADVANCE_BIN_JUMP), DropBinScene::HandlerForGroup4(HANDLER_CLEAR_BIN_ACTIVE)};

inline DropBinSceneVoidNoArgFn DropBinScene::AdvanceDropsBinsThenSetLatestValueFunc() {
    return &DropBinScene::AdvanceDropsBinsThenSetLatestValue;
}

inline DropBinSceneIndexFn DropBinScene::NopSpinnerStateHandlerFunc() {
    return &DropBinScene::NopSpinnerStateHandler;
}

inline DropBinSceneVoidNoArgFn DropBinScene::AdvanceDropsAndBinsBeforeTouchFunc() {
    return &DropBinScene::AdvanceDropsAndBinsBeforeTouch;
}

inline DropBinSceneIndexFn DropBinScene::HandlerForGroup5(s32 use) {
    return use == HANDLER_ADVANCE_ACTOR_SEQUENCE_THEN_NEXT_STATE ? &DropBinScene::AdvanceActorSequenceThenNextState
           : &DropBinScene::NopDropStateHandler;
}

DropBinSceneIndexFn gActorStateAdvanceFuncs[5] = {
    DropBinScene::HandlerForGroup7(HANDLER_ADVANCE_ACTOR_TIMER), DropBinScene::HandlerForGroup5(HANDLER_ADVANCE_ACTOR_SEQUENCE_THEN_NEXT_STATE),
    DropBinScene::HandlerForGroup3(HANDLER_ADVANCE_ACTOR_CYCLE_THEN_TIMER), DropBinScene::ClearActorImageIndexFunc(),
    DropBinScene::HandlerForGroup4(HANDLER_ADVANCE_ACTOR_SEQUENCE_AND_UNBLOCK)};

inline DropBinSceneVoidNoArgFn DropBinScene::HandlerForGroup6(s32 use) {
    return use == HANDLER_ADVANCE_TIMER_THEN_BLANK_BIN_TILES ? &DropBinScene::AdvanceTimerThenBlankBinTiles
           : &DropBinScene::NopHandler;
}

inline DropBinSceneIndexFn DropBinScene::HandlerForGroup7(s32 use) {
    return use == HANDLER_ADVANCE_ACTOR_TIMER ? &DropBinScene::AdvanceActorTimer
           : &DropBinScene::AdvanceSpinnerFall;
}

DropBinSceneIndexFn gSpinnerStateAdvanceFuncs[4] = {
    DropBinScene::NopSpinnerStateHandlerFunc(), DropBinScene::HandlerForGroup2(HANDLER_ADVANCE_SPINNER_RISE),
    DropBinScene::HandlerForGroup1(HANDLER_ADVANCE_SPINNER_TIMER_THEN_FALL), DropBinScene::HandlerForGroup7(HANDLER_ADVANCE_SPINNER_FALL)};
