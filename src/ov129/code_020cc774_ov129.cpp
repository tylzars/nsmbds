#include "ov129/code_020cc774_ov129.h"
#include "ov129/code_020c970c_ov129.h"
#include "ov129/data_ov129.h"
#include "main/code_02010094.h"
#include "autoload_3/data_0208b584.h"
#include "main/code_02007f70.h"
#include "ov129/code_020b8920_ov129.h"
#include "registers.h"
#include "code_02061d7c.h"
#include "code_02063894.h"
#include "code_0206320c.h"
#include "code_02067258.h"

Unk02118e0c data_ov129_02118fd0 = {(void *) func_ov129_020ccc6c, 0x1760176, 2, 6, data_ov129_02118fbc};
s32 data_ov129_02118fbc[5] = {0x12, 0xe, 0xd, 0x21, 0x2f};

UnkStruct_020c984c::UnkStruct_020c984c() {}

UnkStruct_020c970c *func_ov129_020ccc6c(void) {
    return new UnkStruct_020c970c();
}

void MovingImage::StopMove() {
    mIsActive = 0;
}

void MovingImage::AdvanceMove() {
    if (mIsActive == 0) {
        return;
    }
    mPos.mUnk_04 = mPos.mUnk_04 + mSpeedPerCall.mUnk_04;
    mPos.mUnk_08 = mPos.mUnk_08 + mSpeedPerCall.mUnk_08;
    mCallsRemaining--;
    if (mCallsRemaining <= 0) {
        mIsActive = 0;
    }
}

void MovingImage::DrawIfActive() {
    if (mIsActive == 0) {
        return;
    }
    func_ov129_020b9194(mPos.mUnk_04 / 0x1000, mPos.mUnk_08 / 0x1000, -1, -1);
}

void MovingImage::StartMoveBetween(UnkStruct_020391e8 *startPos, UnkStruct_020391e8 *targetPos, s32 callCount) {
    mPos.mUnk_04 = startPos->mUnk_04;
    mPos.mUnk_08 = startPos->mUnk_08;
    s32 speedPerCallY = (targetPos->mUnk_08 - startPos->mUnk_08) / callCount;
    mSpeedPerCall.mUnk_04 = (targetPos->mUnk_04 - startPos->mUnk_04) / callCount;
    mSpeedPerCall.mUnk_08 = speedPerCallY;
    mCallsRemaining = callCount;
    mIsActive = 1;
}

UnkStruct_020391e8 UnkStruct_020c984c::func_v0() {
    if (mOwnerPlayer == data_020887f0) {
        return mPos;
    }
    return mDrawPos;
}

void UnkStruct_020c984c::func_v4() {
    mOpenSpeedPerCall = 0x400;
    mDrawPos.mUnk_04 = mPos.mUnk_04;
    mDrawPos.mUnk_08 = mPos.mUnk_08;
    mDrawFramesRemaining = 0;
    mDrawSpeedPerCall.mUnk_04 = 0;
    mDrawSpeedPerCall.mUnk_08 = 0;
    mDrawTargetPos.mUnk_04 = mPos.mUnk_04;
    mDrawTargetPos.mUnk_08 = mPos.mUnk_08;
    mUnk_50 = 1;
}

void UnkStruct_020c984c::func_v3() {
    if (mDrawFramesRemaining <= 0) {
        return;
    }
    mDrawFramesRemaining--;
    if (mDrawFramesRemaining == 0) {
        mDrawPos.mUnk_04 = mDrawTargetPos.mUnk_04;
        mDrawPos.mUnk_08 = mDrawTargetPos.mUnk_08;
        mDrawSpeedPerCall.mUnk_04 = 0;
        mDrawSpeedPerCall.mUnk_08 = 0;
        return;
    }
    mDrawPos.mUnk_04 = mDrawPos.mUnk_04 + mDrawSpeedPerCall.mUnk_04;
    mDrawPos.mUnk_08 = mDrawPos.mUnk_08 + mDrawSpeedPerCall.mUnk_08;
}

void UnkStruct_020c984c::StartDrawMoveToPosInFrames(UnkStruct_020391e8 *targetPos, s32 callCount) {
    mDrawTargetPos.mUnk_04 = targetPos->mUnk_04;
    mDrawTargetPos.mUnk_08 = targetPos->mUnk_08;
    mDrawFramesRemaining = callCount;
    s32 callDivisor = mDrawFramesRemaining;
    s32 speedPerCallY = (mDrawTargetPos.mUnk_08 - mDrawPos.mUnk_08) / callDivisor;
    mDrawSpeedPerCall.mUnk_04 = (mDrawTargetPos.mUnk_04 - mDrawPos.mUnk_04) / callDivisor;
    mDrawSpeedPerCall.mUnk_08 = speedPerCallY;
}

s32 UnkStruct_020c970c::func_v0() {
    LoadMainBg3();
    LoadSubBg3();
    void *backgroundChars = func_020087f0(0xcd13);
    void *backgroundPalette = func_020087f0(0xcd05);
    void *bgScreenMap = func_020087f0(0xcd04);
    reg_G2S_DB_BG2CNT = (reg_G2S_DB_BG2CNT & 0x43) | 0x410;
    func_02067258(backgroundChars, (u16 *) G2S_GetBG2CharPtr());
    GXS_LoadBGPltt(backgroundPalette, 0x1c0, 0x40);
    GXS_LoadBG2Scr(bgScreenMap, 0, 0x800);
    func_020087c0(backgroundChars);
    func_020087c0(backgroundPalette);
    func_020087c0(bgScreenMap);
    reg_G2S_DB_BG2CNT = reg_G2S_DB_BG2CNT & ~0x40;
    reg_G2S_DB_BG2OFS = 0x1d80000;
    func_02023b44(0, -0x28);
    reg_G2S_DB_BG2CNT = reg_G2S_DB_BG2CNT & ~3;
    G2x_SetBlendAlpha_(&reg_G2S_DB_BLDCNT, 4, 24, 14, 4);
    reg_G2S_DB_BG3CNT = (reg_G2S_DB_BG3CNT & ~3) | 1;
    data_0208b594 = 17;
    data_0208b590 = 24;
    void *objChars = func_020087f0(0xe101);
    void *objPalette = func_020087f0(0xe100);
    void *subObjChars = func_020087f0(0xe101);
    void *subObjPalette = func_020087f0(0xe100);
    func_02067258(objChars, (u16 *) 0x6400000);
    GX_LoadOBJPltt(objPalette, 0, 0x100);
    func_02067258(subObjChars, (u16 *) 0x6600000);
    GXS_LoadOBJPltt(subObjPalette, 0, 0x100);
    func_020087c0(objChars);
    func_020087c0(objPalette);
    func_020087c0(subObjChars);
    func_020087c0(subObjPalette);
    reg_G2_BG0CNT = (reg_G2_BG0CNT & ~3) | 1;
    mUnk_c0.ResetView();
    if (mUnk_97c.LoadModelsAndStart() == 0) {
        return 0;
    }
    for (s32 i = 0; i < 4; i++) {
        mScores[i] = 30;
    }
    mScoredRoundCount = 0;
    mRoundIndex = 0;
    mIsRoundNumberVisible = 1;
    gThirdKindX = 128;
    gThirdKindY = 160;
    mPlayerCycle.StartCycleToTargetPlayer(mFirstPlayer);
    func_v19(-1);
    return 1;
}
