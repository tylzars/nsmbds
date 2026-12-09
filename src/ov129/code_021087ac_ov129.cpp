#include "ov129/code_02107dfc_ov129.h"
#include "ov129/data_ov129.h"
#include "main/code_02010094.h"
#include "autoload_2/data_02080304.h"
#include "ov129/code_0210926c_ov129.h"
#include "ov129/code_0210a7b8_ov129.h"
#include "ov129/code_0210cde8_ov129.h"
#include "ov129/code_0210bce8_ov129.h"
#include "autoload_2/code_02043fe0.h"
#include "registers.h"
#include "main/code_0202509c.h"
#include "main/code_02003bf8.h"
#include "main/code_02021d78.h"
#include "code_01ff8f20.h"
#include "main/unk_types.h"
#include "autoload_3/data_0208b6e8.h"
#include "autoload_3/data_02085b10.h"
#include "autoload_3/data_0208b584.h"
#include "autoload_2/code_02045760.h"
#include "main/code_02007f70.h"
#include "main/code_0200da60.h"
#include "main/code_02023f80.h"
#include "ov127/code_02099c38_ov127.h"
#include "ov129/code_020b8920_ov129.h"
#include "code_01ffbcac.h"
#include "code_02061d7c.h"
#include "code_020625d8.h"
#include "code_02063894.h"
#include "code_02066e64.h"
#include "code_02055adc.h"
#include "code_0205a050.h"
#include "code_0205a340.h"
#include "code_020580c4.h"
#include "code_02059220.h"
#include "code_0205a70c.h"
#include "code_02067258.h"
#include "code_01ff9010.h"
#include "code_01ffc968.h"

extern s32 data_ov129_0211b5ac;
extern Unk021087acFn gAdvanceRouletteFunc;
extern Unk02108954Fn gAdvanceTouchNearInMissileFunc;
extern Unk02108954Fn gSupplyNopHandlerFunc;
extern Unk021089d0Fn gAdvanceSlideAndTickFunc;
extern Unk02108954Fn data_ov129_0211b5d0;
extern Unk02108954Fn data_ov129_0211b5d8;
extern Unk02108954Fn gAdvanceTouchNearInPushFunc;
extern Unk021087acFn gNopHandlerAfterResultFunc;
extern Unk0210beb4Fn gAdvanceRotationToFrontFunc;
extern Unk021087acFn gAdvanceSecondsThenEnterEndFunc;
extern Unk021087acFn gAdvanceEndTimerThenEnterResultFunc;
extern Unk021089d0Fn gAdvanceHoldThenStartPlayersFunc;
extern Unk0210beb4Fn gAdvanceRunToTargetInClampFunc;
extern Unk0210beb4Fn gNopHandlerInClampFunc;
extern Unk02108954Fn gAdvanceScaleUpInDrawFunc;
extern Unk0210beb4Fn data_ov129_0211b628;
extern Unk02108954Fn gAdvanceScaleUpFunc;
extern Unk0210beb4Fn gNopHandlerInContactFunc;
extern Unk021089d0Fn gAdvanceTickThenEnterHoldStateFunc;
extern Unk0210beb4Fn gAdvanceThrowFunc;
extern Unk02108954Fn gAdvanceTouchNearThenEnterBurstFunc;
extern Unk0210beb4Fn gAdvanceStruckFunc;
extern Unk0210beb4Fn gAdvanceRunTowardTouchFunc;
extern Unk0210beb4Fn gAdvanceTouchFunc;
extern Unk0210beb4Fn gAdvanceRunToTargetFunc;
extern Unk0210beb4Fn gNopHandlerInStandFunc;
extern Unk021087acFn gAdvanceCountdownThenEnterMainFunc;
extern Unk021089d0Fn gAdvanceSlideAndTickInDrawFunc;
extern Unk02108954Fn gAdvanceScaleDownThenEnterReadyFunc;

static inline void func_ov129_0210a924_inline(Vector *a, const Vec3 &b) {
    VEC_Subtract(a, &b, a);
}

static inline void func_ov129_0210a1ac_inline1(s32 a, s32 b, s32 c) {
    s32 q[3];
    q[0] = a;
    q[1] = b;
    q[2] = c;
    NNS_G3dGeBufferOP_N(0x1b, q, 3);
}

ScoreToken::ScoreToken() {}

UnkStruct_021087ac *func_ov129_0210d474() {
    return new UnkStruct_021087ac();
}

void UnkStruct_021087ac::LoadBgAndObjGraphics() {
    void *objectChars = LoadFileToHeapAndStoreCache(FILE_VS_SNOWBALL_D_2D_MGVS_YUKIDAMA_NCG_BIN);
    void *objectPalette = LoadFileToHeapAndStoreCache(FILE_VS_SNOWBALL_D_2D_MGVS_YUKIDAMA_NCL_BIN);
    void *backgroundChars = LoadFileToHeapAndStoreCache(FILE_VS_SNOWBALL_D_2D_MGVS_BG_YUKIDAMA_NCG_BIN);
    void *backgroundScreen = LoadFileToHeapAndStoreCache(FILE_VS_SNOWBALL_D_2D_MGVS_BG_YUKIWARS_NSC_BIN);
    void *foregroundScreen = LoadFileToHeapAndStoreCache(FILE_VS_SNOWBALL_D_2D_MGVS_BG_YUKIWARS_KIWA_NSC_BIN);
    void *backgroundPalette = LoadFileToHeapAndStoreCache(FILE_SNOWBALL_D_2D_MG_BG_YUKIDAMA_NCL_BIN);
    reg_G2_BG2CNT = (reg_G2_BG2CNT & ~3) | 2;
    reg_G2_BG2CNT = (reg_G2_BG2CNT & 0x43) | 0x8008;
    reg_G2_BG3CNT = (reg_G2_BG3CNT & ~3) | 2;
    reg_G2_BG3CNT = (reg_G2_BG3CNT & 0x43) | 0x8408;
    reg_G2_BG2CNT &= ~0x40;
    MIi_CpuClear16(0, G2_GetBG2CharPtr(), 0x4000);
    func_02067258(backgroundChars, BG2_CHAR_U8() + 0x4000);
    func_02067258(foregroundScreen, G2_GetBG2ScrPtr());
    func_02067258(backgroundScreen, G2_GetBG3ScrPtr());
    GX_LoadBGPltt(backgroundPalette, 256, 256);
    func_02067258(objectChars, OBJ_VRAM_PTR);
    GX_LoadOBJPltt(objectPalette, 0, 256);
    FreeBlockIfNotNull(backgroundChars);
    FreeBlockIfNotNull(backgroundScreen);
    FreeBlockIfNotNull(foregroundScreen);
    FreeBlockIfNotNull(backgroundPalette);
    FreeBlockIfNotNull(objectChars);
    FreeBlockIfNotNull(objectPalette);
}

s32 GetTeamOfPlayer(s32 playerIndex) {
    return gTeamRow[playerIndex] & 1;
}

s32 IsPlayerOnOpposingTeam(s32 playerIndex) {
    s32 localTeamBit = gTeamRow[data_020887f0] & 1;
    if (localTeamBit != 0) {
        return (gTeamRow[playerIndex] & 1) == 0;
    }
    return (gTeamRow[playerIndex] & 1) != 0;
}

s32 UnkStruct_021087ac::TryInitOnCreate() {
    u8 playerCount = data_02088804;
    s32 firstTeamMask = 0;
    s32 secondTeamMask = 0;
    if (playerCount == 2) {
        mTeamTableIndex = 0;
        gTeamRow = gTeamRowTwoPlayers;
    } else {
        mTeamTableIndex = AdvanceRandomAndSetCallerShifted() * 3 >> 12;
        if (playerCount == 3) {
            gTeamRow = gTeamRowsThreePlayers[mTeamTableIndex];
        } else {
            gTeamRow = gTeamRowsFourPlayers[mTeamTableIndex];
        }
    }
    for (s32 i = 0; i < playerCount; i++) {
        if (GetTeamOfPlayer(i) == 0) {
            firstTeamMask |= 1 << i;
        } else {
            secondTeamMask |= 1 << i;
        }
    }
    LoadBgAndObjGraphics();
    data_0208b594 = 29;
    G3X_SetFog(0, 0, 2, 0x1000);
    reg_G3X_DISP3DCNT = (reg_G3X_DISP3DCNT & ~0x3000) | 8;
    reg_G2_BG0CNT = (reg_G2_BG0CNT & ~3) | 1;
    s32 cameraDepth = FX_Div(0xc0000, data_02080304[0x100]);
    s32 v5 = 0;
    s32 v6 = 0;
    s32 v7 = 0;
    s32 v8 = 0x1000;
    s32 v9 = -v8;
    s32 v10 = 0x400;
    s32 v11 = 0;
    for (s32 i = 0; i < 4; i++) {
        if ((data_02088854[i] & 2) != 0) {
            Camera *firstCameraPtr;
            Camera *secondCameraPtr;
            if ((u8) i == 255) {
                firstCameraPtr = gFirstCamera;
            } else {
                firstCameraPtr = &((UnkStruct_020b9ce0 *) gLiveScene)->mCameras[(u8) i * 2];
            }
            if ((u8) i == 255) {
                secondCameraPtr = gSecondCamera;
            } else {
                secondCameraPtr = &((UnkStruct_020b9ce0 *) gLiveScene)->mCameras[(u8) i * 2 + 1];
            }
            if (GetTeamOfPlayer(i) == 0) {
                s32 firstCameraOffset = (data_ov129_0211b5ac >> 1) + 97 << 12;
                firstCameraPtr->mCamTarget.x = v7;
                firstCameraPtr->mCamTarget.y = -firstCameraOffset;
                firstCameraPtr->mCamTarget.z = v7;
                firstCameraPtr->mCamPos.x = v7;
                firstCameraPtr->mCamPos.y = v7;
                firstCameraPtr->mCamPos.z = cameraDepth;
                firstCameraPtr->mFovAngle = v10;
                firstCameraPtr->RefreshMatrices();
                s32 secondCameraOffset = (data_ov129_0211b5ac >> 1) + 97 << 12;
                secondCameraPtr->mCamTarget.x = v11;
                secondCameraPtr->mCamTarget.y = secondCameraOffset;
                secondCameraPtr->mCamTarget.z = v11;
                secondCameraPtr->mCamPos.x = v11;
                secondCameraPtr->mCamPos.y = v11;
                secondCameraPtr->mCamPos.z = cameraDepth;
                secondCameraPtr->mFovAngle = v10;
                secondCameraPtr->RefreshMatrices();
            } else {
                s32 firstCameraOffsetMirrored = (data_ov129_0211b5ac >> 1) + 97 << 12;
                firstCameraPtr->mCamTarget.x = v5;
                firstCameraPtr->mCamTarget.y = firstCameraOffsetMirrored;
                firstCameraPtr->mCamTarget.z = v5;
                firstCameraPtr->mCamPos.x = v5;
                firstCameraPtr->mCamPos.y = v5;
                firstCameraPtr->mCamPos.z = cameraDepth;
                firstCameraPtr->mFovAngle = v10;
                firstCameraPtr->mCamUp.x = v5;
                firstCameraPtr->mCamUp.y = v9;
                firstCameraPtr->mCamUp.z = v5;
                firstCameraPtr->RefreshMatrices();
                s32 secondCameraOffsetMirrored = (data_ov129_0211b5ac >> 1) + 97 << 12;
                secondCameraPtr->mCamTarget.x = v6;
                secondCameraPtr->mCamTarget.y = -secondCameraOffsetMirrored;
                secondCameraPtr->mCamTarget.z = v6;
                secondCameraPtr->mCamPos.x = v6;
                secondCameraPtr->mCamPos.y = v6;
                secondCameraPtr->mCamPos.z = cameraDepth;
                secondCameraPtr->mFovAngle = v10;
                secondCameraPtr->mCamUp.x = v6;
                secondCameraPtr->mCamUp.y = v9;
                secondCameraPtr->mCamUp.z = v6;
                secondCameraPtr->RefreshMatrices();
            }
        }
    }
    SetScreenGap(40);
    mSupplies->SetPool(6);
    InitMissiles(mMissiles, 32);
    InitPlayers(mPlayers, data_02088804);
    PlaneVector firstCameraOffset(0xa2, -0xb6 - GetScreenGap());
    PlaneVector secondCameraOffset(0x18, 0xb4);
    u8 localPlayerIndex = data_020887f0;
    u8 playerCountByte = data_02088804;
    if (GetTeamOfPlayer(localPlayerIndex) != 0) {
        if (playerCountByte < 3) {
            firstCameraOffset.mX += 42;
        }
        mTeamScores[0].InitPosAndPlayerMask(&firstCameraOffset, firstTeamMask);
        mTeamScores[1].InitPosAndPlayerMask(&secondCameraOffset, secondTeamMask);
    } else {
        if (playerCountByte < 4) {
            firstCameraOffset.mX += 42;
        }
        mTeamScores[0].InitPosAndPlayerMask(&secondCameraOffset, firstTeamMask);
        mTeamScores[1].InitPosAndPlayerMask(&firstCameraOffset, secondTeamMask);
    }
    OFFSET_PTR(UnkStruct_020bba38, this, 0x29b8)->InitSlots(mScoreTokens, 0x34, 8);
    ResetForStartCode(-1);
    return 1;
}

