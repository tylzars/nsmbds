#include "autoload_2/data_02080304.h"
#include "ov128/code_020d8894_ov128.h"
#include "ov128/code_020d4838_ov128.h"
#include "ov128/code_020d8390_ov128.h"
#include "ov128/code_020d7e28_ov128.h"
#include "ov128/code_020d7220_ov128.h"
#include "ov128/code_020d5da8_ov128.h"
#include "autoload_3/data_0208b584.h"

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

void UnkStruct_020d4a54::func_v19(s32 a) {
    HideIndicator();
    ResetCharactersAndSpeeds(0, 0);
    data_ov127_020b8660 = 3;
    func_ov127_020a027c(0, 0);
    ClearNumberPopups();
    EnterStartTimer();
}

BOOL UnkStruct_020d4a54::func_v20(s32 a) {
    ResetFallMarkers(0, 0);
    return 1;
}

void UnkStruct_020d4a54::LoadBg2() {
    void *v1 = func_020087f0(0xd100);
    void *v2 = func_020087f0(0xd102);
    void *v3 = func_020087f0(0xd101);
    reg_G2_BG0CNT = (reg_G2_BG0CNT & ~3) | 1;
    reg_G2_BG2CNT = (reg_G2_BG2CNT & ~3) | 2;
    reg_G2_BG2CNT = (reg_G2_BG2CNT & 0x43) | 0x9110;
    reg_G2_BG2CNT &= ~0x40;
    MIi_CpuClear16(0, G2_GetBG2CharPtr(), 16384);
    func_02067258(v1, (u16 *) ((u8 *) G2_GetBG2CharPtr() + 16384));
    func_02067258(v2, (u16 *) G2_GetBG2ScrPtr());
    GX_LoadBGPltt(v3, 96, 416);
    func_020087c0(v1);
    func_020087c0(v2);
    func_020087c0(v3);
}

s32 UnkStruct_020d4a54::func_v0() {
    void *v1 = func_020087f0(0xd105);
    void *v2 = func_020087f0(0xd103);
    func_02067258(v1, (u16 *) HW_OBJ_VRAM);
    GX_LoadOBJPltt(v2, 0, 128);
    func_020087c0(v1);
    func_020087c0(v2);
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
    if (mUnk_31e4->func_ov127_020a0414(6) == 0) {
        return 0;
    }
    mNumberPopups->SetupPool(16);
    data_ov127_020b8634 = 1;
    if (mUnk_2eb4->TryInitCharacters(3) == 0) {
        return 0;
    }
    SetScreenGap(16);
    func_v19(-1);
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
        if (mUnk_b3 == 0) {
            mUnk_b2 = 1;
            mUnk_b3 = 1;
            mUnk_b0 = 0;
        }
        PlaceCharactersFromStartTable();
        EnterScroll();
    }
    func_ov127_020a0050();
}

void UnkStruct_020d4a54::EnterScroll() {
    mTimer = 240;
    mHandlerFunc = &UnkStruct_020d4a54::AdvanceScrollAndLatestValue;
}

void UnkStruct_020d4a54::AdvanceScrollAndLatestValue() {
    s32 a = (s32) data_ov127_020b865c;
    s32 b = 0;
    mScrollY += mScrollYPerCall;
    switch (data_ov127_020b8640) {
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
    if (b != 0 && data_ov127_020b8640 < data_ov127_020b8660) {
        if ((s32) data_ov127_020b865c > 9) {
            func_ov127_0209ff10();
        } else {
            func_ov127_0209fe2c();
        }
        mTimer = 240 - (s32) data_ov127_020b865c * 6;
        s32 e = mTimer;
        if (e < 60) {
            e = 60;
        }
        mTimer = e;
        s32 c = ((s32) data_ov127_020b865c << 4) + 5632;
        if (c > 8704) {
            c = 8704;
        }
        func_ov127_020a32c0(c);
    }
    func_ov127_020a0050();
    func_ov127_020a3458();
    if (a != (s32) data_ov127_020b865c) {
        switch ((s32) data_ov127_020b865c) {
            case 3:
                data_ov127_020b8660 = 4;
                mUnk_b2 = 0;
                break;
            case 17:
                data_ov127_020b8660 = 5;
                break;
            case 27:
                data_ov127_020b8660 = 6;
                break;
        }
        SetLatestValueAndBeatBestIfLive((u32) data_ov127_020b865c);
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
    func_ov127_020a0050();
    func_ov127_020a3458();
    if (func_0204354c(&mTimer, 0, 1) == 0) {
        return;
    }
    StartLowerCharactersOffscreen();
    func_ov127_0209fdd4();
    mHandlerFunc = &UnkStruct_020d4a54::AdvanceSetLatestValueWhenDone;
}

void UnkStruct_020d4a54::AdvanceSetLatestValueWhenDone() {
    if (IsEveryCharacterHidden() != 0 && func_ov127_0209fd4c() != 0) {
        SetLatestValueAndBeatBestIfLive((u32) data_ov127_020b865c);
        func_ov128_020ba26c(18);
        mUnk_b2 = 0;
        mHandlerFunc = &UnkStruct_020d4a54::NopHandler;
    }
    func_ov127_020a0050();
    func_ov127_020a3458();
}

void UnkStruct_020d4a54::NopHandler() {}

s32 UnkStruct_020d4a54::func_v6() {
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

s32 UnkStruct_020d4a54::func_v9() {
    DrawNumberAndEntry((s32) data_ov127_020b865c, 4);
    DrawNumberPopups();
    SetupGlobalLights();
    func_ov127_020a3400();
    func_ov127_0209fff8();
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

s32 UnkStruct_020d4a54::func_v24() {
    if (UnkStruct_020bb4d0::func_v24() == 0) {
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

s32 UnkStruct_020d4a54::func_v3() {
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
