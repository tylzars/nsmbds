#include "ov129/code_020ddc4c_ov129.h"
#include "main/code_0200da60.h"
#include "main/code_020018ec.h"
#include "main/code_02003bf8.h"
#include "main/code_02006b64.h"
#include "main/code_02023f80.h"
#include "autoload_2/code_02045760.h"
#include "code_02061d7c.h"
#include "code_02063894.h"
#include "code_02067258.h"
#include "ov129/data_ov129.h"
#include "main/code_02010094.h"
#include "autoload_3/data_0208b584.h"
#include "main/code_02005eb0.h"
#include "main/code_02007f70.h"
#include "main/code_02008a6c.h"
#include "main/code_0201b518.h"
#include "ov127/code_02099c38_ov127.h"
#include "ov129/code_020b8920_ov129.h"
#include "registers.h"

s32 data_ov129_02119c8c[4] = {0x16, 0x25, 0xf, 0x2f};
Unk02118e0c data_ov129_02119c9c = {(void *) func_ov129_020e093c, 0x16c016c, 2, 0xf, data_ov129_02119c8c};

RingPiece::RingPiece() {}

UnkStruct_020def04 *func_ov129_020e093c(void) {
    return new UnkStruct_020def04();
}

s32 UnkStruct_020def04::TryInitOnCreate() {
    func_02006674(1);
    reg_G2_BG2CNT = (reg_G2_BG2CNT & 0x43) | 0x1414;
    reg_G2_BG2CNT = reg_G2_BG2CNT & ~0x40;
    reg_G2_BG2OFS = 0;
    reg_G2_BG2CNT = (reg_G2_BG2CNT & ~3) | 3;
    reg_G2S_DB_BG2CNT = (reg_G2S_DB_BG2CNT & 0x43) | 0x1414;
    reg_G2S_DB_BG2CNT = reg_G2S_DB_BG2CNT & ~0x40;
    reg_G2S_DB_BG2OFS = 0;
    reg_G2S_DB_BG2CNT = (reg_G2S_DB_BG2CNT & ~3) | 3;
    reg_G2S_DB_BG3CNT = (reg_G2S_DB_BG3CNT & 0x43) | 0x1414;
    reg_G2S_DB_BG3CNT = reg_G2S_DB_BG3CNT & ~0x40;
    reg_G2S_DB_BG3OFS = 0;
    reg_G2S_DB_BG3CNT = (reg_G2S_DB_BG3CNT & ~3) | 3;
    void *mainBgChars = LoadFileToHeapAndStoreCache(0xd603);
    func_02067258(mainBgChars, (u16 *) G2_GetBG2CharPtr());
    FreeBlockIfNotNull(mainBgChars);
    void *subBgChars = LoadFileToHeapAndStoreCache(0xd600);
    func_02067258(subBgChars, (u16 *) G2S_GetBG2CharPtr());
    FreeBlockIfNotNull(subBgChars);
    void *mainBgScreen = LoadFileToHeapAndStoreCache(0xd605);
    func_02067258(mainBgScreen, (u16 *) G2_GetBG2ScrPtr());
    FreeBlockIfNotNull(mainBgScreen);
    void *subBgScreen = LoadFileToHeapAndStoreCache(0xd602);
    func_02067258(subBgScreen, (u16 *) G2S_GetBG2ScrPtr());
    func_02067258(subBgScreen, (u16 *) G2S_GetBG3ScrPtr());
    FreeBlockIfNotNull(subBgScreen);
    void *mainBgPalette = LoadFileToHeapAndStoreCache(0xd604);
    FlushCacheRangeOrAll(mainBgPalette, 416);
    GX_LoadBGPltt(mainBgPalette, 96, 416);
    FreeBlockIfNotNull(mainBgPalette);
    void *subBgPalette = LoadFileToHeapAndStoreCache(0xd601);
    FlushCacheRangeOrAll(subBgPalette, 416);
    GXS_LoadBGPltt(subBgPalette, 96, 416);
    FreeBlockIfNotNull(subBgPalette);
    reg_G2_BLDCNT = 0;
    G2x_SetBlendAlpha_(&reg_G2S_DB_BLDCNT, 4, 8, 6, 10);
    data_0208b594 |= 4;
    data_0208b590 |= 12;
    void *objChars = LoadFileToHeapAndStoreCache(0xe501);
    func_02067258(objChars, (u16 *) 0x6400000);
    func_02067258(objChars, (u16 *) 0x6600000);
    FreeBlockIfNotNull(objChars);
    void *objPalette = LoadFileToHeapAndStoreCache(0xe500);
    FlushCacheRangeOrAll(objPalette, 256);
    GX_LoadOBJPltt(objPalette, 0, 256);
    GXS_LoadOBJPltt(objPalette, 0, 256);
    FreeBlockIfNotNull(objPalette);
    mUnk_0d6c.ResetAll();
    mUnk_0d6c.SetEntryPosYAndDrawMode(655360, 1, -1);
    mUnk_0d6c.SetCounterPosYAndDrawMode(720896, 1, -1);
    mUnk_0d6c.mIsSigned = 1;
    mUnk_0d6c.ClearBlinkValuesAndOffset();
    ResetForStartCode(-1);
    data_0208b594 |= 1;
    reg_G2_BG0CNT = (reg_G2_BG0CNT & ~3) | 1;
    mUnk_0ed8.InitModelAndFallingParts();
    mUnk_c0.ResetFallingPartsView();
    gThirdKindX = 128;
    gThirdKindY = 160;
    return TRUE;
}