inline Vector::Vector() {}

void UnkStruct_021087ac::EnterRouletteOrCountdownState() {
    if (data_02088804 == 2) {
        mRoulette.mHandlerFunc = 0;
        EnterCountdownState();
        return;
    }
    mSecondsRemaining = 60;
    mSecondFramesRemaining = 0;
    mCountdownRemaining = 4;
    mRoulette.StartWithTeamTableIndex(mTeamTableIndex);
    mHandlerFunc = gAdvanceRouletteFunc;
}

void UnkStruct_021087ac::AdvanceRouletteThenEnterCountdown() {
    if (mRoulette.AdvanceHandlerFuncUntilFinished() != 0) {
        EnterCountdownState();
    }
}

void UnkStruct_021087ac::EnterCountdownState() {
    mSecondsRemaining = 60;
    mSecondFramesRemaining = 0;
    mCountdownRemaining = 4;
    mIsBannerClearPending = 1;
    mHandlerFunc = gAdvanceCountdownThenEnterMainFunc;
}

void UnkStruct_021087ac::AdvanceCountdownThenEnterMain() {
    if (func_0204354c(&mSecondFramesRemaining, 0, 1) == 0) {
        return;
    }
    mSecondFramesRemaining = 60;
    if (func_0204354c(&mCountdownRemaining, 0, 1) != 0) {
        OpenButton(13, 128, 96, 0, -1, 16);
        EnterReadyStateForPlayers();
        EnterReadyStateForSupplies();
        StartSound(NCS_SE_SYS_START_COUNT_0);
        EnterMainState();
    } else {
        StartSound(NCS_SE_SYS_START_COUNT_1);
    }
}

void UnkStruct_021087ac::EnterMainState() {
    mHandlerFunc = gAdvanceSecondsThenEnterEndFunc;
}

void UnkStruct_021087ac::AdvanceSecondsThenEnterEnd() {
    if (func_0204354c(&mSecondFramesRemaining, 0, 1) == 0) {
        return;
    }
    mSecondFramesRemaining = 60;
    if (mIsBannerClearPending != 0) {
        RemoveButtonsOfKind(47);
        mIsBannerClearPending = 0;
    }
    if (func_0204354c(&mSecondsRemaining, 0, 1) != 0) {
        func_ov130_021232a8(NCS_SE_VS_TIMEUP_A);
        EnterEndState();
        return;
    }
    if (mSecondsRemaining <= 3) {
        func_ov130_021232a8(NCS_SE_VS_COUNT_A0);
        return;
    }
    if (mSecondsRemaining <= 6) {
        func_ov130_021232a8(NCS_SE_VS_COUNT_A1);
        return;
    }
    if (mSecondsRemaining <= 10) {
        func_ov130_021232a8(NCS_SE_VS_COUNT_A2);
    }
}

void UnkStruct_021087ac::EnterEndState() {
    EnterStandStateForPlayers();
    EnterNopStateForSupplies();
    mSecondFramesRemaining = 120;
    SetLowMusicTargetBigStepFlagOn();
    mHandlerFunc = gAdvanceEndTimerThenEnterResultFunc;
}

void UnkStruct_021087ac::AdvanceEndTimerThenEnterResult() {
    if (func_0204354c(&mSecondFramesRemaining, 0, 1) == 0) {
        return;
    }
    s32 teamScores[2] = {0, 0};
    s32 localTeamIndex;
    s32 opposingTeamIndex;
    if (GetTeamOfPlayer(data_020887f0) != 0) {
        localTeamIndex = 1;
        opposingTeamIndex = 0;
    } else {
        localTeamIndex = 0;
        opposingTeamIndex = 1;
    }
    teamScores[0] = mTeamScores[0].mScore;
    teamScores[1] = mTeamScores[1].mScore;
    s32 winningTeam;
    s32 opposingScore = teamScores[opposingTeamIndex];
    s32 localScore = teamScores[localTeamIndex];
    if (localScore == opposingScore) {
        func_ov129_020b91cc(12);
    } else if (localScore > opposingScore) {
        func_ov129_020b91cc(9);
        winningTeam = localTeamIndex;
    } else {
        func_ov129_020b91cc(11);
        winningTeam = opposingTeamIndex;
    }
    if (teamScores[localTeamIndex] != teamScores[opposingTeamIndex]) {
        Unk021160e0 loserPoseOrders = gLoserPoseOrders;
        s32 orderIndex = AdvanceRandomAndSetCallerShifted() * 2 >> 12;
        s32 startPoseIndex = AdvanceRandomAndSetCallerShifted() * 3 >> 12;
        s32 i = 0;
        Thrower *throwerPtr = mPlayers;
        Unk021160e0A *poseOrderPtr = &loserPoseOrders.mPoseOrders[orderIndex];
        for (; i < 4; i++) {
            if (data_02088854[i] & 2) {
                if (winningTeam == GetTeamOfPlayer(i)) {
                    throwerPtr->EnterWinnerState();
                } else {
                    throwerPtr->EnterLoserState((s16) poseOrderPtr->mPoseIndices[startPoseIndex]);
                    startPoseIndex++;
                    if (startPoseIndex > 2) {
                        startPoseIndex = 0;
                    }
                }
            }
            throwerPtr++;
        }
    }
    EnterResultState();
}

void UnkStruct_021087ac::EnterResultState() {
    mHandlerFunc = gNopHandlerAfterResultFunc;
}

void UnkStruct_021087ac::NopHandler() {}

s32 UnkStruct_021087ac::AdvanceOnExecute() {
    OFFSET_PTR(UnkStruct_020bba38, this, 0x29b8)->func_ov129_020bf920();
    (this->*mHandlerFunc)();
    UpdateSupplies();
    UpdateMissiles();
    UpdatePlayers();
    return 1;
}

s32 UnkStruct_021087ac::DrawObject() {
    if (mRoulette.TryDrawTeamLineup() == 0) {
        mTeamScores[0].DrawIconsAndScore();
        mTeamScores[1].DrawIconsAndScore();
        Thrower *localThrowerPtr = &mPlayers[data_020887f0];
        if (localThrowerPtr->mAmmoCount != 0 || localThrowerPtr->IsAmmoCountShown() != 0) {
            DrawNumberByDivision(0xe4, 8, mPlayers[data_020887f0].mAmmoCount, 0, 0, 2, 0);
            DrawMatrixEntryOnLowerAsIs(data_ov129_0211bc44[1], 0xd5, 8, 0);
            Unk0211610c halfScaleMatrix = gHalfScaleMatrix;
            DrawMatrixEntryOnLowerAsIs(data_ov129_0211e988.mFirstEntries, 0xc5, 8, &halfScaleMatrix);
        }
    }
    DrawNumberByDivision(20, 18, mSecondsRemaining, 1, 0, 0, 0);
    DrawMatrixEntryOnUpperAsIs(data_ov129_0211bc44[3], 20, 6, 0);
    if (mCountdownRemaining > 0 && mCountdownRemaining < 4) {
        DrawFourDigitNumberWithMatrix(0x80, 0x60, mCountdownRemaining, -1, -1, 0x800, 0, 0);
    }
    Vector lightVector(0, 0, -4088);
    if (GetTeamOfPlayer(data_020887f0) != 0) {
        RotateYZ(lightVector, 0x2000);
        RotateXZ(lightVector, 0x1000);
    } else {
        RotateYZ(lightVector, -0x2000);
        RotateXZ(lightVector, -0x1000);
    }
    NNS_G3dGlbLightVector(0, lightVector.x, lightVector.y, lightVector.z);
    NNS_G3dGlbLightColor(0, 0x7fff);
    OFFSET_PTR(UnkStruct_020bba38, this, 0x29b8)->func_ov129_020bf8f0();
    DrawSupplies();
    DrawMissiles();
    DrawPlayers();
    return 1;
}

s32 UnkStruct_021087ac::Release() {
    return 1;
}

s32 UnkStruct_021087ac::TryContinueVBlankWrite() {
    if (UnkStruct_020b9ce0::TryContinueVBlankWrite() == 0) {
        return 0;
    }
    if (gCurrentCameraIndex == 0) {
        SetMainBg2Scroll(0, 0);
        reg_G2_BG2OFS = 0;
        SetMainBg3Scroll(0, 0);
        reg_G2_BG3OFS = 0;
    } else {
        SetMainBg2Scroll(0, 192);
        reg_G2_BG2OFS = 0xc00000;
        SetMainBg3Scroll(0, 192);
        reg_G2_BG3OFS = 0xc00000;
    }
    return 1;
}

