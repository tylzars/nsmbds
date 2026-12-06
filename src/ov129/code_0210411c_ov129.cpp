#include "ov129/code_0210378c_ov129.h"
#include "main/code_02010094.h"
#include "registers.h"

void UnkStruct_02105e3c::ResetGame() {
    mStartY = 0x2fc0;
    mFinishY = 400;
    mRowCount = 768;
    reg_GX_POWCNT &= ~0x8000;
    mMainOnBottom = 1;
    SetScreenGap(80);
    for (s32 i = 0; i < 4; i++) {
        if (mPlayers[i] != 0) {
            mPlayers[i]->ResetToStartPos();
            mIsFinishedByPlayer[i] = 0;
            mElapsedFramesByPlayer[i] = 0;
            s32 startRow = mPlayers[i]->mPos.mUnk_08;
            mScrollPosByPlayer[i].mUnk_04 = 0;
            mScrollPosByPlayer[i].mUnk_08 = startRow - 0x190000;
            mMarkerRemainingByPlayer[i] = 0;
        }
    }
    mFramesRemaining = 3600;
    if (gCurrentCameraIndex == 0) {
        func_02023b94(256, (mScrollPosByPlayer[data_020887f0].mUnk_08 >> 12) + 272);
        func_02023b80(0, (mScrollPosByPlayer[data_020887f0].mUnk_08 >> 12) + 272);
        reg_G2_BG2OFS = (((mScrollPosByPlayer[data_020887f0].mUnk_08 >> 12) + 272) << 16 & 0x1ff0000) | 0x100;
        reg_G2_BG3OFS = ((mScrollPosByPlayer[data_020887f0].mUnk_08 >> 12) + 272) << 16 & 0x1ff0000;
    } else {
        func_02023b94(0, mScrollPosByPlayer[data_020887f0].mUnk_08 >> 12);
        func_02023b80(0, mScrollPosByPlayer[data_020887f0].mUnk_08 >> 12);
        reg_G2_BG2OFS = (mScrollPosByPlayer[data_020887f0].mUnk_08 >> 12) << 16 & 0x1ff0000;
        reg_G2_BG3OFS = (mScrollPosByPlayer[data_020887f0].mUnk_08 >> 12) << 16 & 0x1ff0000;
    }
    RefreshCamerasAndModelMatrices();
    mTimerSlideRemaining = 3600;
    mState = 0;
    ResetDrifters();
    mCountdownRemaining = 241;
    mEndFrames = 0;
    mPieceCycleFrames = 0;
    mMarkerCycleFrames = 0;
    mUnk_f38 = 0;
    mFinishedCount = 0;
    for (s32 i = 0; i < 4; i++) {
        mRankByPlayer[i] = i;
    }
}
