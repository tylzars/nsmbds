#include "autoload_2/data_02080304.h"
#include "ov128/code_020d8894_ov128.h"
#include "ov128/code_020d4838_ov128.h"
#include "ov128/code_020d8390_ov128.h"
#include "ov128/code_020d7e28_ov128.h"
#include "ov128/code_020d7220_ov128.h"
#include "ov128/code_020d5da8_ov128.h"
#include "autoload_3/data_0208b584.h"
#include "main/code_02007f70.h"
#include "main/code_02010094.h"
#include "main/code_02021d78.h"
#include "main/unk_types.h"
#include "ov127/code_02099c38_ov127.h"
#include "ov127/code_020a4bf4_ov127.h"
#include "ov128/code_020b8920_ov128.h"
#include "ov128/code_020b9e2c_ov128.h"
#include "ov128/code_020ba9ac_ov128.h"
#include "registers.h"
#include "code_02061d7c.h"
#include "code_020625d8.h"
#include "code_02063894.h"
#include "code_02066e64.h"
#include "code_020580c4.h"
#include "code_02067258.h"
#include "code_01ffc968.h"

static inline BOOL func_ov128_020d5e14_inline() {
    return data_020887fc != 8 || data_02088814 == 0;
}

typedef struct Unk020ff3a8 {
    /* 00 */ UnkStruct_020d4a54 *(*mUnk_00)(void);
    /* 04 */ s16 mUnk_04;
    /* 06 */ s16 mUnk_06;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 *mUnk_10;
} Unk020ff3a8;

UnkStruct_020d4b9c::UnkStruct_020d4b9c() {}

UnkStruct_020d4a54 *func_ov128_020d58fc(void) {
    return new UnkStruct_020d4a54();
}

s32 data_ov128_020ff398[4] = {17, 19, 28, 47};
Unk020ff3a8 data_ov128_020ff3a8 = {func_ov128_020d58fc, 346, 346, 1, 12, data_ov128_020ff398};

void UnkStruct_020d4a54::ResetForStartCode(s32 a) {
    HideIndicator();
    ResetCharactersAndSpeeds(0, 0);
    gFloaterCount = 3;
    ClearScoreAndStartFloaters(0, 0);
    ClearNumberPopups();
    EnterStartTimer();
}

BOOL UnkStruct_020d4a54::TryAllowSceneFinish(s32 a) {
    ResetFallMarkers(0, 0);
    return 1;
}

void UnkStruct_020d4a54::LoadBg2() {
    void *v1 = LoadFileToHeapAndStoreCache(0xd100);
    void *v2 = LoadFileToHeapAndStoreCache(0xd102);
    void *v3 = LoadFileToHeapAndStoreCache(0xd101);
    reg_G2_BG0CNT = (reg_G2_BG0CNT & ~3) | 1;
    reg_G2_BG2CNT = (reg_G2_BG2CNT & ~3) | 2;
    reg_G2_BG2CNT = (reg_G2_BG2CNT & 0x43) | 0x9110;
    reg_G2_BG2CNT &= ~0x40;
    MIi_CpuClear16(0, G2_GetBG2CharPtr(), 16384);
    func_02067258(v1, (u16 *) ((u8 *) G2_GetBG2CharPtr() + 16384));
    func_02067258(v2, (u16 *) G2_GetBG2ScrPtr());
    GX_LoadBGPltt(v3, 96, 416);
    FreeBlockIfNotNull(v1);
    FreeBlockIfNotNull(v2);
    FreeBlockIfNotNull(v3);
}

