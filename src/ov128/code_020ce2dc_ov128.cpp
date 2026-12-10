#include "ov128/code_020cf3d4_ov128.h"
#include "ov128/code_020ce2dc_ov128.h"
#include "autoload_2/data_02080304.h"
#include "ov128/code_020d0940_ov128.h"
#include "ov128/unk_types.h"
#include "autoload_3/data_0208b4c4.h"
#include "autoload_3/data_0208b584.h"
#include "main/code_02005eb0.h"
#include "main/code_02007f70.h"
#include "main/code_02023f04.h"
#include "main/code_02025f18.h"
#include "ov127/code_02099c38_ov127.h"
#include "ov127/code_0209c96c_ov127.h"
#include "ov128/code_020b8920_ov128.h"
#include "ov128/code_020b9e2c_ov128.h"
#include "ov128/code_020ba9ac_ov128.h"
#include "registers.h"
#include "code_02061d7c.h"
#include "code_02063894.h"
#include "code_02066e64.h"
#include "code_02067258.h"
#include "ov128/code_02100cf4_ov128.h"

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

static inline void func_ov128_020d1844_inline(PlaneVector *a, const PlaneVector &b) {
    a->mX += b.mX;
    a->mY += b.mY;
}

Process *CreateDropBinScene(void) {
    return new DropBinScene();
}

