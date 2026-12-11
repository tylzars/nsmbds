#include "ov129/code_020d0ae8_ov129.h"
#include "ov129/data_ov129.h"
#include "ov129/code_020d22e8_ov129.h"
#include "ov129/code_020d0d8c_ov129.h"
#include "ov129/unk_types.h"
#include "main/code_02010094.h"
#include "autoload_3/bg_scroll_dispcnt_fades_scene_hooks.h"
#include "main/code_02007f70.h"
#include "main/code_0200da60.h"
#include "main/code_0201b518.h"
#include "ov129/live_scene.h"
#include "registers.h"
#include "code_02061d7c.h"
#include "code_02063894.h"
#include "code_02066e64.h"
#include "code_02067258.h"
#include "ov127/data_ov127.h"

s32 gMultiPieceZoneSceneArchiveSlots[2] = {0xc, 0x2f};

inline MultiPieceZoneSceneIndexFn MultiPieceZoneScene::AdvanceEntranceFrameUpFunc() {
    return &MultiPieceZoneScene::AdvanceEntranceFrameUp;
}

inline MultiPieceZoneSceneIndexFn MultiPieceZoneScene::AdvanceTimerThenShowFunc() {
    return &MultiPieceZoneScene::AdvanceTimerThenShow;
}

inline MultiPieceZoneSceneIndexFn MultiPieceZoneScene::ClearEntranceActorCounterFunc() {
    return &MultiPieceZoneScene::ClearEntranceActorCounter;
}

inline MultiPieceZoneSceneIndexFn MultiPieceZoneScene::NopZoneTileBlockStateHandlerFunc() {
    return &MultiPieceZoneScene::NopZoneTileBlockStateHandler;
}

inline MultiPieceZoneSceneVoidNoArgFn MultiPieceZoneScene::AdvancePiecesAndEntranceActorsFunc() {
    return &MultiPieceZoneScene::AdvancePiecesAndEntranceActors;
}

inline MultiPieceZoneSceneVoidNoArgFn MultiPieceZoneScene::SetupEntranceActorsThenEnterStateFunc() {
    return &MultiPieceZoneScene::SetupEntranceActorsThenEnterState;
}

inline MultiPieceZoneSceneIndexFn MultiPieceZoneScene::SetRiseSpeedAndNextStepFunc() {
    return &MultiPieceZoneScene::SetRiseSpeedAndNextStep;
}

inline MultiPieceZoneSceneIndexFn MultiPieceZoneScene::AdvanceEntranceFrameDownFunc() {
    return &MultiPieceZoneScene::AdvanceEntranceFrameDown;
}

inline MultiPieceZoneSceneIndexFn MultiPieceZoneScene::StopZoneTileBlockAndWriteFunc() {
    return &MultiPieceZoneScene::StopZoneTileBlockAndWrite;
}

inline MultiPieceZoneSceneIndexFn MultiPieceZoneScene::AdvanceDragUntilReleaseFunc() {
    return &MultiPieceZoneScene::AdvanceDragUntilRelease;
}

inline MultiPieceZoneSceneIndexFn MultiPieceZoneScene::AdvanceTimerThenStartRemovalFunc() {
    return &MultiPieceZoneScene::AdvanceTimerThenStartRemoval;
}

inline MultiPieceZoneSceneIndexFn MultiPieceZoneScene::NopStateHandlerFunc() {
    return &MultiPieceZoneScene::NopStateHandler;
}

inline MultiPieceZoneSceneIndexFn MultiPieceZoneScene::AdvanceMoveInZoneFunc() {
    return &MultiPieceZoneScene::AdvanceMoveInZone;
}

inline MultiPieceZoneSceneIndexFn MultiPieceZoneScene::AdvanceFallToTargetYFunc() {
    return &MultiPieceZoneScene::AdvanceFallToTargetY;
}

inline MultiPieceZoneSceneIndexFn MultiPieceZoneScene::AdvanceZoneTileBlockImageFunc() {
    return &MultiPieceZoneScene::AdvanceZoneTileBlockImage;
}

inline MultiPieceZoneSceneVoidNoArgFn MultiPieceZoneScene::AdvanceMainStateFunc() {
    return &MultiPieceZoneScene::AdvanceMainState;
}

inline MultiPieceZoneSceneIndexFn MultiPieceZoneScene::AdvanceRiseOffscreenThenRelocateFunc() {
    return &MultiPieceZoneScene::AdvanceRiseOffscreenThenRelocate;
}

inline MultiPieceZoneSceneIndexFn MultiPieceZoneScene::NopEntranceActorStateHandlerFunc() {
    return &MultiPieceZoneScene::NopEntranceActorStateHandler;
}

inline MultiPieceZoneSceneIndexFn MultiPieceZoneScene::AdvanceRestartPieceFunc() {
    return &MultiPieceZoneScene::AdvanceRestartPiece;
}

inline MultiPieceZoneSceneIndexFn MultiPieceZoneScene::AdvanceByStepFunc() {
    return &MultiPieceZoneScene::AdvanceByStep;
}

u8 gSideZeroZoneImageIndices[2] = {0, 1};
u8 gPieceZoneImageFrameCounts[2] = {8, 8};
u8 gPieceImageCountByGroup[4] = {2, 4, 4, 6};
u8 gSideZeroMovingImageIndices[4] = {4, 5, 4, 5};
u8 gPieceExpiringImageFrameCounts[4] = {3, 3, 3, 3};
u8 gSideZeroExpiringImageIndices[4] = {0xa, 0xb, 0xe, 0xf};
u8 gSideOneRemovalImageIndices[6] = {0x11, 0x13, 0x14, 0x15, 0x16, 0x17};
u8 gPieceRemovalImageFrameCounts[6] = {0xc, 6, 6, 6, 6, 6};
u8 *gSideZeroImageIndices[4] = {gSideZeroZoneImageIndices, gSideZeroMovingImageIndices, gSideZeroExpiringImageIndices,
                                gSideZeroRemovalImageIndices};
u8 *gSideOneImageIndices[4] = {gSideOneZoneImageIndices, gSideOneMovingImageIndices, gSideOneExpiringImageIndices,
                               gSideOneRemovalImageIndices};
void *gPieceImageTable[24] = {gPieceEntry0,         gPieceEntry1,         gPieceEntry2,         gPieceEntry3,
                              data_ov127_020b3148,  data_ov127_020b3140,  data_ov127_020b3138,  data_ov127_020b3130,
                              data_ov127_020b3128,  data_ov127_020b3120,  data_ov127_020b2fe0,  data_ov127_020b2fd8,
                              data_ov127_020b2fd0,  data_ov127_020b2fc8,  data_ov127_020b2fc0,  data_ov127_020b2fb8,
                              data_ov127_020b2ff0,  data_ov127_020b2ff8,  data_ov127_020b2fe8,  data_ov127_020b3008,
                              gPieceImage20Entries, gPieceImage21Entries, gPieceImage22Entries, gPieceImage23Entries};

Process *CreateMultiPieceZoneScene(void) {
    return new MultiPieceZoneScene();
}