s32 UnkStruct_020def04::AdvanceOnExecute() {
    mUnk_0d6c.AdvanceBlinkingAndOffsetMove();
    mPlayerCycle.AdvanceCycleToTargetPlayer();
    mUnk_0e68.func_ov130_021259e8();
    mUnk_0ea0.func_ov130_021259e8();
    if (mCenterImageTimer > 0) {
        if (mDraggedPieceIndex == -1) {
            mCenterImageTimer -= 1;
            if (mCenterImageTimer <= 0) {
                if (mPiecesRemaining >= 1) {
                    mCenterImageIndex = 2;
                    mUnk_0e68.func_ov130_02125750();
                    mUnk_0ea0.func_ov130_02125750();
                }
            }
        } else {
            mCenterImageTimer = 60;
        }
    }
    if (mHandlerFunc != 0) {
        (this->*mHandlerFunc)();
    }
    mUnk_0ed8.AdvanceHandlerAndFallingParts();
    return 1;
}

s32 UnkStruct_020def04::DrawObject() {
    mPlayerCycle.DrawCurrentPlayer();
    mUnk_0d6c.DrawEntriesAndCounters();
    if (mIsRoundShown == 1) {
        DrawNumberPlusOneAndEntry(mRoundIndex, 222, 60, -1, 1);
    }
    if (mUnk_2400 == 1) {
        if (mCurrentPlayer == data_020887f0) {
            if (mUnk_23fe == 1) {
                DrawEntriesOnBoth(data_ov129_02120df0[0], data_0203bcd4 == 74 ? 24 : 38, data_0203bcd4 == 74 ? 96 : 160,
                                  -1, 1);
            } else {
                DrawEntriesOnBoth(data_ov129_02120df0[1], data_0203bcd4 == 74 ? 24 : 38, data_0203bcd4 == 74 ? 96 : 160,
                                  -1, 1);
            }
        }
        DrawEntriesOnBoth(data_ov129_02120d60[mPiecesTakenCount], 24, 64, -1, 1);
    }
    if (mUnk_23ff == 1) {
        DrawEntryByIndex(mCurrentPlayer, 128, 144, -1, -1);
        s32 glyphBase;
        if (mUnk_23fc == 1) {
            DrawMatrixEntryOnLowerAsIs(data_ov129_0211bc44[mCurrentPlayer + 8], 120, 160, 0);
            switch (mCurrentPlayer) {
                case 0:
                    glyphBase = 20;
                    break;
                case 1:
                    glyphBase = 80;
                    break;
                case 2:
                    glyphBase = 0;
                    break;
                case 3:
                    glyphBase = 40;
                    break;
                default:
                    glyphBase = 60;
                    break;
            }
            DrawNumberByDivision(136, 160, 1, 0, 0, 1, glyphBase);
        } else {
            DrawMatrixEntryOnLowerAsIs(data_ov129_0211bc44[mCurrentPlayer + 14], 120, 160, 0);
            switch (mCurrentPlayer) {
                case 0:
                    glyphBase = 20;
                    break;
                case 1:
                    glyphBase = 80;
                    break;
                case 2:
                    glyphBase = 0;
                    break;
                case 3:
                    glyphBase = 40;
                    break;
                default:
                    glyphBase = 60;
                    break;
            }
            DrawNumberByDivision(136, 160, 1, 0, 0, 1, glyphBase);
        }
    }
    mWaveAngle += 192;
    func_02023b44((data_02080304[(mWaveAngle >> 4) * 2] + 128) / 256,
                  (data_02080304[(mWaveAngle >> 4) * 2] + 128) / 256 + 8);
    func_02023b30((128 - data_02080304[(mWaveAngle >> 4) * 2]) / 256,
                  (128 - data_02080304[(mWaveAngle >> 4) * 2]) / 256);
    DrawEntriesOnBoth(data_ov129_02120ccc[mCenterImageIndex], 128, 96, -1, 1);
    for (s32 i = 0; i < 21; i++) {
        if (mPieces[i].mIsActive != 0) {
            u8 isNotDragged = 1;
            if (mDraggedPieceIndex == i) {
                isNotDragged = 0;
            }
            if (mUnk_241c == 0) {
                mUnk_0e68.mUnk_33 = 0;
                mUnk_0e68.mUnk_2f = isNotDragged;
                mUnk_0e68.mUnk_2c = mPieces[i].mAngle + 0x8000;
                mUnk_0e68.func_ov130_021257a8(mPieces[i].mPos.mUnk_04 >> 12, mPieces[i].mPos.mUnk_08 >> 12);
            } else {
                mUnk_0ea0.mUnk_33 = 0;
                mUnk_0ea0.mUnk_2f = isNotDragged;
                mUnk_0ea0.mUnk_2c = mPieces[i].mAngle + 0x8000;
                mUnk_0ea0.func_ov130_021257a8(mPieces[i].mPos.mUnk_04 >> 12, mPieces[i].mPos.mUnk_08 >> 12);
            }
        }
    }
    mUnk_c0.ResetFallingPartsView();
    mUnk_0ed8.DrawModelAndFallingParts();
    return 1;
}

