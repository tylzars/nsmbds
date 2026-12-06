#include "ov129/code_020ff104_ov129.h"
#include "main/code_02010094.h"
#include "ov129/code_020fe950_ov129.h"
#include "code_02061d7c.h"
#include "code_02066e64.h"

s32 UnkStruct_020fc7e8::AdvanceOnExecute() {
    mPlayerCycle.AdvanceCycleToTargetPlayer();
    gIsSwitchSoundStarted = 0;
    mUnk_47c.func_ov130_021259e8();
    mUnk_4b4.func_ov130_021259e8();
    mUnk_524.func_ov130_021259e8();
    mUnk_4ec.func_ov130_021259e8();
    if (mUnk_4ec.mUnk_31 == 0) {
        mUnk_4ec.func_ov130_02125750();
    }
    mPlacedCellMarker.func_ov130_021259e8();
    if (mPlacedCellMarker.mUnk_31 == 0) {
        mPlacedCellMarker.func_ov130_02125750();
    }
    for (s32 i = 0; i < 5; i++) {
        mQueuePieces[i].func_ov130_021259e8();
    }
    for (s32 i = 0; i < 5; i++) {
        mPiecesByKind[i].func_ov130_021259e8();
    }
    mHintMarker.func_ov130_021259e8();
    if (mDropTimer > 0) {
        mDropTimer--;
        if (mDropTimer == 0) {
            func_ov130_021232a8(144);
        }
        s32 scale = 4096 - (mDropTimer << 6);
        if (scale < 2048) {
            scale = 2048;
        }
        mDroppingPiece.mUnk_0c.mUnk_04 = scale;
        mDroppingPiece.mUnk_0c.mUnk_08 = scale;
    }
    mScrollPosX += 0x400;
    if (mScrollPosX >= 0x100000) {
        mScrollPosX -= 0x100000;
    }
    func_02023b80(mScrollPosX / 4096, 0);
    func_02023b30(mScrollPosX / 4096, 0);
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
        case 2:
            mBannerPosX -= 8;
            if (mBannerPosX <= 128) {
                mBannerState = 3;
                mBannerTimer = 90;
            }
            break;
        case 3:
            mBannerTimer--;
            if (mBannerTimer <= 0) {
                mBannerState = 4;
            }
            break;
        case 4:
            mBannerPosX -= 8;
            if (mBannerPosX <= -128) {
                mBannerState = 5;
            }
            break;
    }
    return 1;
}

s32 UnkStruct_020fc7e8::DrawObject() {
    if (mBannerState >= 2 && mBannerState <= 4) {
        func_ov130_021262dc(gBannerImage, mBannerPosX, 96, -1, 0);
    }
    if (mEliminationTimer > 0) {
        s32 shownCount = 0;
        for (s32 i = 0; i < data_02088804; i++) {
            if (mIsEliminatedByPlayer[i] == 1) {
                shownCount++;
            }
        }
        s32 shownIndex = 0;
        for (s32 i = 0; i < data_02088804; i++) {
            if (mIsEliminatedByPlayer[i] == 1) {
                mPiecesByKind[i].func_ov130_021257a8(96 - shownCount * 12 + shownIndex * 24, mEliminatedRowPosY);
                shownIndex++;
            }
        }
        func_ov130_021262dc(gEliminatedRowImage, shownCount * 12 + 128, mEliminatedRowPosY, -1, 0);
    }
    mPlayerCycle.DrawCurrentPlayer();
    mEntriesAndCounters.DrawEntriesAndCounters();
    mUnk_4b4.func_ov130_021257a8(192, 43);
    if (mDropTimer > 0) {
        mDroppingPiece.func_ov130_021257a8(mDropPos.mUnk_04, mDropPos.mUnk_08 - mDropTimer * 4);
    }
    for (s32 i = 0; i < 5; i++) {
        mQueuePieces[i].func_ov130_021257a8(mQueueOffsetX / 4096 + (mQueuePositions[i].mUnk_04 >> 12),
                                            mQueuePositions[i].mUnk_08 >> 12);
        if (mIsShadowShownBySlot[i] == 1 && (mQueuePositions[i].mUnk_04 >> 12) >= 96) {
            func_ov130_02125c28(0, gQueueShadowImage, (mQueuePositions[i].mUnk_04 >> 12) + mQueueOffsetX / 4096, 176,
                                -1, *((s8 *) ((UnkStruct_02125ae8 *) this + i) + 0x74b), 4096, 4096, 0, 1);
        }
    }
    for (s32 i = 0; i < 11; i++) {
        for (s32 j = 0; j < 11; j++) {
            mCells[i][j].DrawSwitchImageIfShown();
            s32 kind = mCells[i][j].mKind;
            if (IsPlacementAllowed(i, j, mPieceKindByPlayer[mCurrentPlayer]) == 1) {
                if (mPlacementFrames >= 180 && mCurrentPlayer == data_020887f0) {
                    mHintMarker.func_ov130_021257a8(mCells[i][j].mPos.mUnk_04 >> 12, mCells[i][j].mPos.mUnk_08 >> 12);
                }
            } else if (kind >= 0) {
                mPiecesByKind[kind].func_ov130_021257a8(mCells[i][j].mPos.mUnk_04 >> 12,
                                                        mCells[i][j].mPos.mUnk_08 >> 12);
            }
        }
    }
    if (mDropTimer < 32 && mDropTimer > 0) {
        func_ov130_02125c28(1, gDropShadowImage, mDropPos.mUnk_04, mDropPos.mUnk_08, -1, 2, (mDropTimer << 9) + 4096,
                            (mDropTimer << 9) + 4096, 0, 1);
    }
    return 1;
}