s32 MultiPieceZoneScene::TryInitOnCreate() {
    gMainDispcntFlags |= 8;
    reg_G2_BG3CNT = (reg_G2_BG3CNT & ~3) | 2;
    reg_G2_BG3CNT = (reg_G2_BG3CNT & 0x43) | 0x1210;
    void *mainCharData = LoadFileToHeapAndStoreCache(FILE_BOMTHROW_D_2D_MGVS_BG_BOMROOM_NCG_BIN);
    UncompressToHalfwords(mainCharData, BG3_CHAR_U8() + 0x2000);
    FreeBlockIfNotNull(mainCharData);
    void *mainPaletteData = LoadFileToHeapAndStoreCache(FILE_BOMTHROW_D_2D_MGVS_BG_BOMROOM_NCL_BIN);
    GX_LoadBGPltt(mainPaletteData, 96, 416);
    FreeBlockIfNotNull(mainPaletteData);
    void *mainScreenData = LoadFileToHeapAndStoreCache(FILE_BOMTHROW_D_2D_MGVS_BG_BOMROOM_DOWN_NSC_BIN);
    UncompressToHalfwords(mainScreenData, G2_GetBG3ScrPtr());
    FreeBlockIfNotNull(mainScreenData);
    void *objCharData = LoadFileToHeapAndStoreCache(FILE_BOMTHROW_D_2D_MGVS_BOMTHROW_NCG_BIN);
    void *objPaletteData = LoadFileToHeapAndStoreCache(FILE_BOMTHROW_D_2D_MGVS_BOMTHROW_NCL_BIN);
    UncompressToHalfwords(objCharData, OBJ_VRAM_PTR);
    GX_LoadOBJPltt(objPaletteData, 0, 256);
    gSubDispcntFlags |= 8;
    reg_G2S_DB_BG3CNT = (reg_G2S_DB_BG3CNT & ~3) | 2;
    reg_G2S_DB_BG3CNT = (reg_G2S_DB_BG3CNT & 0x43) | 0x210;
    void *subCharData = LoadFileToHeapAndStoreCache(FILE_BOMTHROW_D_2D_MGVS_BG_BOMROOM_NCG_BIN);
    UncompressToHalfwords(subCharData, SUB_BG3_CHAR_U8() + 0x2000);
    FreeBlockIfNotNull(subCharData);
    void *subPaletteData = LoadFileToHeapAndStoreCache(FILE_BOMTHROW_D_2D_MGVS_BG_BOMROOM_NCL_BIN);
    GXS_LoadBGPltt(subPaletteData, 96, 416);
    FreeBlockIfNotNull(subPaletteData);
    void *subScreenData = LoadFileToHeapAndStoreCache(FILE_BOMTHROW_D_2D_MGVS_BG_BOMROOM_DOWN_NSC_BIN);
    UncompressToHalfwords(subScreenData, G2S_GetBG3ScrPtr());
    FreeBlockIfNotNull(subScreenData);
    UncompressToHalfwords(objCharData, SUB_OBJ_VRAM_PTR);
    GXS_LoadOBJPltt(objPaletteData, 0, 256);
    FreeBlockIfNotNull(objCharData);
    FreeBlockIfNotNull(objPaletteData);
    ResetAll();
    SetupEntranceActors();
    return TRUE;
}

s32 MultiPieceZoneScene::AdvanceOnExecute() {
    (this->*gPieceGameStateFuncs[mState])();
    AdvanceCycleActors();
    AdvanceZoneTileBlocks();
    return 1;
}

s32 MultiPieceZoneScene::DrawObject() {
    DrawEntranceActors();
    DrawPieces();
    DrawCycleActors();
    return 1;
}

void MultiPieceZoneScene::ResetForStartCode(s32 startCode) {
    ResetAll();
    mState = 0;
}

void MultiPieceZoneScene::ResetAll() {
    for (s32 i = 0; i < 4; i++) {
        mIsTouchDragging[i] = 0;
        mPlayerSides[i] = 0;
    }
    mIsEnding = 0;
    mEndingSide = 0;
    ClearPieceStatus();
    ClearEntranceActorFlags();
    ClearCycleActorStates();
    SetupZoneTileBlocks();
    mAddBlockTimers[1] = 0;
    mAddBlockTimers[0] = mAddBlockTimers[1];
}

void MultiPieceZoneScene::SetPlayerSides() {
    mPlayerSides[0] = 0;
    mPlayerSides[1] = 1;
    mPlayerSides[2] = 0;
    mPlayerSides[3] = 1;
}

void MultiPieceZoneScene::SetupEntranceActorsThenEnterState() {
    SetPlayerSides();
    SetupEntranceActors();
    mState = 1;
}

void MultiPieceZoneScene::AdvanceMainState() {
    AddPieces();
    AdvancePieces();
    AdvanceEntranceActors();
    FinishIfEndingSidePiecesGone();
}

void MultiPieceZoneScene::AdvancePiecesAndEntranceActors() {
    AdvancePieces();
    AdvanceEntranceActors();
}

void MultiPieceZoneScene::ClearPieceStatus() {
    for (s32 i = 0; i < 84; i++) {
        mPieces[i].mPresent = 0;
        mPieces[i].mIsVisible = 0;
        mPieces[i].mTouchIndex = 0;
        mPieces[i].mPlayerSide = 0;
    }
}

void MultiPieceZoneScene::AddPieces() {
    if (mIsEnding != 0) {
        return;
    }
    for (s32 i = 0; i < 2; i++) {
        if (mAddBlockTimers[i] != 0) {
            mAddBlockTimers[i]--;
        }
    }
    if (mAddedPieceCount >= 80) {
        return;
    }
    if (mAddTimer != 0) {
        mAddTimer--;
        if ((s16) mAddTimer < 0) {
            mAddTimer = 0;
        }
        return;
    }
    for (s32 i = 0; i < 2; i++) {
        for (s32 j = 0; j < 84; j++) {
            if (mPieces[j].mPresent == 0 && mAddBlockTimers[i] == 0) {
                mPieces[j].mPresent = 1;
                mPieces[j].mState = 0;
                mPieces[j].mStep = 0;
                mPieces[j].mTimer = 4;
                mPieces[j].mLifeTimer = 512;
                mPieces[j].mPosX = 0x80000;
                mPieces[j].mTouchIndex = 255;
                mPieces[j].mPlayerSide = i;
                if (((AdvanceRandomAndSetCaller() >> 16 & 0x7fff) * 8 >> 15 & 1) != 0) {
                    mPieces[j].mPosY = 0x8000;
                    mPieces[j].mAngle = (((AdvanceRandomAndSetCaller() >> 16 & 0x7fff) * 9 >> 15) << 11) + 0x2000;
                    StartEntranceActor(0, i);
                } else {
                    mPieces[j].mPosY = 0xb8000;
                    mPieces[j].mAngle = (((AdvanceRandomAndSetCaller() >> 16 & 0x7fff) * 9 >> 15) << 11) + 0xa000;
                    StartEntranceActor(1, i);
                }
                if (((AdvanceRandomAndSetCaller() >> 16 & 0x7fff) * 8 >> 15 & 1) != 0) {
                    mPieces[j].mSide = 1;
                } else {
                    mPieces[j].mSide = 0;
                }
                mAddedPieceCount++;
                break;
            }
        }
    }
    mAddTimer = 96;
    if (mAddedPieceCount >= 40) {
        mAddTimer = 288;
        return;
    }
    if (mAddedPieceCount >= 26) {
        mAddTimer = 192;
    }
}

void MultiPieceZoneScene::AdvancePieces() {
    for (s32 i = 0; i < 84; i++) {
        if (mPieces[i].mPresent != 0) {
            (this->*gPieceStateFuncs[mPieces[i].mState])(i);
            AdvancePieceImage(i);
        }
    }
    StartLaunchesByZoneCount();
}

void MultiPieceZoneScene::DrawPieces() {
    for (s32 i = 0; i < 84; i++) {
        if (mPieces[i].mIsVisible != 0) {
            u8 imageGroup = mPieces[i].mImageGroup;
            u8 imageIndex = mPieces[i].mImageIndex;
            u8 imageNumber = mPieces[i].mSide != 0 ? gSideOneImageIndices[imageGroup][imageIndex]
                                                   : gSideZeroImageIndices[imageGroup][imageIndex];
            s32 line = mPieces[i].mPosY >> 12;
            s32 column = mPieces[i].mPosX >> 12;
            s32 screenIndex;
            if (mPlayerSides[gOwnParticipantIndex] == 0) {
                if (mPieces[i].mPlayerSide == 0) {
                    screenIndex = 0;
                } else {
                    screenIndex = 1;
                }
            } else {
                if (mPieces[i].mPlayerSide == 1) {
                    screenIndex = 0;
                } else {
                    screenIndex = 1;
                }
            }
            DrawEntriesOnScreen(gPieceImageTable[imageNumber], column, line, screenIndex, 1);
        }
    }
}