s32 UnkStruct_020d4a54::TryInitOnCreate() {
    void *v1 = LoadFileToHeapAndStoreCache(0xd105);
    void *v2 = LoadFileToHeapAndStoreCache(0xd103);
    func_02067258(v1, (u16 *) HW_OBJ_VRAM);
    GX_LoadOBJPltt(v2, 0, 128);
    FreeBlockIfNotNull(v1);
    FreeBlockIfNotNull(v2);
    LoadBg2();
    reg_G3X_DISP3DCNT = (reg_G3X_DISP3DCNT & ~0x3000) | 8;
    G2x_SetBlendAlpha_(&reg_G2_BLDCNT, 1, 46, 16, 16);
    data_0208b594 = 21;
    G3X_SetFog(0, 0, 2, 4096);
    reg_G2_BG0CNT = (reg_G2_BG0CNT & ~3) | 1;
    s32 a = FX_Div(786432, data_02080304[0x200]);
    mUnk_2524[0].mCamTarget.x = 0;
    mUnk_2524[0].mCamTarget.y = -409600;
    mUnk_2524[0].mCamTarget.z = 0;
    mUnk_2524[0].mCamPos.x = 0;
    mUnk_2524[0].mCamPos.y = 0;
    mUnk_2524[0].mCamPos.z = a;
    mUnk_2524[0].mFovAngle = 2048;
    mUnk_2524[0].RefreshMatrices();
    mUnk_2524[1].mCamTarget.x = 0;
    mUnk_2524[1].mCamTarget.y = 532480;
    mUnk_2524[1].mCamTarget.z = 0;
    mUnk_2524[1].mCamPos.x = 0;
    mUnk_2524[1].mCamPos.y = 0;
    mUnk_2524[1].mCamPos.z = a;
    mUnk_2524[1].mFovAngle = 2048;
    mUnk_2524[1].RefreshMatrices();
    if (mUnk_31e4->TryInitFloaters(6) == 0) {
        return 0;
    }
    mNumberPopups->SetupPool(16);
    gIsScorePopupEnabled = 1;
    if (mUnk_2eb4->TryInitCharacters(3) == 0) {
        return 0;
    }
    SetScreenGap(16);
    ResetForStartCode(-1);
    return 1;
}

void UnkStruct_020d4a54::EnterStartTimer() {
    mTimer = 120;
    mScrollY = 0;
    mScrollYPerCall = -2048;
    ShowIndicator();
    mHandlerFunc = &UnkStruct_020d4a54::AdvanceStartTimerThenEnterScroll;
}

void UnkStruct_020d4a54::AdvanceStartTimerThenEnterScroll() {
    mTimer--;
    if (mTimer == 0) {
        if (mBlinkCycles == 0) {
            mIsEntryEnabled = 1;
            mBlinkCycles = 1;
            mEntryBlinkFrames = 0;
        }
        PlaceCharactersFromStartTable();
        EnterScroll();
    }
    AdvanceFloatersAndPushApart();
}

void UnkStruct_020d4a54::EnterScroll() {
    mTimer = 240;
    mHandlerFunc = &UnkStruct_020d4a54::AdvanceScrollAndLatestValue;
}

void UnkStruct_020d4a54::AdvanceScrollAndLatestValue() {
    s32 a = (s32) gScore;
    s32 b = 0;
    mScrollY += mScrollYPerCall;
    switch (gActiveFloaterCount) {
        case 0:
            b = 1;
            break;
        case 1:
            if (func_0204354c(&mTimer, b, 2)) {
                b = 1;
            }
            break;
        default:
            if (func_0204354c(&mTimer, b, 1)) {
                b = 1;
            }
            break;
    }
    if (b != 0 && gActiveFloaterCount < gFloaterCount) {
        if ((s32) gScore > 9) {
            StartParkedFloaterFromLateRecords();
        } else {
            StartParkedFloaterFromEarlyRecords();
        }
        mTimer = 240 - (s32) gScore * 6;
        s32 e = mTimer;
        if (e < 60) {
            e = 60;
        }
        mTimer = e;
        s32 c = ((s32) gScore << 4) + 5632;
        if (c > 8704) {
            c = 8704;
        }
        RefreshCharacterSpeedsFromSquared(c);
    }
    AdvanceFloatersAndPushApart();
    AdvanceCharactersAndFallMarkers();
    if (a != (s32) gScore) {
        switch ((s32) gScore) {
            case 3:
                gFloaterCount = 4;
                mIsEntryEnabled = 0;
                break;
            case 17:
                gFloaterCount = 5;
                break;
            case 27:
                gFloaterCount = 6;
                break;
        }
        SetLatestValueAndBeatBestIfLive((u32) gScore);
    }
    if (gCharacterFallsRemaining != 0) {
        return;
    }
    EnterScrollThenFinish();
}