void UnkStruct_021087ac::ResetForStartCode(s32 a) {
    G2x_SetBlendAlpha_(&reg_G2_BLDCNT, 1, 0x2e, 16, 16);
    ResetSupplies();
    ClearMissiles();
    ResetPlayers();
    gFirstKindX = 128;
    gFirstKindY = 96;
    gSecondKindX = 128;
    gSecondKindY = 96;
    gTimerKindX = 128;
    gTimerKindY = 96;
    OFFSET_PTR(UnkStruct_020bba38, this, 0x29b8)->ClearSlots();
    EnterRouletteOrCountdownState();
}

s32 UnkStruct_021087ac::TryAllowSceneFinish(s32 a) {
    return 1;
}

void MirrorPointForOpponent(s32 playerIndex, ScreenPoint *screenPointPtr) {
    if (IsPlayerOnOpposingTeam(playerIndex) == 0) {
        return;
    }
    screenPointPtr->mPosX = 255 - screenPointPtr->mPosX;
    s32 screenHeight = GetScreenGap();
    screenPointPtr->mPosY = -1 - screenPointPtr->mPosY - screenHeight;
}

void MirrorPointForSecondTeam(s32 playerIndex, ScreenPoint *screenPointPtr) {
    if (GetTeamOfPlayer(playerIndex) == 0) {
        return;
    }
    screenPointPtr->mPosX = 255 - screenPointPtr->mPosX;
    s32 screenHeight = GetScreenGap();
    screenPointPtr->mPosY = -1 - screenPointPtr->mPosY - screenHeight;
}

void func_ov129_0210c490(s32 playerIndex, ScreenPoint *screenPointPtr) {
    if (GetTeamOfPlayer(playerIndex) == 0) {
        return;
    }
    screenPointPtr->mPosX = 255 - screenPointPtr->mPosX;
    s32 screenHeight = GetScreenGap();
    screenPointPtr->mPosY = -1 - screenPointPtr->mPosY - screenHeight;
}

void ScreenPoint::ConvertToWorldPos(Vector *worldPosPtr) {
    s32 screenOffset = data_ov129_0211b5ac;
    TouchPoint v(mPosX, mPosY);
    worldPosPtr->x = (v.mPosX - 128) << 12;
    worldPosPtr->y = -(s16) (v.mPosY + ((screenOffset << 15) >> 16)) << 12;
    worldPosPtr->z = 0;
}

void ConvertToScreenPoint(Vector *worldPosPtr, ScreenPoint *screenPointPtr) {
    Vector worldPosCopy = *worldPosPtr;
    s32 fixedRow = worldPosCopy.y;
    s32 fixedColumn = worldPosCopy.x;
    s32 screenOffset = data_ov129_0211b5ac;
    s32 screenRow;
    screenRow = (-fixedRow >> 12) - (screenOffset >> 1);
    screenPointPtr->mPosX = fixedColumn + 0x80000 >> 12;
    screenPointPtr->mPosY = screenRow;
}

void ConvertTeamPointToWorld(s32 playerIndex, ScreenPoint *screenPointPtr, Vector *worldPosPtr) {
    ScreenPoint mirroredPoint;
    mirroredPoint.mPosX = screenPointPtr->mPosX;
    mirroredPoint.mPosY = screenPointPtr->mPosY;
    MirrorPointForSecondTeam(playerIndex, &mirroredPoint);
    mirroredPoint.ConvertToWorldPos(worldPosPtr);
}

void ConvertWorldToTeamPoint(s32 playerIndex, Vector *worldPosPtr, ScreenPoint *screenPointPtr) {
    ConvertToScreenPoint(worldPosPtr, screenPointPtr);
    func_ov129_0210c490(playerIndex, screenPointPtr);
}

void ScreenPoint::StartScoreToken(s16 playerIndex, s16 amount) {
    s32 fixedRow = mPosY << 12;
    s32 fixedColumn = mPosX << 12;
    PlaneVector v3(fixedColumn, fixedRow);
    PlaneVector v4(fixedColumn, fixedRow);
    OFFSET_PTR(UnkStruct_020bba38, gLiveScene, 0x29b8)->func_ov129_021091d8(&v4, playerIndex, amount);
}

void AddTeamScore(s32 playerIndex, s32 amount) {
    OFFSET_PTR(TeamScore, gLiveScene, 0x27e0)[GetTeamOfPlayer(playerIndex)].mScore += amount;
}

void StartBurstAtPos(Vector &pos) {
    u32 firstBurstId;
    {
        Vector v2(pos.x, pos.y, pos.z);
        firstBurstId = func_02022890(0, 4, v2, 0, 0, 0, 0);
    }
    u32 secondBurstId;
    {
        Vector v4(pos.x, pos.y, pos.z);
        secondBurstId = func_02022890(0, 5, v4, 0, 0, 0, 0);
    }
    ParticleEmitter *firstBurstPtr = func_02022a04(firstBurstId);
    ParticleEmitter *secondBurstPtr = func_02022a04(secondBurstId);
    if (firstBurstPtr != 0) {
        firstBurstPtr->mUnk_70 = 0x1000;
        firstBurstPtr->mUnk_68 = 0xc00;
    }
    if (secondBurstPtr != 0) {
        secondBurstPtr->mUnk_70 = 0x1000;
        secondBurstPtr->mUnk_68 = 0xc00;
    }
}

void ApplyNodeScale(NNSG3dRS *renderState) {
    s32 nodeIndex = (renderState->mFlag & 0x10) ? renderState->mCurrentNodeDesc : -1;
    if (nodeIndex != 15) {
        return;
    }
    s32 positionScale = renderState->mPosScale;
    s32 inversePositionScale = renderState->mInvPosScale;
    s32 scaleVector[3];
    scaleVector[0] = positionScale;
    scaleVector[1] = positionScale;
    scaleVector[2] = positionScale;
    NNS_G3dGeBufferOP_N(27, scaleVector, 3);
    s32 v5 = 30;
    NNS_G3dGeBufferOP_N(19, &v5, 1);
    s32 inverseScaleVector[3];
    inverseScaleVector[0] = inversePositionScale;
    inverseScaleVector[1] = inversePositionScale;
    inverseScaleVector[2] = inversePositionScale;
    NNS_G3dGeBufferOP_N(27, inverseScaleVector, 3);
}

void SetMaterialPaletteWrapper(NNSG3dRS *renderState) {
    ((Thrower *) renderState->mRenderObj->mPtrUser)->SetMaterialPalette(renderState);
}

void Thrower::SetMaterialPalette(NNSG3dRS *renderState) {
    renderState->mMatAnmResult->mPrmTexPltt = gModelTexPltt + gPlayerTexPlttOffsets[mPlayerIndex];
}

void SetRenderCallbacks(NNSG3dRS *renderState) {
    renderState->mCbVecFunc[4] = SetMaterialPaletteWrapper;
    renderState->mCbVecTiming[4] = 2;
    renderState->mCbVecFunc[6] = ApplyNodeScale;
    renderState->mCbVecTiming[6] = 3;
}

Thrower::Thrower() : mPlayerIndex(-1) {}

Thrower::~Thrower() {
    if (mPlayerIndex != -1) {
        func_0204430c(&gBodyModelFile);
        func_0204430c(&gStandAnmFile);
        func_0204430c(&gRunAnmFile);
        func_0204430c(&gThrowAnmFile);
        func_0204430c(&gStruckAnmFile);
        func_0204430c(&gWinnerAnmFile);
        func_0204430c(&gLoserFirstAnmFile);
        func_0204430c(&gLoserSecondAnmFile);
        func_0204430c(&gLoserThirdAnmFile);
        func_0204430c(&gHeadModelFile);
        func_0204430c(&gHeadAnmFile);
    }
}

void Thrower::InitModelsAndSequences(s32 playerIndex) {
    NNSG3dResFileHeader *bodyModelFile = func_ov130_02124a00(&gBodyModelFile);
    mBodyModel.TryInitModelAndAnmEntries(bodyModelFile, func_ov130_021249cc(&gStandAnmFile), 0, 0, 0);
    func_ov130_021249cc(&gRunAnmFile);
    func_ov130_021249cc(&gThrowAnmFile);
    func_ov130_021249cc(&gStruckAnmFile);
    func_ov130_021249cc(&gWinnerAnmFile);
    func_ov130_021249cc(&gLoserFirstAnmFile);
    func_ov130_021249cc(&gLoserSecondAnmFile);
    func_ov130_021249cc(&gLoserThirdAnmFile);
    NNSG3dResFileHeader *headModelFile = func_ov130_02124a00(&gHeadModelFile);
    mHeadModel.TryInitModelAndAnmEntries(headModelFile, func_ov130_021249cc(&gHeadAnmFile), 0, 0, 0);
    gModelTexPltt = mBodyModel.GetMatData(0)->mTexPlttBase;
    mBodyModel.mRenderObject.mPtrUser = this;
    mBodyModel.SetInitFunc(SetRenderCallbacks);
    mHeadModel.mRenderObject.mPtrUser = this;
    mHeadModel.SetRenderObjectCallback(SetMaterialPaletteWrapper, 0, 4, 2);
    mBodyModel.mFrameIndexCounter.mSpeedPerCall = 0x800;
    mPlayerIndex = playerIndex;
    mRunMarkerSequence.SetupFromTable(&data_ov129_0211e8d8, 2, 0, 1, 1);
    mRunMarkerSequence.mIsShown = 0;
    mRunMarkerSequence.mScreenGap = GetScreenGap();
    mRunMarkerSequence.mPriorityOverride = 2;
    mAimMarkerSequence.SetupFromTable(&data_ov129_0211e8a8, 2, 0, 1, 1);
    mAimMarkerSequence.mIsShown = 0;
    mAimMarkerSequence.mScreenGap = GetScreenGap();
    mAimMarkerSequence.mPriorityOverride = 0;
    mEmptyWarningRemaining = 0;
    ((Supply *) this)->AddToTargetList();
    ResetPosAndAmmo();
    RefreshModelMatrix();
}

void Thrower::ResetPosAndAmmo() {
    mBlinkRemaining = 0;
    if (data_02088804 == 3 && GetTeamOfPlayer(mPlayerIndex) != 0) {
        mAmmoCount = 20;
    } else {
        mAmmoCount = 10;
    }
    Vec3 *startPosPtr = &gTeamStartPositions[gTeamRow[mPlayerIndex]];
    mPos.x = startPosPtr->x;
    mPos.y = startPosPtr->y;
    mPos.z = startPosPtr->z;
    mTargetPos.x = mPos.x;
    mTargetPos.y = mPos.y;
    mTargetPos.z = mPos.z;
    if (GetTeamOfPlayer(data_020887f0) != 0) {
        mRotation.mAngleX = 0x6000;
    } else {
        mRotation.mAngleX = 0x2000;
    }
    if (GetTeamOfPlayer(mPlayerIndex) != 0) {
        mRotation.mAngleY = 0;
        if (data_02088804 != 2) {
            mPos.y += 0x60000;
        }
    } else {
        mRotation.mAngleY = -0x8000;
        if (data_02088804 != 2) {
            mPos.y -= 0x60000;
        }
    }
    EnterStandState();
}

