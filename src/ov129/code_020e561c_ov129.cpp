#include "autoload_2/data_02080304.h"
#include "ov129/code_020e4d6c_ov129.h"
#include "registers.h"
#include "main/code_02010094.h"
#include "main/code_0202509c.h"
#include "main/code_02003bf8.h"
#include "main/code_0200aed8.h"
#include "main/unk_types.h"
#include "autoload_2/code_02043380.h"
#include "code_02061d7c.h"
#include "code_02063894.h"
#include "code_020625d8.h"
#include "code_02066e64.h"
#include "code_02067258.h"
#include "ov129/code_020e41d4_ov129.h"
#include "ov129/data_ov129.h"
#include "autoload_3/data_0208b584.h"
#include "ov129/code_020e6230_ov129.h"
#include "main/code_02021108.h"
#include "main/code_02021d78.h"
#include "code_02044cc8.h"
#include "code_020580c4.h"
#include "code_0205803c.h"
#include "main/code_02007f70.h"
#include "ov127/code_02099c38_ov127.h"
#include "ov129/code_020b8920_ov129.h"
#include "ov129/code_020bd4d8_ov129.h"
#include "code_01ffc968.h"

static inline Unk020e561cFn data_ov129_02119fec_inline() {
    return &UnkStruct_020e561c::AdvanceRun;
}

static inline Unk020e561cFn data_ov129_02119ffc_inline() {
    return &UnkStruct_020e561c::NopHandler;
}

static inline Unk020e561cFn data_ov129_02119ff4_inline() {
    return &UnkStruct_020e561c::AdvanceCountdownThenStartRun;
}

static inline Unk020e561cFn data_ov129_0211a004_inline() {
    return &UnkStruct_020e561c::AdvanceUntilAllHiddenThenShowResult;
}

static inline Unk020e561cFn data_ov129_02119fe4_inline() {
    return &UnkStruct_020e561c::AdvanceFinishTimerThenStartResult;
}

s32 data_ov129_0211a00c[4] = {0x13, 0x1c, 0x11, 0x2f};
Unk02118e0c data_ov129_0211a01c = {(void *) func_ov129_020e701c, 0x1680168, 1, 0xc, data_ov129_0211a00c};

UnkStruct_020e582c::UnkStruct_020e582c() {}

UnkStruct_020e5864::UnkStruct_020e5864() {}

UnkStruct_020e589c::UnkStruct_020e589c() {}

UnkStruct_020e58d4::UnkStruct_020e58d4() {}

UnkStruct_020e561c *func_ov129_020e701c(void) {
    return new UnkStruct_020e561c();
}

void StartContactCounterTokens(MultiCharacter *addCharacter, MultiCharacter *removeCharacter) {
    {
        UnkStruct_020391e8 addPos = addCharacter->ComputeScreenPos();
        addPos.StartContactCounterAddToken(addCharacter->GetPlayerIndex());
    }
    UnkStruct_020391e8 removePos = removeCharacter->ComputeScreenPos();
    removePos.StartContactCounterRemoveToken(removeCharacter->GetPlayerIndex());
}

void RemoveFromCounterAndStartToken(MultiCharacter *character) {
    RemoveFromCounterIfLive((s16) character->GetPlayerIndex(), 5);
    UnkStruct_020391e8 characterPos = character->ComputeScreenPos();
    UnkStruct_020391e8 startPos;
    startPos.mUnk_04 = characterPos.mUnk_04;
    startPos.mUnk_08 = 786432;
    startPos.StartFallOutCounterRemoveToken(character->GetPlayerIndex());
}