void MultiPieceZoneScene::StartLaunchesByZoneCount() {
    s32 playerSideZeroPieceSideZeroTop, playerSideZeroPieceSideZeroBottom, playerSideOnePieceSideZeroTop,
        playerSideOnePieceSideZeroBottom, playerSideZeroPieceSideOneTop, playerSideZeroPieceSideOneBottom,
        playerSideOnePieceSideOneTop, playerSideOnePieceSideOneBottom;
    playerSideZeroPieceSideZeroTop = playerSideZeroPieceSideZeroBottom = playerSideOnePieceSideZeroTop =
        playerSideOnePieceSideZeroBottom = playerSideZeroPieceSideOneTop = playerSideZeroPieceSideOneBottom =
            playerSideOnePieceSideOneTop = playerSideOnePieceSideOneBottom = 0;
    for (s32 i = 0; i < 84; i++) {
        if (mPieces[i].mPresent != 0 && mPieces[i].mState == MULTI_ZONE_PIECE_STATE_MOVE_IN_ZONE) {
            if (mPieces[i].mPlayerSide == 0) {
                if (mPieces[i].mSide != 0) {
                    if (mPieces[i].mPosY < 0x60000) {
                        playerSideZeroPieceSideOneTop++;
                    } else {
                        playerSideZeroPieceSideOneBottom++;
                    }
                } else {
                    if (mPieces[i].mPosY < 0x60000) {
                        playerSideZeroPieceSideZeroTop++;
                    } else {
                        playerSideZeroPieceSideZeroBottom++;
                    }
                }
            } else {
                if (mPieces[i].mSide != 0) {
                    if (mPieces[i].mPosY < 0x60000) {
                        playerSideOnePieceSideOneTop++;
                    } else {
                        playerSideOnePieceSideOneBottom++;
                    }
                } else {
                    if (mPieces[i].mPosY < 0x60000) {
                        playerSideOnePieceSideZeroTop++;
                    } else {
                        playerSideOnePieceSideZeroBottom++;
                    }
                }
            }
        }
    }
    if (playerSideZeroPieceSideZeroTop >= 5) {
        StartLaunchOfZoneHalf(0);
    }
    if (playerSideZeroPieceSideZeroBottom >= 10) {
        mAddBlockTimers[1] = 420;
        StartLaunchOfZoneHalf(1);
    }
    if (playerSideZeroPieceSideOneTop >= 5) {
        StartLaunchOfZoneHalf(2);
    }
    if (playerSideZeroPieceSideOneBottom >= 10) {
        mAddBlockTimers[1] = 420;
        StartLaunchOfZoneHalf(3);
    }
    if (playerSideOnePieceSideZeroTop >= 5) {
        StartLaunchOfZoneHalf(4);
    }
    if (playerSideOnePieceSideZeroBottom >= 10) {
        StartLaunchOfZoneHalf(5);
        mAddBlockTimers[0] = 420;
    }
    if (playerSideOnePieceSideOneTop >= 5) {
        StartLaunchOfZoneHalf(6);
    }
    if (playerSideOnePieceSideOneBottom >= 10) {
        StartLaunchOfZoneHalf(7);
        mAddBlockTimers[0] = 420;
    }
}

void MultiPieceZoneScene::FinishIfEndingSidePiecesGone() {
    if (mIsEnding == 0) {
        return;
    }
    for (s32 i = 0; i < 84; i++) {
        if (mPieces[i].mPresent != 0 && mEndingSide == mPieces[i].mPlayerSide) {
            return;
        }
    }
    s32 isOtherSide[4];
    for (s32 i = 0; i < 4; i++) {
        isOtherSide[i] = 0;
    }
    for (s32 i = 0; i < 4; i++) {
        if (mEndingSide != mPlayerSides[i]) {
            isOtherSide[i] = 1;
        }
    }
    if (isOtherSide[gOwnParticipantIndex] != 0) {
        StartLiveSceneState(9);
    } else {
        StartLiveSceneState(11);
    }
    mState = 2;
    SetLowMusicTargetBigStepFlagOn();
}

void MultiPieceZoneScene::AdvanceTimerThenShow(s32 pieceIndex) {
    if (mPieces[pieceIndex].mTimer != 0) {
        mPieces[pieceIndex].mTimer--;
        return;
    }
    mPieces[pieceIndex].mIsVisible = 1;
    mPieces[pieceIndex].mSpeed = 0x999;
    mPieces[pieceIndex].mImageGroup = 1;
    mPieces[pieceIndex].mImageIndex = 0;
    mPieces[pieceIndex].mState = 1;
}

void MultiPieceZoneScene::AdvanceLifeTimerAndMove(s32 pieceIndex) {
    s64 columnFactor;
    s32 tableIndex;
    s64 tableValue;
    if (mPieces[pieceIndex].mLifeTimer != 0) {
        if (mIsEnding == 0) {
            mPieces[pieceIndex].mLifeTimer--;
        }
        if ((s16) mPieces[pieceIndex].mLifeTimer < 0) {
            mPieces[pieceIndex].mLifeTimer = 0;
        }
        if (mPieces[pieceIndex].mLifeTimer <= 128) {
            if (mPieces[pieceIndex].mImageGroup != MULTI_ZONE_PIECE_IMAGE_GROUP_EXPIRING) {
                mPieces[pieceIndex].mImageGroup = MULTI_ZONE_PIECE_IMAGE_GROUP_EXPIRING;
            }
        }
    } else {
        mPieces[pieceIndex].mLifeTimer = 0;
        mPieces[pieceIndex].mState = MULTI_ZONE_PIECE_STATE_HOLD_ON_REMOVAL;
        mPieces[pieceIndex].mImageGroup = MULTI_ZONE_PIECE_IMAGE_GROUP_REMOVAL;
        mPieces[pieceIndex].mImageIndex = 0;
        mPieces[pieceIndex].mImageShownFrames = 0;
        if (mIsEnding == 0) {
            mEndingSide = mPieces[pieceIndex].mPlayerSide;
        }
        mIsEnding = 1;
        StartRemovalOfPiecesOnSide(pieceIndex);
        return;
    }
    tableValue = data_02080304[(mPieces[pieceIndex].mAngle >> 4) * 2 + 1];
    columnFactor = tableValue;
    columnFactor = (s64) columnFactor;
    mPieces[pieceIndex].mPosX += (s32) (columnFactor * mPieces[pieceIndex].mSpeed + 0x800 >> 12);
    tableIndex = (mPieces[pieceIndex].mAngle >> 4) * 2;
    mPieces[pieceIndex].mPosY += (s32) ((s64) data_02080304[tableIndex] * mPieces[pieceIndex].mSpeed + 0x800 >> 12);
    ReflectAtWallsAndCorners(pieceIndex);
    StartDragIfPressed(pieceIndex);
    mPieces[pieceIndex].mLastPosX = mPieces[pieceIndex].mPosX;
    mPieces[pieceIndex].mLastPosY = mPieces[pieceIndex].mPosY;
}

void MultiPieceZoneScene::AdvanceDragUntilRelease(s32 pieceIndex) {
    u8 touchIndex = mPieces[pieceIndex].mTouchIndex;
    if (gTouchRecords[touchIndex].mDown == 0) {
        StopDragAndEnterZones(pieceIndex);
        return;
    }
    mPieces[pieceIndex].mPosX = gTouchRecords[touchIndex].mX * 0x1000 - mPieces[pieceIndex].mGrabOffsetX;
    mPieces[pieceIndex].mPosY = (gTouchRecords[touchIndex].mY << 12) - mPieces[pieceIndex].mGrabOffsetY;
    ReflectAtWallsAndCorners(pieceIndex);
    if (mPieces[pieceIndex].mState == 1) {
        return;
    }
    mPieces[pieceIndex].mPosX = (gTouchRecords[touchIndex].mX << 12) - mPieces[pieceIndex].mGrabOffsetX;
    mPieces[pieceIndex].mPosY = (gTouchRecords[touchIndex].mY << 12) - mPieces[pieceIndex].mGrabOffsetY;
    mPieces[pieceIndex].mLastPosX = mPieces[pieceIndex].mPosX;
    mPieces[pieceIndex].mLastPosY = mPieces[pieceIndex].mPosY;
}

void MultiPieceZoneScene::AdvanceTimerThenStartRemoval(s32 pieceIndex) {
    if (mPieces[pieceIndex].mTimer != 0) {
        mPieces[pieceIndex].mTimer--;
        if ((s16) mPieces[pieceIndex].mTimer < 0) {
            mPieces[pieceIndex].mTimer = 0;
        }
        return;
    }
    mPieces[pieceIndex].mState = MULTI_ZONE_PIECE_STATE_HOLD_ON_REMOVAL;
    mPieces[pieceIndex].mImageGroup = MULTI_ZONE_PIECE_IMAGE_GROUP_REMOVAL;
    mPieces[pieceIndex].mImageIndex = 0;
    mPieces[pieceIndex].mImageShownFrames = 0;
}