void Thrower::AdvanceHandlerFuncAndTimers() {
    (this->*mHandlerFunc)();
    ApproachTargetValue(&mBlinkRemaining, 0, 1);
    ApproachTargetValue(&mEmptyWarningRemaining, 0, 1);
    mBodyModel.AdvanceAnimationBlend();
}

void Thrower::EnterStandState() {
    mRunMarkerSequence.mIsShown = 0;
    mAimMarkerSequence.mIsShown = 0;
    mBodyModel.StartAnimationBlend(gStandAnmFile.mData, 0, 4, 0, 0x800, 0);
    mHandlerFunc = gNopHandlerInStandFunc;
}

void Thrower::NopHandler() {}

void Thrower::EnterRunToTargetState() {
    mBodyModel.StartAnimationBlend(gRunAnmFile.mData, 0, 4, 0, 0x800, 0);
    mHandlerFunc = gAdvanceRunToTargetFunc;
}

void Thrower::AdvanceRunToTargetThenEnterStand() {
    if (func_02043e30(&mPos, &mTargetPos, 0x2000) != 0) {
        EnterStandState();
    }
}

void Thrower::EnterReadyState() {
    if (mAmmoCount == 0 && mPlayerIndex == data_020887f0) {
        ShowHintOnLocalSideSupplies();
    }
    mBodyModel.StartAnimationBlend(gStandAnmFile.mData, 0, 4, 0, 0x800, 0);
    mHandlerFunc = gAdvanceTouchFunc;
}

void Thrower::AdvanceTouchThenEnterRunOrThrow() {
    if (data_0208b4c8[mPlayerIndex].mDown == 0) {
        return;
    }
    if (mIsMarkerShown != 0) {
        mIsMarkerShown = 0;
    }
    s32 playerIndex = mPlayerIndex;
    if (data_0208b4c8[playerIndex].mY >= 0x60) {
        EnterRunTowardTouchState();
        AdvanceRunTowardTouchThenEnterReady();
        return;
    }
    s32 isPressed = data_0208b4c8[playerIndex].mDown != 0 && data_0208b4c8[playerIndex].mDownChanged != 0;
    if (isPressed == 0) {
        return;
    }
    if (mAmmoCount > 0) {
        EnterThrowState();
        AdvanceThrowThenEnterReadyOrRun();
        return;
    }
    if (mEmptyWarningRemaining == 0) {
        mEmptyWarningRemaining = 48;
    }
    if (mPlayerIndex == data_020887f0) {
        func_ov130_021232a8(NCS_SE_VS_SWAR_NOBALL);
    }
}

void Thrower::EnterRunTowardTouchState() {
    mBodyModel.StartAnimationBlend(gRunAnmFile.mData, 0, 4, 0, 0x1000, 0);
    mPlayingSoundId = 0;
    mHandlerFunc = gAdvanceRunTowardTouchFunc;
}

void Thrower::AdvanceRunTowardTouchThenEnterReady() {
    s32 playerIndex = mPlayerIndex;
    if (data_0208b4c8[playerIndex].mDown != 0) {
        s16 y;
        s16 x;
        y = data_0208b4c8[playerIndex].mY;
        x = data_0208b4c8[playerIndex].mX;
        mRunTouchPoint.mPosX = x;
        mRunTouchPoint.mPosY = y;
        y = mRunTouchPoint.mPosY;
        if (y < 96) {
            y = 96;
        }
        mRunTouchPoint.mPosY = y;
        ConvertTeamPointToWorld(mPlayerIndex, &mRunTouchPoint, &mTargetPos);
        MirrorPointForOpponent(mPlayerIndex, &mRunTouchPoint);
        mRunMarkerSequence.AdvanceImage();
        mRunMarkerSequence.mIsShown = 1;
        if (mPos.IsNotEqualTo(&mTargetPos) != 0) {
            Vector targetOffset = ComputeVectorDifference(mTargetPos, mPos);
            func_02043e30(&mPos, &mTargetPos, 0x2800);
            mAimAngle = func_02043b6c(targetOffset.x, -targetOffset.y);
            func_020433f8(&mRotation.mAngleY, mAimAngle, 0x800);
        }
        ScreenPoint screenPoint;
        ConvertWorldToTeamPoint(data_020887f0, &mPos, &screenPoint);
        s32 soundId;
        if (IsPlayerOnOpposingTeam(mPlayerIndex) != 0) {
            soundId = 180;
        } else {
            soundId = 179;
        }
        mPlayingSoundId = StartOrRenewEntryIdAndSetupTracks(mPlayingSoundId, 1, soundId, 2, 0,
                                                            ComputeSoundPanFromFixedX(screenPoint.mPosX << 12), 0, 0);
    } else {
        mTargetPos.x = mPos.x;
        mTargetPos.y = mPos.y;
        mTargetPos.z = mPos.z;
        mRunMarkerSequence.mIsShown = 0;
        EnterReadyState();
    }
}

void Thrower::EnterThrowState() {
    s32 playerIndex = mPlayerIndex;
    u8 touchRow;
    touchRow = data_0208b4c8[playerIndex].mY;
    mAimTouchPoint.mPosX = data_0208b4c8[playerIndex].mX;
    touchRow = (s32) touchRow;
    mAimTouchPoint.mPosY = touchRow;
    ConvertTeamPointToWorld(mPlayerIndex, &mAimTouchPoint, &mAimPos);
    MirrorPointForOpponent(mPlayerIndex, &mAimTouchPoint);
    Vector aimOffset = ComputeVectorDifference(mAimPos, mPos);
    mAimAngle = func_02043b6c(aimOffset.x, -aimOffset.y);
    mAimMarkerSequence.mIsShown = 1;
    mBodyModel.StartAnimationBlend(gThrowAnmFile.mData, 0, 2, 0x40000000, 0x800, 0);
    mBodyModel.mFrameIndexCounter.mFramePosition = 0;
    mHandlerFunc = gAdvanceThrowFunc;
}

void Thrower::AdvanceThrowThenEnterReadyOrRun() {
    mAimMarkerSequence.AdvanceImage();
    func_020433f8(&mRotation.mAngleY, mAimAngle, 0x800);
    if (mBodyModel.mFrameIndexCounter.DoesStepPassFrame(6) != 0) {
        s32 soundId;
        if (IsPlayerOnOpposingTeam(mPlayerIndex) != 0) {
            soundId = 183;
        } else {
            soundId = 182;
        }
        ScreenPoint screenPoint;
        ConvertWorldToTeamPoint(data_020887f0, &mPos, &screenPoint);
        func_ov130_021232a8(NCS_SE_VS_SWAR_THROW);
        StartSoundWithPanFromFixedX(soundId, screenPoint.mPosX << 12);
        AddMissile(mPos, &mAimPos, mPlayerIndex);
        ApproachTargetValue(&mAmmoCount, 0, 1);
    }
    if (mBodyModel.mFrameIndexCounter.IsAtEnd() != 0) {
        mAimMarkerSequence.mIsShown = 0;
        s32 playerIndex = mPlayerIndex;
        if (data_0208b4c8[playerIndex].mDown != 0 && data_0208b4c8[playerIndex].mY >= 0x60) {
            EnterRunTowardTouchState();
            AdvanceRunTowardTouchThenEnterReady();
            return;
        }
        EnterReadyState();
        return;
    }
    if ((((u32) mBodyModel.mFrameIndexCounter.mFramePosition << 4) >> 16) <= 6) {
        return;
    }
    s32 secondPlayerIndex = mPlayerIndex;
    s32 isPressed = 0;
    if (data_0208b4c8[secondPlayerIndex].mDown != 0) {
        if (data_0208b4c8[secondPlayerIndex].mDownChanged != 0) {
            isPressed = 1;
        }
    }
    if (isPressed == 0) {
        return;
    }
    if (data_0208b4c8[secondPlayerIndex].mY >= 0x60) {
        return;
    }
    if (mAmmoCount <= 0) {
        return;
    }
    EnterThrowState();
}

void Thrower::EnterStruckState() {
    ScreenPoint screenPoint;
    ConvertWorldToTeamPoint(data_020887f0, &mPos, &screenPoint);
    mRunMarkerSequence.mIsShown = 0;
    mAimMarkerSequence.mIsShown = 0;
    mBodyModel.StartAnimationBlend(gStruckAnmFile.mData, 0, 4, 0x40000000, 0x800, 0);
    mBlinkRemaining = 90;
    StartBurstAtPos(mPos);
    StartSoundWithPanFromFixedX(NCS_SE_MGS_YFALL, screenPoint.mPosX << 12);
    func_ov130_021232a8(NCS_SE_VS_SWAR_HIT);
    mHandlerFunc = gAdvanceStruckFunc;
}

void Thrower::AdvanceStruckThenEnterReadyOrRun() {
    if (mBodyModel.mFrameIndexCounter.IsAtEnd() == 0) {
        return;
    }
    s32 playerIndex = mPlayerIndex;
    if (data_0208b4c8[playerIndex].mDown != 0 && data_0208b4c8[playerIndex].mY >= 0x60) {
        EnterRunTowardTouchState();
        AdvanceRunTowardTouchThenEnterReady();
    } else {
        EnterReadyState();
    }
}

void Thrower::EnterWinnerState() {
    mBodyModel.StartAnimationBlend(gWinnerAnmFile.mData, 0, 4, 0, 0x800, 0);
    func_ov130_021232a8(NCS_SE_MGS_YGENKI);
    mHandlerFunc = gAdvanceRotationToFrontFunc;
}

void Thrower::AdvanceRotationToFront() {
    s16 targetAngle = 0;
    if (GetTeamOfPlayer(data_020887f0) != 0) {
        targetAngle = -0x8000;
    }
    func_020433f8(&mRotation.mAngleY, targetAngle, 0x800);
}

void Thrower::EnterLoserState(s32 poseIndex) {
    s32 poseFile;
    switch (poseIndex) {
        case 0:
            poseFile = (s32) gLoserFirstAnmFile.mData;
            break;
        case 1:
            poseFile = (s32) gLoserSecondAnmFile.mData;
            break;
        case 2:
        default:
            poseFile = (s32) gLoserThirdAnmFile.mData;
            break;
    }
    mBodyModel.StartAnimationBlend((NNSG3dResFileHeader *) poseFile, 0, 4, 0, 0x800, 0);
    mHandlerFunc = data_ov129_0211b628;
}

void Thrower::func_ov129_0210b1fc() {
    s16 targetAngle = 0;
    if (GetTeamOfPlayer(data_020887f0) != 0) {
        targetAngle = -0x8000;
    }
    func_020433f8(&mRotation.mAngleY, targetAngle, 0x800);
}

BOOL Thrower::IsAmmoCountShown() {
    if (mEmptyWarningRemaining & 8) {
        return 0;
    }
    return 1;
}