void UnkStruct_020e561c::ResetForStartCode(s32 a) {
    ShowLocalCharacterIndicator();
    ResetCharacters();
    gFloaterCount = 3;
    ClearScoreAndStartFloaters(0, 0);
    OFFSET_PTR(UnkStruct_020bba38, this, 0x2424)->ClearSlots();
    OFFSET_PTR(UnkStruct_020bba38, this, 0x2530)->ClearSlots();
    OFFSET_PTR(UnkStruct_020bba38, this, 0x263c)->ClearSlots();
    OFFSET_PTR(UnkStruct_020bba38, this, 0x2748)->ClearSlots();
    mEntriesAndCounters.ClearBlinkValuesAndOffset();
    mEntriesAndCounters.SetCounterAlignment(1, -1);
    mEntriesAndCounters.SetCounterMaxKind(3);
    for (s32 i = 0; i < 4; i++) {
        UnkStruct_020391e8 entryPos;
        if (i & 1) {
            entryPos.mUnk_04 = 753664;
        } else {
            entryPos.mUnk_04 = 131072;
        }
        if (i & 2) {
            entryPos.mUnk_08 = -688128 - (GetScreenGap() << 12);
        } else {
            entryPos.mUnk_08 = -753664 - (GetScreenGap() << 12);
        }
        mEntriesAndCounters.SetEntryPosXAndDrawMode(entryPos.mUnk_04, -1, i);
        mEntriesAndCounters.SetEntryPosYAndDrawMode(entryPos.mUnk_08, -1, i);
        entryPos.mUnk_04 += 196608;
        mEntriesAndCounters.SetCounterPosXAndDrawMode(entryPos.mUnk_04, -1, i);
        mEntriesAndCounters.SetCounterPosYAndDrawMode(entryPos.mUnk_08, -1, i);
    }
    mEntriesAndCounters.mUnk_ee = 1;
    mUnk_2950.ClearPositionsAndFlagsWrapper();
    StartCountdown();
}

s32 UnkStruct_020e561c::TryAllowSceneFinish(s32 a) {
    return 1;
}

void UnkStruct_020e561c::LoadMainBg2() {
    void *bg2Chars = LoadFileToHeapAndStoreCache(0xd100);
    void *bg2Screen = LoadFileToHeapAndStoreCache(0xd102);
    void *backgroundPalette = LoadFileToHeapAndStoreCache(0xd101);
    reg_G2_BG0CNT = (reg_G2_BG0CNT & ~3) | 1;
    reg_G2_BG2CNT = (reg_G2_BG2CNT & ~3) | 2;
    reg_G2_BG2CNT = (reg_G2_BG2CNT & 0x43) | 0x8008;
    reg_G2_BG2CNT &= ~0x40;
    MIi_CpuClear16(0, G2_GetBG2CharPtr(), 16384);
    func_02067258(bg2Chars, (u16 *) ((u8 *) G2_GetBG2CharPtr() + 16384));
    func_02067258(bg2Screen, (u16 *) G2_GetBG2ScrPtr());
    GX_LoadBGPltt(backgroundPalette, 96, 416);
    FreeBlockIfNotNull(bg2Chars);
    FreeBlockIfNotNull(bg2Screen);
    FreeBlockIfNotNull(backgroundPalette);
}

