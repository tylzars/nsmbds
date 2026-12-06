#include "ov129/code_0210378c_ov129.h"
#include "main/code_02021108.h"
#include "main/code_02021d78.h"
#include "ov129/code_020b9e04_ov129.h"
#include "main/code_02010094.h"
#include "main/code_02023f80.h"
#include "ov129/code_020b8920_ov129.h"

s32 UnkStruct_02105e3c::AdvanceOnExecute() {
    for (s32 i = 0; i < 128; i++) {
        mPieceSequences[i].func_ov130_021259e8();
    }
    mRankRows.AdvanceHandlerFunc();
    s32 prevScrollPosByPlayer[4];
    for (s32 i = 0; i < 4; i++) {
        if (mPlayers[i] != 0) {
            prevScrollPosByPlayer[i] = mScrollPosByPlayer[i].mUnk_08;
            mPlayers[i]->SetPrevPosAndRotation();
            if (mMarkerRemainingByPlayer[i] > 0) {
                mMarkerRemainingByPlayer[i] = mMarkerRemainingByPlayer[i] - 1;
            }
        }
    }
    s32 maxScrollPos = (mRowCount << 16) - 0x1d0000;
    switch (mState) {
        case 0:
            mCountdownRemaining--;
            if (mCountdownRemaining == 60) {
                mState = 1;
                OpenButton(13, 128, 96, 0, -1, 16);
                func_ov130_021232bc(21);
            } else if (mCountdownRemaining == 120 || mCountdownRemaining == 180 || mCountdownRemaining == 240) {
                func_ov130_021232bc(22);
            }
            break;

        case 1: {
            if (mCountdownRemaining > 0) {
                mCountdownRemaining--;
                if (mCountdownRemaining == 0) {
                    RemoveButtonsOfKind(13);
                }
            }
            mFramesRemaining--;
            if (mFramesRemaining <= 0) {
                mState = 4;
                func_ov130_02122d50();
            }
            s32 framesRemaining = mFramesRemaining;
            if (framesRemaining % 60 == 0 && framesRemaining >= 0) {
                if (framesRemaining == 0) {
                    func_ov130_021232bc(70);
                } else if (framesRemaining <= 180) {
                    func_ov130_021232bc(67);
                } else if (framesRemaining <= 360) {
                    func_ov130_021232bc(68);
                } else if (framesRemaining <= 600) {
                    func_ov130_021232bc(69);
                }
            }
            if (mTimerSlideRemaining > 0) {
                mTimerSlideRemaining--;
            }
            for (s32 i = 0; i < 4; i++) {
                if (mPlayers[i] != 0) {
                    mPlayers[i]->UpdateTouchDragAndMove();
                    if (mIsFinishedByPlayer[i] != 1) {
                        mElapsedFramesByPlayer[i]++;
                        if (mPlayers[i]->mPos.mUnk_08 - mPlayers[i]->mRadius < (mFinishY << 12) + 0x10000) {
                            mPlayers[i]->mIsFinished = 1;
                            mIsFinishedByPlayer[i] = 1;
                            if (i == data_020887f0) {
                                OpenButton(4, 128, 96, 0, -1, 16);
                            }
                            func_ov130_021232a8(241);
                            mFinishedCount++;
                            if (mState != 4) {
                                if (mFinishedCount >= data_02088804) {
                                    func_ov130_02122d50();
                                    mState = 4;
                                }
                            }
                        }
                    }
                }
            }
            if (mPlayers[data_020887f0]->mPos.mUnk_08 < 0xe8000) {
                mMainOnBottom = 0;
            } else {
                mMainOnBottom = 1;
            }
            for (s32 i = 0; i < 4; i++) {
                if (mPlayers[i] != 0) {
                    mScrollPosByPlayer[i].mUnk_08 = mPlayers[i]->mPos.mUnk_08 - 0x190000;
                    if (mScrollPosByPlayer[i].mUnk_08 > prevScrollPosByPlayer[i]) {
                        mScrollPosByPlayer[i].mUnk_08 = prevScrollPosByPlayer[i];
                    }
                    if (mScrollPosByPlayer[i].mUnk_08 < 0) {
                        mScrollPosByPlayer[i].mUnk_08 = 0;
                    }
                    if (mScrollPosByPlayer[i].mUnk_08 >= maxScrollPos) {
                        mScrollPosByPlayer[i].mUnk_08 = maxScrollPos;
                    }
                    mPlayers[i]->UpdateRotationFromVelocity();
                }
            }
            for (s32 i = 0; i < 4; i++) {
                if (i != data_020887f0 && mPlayers[i] != 0) {
                    Unk02105e3cB *localBallPtr = mPlayers[data_020887f0];
                    Unk02105e3cB *otherBallPtr = mPlayers[i];
                    if (localBallPtr->mPos.mUnk_08 > otherBallPtr->mPos.mUnk_08 &&
                        localBallPtr->mPrevPos.mUnk_08 <= otherBallPtr->mPrevPos.mUnk_08) {
                        if (mMarkerRemainingByPlayer[i] < 120) {
                            mMarkerRemainingByPlayer[i] = 120;
                        }
                    }
                }
            }
            break;
        }

        case 4: {
            for (s32 i = 0; i < 4; i++) {
                if (mPlayers[i] != 0) {
                    if (mIsFinishedByPlayer[i] == 1) {
                        mPlayers[i]->ResolveContacts();
                        mPlayers[i]->BrakeVelocityAfterFinish();
                        UnkStruct_020391e8 *positionPtr = &mPlayers[i]->mPos;
                        s32 *velocityPtr = &mPlayers[i]->mVelocity.mUnk_04;
                        positionPtr->mUnk_04 += velocityPtr[0];
                        positionPtr->mUnk_08 += velocityPtr[1];
                        if (mPlayers[data_020887f0]->mPos.mUnk_08 < 0xe8000) {
                            mMainOnBottom = 0;
                        } else {
                            mMainOnBottom = 1;
                        }
                    } else if (mEndFrames < 60) {
                        mPlayers[i]->AccelerateVelocity();
                    } else if (mPlayers[i]->mRadius > 0) {
                        mPlayers[i]->mRadius -= 0x1000;
                        if (mPlayers[i]->mRadius <= 0) {
                            mPlayers[i]->mRadius = 0;
                            s32 burstRow =
                                mScrollPosByPlayer[data_020887f0].mUnk_08 - mPlayers[i]->mPos.mUnk_08 + 0x110000;
                            s32 burstColumn = mPlayers[i]->mPos.mUnk_04 - 0x80000;
                            UnkStruct_02039208 burstPos(burstColumn, burstRow, 0x20000);
                            u32 firstBurstId;
                            {
                                UnkStruct_02039208 firstBurstPos(burstColumn, burstRow, 0x20000);
                                firstBurstId = func_02022890(0, 4, firstBurstPos, 0, 0, 0, 0);
                            }
                            u32 secondBurstId;
                            {
                                UnkStruct_02039208 secondBurstPos(burstPos);
                                secondBurstId = func_02022890(0, 5, secondBurstPos, 0, 0, 0, 0);
                            }
                            Unk02021bf0 *firstBurstPtr = func_02022a04(firstBurstId);
                            if (firstBurstPtr != 0) {
                                firstBurstPtr->mUnk_5c = -32222;
                                firstBurstPtr->mUnk_68 = 0x2e14;
                                firstBurstPtr->mUnk_6c = 0x29cf;
                                firstBurstPtr->mUnk_70 = 0xc5f;
                            }
                            Unk02021bf0 *secondBurstPtr = func_02022a04(secondBurstId);
                            if (secondBurstPtr != 0) {
                                secondBurstPtr->mUnk_68 = 0x4b17;
                                secondBurstPtr->mUnk_70 = 0x3999;
                            }
                            func_ov130_02123270(0x121, mPlayers[i]->mPos.mUnk_04);
                        }
                    }
                    mPlayers[i]->UpdateRotationFromVelocity();
                }
            }
            for (s32 i = 0; i < 4; i++) {
                if (mPlayers[i] != 0) {
                    mScrollPosByPlayer[i].mUnk_08 = mPlayers[i]->mPos.mUnk_08 - 0x190000;
                    if (mScrollPosByPlayer[i].mUnk_08 > prevScrollPosByPlayer[i]) {
                        mScrollPosByPlayer[i].mUnk_08 = prevScrollPosByPlayer[i];
                    }
                    if (mScrollPosByPlayer[i].mUnk_08 < 0) {
                        mScrollPosByPlayer[i].mUnk_08 = 0;
                    }
                    if (mScrollPosByPlayer[i].mUnk_08 >= maxScrollPos) {
                        mScrollPosByPlayer[i].mUnk_08 = maxScrollPos;
                    }
                }
            }
            s32 isAllShrunk = 1;
            for (s32 i = 0; i < 4; i++) {
                if (mPlayers[i] != 0 && mIsFinishedByPlayer[i] == 0 && mPlayers[i]->mRadius > 0) {
                    isAllShrunk = 0;
                    break;
                }
            }
            if (mEndFrames < 60 || isAllShrunk == 1) {
                mEndFrames++;
            }
            if (mEndFrames >= 90) {
                for (s32 i = 0; i < 4; i++) {
                    if ((data_02088854[i] & 2) != 0) {
                        s32 rank = 0;
                        if (mPlayers[i]->mIsFinished != 0) {
                            for (s32 j = 0; j < 4; j++) {
                                if ((data_02088854[j] & 2) != 0 && mPlayers[j]->mIsFinished != 0) {
                                    if (mElapsedFramesByPlayer[j] < mElapsedFramesByPlayer[i]) {
                                        rank++;
                                    }
                                }
                            }
                        } else {
                            for (s32 j = 0; j < 4; j++) {
                                if ((data_02088854[j] & 2) != 0) {
                                    if (mPlayers[j]->mIsFinished != 0) {
                                        rank++;
                                    } else if (mPlayers[j]->mPos.mUnk_08 < mPlayers[i]->mPos.mUnk_08) {
                                        rank++;
                                    }
                                }
                            }
                        }
                        mRankByPlayer[i] = rank;
                    }
                }
                for (s32 i = 0; i < 4; i++) {
                    if ((data_02088854[i] & 2) != 0) {
                        if (mPlayers[i]->mIsFinished != 0) {
                            mRankRows.SetRowRank((s16) mRankByPlayer[i], i);
                            mRankRows.SetRowValue(i, (s16) mElapsedFramesByPlayer[i]);
                        } else {
                            s32 travelledDistance = (mStartY - (mPlayers[i]->mPos.mUnk_08 >> 12)) / 8;
                            if (travelledDistance < 0) {
                                travelledDistance = 0;
                            }
                            mRankRows.SetRowRank((s16) mRankByPlayer[i], i);
                            mRankRows.mRows[i].mSecondValue = travelledDistance;
                            mRankRows.mRows[i].mHasSecondValue = 1;
                        }
                    }
                }
                RemoveButtonsOfKind(4);
                mRankRows.StartRanking();
                mState = 5;
            }
            break;
        }

        case 5:
            if (mRankRows.mIsRevealDone != 0) {
                SetKindLayer(1);
                if (IsAllTied()) {
                    func_ov129_020b91cc(12);
                } else {
                    func_ov129_020b91cc(GetRank(data_020887f0) + 21);
                }
                mState = 6;
            }
            break;

        case 6:
            break;
    }
    ResolvePlayerContacts();
    AdvanceDrifters();
    RefreshCamerasAndModelMatrices();
    RefreshRanks();
    return 1;
}