void UnkStruct_020def04::ResetForStartCode(s32 restartArg) {
    if (restartArg == -1) {
        mUnk_242e = 0;
        mRoundIndex = 0;
        mIsRoundShown = 1;
    } else {
        ReplaceShownKind(-1);
        mUnk_0ed8.ClearFallingPartsAndEnterReady();
        mRoundIndex += 1;
    }
    mPlayerCycle.StartCycleToTargetPlayer(mFirstPlayer);
    mUnk_0e68.func_ov130_02125a7c(&data_ov129_02120d10, 1, 1, 1, 1);
    mUnk_0e68.mUnk_31 = 0;
    mUnk_0e68.mUnk_28 = GetScreenGap();
    mUnk_0ea0.func_ov130_02125a7c(&data_ov129_02120d08, 1, 1, 1, 1);
    mUnk_0ea0.mUnk_31 = 0;
    mUnk_0ea0.mUnk_28 = GetScreenGap();
    mUnk_0e68.func_ov130_02125760(3);
    mUnk_241c = -1;
    {
        UnkStruct_020391e8 zeroPos(0, 0);
        mUnk_23e0.mUnk_04 = zeroPos.mUnk_04;
        mUnk_23e0.mUnk_08 = zeroPos.mUnk_08;
    }
    mUnk_23ec.mUnk_04 = mUnk_23e0.mUnk_04;
    mUnk_23ec.mUnk_08 = mUnk_23e0.mUnk_08;
    SetScreenGap(32);
    for (s32 i = 0; i < 21; i++) {
        mPieces[i].mIsActive = 0;
        mPieces[i].mIsDragged = 0;
        mPieces[i].mIsReleased = 0;
        mPieces[i].mIsTaken = 0;
        mPieces[i].mUnk_04 = -1;
        mPieces[i].mPos.mUnk_04 = 0;
        mPieces[i].mPos.mUnk_08 = 0;
        mPieces[i].mUnk_20.mUnk_04 = 0;
        mPieces[i].mUnk_20.mUnk_08 = 0;
        mPieces[i].mVelocity.mUnk_04 = 0;
        mPieces[i].mVelocity.mUnk_08 = 0;
    }
    mPiecesRemaining = ((AdvanceRandomAndSetCaller() >> 16 & 0x7fff) * 9 >> 15) + 12;
    u16 randomValue = AdvanceRandomAndSetCaller() >> 16 & 0x7fff;
    s32 ringStartAngle = randomValue << 1;
    s32 i;
    for (i = 0; i < mPiecesRemaining; i++) {
        mPieces[i].mAngle = ringStartAngle + (i * 65536) / mPiecesRemaining;
        mPieces[i].mPos.mUnk_04 = 0;
        mPieces[i].mPos.mUnk_08 = 196608;
        mPieces[i].mPos.Rotate((s16) mPieces[i].mAngle);
        mPieces[i].mPos.mUnk_04 += 524288;
        mPieces[i].mPos.mUnk_08 += 393216;
        mPieces[i].mIsActive = 1;
    }
    for (s32 j = 0; j < mPiecesRemaining; j++) {
        s32 swapIndex = (AdvanceRandomAndSetCaller() >> 16 & 0x7fff) * mPiecesRemaining >> 15;
        if (swapIndex != j) {
            u16 savedAngle = mPieces[j].mAngle;
            mPieces[j].mAngle = mPieces[swapIndex].mAngle;
            mPieces[swapIndex].mAngle = savedAngle;
            s32 savedPosHorizontal = mPieces[j].mPos.mUnk_04;
            s32 savedPosVertical = mPieces[j].mPos.mUnk_08;
            mPieces[j].mPos.mUnk_04 = mPieces[swapIndex].mPos.mUnk_04;
            mPieces[j].mPos.mUnk_08 = mPieces[swapIndex].mPos.mUnk_08;
            mPieces[swapIndex].mPos.mUnk_04 = savedPosHorizontal;
            mPieces[swapIndex].mPos.mUnk_08 = savedPosVertical;
        }
    }
    mCurrentPlayer = -1;
    mDraggedPieceIndex = -1;
    mUnk_23fc = 0;
    mHandlerFunc = &UnkStruct_020def04::EnterUntilCycleDone;
    mCenterImageTimer = 0;
    mResultTimer = 0;
    mCenterImageIndex = 2;
    mAreAllPiecesGone = 0;
    mWaveAngle = 0;
    reg_G2_BLDCNT = 0;
    G2x_SetBlendAlpha_(&reg_G2S_DB_BLDCNT, 4, 8, 6, 10);
    for (i = 0; i < 4; i++) {
        mUnk_2444[i] = 0;
        mUnk_2434[i] = 0;
    }
    mShownKind = -1;
    mPiecesTakenCount = 0;
    mUnk_2430 = 0;
    mUnk_23fe = 0;
    mUnk_2400 = 0;
    mUnk_23ff = 0;
    mNextPlayerTimer = 0;
}