s32 UnkStruct_020e561c::TryInitOnCreate() {
    void *objChars = LoadFileToHeapAndStoreCache(0xd105);
    void *objPalette = LoadFileToHeapAndStoreCache(0xd104);
    func_02067258(objChars, (u16 *) HW_OBJ_VRAM);
    GX_LoadOBJPltt(objPalette, 0, 128);
    FreeBlockIfNotNull(objChars);
    FreeBlockIfNotNull(objPalette);
    LoadMainBg2();
    reg_G3X_DISP3DCNT = (reg_G3X_DISP3DCNT & ~0x3000) | 8;
    G2x_SetBlendAlpha_(&reg_G2_BLDCNT, 1, 46, 16, 16);
    data_0208b594 = 21;
    G3X_SetFog(0, 0, 2, 4096);
    s32 cameraDepth = FX_Div(786432, data_02080304[0x200]);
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
    if (!mUnk_136c->TryInitFloaters(6)) {
        return FALSE;
    }
    OFFSET_PTR(UnkStruct_020bba38, this, 0x2424)->InitSlots(&mCounterAddTokens, 52, 16);
    OFFSET_PTR(UnkStruct_020bba38, this, 0x2530)->InitSlots(&mContactAddTokens, 52, 8);
    OFFSET_PTR(UnkStruct_020bba38, this, 0x263c)->InitSlots(&mContactRemoveTokens, 52, 8);
    OFFSET_PTR(UnkStruct_020bba38, this, 0x2748)->InitSlots(&mFallOutRemoveTokens, 72, 8);
    mEntriesAndCounters.ResetAll();
    gIsScorePopupEnabled = 1;
    if (!mCharacters[0].TryInitCharacters(data_02088804)) {
        return FALSE;
    }
    gContactCallback = StartContactCounterTokens;
    gFallOutCallback = RemoveFromCounterAndStartToken;
    SetScreenGap(16);
    mUnk_2950.ResetMarkers();
    mUnk_2950.SetFollowPen(-1);
    ResetForStartCode(-1);
    return TRUE;
}

void UnkStruct_020e561c::StartCountdown() {
    mTimer = 120;
    mSecondsRemaining = 60;
    mSecondFrames = 0;
    mScrollY = 0;
    mScrollYPerCall = -2048;
    mHandlerFunc = data_ov129_02119ff4_inline();
}

void UnkStruct_020e561c::AdvanceCountdownThenStartRun() {
    mTimer--;
    if (mTimer == 0) {
        PlaceCharactersAndStartLaunch();
        StartRun();
    }
    AdvanceFloatersAndPushApart();
}

void UnkStruct_020e561c::StartRun() {
    mTimer = 240;
    mUnk_2950.ShowMarkers(-1);
    mHandlerFunc = data_ov129_02119fec_inline();
}

void UnkStruct_020e561c::AdvanceRun() {
    s32 countBefore = (s32) gScore;
    mScrollY += mScrollYPerCall;
    s32 isLaunchDue = 0;
    switch (gActiveFloaterCount) {
        case 0:
            isLaunchDue = 1;
            break;
        case 1:
            if (func_0204354c(&mTimer, isLaunchDue, 2)) {
                isLaunchDue = 1;
            }
            break;
        default:
            if (func_0204354c(&mTimer, isLaunchDue, 1)) {
                isLaunchDue = 1;
            }
            break;
    }
    if (isLaunchDue != 0 && gActiveFloaterCount < gFloaterCount) {
        StartParkedFloaterFromLateRecords();
        mTimer = 240 - (s32) gScore * 6;
        s32 launchTimer = mTimer;
        if (launchTimer < 60) {
            launchTimer = 60;
        }
        mTimer = launchTimer;
    }
    AdvanceFloatersAndPushApart();
    s32 launchGravityScale = ((60 - mSecondsRemaining) << 6) + 5632;
    if (launchGravityScale > 12288) {
        launchGravityScale = 12288;
    }
    RefreshLaunchAndGravity(launchGravityScale);
    AdvanceCharactersAndContacts();
    if (countBefore != (s32) gScore) {
        switch ((s32) gScore) {
            case 3:
                gFloaterCount = 4;
                break;
            case 6:
                gFloaterCount = 5;
                break;
            case 15:
                gFloaterCount = 6;
                break;
        }
    }
    if (!func_0204354c(&mSecondFrames, 60, 1)) {
        return;
    }
    mSecondFrames = 0;
    if (func_0204354c(&mSecondsRemaining, 0, 1)) {
        func_ov130_021232a8(70);
        StartFinishTimer();
        return;
    }
    s32 secondsRemaining = mSecondsRemaining;
    if (secondsRemaining <= 3) {
        func_ov130_021232a8(67);
    } else if (secondsRemaining <= 6) {
        func_ov130_021232a8(68);
    } else if (secondsRemaining <= 10) {
        func_ov130_021232a8(69);
    }
}

