#include "ov129/code_020e41d4_ov129.h"
#include "registers.h"
#include "main/code_02021108.h"
#include "main/code_0202509c.h"
#include "main/code_02010094.h"
#include "code_02044cc8.h"
#include "code_020580c4.h"
#include "code_0205803c.h"
#include "code_02061d7c.h"
#include "autoload_3/data_0208b584.h"
#include "autoload_2/data_02080304.h"
#include "ov129/code_020e4d6c_ov129.h"
#include "main/code_02003bf8.h"
#include "main/code_0200aed8.h"
#include "main/unk_types.h"
#include "autoload_2/code_02043380.h"
#include "code_02063894.h"
#include "code_020625d8.h"
#include "code_02066e64.h"
#include "code_02067258.h"
#include "ov129/data_ov129.h"
#include "main/code_02007f70.h"
#include "ov127/code_02099c38_ov127.h"
#include "ov129/code_020b8920_ov129.h"
#include "ov129/code_020bd4d8_ov129.h"
#include "code_01ffc968.h"

RiseSwayMarker::RiseSwayMarker() {}

Process *func_ov129_020e5550(void) {
    return new UnkStruct_020e41d4();
}

void RemoveLifeAndStartMarkerOfCharacter(MultiCharacter *character) {
    PlaneVector characterPos = character->ComputeScreenPos();
    PlaneVector startPos;
    startPos.mX = characterPos.mX;
    startPos.mY = 786432;
    RemoveLifeAndStartMarkerAtPos(startPos, character->GetPlayerIndex());
}

void UnkStruct_020e41d4::ResetForStartCode(s32 restartArg) {
    ShowLocalCharacterIndicator();
    ResetCharacters();
    gCharacterGravityPerScale = 192;
    RefreshLaunchAndGravity(4608);
    gFallOutCallback = RemoveLifeAndStartMarkerOfCharacter;
    gLaunchAtBottom = 1;
    gIndicator = data_ov129_0211bcc0;
    PTR_AT(UnkStruct_020bba38, this, 0x15ac)->ClearSlots();
    mPenMarkers.ClearPositionsAndFlagsWrapper();
    for (s32 i = 0; i < 4; i++) {
        mLivesRemaining[i] = 3;
        for (s32 j = 0; j < 3; j++) {
            mLifeLostTimers[i][j] = 48;
        }
    }
    mIconOffsetY = 0;
    mIconOffsetYPerCall = 0;
    mTileCycleCounter = 0;
    mBottomRaise = 0;
    mBottomRaiseTarget = 0;
    ResetScrollAndTimers();
}

s32 UnkStruct_020e41d4::TryAllowSceneFinish(s32 a) {
    return 1;
}

void UnkStruct_020e41d4::LoadMainBg1ToBg3() {
    void *bg3Chars = LoadFileToHeapAndStoreCache(FILE_VS_STEP_ON_D_2D_MGVS_BG_STEP_ON_NCG_BIN);
    void *bg3Screen = LoadFileToHeapAndStoreCache(FILE_VS_STEP_ON_D_2D_MGVS_BG_STEP_ON_NSC_BIN);
    void *bg2Screen = LoadFileToHeapAndStoreCache(FILE_VS_STEP_ON_D_2D_MGVS_BG_STEP_ON_POLE_NSC_BIN);
    void *backgroundOneScreen = LoadFileToHeapAndStoreCache(FILE_VS_STEP_ON_D_2D_MGVS_BG_STEP_ON_TOGE_NSC_BIN);
    void *backgroundPalette = LoadFileToHeapAndStoreCache(FILE_VS_STEP_ON_D_2D_MGVS_BG_STEP_ON_NCL_BIN);
    reg_G2_BG3CNT = (reg_G2_BG3CNT & ~3) | 2;
    reg_G2_BG3CNT = (reg_G2_BG3CNT & 0x43) | 0x8008;
    reg_G2_BG3CNT &= ~0x40;
    MIi_CpuClear16(0, G2_GetBG3CharPtr(), 0x3800);
    func_02067258(bg3Chars, BG3_CHAR_U8() + 0x3800);
    func_02067258(bg3Screen, G2_GetBG3ScrPtr());
    reg_G2_BG2CNT = (reg_G2_BG2CNT & ~3) | 2;
    reg_G2_BG2CNT = (reg_G2_BG2CNT & 0x43) | 0x8408;
    reg_G2_BG2CNT &= ~0x40;
    func_02067258(bg2Screen, G2_GetBG2ScrPtr());
    reg_G2_BG1CNT = (reg_G2_BG1CNT & ~3) | 2;
    reg_G2_BG1CNT = (reg_G2_BG1CNT & 0x43) | 0x8808;
    MIi_CpuClear16(0, G2_GetBG1ScrPtr(), 0x800);
    func_02067258(backgroundOneScreen, BG1_SCR_U8() + 0x800);
    GX_LoadBGPltt(backgroundPalette, 96, 416);
    FreeBlockIfNotNull(bg3Chars);
    FreeBlockIfNotNull(bg3Screen);
    FreeBlockIfNotNull(backgroundOneScreen);
    FreeBlockIfNotNull(bg2Screen);
    FreeBlockIfNotNull(backgroundPalette);
}

