#include "ov129/code_020ffc98_ov129.h"
#include "ov129/code_020fe950_ov129.h"
#include "ov129/data_ov129.h"
#include "main/code_02010094.h"
#include "autoload_3/bg_scroll_dispcnt_fades_scene_hooks.h"
#include "autoload_2/code_02045760.h"
#include "main/code_02007f70.h"
#include "main/code_02008a6c.h"
#include "registers.h"
#include "code_02061d7c.h"
#include "code_02063894.h"
#include "code_02067258.h"
#include "ov129/code_020ff104_ov129.h"
#include "code_02066e64.h"
#include "ov129/code_020fe03c_ov129.h"
#include "ov129/code_020e7774_ov129.h"
#include "main/textured_strip.h"
#include "ov129/code_020fb814_ov129.h"
#include "ov129/multi_grid_scene.h"
#include "ov129/live_scene.h"
#include "ov129/code_020b9e04_ov129.h"

inline BoardSceneFn BoardScene::GetStartQueueAdvanceFromAdvanceElimination() {
    return &BoardScene::StartQueueAdvance;
}

KindTableRecord gBoardSceneRecord = {{CreateBoardScene, 0x17c, 0x17c}, 2, 0x1d, gBoardSceneArchiveSlots};

BoardCell::BoardCell() {}

Process *CreateBoardScene(void) {
    return new BoardScene();
}

void BoardCell::SetupAtPosWithKind(PlaneVector *posPtr, s32 kind) {
    mPos.mX = posPtr->mX;
    mPos.mY = posPtr->mY;
    mTargetPos.mX = mPos.mX;
    mTargetPos.mY = mPos.mY;
    mKind = kind;
    mPendingKind = kind;
    mUnk_20 = 0;
    mKindSwitchTimer = 0;
    mSwitchImage.SetupFromTable(&gCellSwitchImage, 1, 1, 1, 1);
    mSwitchImage.mIsRunning = 0;
    mSwitchImage.mScreenGap = GetScreenGap();
}

void BoardCell::AdvanceMoveAndKindSwitch() {
    mSwitchImage.AdvanceImage();
    if (mSwitchImage.mIsRunning == 0) {
        mSwitchImage.TryStartFirstImage();
    }
    if (mTargetPos.IsNotEqualTo(&mPos.mX) != 0) {
        BOOL isCloseEnough = (ComputePairDifference(&mTargetPos, &mPos.mX)).ComputeLength() <= 0x2000;
        if (isCloseEnough) {
            mPos.mX = mTargetPos.mX;
            mPos.mY = mTargetPos.mY;
        } else {
            PlaneVector stepVector;
            stepVector = ComputePairDifference(&mTargetPos, &mPos.mX);
            if (stepVector.TryNormalize() != 0) {
                stepVector.MultiplyInPlace(0x2000);
                mPos.mX += stepVector.mX;
                mPos.mY += stepVector.mY;
            }
        }
    }
    if (mKindSwitchTimer <= 0) {
        return;
    }
    mKindSwitchTimer--;
    if (mKindSwitchTimer > 0) {
        return;
    }
    if (mKind >= 0) {
        StartSwitchSoundOncePerFrame();
        AddToPieceCounter(mKind, -1);
        mSwitchImage.TryStartImage(1);
        mSwitchImage.mIsRunning = 1;
    }
    AddToPieceCounter(mPendingKind, 1);
    mKind = mPendingKind;
}

void BoardCell::DrawSwitchImageIfShown() {
    if (mSwitchImage.mIsRunning == 0) {
        return;
    }
    mSwitchImage.DrawImage(mPos.mX >> 12, mPos.mY >> 12);
}

void BoardCell::StartKindSwitch(s32 kind, s32 timer) {
    mPendingKind = kind;
    mKindSwitchTimer = timer;
    if (timer > 0) {
        return;
    }
    if (mKind >= 0) {
        AddToPieceCounter(mKind, -1);
    }
    mKind = mPendingKind;
    AddToPieceCounter(mPendingKind, 1);
}

void BoardCell::FinishKindSwitch() {
    if (mKindSwitchTimer <= 0) {
        return;
    }
    mKindSwitchTimer = 0;
    if (mKind >= 0) {
        AddToPieceCounter(mKind, -1);
    }
    AddToPieceCounter(mPendingKind, 1);
    mKind = mPendingKind;
}

s32 BoardScene::TryInitOnCreate() {
    reg_G2_BG2CNT &= ~3;
    reg_G2_BG2CNT = (reg_G2_BG2CNT & 0x43) | 0x1210;
    reg_G2_BG3CNT = (reg_G2_BG3CNT & ~3) | 1;
    reg_G2_BG3CNT = (reg_G2_BG3CNT & 0x43) | 0x1418;
    void *loadedFile = LoadFileToHeapAndStoreCache(FILE_VS_RIVERSI_D_2D_MGVS_BG_RIVERSI_UP_NCG_BIN);
    UncompressToHalfwords(loadedFile, G2_GetBG2CharPtr());
    FreeBlockIfNotNull(loadedFile);
    loadedFile = LoadFileToHeapAndStoreCache(FILE_VS_RIVERSI_D_2D_MGVS_BG_RIVERSI_UP02_NSC_BIN);
    UncompressToHalfwords(loadedFile, G2_GetBG2ScrPtr());
    FreeBlockIfNotNull(loadedFile);
    loadedFile = LoadFileToHeapAndStoreCache(FILE_VS_RIVERSI_D_2D_MGVS_BG_RIVERSI_UP_NCG_BIN);
    UncompressToHalfwords(loadedFile, G2_GetBG3CharPtr());
    FreeBlockIfNotNull(loadedFile);
    loadedFile = LoadFileToHeapAndStoreCache(FILE_VS_RIVERSI_D_2D_MGVS_BG_RIVERSI_UP01_NSC_BIN);
    UncompressToHalfwords(loadedFile, G2_GetBG3ScrPtr());
    FreeBlockIfNotNull(loadedFile);
    loadedFile = LoadFileToHeapAndStoreCache(FILE_VS_RIVERSI_D_2D_MGVS_BG_RIVERSI_UP_NCL_BIN);
    FlushCacheRangeOrAll(loadedFile, 416);
    GX_LoadBGPltt(loadedFile, 96, 416);
    FreeBlockIfNotNull(loadedFile);
    reg_G2S_DB_BG2CNT = (reg_G2S_DB_BG2CNT & ~3) | 3;
    reg_G2S_DB_BG2CNT = (reg_G2S_DB_BG2CNT & 0x43) | 0x1210;
    reg_G2S_DB_BG3CNT = (reg_G2S_DB_BG3CNT & ~3) | 3;
    reg_G2S_DB_BG3CNT = (reg_G2S_DB_BG3CNT & 0x43) | 0x1410;
    loadedFile = LoadFileToHeapAndStoreCache(FILE_VS_RIVERSI_D_2D_MGVS_BG_RIVERSI_DOWN_NCG_BIN);
    UncompressToHalfwords(loadedFile, G2S_GetBG2CharPtr());
    FreeBlockIfNotNull(loadedFile);
    switch (gPresentParticipantCount) {
        case 2:
            loadedFile = LoadFileToHeapAndStoreCache(FILE_VS_RIVERSI_D_2D_MGVS_BG_RIVERSI_2P_BOARD_NSC_BIN);
            break;
        case 3:
            loadedFile = LoadFileToHeapAndStoreCache(FILE_VS_RIVERSI_D_2D_MGVS_BG_RIVERSI_3P_BOARD_NSC_BIN);
            break;
        case 4:
            loadedFile = LoadFileToHeapAndStoreCache(FILE_VS_RIVERSI_D_2D_MGVS_BG_RIVERSI_4P_BOARD_NSC_BIN);
            break;
        default:
            loadedFile = NULL;
            break;
    }
    UncompressToHalfwords(loadedFile, G2S_GetBG2ScrPtr());
    FreeBlockIfNotNull(loadedFile);
    loadedFile = LoadFileToHeapAndStoreCache(FILE_VS_RIVERSI_D_2D_MGVS_BG_RIVERSI_DOWN_CLOUD_NSC_BIN);
    UncompressToHalfwords(loadedFile, G2S_GetBG3ScrPtr());
    FreeBlockIfNotNull(loadedFile);
    loadedFile = LoadFileToHeapAndStoreCache(FILE_VS_RIVERSI_D_2D_MGVS_BG_RIVERSI_DOWN_NCL_BIN);
    FlushCacheRangeOrAll(loadedFile, 416);
    GXS_LoadBGPltt(loadedFile, 96, 416);
    FreeBlockIfNotNull(loadedFile);
    gMainDispcntFlags |= 12;
    gSubDispcntFlags |= 12;
    loadedFile = LoadFileToHeapAndStoreCache(FILE_VS_RIVERSI_US_D_2D_MGVS_RIVERSI_NCG_BIN);
    UncompressToHalfwords(loadedFile, OBJ_VRAM_PTR);
    UncompressToHalfwords(loadedFile, SUB_OBJ_VRAM_PTR);
    FreeBlockIfNotNull(loadedFile);
    loadedFile = LoadFileToHeapAndStoreCache(FILE_VS_RIVERSI_D_2D_MGVS_RIVERSI_NCL_BIN);
    FlushCacheRangeOrAll(loadedFile, 256);
    GX_LoadOBJPltt(loadedFile, 0, 256);
    GXS_LoadOBJPltt(loadedFile, 0, 256);
    FreeBlockIfNotNull(loadedFile);
    mEntriesAndCounters.ResetAll();
    mEntriesAndCounters.SetEntryPosYAndDrawMode(0xa0000, 1, -1);
    mEntriesAndCounters.SetCounterPosYAndDrawMode(0xb0000, 1, -1);
    gIsSwitchSoundStarted = 0;
    G2x_SetBlendAlpha_(&reg_G2_BLDCNT, 0, 4, 4, 10);
    G2x_SetBlendAlpha_(&reg_G2S_DB_BLDCNT, 0, 4, 4, 10);
    mPlayerCycle.StartCycleToTargetPlayer(mFirstPlayer);
    ResetForStartCode(-1);
    mEntriesAndCounters.StartOffsetMove(0x28000);
    return 1;
}