void UnkStruct_020d4a54::EnterScrollThenFinish() {
    mTimer = 32;
    mHandlerFunc = &UnkStruct_020d4a54::AdvanceScrollThenEnterFinish;
}

void UnkStruct_020d4a54::AdvanceScrollThenEnterFinish() {
    mScrollY += mScrollYPerCall;
    AdvanceFloatersAndPushApart();
    AdvanceCharactersAndFallMarkers();
    if (func_0204354c(&mTimer, 0, 1) == 0) {
        return;
    }
    StartLowerCharactersOffscreen();
    StartAllFloatersFlyAway();
    mHandlerFunc = &UnkStruct_020d4a54::AdvanceSetLatestValueWhenDone;
}

void UnkStruct_020d4a54::AdvanceSetLatestValueWhenDone() {
    if (IsEveryCharacterHidden() != 0 && IsEveryFloaterParked() != 0) {
        SetLatestValueAndBeatBestIfLive((u32) gScore);
        StartStateAndClearRevealIfLive(18);
        mIsEntryEnabled = 0;
        mHandlerFunc = &UnkStruct_020d4a54::NopHandler;
    }
    AdvanceFloatersAndPushApart();
    AdvanceCharactersAndFallMarkers();
}

void UnkStruct_020d4a54::NopHandler() {}

s32 UnkStruct_020d4a54::AdvanceOnExecute() {
    mUnk_3ce4 = func_02022754(mUnk_3ce4, 3, 524288, 1048576, -589824, 0);
    Unk02021bf0 *p = func_02022a04(mUnk_3ce4);
    if (p != NULL) {
        p->mUnk_70 = 16384;
        ((u8 *) p)[132] = 44;
    }
    UpdateNumberPopups();
    (this->*mHandlerFunc)();
    return 1;
}

void SetupGlobalLights(void) {
    NNS_G3dGlbLightColor(0, 0x7fff);
    NNS_G3dGlbLightColor(1, 0x7fff);
    UnkStruct_02039208 a(0, 0, -4088);
    a.func_02045808(8192);
    a.func_02045760(0);
    NNS_G3dGlbLightVector(0, a.x, a.y, a.z);
    UnkStruct_02039208 b(0, 0, -4088);
    b.func_02045808(8192);
    b.func_02045760(0);
    NNS_G3dGlbLightVector(1, b.x, b.y, b.z);
}

s32 UnkStruct_020d4a54::DrawObject() {
    DrawNumberAndEntry((s32) gScore, 4);
    DrawNumberPopups();
    SetupGlobalLights();
    DrawCharactersAndFallMarkers();
    DrawFloaters();
    if (gCurrentCameraIndex == 1) {
        s32 a = gCharacterFallsRemaining;
        s32 y;
        s32 i;
        for (y = 110, i = 0; i < 3; i++, y += 18) {
            if (i >= a) {
                DrawMatrixEntryOnUpperAsIs(data_ov128_02100dec[1], y, 12, 0);
            } else {
                DrawEntriesOnUpper(data_ov128_02101508, y, 12, -1, -1);
            }
        }
    }
    return 1;
}

s32 UnkStruct_020d4a54::TryContinueVBlankWrite() {
    if (UnkStruct_020bb4d0::TryContinueVBlankWrite() == 0) {
        return 0;
    }
    if (gCurrentCameraIndex == 0) {
        s32 a = mScrollY >> 12;
        func_02023b94(0, a);
        reg_G2_BG2OFS = (a << 16) & 0x1ff0000;
    } else {
        s32 a = (mScrollY >> 12) + 192 + GetScreenGap();
        func_02023b94(0, a);
        reg_G2_BG2OFS = (a << 16) & 0x1ff0000;
    }
    return 1;
}