const s32 gEntranceActorPosY[4] = {8, 0xb8, 8, 0xb8};
const u16 gZoneTileBlockFrameCounts[8] = {2, 4, 1, 2, 1, 0x78, 2, 1};
const s32 gCycleActorPosY[4] = {0x10, 0xb4, 0x10, 0xb4};
const s32 gZoneTileBlockColumns[8] = {1, 1, 0x19, 0x19, 1, 1, 0x19, 0x19};
const s32 gZoneTileBlockRows[8] = {0, 0xe, 0, 0xe, 0, 0xe, 0, 0xe};
u8 gSideOneZoneImageIndices[2] = {2, 3};
u8 gSideOneExpiringImageIndices[4] = {0xc, 0xd, 0xe, 0xf};
u8 gPieceMovingImageFrameCounts[4] = {5, 5, 5, 5};
u8 gSideOneMovingImageIndices[4] = {6, 7, 6, 7};
u8 gSideZeroRemovalImageIndices[6] = {0x10, 0x13, 0x14, 0x15, 0x16, 0x17};
const u16 *gZoneTileBlockTiles[4] = {gSideZeroTopTiles, gSideZeroBottomTiles, gSideOneTopTiles, gSideOneBottomTiles};

void MultiPieceZoneScene::NopStateHandler(s32 pieceIndex) {}

void MultiPieceZoneScene::AdvanceMoveInZone(s32 pieceIndex) {
    s16 lineFactor;
    s16 columnFactor;
    columnFactor = data_02080304[(mPieces[pieceIndex].mAngle >> 4) * 2 + 1];
    mPieces[pieceIndex].mPosX += (s32) ((s64) columnFactor * mPieces[pieceIndex].mSpeed + 0x800 >> 12);
    lineFactor = data_02080304[(mPieces[pieceIndex].mAngle >> 4) * 2];
    mPieces[pieceIndex].mPosY += (s32) ((s64) lineFactor * mPieces[pieceIndex].mSpeed + 0x800 >> 12);
    s32 column = mPieces[pieceIndex].mPosX >> 12;
    s32 line = mPieces[pieceIndex].mPosY >> 12;
    if (mPieces[pieceIndex].mSide != 0) {
        if (column - 12 < 200) {
            mPieces[pieceIndex].mAngle = 0x8000 - mPieces[pieceIndex].mAngle;
            mPieces[pieceIndex].mPosX = 868352;
        }
        if (column + 12 > 256) {
            mPieces[pieceIndex].mAngle = 0x8000 - mPieces[pieceIndex].mAngle;
            mPieces[pieceIndex].mPosX = 999424;
        }
        if (line - 12 < 8) {
            mPieces[pieceIndex].mAngle = -mPieces[pieceIndex].mAngle;
            mPieces[pieceIndex].mPosY = 81920;
        } else if (line + 12 > 184) {
            mPieces[pieceIndex].mAngle = -mPieces[pieceIndex].mAngle;
            mPieces[pieceIndex].mPosY = 704512;
        } else if (line < 96 && line + 12 > 72) {
            mPieces[pieceIndex].mAngle = -mPieces[pieceIndex].mAngle;
            mPieces[pieceIndex].mPosY = 245760;
        } else if (line > 96 && line - 12 < 136) {
            mPieces[pieceIndex].mAngle = -mPieces[pieceIndex].mAngle;
            mPieces[pieceIndex].mPosY = 606208;
        }
    } else {
        if (column + 12 > 56) {
            mPieces[pieceIndex].mAngle = 0x8000 - mPieces[pieceIndex].mAngle;
            mPieces[pieceIndex].mPosX = 180224;
        }
        if (column - 12 < 0) {
            mPieces[pieceIndex].mAngle = 0x8000 - mPieces[pieceIndex].mAngle;
            mPieces[pieceIndex].mPosX = 49152;
        }
        if (line - 12 < 8) {
            mPieces[pieceIndex].mAngle = -mPieces[pieceIndex].mAngle;
            mPieces[pieceIndex].mPosY = 81920;
        } else if (line + 12 > 184) {
            mPieces[pieceIndex].mAngle = -mPieces[pieceIndex].mAngle;
            mPieces[pieceIndex].mPosY = 704512;
        } else if (line < 96 && line + 12 > 72) {
            mPieces[pieceIndex].mAngle = -mPieces[pieceIndex].mAngle;
            mPieces[pieceIndex].mPosY = 245760;
        } else if (line > 96 && line - 12 < 136) {
            mPieces[pieceIndex].mAngle = -mPieces[pieceIndex].mAngle;
            mPieces[pieceIndex].mPosY = 606208;
        }
    }
}

void MultiPieceZoneScene::AdvanceByStep(s32 pieceIndex) {
    (this->*gPieceStepFuncs[mPieces[pieceIndex].mStep])(pieceIndex);
}

void MultiPieceZoneScene::SetRiseSpeedAndNextStep(s32 pieceIndex) {
    mPieces[pieceIndex].mSpeed = 0x4000;
    mPieces[pieceIndex].mStep++;
}

void MultiPieceZoneScene::AdvanceRiseOffscreenThenRelocate(s32 pieceIndex) {
    mPieces[pieceIndex].mPosY -= mPieces[pieceIndex].mSpeed;
    mPieces[pieceIndex].mSpeed += 256;
    if (mPieces[pieceIndex].mPosY >> 12 >= -24) {
        return;
    }
    if (mIsEnding != 0) {
        mPieces[pieceIndex].mPresent = 0;
        mPieces[pieceIndex].mIsVisible = 0;
        return;
    }
    mPieces[pieceIndex].mStep++;
    s32 newColumn = (((AdvanceRandomAndSetCaller() >> 16 & 0x7fff) * 15 >> 15) + 1) << 4;
    s32 newLine = (((AdvanceRandomAndSetCaller() >> 16 & 0x7fff) * 11 >> 15) + 1) << 4;
    if (newLine <= 80 || newLine >= 128) {
        if (newColumn <= 64) {
            newColumn += 64;
        }
        if (newColumn >= 192) {
            newColumn -= 64;
        }
    }
    mPieces[pieceIndex].mPosX = newColumn << 12;
    mPieces[pieceIndex].mPosY = (newLine - 208) << 12;
    mPieces[pieceIndex].mTargetPosY = newLine << 12;
    mPieces[pieceIndex].mSpeed = 0x2000;
    mPieces[pieceIndex].mPlayerSide ^= 1;
}

void MultiPieceZoneScene::AdvanceFallToTargetY(s32 pieceIndex) {
    mPieces[pieceIndex].mPosY += mPieces[pieceIndex].mSpeed;
    mPieces[pieceIndex].mSpeed += 256;
    if (mPieces[pieceIndex].mPosY >= mPieces[pieceIndex].mTargetPosY) {
        mPieces[pieceIndex].mPosY = mPieces[pieceIndex].mTargetPosY;
        mPieces[pieceIndex].mStep++;
    }
}

void MultiPieceZoneScene::AdvanceRestartPiece(s32 pieceIndex) {
    mPieces[pieceIndex].mState = 0;
    mPieces[pieceIndex].mStep = 0;
    mPieces[pieceIndex].mTouchIndex = 255;
    mPieces[pieceIndex].mLifeTimer = 512;
    mPieces[pieceIndex].mAngle = ((AdvanceRandomAndSetCaller() >> 16 & 0x7fff) * 32 >> 15) << 11;
}