s32 BoardScene::AdvanceOnExecute() {
    mPlayerCycle.AdvanceCycleToTargetPlayer();
    gIsSwitchSoundStarted = 0;
    mFirstTileSequence.AdvanceImage();
    mFixedPosSequence.AdvanceImage();
    mThirdTileSequence.AdvanceImage();
    mSecondTileSequence.AdvanceImage();
    if (mSecondTileSequence.mIsRunning == 0) {
        mSecondTileSequence.TryStartFirstImage();
    }
    mPlacedCellMarker.AdvanceImage();
    if (mPlacedCellMarker.mIsRunning == 0) {
        mPlacedCellMarker.TryStartFirstImage();
    }
    for (s32 i = 0; i < 5; i++) {
        mQueuePieces[i].AdvanceImage();
    }
    for (s32 i = 0; i < 5; i++) {
        mPiecesByKind[i].AdvanceImage();
    }
    mHintMarker.AdvanceImage();
    if (mDropTimer > 0) {
        mDropTimer--;
        if (mDropTimer == 0) {
            StartSound2(NCS_SE_VS_REV_PIECE_LAND);
        }
        s32 scale = 4096 - (mDropTimer << 6);
        if (scale < 2048) {
            scale = 2048;
        }
        mDroppingPiece.mScale.mX = scale;
        mDroppingPiece.mScale.mY = scale;
    }
    mScrollPosX += 0x400;
    if (mScrollPosX >= 0x100000) {
        mScrollPosX -= 0x100000;
    }
    SetMainBg3Scroll(mScrollPosX / 4096, 0);
    SetSubBg3Scroll(mScrollPosX / 4096, 0);
    mEntriesAndCounters.AdvanceBlinkingAndOffsetMove();
    if (mHandlerFunc) {
        (this->*mHandlerFunc)();
    }
    for (s32 i = 0; i < 11; i++) {
        for (s32 j = 0; j < 11; j++) {
            mCells[i][j].AdvanceMoveAndKindSwitch();
        }
    }
    switch (mBannerState) {
        case BOARD_SCENE_BANNER_STATE_MOVE_TO_HOLD_POSITION:
            mBannerPosX -= 8;
            if (mBannerPosX <= 128) {
                mBannerState = BOARD_SCENE_BANNER_STATE_HOLD_UNTIL_TIMER_END;
                mBannerTimer = 90;
            }
            break;
        case BOARD_SCENE_BANNER_STATE_HOLD_UNTIL_TIMER_END:
            mBannerTimer--;
            if (mBannerTimer <= 0) {
                mBannerState = BOARD_SCENE_BANNER_STATE_MOVE_OFF;
            }
            break;
        case BOARD_SCENE_BANNER_STATE_MOVE_OFF:
            mBannerPosX -= 8;
            if (mBannerPosX <= -128) {
                mBannerState = BOARD_SCENE_BANNER_STATE_AFTER_MOVE_OFF;
            }
            break;
    }
    return 1;
}

s32 BoardScene::DrawObject() {
    if (mBannerState >= BOARD_SCENE_BANNER_STATE_MOVE_TO_HOLD_POSITION &&
        mBannerState <= BOARD_SCENE_BANNER_STATE_MOVE_OFF) {
        AddOamEntriesToSecondListEx(gBannerImage, mBannerPosX, 96, -1, 0);
    }
    if (mEliminationTimer > 0) {
        s32 shownCount = 0;
        for (s32 i = 0; i < gPresentParticipantCount; i++) {
            if (mIsEliminatedByPlayer[i] == 1) {
                shownCount++;
            }
        }
        s32 shownIndex = 0;
        for (s32 i = 0; i < gPresentParticipantCount; i++) {
            if (mIsEliminatedByPlayer[i] == 1) {
                mPiecesByKind[i].DrawImage(96 - shownCount * 12 + shownIndex * 24, mEliminatedRowPosY);
                shownIndex++;
            }
        }
        AddOamEntriesToSecondListEx(gEliminatedRowImage, shownCount * 12 + 128, mEliminatedRowPosY, -1, 0);
    }
    mPlayerCycle.DrawCurrentPlayer();
    mEntriesAndCounters.DrawEntriesAndCounters();
    mFixedPosSequence.DrawImage(192, 43);
    if (mDropTimer > 0) {
        mDroppingPiece.DrawImage(mDropPos.mX, mDropPos.mY - mDropTimer * 4);
    }
    for (s32 i = 0; i < 5; i++) {
        mQueuePieces[i].DrawImage(mQueueOffsetX / 4096 + (mQueuePositions[i].mX >> 12), mQueuePositions[i].mY >> 12);
        if (mIsShadowShownBySlot[i] == 1 && (mQueuePositions[i].mX >> 12) >= 96) {
            AddOamEntriesWithScaleAndAngle(0, gQueueShadowImage, (mQueuePositions[i].mX >> 12) + mQueueOffsetX / 4096,
                                           176, -1, *((s8 *) ((FrameSequence *) this + i) + 0x74b), 4096, 4096, 0, 1);
        }
    }
    for (s32 i = 0; i < 11; i++) {
        for (s32 j = 0; j < 11; j++) {
            mCells[i][j].DrawSwitchImageIfShown();
            s32 kind = mCells[i][j].mKind;
            if (IsPlacementAllowed(i, j, mPieceKindByPlayer[mCurrentPlayer]) == 1) {
                if (mPlacementFrames >= 180 && mCurrentPlayer == gOwnParticipantIndex) {
                    mHintMarker.DrawImage(mCells[i][j].mPos.mX >> 12, mCells[i][j].mPos.mY >> 12);
                }
            } else if (kind >= 0) {
                mPiecesByKind[kind].DrawImage(mCells[i][j].mPos.mX >> 12, mCells[i][j].mPos.mY >> 12);
            }
        }
    }
    if (mDropTimer < 32 && mDropTimer > 0) {
        AddOamEntriesWithScaleAndAngle(1, gDropShadowImage, mDropPos.mX, mDropPos.mY, -1, 2, (mDropTimer << 9) + 4096,
                                       (mDropTimer << 9) + 4096, 0, 1);
    }
    return 1;
}