s32 DropBinScene::TryInitOnCreate() {
    gMainDispcntFlags |= 8;
    reg_G2_BG3CNT &= ~3;
    reg_G2_BG3CNT = (reg_G2_BG3CNT & 0x43) | 0x1210;
    void *v1 = LoadFileToHeapAndStoreCache(FILE_VS_WRECKING_CREW_US_D_2D_MGVS_BG_WRECKING_CREW_NCG_BIN);
    UncompressToHalfwords(v1, BG3_CHAR_U8() + 0x4000);
    FreeBlockIfNotNull(v1);
    v1 = LoadFileToHeapAndStoreCache(FILE_VS_WRECKING_CREW_D_2D_MGVS_BG_WRECKING_CREW_NCL_BIN);
    GX_LoadBGPltt(v1, 288, 224);
    FreeBlockIfNotNull(v1);
    v1 = LoadFileToHeapAndStoreCache(FILE_VS_WRECKING_CREW_D_2D_MGVS_BG_WRECKING_CREW_UP_NSC_BIN);
    UncompressToHalfwords(v1, G2_GetBG3ScrPtr());
    FreeBlockIfNotNull(v1);
    void *v2 = LoadFileToHeapAndStoreCache(FILE_VS_WRECKING_CREW_D_2D_MGVS_WRECKING_CREW_NCG_BIN);
    void *v3 = LoadFileToHeapAndStoreCache(FILE_VS_WRECKING_CREW_D_2D_MGVS_WRECKING_CREW_NCL_BIN);
    UncompressToHalfwords(v2, OBJ_VRAM_PTR);
    GX_LoadOBJPltt(v3, 0, 256);
    gSubDispcntFlags |= 8;
    reg_G2S_DB_BG3CNT = (reg_G2S_DB_BG3CNT & ~3) | 3;
    reg_G2S_DB_BG3CNT = (reg_G2S_DB_BG3CNT & 0x43) | 0x1210;
    v1 = LoadFileToHeapAndStoreCache(FILE_VS_WRECKING_CREW_US_D_2D_MGVS_BG_WRECKING_CREW_NCG_BIN);
    UncompressToHalfwords(v1, SUB_BG3_CHAR_U8() + 0x4000);
    FreeBlockIfNotNull(v1);
    v1 = LoadFileToHeapAndStoreCache(FILE_VS_WRECKING_CREW_D_2D_MGVS_BG_WRECKING_CREW_NCL_BIN);
    GXS_LoadBGPltt(v1, 288, 224);
    FreeBlockIfNotNull(v1);
    v1 = LoadFileToHeapAndStoreCache(FILE_VS_WRECKING_CREW_D_2D_MGVS_BG_WRECKING_CREW_DOWN_NSC_BIN);
    UncompressToHalfwords(v1, G2S_GetBG3ScrPtr());
    FreeBlockIfNotNull(v1);
    UncompressToHalfwords(v2, SUB_OBJ_VRAM_PTR);
    GXS_LoadOBJPltt(v3, 0, 256);
    FreeBlockIfNotNull(v2);
    FreeBlockIfNotNull(v3);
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

void DropBinScene::ResetForStartCode(s32 a) {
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
    s32 a = 0;
    for (s32 j = 0; j < 24; j++) {
        if (mBins[j].mDropCount != 0 && mBins[j].mIsTouched == 0) {
            a++;
            break;
        }
    }
    if (a != 0) {
        return;
    }
    mState = DROP_BIN_SCENE_STATE_DROPS_BINS_THEN_SET_LATEST_VALUE;
    mTimer = 64;
    mAreAllFilledBinsTouched = 1;
    s32 b = gLiveObject != NULL ? gLiveObject->mTargetAmount : 0;
    if (b > mTopValueAtStart) {
        mDoesAmountBeatTopValue = 1;
    } else {
        mDoesAmountBeatTopValue = 0;
    }
}

static inline Unk020ce2dcGFn func_ov128_020d0940_inline();
static inline Unk020ce2dcGFn func_ov128_020d05c8_inline();
static inline DropBinSceneIndexFn func_ov128_020cffbc_inline();
static inline Unk020ce2dcGFn func_ov128_020d078c_inline();
static inline Unk020ce2dcGFn func_ov128_020d0a74_inline();
static inline DropBinSceneIndexFn func_ov128_020cfd38_inline();
static inline Unk020ce2dcGFn func_ov128_020d06d4_inline();
static inline Unk020ce2dcGFn func_ov128_020d0aac_inline();
static inline DropBinSceneIndexFn func_ov128_020ced54_inline();

static inline DropBinSceneIndexFn func_ov128_020cf5e0_inline() {
    return &DropBinScene::AdvanceBinImageAndHandleTouch;
}

KindTableRecord gDropBinSceneRecord = {{CreateDropBinScene, 348, 348}, 1, 11, data_ov128_020ff0c0};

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
    s32 a = gLiveObject != NULL ? gLiveObject->mTargetAmount : 0;
    if (a != 0) {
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
    s32 b = 0;
    u8 a = gTouchRecordIndex;
    if (gTouchRecords[a].mDown != 0) {
        if (gTouchRecords[a].mDownChanged != 0) {
            b = 1;
        }
    }
    if (b != 0 && mTimer <= 128) {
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
    s32 l;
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
    for (l = 0; l < 24; l++) {
        mCountNumbers[l].mIsActive = 0;
        mCountNumbers[l].mIsShown = 0;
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
    u8 a = 0;
    for (s32 i = 0; i < 40; i++) {
        mDrops[i].mPosX =
            (((AdvanceRandomState(&gTickSeededRandomState.mStateWord) >> 16 & 0x7fff) * 8 >> 15) * 32 + 16) << 12;
        mDrops[i].mPosY = -0xf0000;
        mDrops[i].mIsActive = 1;
        mDrops[i].mIsShown = 1;
        mDrops[i].mTimer =
            (i & 15) * 8 + ((AdvanceRandomState(&gTickSeededRandomState.mStateWord) >> 16 & 0x7fff) * 16 >> 15) * 16;
        mDrops[i].mTargetRow = a + 3;
        a++;
        if (a >= 3) {
            a = 0;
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
    s32 b = mDrops[dropIndex].mPosX >> 12;
    if (b < 8) {
        mDrops[dropIndex].mPosX = 0x8000;
        mDrops[dropIndex].mVelocityX = -mDrops[dropIndex].mVelocityX;
    } else if (b > 248) {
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
    s32 f;
    u32 g;
    s32 j;
    mDrops[dropIndex].mPosX += mDrops[dropIndex].mVelocityX;
    mDrops[dropIndex].mPosY += mDrops[dropIndex].mVelocityY;
    mDrops[dropIndex].mVelocityY += 1024;
    ReverseXVelocityAtSideLimits(dropIndex);
    u8 h = mDrops[dropIndex].mLandingsRemaining;
    s32 b = mDrops[dropIndex].mPosY >> 12;
    u8 i = mDrops[dropIndex].mCurrentRow;
    if (h != 0) {
        g = gFallRowExtent[i];
        f = g;
        j = *((volatile s32 *) (&gFallRowY[i]));
        if (b < j - f) {
            return;
        }
        mDrops[dropIndex].mVelocityX =
            gFallVelocityChoicesX[(AdvanceRandomState(&gTickSeededRandomState.mStateWord) >> 16 & 0x7fff) * 3 >> 15];
        mDrops[dropIndex].mVelocityY = -11776;
        mDrops[dropIndex].mPosY = j - f << 12;
        mDrops[dropIndex].mLandingsRemaining--;
        s32 d = (mDrops[dropIndex].mPosX >> 12) - 128 >> 1;
        if (d >= 60) {
            d = 60;
        }
        if (d <= -60) {
            d = -60;
        }
        StartSoundSeqArcAndSetTrackPan(1, NCS_SE_MGM_COIN_BOUNCE, 0xffff, d);
        if (mDrops[dropIndex].mLandingsRemaining == 0) {
            mDrops[dropIndex].mCurrentRow++;
        }
        if (mDrops[dropIndex].mCurrentRow > mDrops[dropIndex].mTargetRow) {
            mDrops[dropIndex].mState = DROP_STATE_SEEK_BIN;
        }
    } else {
        mDrops[dropIndex].mLandingsRemaining = 1;
        s32 e = (AdvanceRandomState(&gTickSeededRandomState.mStateWord) >> 16 & 0x7fff) * 8 >> 15;
        if (e == 2 || e == 5) {
            mDrops[dropIndex].mLandingsRemaining++;
        }
    }
}

void DropBinScene::AdvanceDropSeekBin(s32 dropIndex) {
    mDrops[dropIndex].mPosX += mDrops[dropIndex].mVelocityX;
    mDrops[dropIndex].mPosY += mDrops[dropIndex].mVelocityY;
    mDrops[dropIndex].mVelocityY += 1024;
    ReverseXVelocityAtSideLimits(dropIndex);
    s32 b = mDrops[dropIndex].mTargetRow;
    if (mDrops[dropIndex].mPosY >> 12 > (gSeekRowY[b] - gSeekRowExtent[b])) {
        mDrops[dropIndex].mPosY = (gSeekRowY[b] - gSeekRowExtent[b]) << 12;
        mDrops[dropIndex].mVelocityY = 0;
        if (mDrops[dropIndex].mVelocityX == 0) {
            s32 d = ((AdvanceRandomState(&gTickSeededRandomState.mStateWord) >> 16 & 0x7fff) * 2 >> 15) & 1;
            if (d != 0) {
                mDrops[dropIndex].mVelocityX = 3072;
            } else {
                mDrops[dropIndex].mVelocityX = -3072;
            }
        }
    }
    s32 k = mDrops[dropIndex].mPosY;
    if (k != (gSeekRowY[b] - gSeekRowExtent[b]) << 12) {
        return;
    }
    s32 e = (b - 3) << 3;
    s32 i;
    s32 h = mDrops[dropIndex].mPosX >> 12;
    for (i = 0; i < 8; i++) {
        s32 f = e + i;
        if ((mBins[f].mPosX >> 12) - h > -6 && (mBins[f].mPosX >> 12) - h < 6 && mBins[f].mIsBlocked == 0 &&
            (s32) mBins[f].mDropCount <= BIN_DROP_COUNT_LIMIT) {
            mBins[f].mDropCount++;
            mDrops[dropIndex].mState = DROP_STATE_INTO_BIN;
            mDrops[dropIndex].mVelocityY = 512;
            mDrops[dropIndex].mBinIndex = f;
            return;
        }
    }
}

void DropBinScene::AdvanceDropIntoBin(s32 dropIndex) {
    mDrops[dropIndex].mPosY += mDrops[dropIndex].mVelocityY;
    mDrops[dropIndex].mVelocityY += 1024;
    s32 b = gIntoBinRowY[mDrops[dropIndex].mTargetRow];
    if (mDrops[dropIndex].mPosY >> 12 <= b) {
        return;
    }
    mDrops[dropIndex].mPosX = mBins[mDrops[dropIndex].mBinIndex].mPosX;
    mDrops[dropIndex].mPosY = b << 12;
    mDrops[dropIndex].mVelocityY = 0;
    mDrops[dropIndex].mVelocityX = 0;
    mDrops[dropIndex].mState = DROP_STATE_HIDDEN_NO_ADVANCE;
    mDrops[dropIndex].mIsShown = 0;
}
void DropBinScene::func_ov128_020cfd38(s32 a) {}

void AddOneToTargetAmountIfLive(void) {
    AddToTargetAmountIfLive(1);
}

void DropBinScene::AdvanceDropRiseThenAddToAmount(s32 dropIndex) {
    s32 b = mDrops[dropIndex].mVelocityY;
    mDrops[dropIndex].mPosY += b;
    mDrops[dropIndex].mVelocityY += 1536;
    if (b <= 0 && mDrops[dropIndex].mVelocityY >= 0) {
        s32 c = ((mDrops[dropIndex].mPosX >> 12) - 128) >> 1;
        if (c >= 60) {
            c = 60;
        }
        if (c <= -60) {
            c = -60;
        }
        StartSoundSeqArcAndSetTrackPan(1, NCS_SE_MGT_COIN_COIN, 0xffff, c);
    }
    s32 d = mDrops[dropIndex].mPosY >> 12;
    u8 e = mDrops[dropIndex].mTargetRow;
    if (mDrops[dropIndex].mVelocityY < 0) {
        return;
    }
    if (d <= gRiseExitRowY[e] - 32) {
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
            u8 a = mDrops[i].mState;
            s32 b = mDrops[i].mPosX >> 12;
            s32 c = mDrops[i].mPosY >> 12;
            DrawMatrixEntryOnBoth(data_ov127_020b4244[mDrops[i].mImageIndex], b, c, -1, a >= 3 ? 1 : 0, 0);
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
            s32 b = ((mBins[binIndex].mPosX >> 12) - 128) >> 1;
            if (b >= 60) {
                b = 60;
            }
            if (b <= -60) {
                b = -60;
            }
            StartSoundSeqArcAndSetTrackPan(1, NCS_SE_MGT_COIN_PUNCH, 0xffff, b);
            return;
        }
    }
}

void DropBinScene::InitBins() {
    s32 a[3];
    s32 b[3];
    s32 i;
    for (i = 0; i < 3; i++) {
        a[i] = (AdvanceRandomState(&gTickSeededRandomState.mStateWord) >> 16 & 0x7fff) * 8 >> 15;
    }
    for (i = 0; i < 3; i++) {
        b[i] = (a[i] + ((AdvanceRandomState(&gTickSeededRandomState.mStateWord) >> 16 & 0x7fff) * 6 >> 15) + 1) & 7;
    }
    s32 c;
    s32 d;
    for (d = 0, c = 0, i = 0; i < 24; i++) {
        mBins[i].mPosX = (c * 32 + 16) << 12;
        mBins[i].mPosY = gBinRowY[d] << 12;
        mBins[i].mIsActive = 1;
        mBins[i].mIsShown = 0;
        mBins[i].mImageIndex = 0;
        mBins[i].mImageShownFrames = 0;
        WriteBinTiles(i);
        c++;
        if (c >= 8) {
            c = 0;
            d++;
        }
    }
    mBins[a[0]].mIsBlocked = 1;
    mBins[b[0]].mIsBlocked = 1;
    mBins[a[1] + 8].mIsBlocked = 1;
    mBins[b[1] + 8].mIsBlocked = 1;
    mBins[a[2] + 16].mIsBlocked = 1;
    mBins[b[2] + 16].mIsBlocked = 1;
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
    s32 c = 0;
    u8 b = gTouchRecordIndex;
    if (gTouchRecords[b].mDown != 0) {
        if (gTouchRecords[b].mDownChanged != 0) {
            c = 1;
        }
    }
    if (c == 0) {
        return;
    }
    s32 d = gTouchRecords[b].mX - (mBins[binIndex].mPosX >> 12);
    s32 e = gTouchRecords[b].mY - (mBins[binIndex].mPosY >> 12);
    if (d <= -16 || d >= 16 || e <= -16 || e >= 16) {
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
        s32 f = ((mBins[binIndex].mPosX >> 12) - 128) >> 1;
        if (f >= 60) {
            f = 60;
        }
        if (f <= -60) {
            f = -60;
        }
        StartSoundSeqArcAndSetTrackPan(1, NCS_SE_MGT_COIN_BLOCK, 0xffff, f);
        StartSound2(NCS_SE_MGT_COIN_WARIO_VO_1);
        mBins[binIndex].mState = BIN_STATE_CLEAR_ACTIVE;
        s32 g = gLiveObject != NULL ? gLiveObject->mTargetAmount : 0;
        if (g > mTopValueAtStart) {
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

void DropBinScene::func_ov128_020cf4f0(s32 a) {
    mBins[a].mIsActive = 0;
}

void DropBinScene::DrawBinsAndCounts() {
    if (mState == DROP_BIN_SCENE_STATE_FINISH_AFTER_TIMER_OR_TOUCH && mTimer == 0) {
        return;
    }
    for (s32 i = 0; i < 24; i++) {
        u8 a = mBins[i].mState;
        s32 d = a == BIN_STATE_CLEAR_ACTIVE ? 1 : 0;
        s32 b = mBins[i].mPosX >> 12;
        s32 c = mBins[i].mPosY >> 12;
        s32 e = mState == DROP_BIN_SCENE_STATE_FINISH_AFTER_TIMER_OR_TOUCH ? 1 : 0;
        if (a == BIN_STATE_CLEAR_ACTIVE) {
            e = 1;
        }
        if (mState != DROP_BIN_SCENE_STATE_FINISH_AFTER_TIMER_OR_TOUCH) {
            if (mBins[i].mIsShown != 0) {
                DrawEntriesOnBoth(data_ov127_020b425c[d], b, c, -1, e);
            }
        } else if (mBins[i].mIsTouched == 0 && mBins[i].mDropCount != 0) {
            DrawNumberUncapped(b, c, mBins[i].mDropCount, 0, -1, 0, 0);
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
    DrawMatrixEntryOnUpperAsIs(gOamSourceEntries[1], 126, 92, 0);
    s32 a = gLiveObject != NULL ? gLiveObject->mShownAmount : 0;
    DrawNumberUncapped(144, 92, a, 1, -1, 2, 0);
}

void DropBinScene::DrawTopValueRow() {
    if (mState < 2) {
        return;
    }
    DrawEntriesOnUpper(gOamSourceEntries[8], 128, 12, -1, -1);
    DrawFixedEntryOnScreen(104, 28, 1, -1);
    DrawMatrixEntryOnUpperAsIs(gOamSourceEntries[1], 122, 28, 0);
    DrawNumberUncapped(140, 28, mTopValueAtStart, 1, -1, 2, 0);
}

void DropBinScene::AddFragmentsAtBin(s32 binIndex) {
    s32 b;
    for (b = 0; b < 4; b++) {
        if (mFragments[b].mIsActive == 0) {
            mFragments[b].mIsActive = 1;
            mFragments[b].mIsShown = 1;
            mFragments[b].mPosX = mBins[binIndex].mPosX + (gFragmentOffsets[b * 2] << 12);
            mFragments[b].mPosY = mBins[binIndex].mPosY + (gFragmentOffsets[b * 2 + 1] << 12);
            s32 c = (gFragmentAngles[b] >> 4) * 2;
            mFragments[b].mVelocityX = (s32) (((s64) data_02080304[c + 1] * 0x2000 + 0x800) >> 12);
            mFragments[b].mVelocityY = (s32) (((s64) data_02080304[c] * 0x2000 + 0x800) >> 12);
            mFragments[b].mTimer = 24;
        }
    }
}

void DropBinScene::AdvanceFragments() {
    s32 a;
    for (a = 0; a < 32; a++) {
        if (mFragments[a].mIsActive != 0) {
            if (mFragments[a].mTimer != 0) {
                mFragments[a].mTimer--;
            } else {
                mFragments[a].mIsActive = 0;
                mFragments[a].mIsShown = 0;
                return;
            }
            mFragments[a].mPosX += mFragments[a].mVelocityX;
            mFragments[a].mPosY += mFragments[a].mVelocityY;
            mFragments[a].mVelocityY += 384;
            if (mFragments[a].mVelocityX > 768) {
                mFragments[a].mVelocityX -= 384;
            } else if (mFragments[a].mVelocityX < -768) {
                mFragments[a].mVelocityX += 384;
            }
        }
    }
}

void DropBinScene::DrawFragments() {
    s32 a;
    for (a = 0; a < 32; a++) {
        if (mFragments[a].mIsShown != 0) {
            DrawMatrixEntryOnBothAsIs(data_ov127_020b3fa4[mFragments[a].mImageIndex], mFragments[a].mPosX >> 12,
                                      mFragments[a].mPosY >> 12, 0);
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
    s32 a;
    for (a = 0; a < 24; a++) {
        if (mCountNumbers[a].mIsActive != 0) {
            if (mCountNumbers[a].mTimer != 0) {
                mCountNumbers[a].mTimer--;
                if ((s16) mCountNumbers[a].mTimer <= 0) {
                    mCountNumbers[a].mIsShown = 1;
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
    s32 a;
    for (a = 0; a < 24; a++) {
        if (mCountNumbers[a].mIsShown != 0) {
            DrawNumberUncapped(mCountNumbers[a].mPosX >> 12, mCountNumbers[a].mPosY >> 12, mCountNumbers[a].mNumber, 0,
                               -1, 0, 0);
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
    u8 b = mActors[actorIndex].mSequenceIndex;
    if (b >= 14) {
        mActors[actorIndex].mTimer = 180;
        mActors[actorIndex].mState = ACTOR_STATE_CYCLE_THEN_TIMER;
        mActors[actorIndex].mSequenceIndex = 0;
        mActors[actorIndex].mImageShownFrames = 0;
        mState++;
    } else {
        mActors[actorIndex].mImageIndex = gActorSequenceImages[b];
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

void DropBinScene::ClearActorImageIndex(s32 a) {
    mActors[a].mImageIndex = 0;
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
    DrawEntriesOnUpper(data_ov127_020b44c8[mActors[0].mImageIndex], mActors[0].mPosX >> 12, mActors[0].mPosY >> 12, -1,
                       -1);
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

void DropBinScene::func_ov128_020ce8e8(s32 a) {}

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
    s32 b = mSpinners[spinnerIndex].mPosY >> 12;
    s32 d = mSpinners[spinnerIndex].mCurrentRow;
    if (d >= 6) {
        if (b >= 208) {
            mSpinners[spinnerIndex].mIsShown = 0;
            mSpinners[spinnerIndex].mIsActive = 0;
        }
        return;
    }
    if (mSpinners[spinnerIndex].mLandingsRemaining != 0) {
        if (b < gSpinnerRowY[d] - gSpinnerRowExtent[d]) {
            return;
        }
        s32 c = (AdvanceRandomState(&gTickSeededRandomState.mStateWord) >> 16 & 0x7fff) * 2 >> 15;
        mSpinners[spinnerIndex].mVelocityX = gSpinnerVelocityChoicesX[c];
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
    s32 k = mSpinners[0].mImageIndex;
    s32 b = mSpinners[0].mPosX >> 12;
    s32 c = mSpinners[0].mPosY >> 12;
    s32 f[4];
    data_02080304_inline4(f, mSpinners[0].mAngle, 0x1000);
    DrawMatrixEntryOnBothPaletteOnly(data_ov127_020b41fc[k], b, c, -1, f);
}

void DropBinScene::WriteBinTiles(s32 binIndex) {
    u16 v1;
    s32 y;
    u16 *scr;
    u16 val;
    u16 off;
    s32 i;
    s32 j;
    s32 x;
    x = mBins[binIndex].mPosX >> 12;
    y = mBins[binIndex].mPosY >> 12;
    v1 = 0xe380 + mBins[binIndex].mImageIndex * 4;
    if (mBins[binIndex].mImageIndex == BIN_IMAGE_INDEX_BLANK) {
        v1 = 512;
    }
    off = (u16) ((x >> 3) - 2 + (((y >> 3) - 2) << 5));
    for (i = 0; i < 4; i++) {
        scr = SUB_BG2_SCR_U16() + i * 32 + off;
        val = i * 32 + v1;
        for (j = 0; j < 4; j++) {
            if (v1 == 512) {
                val = v1;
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
    s32 v1;
    u16 val;
    u32 off;
    s32 i;
    s32 j;
    x = mBins[binIndex].mPosX >> 15;
    y = mBins[binIndex].mPosY >> 15;
    v1 = 0xe310;
    off = (u16) (x - 2 + ((y - 2) << 5));
    for (i = 0; i < 4; i++) {
        scr = SUB_BG2_SCR_U16() + i * 32 + off;
        val = i * 32 + v1;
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
    s32 a = mAlternatingOffsetTimer;
    s32 b;
    s32 c;
    if (a == 0) {
        b = 0;
    } else {
        if (a >= 48) {
            b = 2;
            c = 3;
        } else if (a >= 32) {
            b = 1;
            c = 3;
        } else {
            b = 1;
            c = 2;
        }
        if (((a >> c) & 1) == 0) {
            b = -b;
        }
    }
    SetMainBg3Scroll(0, b);
}

inline DropBinScene::~DropBinScene() {}

static inline DropBinSceneIndexFn func_ov128_020ce7b8_inline() {
    return &DropBinScene::AdvanceSpinnerTimerThenFall;
}

static inline DropBinSceneIndexFn func_ov128_020cfd3c_inline() {
    return &DropBinScene::AdvanceDropIntoBin;
}

static inline DropBinSceneIndexFn func_ov128_020cfdf0_inline() {
    return &DropBinScene::AdvanceDropSeekBin;
}

s32 data_ov128_020ff0c0[2] = {0x2d, 0x2f};
static inline DropBinSceneIndexFn func_ov128_020d01b8_inline() {
    return &DropBinScene::AdvanceDropTimerThenFall;
}

static inline DropBinSceneIndexFn func_ov128_020ce820_inline() {
    return &DropBinScene::AdvanceSpinnerRise;
}

Unk020ce2dcGFn gGameStateAdvanceFuncs[6] = {func_ov128_020d0aac_inline(), func_ov128_020d0a74_inline(),
                                            func_ov128_020d0940_inline(), func_ov128_020d078c_inline(),
                                            func_ov128_020d06d4_inline(), func_ov128_020d05c8_inline()};

static inline Unk020ce2dcGFn func_ov128_020d0940_inline() {
    return &DropBinScene::AdvanceDropsBinsUntilAllTouched;
}

static inline DropBinSceneIndexFn func_ov128_020ceb3c_inline() {
    return &DropBinScene::ClearActorImageIndex;
}

static inline Unk020ce2dcGFn func_ov128_020d05c8_inline() {
    return &DropBinScene::AdvanceFinishAfterTimerOrTouch;
}

static inline DropBinSceneIndexFn func_ov128_020cfbb0_inline() {
    return &DropBinScene::AdvanceDropRiseThenAddToAmount;
}

static inline DropBinSceneIndexFn func_ov128_020ceb54_inline() {
    return &DropBinScene::AdvanceActorCycleThenTimer;
}

static inline DropBinSceneIndexFn func_ov128_020cf504_inline() {
    return &DropBinScene::AdvanceBinJump;
}

DropBinSceneIndexFn gDropStateAdvanceFuncs[6] = {func_ov128_020d01b8_inline(), func_ov128_020cffbc_inline(),
                                                 func_ov128_020cfdf0_inline(), func_ov128_020cfd3c_inline(),
                                                 func_ov128_020cfd38_inline(), func_ov128_020cfbb0_inline()};

static inline DropBinSceneIndexFn func_ov128_020cf4f0_inline() {
    return &DropBinScene::func_ov128_020cf4f0;
}

static inline DropBinSceneIndexFn func_ov128_020cffbc_inline() {
    return &DropBinScene::AdvanceDropFallThroughRows;
}

static inline DropBinSceneIndexFn func_ov128_020cea58_inline() {
    return &DropBinScene::AdvanceActorSequenceAndUnblock;
}

DropBinSceneIndexFn gBinStateAdvanceFuncs[3] = {func_ov128_020cf5e0_inline(), func_ov128_020cf504_inline(),
                                                func_ov128_020cf4f0_inline()};

static inline Unk020ce2dcGFn func_ov128_020d078c_inline() {
    return &DropBinScene::AdvanceDropsBinsThenSetLatestValue;
}

static inline DropBinSceneIndexFn func_ov128_020ce8e8_inline() {
    return &DropBinScene::func_ov128_020ce8e8;
}

static inline Unk020ce2dcGFn func_ov128_020d0a74_inline() {
    return &DropBinScene::AdvanceDropsAndBinsBeforeTouch;
}

static inline DropBinSceneIndexFn func_ov128_020cec44_inline() {
    return &DropBinScene::AdvanceActorSequenceThenNextState;
}

static inline DropBinSceneIndexFn func_ov128_020cfd38_inline() {
    return &DropBinScene::func_ov128_020cfd38;
}

DropBinSceneIndexFn gActorStateAdvanceFuncs[5] = {func_ov128_020ced54_inline(), func_ov128_020cec44_inline(),
                                                  func_ov128_020ceb54_inline(), func_ov128_020ceb3c_inline(),
                                                  func_ov128_020cea58_inline()};

static inline Unk020ce2dcGFn func_ov128_020d06d4_inline() {
    return &DropBinScene::AdvanceTimerThenBlankBinTiles;
}

static inline Unk020ce2dcGFn func_ov128_020d0aac_inline() {
    return &DropBinScene::NopHandler;
}

static inline DropBinSceneIndexFn func_ov128_020ced54_inline() {
    return &DropBinScene::AdvanceActorTimer;
}

static inline DropBinSceneIndexFn func_ov128_020ce5fc_inline() {
    return &DropBinScene::AdvanceSpinnerFall;
}

DropBinSceneIndexFn gSpinnerStateAdvanceFuncs[4] = {func_ov128_020ce8e8_inline(), func_ov128_020ce820_inline(),
                                                    func_ov128_020ce7b8_inline(), func_ov128_020ce5fc_inline()};
