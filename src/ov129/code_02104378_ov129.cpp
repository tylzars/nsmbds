#include "ov129/code_0210378c_ov129.h"
#include "main/code_02010094.h"

s32 UnkStruct_02105e3c::func_v9() {
    s32 localPlayerIndex;
    s32 f;
    mRankRows.DrawRows();
    mPieceCycleFrames++;
    if (mPieceCycleFrames >= 32) {
        mPieceCycleFrames = 0;
    }
    mMarkerCycleFrames++;
    if (mMarkerCycleFrames >= 60) {
        mMarkerCycleFrames = 0;
    }
    if (mState == 1) {
        if (mPlayers[data_020887f0] != 0 && mPlayers[data_020887f0]->mIsFinished == 0) {
            func_ov127_02099dc8(data_ov129_02120714[mRankByPlayer[data_020887f0]], 32, 32, -1, 0);
        }
    }
    f = data_020887f0;
    if (mPlayers[f] != 0) {
        if ((mMarkerCycleFrames >= 30 && mState == 0) || mState == 1) {
            Unk02105e3cB *ballPtr = mPlayers[data_020887f0];
            DrawEntryByIndex(f, (ballPtr->mPos.mUnk_04 - mScrollPosByPlayer[f].mUnk_04) >> 12,
                             ((ballPtr->mPos.mUnk_08 + ballPtr->mRadius - mScrollPosByPlayer[f].mUnk_08) >> 12) - 248,
                             -1, -1);
            func_ov127_0209a024(
                data_ov129_0211ea68[f], (mPlayers[f]->mPos.mUnk_04 - mScrollPosByPlayer[data_020887f0].mUnk_04) >> 12,
                ((mPlayers[f]->mPos.mUnk_08 + mPlayers[f]->mRadius - mScrollPosByPlayer[data_020887f0].mUnk_08) >> 12) -
                    256,
                -1, 0);
        }
        func_ov127_0209a024(
            data_ov129_0211e988.mUnk_00, 240,
            ((mPlayers[data_020887f0]->mPos.mUnk_08 >> 12) - mFinishY) * 124 / (mStartY - mFinishY) + 34, -1, 0);
        s32 localPlayerIndexCopy = data_020887f0;
        func_ov127_0209a024(
            data_ov129_0211ea38[localPlayerIndexCopy], 228,
            ((mPlayers[localPlayerIndexCopy]->mPos.mUnk_08 >> 12) - mFinishY) * 124 / (mStartY - mFinishY) + 34, -1, 0);
    }
    for (s32 i = 0; i < 4; i++) {
        localPlayerIndex = data_020887f0;
        if (i != localPlayerIndex && mPlayers[i] != 0) {
            if (mState == 0 || mMarkerRemainingByPlayer[i] > 0) {
                Unk02105e3cB *otherBallPtr = ((const UnkStruct_02105e3c *) this)->mPlayers[i];
                DrawEntryByIndex(i, (otherBallPtr->mPos.mUnk_04 - mScrollPosByPlayer[localPlayerIndex].mUnk_04) >> 12,
                                 ((otherBallPtr->mPos.mUnk_08 - otherBallPtr->mRadius -
                                   mScrollPosByPlayer[localPlayerIndex].mUnk_08) >>
                                  12) -
                                     280,
                                 -1, -1);
            }
            func_ov127_0209a024(data_ov129_0211e988.mUnk_00, 240,
                                ((mPlayers[i]->mPos.mUnk_08 >> 12) - mFinishY) * 124 / (mStartY - mFinishY) + 34, -1,
                                0);
            func_ov127_0209a024(data_ov129_0211ea38[i], 228,
                                ((mPlayers[i]->mPos.mUnk_08 >> 12) - mFinishY) * 124 / (mStartY - mFinishY) + 34, -1,
                                0);
        }
    }
    func_ov127_0209a024(data_ov129_0211e988.mUnk_04, 240, 96, -1, 0);
    UnkStruct_02039208 lightVector(0, 0, -4088);
    lightVector.func_02045808(-8192);
    NNS_G3dGlbLightVector(0, lightVector.x, lightVector.y, lightVector.z);
    NNS_G3dGlbLightColor(0, 0x7fff);
    for (s32 i = 0; i < 4; i++) {
        if (mPlayers[i] != 0) {
            mPlayers[i]->DrawModel();
        }
    }
    WriteVisibleTileRows();
    for (s32 i = 0; i < 128; i++) {
        if (mPieceActive[i] == 1) {
            localPlayerIndex = data_020887f0;
            f = mPiecePos[i].mUnk_08;
            if (f >= mScrollPosByPlayer[data_020887f0].mUnk_08 - 0x20000) {
                if (f < mScrollPosByPlayer[localPlayerIndex].mUnk_08 + 0x1a0000 + (func_ov127_02099ae0() << 12)) {
                    if (mPieceKind[i] == 1) {
                        s32 imageIndex = (mPieceCycleFrames / 4) & 7;
                        if (mPieceTouched[i] == 1) {
                            imageIndex += 8;
                        }
                        func_ov127_0209a024(data_ov129_0211d6ac[imageIndex],
                                            (mPiecePos[i].mUnk_04 - mScrollPosByPlayer[data_020887f0].mUnk_04) >> 12,
                                            ((f - mScrollPosByPlayer[data_020887f0].mUnk_08) >> 12) - 272, -1, -1);
                    } else if (mPieceKind[i] == 2) {
                        mPieceSequences[i].func_ov130_021257a8(
                            (mPiecePos[i].mUnk_04 - mScrollPosByPlayer[data_020887f0].mUnk_04) >> 12,
                            ((f - mScrollPosByPlayer[data_020887f0].mUnk_08) >> 12) - 272);
                    } else {
                        func_ov127_0209a024(data_ov129_02120700,
                                            (mPiecePos[i].mUnk_04 - mScrollPosByPlayer[data_020887f0].mUnk_04) >> 12,
                                            ((f - mScrollPosByPlayer[data_020887f0].mUnk_08) >> 12) - 272, -1, 2);
                    }
                }
            }
        }
    }
    for (s32 i = 0; i < 128; i++) {
        if (mDecorActive[i] == 1) {
            localPlayerIndex = data_020887f0;
            f = mDecorPos[i].mUnk_08;
            if (f >= mScrollPosByPlayer[data_020887f0].mUnk_08 - 0x40000) {
                if (f < mScrollPosByPlayer[localPlayerIndex].mUnk_08 + 0x1c0000 + (func_ov127_02099ae0() << 12)) {
                    switch (mDecorKind[i]) {
                        case 0:
                        case 1:
                        case 2:
                            func_ov127_0209a024(data_ov129_0211e64c,
                                                (mDecorPos[i].mUnk_04 - mScrollPosByPlayer[data_020887f0].mUnk_04) >>
                                                    12,
                                                ((f - mScrollPosByPlayer[data_020887f0].mUnk_08) >> 12) - 272, -1, 1);
                            break;
                        case 3: {
                            s32 decorColumn = mDecorPos[i].mUnk_04;
                            func_ov127_0209a024(data_ov129_0211e5b4[decorColumn < 0x80000 ? 1 : 0],
                                                (decorColumn - mScrollPosByPlayer[data_020887f0].mUnk_04) >> 12,
                                                ((f - mScrollPosByPlayer[data_020887f0].mUnk_08) >> 12) - 272, -1, 1);
                            break;
                        }
                    }
                }
            }
        }
    }
    for (s32 i = 0; i < 4; i++) {
        if (mPlayers[i] != 0) {
            func_ov127_0209a024(
                data_ov129_0211e56c, (mPlayers[i]->mStartPos.mUnk_04 - mScrollPosByPlayer[data_020887f0].mUnk_04) >> 12,
                ((mPlayers[i]->mStartPos.mUnk_08 - mScrollPosByPlayer[data_020887f0].mUnk_08) >> 12) - 272, -1, 2);
        }
    }
    s32 countdownFrames = mCountdownRemaining;
    if (countdownFrames <= 240 && countdownFrames > 60) {
        s32 countdownDigit = countdownFrames / 60;
        if (countdownDigit >= 4) {
            countdownDigit = 3;
        }
        DrawFourDigitNumberWithMatrix(128, 96, countdownDigit, -1, -1, 2048, 0, 0);
    } else if (mState == 1 || mState == 2 || (mState == 3 && mUnk_f38 > 0) || (mState == 4 && mEndFrames <= 60)) {
        s32 framesRemaining = mFramesRemaining;
        s32 secondsWhole = framesRemaining / 60;
        s32 hundredths = framesRemaining % 60 * 100 / 60;
        s32 digitRow;
        if (mTimerSlideRemaining < 600) {
            digitRow = 12;
        } else if (mTimerSlideRemaining >= 630) {
            digitRow = -260;
        } else {
            digitRow = (600 - mTimerSlideRemaining) * 272 / 30 + 12;
        }
        DrawNumberByDivision(132, digitRow, secondsWhole, -1, -1, 1, 0);
        DrawNumberByDivision(156, digitRow, hundredths / 10, -1, -1, 1, 0);
        s32 lastDigit = hundredths % 10;
        if (lastDigit == 5 || lastDigit == 0) {
            DrawNumberByDivision(172, digitRow, lastDigit, -1, -1, 1, 0);
        } else {
            DrawNumberByDivision(172, digitRow, lastDigit + 1, -1, -1, 1, 0);
        }
        func_ov127_0209a2d8(data_ov129_0211bc44[3], 92, digitRow, 0);
        func_ov127_0209a2d8(data_ov129_0211bc44[26], 144, digitRow, 0);
    }
    DrawDrifters();
    return 1;
}