BOOL BoardScene::TryContinueFrameStart() {
    return LiveScene::TryContinueFrameStart() != 0;
}

s32 BoardScene::UpdateOnVBlank() {
    return LiveScene::UpdateOnVBlank() != 0;
}

BOOL BoardScene::TryContinueVBlankWrite() {
    if (!LiveScene::TryContinueVBlankWrite()) {
        return FALSE;
    }
    s32 firstTileTable[3][12] = {
        {0x91b5, 0x91b6, 0x91b7, 0x91b8, 0x91d5, 0x91d6, 0x91d7, 0x91d8, 0x91f5, 0x91f6, 0x91f7, 0x91f8},
        {0x9120, 0x91b6, 0x9122, 0x9123, 0x9140, 0x9141, 0x9142, 0x9143, 0x91f5, 0x9161, 0x9162, 0x91f8},
        {0x9124, 0x91b6, 0x9126, 0x9127, 0x9144, 0x9145, 0x9146, 0x9147, 0x91f5, 0x91f6, 0x9166, 0x91f8},
    };
    s32 firstRowByImageIndex[5] = {0, 1, 2, 1, 0};
    for (s32 i = 0; i < 3; i++) {
        for (s32 j = 0; j < 4; j++) {
            u16 tileEntry = firstTileTable[firstRowByImageIndex[mFirstTileSequence.mImageIndex]][j + i * 4];
            u16 *entryDest = BG2_SCR_U16() + 0xb5 + i * 32 + j;
            MIi_CpuClear16(tileEntry, entryDest, 2);
        }
    }
    s32 secondTileTable[3][28] = {
        {0x43c0, 0x43c0, 0x5234, 0x5235, 0x5236, 0x5237, 0x5238, 0x43c0, 0x43c0, 0x9254,
         0x7255, 0x5256, 0x5257, 0x5258, 0x43c0, 0x43c0, 0xa274, 0x7275, 0x6276, 0xb277,
         0xb278, 0x43c0, 0x43c0, 0xa294, 0xa295, 0x6296, 0x6297, 0x6298},
        {0x43c0, 0xb137, 0x5138, 0x5139, 0x513a, 0x513b, 0x513c, 0x43c0, 0xb157, 0x7158,
         0x5159, 0x515a, 0x515b, 0x515c, 0x43c0, 0xa177, 0xa178, 0x7179, 0x6276, 0xb277,
         0xb278, 0x43c0, 0xa197, 0xa198, 0x7199, 0x6296, 0x6297, 0x6298},
        {0x43c0, 0x9131, 0x5132, 0x5133, 0x5134, 0x5135, 0x5136, 0xb150, 0xa151, 0x7152,
         0x7153, 0x5154, 0x5155, 0x5156, 0x7170, 0xa171, 0xa172, 0x7173, 0x6174, 0xb175,
         0xb278, 0x43c0, 0xa191, 0x7192, 0x7193, 0x6296, 0x6297, 0x6298},
    };
    s32 secondRowByImageIndex[5] = {0, 1, 2, 1, 0};
    for (s32 i = 0; i < 4; i++) {
        for (s32 j = 0; j < 7; j++) {
            u16 tileEntry = secondTileTable[secondRowByImageIndex[mSecondTileSequence.mImageIndex]][j + i * 7];
            u16 *entryDest = BG2_SCR_U16() + 306 + i * 32 + j;
            MIi_CpuClear16(tileEntry, entryDest, 2);
        }
    }
    if (secondRowByImageIndex[mSecondTileSequence.mImageIndex] == 0) {
        u16 *firstEntryDest = BG2_SCR_U16() + 436;
        MIi_CpuClear16(0xa2b4, firstEntryDest, 2);
        u16 *secondEntryDest = BG2_SCR_U16() + 437;
        MIi_CpuClear16(0xa2b5, secondEntryDest, 2);
    } else {
        u16 *firstEntryDest = BG2_SCR_U16() + 436;
        MIi_CpuClear16(0x43c0, firstEntryDest, 2);
        u16 *secondEntryDest = BG2_SCR_U16() + 437;
        MIi_CpuClear16(0x43c0, secondEntryDest, 2);
    }
    s32 thirdTileTable[2][6] = {
        {0xb1da, 0xb1db, 0x61dc, 0xb1fa, 0x61fb, 0x61fc},
        {0xb19b, 0xb19c, 0x43c0, 0xb1bb, 0xb1bc, 0x43c0},
    };
    for (s32 i = 0; i < 2; i++) {
        for (s32 j = 0; j < 3; j++) {
            u16 tileEntry = thirdTileTable[mThirdTileSequence.mImageIndex][j + i * 3];
            u16 *entryDest = BG2_SCR_U16() + 218 + i * 32 + j;
            MIi_CpuClear16(tileEntry, entryDest, 2);
        }
    }
    s32 markerTileEntries[4] = {0xe2a6, 0xe2a7, 0xe2c6, 0xe2c7};
    if (mPlacedCellMarker.mImageIndex <= 0) {
        if (mHasSavedTiles == 1) {
            for (s32 i = 0; i < 2; i++) {
                for (s32 j = 0; j < 2; j++) {
                    u16 tileEntry = mSavedTiles[j + i * 2];
                    u16 *entryDest =
                        SUB_BG2_SCR_U16() + (mPlacedCellPos.mY << 5) / 8 + mPlacedCellPos.mX / 8 + i * 32 + j;
                    MIi_CpuClear16(tileEntry, entryDest, 2);
                }
            }
            mHasSavedTiles = 0;
        }
    } else {
        for (s32 i = 0; i < 2; i++) {
            for (s32 j = 0; j < 2; j++) {
                u16 *entryDest = SUB_BG2_SCR_U16() + (mPlacedCellPos.mY << 5) / 8 + mPlacedCellPos.mX / 8 + i * 32 + j;
                MIi_CpuClear16(markerTileEntries[j + i * 2], entryDest, 2);
            }
        }
    }
    return TRUE;
}

inline BoardSceneFn BoardScene::GetStartPlacementFunc() {
    return &BoardScene::StartPlacement;
}

inline BoardSceneFn BoardScene::GetAdvanceUntilCellTimersEndFunc() {
    return &BoardScene::AdvanceUntilCellTimersEnd;
}

inline BoardSceneFn BoardScene::GetAdvanceUntilPlayerCycleEndsFunc() {
    return &BoardScene::AdvanceUntilPlayerCycleEnds;
}

inline BoardSceneFn BoardScene::GetEnterQueueSlideInStateFunc() {
    return &BoardScene::EnterQueueSlideInState;
}

inline BoardSceneFn BoardScene::GetAdvanceQueueSlideInFunc() {
    return &BoardScene::AdvanceQueueSlideIn;
}

inline BoardSceneFn BoardScene::GetEnterNextPlayerRelayStateFunc() {
    return &BoardScene::EnterNextPlayerRelayState;
}

inline BoardSceneFn BoardScene::GetEnterNextPlayerStateFunc() {
    return &BoardScene::EnterNextPlayerState;
}

inline BoardSceneFn BoardScene::GetStartNextPlayerFromEnterNextPlayerState() {
    return &BoardScene::StartNextPlayer;
}

inline BoardSceneFn BoardScene::GetAdvanceQueueThenNextPlayerFunc() {
    return &BoardScene::AdvanceQueueThenNextPlayer;
}