void UnkStruct_020e561c::StartFinishTimer() {
    mTimer = 32;
    func_ov130_02122d50();
    mUnk_2950.HideMarkers(-1);
    mHandlerFunc = data_ov129_02119fe4_inline();
}

void UnkStruct_020e561c::AdvanceFinishTimerThenStartResult() {
    mScrollY += mScrollYPerCall;
    AdvanceFloatersAndPushApart();
    AdvanceCharactersAndContacts();
    if (!func_0204354c(&mTimer, 0, 1)) {
        return;
    }
    u8 highestFlags[4] = {0, 0, 0, 0};
    if (!mEntriesAndCounters.DoCounterValuesMatch()) {
        for (s32 i = 0; i < 4; i++) {
            if (data_02088854[i] & 2) {
                if (mEntriesAndCounters.IsCounterHighest((s16) i)) {
                    highestFlags[i] = 1;
                }
            }
        }
    }
    StartRiseOrLowerCharactersOffscreen(highestFlags);
    StartAllFloatersFlyAway();
    mEntriesAndCounters.StartOffsetMove(786432);
    mHandlerFunc = data_ov129_0211a004_inline();
}

void UnkStruct_020e561c::AdvanceUntilAllHiddenThenShowResult() {
    if (DoAllCharactersHidden() && IsEveryFloaterParked()) {
        if (mEntriesAndCounters.DoCounterValuesMatch()) {
            func_ov129_020b91cc(12);
        } else if (mEntriesAndCounters.IsCounterHighest(data_020887f0)) {
            func_ov129_020b91cc(9);
        } else {
            func_ov129_020b91cc(10);
        }
        mHandlerFunc = data_ov129_02119ffc_inline();
    }
    AdvanceFloatersAndPushApart();
    AdvanceCharactersAndContacts();
}

void UnkStruct_020e561c::NopHandler() {}

s32 UnkStruct_020e561c::AdvanceOnExecute() {
    mUnk_2a28 = func_02022754(mUnk_2a28, 3, 524288, 1048576, -589824, 0);
    Unk02021bf0 *v1 = func_02022a04(mUnk_2a28);
    if (v1 != NULL) {
        v1->mUnk_70 = 16384;
        ((u8 *) v1)[132] = 44;
    }
    OFFSET_PTR(UnkStruct_020bba38, this, 0x2424)->func_ov129_020bf920();
    OFFSET_PTR(UnkStruct_020bba38, this, 0x2530)->func_ov129_020bf920();
    OFFSET_PTR(UnkStruct_020bba38, this, 0x263c)->func_ov129_020bf920();
    OFFSET_PTR(UnkStruct_020bba38, this, 0x2748)->func_ov129_020bf920();
    mEntriesAndCounters.AdvanceBlinkingAndOffsetMove();
    mUnk_2950.AdvanceFollowPensWrapper();
    (this->*mHandlerFunc)();
    return 1;
}

void SetBothGlobalLights(void) {
    UnkStruct_02039208 firstLightVector(0, 0, -4088);
    firstLightVector.func_02045808(0);
    firstLightVector.func_02045760(12288);
    NNS_G3dGlbLightColor(0, 0x7fff);
    NNS_G3dGlbLightVector(0, firstLightVector.x, firstLightVector.y, firstLightVector.z);
    UnkStruct_02039208 secondLightVector(0, 0, -4088);
    secondLightVector.func_02045808(0);
    secondLightVector.func_02045760(12288);
    NNS_G3dGlbLightColor(1, 0x7fff);
    NNS_G3dGlbLightVector(1, secondLightVector.x, secondLightVector.y, secondLightVector.z);
}