void UnkStruct_020def04::AdvanceFallingPieces() {
    mAreAllPiecesGone = 1;
    for (s32 i = 0; i < 21; i++) {
        if (mPieces[i].mIsActive == 0) {
            continue;
        }
        if (mPieces[i].mIsDragged == 1) {
            mAreAllPiecesGone = 0;
            continue;
        }
        if (mPieces[i].mIsReleased == 0) {
            mAreAllPiecesGone = 0;
            continue;
        }
        if (i == mDraggedPieceIndex) {
            continue;
        }
        mPieces[i].mVelocity.mUnk_08 += 256;
        if (mPieces[i].mVelocity.mUnk_08 >= 16384) {
            mPieces[i].mVelocity.mUnk_08 = 16384;
        }
        mPieces[i].mPos.mUnk_04 += mPieces[i].mVelocity.mUnk_04;
        mPieces[i].mPos.mUnk_08 += mPieces[i].mVelocity.mUnk_08;
        if (mPieces[i].mPos.mUnk_08 >= 0x100000) {
            mPieces[i].mIsActive = 0;
        } else {
            mAreAllPiecesGone = 0;
        }
    }
}

void UnkStruct_020def04::ReplaceShownKind(s32 kind) {
    if (mShownKind >= 0) {
        RemoveButtonsOfKind(mShownKind);
    }
    mShownKind = kind;
    if (mShownKind < 0) {
        return;
    }
    OpenButton(mShownKind, 128, 24, 0, -1, 16);
}