inline BoardSceneFn BoardScene::GetStartNextPlayerFromAdvanceQueueThenNextPlayer() {
    return &BoardScene::StartNextPlayer;
}

inline BoardSceneFn BoardScene::GetAdvanceNextPlayerTimerFunc() {
    return &BoardScene::AdvanceNextPlayerTimer;
}

inline BoardSceneFn BoardScene::GetStartFinalRankMessageFunc() {
    return &BoardScene::StartFinalRankMessage;
}

inline BoardSceneFn BoardScene::GetStartSortPiecesFunc() {
    return &BoardScene::StartSortPieces;
}

inline BoardSceneFn BoardScene::GetNopHandlerFunc() {
    return &BoardScene::NopHandler;
}

inline BoardSceneFn BoardScene::GetStartQueueAdvanceForPlayerWithoutPlacement() {
    return &BoardScene::StartQueueAdvance;
}

inline BoardSceneFn BoardScene::GetEnterUntilPlayerCycleEndsStateFunc() {
    return &BoardScene::EnterUntilPlayerCycleEndsState;
}

inline BoardSceneFn BoardScene::GetAdvancePlacementFunc() {
    return &BoardScene::AdvancePlacement;
}

inline BoardSceneFn BoardScene::GetStartEliminationFunc() {
    return &BoardScene::StartElimination;
}

inline BoardSceneFn BoardScene::GetStartQueueAdvanceWhenNoneEliminated() {
    return &BoardScene::StartQueueAdvance;
}

inline BoardSceneFn BoardScene::GetAdvanceEliminationFunc() {
    return &BoardScene::AdvanceElimination;
}

inline BoardSceneFn BoardScene::GetStartNonHighestPieceImagesFunc() {
    return &BoardScene::StartNonHighestPieceImages;
}

s32 gBoardSceneArchiveSlots[2] = {0x28, 0x2f};

inline BoardSceneFn BoardScene::GetStartEndWhenAllPlayersPassed() {
    return &BoardScene::StartEnd;
}

inline BoardSceneFn BoardScene::GetAdvanceSortThenBlinkHighestFunc() {
    return &BoardScene::AdvanceSortThenBlinkHighest;
}

inline BoardSceneFn BoardScene::GetStartEndWhenBoardFull() {
    return &BoardScene::StartEnd;
}

inline BoardSceneFn BoardScene::GetStartEndWhenAtMostOnePlayerWithPieces() {
    return &BoardScene::StartEnd;
}

inline BoardSceneFn BoardScene::GetAdvanceEndTimerThenRankFunc() {
    return &BoardScene::AdvanceEndTimerThenRank;
}

void BoardScene::ResetForStartCode(s32 startCode) {
    mHandlerFunc = GetEnterUntilPlayerCycleEndsStateFunc();
    mEntriesAndCounters.ClearBlinkValuesAndOffset();
    switch (gPresentParticipantCount) {
        case 2:
            mSideCellCount = 6;
            mBoardPosX = 80;
            mBoardPosY = 48;
            break;
        case 3:
            mSideCellCount = 7;
            mBoardPosX = 72;
            mBoardPosY = 40;
            break;
        case 4:
            mSideCellCount = 9;
            mBoardPosX = 56;
            mBoardPosY = 24;
            break;
        default:
            mSideCellCount = 0;
            break;
    }
    for (s32 i = 0; i < 11; i++) {
        for (s32 j = 0; j < 11; j++) {
            mBoardKinds[i][j] = -1;
            PlaneVector cellStartPos;
            cellStartPos.mX = (mBoardPosX + i * 16 - 8) << 12;
            cellStartPos.mY = (mBoardPosY + j * 16 - 8) << 12;
            mCells[i][j].SetupAtPosWithKind(&cellStartPos, -1);
        }
    }
    switch (gPresentParticipantCount) {
        case 2:
            SetCellKindAndStartSwitch(3, 3, 0, 0);
            SetCellKindAndStartSwitch(4, 3, 1, 0);
            SetCellKindAndStartSwitch(3, 4, 1, 0);
            SetCellKindAndStartSwitch(4, 4, 0, 0);
            break;
        case 3:
            SetCellKindAndStartSwitch(3, 3, 2, 0);
            SetCellKindAndStartSwitch(4, 3, 0, 0);
            SetCellKindAndStartSwitch(5, 3, 1, 0);
            SetCellKindAndStartSwitch(3, 4, 1, 0);
            SetCellKindAndStartSwitch(4, 4, 2, 0);
            SetCellKindAndStartSwitch(5, 4, 0, 0);
            SetCellKindAndStartSwitch(3, 5, 0, 0);
            SetCellKindAndStartSwitch(4, 5, 1, 0);
            SetCellKindAndStartSwitch(5, 5, 2, 0);
            break;
        case 4:
            SetCellKindAndStartSwitch(3, 4, 0, 0);
            SetCellKindAndStartSwitch(4, 4, 0, 0);
            SetCellKindAndStartSwitch(3, 5, 0, 0);
            SetCellKindAndStartSwitch(4, 5, 0, 0);
            SetCellKindAndStartSwitch(6, 5, 1, 0);
            SetCellKindAndStartSwitch(7, 5, 1, 0);
            SetCellKindAndStartSwitch(6, 6, 1, 0);
            SetCellKindAndStartSwitch(7, 6, 1, 0);
            SetCellKindAndStartSwitch(5, 3, 2, 0);
            SetCellKindAndStartSwitch(6, 3, 2, 0);
            SetCellKindAndStartSwitch(5, 4, 2, 0);
            SetCellKindAndStartSwitch(6, 4, 2, 0);
            SetCellKindAndStartSwitch(4, 6, 3, 0);
            SetCellKindAndStartSwitch(5, 6, 3, 0);
            SetCellKindAndStartSwitch(4, 7, 3, 0);
            SetCellKindAndStartSwitch(5, 7, 3, 0);
            break;
    }
    mCurrentPlayer = mFirstPlayer - 1;
    mUnk_cc = mFirstPlayer - 1;
    mConsecutivePassCount = 0;
    mNextPlayerTimer = 0;
    mEndTimer = 0;
    mScrollPosX = 0;
    mPlacementFrames = 0;
    mFirstTileSequence.SetupFromTable(&gFirstTileSequenceTable, 0, 0, 1, 1);
    mFirstTileSequence.mIsRunning = 1;
    mFirstTileSequence.mScreenGap = GetScreenGap();
    mFixedPosSequence.SetupFromTable(&gBoardFixedPosSequenceTable, 0, 0, 1, 1);
    mFixedPosSequence.mIsRunning = 1;
    mFixedPosSequence.mScreenGap = GetScreenGap();
    mSecondTileSequence.SetupFromTable(&gSecondTileSequenceTable, 0, 1, 1, 1);
    mSecondTileSequence.mIsRunning = 0;
    mSecondTileSequence.mScreenGap = GetScreenGap();
    mThirdTileSequence.SetupFromTable(&gThirdTileSequenceTable, 0, 0, 1, 1);
    mThirdTileSequence.mIsRunning = 1;
    mThirdTileSequence.mScreenGap = GetScreenGap();
    mPlacedCellMarker.SetupFromTable(&gPlacedCellMarkerImage, 1, 1, 1, 1);
    mPlacedCellMarker.mIsRunning = 0;
    mPlacedCellMarker.mScreenGap = GetScreenGap();
    for (s32 i = 0; i < 5; i++) {
        mPiecesByKind[i].SetupFromTable(&gPieceImagesByKind[i], 1, 0, 1, 1);
        mPiecesByKind[i].mIsRunning = 1;
        mPiecesByKind[i].mScreenGap = GetScreenGap();
    }
    mHintMarker.SetupFromTable(&gHintMarkerImage, 1, 0, 1, 1);
    mHintMarker.mIsRunning = 1;
    mHintMarker.mScreenGap = GetScreenGap();
    mQueueOffsetX = 0xc0000;
    mPlayingSoundId = 0;
    for (s32 i = 0; i < 5; i++) {
        mQueueKinds[i] = ComputeNthPlayerAfterCurrent(i + 1);
        mQueuePositions[i].mX = (96 + i * 48) << 12;
        mQueuePositions[i].mY = 0xa0000;
        mQueuePieces[i].SetupFromTable(&gQueuePieceImagesByKind[mQueueKinds[i]], 0, 0, 1, 1);
        mQueuePieces[i].mIsRunning = 1;
        mQueuePieces[i].mScreenGap = GetScreenGap();
        mIsEliminatedBySlot[i] = 0;
        mIsShadowShownBySlot[i] = 1;
    }
    for (s32 i = 0; i < 4; i++) {
        mPieceKindByPlayer[i] = i;
        mIsEliminatedByPlayer[i] = 0;
    }
    mBannerState = 0;
    mBannerPosX = 0;
    mBannerTimer = 0;
    mFrontFlightVelocity.mX = 0;
    mFrontFlightVelocity.mY = 0;
    mQueueFrontIndex = 0;
    mFrontFlightTimer = 0;
    mQueueSlideTimer = 0;
    mPassTimer = 0;
    mDropTimer = 0;
    mHasSavedTiles = 0;
    mEliminationTimer = 0;
}