BOOL Thrower::TryContactMissile(Missile *missilePtr) {
    if (mHandlerFunc == gNopHandlerInContactFunc) {
        return 0;
    }
    if (GetTeamOfPlayer(missilePtr->mPlayerIndex) == GetTeamOfPlayer(mPlayerIndex) || mBlinkRemaining > 0) {
        return 0;
    }
    Vector offset = ComputeVectorDifference(missilePtr->mPos, mPos);
    offset.z = 0;
    if (func_02043e30_inline(offset) >= 0x14000) {
        return 0;
    }
    ScreenPoint screenPoint;
    ConvertWorldToTeamPoint(data_020887f0, &mPos, &screenPoint);
    screenPoint.StartScoreToken(missilePtr->mPlayerIndex, 5);
    EnterStruckState();
    return 1;
}

void Thrower::DrawModelsAndMarkers() {
    u16 mainOnBottom = gCurrentCameraIndex;
    s32 teamBit = GetTeamOfPlayer(mPlayerIndex);
    s32 isOpposingSide = teamBit ^ GetTeamOfPlayer(data_020887f0);
    if (mainOnBottom == 0 && isOpposingSide != 0) {
        return;
    }
    if (mainOnBottom == 1 && isOpposingSide == 0) {
        return;
    }
    if (mPlayerIndex == data_020887f0) {
        mRunMarkerSequence.DrawImage(mRunTouchPoint.mPosX, mRunTouchPoint.mPosY);
        mAimMarkerSequence.DrawImage(mAimTouchPoint.mPosX, mAimTouchPoint.mPosY);
        if (mIsMarkerShown != 0) {
            ScreenPoint screenPoint;
            ConvertWorldToTeamPoint(mPlayerIndex, &mPos, &screenPoint);
            screenPoint.mPosY += 12;
            DrawEntriesOnBoth(data_ov129_0211ea68[mPlayerIndex], screenPoint.mPosX, screenPoint.mPosY, -1, -1);
            screenPoint.mPosY += 8;
            DrawEntryByIndex(mPlayerIndex, screenPoint.mPosX, screenPoint.mPosY, -1, -1);
        }
    }
    RefreshModelMatrix();
    Vec3 modelScale = gPlayerModelScale;
    if ((mBlinkRemaining & 15) < 8) {
        mBodyModel.DrawWithScale(&modelScale);
        s32 v3 = 30;
        NNS_G3dGeBufferOP_N(20, &v3, 1);
        mHeadModel.DrawWithoutTransformSetup();
    }
    NNS_G3dGeFlushBuffer();
    func_02044814(&data_0208b6e8, mPos.x, mPos.y, mPos.z);
    MtxFx43 scaledMatrix;
    MtxFx43 plainMatrix;
    MTX_Concat43(&data_0208b6e8, &data_02085b20, &plainMatrix);
    func_020449f8(&data_0208b6e8, 0xc00, 0xc00, 0xc00);
    MTX_Concat43(&data_0208b6e8, &data_02085b20, &scaledMatrix);
    s32 v6 = 2;
    NNS_G3dGeBufferOP_N(16, &v6, 1);
    NNS_G3dGeBufferOP_N(23, &plainMatrix, 12);
    s32 v7 = 1;
    NNS_G3dGeBufferOP_N(16, &v7, 1);
    NNS_G3dGeBufferOP_N(23, &scaledMatrix, 12);
    Vec3 v8;
    v8.x = 0x100000;
    v8.y = 0x100000;
    v8.z = 0x100000;
    NNS_G3dGeBufferOP_N(27, &v8, 3);
    s32 v9 = 3;
    NNS_G3dGeBufferOP_N(16, &v9, 1);
    NNS_G3dGeBufferOP_N(21, NULL, 0);
    s32 v10 = 0;
    NNS_G3dGeBufferOP_N(42, &v10, 1);
    s32 v11 = 0;
    NNS_G3dGeBufferOP_N(43, &v11, 1);
    s32 v12 = 0x010c00c0;
    NNS_G3dGeBufferOP_N(41, &v12, 1);
    s32 v13 = 0xf294;
    NNS_G3dGeBufferOP_N(48, &v13, 1);
    s32 v14 = 0;
    NNS_G3dGeBufferOP_N(49, &v14, 1);
    s32 v15 = 2;
    NNS_G3dGeBufferOP_N(64, &v15, 1);
    const u16 *vertexPtr = gShadowVertices;
    s32 i = 8;
    while (i-- != 0) {
        u32 v17[2];
        v17[0] = vertexPtr[0] | (vertexPtr[1] << 16);
        v17[1] = 0;
        NNS_G3dGeBufferOP_N(35, v17, 2);
        vertexPtr += 3;
    }
    NNS_G3dGeBufferOP_N(65, NULL, 0);
    NNS_G3dGeFlushBuffer();
}

void Thrower::RefreshModelMatrix() {
    func_02044814(&data_0208b6e8, mPos.x, mPos.y, mPos.z);
    func_020448b4(&data_0208b6e8, mRotation.mAngleX);
    func_02044888(&data_0208b6e8, mRotation.mAngleY);
    mBodyModel.mDrawMatrix = data_0208b6e8;
}

void InitPlayers(Thrower *throwerPtr, s32 playerCount) {
    gPlayers = throwerPtr;
    gPlayerCount = playerCount;
    for (s32 i = 0; i < 4; i++) {
        if (data_02088854[i] & 2) {
            throwerPtr->InitModelsAndSequences(i);
        }
        throwerPtr++;
    }
}

void ResetPlayers() {
    Thrower *throwerPtr = gPlayers;
    for (s32 i = 0; i < 4; i++) {
        if (data_02088854[i] & 2) {
            throwerPtr->ResetPosAndAmmo();
            throwerPtr->mIsMarkerShown = 1;
        }
        throwerPtr++;
    }
}

void EnterRunToTargetStateForPlayers() {
    Thrower *throwerPtr = gPlayers;
    for (s32 i = 0; i < 4; i++) {
        if (data_02088854[i] & 2) {
            throwerPtr->EnterRunToTargetState();
        }
        throwerPtr++;
    }
}

void EnterReadyStateForPlayers() {
    Thrower *throwerPtr = gPlayers;
    for (s32 i = 0; i < 4; i++) {
        if (data_02088854[i] & 2) {
            throwerPtr->EnterReadyState();
        }
        throwerPtr++;
    }
}

void EnterStandStateForPlayers() {
    Thrower *throwerPtr = gPlayers;
    for (s32 i = 0; i < 4; i++) {
        if (data_02088854[i] & 2) {
            throwerPtr->EnterStandState();
        }
        throwerPtr++;
    }
}

void UpdatePlayers() {
    s32 lowerBound;
    s32 upperBound;
    Thrower *throwerPtr = gPlayers;
    for (s32 i = 0; i < 4; i++) {
        if (data_02088854[i] & 2) {
            throwerPtr->AdvanceHandlerFuncAndTimers();
            s32 screenHeight = GetScreenGap();
            if (GetTeamOfPlayer(throwerPtr->mPlayerIndex) != 0) {
                lowerBound = -(-96 - (screenHeight >> 1)) << 12;
                upperBound = -(-192 - (screenHeight >> 1)) << 12;
            } else {
                lowerBound = -((screenHeight >> 1) + 192) << 12;
                upperBound = -((screenHeight >> 1) + 96) << 12;
            }
            throwerPtr->ResolveSupplyContacts();
            if (throwerPtr->mHandlerFunc != gNopHandlerInClampFunc &&
                throwerPtr->mHandlerFunc != gAdvanceRunToTargetInClampFunc) {
                s32 currentRow = throwerPtr->mPos.y;
                if (currentRow >= lowerBound) {
                    if (currentRow <= upperBound) {
                        upperBound = currentRow;
                    }
                    lowerBound = upperBound;
                }
                throwerPtr->mPos.y = lowerBound;
                s32 currentColumn = throwerPtr->mPos.x;
                if (currentColumn < -0x80000) {
                    currentColumn = -0x80000;
                } else if (currentColumn > 0x80000) {
                    currentColumn = 0x80000;
                }
                throwerPtr->mPos.x = currentColumn;
            }
        }
        throwerPtr++;
    }
    Thrower *firstThrowerPtr = gPlayers;
    for (s32 i = 0; i < 3; i++) {
        Thrower *otherThrowerPtr = firstThrowerPtr + 1;
        for (s32 j = i + 1; j < 4; j++) {
            if (GetTeamOfPlayer(i) == GetTeamOfPlayer(j)) {
                Vector offset = ComputeVectorDifference(firstThrowerPtr->mPos, otherThrowerPtr->mPos);
                s32 distance = func_02043e30_inline(offset);
                if (distance < 0x10000) {
                    s32 pushAmount = (0x10000 - distance) >> 1;
                    if (offset.TryNormalize() != 0) {
                        offset.MultiplyInPlace(pushAmount);
                        func_ov000_020a0aac_inline(firstThrowerPtr->mPos, offset);
                        func_ov129_0210a924_inline(&otherThrowerPtr->mPos, offset);
                    }
                }
            }
            otherThrowerPtr++;
        }
        firstThrowerPtr++;
    }
}

void DrawPlayers() {
    Thrower *v1 = gPlayers;
    for (s32 i = 0; i < 4; i++) {
        if (data_02088854[i] & 2) {
            v1->DrawModelsAndMarkers();
        }
        v1++;
    }
}

Missile::Missile() {
    mIsActive = 0;
}

Missile::~Missile() {
    func_0204430c(&gMissileModelFile);
}

void Missile::InitModel() {
    mModel.LocateModelAndTex(func_ov130_02124a00(&gMissileModelFile), 0, NULL);
    NNS_G3dMdlSetMdlDiffAll(mModel.mModelResource, 0x7fff);
    NNS_G3dMdlSetMdlAmbAll(mModel.mModelResource, 0x418c);
    mIsActive = 0;
}

static s32 data_ov129_unused_12[2] = {1, 1}; // no code reads it; the link drops it
ModelFile gBodyModelFile(FILE_SNOWWAR_YOSHI_MODEL_NSBMD);
UnkStruct_021249ecD gStandAnmFile(0xe006);
UnkStruct_021249ecD gRunAnmFile(0xe001);
static s32 data_ov129_unused_04[2] = {1, 1}; // no code reads it; the link drops it
Vec3 gTeamStartPositions[4] = {
    {0x40000, -0xa0000, 0},
    {-0x40000, 0xa0000, 0},
    {-0x40000, -0xa0000, 0},
    {0x40000, 0xa0000, 0},
};
const s32 gPlayerTexPlttOffsets[4] = {2, 0, 6, 4};
Supply *gTargetListHead;
static s32 data_ov129_unused_14[2] = {1, 1}; // no code reads it; the link drops it
const s32 gTeamRowTwoPlayers[4] = {0, 1, 2, 3};
s32 gModelTexPltt;
Thrower *gPlayers;
static s32 data_ov129_unused_07[2] = {1, 1}; // no code reads it; the link drops it
static s32 data_ov129_unused_10[2] = {1, 1}; // no code reads it; the link drops it
UnkStruct_021249ecD gThrowAnmFile(0xe007);
static s32 data_ov129_unused_03[2] = {1, 1}; // no code reads it; the link drops it
s32 gMissileCount;
static s32 data_ov129_unused_09[2] = {1, 1}; // no code reads it; the link drops it
const Vec3 gPlayerModelScale = {0x1c00, 0x1c00, 0x1c00};