s32 UnkStruct_020d4a54::Release() {
    AddToTableIfLive();
    return 1;
}

void UnkStruct_020d4b9c::SetupPool(s32 b) {
    gNumberPopups = this;
    gNumberPopupCount = b;
    data_ov128_02105edc = 0;
}

void AddNumberPopup(s32 popupX, s32 popupY, s32 number) {
    s32 i;
    for (i = gNumberPopupCount - 1; i >= 0; i--) {
        if (gNumberPopups[i].mIsActive == 0) {
            gNumberPopups[i].InitAtPosition(popupX, popupY, number);
            return;
        }
    }
}

void ClearNumberPopups(void) {
    s32 i;
    for (i = 0; i < gNumberPopupCount; i++) {
        gNumberPopups[i].mIsActive = 0;
    }
    gActivePopupHead = NULL;
}

void UpdateNumberPopups(void) {
    s32 i;
    for (i = 0; i < gNumberPopupCount; i++) {
        gNumberPopups[i].UpdatePopup();
    }
}

void DrawNumberPopups(void) {
    UnkStruct_020d4b9c *popup = gActivePopupHead;
    if (popup == NULL) {
        return;
    }
    do {
        popup->DrawPopup();
        popup = popup->mNext;
    } while (popup != NULL);
}

void UnkStruct_020d4b9c::AddToActiveList() {
    mNext = gActivePopupHead;
    gActivePopupHead = this;
}

void UnkStruct_020d4b9c::RemoveFromActiveList() {
    UnkStruct_020d4b9c *p = gActivePopupHead;
    if (p == this) {
        gActivePopupHead = mNext;
        return;
    }
    UnkStruct_020d4b9c *q = p->mNext;
    while (q != NULL) {
        if (q == this) {
            p->mNext = mNext;
            return;
        }
        p = q;
        q = q->mNext;
    }
}

void UnkStruct_020d4b9c::InitAtPosition(s32 popupX, s32 popupY, s32 number) {
    mPos.mUnk_04 = popupX;
    mPos.mUnk_08 = popupY;
    mSpeedPerCall.mUnk_04 = 0;
    mSpeedPerCall.mUnk_08 = 16384;
    mTargetPos.mUnk_04 = popupX;
    mTargetPos.mUnk_08 = popupY - 262144;
    if (mTargetPos.mUnk_08 < 32768 && mTargetPos.mUnk_08 > -(GetScreenGap() << 12)) {
        mTargetPos.mUnk_08 = 32768;
    } else if (mTargetPos.mUnk_08 < -753664 - (GetScreenGap() << 12)) {
        mTargetPos.mUnk_08 = -753664 - (GetScreenGap() << 12);
    }
    mTimer = 128;
    mIsActive = 1;
    mNumber = number;
    AddToActiveList();
}

void UnkStruct_020d4b9c::UpdatePopup() {
    if (mIsActive == 0) {
        return;
    }
    if (func_0204354c(&mTimer, 0, 1)) {
        RemoveFromActiveList();
        mIsActive = 0;
    }
    func_02043464(&mPos.mUnk_04, mTargetPos.mUnk_04, mSpeedPerCall.mUnk_04);
    func_02043464(&mPos.mUnk_08, mTargetPos.mUnk_08, mSpeedPerCall.mUnk_08);
    mSpeedPerCall.func_02045f14(3840);
}

void UnkStruct_020d4b9c::DrawPopup() {
    if (mIsActive == 0) {
        return;
    }
    DrawNumberUncapped(mPos.mUnk_04 >> 12, mPos.mUnk_08 >> 12, mNumber, -1, -1, 0, data_ov128_02105edc);
}

UnkStruct_020d4b9c::~UnkStruct_020d4b9c() {}

UnkStruct_020d4b9c *gNumberPopups;
UnkStruct_020d4b9c *gActivePopupHead;
s32 gNumberPopupCount;
s32 data_ov128_02105edc;