void BoardScene::SetCellKindAndStartSwitch(s32 column, s32 row, s32 kind, s32 timer) {
    mBoardKinds[column][row] = kind;
    mCells[column][row].StartKindSwitch(kind, timer);
}

BOOL BoardScene::IsPlayerWithoutPlacement(s32 playerIndex) {
    for (s32 i = 1; i <= mSideCellCount; i++) {
        for (s32 j = 1; j <= mSideCellCount; j++) {
            if (IsPlacementAllowed(i, j, mPieceKindByPlayer[playerIndex])) {
                return FALSE;
            }
        }
    }
    return TRUE;
}

BOOL BoardScene::IsBoardFull() {
    for (s32 i = 1; i <= mSideCellCount; i++) {
        for (s32 j = 1; j <= mSideCellCount; j++) {
            if (mBoardKinds[i][j] == -1) {
                return FALSE;
            }
        }
    }
    return TRUE;
}

BOOL BoardScene::IsAtMostOnePlayerWithPieces() {
    s32 emptyPlayerCount = 0;
    for (s32 i = 0; i < gPresentParticipantCount; i++) {
        if (CountCellsOfKind(i) <= 0) {
            emptyPlayerCount++;
        }
    }
    return emptyPlayerCount >= gPresentParticipantCount - 1;
}

s32 BoardScene::CountCellsOfKind(s32 kind) {
    s32 count = 0;
    for (s32 i = 1; i <= mSideCellCount; i++) {
        for (s32 j = 1; j <= mSideCellCount; j++) {
            if (kind == mBoardKinds[i][j]) {
                count++;
            }
        }
    }
    return count;
}

BOOL BoardScene::IsCellInBoard(s32 column, s32 row) {
    if (column <= 0) {
        return FALSE;
    }
    if (row <= 0) {
        return FALSE;
    }
    if (column > mSideCellCount) {
        return FALSE;
    }
    return row <= mSideCellCount;
}

s32 BoardScene::ComputeConvertStepCount(s32 column, s32 row, s32 kind, s32 stepColumn, s32 stepRow) {
    GridPos pos(column, row);
    if (!IsCellInBoard(pos.mColumn, pos.mRow)) {
        return 0;
    }
    GridPos step(stepColumn, stepRow);
    pos += step;
    s32 firstKind = mBoardKinds[pos.mColumn][pos.mRow];
    if (firstKind == -1 || kind == firstKind) {
        return 0;
    }
    pos += step;
    for (s32 i = 2;; i++, pos += step) {
        if (!IsCellInBoard(pos.mColumn, pos.mRow)) {
            return 0;
        }
        s32 cellKind = mBoardKinds[pos.mColumn][pos.mRow];
        if (cellKind == -1) {
            return 0;
        }
        if (kind == cellKind) {
            return i;
        }
    }
}

s32 BoardScene::ComputeConvertStepCountLeft(s32 column, s32 row, s32 kind) {
    return ComputeConvertStepCount(column, row, kind, -1, 0);
}

s32 BoardScene::ComputeConvertStepCountRight(s32 column, s32 row, s32 kind) {
    return ComputeConvertStepCount(column, row, kind, 1, 0);
}

s32 BoardScene::ComputeConvertStepCountUp(s32 column, s32 row, s32 kind) {
    return ComputeConvertStepCount(column, row, kind, 0, -1);
}

s32 BoardScene::ComputeConvertStepCountDown(s32 column, s32 row, s32 kind) {
    return ComputeConvertStepCount(column, row, kind, 0, 1);
}

s32 BoardScene::ComputeConvertStepCountUpLeft(s32 column, s32 row, s32 kind) {
    return ComputeConvertStepCount(column, row, kind, -1, -1);
}

s32 BoardScene::ComputeConvertStepCountUpRight(s32 column, s32 row, s32 kind) {
    return ComputeConvertStepCount(column, row, kind, 1, -1);
}

s32 BoardScene::ComputeConvertStepCountDownLeft(s32 column, s32 row, s32 kind) {
    return ComputeConvertStepCount(column, row, kind, -1, 1);
}

s32 BoardScene::ComputeConvertStepCountDownRight(s32 column, s32 row, s32 kind) {
    return ComputeConvertStepCount(column, row, kind, 1, 1);
}

s32 BoardScene::ComputeNthPlayerAfterCurrent(s32 offset) {
    s32 player = mCurrentPlayer;
    for (s32 i = 0; i < offset; i++) {
        player++;
        if (player >= gPresentParticipantCount) {
            player = 0;
        }
    }
    return player;
}

BOOL BoardScene::IsPlacementAllowed(s32 column, s32 row, s32 kind) {
    if (!IsCellInBoard(column, row)) {
        return FALSE;
    }
    if (mBoardKinds[column][row] != -1) {
        return FALSE;
    }
    if (kind == 4 && CountCellsOfKind(kind) == 0) {
        if (mBoardKinds[column - 1][row - 1] != -1) {
            return TRUE;
        }
        if (mBoardKinds[column - 1][row] != -1) {
            return TRUE;
        }
        if (mBoardKinds[column - 1][row + 1] != -1) {
            return TRUE;
        }
        if (mBoardKinds[column][row - 1] != -1) {
            return TRUE;
        }
        if (mBoardKinds[column][row + 1] != -1) {
            return TRUE;
        }
        if (mBoardKinds[column + 1][row - 1] != -1) {
            return TRUE;
        }
        if (mBoardKinds[column + 1][row] != -1) {
            return TRUE;
        }
        if (mBoardKinds[column + 1][row + 1] != -1) {
            return TRUE;
        }
        return FALSE;
    }
    if (ComputeConvertStepCountLeft(column, row, kind) > 0) {
        return TRUE;
    }
    if (ComputeConvertStepCountRight(column, row, kind) > 0) {
        return TRUE;
    }
    if (ComputeConvertStepCountUp(column, row, kind) > 0) {
        return TRUE;
    }
    if (ComputeConvertStepCountDown(column, row, kind) > 0) {
        return TRUE;
    }
    if (ComputeConvertStepCountUpLeft(column, row, kind) > 0) {
        return TRUE;
    }
    if (ComputeConvertStepCountUpRight(column, row, kind) > 0) {
        return TRUE;
    }
    if (ComputeConvertStepCountDownLeft(column, row, kind) > 0) {
        return TRUE;
    }
    if (ComputeConvertStepCountDownRight(column, row, kind) > 0) {
        return TRUE;
    }
    return FALSE;
}