void MultiPieceZoneScene::AdvancePieceImage(s32 pieceIndex) {
    mPieces[pieceIndex].mImageShownFrames++;
    s32 imageGroup = mPieces[pieceIndex].mImageGroup;
    u16 *shownFramesPtr = &mPieces[pieceIndex].mImageShownFrames;
    s32 imageIndex = mPieces[pieceIndex].mImageIndex;
    u8 *imageIndexPtr = &mPieces[pieceIndex].mImageIndex;
    if (imageGroup != MULTI_ZONE_PIECE_IMAGE_GROUP_REMOVAL && imageGroup != 0 && mIsEnding == 0) {
        mPieces[pieceIndex].mPlayingSoundId =
            StartOrRenewEntryIdAndSetupTracks(mPieces[pieceIndex].mPlayingSoundId, 1, 0x15e, 4, 0, 0,
                                              ComputeSoundPanFromFixedX(mPieces[pieceIndex].mPosX), 0);
    }
    if (*shownFramesPtr >= gPieceImageFrameCountsByGroup[imageGroup][imageIndex]) {
        *shownFramesPtr = 0;
        imageIndex++;
        if (imageGroup != MULTI_ZONE_PIECE_IMAGE_GROUP_REMOVAL &&
            mPieces[pieceIndex].mState != MULTI_ZONE_PIECE_STATE_DRAG_UNTIL_RELEASE &&
            (imageGroup != 0 || mPieces[pieceIndex].mState != MULTI_ZONE_PIECE_STATE_MOVE_IN_ZONE) && mIsEnding == 0 &&
            mPieces[pieceIndex].mPresent == 1) {
            if (mPieces[pieceIndex].mSide != 0) {
                StartSoundWithPanFromFixedX(NCS_SE_MGS_BSTEP_B, mPieces[pieceIndex].mPosX);
            } else {
                StartSoundWithPanFromFixedX(NCS_SE_MGS_BSTPE_R, mPieces[pieceIndex].mPosX);
            }
        }
        if (imageGroup == MULTI_ZONE_PIECE_IMAGE_GROUP_REMOVAL && imageIndex == 1) {
            StartSoundWithPanFromFixedX(NCS_SE_MGS_BOMBOM, mPieces[pieceIndex].mPosX);
        }
    }
    if (imageIndex >= gPieceImageCountByGroup[imageGroup]) {
        if (imageGroup == MULTI_ZONE_PIECE_IMAGE_GROUP_REMOVAL) {
            mPieces[pieceIndex].mPresent = 0;
            mPieces[pieceIndex].mIsVisible = 0;
        }
        imageIndex = 0;
    }
    *imageIndexPtr = imageIndex;
}

void MultiPieceZoneScene::ReflectAtWallsAndCorners(s32 pieceIndex) {
    s32 cornerNumber = 0;
    s32 column = mPieces[pieceIndex].mPosX >> 12;
    s32 line = mPieces[pieceIndex].mPosY >> 12;
    if (column + 12 > 256) {
        mPieces[pieceIndex].mAngle = 0x8000 - mPieces[pieceIndex].mAngle;
        mPieces[pieceIndex].mPosX = 999424;
    } else if (column - 12 < 0) {
        mPieces[pieceIndex].mAngle = 0x8000 - mPieces[pieceIndex].mAngle;
        mPieces[pieceIndex].mPosX = 49152;
    }
    if (line + 12 > 184) {
        mPieces[pieceIndex].mAngle = -mPieces[pieceIndex].mAngle;
        mPieces[pieceIndex].mPosY = 704512;
    } else if (line - 12 < 8) {
        mPieces[pieceIndex].mAngle = -mPieces[pieceIndex].mAngle;
        mPieces[pieceIndex].mPosY = 81920;
    }
    column = mPieces[pieceIndex].mPosX >> 12;
    line = mPieces[pieceIndex].mPosY >> 12;
    if (column - 12 < 56 && line - 12 < 72) {
        s32 horizontalDistance = column - 8;
        s32 verticalDistance = line - 24;
        if (horizontalDistance > verticalDistance) {
            mPieces[pieceIndex].mPosX = 278528;
            mPieces[pieceIndex].mAngle = 0x8000 - mPieces[pieceIndex].mAngle;
        } else if (horizontalDistance < verticalDistance) {
            mPieces[pieceIndex].mPosY = 344064;
            mPieces[pieceIndex].mAngle = -mPieces[pieceIndex].mAngle;
        } else {
            mPieces[pieceIndex].mPosX = 278528;
            mPieces[pieceIndex].mPosY = 344064;
            mPieces[pieceIndex].mAngle = mPieces[pieceIndex].mAngle + 0x8000;
        }
        cornerNumber = 1;
    }
    if (column - 12 < 56 && line + 12 > 136) {
        s32 horizontalDistance = column - 8;
        s32 verticalDistance = 184 - line;
        if (horizontalDistance > verticalDistance) {
            mPieces[pieceIndex].mPosX = 278528;
            mPieces[pieceIndex].mAngle = 0x8000 - mPieces[pieceIndex].mAngle;
        } else if (horizontalDistance < verticalDistance) {
            mPieces[pieceIndex].mPosY = 507904;
            mPieces[pieceIndex].mAngle = -mPieces[pieceIndex].mAngle;
        } else {
            mPieces[pieceIndex].mPosX = 278528;
            mPieces[pieceIndex].mPosY = 507904;
            mPieces[pieceIndex].mAngle = mPieces[pieceIndex].mAngle + 0x8000;
        }
        cornerNumber = 2;
    }
    if (column + 12 > 200 && line - 12 < 72) {
        s32 horizontalDistance = 248 - column;
        s32 verticalDistance = line - 24;
        if (horizontalDistance > verticalDistance) {
            mPieces[pieceIndex].mPosX = 770048;
            mPieces[pieceIndex].mAngle = 0x8000 - mPieces[pieceIndex].mAngle;
        } else if (horizontalDistance < verticalDistance) {
            mPieces[pieceIndex].mPosY = 344064;
            mPieces[pieceIndex].mAngle = -mPieces[pieceIndex].mAngle;
        } else {
            mPieces[pieceIndex].mPosX = 770048;
            mPieces[pieceIndex].mPosY = 344064;
            mPieces[pieceIndex].mAngle = mPieces[pieceIndex].mAngle + 0x8000;
        }
        cornerNumber = 3;
    }
    if (column + 12 > 200 && line + 12 > 136) {
        s32 horizontalDistance = 248 - column;
        s32 verticalDistance = 184 - line;
        if (horizontalDistance > verticalDistance) {
            mPieces[pieceIndex].mPosX = 770048;
            mPieces[pieceIndex].mAngle = 0x8000 - mPieces[pieceIndex].mAngle;
        } else if (horizontalDistance < verticalDistance) {
            mPieces[pieceIndex].mPosY = 507904;
            mPieces[pieceIndex].mAngle = -mPieces[pieceIndex].mAngle;
        } else {
            mPieces[pieceIndex].mPosX = 770048;
            mPieces[pieceIndex].mPosY = 507904;
            mPieces[pieceIndex].mAngle = mPieces[pieceIndex].mAngle + 0x8000;
        }
        cornerNumber = 4;
    }
    if (cornerNumber == 0) {
        return;
    }
    if (mPieces[pieceIndex].mState != MULTI_ZONE_PIECE_STATE_DRAG_UNTIL_RELEASE) {
        return;
    }
    cornerNumber--;
    if (mPieces[pieceIndex].mTouchIndex != 0) {
        cornerNumber += 4;
    }
    if (mZoneTileBlocks[cornerNumber].mState == 0) {
        return;
    }
    StopDragAndEnterZones(pieceIndex);
}

void MultiPieceZoneScene::StartDragIfPressed(s32 pieceIndex) {
    if (mIsEnding != 0) {
        return;
    }
    for (s32 i = 0; i < 4; i++) {
        BOOL isPressed = FALSE;
        if (gTouchRecords[i].mDown != 0 && gTouchRecords[i].mDownChanged != 0) {
            isPressed = TRUE;
        }
        if (isPressed != 0 && (gParticipantFlags[i] & 2) != 0 && mPieces[i].mTouchIndex == 255 &&
            mPlayerSides[i] == mPieces[pieceIndex].mPlayerSide && mIsTouchDragging[i] == 0) {
            s32 columnOffset = gTouchRecords[i].mX - (mPieces[pieceIndex].mPosX >> 12);
            s32 lineOffset = gTouchRecords[i].mY - (mPieces[pieceIndex].mPosY >> 12);
            if (columnOffset <= 12 && columnOffset >= -12 && lineOffset <= 15 && lineOffset >= -15) {
                mIsTouchDragging[i] = 1;
                mPieces[pieceIndex].mTouchIndex = i;
                mPieces[pieceIndex].mImageGroup = 1;
                mPieces[pieceIndex].mState = MULTI_ZONE_PIECE_STATE_DRAG_UNTIL_RELEASE;
                mPieces[pieceIndex].mGrabOffsetX = columnOffset << 12;
                mPieces[pieceIndex].mGrabOffsetY = lineOffset << 12;
                StartSoundWithPanFromFixedX(NCS_SE_MGS_TUKAMU, mPieces[pieceIndex].mPosX);
                return;
            }
        }
    }
}