void Missile::Start(Vector *startPosPtr, Vector *targetPosPtr, s32 playerIndex) {
    static Vector depthAxis(0, 0, 0x1000);
    mPos = *startPosPtr;
    mVelocity = ComputeVectorDifference(*targetPosPtr, *startPosPtr);
    mVelocity.TryNormalize();
    mSideDirection = mVelocity.ComputeCrossProduct(depthAxis);
    mTrailLength = 0;
    mVelocity.MultiplyInPlace(0x7000);
    mIsActive = 1;
    mFramesRemaining = 120;
    mPlayerIndex = playerIndex;
    mPos.z += 0x8000;
    func_ov000_020a0aac_inline(mPos, mVelocity.ComputeMultiplied(0x4000));
}

const Unk021160e0 gLoserPoseOrders = {0, 1, 2, 2, 1, 0};
static s32 data_ov129_unused_00[2] = {1, 1}; // no code reads it; the link drops it
s32 gSupplyCount;
static s32 data_ov129_unused_08[2] = {1, 1}; // no code reads it; the link drops it
Supply *gSupplies;
const s32 *gTeamRow;
s32 gPlayerCount;
const s32 gTeamRowsFourPlayers[3][4] = {0, 1, 2, 3, 0, 2, 1, 3, 0, 1, 3, 2};
Unk02118e0c data_ov129_0211b6e8 = {func_ov129_0210d474, 0x17e017e, 1, 9, data_ov129_0211b6b4};
static s32 data_ov129_unused_06[2] = {1, 1}; // no code reads it; the link drops it
static s32 data_ov129_unused_01[2] = {1, 1}; // no code reads it; the link drops it
static s32 data_ov129_unused_11[2] = {1, 1}; // no code reads it; the link drops it
static s32 data_ov129_unused_02[2] = {1, 1}; // no code reads it; the link drops it
UnkStruct_021249ecD gStruckAnmFile(0xe008);
const Vec3 gMissileScale = {0x4b00, 0x4b00, 0x4b00};
UnkStruct_021249ecD gWinnerAnmFile(0xe005);
UnkStruct_021249ecD gLoserFirstAnmFile(0xe002);
UnkStruct_021249ecD gLoserSecondAnmFile(0xe003);
UnkStruct_021249ecD gLoserThirdAnmFile(0xe004);
const Unk0211610c gHalfScaleMatrix = {0x800, 0, 0, 0x800};
ModelFile gHeadModelFile(FILE_SNOWWAR_YOSHI_HEAD_NSBMD);
UnkStruct_021249ecD gHeadAnmFile(0xe000);
ModelFile gMissileModelFile(FILE_SNOWWAR_YUKIDAMA_NSBMD);
s32 gIsHintActive;
const s32 gTeamRowsThreePlayers[3][4] = {0, 1, 2, 3, 0, 2, 1, 3, 1, 0, 2, 3};
s32 data_ov129_0211b6b4[4] = {0x1f, 0x29, 0x20, 0x2f};
Missile *gMissiles;
static s32 data_ov129_unused_13[2] = {1, 1}; // no code reads it; the link drops it
const u16 gShadowVertices[24] = {0xff00, 0,      0, 0xff4b, 0x5a, 0, 0xff4b, 0xffa5, 0, 0,     0x80, 0,
                                 0,      0xff80, 0, 0xb5,   0x5a, 0, 0xb5,   0xffa5, 0, 0x100, 0,    0};
static s32 data_ov129_unused_05[2] = {1, 1}; // no code reads it; the link drops it

BOOL Missile::TryContactTargets() {
    Supply *supplyPtr = gTargetListHead;
    while (supplyPtr != NULL) {
        if (supplyPtr->TryContactMissile(this) != 0) {
            return 1;
        }
        supplyPtr = supplyPtr->mNext;
    }
    return 0;
}

void Missile::UpdateFlightAndContacts() {
    if (ApproachTargetValue(&mFramesRemaining, 0, 1) != 0 || TryContactTargets() != 0) {
        mIsActive = 0;
    }
    func_ov000_020a0aac_inline(mPos, mVelocity);
    ApproachTargetValue(&mTrailLength, 0xc000, 0xc00);
}

void Missile::DrawModelAndTail() {
    s32 a;
    s32 b;
    s32 c;
    s32 d;
    s32 e;
    s32 f;
    s32 g;
    s32 h;
    s32 k;
    u32 m[2];
    u32 n[2];
    u32 p[2];
    Vec3 missileScale = gMissileScale;
    NNS_G3dGlbFlushP();
    Vector v2(mPos);
    MtxFx43 positionMatrix;
    MtxFx43 positionVectorMatrix;
    if (GetTeamOfPlayer(data_020887f0) != 0) {
        v2.y -= 0x4000;
    } else {
        v2.y += 0x4000;
    }
    func_02044814(&data_0208b6e8, v2.x, v2.y, v2.z);
    mModel.DrawMaterialShape(&data_0208b6e8, 1, &missileScale, 0, 0);
    NNS_G3dGeFlushBuffer();
    MTX_Concat43(&data_0208b6e8, &data_02085b20, &positionVectorMatrix);
    MTX_Concat43(&data_0208b6e8, &data_02085b20, &positionMatrix);
    a = 2;
    NNS_G3dGeBufferOP_N(0x10, &a, 1);
    NNS_G3dGeBufferOP_N(0x17, &positionVectorMatrix, 12);
    b = 1;
    NNS_G3dGeBufferOP_N(0x10, &b, 1);
    NNS_G3dGeBufferOP_N(0x17, &positionMatrix, 12);
    func_ov129_0210a1ac_inline1(0x100000, 0x100000, 0x100000);
    c = 3;
    NNS_G3dGeBufferOP_N(0x10, &c, 1);
    NNS_G3dGeBufferOP_N(0x15, NULL, 0);
    d = 0;
    NNS_G3dGeBufferOP_N(0x2a, &d, 1);
    e = 0;
    NNS_G3dGeBufferOP_N(0x2b, &e, 1);
    f = 0x010a00c0;
    NNS_G3dGeBufferOP_N(0x29, &f, 1);
    g = 0xd210;
    NNS_G3dGeBufferOP_N(0x30, &g, 1);
    h = 0;
    NNS_G3dGeBufferOP_N(0x31, &h, 1);
    k = 0;
    NNS_G3dGeBufferOP_N(0x40, &k, 1);
    {
        Vector trailTipOffset;
        Vector leftTrailOffset;
        Vector rightTrailOffset;
        trailTipOffset = mVelocity.ComputeMultiplied(-mTrailLength);
        leftTrailOffset = mSideDirection.ComputeMultiplied(-0x2000);
        rightTrailOffset = mSideDirection.ComputeMultiplied(0x2000);
        m[0] = (u16) ((leftTrailOffset.x << 8) >> 16) | ((u16) ((leftTrailOffset.y << 8) >> 16) << 16);
        m[1] = (u16) ((leftTrailOffset.z << 8) >> 16);
        NNS_G3dGeBufferOP_N(0x23, m, 2);
        n[0] = (u16) ((rightTrailOffset.x << 8) >> 16) | ((u16) ((rightTrailOffset.y << 8) >> 16) << 16);
        n[1] = (u16) ((rightTrailOffset.z << 8) >> 16);
        NNS_G3dGeBufferOP_N(0x23, n, 2);
        p[0] = (u16) ((trailTipOffset.x << 8) >> 16) | ((u16) ((trailTipOffset.y << 8) >> 16) << 16);
        p[1] = (u16) ((trailTipOffset.z << 8) >> 16);
        NNS_G3dGeBufferOP_N(0x23, p, 2);
    }
    NNS_G3dGeBufferOP_N(0x41, NULL, 0);
    NNS_G3dGeFlushBuffer();
}

void AddMissile(Vector &pos, Vector *targetPosPtr, s32 playerIndex) {
    Missile *missilePtr = gMissiles;
    for (s32 i = 0; i < gMissileCount; i++) {
        if (missilePtr->mIsActive == 0) {
            missilePtr->Start(&pos, targetPosPtr, playerIndex);
            return;
        }
        missilePtr++;
    }
}

void InitMissiles(Missile *missilePtr, s32 missileCount) {
    gMissiles = missilePtr;
    gMissileCount = missileCount;
    gTargetListHead = NULL;
    for (s32 i = 0; i < gMissileCount; i++) {
        missilePtr->InitModel();
        missilePtr++;
    }
}

void ClearMissiles() {
    Missile *missilePtr = gMissiles;
    for (s32 i = 0; i < gMissileCount; i++) {
        missilePtr->mIsActive = 0;
        missilePtr++;
    }
}

void UpdateMissiles() {
    Missile *missilePtr = gMissiles;
    for (s32 i = 0; i < gMissileCount; i++) {
        if (missilePtr->mIsActive != 0) {
            missilePtr->UpdateFlightAndContacts();
        }
        missilePtr++;
    }
}

void DrawMissiles() {
    Missile *missilePtr = gMissiles;
    for (s32 i = 0; i < gMissileCount; i++) {
        if (missilePtr->mIsActive != 0) {
            missilePtr->DrawModelAndTail();
        }
        missilePtr++;
    }
}

void Supply::AddToTargetList() {
    Supply **linkPtr = &gTargetListHead;
    Supply *nodePtr = gTargetListHead;
    while (nodePtr != NULL) {
        if (nodePtr == this) {
            break;
        }
        linkPtr = &nodePtr->mNext;
        nodePtr = nodePtr->mNext;
    }
    *linkPtr = this;
    mNext = NULL;
}

Supply::Supply() : mHandlerFunc(0) {}

BOOL Supply::TryContactMissile(Missile *missilePtr) {
    if (mHandlerFunc != gAdvanceTouchNearInMissileFunc) {
        return 0;
    }
    if ((GetTeamOfPlayer(missilePtr->mPlayerIndex) != 0 && mScreenPoint.mPosY < 0) ||
        (GetTeamOfPlayer(missilePtr->mPlayerIndex) == 0 && mScreenPoint.mPosY >= 0)) {
        return 0;
    }
    Vector offset = ComputeVectorDifference(missilePtr->mPos, mPos);
    offset.z = 0;
    if (func_02043e30_inline(offset) >= 0x16000) {
        return 0;
    }
    ScreenPoint screenPoint;
    screenPoint.mPosX = mScreenPoint.mPosX;
    screenPoint.mPosY = mScreenPoint.mPosY;
    MirrorPointForSecondTeam(data_020887f0, &screenPoint);
    screenPoint.StartScoreToken(missilePtr->mPlayerIndex, 1);
    EnterBurstState();
    return 1;
}