void BoardScene::ConvertInAllDirections(s32 column, s32 row, s32 kind) {
    s32 stepCount = ComputeConvertStepCountLeft(column, row, kind);
    for (s32 i = 1; i < stepCount; i++) {
        SetCellKindAndStartSwitch(column - i, row, kind, 0x60 + i * 16);
    }
    stepCount = ComputeConvertStepCountRight(column, row, kind);
    for (s32 i = 1; i < stepCount; i++) {
        SetCellKindAndStartSwitch(column + i, row, kind, 0x60 + i * 16);
    }
    stepCount = ComputeConvertStepCountUp(column, row, kind);
    for (s32 i = 1; i < stepCount; i++) {
        SetCellKindAndStartSwitch(column, row - i, kind, 0x60 + i * 16);
    }
    stepCount = ComputeConvertStepCountDown(column, row, kind);
    for (s32 i = 1; i < stepCount; i++) {
        SetCellKindAndStartSwitch(column, row + i, kind, 0x60 + i * 16);
    }
    stepCount = ComputeConvertStepCountUpLeft(column, row, kind);
    for (s32 i = 1; i < stepCount; i++) {
        SetCellKindAndStartSwitch(column - i, row - i, kind, 0x60 + i * 16);
    }
    stepCount = ComputeConvertStepCountUpRight(column, row, kind);
    for (s32 i = 1; i < stepCount; i++) {
        SetCellKindAndStartSwitch(column + i, row - i, kind, 0x60 + i * 16);
    }
    stepCount = ComputeConvertStepCountDownLeft(column, row, kind);
    for (s32 i = 1; i < stepCount; i++) {
        SetCellKindAndStartSwitch(column - i, row + i, kind, 0x60 + i * 16);
    }
    stepCount = ComputeConvertStepCountDownRight(column, row, kind);
    for (s32 i = 1; i < stepCount; i++) {
        SetCellKindAndStartSwitch(column + i, row + i, kind, 0x60 + i * 16);
    }
}

void BoardScene::StartFrontPieceFlight() {
    mFrontFlightTimer = 64;
    mFrontFlightVelocity.mX = -0x1000;
    mFrontFlightVelocity.mY = -0x3000;
}

void BoardScene::StartPassTimerAndImage() {
    mPassTimer = 32;
    mQueuePieces[mQueueFrontIndex].SetupFromTable(&gBoardSceneSequenceTable, 0, 1, 1, 1);
}

void BoardScene::AdvanceQueue() {
    if (mFrontFlightTimer > 0) {
        mFrontFlightTimer--;
        mFrontFlightVelocity.mY += 0x200;
        FrameSequence *frontPiecePtr = &mQueuePieces[mQueueFrontIndex];
        frontPiecePtr->mAngle -= 0x200;
        if (mFrontFlightVelocity.mY >= 0) {
            mQueuePieces[mQueueFrontIndex].mPriorityOverride = 1;
        }
        PlaneVector *frontPosPtr = &mQueuePositions[mQueueFrontIndex];
        frontPosPtr->mX += mFrontFlightVelocity.mX;
        frontPosPtr->mY += mFrontFlightVelocity.mY;
        if (mFrontFlightTimer != 0) {
            return;
        }
        mQueueSlideTimer = 48;
        StartSound2(NCS_SE_VS_REV_GOAHEAD);
        mQueueKinds[mQueueFrontIndex] = mPieceKindByPlayer[ComputeNthPlayerAfterCurrent(5)];
        mQueuePieces[mQueueFrontIndex].SetupFromTable(&gQueuePieceImagesByKind[mQueueKinds[mQueueFrontIndex]], 0, 0, 1,
                                                      1);
        mQueuePieces[mQueueFrontIndex].mPriorityOverride = 0;
        PlaneVector *newPosPtr = &mQueuePositions[mQueueFrontIndex];
        newPosPtr->mX = 0x150000;
        newPosPtr->mY = 0xa0000;
        mQueueFrontIndex++;
        if (mQueueFrontIndex >= 5) {
            mQueueFrontIndex = 0;
        }
    } else if (mEliminationTimer > 0) {
        return;
    } else if (mPassTimer > 0) {
        mPassTimer--;
        if (mPassTimer != 0) {
            return;
        }
        mQueueSlideTimer = 48;
        mQueueKinds[mQueueFrontIndex] = mPieceKindByPlayer[ComputeNthPlayerAfterCurrent(5)];
        mQueuePieces[mQueueFrontIndex].SetupFromTable(&gQueuePieceImagesByKind[mQueueKinds[mQueueFrontIndex]], 0, 0, 1,
                                                      1);
        mQueuePieces[mQueueFrontIndex].mPriorityOverride = 0;
        PlaneVector *passNewPosPtr = &mQueuePositions[mQueueFrontIndex];
        passNewPosPtr->mX = 0x150000;
        passNewPosPtr->mY = 0xa0000;
        mQueueFrontIndex++;
        if (mQueueFrontIndex >= 5) {
            mQueueFrontIndex = 0;
        }
    } else {
        if (mQueueSlideTimer <= 0) {
            return;
        }
        mQueueSlideTimer--;
        for (s32 i = 0; i < 5; i++) {
            mQueuePositions[i].mX -= 0x1000;
        }
    }
}

void BoardScene::ShowPlayerPrompt(s32 playerIndex) {
    mUnk_cc = playerIndex;
    RemoveButtonsOfKind(47);
    OpenButton(mCurrentPlayer + TOUCH_BUTTON_KIND_PARTICIPANT_FIRST, 128, 184, 0, -1, 4);
}

void BoardScene::ShowPassPrompt(s32 playerIndex) {
    mUnk_cc = playerIndex;
    RemoveButtonsOfKind(47);
    OpenButton(TOUCH_BUTTON_KIND_PLAYER_PASS, 128, 184, 0, -1, 4);
}

PlaneVector BoardScene::ComputeCellFromPixelPos(PlaneVector pixelPos) {
    PlaneVector cellPos;
    cellPos.mX = (pixelPos.mX - mBoardPosX) / 16 + 1;
    cellPos.mY = (pixelPos.mY - mBoardPosY) / 16 + 1;
    return cellPos;
}

PlaneVector BoardScene::ComputeCellCenterPixelPos(PlaneVector cellPos) {
    PlaneVector centerPos;
    centerPos.mX = mBoardPosX + (cellPos.mX - 1) * 16 + 8;
    centerPos.mY = mBoardPosY + (cellPos.mY - 1) * 16 + 8;
    return centerPos;
}

void StartSwitchSoundOncePerFrame(void) {
    if (gIsSwitchSoundStarted != 0) {
        return;
    }
    gIsSwitchSoundStarted = 1;
    StartSound2(NCS_SE_VS_REV_REVERSE);
}

void AddToPieceCounter(s32 kind, s32 amount) {
    AddToCounterIfLive(kind, (s16) amount);
}

void BoardScene::EnterUntilPlayerCycleEndsState() {
    mHandlerFunc = GetAdvanceUntilPlayerCycleEndsFunc();
}

void BoardScene::AdvanceUntilPlayerCycleEnds() {
    BOOL isCycleDone = mPlayerCycle.mTimer < 0;
    if (isCycleDone) {
        mHandlerFunc = GetEnterQueueSlideInStateFunc();
    }
}

void BoardScene::EnterQueueSlideInState() {
    mHandlerFunc = GetAdvanceQueueSlideInFunc();
}

void BoardScene::AdvanceQueueSlideIn() {
    mQueueOffsetX -= 0x1000;
    mPlayingSoundId = StartOrRenewEntryId(mPlayingSoundId, 1, 149, 0);
    if (mQueueOffsetX >= 0) {
        return;
    }
    mQueueOffsetX = 0;
    mHandlerFunc = GetEnterNextPlayerRelayStateFunc();
}

void BoardScene::EnterNextPlayerRelayState() {
    mHandlerFunc = GetEnterNextPlayerStateFunc();
}

void BoardScene::EnterNextPlayerState() {
    mHandlerFunc = GetStartNextPlayerFromEnterNextPlayerState();
}