void MultiPieceZoneScene::EnterOwnZoneIfInside(s32 pieceIndex) {
    s32 column = mPieces[pieceIndex].mPosX >> 12;
    s32 line = mPieces[pieceIndex].mPosY >> 12;
    if (mPieces[pieceIndex].mSide != 0) {
        if (column <= 200) {
            return;
        }
        if (line >= 72 && line <= 136) {
            return;
        }
        mPieces[pieceIndex].mState = MULTI_ZONE_PIECE_STATE_MOVE_IN_ZONE;
        mPieces[pieceIndex].mImageGroup = 0;
        mPieces[pieceIndex].mImageIndex = 0;
        mPieces[pieceIndex].mImageShownFrames = 0;
        mPieces[pieceIndex].mSpeed = 0x999;
        StartSoundWithPanFromFixedX(NCS_SE_MGS_BSMKDWN, mPieces[pieceIndex].mPosX);
    } else {
        if (column >= 56) {
            return;
        }
        if (line >= 72 && line <= 136) {
            return;
        }
        mPieces[pieceIndex].mState = MULTI_ZONE_PIECE_STATE_MOVE_IN_ZONE;
        mPieces[pieceIndex].mImageGroup = 0;
        mPieces[pieceIndex].mImageIndex = 0;
        mPieces[pieceIndex].mImageShownFrames = 0;
        mPieces[pieceIndex].mSpeed = 0x999;
        StartSoundWithPanFromFixedX(NCS_SE_MGS_BSMKDWN, mPieces[pieceIndex].mPosX);
    }
}

void MultiPieceZoneScene::StartEndingIfInOtherZone(s32 pieceIndex) {
    s32 column = mPieces[pieceIndex].mPosX >> 12;
    s32 line = mPieces[pieceIndex].mPosY >> 12;
    if (mPieces[pieceIndex].mSide != 0) {
        if (column >= 56) {
            return;
        }
        if (line >= 72 && line <= 136) {
            return;
        }
        if (mIsEnding == 0) {
            mEndingSide = mPieces[pieceIndex].mPlayerSide;
        }
        mIsEnding = 1;
        mPieces[pieceIndex].mLifeTimer = 0;
        mPieces[pieceIndex].mState = MULTI_ZONE_PIECE_STATE_HOLD_ON_REMOVAL;
        mPieces[pieceIndex].mImageGroup = MULTI_ZONE_PIECE_IMAGE_GROUP_REMOVAL;
        mPieces[pieceIndex].mImageIndex = 0;
        mPieces[pieceIndex].mImageShownFrames = 0;
        StartRemovalOfPiecesOnSide(pieceIndex);
    } else {
        if (column <= 200) {
            return;
        }
        if (line >= 72 && line <= 136) {
            return;
        }
        if (mIsEnding == 0) {
            mEndingSide = mPieces[pieceIndex].mPlayerSide;
        }
        mIsEnding = 1;
        mPieces[pieceIndex].mLifeTimer = 0;
        mPieces[pieceIndex].mState = MULTI_ZONE_PIECE_STATE_HOLD_ON_REMOVAL;
        mPieces[pieceIndex].mImageGroup = MULTI_ZONE_PIECE_IMAGE_GROUP_REMOVAL;
        mPieces[pieceIndex].mImageIndex = 0;
        mPieces[pieceIndex].mImageShownFrames = 0;
        StartRemovalOfPiecesOnSide(pieceIndex);
    }
}

void MultiPieceZoneScene::StartRemovalOfPiecesOnSide(s32 pieceIndex) {
    for (s32 i = 0; i < 84; i++) {
        if (mPieces[i].mPresent != 0 && i != pieceIndex && mPieces[i].mPlayerSide == mPieces[pieceIndex].mPlayerSide) {
            mPieces[i].mState = MULTI_ZONE_PIECE_STATE_TIMER_THEN_START_REMOVAL;
            mPieces[i].mTimer = 32;
        }
    }
}

void MultiPieceZoneScene::StopDragAndEnterZones(s32 pieceIndex) {
    mIsTouchDragging[mPieces[pieceIndex].mTouchIndex] = 0;
    mPieces[pieceIndex].mState = 1;
    mPieces[pieceIndex].mLifeTimer += 64;
    mPieces[pieceIndex].mTouchIndex = 255;
    EnterOwnZoneIfInside(pieceIndex);
    StartEndingIfInOtherZone(pieceIndex);
}

void MultiPieceZoneScene::ClearEntranceActorFlags() {
    for (s32 i = 0; i < 4; i++) {
        mEntranceActors[i].mPresent = 0;
        mEntranceActors[i].mIsVisible = 0;
    }
}

void MultiPieceZoneScene::SetupEntranceActors() {
    for (s32 i = 0; i < 4; i++) {
        mEntranceActors[i].mPresent = 1;
        mEntranceActors[i].mIsVisible = 1;
        mEntranceActors[i].mState = 0;
        mEntranceActors[i].mPosX = gEntranceActorPosX[i] << 12;
        mEntranceActors[i].mPosY = gEntranceActorPosY[i] << 12;
        mEntranceActors[i].mImageIndex = 0;
        mEntranceActors[i].mImageShownFrames = 0;
        if ((i & 2) != 0) {
            mEntranceActors[i].mPlayerSide = 1;
        } else {
            mEntranceActors[i].mPlayerSide = 0;
        }
    }
}

void MultiPieceZoneScene::AdvanceEntranceActors() {
    for (s32 i = 0; i < 4; i++) {
        if (mEntranceActors[i].mPresent != 0) {
            (this->*gEntranceActorStateFuncs[mEntranceActors[i].mState])(i);
        }
    }
}

void MultiPieceZoneScene::ClearEntranceActorCounter(s32 recordIndex) {
    mEntranceActors[recordIndex].mImageShownFrames = 0;
}

void MultiPieceZoneScene::AdvanceEntranceFrameUp(s32 recordIndex) {
    mEntranceActors[recordIndex].mImageShownFrames++;
    if (mEntranceActors[recordIndex].mImageShownFrames < 5) {
        return;
    }
    mEntranceActors[recordIndex].mImageShownFrames = 0;
    mEntranceActors[recordIndex].mImageIndex++;
    s32 isOddRecord = recordIndex & 1;
    if (isOddRecord == 0) {
        if (mEntranceActors[recordIndex].mImageIndex == 2 || mEntranceActors[recordIndex].mImageIndex == 4) {
            if ((recordIndex & 2) != 0) {
                mCycleActors[2].mPosY += 0x8000;
            } else {
                mCycleActors[0].mPosY += 0x8000;
            }
        }
    }
    if (mEntranceActors[recordIndex].mImageIndex == 3 && isOddRecord != 0) {
        StartCycleActor(recordIndex, mEntranceActors[recordIndex].mPlayerSide);
    }
    if (mEntranceActors[recordIndex].mImageIndex >= 4) {
        mEntranceActors[recordIndex].mState = MULTI_ZONE_ENTRANCE_ACTOR_STATE_FRAME_UP_HELD;
    }
}

void MultiPieceZoneScene::NopEntranceActorStateHandler(s32 recordIndex) {}

void MultiPieceZoneScene::AdvanceEntranceFrameDown(s32 recordIndex) {
    if (mEntranceActors[recordIndex].mImageIndex != 0) {
        mEntranceActors[recordIndex].mImageShownFrames++;
        if (mEntranceActors[recordIndex].mImageShownFrames >= 3) {
            mEntranceActors[recordIndex].mImageShownFrames = 0;
            mEntranceActors[recordIndex].mImageIndex--;
        }
    } else {
        mEntranceActors[recordIndex].mState = 0;
    }
}