s32 UnkStruct_020e41d4::TryInitOnCreate() {
    void *objChars = LoadFileToHeapAndStoreCache(FILE_VS_STEP_ON_US_D_2D_MGVS_STEP_ON_NCG_BIN);
    void *objPalette = LoadFileToHeapAndStoreCache(FILE_VS_STEP_ON_D_2D_MGVS_STEP_ON_NCL_BIN);
    func_02067258(objChars, OBJ_VRAM_PTR);
    GX_LoadOBJPltt(objPalette, 0, 128);
    FreeBlockIfNotNull(objChars);
    FreeBlockIfNotNull(objPalette);
    LoadMainBg1ToBg3();
    data_0208b594 = 31;
    G3X_SetFog(0, 0, 2, 4096);
    reg_G2_BG0CNT = (reg_G2_BG0CNT & ~3) | 1;
    s32 cameraDepth = FX_Div(0xc0000, data_02080304[0x200]);
    Camera *secondCamera = gSecondCamera;
    Camera *firstCamera = gFirstCamera;
    firstCamera->mCamTarget.x = 0;
    firstCamera->mCamTarget.y = -409600;
    firstCamera->mCamTarget.z = 0;
    firstCamera->mCamPos.x = 0;
    firstCamera->mCamPos.y = 0;
    firstCamera->mCamPos.z = cameraDepth;
    firstCamera->mFovAngle = 2048;
    firstCamera->RefreshMatrices();
    secondCamera->mCamTarget.x = 0;
    secondCamera->mCamTarget.y = 532480;
    secondCamera->mCamTarget.z = 0;
    secondCamera->mCamPos.x = 0;
    secondCamera->mCamPos.y = 0;
    secondCamera->mCamPos.z = cameraDepth;
    secondCamera->mFovAngle = 2048;
    secondCamera->RefreshMatrices();
    PTR_AT(UnkStruct_020bba38, this, 0x15ac)->InitSlots(&mMarkers, 72, 8);
    if (!mCharacters[0].TryInitCharacters(gPresentParticipantCount)) {
        return FALSE;
    }
    SetScreenGap(16);
    mPenMarkers.ResetMarkers();
    mPenMarkers.SetFollowPen(-1);
    ResetForStartCode(-1);
    return TRUE;
}

void UnkStruct_020e41d4::AddGravityToCharactersAndScroll() {
    s32 scaleSquared = (s32) (((s64) mLaunchGravityScale * mLaunchGravityScale + 0x800) >> 12);
    s32 gravity = (s32) (((s64) scaleSquared * -768 + 0x800) >> 12);
    if (gravity < -10240) {
        gravity = -10240;
    }
    for (s32 i = 0; i < 4; i++) {
        MultiCharacter *character = &mCharacters[i];
        if (gParticipantFlags[character->GetPlayerIndex()] & 2) {
            BOOL isBeforeRestart = TRUE;
            BOOL isNotTimerRestartHandler = character->mHandlerFunc != &MultiCharacter::AdvanceTimerThenRestart;
            if (isNotTimerRestartHandler) {
                BOOL isNotFallOutRestartHandler = character->mHandlerFunc != &MultiCharacter::AdvanceFallOutThenRestart;
                if (isNotFallOutRestartHandler) {
                    isBeforeRestart = FALSE;
                }
            }
            if (!isBeforeRestart) {
                character->GetPosition()->y += gravity;
            }
        }
    }
    mScrollY += gravity;
    gBottomScreenY = 188 - (mBottomRaise >> 12);
}

s32 data_ov129_02119f20[4] = {0x13, 0x1c, 0x2a, 0x2f};
Unk0201f3a4B data_ov129_02119f30 = {{func_ov129_020e5550, 0x167, 0x167}, 1, 0xc, data_ov129_02119f20};