void BoardScene::StartQueueAdvance() {
    mPlacementFrames = 0;
    mHandlerFunc = GetAdvanceQueueThenNextPlayerFunc();
}

void BoardScene::AdvanceQueueThenNextPlayer() {
    AdvanceQueue();
    if (mQueueSlideTimer > 0) {
        return;
    }
    if (mFrontFlightTimer > 0) {
        return;
    }
    if (mPassTimer > 0) {
        return;
    }
    RemoveButtonsOfKind(47);
    mHandlerFunc = GetStartNextPlayerFromAdvanceQueueThenNextPlayer();
}

void BoardScene::StartNextPlayer() {
    mCurrentPlayer++;
    if (mCurrentPlayer >= gPresentParticipantCount) {
        mCurrentPlayer = 0;
    }
    if (IsBoardFull()) {
        mNextPlayerTimer = 60;
    } else if (IsAtMostOnePlayerWithPieces()) {
        mNextPlayerTimer = 60;
    } else if (IsPlayerWithoutPlacement(mCurrentPlayer)) {
        ShowPassPrompt(mCurrentPlayer);
        mConsecutivePassCount++;
        mNextPlayerTimer = 60;
    } else {
        ShowPlayerPrompt(mCurrentPlayer);
        mConsecutivePassCount = 0;
        mNextPlayerTimer = 5;
    }
    if (mCurrentPlayer == gOwnParticipantIndex && mBannerState == 1) {
        mBannerState = BOARD_SCENE_BANNER_STATE_MOVE_TO_HOLD_POSITION;
        mBannerPosX = 384;
        mBannerTimer = 0;
        StartSound2(NCS_SE_VS_REV_BLACKBOMB);
    }
    mHandlerFunc = GetAdvanceNextPlayerTimerFunc();
}

void BoardScene::AdvanceNextPlayerTimer() {
    if (mNextPlayerTimer > 0) {
        mNextPlayerTimer--;
    }
    if (mNextPlayerTimer > 0) {
        return;
    }
    if (IsBoardFull()) {
        mHandlerFunc = GetStartEndWhenBoardFull();
        return;
    }
    if (IsAtMostOnePlayerWithPieces()) {
        mHandlerFunc = GetStartEndWhenAtMostOnePlayerWithPieces();
        return;
    }
    if (mConsecutivePassCount >= gPresentParticipantCount) {
        mHandlerFunc = GetStartEndWhenAllPlayersPassed();
        return;
    }
    if (IsPlayerWithoutPlacement(mCurrentPlayer)) {
        StartPassTimerAndImage();
        mHandlerFunc = GetStartQueueAdvanceForPlayerWithoutPlacement();
    } else {
        mHandlerFunc = GetStartPlacementFunc();
    }
}

void BoardScene::StartPlacement() {
    mPlacementFrames = 0;
    mHandlerFunc = GetAdvancePlacementFunc();
}

void BoardScene::AdvancePlacement() {
    s32 yCopy;
    s32 y;
    if (mPlacementFrames < 180) {
        mPlacementFrames++;
    }
    BOOL isPressed = FALSE;
    if (gTouchRecords[mCurrentPlayer].mDown != 0 && gTouchRecords[mCurrentPlayer].mDownChanged != 0) {
        isPressed = TRUE;
    }
    if (isPressed) {
        PlaneVector touchPos;
        touchPos.mX = gTouchRecords[mCurrentPlayer].mX;
        touchPos.mY = gTouchRecords[mCurrentPlayer].mY;
        PlaneVector cell = ComputeCellFromPixelPos(touchPos);
        PlaneVector centerPos = ComputeCellCenterPixelPos(cell);
        if (IsPlacementAllowed(cell.mX, cell.mY, mPieceKindByPlayer[mCurrentPlayer])) {
            for (s32 i = 0; i < 11; i++) {
                for (s32 j = 0; j < 11; j++) {
                    mCells[i][j].FinishKindSwitch();
                }
            }

            SetCellKindAndStartSwitch(cell.mX, cell.mY, mPieceKindByPlayer[mCurrentPlayer], 96);
            y = centerPos.mY;
            mPlacedCellPos.mX = centerPos.mX - 8;
            mPlacedCellPos.mY = y - 8;
            for (s32 i = 0; i < 2; i++) {
                for (s32 j = 0; j < 2; j++) {
                    mSavedTiles[i * 2 + j] =
                        (SUB_BG2_SCR_U16() + i * 32 + (mPlacedCellPos.mY << 5) / 8 + mPlacedCellPos.mX / 8)[j];
                }
            }

            mPlacedCellMarker.TryStartImage(1);
            mPlacedCellMarker.mIsRunning = 1;
            mHasSavedTiles = 1;
            mDroppingPiece.SetupFromTable(&gPieceImagesByKind[mPieceKindByPlayer[mCurrentPlayer]], 1, 0, 1, 1);
            yCopy = centerPos.mY;
            mDropPos.mX = centerPos.mX;
            mDropPos.mY = yCopy;
            mDropTimer = 96;
            ConvertInAllDirections(cell.mX, cell.mY, mPieceKindByPlayer[mCurrentPlayer]);
            StartSoundWithPanFromFixedX(NCS_SE_VS_REV_PIECE, centerPos.mX << 12);
            mPlacementFrames = 0;
            mSecondTileSequence.TryStartImage(1);
            mSecondTileSequence.mIsRunning = 1;
            StartFrontPieceFlight();
            BOOL isAnyEliminated = FALSE;
            for (s32 i = 0; i < gPresentParticipantCount; i++) {
                if (CountCellsOfKind(i) > 0) {
                    continue;
                }
                if (mPieceKindByPlayer[i] == 4) {
                    continue;
                }
                isAnyEliminated = TRUE;
                mPieceKindByPlayer[i] = 4;
                mIsEliminatedByPlayer[i] = 1;
                if (i == gOwnParticipantIndex) {
                    s32 playersWithoutPieces = 0;
                    for (s32 j = 0; j < gPresentParticipantCount; j++) {
                        if (CountCellsOfKind(j) <= 0) {
                            playersWithoutPieces++;
                        }
                    }

                    if (playersWithoutPieces <= gPresentParticipantCount - 2) {
                        mBannerState = 1;
                    }
                }
                for (s32 j = 0; j < 5; j++) {
                    if (i == mQueueKinds[j]) {
                        mIsEliminatedBySlot[j] = 1;
                    }
                }
            }

            if (isAnyEliminated != FALSE) {
                mHandlerFunc = GetStartEliminationFunc();
            } else {
                mHandlerFunc = GetStartQueueAdvanceWhenNoneEliminated();
            }
        }
    }
}

void BoardScene::StartElimination() {
    mHandlerFunc = GetAdvanceEliminationFunc();
    mEliminationTimer = 288;
    mEliminationVelocityY = 0x4000;
    mEliminatedRowPosY = 208;
}