void MultiPieceZoneScene::DrawEntranceActors() {
    for (s32 i = 0; i < 4; i++) {
        if (mEntranceActors[i].mIsVisible != 0) {
            s32 column = mEntranceActors[i].mPosX >> 12;
            s32 line = mEntranceActors[i].mPosY >> 12;
            u8 imageIndex = mEntranceActors[i].mImageIndex;
            void *image = ((i & 1) != 0) ? (gOddActorImages[imageIndex]) : (gEvenActorImages[imageIndex]);
            s32 screenIndex;
            if (mPlayerSides[gOwnParticipantIndex] == 0) {
                if (mEntranceActors[i].mPlayerSide == 0) {
                    screenIndex = 0;
                } else {
                    screenIndex = 1;
                }
            } else {
                if (mEntranceActors[i].mPlayerSide == 1) {
                    screenIndex = 0;
                } else {
                    screenIndex = 1;
                }
            }
            DrawEntriesOnScreen(image, column, line, screenIndex, 2);
        }
    }
}

void MultiPieceZoneScene::StartEntranceActor(s32 isBottom, s32 side) {
    s32 recordIndex = isBottom;
    if (side != 0) {
        recordIndex += 2;
    }
    if (mEntranceActors[recordIndex].mState != 0) {
        return;
    }
    mEntranceActors[recordIndex].mState = 1;
    StartSound2(NCS_SE_MGS_DOOROPN);
    if ((recordIndex & 1) != 0) {
        return;
    }
    StartCycleActor(recordIndex, mEntranceActors[recordIndex].mPlayerSide);
}

void MultiPieceZoneScene::ClearCycleActorStates() {
    for (s32 i = 0; i < 4; i++) {
        mCycleActors[i].mIsActive = 0;
        mCycleActors[i].mIsShown = 0;
    }
}

void MultiPieceZoneScene::StartCycleActor(s32 recordIndex, u16 side) {
    mCycleActors[recordIndex].mIsActive = 1;
    mCycleActors[recordIndex].mIsShown = 1;
    mCycleActors[recordIndex].mPosX = 0x80000;
    mCycleActors[recordIndex].mPosY = gCycleActorPosY[recordIndex] << 12;
    mCycleActors[recordIndex].mImageShownFrames = 0;
    mCycleActors[recordIndex].mImageIndex = 0;
    mCycleActors[recordIndex].mPlayerSide = side;
}

void MultiPieceZoneScene::AdvanceCycleActors() {
    for (s32 i = 0; i < 4; i++) {
        if (mCycleActors[i].mIsActive != 0) {
            mCycleActors[i].mImageShownFrames++;
            if (mCycleActors[i].mImageShownFrames >= 4) {
                mCycleActors[i].mImageShownFrames = 0;
                mCycleActors[i].mImageIndex++;
                mCycleActors[i].mImageIndex &= 3;
            }
        }
    }
}

void MultiPieceZoneScene::DrawCycleActors() {
    for (s32 i = 0; i < 4; i++) {
        if (mCycleActors[i].mIsShown != 0) {
            s32 column = mCycleActors[i].mPosX >> 12;
            s32 line = mCycleActors[i].mPosY >> 12;
            u8 imageIndex = mCycleActors[i].mImageIndex;
            void *image = ((i & 1) != 0) ? (gOddCycleActorFrames[imageIndex]) : (gEvenCycleActorFrames[imageIndex]);
            s32 screenIndex;
            if (mPlayerSides[gOwnParticipantIndex] == 0) {
                if (mCycleActors[i].mPlayerSide == 0) {
                    screenIndex = 0;
                } else {
                    screenIndex = 1;
                }
            } else {
                if (mCycleActors[i].mPlayerSide == 1) {
                    screenIndex = 0;
                } else {
                    screenIndex = 1;
                }
            }
            DrawEntriesOnScreen(image, column, line, screenIndex, 2);
        }
    }
}

void MultiPieceZoneScene::SetupZoneTileBlocks() {
    for (s32 i = 0; i < 8; i++) {
        mZoneTileBlocks[i].mPosX = gZoneTileBlockColumns[i];
        mZoneTileBlocks[i].mPosY = gZoneTileBlockRows[i];
        mZoneTileBlocks[i].mImageShownFrames = 0;
        mZoneTileBlocks[i].mState = 0;
    }
}

void MultiPieceZoneScene::AdvanceZoneTileBlocks() {
    for (s32 i = 0; i < 8; i++) {
        (this->*gZoneTileBlockStateFuncs[mZoneTileBlocks[i].mState])(i);
    }
}

void MultiPieceZoneScene::StartLaunchOfZoneHalf(s32 slotIndex) {
    if (mZoneTileBlocks[slotIndex].mState != 0) {
        return;
    }
    for (s32 i = 0; i < 84; i++) {
        s32 playerSide = (slotIndex & 4) != 0 ? 1 : 0;
        s32 pieceSide = (slotIndex & 2) != 0 ? 1 : 0;
        if (mPieces[i].mPresent != 0 && mPieces[i].mState == MULTI_ZONE_PIECE_STATE_MOVE_IN_ZONE &&
            playerSide == mPieces[i].mPlayerSide && pieceSide == mPieces[i].mSide) {
            s32 sideAndHalf = slotIndex & 3;
            if ((sideAndHalf & 1) && mPieces[i].mPosY >= 0x60000) {
                mPieces[i].mState = MULTI_ZONE_PIECE_STATE_BY_STEP;
                mPieces[i].mStep = 0;
            }
            if (!(sideAndHalf & 1) && mPieces[i].mPosY <= 0x60000) {
                mPieces[i].mState = MULTI_ZONE_PIECE_STATE_BY_STEP;
                mPieces[i].mStep = 0;
            }
        }
    }
    StartSound2(NCS_SE_MGT_CUR_KORA_CLASH);
    mZoneTileBlocks[slotIndex].mState = 1;
    mZoneTileBlocks[slotIndex].mImageShownFrames = 0;
    mZoneTileBlocks[slotIndex].mFrameIndex = 0;
}

const u8 gZoneTileBlockSecondRowCounts[9] = {7, 9, 8, 9, 8, 9, 8, 7, 6};
const s32 gEntranceActorPosX[4] = {0x80, 0x80, 0x80, 0x80};
const u16 gSideZeroBottomTiles[72] = {
    0xe324, 0xe300, 0xe343, 0xe2e0, 0xe2e1, 0xe2e2, 0xe344, 0xe320, 0xe303, 0xe360, 0xe362, 0xe363,
    0xc30e, 0xc30e, 0xc30e, 0xc30e, 0xc30e, 0xc30e, 0xd240, 0xd200, 0xd240, 0xd200, 0xd240, 0xd200,
    0xd260, 0xd279, 0xd27a, 0xd27b, 0xd27c, 0xd220, 0xd240, 0xd299, 0xd29a, 0xd29b, 0xd29c, 0xd200,
    0xd260, 0xd2b9, 0xd2ba, 0xd2bb, 0xd2bc, 0xd220, 0xd240, 0xd2d9, 0xd2da, 0xd2db, 0xd2dc, 0xd200,
    0xd260, 0xd220, 0xd260, 0xd220, 0xd260, 0xd220, 0xe267, 0xe267, 0xe267, 0xe267, 0xe267, 0xe267,
    0xe32d, 0xe32e, 0xe32f, 0xe330, 0xe331, 0xe332, 0xe34d, 0xe34e, 0xe34f, 0xe350, 0xe351, 0xe352};
const u16 gSideOneTopTiles[72] = {
    0xe2f6, 0xe2f7, 0xe2f8, 0xe2fc, 0xe2f7, 0xe2f8, 0xe316, 0xe317, 0xe318, 0xe31c, 0xe317, 0xe318,
    0xe336, 0xe337, 0xe338, 0xe33c, 0xe337, 0xe338, 0xb380, 0xb381, 0xb380, 0xb381, 0xb380, 0xb381,
    0xb3a0, 0xb28b, 0xb28c, 0xb28d, 0xb28e, 0xb3a1, 0xb380, 0xb2ab, 0xb2ac, 0xb2ad, 0xb2ae, 0xb381,
    0xb3a0, 0xb2cb, 0xb2cc, 0xb2cd, 0xb2ce, 0xb3a1, 0xb380, 0xb2eb, 0xb2ec, 0xb2ed, 0xb2ee, 0xb381,
    0xb3a0, 0xb3a1, 0xb3a0, 0xb3a1, 0xb3a0, 0xb3a1, 0xe267, 0xe267, 0xe267, 0xe267, 0xe267, 0xe267,
    0xe32d, 0xe32e, 0xe32f, 0xe330, 0xe331, 0xe332, 0xe34d, 0xe34e, 0xe34f, 0xe350, 0xe351, 0xe352};