void Supply::EnterNopState() {
    mHandlerFunc = gSupplyNopHandlerFunc;
}

void Supply::NopHandler() {}

void Supply::EnterReadyState() {
    mHandlerFunc = gAdvanceTouchNearThenEnterBurstFunc;
}

void Supply::AdvanceTouchNearThenEnterBurst() {
    for (s32 i = 0; i < 4; i++) {
        if (GetTeamOfPlayer(i) == 0 && mScreenPoint.mPosY < 0) {
            continue;
        }
        if (GetTeamOfPlayer(i) != 0 && mScreenPoint.mPosY >= 0) {
            continue;
        }
        if ((data_02088854[i] & 2) == 0) {
            continue;
        }
        s32 isPressed = data_0208b4c8[i].mDown != 0 && data_0208b4c8[i].mDownChanged != 0;
        if (isPressed == 0) {
            continue;
        }
        ScreenPoint touchPoint;
        Vector touchWorldPos;
        touchPoint.mPosX = data_0208b4c8[i].mX;
        touchPoint.mPosY = data_0208b4c8[i].mY;
        ConvertTeamPointToWorld(i, &touchPoint, &touchWorldPos);
        Vector offset = ComputeVectorDifference(touchWorldPos, mPos);
        if (func_02043e30_inline(offset) < 0xa000) {
            EnterBurstState();
        } else {
            if (GetTeamOfPlayer(i) != 0) {
                offset.y += 0x10000;
            } else {
                offset.y -= 0x10000;
            }
            if (func_02043e30_inline(offset) < 0x8000) {
                EnterBurstState();
            }
        }
    }
}

void Supply::EnterBurstState() {
    ScreenPoint screenPoint;
    s32 soundPan;
    MirrorPointForSecondTeam(data_020887f0, &screenPoint);
    if (screenPoint.mPosX > 32) {
        soundPan = 20;
    } else if (screenPoint.mPosX < -32) {
        soundPan = 64;
    } else {
        soundPan = 108;
    }
    mSequence.mIsRunning = 1;
    StartBurstAtPos(mPos);
    StartSoundSeqArcAndSetupTracks(1, NCS_SE_VS_SWAR_BREAK_SNOWMAN, 4, 0, 0, soundPan);
    mIsHintShown = 0;
    mHandlerFunc = data_ov129_0211b5d0;
}

void Supply::func_ov129_02109bf4() {}

void Supply::EnterScaleUpState() {
    mCounter = 480;
    mHandlerFunc = gAdvanceScaleUpFunc;
}

void Supply::AdvanceScaleUpThenEnterScaleDown() {
    ApproachTargetValue(&mScale.mX, 0x10000, 0x200);
    mScale.mY = mScale.mX;
    s32 v1 = mScale.mY;
    s32 v2 = mScale.mX;
    mSequence.mScale.mX = v2;
    mSequence.mScale.mY = v1;
    if (ApproachTargetValue(&mCounter, 0, 1) != 0) {
        EnterScaleDownState();
    }
}

void Supply::EnterScaleDownState() {
    ScreenPoint screenPoint;
    s32 soundPan;
    MirrorPointForSecondTeam(data_020887f0, &screenPoint);
    if (screenPoint.mPosX > 32) {
        soundPan = 20;
    } else if (screenPoint.mPosX < -32) {
        soundPan = 64;
    } else {
        soundPan = 108;
    }
    mScale.mX = 0x10000;
    mScale.mY = 0x10000;
    mSequence.TryStartImage(0);
    mSequence.mIsRunning = 0;
    StartBurstAtPos(mPos);
    StartSoundSeqArcAndSetupTracks(1, NCS_SE_VS_SWAR_RIVIVAL, 4, 0, 0, soundPan);
    mIsHintShown = 0;
    mCounter = 0;
    mHandlerFunc = gAdvanceScaleDownThenEnterReadyFunc;
}

void Supply::AdvanceScaleDownThenEnterReady() {
    BOOL isScaleDone = ApproachTargetValue(&mScale.mX, 0x1000, 0x200);
    mScale.mY = mScale.mX;
    s32 v2 = mScale.mY;
    s32 v3 = mScale.mX;
    mSequence.mScale.mX = v3;
    mSequence.mScale.mY = v2;
    if (isScaleDone != 0) {
        if (gIsHintActive != 0 && ((GetTeamOfPlayer(data_020887f0) != 0 && mScreenPoint.mPosY < 0) ||
                                   (GetTeamOfPlayer(data_020887f0) == 0 && mScreenPoint.mPosY > 0))) {
            mIsHintShown = 1;
        } else {
            mIsHintShown = 0;
        }
        mCounter = 0;
        EnterReadyState();
    } else {
        if (ApproachTargetValue(&mCounter, 16, 1) != 0) {
            StartBurstAtPos(mPos);
            mCounter = 0;
        }
    }
}

void Supply::Init(ScreenPoint *screenPointPtr) {
    mSequence.SetupFromTable(data_ov129_0211e678, 2, 1, 1, 1);
    mSequence.mIsRunning = 0;
    mSequence.mScreenGap = GetScreenGap();
    mHintSequence.SetupFromTable(&data_ov129_0211e878, 2, 0, 1, 1);
    mHintSequence.mScreenGap = GetScreenGap();
    mSequence.TryStartImage(0);
    mScreenPoint.mPosX = screenPointPtr->mPosX;
    mScreenPoint.mPosY = screenPointPtr->mPosY;
    mScale.mX = 0x1000;
    mScale.mY = 0x1000;
    mScreenPoint.ConvertToWorldPos(&mPos);
    EnterNopState();
    mIsHintShown = 0;
    AddToTargetList();
}

void Supply::AdvanceHandlerFuncAndSequences() {
    (this->*mHandlerFunc)();
    mSequence.AdvanceImage();
    mHintSequence.AdvanceImage();
}

void Supply::DrawSequences() {
    ScreenPoint screenPoint;
    if (mHandlerFunc == gAdvanceScaleUpInDrawFunc) {
        if (mScale.mX == 0x10000) {
            return;
        }
    }
    screenPoint.mPosX = mScreenPoint.mPosX;
    screenPoint.mPosY = mScreenPoint.mPosY;
    MirrorPointForSecondTeam(data_020887f0, &screenPoint);
    mSequence.DrawImage(screenPoint.mPosX, screenPoint.mPosY);
    if (mIsHintShown == 0) {
        return;
    }
    if (mSequence.mImageIndex != 0) {
        return;
    }
    mHintSequence.DrawImage(screenPoint.mPosX + 16, screenPoint.mPosY - 12);
}

void Supply::SetPool(s32 supplyCount) {
    gSupplies = this;
    gSupplyCount = supplyCount;
}

void ResetSupplies() {
    ScreenPoint screenPoint;
    ScreenPoint spotPoints[6];
    spotPoints[0].mPosX = 20;
    spotPoints[0].mPosY = 104;
    ScreenPoint *secondSpotPtr = &spotPoints[1];
    secondSpotPtr->mPosX = 128;
    secondSpotPtr->mPosY = 128;
    ScreenPoint *thirdSpotPtr = &spotPoints[2];
    thirdSpotPtr->mPosX = 236;
    thirdSpotPtr->mPosY = 152;
    s32 firstScreenHeight = GetScreenGap();
    ScreenPoint *fourthSpotPtr = &spotPoints[3];
    fourthSpotPtr->mPosX = 20;
    fourthSpotPtr->mPosY = -104 - firstScreenHeight;
    s32 secondScreenHeight = GetScreenGap();
    ScreenPoint *fifthSpotPtr = &spotPoints[4];
    fifthSpotPtr->mPosX = 128;
    fifthSpotPtr->mPosY = -128 - secondScreenHeight;
    s32 thirdScreenHeight = GetScreenGap();
    ScreenPoint *sixthSpotPtr = &spotPoints[5];
    sixthSpotPtr->mPosX = 236;
    sixthSpotPtr->mPosY = -152 - thirdScreenHeight;
    Supply *supplyPtr = gSupplies;
    for (s32 i = 0; i < gSupplyCount; i++) {
        screenPoint.mPosX = spotPoints[i].mPosX;
        screenPoint.mPosY = spotPoints[i].mPosY;
        supplyPtr->Init(&screenPoint);
        supplyPtr++;
    }
}

void UpdateSupplies() {
    Supply *supplyPtr = gSupplies;
    for (s32 i = 0; i < gSupplyCount; i++) {
        supplyPtr->AdvanceHandlerFuncAndSequences();
        supplyPtr++;
    }
}

void DrawSupplies() {
    Supply *supplyPtr = gSupplies;
    for (s32 i = 0; i < gSupplyCount; i++) {
        supplyPtr->DrawSequences();
        supplyPtr++;
    }
}

void ShowHintOnLocalSideSupplies() {
    Supply *supplyPtr = gSupplies;
    gIsHintActive = 1;
    if (GetTeamOfPlayer(data_020887f0) != 0) {
        for (s32 i = 0; i < gSupplyCount; i++) {
            if (supplyPtr->mScreenPoint.mPosY < 0) {
                supplyPtr->mIsHintShown = 1;
            }
            supplyPtr++;
        }
    } else {
        for (s32 i = 0; i < gSupplyCount; i++) {
            if (supplyPtr->mScreenPoint.mPosY > 0) {
                supplyPtr->mIsHintShown = 1;
            }
            supplyPtr++;
        }
    }
}

void HideHintOnLocalSideSupplies() {
    Supply *supplyPtr = gSupplies;
    gIsHintActive = 0;
    if (GetTeamOfPlayer(data_020887f0) != 0) {
        for (s32 i = 0; i < gSupplyCount; i++) {
            if (supplyPtr->mScreenPoint.mPosY < 0) {
                supplyPtr->mIsHintShown = 0;
            }
            supplyPtr++;
        }
    } else {
        for (s32 i = 0; i < gSupplyCount; i++) {
            if (supplyPtr->mScreenPoint.mPosY > 0) {
                supplyPtr->mIsHintShown = 0;
            }
            supplyPtr++;
        }
    }
}

void EnterReadyStateForSupplies() {
    Supply *supplyPtr = gSupplies;
    for (s32 i = 0; i < gSupplyCount; i++) {
        supplyPtr->EnterReadyState();
        supplyPtr++;
    }
}

void EnterNopStateForSupplies() {
    Supply *supplyPtr = gSupplies;
    for (s32 i = 0; i < gSupplyCount; i++) {
        supplyPtr->EnterNopState();
        supplyPtr++;
    }
}