void BoardScene::AdvanceElimination() {
    AdvanceQueue();
    for (s32 i = 0; i < 11; i++) {
        for (s32 j = 0; j < 11; j++) {
            if (mCells[i][j].mKindSwitchTimer > 0) {
                return;
            }
        }
    }
    BOOL hasLanded = FALSE;
    s32 timerBefore = mEliminationTimer;
    if (timerBefore == 224) {
        RemoveButtonsOfKind(47);
    } else if (timerBefore <= 152 && timerBefore >= 128) {
        if (mEliminatedRowPosY > 184) {
            mEliminatedRowPosY--;
        }
    } else if (timerBefore <= 24) {
        if (mEliminatedRowPosY < 200) {
            mEliminatedRowPosY++;
        }
    }
    if (mEliminationTimer == 152) {
        StartSound2(NCS_SE_VS_REV_GAMEOVER);
    }
    if (mEliminationTimer > 0) {
        mEliminationTimer--;
    }
    s32 timerAfter = mEliminationTimer;
    if (timerAfter > 192) {
    } else if (timerAfter == 192) {
        for (s32 i = 0; i < 5; i++) {
            if (mIsEliminatedBySlot[i] == 1) {
                mQueuePieces[i].SetupFromTable(&gBoardSceneSequenceTable, 0, 1, 1, 1);
                mQueueKinds[i] = 4;
                StartSound2(NCS_SE_VS_REV_EXPLOSION);
                mIsShadowShownBySlot[i] = 0;
            }
        }
    } else if (timerAfter > 160) {
    } else if (timerAfter == 160) {
        for (s32 i = 0; i < 5; i++) {
            if (mIsEliminatedBySlot[i] == 1) {
                mQueuePieces[i].SetupFromTable(&gEliminationDropImage, 0, 0, 1, 1);
                mQueuePositions[i].mY = -0x60000;
                mQueuePieces[i].mAngle -= 0x4000;
            }
        }
    } else if (timerAfter >= 96) {
        for (s32 i = 0; i < 5; i++) {
            if (mIsEliminatedBySlot[i] == 1) {
                mQueuePositions[i].mY += mEliminationVelocityY;
                if (mQueuePositions[i].mY >= 0x80000) {
                    mIsShadowShownBySlot[i] = 1;
                }
                if (mQueuePositions[i].mY >= 0xa0000) {
                    hasLanded = TRUE;
                    mEliminationVelocityY = -mEliminationVelocityY;
                }
            }
        }
    } else if (timerAfter > 0) {
        mEliminationVelocityY += 0x400;
        if (mEliminationVelocityY > 0x4000) {
            mEliminationVelocityY = 0x4000;
        }
        for (s32 i = 0; i < 5; i++) {
            if (mIsEliminatedBySlot[i] == 1) {
                if (mEliminationTimer >= 88) {
                    mQueuePieces[i].mAngle += 0x800;
                }
                mQueuePositions[i].mY += mEliminationVelocityY;
                if (mQueuePositions[i].mY >= 0xa0000) {
                    mQueuePositions[i].mY = 0xa0000;
                    mIsEliminatedBySlot[i] = 0;
                    hasLanded = TRUE;
                }
            }
        }
    } else {
        for (s32 i = 0; i < 5; i++) {
            mIsEliminatedBySlot[i] = 0;
        }
        for (s32 i = 0; i < gPresentParticipantCount; i++) {
            mIsEliminatedByPlayer[i] = 0;
        }
        mHandlerFunc = GetStartQueueAdvanceFromAdvanceElimination();
    }
    if (hasLanded != FALSE) {
        StartSound2(NCS_SE_VS_REV_PIECE_LAND);
    }
}

void BoardScene::StartEnd() {
    RemoveButtonsOfKind(47);
    mPlacementFrames = 0;
    SetLowMusicTargetBigStepFlagOn();
    mHandlerFunc = GetAdvanceUntilCellTimersEndFunc();
}

void BoardScene::AdvanceUntilCellTimersEnd() {
    for (s32 i = 0; i < 11; i++) {
        for (s32 j = 0; j < 11; j++) {
            if (mCells[i][j].mKindSwitchTimer > 0) {
                return;
            }
        }
    }
    mHandlerFunc = GetStartSortPiecesFunc();
}

void BoardScene::StartSortPieces() {
    for (s32 i = 0; i < gPresentParticipantCount; i++) {
        mPieceCountByPlayer[i] = GetCounterValueIfLive(i);
    }
    u8 playerCount = gPresentParticipantCount;
    s32 placedCountByKind[5];
    s32 startIndexByKind[9];
    for (s32 i = 0; i < 5; i++) {
        placedCountByKind[i] = 0;
        startIndexByKind[i] = 0;
    }
    for (s32 i = 0; i < playerCount; i++) {
        if (i == 0) {
            startIndexByKind[i] = 0;
        } else {
            startIndexByKind[i] = startIndexByKind[i - 1] + mPieceCountByPlayer[i - 1];
        }
    }
    startIndexByKind[4] = startIndexByKind[playerCount - 1] + mPieceCountByPlayer[playerCount - 1];
    mEndTimer = 90;
    mBlinkTimer = 120;
    mUnk_fc = 0;
    mUnk_184 = 0;
    for (s32 i = 0; i < 11; i++) {
        for (s32 j = 0; j < 11; j++) {
            s32 kind = mCells[i][j].mKind;
            if (kind >= 0) {
                s32 targetVerticalPos =
                    mBoardPosY + (startIndexByKind[kind] + placedCountByKind[kind]) / mSideCellCount * 16 + 8 << 12;
                mCells[i][j].mTargetPos.mX =
                    mBoardPosX + (startIndexByKind[kind] + placedCountByKind[kind]) % mSideCellCount * 16 + 8 << 12;
                mCells[i][j].mTargetPos.mY = targetVerticalPos;
                placedCountByKind[kind]++;
            }
        }
    }
    StartSound2(NCS_SE_VS_REV_LINEUP);
    mHandlerFunc = GetAdvanceSortThenBlinkHighestFunc();
}
void BoardScene::AdvanceSortThenBlinkHighest() {
    for (s32 i = 0; i < 11; i++) {
        for (s32 j = 0; j < 11; j++) {
            if (mCells[i][j].mKindSwitchTimer > 0) {
                return;
            }
        }
    }
    if (mEndTimer > 0) {
        mEndTimer--;
        if (mEndTimer != 0) {
            return;
        }
        for (s32 i = 0; i < gPresentParticipantCount; i++) {
            if (mEntriesAndCounters.IsCounterHighest(i)) {
                StartBlinkingIfLive(i, 4);
            }
        }
    } else if (mBlinkTimer > 0) {
        mBlinkTimer--;
    } else {
        mHandlerFunc = GetStartNonHighestPieceImagesFunc();
    }
}

void BoardScene::StartNonHighestPieceImages() {
    BOOL isAnyNonHighestPiece = FALSE;
    for (s32 i = 0; i < gPresentParticipantCount; i++) {
        if (mEntriesAndCounters.IsCounterHighest(i) == 0) {
            mPiecesByKind[i].SetupFromTable(&gNonHighestPieceImage, 1, 1, 1, 1);
            if (GetCounterValueIfLive(i) > 0) {
                isAnyNonHighestPiece = TRUE;
            }
        }
    }
    mPiecesByKind[4].SetupFromTable(&gNonHighestPieceImage, 1, 1, 1, 1);
    for (s32 j = 0; j < 11; j++) {
        for (s32 k = 0; k < 11; k++) {
            if (mCells[j][k].mKind == BOARD_CELL_KIND_NON_HIGHEST_PIECE_IMAGE) {
                isAnyNonHighestPiece = TRUE;
            }
        }
    }
    if (isAnyNonHighestPiece == TRUE) {
        StartSound2(NCS_SE_VS_REV_EXPLOSION);
    }
    mEndTimer = 90;
    mHandlerFunc = GetAdvanceEndTimerThenRankFunc();
}

void BoardScene::AdvanceEndTimerThenRank() {
    if (mEndTimer > 0) {
        mEndTimer--;
    } else {
        mHandlerFunc = GetStartFinalRankMessageFunc();
    }
}

void BoardScene::StartFinalRankMessage() {
    mHandlerFunc = GetNopHandlerFunc();
    u16 ownIndex = GetOwnParticipantIndex();
    SetKindLayer(1);
    if (mEntriesAndCounters.DoCounterValuesMatch() == 1) {
        gTimerKindX = 128;
        gTimerKindY = 96;
        StartLiveSceneState(12);
    } else {
        gFirstKindX = 128;
        gFirstKindY = 96;
        gSecondKindX = 128;
        gSecondKindY = 96;
        StartLiveSceneState(ComputeCounterRankIfLive(ownIndex) + 13);
    }
}

void BoardScene::NopHandler() {}

BoardCell::~BoardCell() {}

inline BoardScene::~BoardScene() {}