void UnkStruct_020e41d4::ResetScrollAndTimers() {
    mTimer = 120;
    mUnk_1716 = 60;
    mLaunchScaleFrames = 0;
    mBottomRaiseTimer = 1200;
    mScrollY = 1048576;
    mUnk_16fc = 16384;
    mUnk_1700 = 0;
    mLaunchGravityScale = 4608;
    mBottomRaise = 1048576;
    mBottomRaiseTarget = 0;
    mHandlerFunc = &UnkStruct_020e41d4::AdvanceBottomRaiseThenStartLaunch;
}

void UnkStruct_020e41d4::AdvanceBottomRaiseThenStartLaunch() {
    if (ApproachTargetValue(&mTileCycleCounter, 16384, 1024)) {
        mTileCycleCounter = 0;
    }
    s32 raisePerCall = 10240;
    s32 raiseRemaining = mBottomRaise - mBottomRaiseTarget;
    if (raiseRemaining < 16384) {
        raisePerCall = 2560;
    } else if (raiseRemaining < 32768) {
        raisePerCall = 5120;
    } else if (raiseRemaining < 65536) {
        raisePerCall = 7680;
    }
    BOOL hasArrived = ApproachTargetValue(&mBottomRaise, mBottomRaiseTarget, raisePerCall);
    mScrollY -= raisePerCall >> 1;
    AddGravityToCharactersAndScroll();
    if (ApproachTargetValueHalfword(&mTimer, 0, 1) && hasArrived) {
        PlaceCharactersAndStartLaunch();
        EnterUntilAtMostOneHasLives();
    }
}

void UnkStruct_020e41d4::EnterUntilAtMostOneHasLives() {
    mTimer = 240;
    mPenMarkers.ShowMarkers(-1);
    mHandlerFunc = &UnkStruct_020e41d4::AdvanceUntilAtMostOneHasLives;
}

void UnkStruct_020e41d4::AdvanceUntilAtMostOneHasLives() {
    if (ApproachTargetValue(&mTileCycleCounter, 16384, 1024)) {
        mTileCycleCounter = 0;
    }
    ApproachTargetValue(&mBottomRaise, mBottomRaiseTarget, 128);
    AddGravityToCharactersAndScroll();
    AdvanceCharactersAndContacts();
    if (ApproachTargetValueHalfword(&mBottomRaiseTimer, 0, 1)) {
        func_ov130_021232a8(NCS_SE_MGS_TGRNDUP);
        ApproachTargetValue(&mBottomRaiseTarget, 507904, 32768);
        mBottomRaiseTimer = 480;
    }
    if (ApproachTargetValueHalfword(&mLaunchScaleFrames, 270, 1)) {
        mLaunchScaleFrames = 0;
        ApproachTargetValue(&mLaunchGravityScale, 14336, 320);
        RefreshLaunchAndGravity(mLaunchGravityScale);
    }
    s32 livingCount = 0;
    for (s32 i = 0; i < 4; i++) {
        if (gParticipantFlags[i] & 2) {
            if (mLivesRemaining[i] != 0) {
                livingCount++;
            }
        }
    }
    if (livingCount >= 2) {
        return;
    }
    StartOffscreenAndEnterFinishTimer();
}

void UnkStruct_020e41d4::StartOffscreenAndEnterFinishTimer() {
    SetLowMusicTargetBigStepFlagOn();
    mTimer = 90;
    mPenMarkers.HideMarkers(-1);
    u8 livingFlags[4] = {0, 0, 0, 0};
    for (s32 i = 0; i < 4; i++) {
        if (gParticipantFlags[i] & 2) {
            if (mLivesRemaining[i] != 0) {
                livingFlags[i] = 1;
            }
        }
    }
    StartRiseOrLowerCharactersOffscreen(livingFlags);
    mHandlerFunc = &UnkStruct_020e41d4::AdvanceFinishTimerThenEnterResult;
}

void UnkStruct_020e41d4::AdvanceFinishTimerThenEnterResult() {
    AdvanceCharactersAndContacts();
    if (ApproachTargetValueHalfword(&mTimer, 0, 1)) {
        mHandlerFunc = &UnkStruct_020e41d4::AdvanceUntilAllHiddenThenShowResult;
    }
}