const u16 gSideOneBottomTiles[72] = {
    0xe343, 0xe341, 0xe342, 0xe343, 0xe344, 0xe320, 0xe363, 0xe361, 0xe362, 0xe363, 0xe364, 0xe340,
    0xc30e, 0xc30e, 0xc30e, 0xc30e, 0xc30e, 0xc30e, 0xb380, 0xb381, 0xb380, 0xb381, 0xb380, 0xb381,
    0xb3a0, 0xb28f, 0xb290, 0xb291, 0xb292, 0xb3a1, 0xb380, 0xb2af, 0xb2b0, 0xb2b1, 0xb2b2, 0xb381,
    0xb3a0, 0xb2cf, 0xb2d0, 0xb2d1, 0xb2d2, 0xb3a1, 0xb380, 0xb2ef, 0xb2f0, 0xb2f1, 0xb2f2, 0xb381,
    0xb3a0, 0xb3a1, 0xb3a0, 0xb3a1, 0xb3a0, 0xb3a1, 0xe267, 0xe267, 0xe267, 0xe267, 0xe267, 0xe267,
    0xe32d, 0xe32e, 0xe32f, 0xe330, 0xe331, 0xe332, 0xe34d, 0xe34e, 0xe34f, 0xe350, 0xe351, 0xe352};

inline MultiPieceZoneSceneIndexFn MultiPieceZoneScene::AdvanceLifeTimerAndMoveFunc() {
    return &MultiPieceZoneScene::AdvanceLifeTimerAndMove;
}

const u16 gSideZeroTopTiles[72] = {
    0xe2f7, 0xe2f8, 0xe2fb, 0xe30a, 0xe30b, 0xe30c, 0xe317, 0xe318, 0xe31b, 0xe32a, 0xe32b, 0xe32c,
    0xe337, 0xe338, 0xe33b, 0xe34a, 0xe34b, 0xe34c, 0xd240, 0xd200, 0xd240, 0xd200, 0xd240, 0xd200,
    0xd260, 0xd275, 0xd276, 0xd277, 0xd278, 0xd220, 0xd240, 0xd295, 0xd296, 0xd297, 0xd298, 0xd200,
    0xd260, 0xd2b5, 0xd2b6, 0xd2b7, 0xd2b8, 0xd220, 0xd240, 0xd2d5, 0xd2d6, 0xd2d7, 0xd2d8, 0xd200,
    0xd260, 0xd220, 0xd260, 0xd220, 0xd260, 0xd220, 0xe267, 0xe267, 0xe267, 0xe267, 0xe267, 0xe267,
    0xe32d, 0xe32e, 0xe32f, 0xe330, 0xe331, 0xe332, 0xe34d, 0xe34e, 0xe34f, 0xe350, 0xe351, 0xe352};

MultiPieceZoneSceneVoidNoArgFn gPieceGameStateFuncs[3] = {MultiPieceZoneScene::SetupEntranceActorsThenEnterStateFunc(),
                                                          MultiPieceZoneScene::AdvanceMainStateFunc(),
                                                          MultiPieceZoneScene::AdvancePiecesAndEntranceActorsFunc()};

MultiPieceZoneSceneIndexFn gPieceStateFuncs[7] = {MultiPieceZoneScene::AdvanceTimerThenShowFunc(),
                                                  MultiPieceZoneScene::AdvanceLifeTimerAndMoveFunc(),
                                                  MultiPieceZoneScene::AdvanceDragUntilReleaseFunc(),
                                                  MultiPieceZoneScene::AdvanceTimerThenStartRemovalFunc(),
                                                  MultiPieceZoneScene::NopStateHandlerFunc(),
                                                  MultiPieceZoneScene::AdvanceMoveInZoneFunc(),
                                                  MultiPieceZoneScene::AdvanceByStepFunc()};

MultiPieceZoneSceneIndexFn gPieceStepFuncs[4] = {
    MultiPieceZoneScene::SetRiseSpeedAndNextStepFunc(), MultiPieceZoneScene::AdvanceRiseOffscreenThenRelocateFunc(),
    MultiPieceZoneScene::AdvanceFallToTargetYFunc(), MultiPieceZoneScene::AdvanceRestartPieceFunc()};

MultiPieceZoneSceneIndexFn gEntranceActorStateFuncs[4] = {
    MultiPieceZoneScene::ClearEntranceActorCounterFunc(), MultiPieceZoneScene::AdvanceEntranceFrameUpFunc(),
    MultiPieceZoneScene::NopEntranceActorStateHandlerFunc(), MultiPieceZoneScene::AdvanceEntranceFrameDownFunc()};

MultiPieceZoneSceneIndexFn gZoneTileBlockStateFuncs[3] = {MultiPieceZoneScene::NopZoneTileBlockStateHandlerFunc(),
                                                          MultiPieceZoneScene::AdvanceZoneTileBlockImageFunc(),
                                                          MultiPieceZoneScene::StopZoneTileBlockAndWriteFunc()};

u8 *gPieceImageFrameCountsByGroup[4] = {gPieceZoneImageFrameCounts, gPieceMovingImageFrameCounts,
                                        gPieceExpiringImageFrameCounts, gPieceRemovalImageFrameCounts};
KindTableRecord gMultiPieceZoneSceneRecord = {
    {CreateMultiPieceZoneScene, 0x16f, 0x16f}, 1, 8, gMultiPieceZoneSceneArchiveSlots};

void MultiPieceZoneScene::NopZoneTileBlockStateHandler(s32 slotIndex) {}

void MultiPieceZoneScene::AdvanceZoneTileBlockImage(s32 slotIndex) {
    mZoneTileBlocks[slotIndex].mImageShownFrames++;
    if (mZoneTileBlocks[slotIndex].mImageShownFrames <
        gZoneTileBlockFrameCounts[mZoneTileBlocks[slotIndex].mFrameIndex]) {
        return;
    }
    mZoneTileBlocks[slotIndex].mImageShownFrames = 0;
    mZoneTileBlocks[slotIndex].mFrameIndex++;
    WriteZoneTileBlock(slotIndex);
    if (mZoneTileBlocks[slotIndex].mFrameIndex >= 8) {
        mZoneTileBlocks[slotIndex].mImageShownFrames = 0;
        mZoneTileBlocks[slotIndex].mState = 0;
    }
}

void MultiPieceZoneScene::StopZoneTileBlockAndWrite(s32 slotIndex) {
    mZoneTileBlocks[slotIndex].mState = 0;
    WriteZoneTileBlock(slotIndex);
}

void MultiPieceZoneScene::WriteZoneTileBlock(s32 slotIndex) {
    u16 *tileDest;
    u16 tileIndex;
    s32 i;
    s32 j;
    u8 secondStartRow = 9 - gZoneTileBlockSecondRowCounts[mZoneTileBlocks[slotIndex].mFrameIndex];
    tileIndex = 0;
    for (i = 0; i < 9; i++) {
        if (i == secondStartRow) {
            tileIndex = 18;
        }
        if (mPlayerSides[gOwnParticipantIndex] == 0) {
            if ((slotIndex & 4) != 0) {
                tileDest =
                    BG3_SCR_U16() + mZoneTileBlocks[slotIndex].mPosX + ((i + mZoneTileBlocks[slotIndex].mPosY) * 32);
            } else {
                tileDest = SUB_BG3_SCR_U16() + mZoneTileBlocks[slotIndex].mPosX +
                           ((i + mZoneTileBlocks[slotIndex].mPosY) * 32);
            }
        } else {
            if ((slotIndex & 4) != 0) {
                tileDest = SUB_BG3_SCR_U16() + mZoneTileBlocks[slotIndex].mPosX +
                           ((i + mZoneTileBlocks[slotIndex].mPosY) * 32);
            } else {
                tileDest =
                    BG3_SCR_U16() + mZoneTileBlocks[slotIndex].mPosX + ((i + mZoneTileBlocks[slotIndex].mPosY) * 32);
            }
        }
        for (j = 0; j < 6; j++) {
            MIi_CpuClear16(gZoneTileBlockTiles[slotIndex & 3][tileIndex], tileDest, 2);
            tileDest++;
            tileIndex++;
        }
    }
}

inline MultiPieceZoneScene::~MultiPieceZoneScene() {}