s32 UnkStruct_020e561c::DrawObject() {
    UnkStruct_020391e8 *entriesOffset = &mEntriesAndCounters.mOffset;
    s32 secondsHorizontal = (entriesOffset->mUnk_04 >> 12) + 128;
    s32 screenOffset = GetScreenGap();
    s32 secondsVertical = (entriesOffset->mUnk_08 >> 12) - 186 - screenOffset;
    DrawMatrixEntryOnBothAsIs(data_ov129_0211bc44[3], secondsHorizontal, secondsVertical, 0);
    DrawNumberByDivision(secondsHorizontal, secondsVertical + 16, mSecondsRemaining, -1, -1, 0, 0);
    OFFSET_PTR(UnkStruct_020bba38, this, 0x2424)->func_ov129_020bf8f0();
    OFFSET_PTR(UnkStruct_020bba38, this, 0x2530)->func_ov129_020bf8f0();
    OFFSET_PTR(UnkStruct_020bba38, this, 0x263c)->func_ov129_020bf8f0();
    OFFSET_PTR(UnkStruct_020bba38, this, 0x2748)->func_ov129_020bf8f0();
    mEntriesAndCounters.DrawEntriesAndCounters();
    mUnk_2950.DrawMarkers();
    SetBothGlobalLights();
    DrawCharacters();
    DrawFloaters();
    return 1;
}

s32 UnkStruct_020e561c::Release() {
    return 1;
}

void UnkStruct_020e582c::StartAtPosWithAmount(UnkStruct_020391e8 *startPos, s16 playerIndex, s16 amount) {
    mPos.mUnk_04 = startPos->mUnk_04;
    mPos.mUnk_08 = startPos->mUnk_08;
    mTargetPos.mUnk_04 = mPos.mUnk_04;
    mTargetPos.mUnk_08 = mPos.mUnk_08;
    mTargetPos.mUnk_08 -= 65536;
    mPlayerIndex = playerIndex;
    mAmount = amount;
    AddToCounterIfLive(mPlayerIndex, amount);
    mIsActive = 1;
    mTimer = 80;
}

void UnkStruct_020e582c::UpdateLiveItem() {
    if (func_0204354c(&mTimer, 0, 1)) {
        RemoveFromOwnerList();
        mIsActive = 0;
    }
    if (mTimer < 64) {
        func_02043f10(&mPos, &mTargetPos, 2048, 4096);
    }
}