void Thrower::ResolveSupplyContacts() {
    Supply *supplyPtr;
    s32 i;
    s32 ammoCount;
    ammoCount = 10;
    supplyPtr = gSupplies;
    for (i = 0; i < gSupplyCount; i++) {
        if ((GetTeamOfPlayer(mPlayerIndex) != 0 && supplyPtr->mScreenPoint.mPosY < 0) ||
            (GetTeamOfPlayer(mPlayerIndex) == 0 && supplyPtr->mScreenPoint.mPosY >= 0)) {
            if (supplyPtr->mHandlerFunc == gAdvanceTouchNearInPushFunc) {
                Vector &m260Ref = mPos;
                Vector offset = ComputeVectorDifference(m260Ref, supplyPtr->mPos);
                Vector &v2Ref = offset;
                s32 distance = VEC_Mag(&v2Ref);
                if (distance < 0x18000) {
                    if (v2Ref.TryNormalize() != 0) {
                        v2Ref.MultiplyInPlace(0x18000 - distance);
                        func_ov000_020a0aac_inline(m260Ref, offset);
                    }
                }
            } else if (supplyPtr->mHandlerFunc == data_ov129_0211b5d8) {
                Vector secondOffset = ComputeVectorDifference(mPos, supplyPtr->mPos);
                Vector &v3Ref = secondOffset;
                if (VEC_Mag(&v3Ref) < 0x18000) {
                    if (v3Ref.TryNormalize() != 0) {
                        func_ov130_021232a8(NCS_SE_VS_SWAR_GET_SNOWBALL);
                        ammoCount = 10;
                        if (data_02088804 == 3) {
                            if (GetTeamOfPlayer(mPlayerIndex) != 0) {
                                ammoCount = ammoCount << 1;
                            }
                        }
                        mAmmoCount = ammoCount;
                        if (data_020887f0 == mPlayerIndex) {
                            HideHintOnLocalSideSupplies();
                        }
                        supplyPtr->EnterScaleUpState();
                    }
                }
            }
        }
        supplyPtr++;
    }
}

void UnkStruct_0210921c::StartFromRecord(Unk020bbb7cA *tokenRequestPtr) {
    PlaneVector tokenPos = tokenRequestPtr->mStartPos;
    StartAtPosWithAmount(&tokenPos, tokenRequestPtr->mPlayerIndex, tokenRequestPtr->mAmount);
}

void UnkStruct_020bba38::func_ov129_021091d8(PlaneVector *posPtr, s16 playerIndex, s16 amount) {
    Unk020bbb7cA tokenRequest;
    tokenRequest.mStartPos.mX = posPtr->mX;
    tokenRequest.mStartPos.mY = posPtr->mY;
    tokenRequest.mPlayerIndex = playerIndex;
    tokenRequest.mAmount = amount;
    StartFirstFreeSlot(&tokenRequest);
}

void ScoreToken::StartAtPosWithAmount(PlaneVector *posPtr, s16 playerIndex, s16 amount) {
    mPos.mX = posPtr->mX;
    mPos.mY = posPtr->mY;
    mTargetPos.mX = mPos.mX;
    mTargetPos.mY = mPos.mY;
    mTargetPos.mY -= 0x10000;
    mPlayerIndex = playerIndex;
    mAmount = amount;
    AddTeamScore(mPlayerIndex, amount);
    mIsActive = 1;
    mTimer = 64;
}

void ScoreToken::UpdateLiveItem() {
    if (func_0204354c(&mTimer, 0, 1)) {
        RemoveFromOwnerList();
        mIsActive = 0;
    }
    func_02043f10(&mPos, &mTargetPos, 2048, 4096);
}

void ScoreToken::DrawLiveItem() {
    s32 screenColumn = mPos.mX - 8 >> 12;
    s32 screenRow = mPos.mY >> 12;
    if (mAmount > 9) {
        screenColumn -= 8;
    }
    DrawMatrixEntryOnBothAsIs(data_ov129_0211bc44[mPlayerIndex + 8], screenColumn, screenRow, 0);
    s32 c;
    switch (mPlayerIndex) {
        case 0:
            c = 20;
            break;
        case 1:
            c = 80;
            break;
        case 2:
            c = 0;
            break;
        case 3:
            c = 40;
            break;
        default:
            c = 60;
            break;
    }
    DrawNumberByDivision(screenColumn + 16, screenRow, mAmount, -1, -1, 2, c);
}

TeamScore::TeamScore() {
    mScore = 0;
    mPlayerMask = 0;
}

TeamScore::~TeamScore() {}

void TeamScore::InitPosAndPlayerMask(PlaneVector *posPtr, s32 playerMask) {
    mPlayerMask = playerMask;
    mScore = 0;
    mImageIndex = 0;
    mImageShownFrames = 0;
    mPos.mX = posPtr->mX;
    mPos.mY = posPtr->mY;
}

void TeamScore::DrawIconsAndScore() {
    s32 iconColumn;
    s32 iconRow;
    s32 shownCount = 0;
    s32 b = 0;
    s32 isLocalTeam = 0;
    iconColumn = mPos.mX;
    iconRow = mPos.mY;
    if (data_0203bcd4 != 74) {
        b = 2;
    }
    if (mPlayerMask & 1 << data_020887f0) {
        isLocalTeam = 1;
        if (func_0204354c(&mImageShownFrames, 50, 1)) {
            mImageIndex ^= 1;
            mImageShownFrames = 0;
        }
    }
    if (isLocalTeam != 0) {
        DrawEntriesOnBoth(data_ov129_0211d498[mImageIndex], iconColumn - 15, iconRow, -1, -1);
    }
    for (s32 i = 0; i < 4; i++) {
        if (mPlayerMask & 1 << i && data_02088854[i] & 2) {
            if (shownCount > 0) {
                DrawEntriesOnBoth(data_ov127_020b6ef0[4], iconColumn, iconRow, -1, -1);
                iconColumn += 22;
            }
            DrawEntryByIndex(i, iconColumn, iconRow, -1, -1);
            iconColumn += 20;
            shownCount++;
        }
    }

    if (isLocalTeam != 0) {
        DrawEntriesOnBoth(data_ov129_0211d498[mImageIndex + 2], iconColumn - 10 + b, iconRow, -1, -1);
    }
    s32 scoreColumn;
    if (shownCount == 2) {
        scoreColumn = mPos.mX + 84 + b;
    } else {
        scoreColumn = mPos.mX + 42 + b;
    }
    if (mScore < 100) {
        DrawNumberByDivision(scoreColumn, iconRow, mScore, -1, -1, 1, 60);
    } else {
        DrawSixDigitNumber(scoreColumn, iconRow, mScore, -1, -1, 1, 0);
    }
}

void TeamRoulette::StartWithTeamTableIndex(s32 teamTableIndex) {
    mTicksRemaining = (AdvanceRandomAndSetCallerShifted() << 2 >> 12) + 22;
    mTeamTableIndex = teamTableIndex;
    EnterSlideState();
}

BOOL TeamRoulette::TryFinishTicks() {
    if (ApproachTargetValue(&mTickFramesRemaining, 0, 1)) {
        if (ApproachTargetValue(&mTicksRemaining, 0, 1)) {
            StartSound(NCS_SE_VS_MENU_GAMEDECISION);
            return 1;
        }
        if (mTicksRemaining < 2) {
            mTickFramesRemaining = 20;
        } else if (mTicksRemaining < 5) {
            mTickFramesRemaining = 12;
        } else {
            mTickFramesRemaining = 5;
        }
        StartSound(NCS_SE_VS_MENU_GAMESELECT);
    }
    return 0;
}

void TeamRoulette::EnterSlideState() {
    mPos.mX = 0x80000;
    mPos.mY = 0x60000;
    mTickFramesRemaining = 5;
    mHandlerFunc = gAdvanceSlideAndTickFunc;
}

void TeamRoulette::AdvanceSlideAndTick() {
    if (ApproachTargetValue(&mPos.mY, 0x60000, 0x4000)) {
        EnterTickState();
    }
    TryFinishTicks();
}

void TeamRoulette::EnterTickState() {
    mHandlerFunc = gAdvanceTickThenEnterHoldStateFunc;
}

void TeamRoulette::AdvanceTickThenEnterHoldState() {
    if (TryFinishTicks()) {
        EnterHoldState();
    }
}

void TeamRoulette::EnterHoldState() {
    mTickFramesRemaining = 90;
    mHandlerFunc = gAdvanceHoldThenStartPlayersFunc;
}

void TeamRoulette::AdvanceHoldThenStartPlayers() {
    if (ApproachTargetValue(&mTickFramesRemaining, 0, 1)) {
        EnterRunToTargetStateForPlayers();
        mHandlerFunc = 0;
    }
}

BOOL TeamRoulette::AdvanceHandlerFuncUntilFinished() {
    if (mHandlerFunc == 0) {
        return 1;
    }
    (this->*mHandlerFunc)();
    return 0;
}

BOOL TeamRoulette::TryDrawTeamLineup() {
    if (mHandlerFunc != 0) {
        if (mHandlerFunc == gAdvanceSlideAndTickInDrawFunc) {
            return 1;
        }
        s32 tableRow = (mTeamTableIndex + mTicksRemaining) % 3;
        const s32 *teamRowPtr;
        if (data_02088804 == 3) {
            teamRowPtr = gTeamRowsThreePlayers[tableRow];
        } else {
            teamRowPtr = gTeamRowsFourPlayers[tableRow];
        }
        s32 localTeamBit = teamRowPtr[data_020887f0] & 1;
        s32 firstTeamCount = 0;
        s32 secondTeamCount = 0;
        s32 f = 0;
        s32 firstTeamColumn = 160;
        s32 secondTeamColumn = 64;
        s32 k = 0;
        s32 m = 0;
        for (s32 i = 0; i < data_02088804; i++) {
            s32 teamBit = teamRowPtr[i] & 1;
            if (localTeamBit != teamBit) {
                s32 secondTeamRow = (mPos.mY >> 12) - 32;
                if (secondTeamCount > 0) {
                    DrawEntriesOnLower(data_ov127_020b6ef0[4], secondTeamColumn, secondTeamRow, -1, -1);
                    secondTeamColumn += 22;
                }
                DrawEntryByIndex(i, secondTeamColumn, secondTeamRow, k, -1);
                secondTeamColumn += 20;
                secondTeamCount++;
            } else {
                if (teamBit != 0 && data_02088804 == 3) {
                    firstTeamColumn += 42;
                }
                s32 firstTeamRow = (mPos.mY >> 12) + 32;
                if (firstTeamCount > 0) {
                    DrawEntriesOnLower(data_ov127_020b6ef0[4], firstTeamColumn, firstTeamRow, -1, -1);
                    firstTeamColumn += 22;
                }
                DrawEntryByIndex(i, firstTeamColumn, firstTeamRow, m, -1);
                firstTeamColumn += 20;
                firstTeamCount++;
            }
        }
        DrawEntriesOnLower(data_ov129_0211d344[0], mPos.mX >> 12, mPos.mY >> 12, -1, -1);
        return 1;
    }
    return 0;
}

ScoreToken::~ScoreToken() {}

Supply::~Supply() {}

inline UnkStruct_021087ac::~UnkStruct_021087ac() {}
