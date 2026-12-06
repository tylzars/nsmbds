#include "ov129/code_0210378c_ov129.h"
#include "main/code_02010094.h"

BOOL UnkStruct_02105e3c::IsAllTied() {
    for (s32 i = 0; i < 4; i++) {
        if ((data_02088854[i] & 2) != 0) {
            if (mRankByPlayer[i] > 0) {
                return 0;
            }
        }
    }
    return 1;
}

s32 UnkStruct_02105e3c::GetRank(s32 playerIndex) {
    return mRankByPlayer[playerIndex];
}

void UnkStruct_02105e3c::RefreshRanks() {
    s32 finishedCount = 0;
    s32 maxRank = 0;
    for (s32 i = 0; i < 4; i++) {
        if (mPlayers[i] != 0 && mPlayers[i]->mIsFinished != 0) {
            s32 rank = 0;
            finishedCount++;
            for (s32 j = 0; j < 4; j++) {
                if (mPlayers[j] != 0 && mPlayers[j]->mIsFinished != 0) {
                    if (mElapsedFramesByPlayer[i] > mElapsedFramesByPlayer[j]) {
                        rank++;
                    }
                }
            }
            mRankByPlayer[i] = rank;
            if (maxRank < rank) {
                maxRank = rank;
            }
        }
    }
    for (s32 i = 0; i < 4; i++) {
        if (mPlayers[i] != 0 && mPlayers[i]->mIsFinished == 0) {
            s32 unfinishedRank = finishedCount;
            for (s32 j = 0; j < 4; j++) {
                if (mPlayers[j] != 0 && mPlayers[j]->mIsFinished == 0) {
                    if (mPlayers[i]->mPos.mUnk_08 > mPlayers[j]->mPos.mUnk_08) {
                        unfinishedRank++;
                    }
                }
            }
            mRankByPlayer[i] = unfinishedRank;
            if (maxRank < unfinishedRank) {
                maxRank = unfinishedRank;
            }
        }
    }
}