void UnkStruct_020e582c::DrawLiveItem() {
    if (mTimer >= 64) {
        return;
    }
    if (mPlayerIndex != data_020887f0) {
        return;
    }
    s32 positionHorizontal = mPos.mUnk_04 >> 12;
    s32 imageHorizontal = positionHorizontal - 8;
    s32 positionVertical = mPos.mUnk_08 >> 12;
    DrawMatrixEntryOnBothAsIs(data_ov129_0211bc44[mPlayerIndex + 8], imageHorizontal, positionVertical, 0);
    s32 glyphBase;
    switch (mPlayerIndex) {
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
    DrawNumberByDivision(imageHorizontal + 16, positionVertical, mAmount, -1, -1, 0, glyphBase);
}

void UnkStruct_020e5864::StartAtPosWithAmount(UnkStruct_020391e8 *startPos, s16 playerIndex, s16 amount) {
    mPos.mUnk_04 = startPos->mUnk_04;
    mPos.mUnk_08 = startPos->mUnk_08;
    mTargetPos.mUnk_04 = mPos.mUnk_04;
    mTargetPos.mUnk_08 = mPos.mUnk_08;
    mTargetPos.mUnk_08 -= 65536;
    mPlayerIndex = playerIndex;
    mAmount = amount;
    AddToCounterIfLive(mPlayerIndex, amount);
    mIsActive = 1;
    mTimer = 64;
}

void UnkStruct_020e5864::UpdateLiveItem() {
    if (func_0204354c(&mTimer, 0, 1)) {
        RemoveFromOwnerList();
        mIsActive = 0;
    }
    func_02043f10(&mPos, &mTargetPos, 2048, 4096);
}

void UnkStruct_020e5864::DrawLiveItem() {
    if (mPlayerIndex != data_020887f0) {
        return;
    }
    s32 imageHorizontal = (mPos.mUnk_04 - 8) >> 12;
    s32 positionVertical = mPos.mUnk_08 >> 12;
    DrawMatrixEntryOnBothAsIs(data_ov129_0211bc44[mPlayerIndex + 8], imageHorizontal, positionVertical, 0);
    s32 glyphBase;
    switch (mPlayerIndex) {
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
    DrawNumberByDivision(imageHorizontal + 16, positionVertical, mAmount, -1, -1, 0, glyphBase);
}

void UnkStruct_020e589c::StartAtPosWithAmount(UnkStruct_020391e8 *startPos, s16 playerIndex, s16 amount) {
    mPos.mUnk_04 = startPos->mUnk_04;
    mPos.mUnk_08 = startPos->mUnk_08;
    mTargetPos.mUnk_04 = mPos.mUnk_04;
    mTargetPos.mUnk_08 = mPos.mUnk_08;
    mTargetPos.mUnk_08 += 65536;
    mPlayerIndex = playerIndex;
    mAmount = amount;
    RemoveFromCounterIfLive(mPlayerIndex, amount);
    mIsActive = 1;
    mTimer = 64;
}

void UnkStruct_020e589c::UpdateLiveItem() {
    if (func_0204354c(&mTimer, 0, 1)) {
        RemoveFromOwnerList();
        mIsActive = 0;
    }
    func_02043f10(&mPos, &mTargetPos, 2048, 4096);
}

void UnkStruct_020e589c::DrawLiveItem() {
    if (mPlayerIndex != data_020887f0) {
        return;
    }
    s32 imageHorizontal = (mPos.mUnk_04 - 8) >> 12;
    s32 positionVertical = mPos.mUnk_08 >> 12;
    DrawMatrixEntryOnBothAsIs(data_ov129_0211bc44[mPlayerIndex + 14], imageHorizontal, positionVertical, 0);
    s32 glyphBase;
    switch (mPlayerIndex) {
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
    DrawNumberByDivision(imageHorizontal + 16, positionVertical, mAmount, -1, -1, 0, glyphBase);
}

void UnkStruct_020e58d4::StartAtPosWithIndex(UnkStruct_020391e8 *startPos, s16 playerIndex) {
    mPos.mUnk_04 = startPos->mUnk_04;
    mPos.mUnk_08 = startPos->mUnk_08;
    s32 clampedHorizontal = mPos.mUnk_04;
    if (clampedHorizontal < 131072) {
        clampedHorizontal = 131072;
    } else if (clampedHorizontal > 917504) {
        clampedHorizontal = 917504;
    }
    mPos.mUnk_04 = clampedHorizontal;
    mVelocity.mUnk_04 = 0;
    mVelocity.mUnk_08 = -1024;
    mSwayAngle = 0;
    mSwayAmplitudeFactor = 4096;
    mSwayAmplitude = 196608;
    mPlayerIndex = playerIndex;
    mIsActive = 1;
    mTimer = 90;
}

void UnkStruct_020e58d4::UpdateLiveItem() {
    mSwayAngle += 512;
    mSwayAmplitude = (s32) (((s64) mSwayAmplitude * mSwayAmplitudeFactor + 0x800) >> 12);
    mVelocity.mUnk_08 -= 64;
    func_02043464(&mSwayAmplitudeFactor, 2048, 16);
    if (func_0204354c(&mTimer, 0, 1)) {
        RemoveFromOwnerList();
        mIsActive = 0;
        return;
    }
    mPos.mUnk_04 += mVelocity.mUnk_04;
    mPos.mUnk_08 += mVelocity.mUnk_08;
}

void UnkStruct_020e58d4::DrawLiveItem() {
    if (mPlayerIndex != data_020887f0) {
        return;
    }
    s32 swayedHorizontal;
    u32 positionVertical = mPos.mUnk_08 >> 12;
    s32 swayOffset = (s32) ((s64) mSwayAmplitude * data_02080304[(u16) mSwayAngle >> 4 << 1] + 0x800 >> 12);
    swayedHorizontal = mPos.mUnk_04 + swayOffset >> 12;
    DrawMatrixEntryOnBothAsIs(data_ov129_0211bc44[mPlayerIndex + 14], swayedHorizontal, positionVertical, 0);
    s32 glyphBase;
    switch (mPlayerIndex) {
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

    DrawNumberByDivision(swayedHorizontal + 16, positionVertical, 5, -1, -1, 0, glyphBase);
}

s32 UnkStruct_020e561c::TryContinueVBlankWrite() {
    if (!UnkStruct_020b9ce0::TryContinueVBlankWrite()) {
        return 0;
    }
    if (gCurrentCameraIndex == 0) {
        s32 scrollPixels = mScrollY >> 12;
        func_02023b94(0, scrollPixels);
        reg_G2_BG2OFS = (scrollPixels << 16) & 0x1ff0000;
    } else {
        s32 bg2Scroll = (mScrollY >> 12) + 192 + GetScreenGap();
        func_02023b94(0, bg2Scroll);
        reg_G2_BG2OFS = (bg2Scroll << 16) & 0x1ff0000;
    }
    return 1;
}

void UnkStruct_020391e8::StartCounterAddToken(s16 playerIndex, s16 amount) {
    UnkStruct_020391e8 startPos = *this;
    (OFFSET_PTR(UnkStruct_020bba38, gLiveScene, 0x2424))->func_ov129_020e5910(&startPos, playerIndex, amount);
}

void UnkStruct_020391e8::StartContactCounterAddToken(s16 playerIndex) {
    UnkStruct_020391e8 startPos = *this;
    (OFFSET_PTR(UnkStruct_020bba38, gLiveScene, 0x2530))->func_ov129_020e5910(&startPos, playerIndex, 2);
}

void UnkStruct_020391e8::StartContactCounterRemoveToken(s16 playerIndex) {
    UnkStruct_020391e8 startPos = *this;
    (OFFSET_PTR(UnkStruct_020bba38, gLiveScene, 0x263c))->func_ov129_020e5910(&startPos, playerIndex, 2);
}

void UnkStruct_020391e8::StartFallOutCounterRemoveToken(s16 playerIndex) {
    UnkStruct_020391e8 startPos = *this;
    OFFSET_PTR(UnkStruct_020bba38, gLiveScene, 0x2748)->StartFirstFreeSlotAtPos(&startPos, playerIndex);
}

void UnkStruct_020e5954::StartFromRecord(Unk020bbb7cA *request) {
    UnkStruct_020391e8 startPos = request->mUnk_00;
    StartAtPosWithAmount(&startPos, request->mUnk_0c, request->mUnk_0e);
}

void UnkStruct_020bba38::func_ov129_020e5910(UnkStruct_020391e8 *b, s16 c, s16 d) {
    Unk020bbb7cA v1;
    v1.mUnk_00.mUnk_04 = b->mUnk_04;
    v1.mUnk_00.mUnk_08 = b->mUnk_08;
    v1.mUnk_0c = c;
    v1.mUnk_0e = d;
    StartFirstFreeSlot(&v1);
}

UnkStruct_020e58d4::~UnkStruct_020e58d4() {}

UnkStruct_020e589c::~UnkStruct_020e589c() {}

UnkStruct_020e5864::~UnkStruct_020e5864() {}

UnkStruct_020e582c::~UnkStruct_020e582c() {}

inline UnkStruct_020e561c::~UnkStruct_020e561c() {}