void UnkStruct_020e41d4::AdvanceUntilAllHiddenThenShowResult() {
    if (DoAllCharactersHidden()) {
        if (mIconOffsetY == (GetScreenGap() << 12) + 786432) {
            if (mLivesRemaining[gOwnParticipantIndex] != 0) {
                func_ov129_020b91cc(9);
            } else {
                s32 haveSameLives = 1;
                for (s32 i = 1; i < 4; i++) {
                    if (gParticipantFlags[i] & 2) {
                        if (mLivesRemaining[0] != mLivesRemaining[i]) {
                            haveSameLives = 0;
                            break;
                        }
                    }
                }
                if (haveSameLives != 0) {
                    func_ov129_020b91cc(12);
                } else {
                    func_ov129_020b91cc(10);
                }
            }
            mHandlerFunc = &UnkStruct_020e41d4::NopHandler;
        }
    }
    AdvanceCharactersAndContacts();
}

void UnkStruct_020e41d4::NopHandler() {}

s32 UnkStruct_020e41d4::AdvanceOnExecute() {
    AdvanceLifeLostTimersAndIcons();
    PTR_AT(UnkStruct_020bba38, this, 0x15ac)->func_ov129_020bf920();
    mPenMarkers.AdvanceFollowPensWrapper();
    (this->*mHandlerFunc)();
    return 1;
}

void SetGlobalLight(void) {
    Vector lightVector(0, 0, -4088);
    RotateYZ(lightVector, 0);
    RotateXZ(lightVector, 12288);
    NNS_G3dGlbLightColor(0, 0x7fff);
    NNS_G3dGlbLightVector(0, lightVector.x, lightVector.y, lightVector.z);
}

void UnkStruct_020e41d4::AdvanceLifeLostTimersAndIcons() {
    s32 isLastLifeTimerDone = 0;
    for (s32 i = 0; i < 4; i++) {
        if (gParticipantFlags[i] & 2) {
            for (s32 j = 0; j < 3; j++) {
                if (mLivesRemaining[i] <= j) {
                    if (ApproachTargetValueHalfword(&mLifeLostTimers[i][j], 0, 1)) {
                        if (j == 0) {
                            isLastLifeTimerDone = 1;
                        }
                    }
                }
            }
        }
    }
    if (isLastLifeTimerDone == 0) {
        return;
    }
    if (!ApproachTargetValue(&mIconOffsetY, (GetScreenGap() << 12) + 786432, mIconOffsetYPerCall)) {
        mIconOffsetYPerCall += 512;
    }
}

void UnkStruct_020e41d4::DrawLifeIcons() {
    s32 livesRemaining;
    s32 iconHorizontal;
    s32 j;
    s32 iconVertical;
    s32 entryVertical;
    s32 sideIndex;
    s32 leftHorizontal = 32;
    s32 rightHorizontal = 192;
    for (s32 i = 0; i < 4; i++) {
        if (gParticipantFlags[i] & 2) {
            livesRemaining = mLivesRemaining[i];
            if (livesRemaining < 3 && (mLifeLostTimers[i][livesRemaining] & 8)) {
                continue;
            }
            sideIndex = i & 1;
            if (sideIndex != 0) {
                iconHorizontal = rightHorizontal;
            } else {
                iconHorizontal = leftHorizontal;
            }
            if (i & 2) {
                entryVertical = -144 - GetScreenGap();
            } else {
                entryVertical = -184 - GetScreenGap();
            }
            entryVertical += mIconOffsetY >> 12;
            DrawEntryByIndex(i, iconHorizontal, entryVertical, -1, -1);
            iconHorizontal -= 8;
            entryVertical += 16;
            iconVertical = entryVertical;
            for (j = 0; j < 3; j++) {
                if (j >= livesRemaining) {
                    DrawMatrixEntryOnBothAsIs(data_ov129_0211bc44[1], iconHorizontal, iconVertical, NULL);
                } else {
                    DrawEntriesOnBoth(data_ov129_0211bccc[sideIndex], iconHorizontal, iconVertical, -1, -1);
                }
                iconHorizontal += 18;
            }
        }
    }
}

s32 UnkStruct_020e41d4::DrawObject() {
    DrawLifeIcons();
    PTR_AT(UnkStruct_020bba38, this, 0x15ac)->func_ov129_020bf8f0();
    mPenMarkers.DrawMarkers();
    SetGlobalLight();
    DrawCharacters();
    return 1;
}

s32 UnkStruct_020e41d4::Release() {
    return 1;
}