BOOL UnkStruct_020def04::IsTouchPressedInNextPlayerBox() {
    if (mPiecesRemaining <= 0) {
        return 0;
    }
    if (mPiecesTakenCount <= 0) {
        return 0;
    }
    if (mPiecesTakenCount >= 3) {
        return 0;
    }
    s32 playerIndex = mCurrentPlayer;
    BOOL isTouchPressed = 0;
    if (data_0208b4c8[playerIndex].mDown != 0) {
        if (data_0208b4c8[playerIndex].mUnk_01 != 0) {
            isTouchPressed = 1;
        }
    }
    if (isTouchPressed == 0) {
        return 0;
    }
    s32 regionCode = data_0203bcd4;
    UnkStruct_020391e8 touchPos(data_0208b4c8[playerIndex].mX, data_0208b4c8[playerIndex].mY);
    if (regionCode == 74) {
        if (touchPos.mUnk_04 >= 0 && touchPos.mUnk_04 <= 48 && touchPos.mUnk_08 >= 80 && touchPos.mUnk_08 <= 111) {
            return 1;
        }
    } else {
        if (touchPos.mUnk_04 >= 0 && touchPos.mUnk_04 <= 70 && touchPos.mUnk_08 >= 144 && touchPos.mUnk_08 <= 176) {
            return 1;
        }
    }
    return 0;
}

void UnkStruct_020def04::EnterUntilCycleDone() {
    mUnk_242e += 1;
    mHandlerFunc = &UnkStruct_020def04::AdvanceUntilCycleDone;
}

void UnkStruct_020def04::AdvanceUntilCycleDone() {
    BOOL isCycleDone = mPlayerCycle.mTimer < 0;
    if (isCycleDone) {
        mHandlerFunc = &UnkStruct_020def04::StartNextPlayer;
    }
}

void UnkStruct_020def04::StartNextPlayer() {
    if (mPiecesTakenCount > 0) {
        mUnk_23fe = 0;
    }
    mPiecesTakenCount = 0;
    if (mCurrentPlayer >= 0) {
        RemoveButtonsOfKind(mCurrentPlayer + 28);
    }
    if (mCurrentPlayer < 0) {
        mCurrentPlayer = mFirstPlayer;
    } else {
        mCurrentPlayer += 1;
    }
    if (mCurrentPlayer >= data_02088804) {
        mCurrentPlayer = 0;
    }
    OpenButton(mCurrentPlayer + 28, 128, 184, 0, -1, 4);
    mUnk_2400 = 1;
    mHandlerFunc = &UnkStruct_020def04::AdvanceDraggingAndTakePieces;
}