s32 UnkStruct_020fc7e8::TryContinueFrameStart() {
    return UnkStruct_020b9698::TryContinueFrameStart() != 0;
}

s32 UnkStruct_020fc7e8::UpdateOnVBlank() {
    return UnkStruct_020b9698::UpdateOnVBlank() != 0;
}

s32 UnkStruct_020fc7e8::TryContinueVBlankWrite() {
    if (!UnkStruct_020b9698::TryContinueVBlankWrite()) {
        return 0;
    }
    s32 firstTileTable[3][12] = {
        {0x91b5, 0x91b6, 0x91b7, 0x91b8, 0x91d5, 0x91d6, 0x91d7, 0x91d8, 0x91f5, 0x91f6, 0x91f7, 0x91f8},
        {0x9120, 0x91b6, 0x9122, 0x9123, 0x9140, 0x9141, 0x9142, 0x9143, 0x91f5, 0x9161, 0x9162, 0x91f8},
        {0x9124, 0x91b6, 0x9126, 0x9127, 0x9144, 0x9145, 0x9146, 0x9147, 0x91f5, 0x91f6, 0x9166, 0x91f8},
    };
    s32 firstRowByImageIndex[5] = {0, 1, 2, 1, 0};
    for (s32 i = 0; i < 3; i++) {
        for (s32 j = 0; j < 4; j++) {
            u16 v3 = firstTileTable[firstRowByImageIndex[mUnk_47c.mUnk_1c]][j + i * 4];
            u16 *v8 = (u16 *) G2_GetBG2ScrPtr() + 0xb5 + i * 32 + j;
            MIi_CpuClear16(v3, v8, 2);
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
            u16 v3 = secondTileTable[secondRowByImageIndex[mUnk_4ec.mUnk_1c]][j + i * 7];
            u16 *v8 = (u16 *) G2_GetBG2ScrPtr() + 306 + i * 32 + j;
            MIi_CpuClear16(v3, v8, 2);
        }
    }
    if (secondRowByImageIndex[mUnk_4ec.mUnk_1c] == 0) {
        u16 *v8 = (u16 *) G2_GetBG2ScrPtr() + 436;
        MIi_CpuClear16(0xa2b4, v8, 2);
        u16 *v9 = (u16 *) G2_GetBG2ScrPtr() + 437;
        MIi_CpuClear16(0xa2b5, v9, 2);
    } else {
        u16 *v8 = (u16 *) G2_GetBG2ScrPtr() + 436;
        MIi_CpuClear16(0x43c0, v8, 2);
        u16 *v9 = (u16 *) G2_GetBG2ScrPtr() + 437;
        MIi_CpuClear16(0x43c0, v9, 2);
    }
    s32 thirdTileTable[2][6] = {
        {0xb1da, 0xb1db, 0x61dc, 0xb1fa, 0x61fb, 0x61fc},
        {0xb19b, 0xb19c, 0x43c0, 0xb1bb, 0xb1bc, 0x43c0},
    };
    for (s32 i = 0; i < 2; i++) {
        for (s32 j = 0; j < 3; j++) {
            u16 v3 = thirdTileTable[mUnk_524.mUnk_1c][j + i * 3];
            u16 *v8 = (u16 *) G2_GetBG2ScrPtr() + 218 + i * 32 + j;
            MIi_CpuClear16(v3, v8, 2);
        }
    }
    s32 markerTileEntries[4] = {0xe2a6, 0xe2a7, 0xe2c6, 0xe2c7};
    if (mPlacedCellMarker.mUnk_1c <= 0) {
        if (mHasSavedTiles == 1) {
            for (s32 i = 0; i < 2; i++) {
                for (s32 j = 0; j < 2; j++) {
                    u16 v3 = mSavedTiles[j + i * 2];
                    u16 *v8 = (u16 *) G2S_GetBG2ScrPtr() + (mPlacedCellPos.mUnk_08 << 5) / 8 +
                              mPlacedCellPos.mUnk_04 / 8 + i * 32 + j;
                    MIi_CpuClear16(v3, v8, 2);
                }
            }
            mHasSavedTiles = 0;
        }
    } else {
        for (s32 i = 0; i < 2; i++) {
            for (s32 j = 0; j < 2; j++) {
                u16 *v8 = (u16 *) G2S_GetBG2ScrPtr() + (mPlacedCellPos.mUnk_08 << 5) / 8 + mPlacedCellPos.mUnk_04 / 8 +
                          i * 32 + j;
                MIi_CpuClear16(markerTileEntries[j + i * 2], v8, 2);
            }
        }
    }
    return 1;
}