void RiseSwayMarker::StartAtPosWithIndex(PlaneVector *startPos, s16 playerIndex) {
    mPos.mX = startPos->mX;
    mPos.mY = startPos->mY;
    s32 clampedHorizontal = mPos.mX;
    if (clampedHorizontal < 131072) {
        clampedHorizontal = 131072;
    } else if (clampedHorizontal > 917504) {
        clampedHorizontal = 917504;
    }
    mPos.mX = clampedHorizontal;
    mVelocity.mX = 0;
    mVelocity.mY = -1024;
    mSwayAngle = 0;
    mSwayAmplitudeFactor = 4096;
    mSwayAmplitude = 196608;
    mPlayerIndex = playerIndex;
    mIsActive = 1;
    mTimer = 150;
}

void RiseSwayMarker::UpdateLiveItem() {
    mSwayAngle += 512;
    mSwayAmplitude = (s32) (((s64) mSwayAmplitude * mSwayAmplitudeFactor + 0x800) >> 12);
    mVelocity.mY -= 48;
    ApproachTargetValue(&mSwayAmplitudeFactor, 2048, 16);
    if (ApproachTargetValueHalfword(&mTimer, 0, 1)) {
        RemoveFromOwnerList();
        mIsActive = 0;
        return;
    }
    mPos.mX += mVelocity.mX;
    mPos.mY += mVelocity.mY;
}

void RiseSwayMarker::DrawLiveItem() {
    s32 noValue = -1;
    s32 swayOffset = (s32) (((s64) mSwayAmplitude * data_02080304[(u16) mSwayAngle >> 4 << 1] + 0x800) >> 12);
    DrawEntriesOnLower(data_ov129_0211bd24[3], (mPos.mX + swayOffset) >> 12, mPos.mY >> 12, noValue, noValue);
}

s32 UnkStruct_020e41d4::TryContinueVBlankWrite() {
    if (!UnkStruct_020b9ce0::TryContinueVBlankWrite()) {
        return 0;
    }
    if (gCurrentCameraIndex == 0) {
        s32 scrollPixels = mScrollY >> 12;
        SetMainBg2Scroll(0, scrollPixels);
        s32 halfScrollPixels = scrollPixels >> 1;
        reg_G2_BG2OFS = (scrollPixels << 16) & 0x1ff0000;
        SetMainBg3Scroll(0, halfScrollPixels);
        reg_G2_BG3OFS = (halfScrollPixels << 16) & 0x1ff0000;
        data_0208b594 &= ~2;
    } else {
        s32 bottomRaisePixels = mBottomRaise >> 12;
        s32 bg2Scroll = (mScrollY >> 12) + 192 + GetScreenGap();
        s32 bg3Scroll = (mScrollY >> 13) + 192 + GetScreenGap();
        SetMainBg2Scroll(0, bg2Scroll);
        reg_G2_BG2OFS = (bg2Scroll << 16) & 0x1ff0000;
        SetMainBg3Scroll(0, bg3Scroll);
        reg_G2_BG3OFS = (bg3Scroll << 16) & 0x1ff0000;
        u16 *bg1ScreenLeft = BG1_SCR_U16();
        u16 *leftTile = bg1ScreenLeft + 0x722;
        u16 *bg1ScreenRight = BG1_SCR_U16();
        u32 tileOffset = (u32) (mTileCycleCounter << 4) >> 16;
        u16 *rightTile = bg1ScreenRight + 0x73d;
        u16 entry = 0x31d0 + tileOffset;
        *leftTile = entry;
        s32 bg1Scroll = bottomRaisePixels + 240;
        *rightTile = entry;
        entry = 0x31f0 + tileOffset;
        leftTile += 0x20;
        rightTile += 0x20;
        *leftTile = entry;
        *rightTile = entry;
        data_0208b594 |= 2;
        SetMainBg1Scroll(0, bg1Scroll);
        reg_G2_BG1OFS = (bg1Scroll << 16) & 0x1ff0000;
    }
    return 1;
}

void RemoveLifeAndStartMarkerAtPos(PlaneVector &pos, s16 playerIndex) {
    UnkStruct_020e41d4 *scene = (UnkStruct_020e41d4 *) gLiveScene;
    UnkStruct_020bba38 *markerSlots = PTR_AT(UnkStruct_020bba38, scene, 0x15ac);
    if (scene->mLivesRemaining[playerIndex] != 0) {
        scene->mLivesRemaining[playerIndex]--;
    }
    PlaneVector startPos = pos;
    markerSlots->StartFirstFreeSlotAtPos(&startPos, playerIndex);
}

RiseSwayMarker::~RiseSwayMarker() {}

inline UnkStruct_020e41d4::~UnkStruct_020e41d4() {}
