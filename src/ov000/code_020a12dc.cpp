#include "autoload_3/data_02085a6c.h"
#include "main/code_02025a44.h"
#include "autoload_3/data_02085c24.h"
#include "autoload_3/data_0208fb98.h"
#include "autoload_3/data_02085a04.h"
#include "autoload_3/data_02087630.h"
#include "ov000/code_020a2c24.h"
#include "registers.h"
#include "ov000/code_020a1d3c.h"
#include "ov000/code_020986e0.h"
#include "ov000/code_020a25ac.h"
#include "code_0206f53c.h"
#include "ov000/code_020a1a1c.h"
#include "ov000/code_020a0500.h"
#include "main/code_020a0edc.h"
#include "ov011/code_0212b160.h"
#include "ov010/code_02108bec.h"
#include "ov052/code_0215c0b8.h"
#include "autoload_3/data_02087650.h"
#include "autoload_3/data_02088b4c.h"
#include "main/code_02003bf8.h"
#include "main/code_02005230.h"
#include "main/code_02005eb0.h"
#include "main/code_020076ac.h"
#include "main/code_02009560.h"
#include "main/code_0200aed8.h"
#include "main/code_0200da60.h"
#include "main/code_02010094.h"
#include "main/code_020119e8.h"
#include "main/code_020148b4.h"
#include "main/code_0201e64c.h"
#include "main/code_0201f2e0.h"
#include "main/code_0201f624.h"
#include "main/code_020204d0.h"
#include "ov000/code_020a3e04.h"
#include "ov000/code_020ac7bc.h"
#include "ov000/code_020b8e44.h"
#include "ov000/code_020ba98c.h"
#include "code_02044cc8.h"
#include "code_02056c7c.h"
#include "code_02060f04.h"
#include "code_02061ac4.h"

extern OamSourceEntry *data_ov054_0216ed80[53];

extern u8 data_ov054_0216ec70[];
extern OamSourceEntry data_ov054_0216eca0[3];
extern u8 data_ov054_0216ecb8[];
extern OamSourceEntry data_ov054_0216ecd8[4];
extern OamSourceEntry data_ov054_0216ecf8[4];
extern OamSourceEntry data_ov054_0216ed38[4];

static inline BOOL func_ov000_020a3310_inline(u8 a) {
    return a != 0 && a != 9 && a != 8;
}

static inline BOOL func_ov000_020a3b08_inline() {
    return data_020887fc != 0 && data_020887fc != 9;
}

static inline BOOL func_ov000_020a3b08_inline2() {
    return func_ov000_020a3b08_inline() && data_020887fc != 8;
}

static inline BOOL func_ov000_020a1d3c_inline() {
    return data_020887fc != 0 && data_020887fc != 9;
}

static inline BOOL func_ov000_020a1d3c_inline2() {
    return func_ov000_020a1d3c_inline() && data_020887fc != 8;
}

inline Vector::Vector() {}

static inline BOOL func_ov000_020a1758_inline(s32 a) {
    return a != 0;
}

CourseScene *CreateCourseScene(void) {
    return new CourseScene;
}

void CourseScene::DrawCounters() {
    if (data_02088f34 != 0) {
        return;
    }
    BOOL usesUpperFileIds = data_02085a84 != 0;
    if (usesUpperFileIds) {
        func_0200421c(10, data_ov052_0215c178, 0, 0, 0, 0, 0, 0, 0, 0, 0);
        return;
    }
    if (!(data_02085acc & 0x20)) {
        if (data_ov000_020ca8d0 & 0x8000) {
            if (mCounterOffset > -20) {
                mCounterOffset -= 2;
            }
        } else {
            if (mCounterOffset < 0) {
                mCounterOffset += 2;
            }
        }
        func_0200421c(0, &data_ov054_0216ecd8, 0, 0, 0, 0, 0, 0, 0, 0, mCounterOffset);
        func_0200421c(1, &data_ov054_0216ecf8, 0, 0, 0, 0, 0, 0, 0, 0, mCounterOffset);
        return;
    }
    if (data_02085a9c != 23) {
        return;
    }
    s32 entryIndex;
    void *entries;
    if (data_02088bdc.mProgressFlags & 0x80) {
        entryIndex = 6;
        entries = &data_ov054_0216ecb8;
    } else if (mDisplayedValue < 100) {
        entries = &data_ov054_0216eca0;
        entryIndex = 2;
    } else {
        entries = &data_ov054_0216ed38;
        entryIndex = 2;
    }
    func_0200421c(entryIndex, entries, 0, 0, 0, 0, 0, 0, 0, 0, 0);
    if (entryIndex != 2) {
        return;
    }
    s16 angleDistance = (s16) (mPulseAngle + 0xffff1bcc);
    if (angleDistance < 0) {
        angleDistance = -angleDistance;
    }
    if (angleDistance > 0xccc || data_ov000_020ca890 != 0) {
        mPulseAngle += 0xccc;
    } else {
        mPulseAngle = 0xe434;
    }
    s32 pulseHeight = (s32) (((s64) data_02080304[(mPulseAngle >> 4) * 2] * 0x260 + 0x800) >> 12) + 0x1180;
    mPulseScale.mX = pulseHeight;
    mPulseScale.mY = pulseHeight;
    func_0200421c(5, &data_ov054_0216ec70, 0, 0, 0, (s32) &mPulseScale, 0, 0, 0, 0, 0);
}

void CourseScene::RefreshCounterDigits() {
    u32 coinCount = GetCoinCount(gCurrentSlot);
    BOOL usesUpperFileIds = data_02085a84 != 0;
    if (usesUpperFileIds) {
        WriteDecimalDigitTiles(data_ov052_0215c178, data_ov052_0215c238, coinCount, 1, 0);
        return;
    }
    if (!(data_02085acc & 0x20)) {
        s32 seconds = (data_ov000_020ca8b4 + 0xfff) >> 12;
        WriteDecimalDigitTiles(data_ov054_0216ecd8, data_ov054_0216ed80, coinCount, 2, 0);
        WriteDecimalDigitTiles(data_ov054_0216ecf8, data_ov054_0216ed80, seconds, 3, 0);
        return;
    }
    if (data_02085a9c != 23) {
        return;
    }
    if (data_02088bdc.mProgressFlags & 0x80) {
        return;
    }
    s32 targetValue = ComputeTotalsDifference();
    if (mDisplayedValue > targetValue) {
        if (mDecrementTimer == 0) {
            mDisplayedValue -= 1;
            mDecrementTimer = 4;
        } else {
            mDecrementTimer -= 1;
            StartSoundId(SE_SYS_STAR_COIN_DEC, 0);
        }
    }
    if (mDisplayedValue < 100) {
        WriteDecimalDigitTiles(data_ov054_0216eca0, data_ov000_020c6db4, mDisplayedValue, 2, 2);
    } else {
        WriteDecimalDigitTiles(data_ov054_0216ed38, data_ov000_020c6db4, mDisplayedValue, 3, 2);
    }
}

CourseScene::CourseScene() {
    mWorkAreaReady = 0;
    data_ov000_020ca918.x = 0;
    data_ov000_020ca918.y = 0;
    data_ov000_020ca918.z = 0;
    data_ov000_020ca8b0 = 0;
    data_ov000_020ca874 = 0;
}

s32 CourseScene::TryInitOnCreate() {
    data_ov000_020ca86c = 0;
    if (mWorkAreaReady == 0) {
        data_ov000_020ca8d0 = 0;
        BOOL e = data_02085a84 != 0;
        if (e) {
            InitUpperFileIdSetup();
        } else {
            InitCourseSetup();
        }
        mState = 0;
        if (!TryCreateFittedHeap(0x60, data_0208b720)) {
            return 0;
        }
        if (func_ov000_020a3b08_inline2()) {
            func_0200e7c4(0);
        }
        data_02088b54 = 0;
        mWorkAreaReady = 1;
    }
    if (func_ov000_020a3b08_inline2()) {
        if (func_0200e7ac(0) == 0) {
            return -1;
        }
    }
    func_0200e7b8(0);
    BOOL h = data_02085a84 != 0;
    if (h) {
        func_02012768();
        mUnk_60 = 8;
    }
    data_ov000_020ca28c = 0;
    StartSubBgScrollWrites();
    return 1;
}

void InitMainScreenVram(void) {
    reg_GX_POWCNT = (reg_GX_POWCNT & 0xfffffdf1) | 0x20e;
    ClearFlagsAndTimers();
    func_02012768();
    SetRandomSeed(&gCountedRandomState, gRandomSeed);
    BOOL e = data_02085a84 != 0;
    if (!e) {
        GX_ResetBankForBG();
        GX_ResetBankForOBJ();
        GX_ResetBankForBGExtPltt();
        GX_ResetBankForOBJExtPltt();
        GX_ResetBankForTex();
        GX_ResetBankForTexPltt();
        GX_ResetBankForClearImage();
        GX_ResetBankForSubBG();
        GX_ResetBankForSubOBJ();
        GX_ResetBankForSubBGExtPltt();
        GX_ResetBankForSubOBJExtPltt();
    }
    GX_SetBankForTex(6);
    GX_SetBankForBG(8);
    GX_SetBankForTexPltt(0x10);
    GX_SetBankForOBJ(1);
    GX_SetBankForBGExtPltt(0x40);
    GX_SetBankForOBJExtPltt(0x20);
    reg_G2_BG0CNT &= ~0x40;
    reg_G2_BG1CNT &= ~0x40;
    reg_G2_BG2CNT &= ~0x40;
    reg_G2_BG3CNT &= ~0x40;
    reg_GX_DISPCNT = (reg_GX_DISPCNT & 0xffcfffef) | 0x200010;
    reg_GX_DISPCNT = (reg_GX_DISPCNT & 0xffbfff9f) | 0x20;
    NNS_GfdInitFrmTexVramManager(2, 1);
    NNS_GfdInitFrmPlttVramManager(0x10000, 1);
    data_ov000_020ca88c = 0;
    ResetPointValues();
    data_ov000_020ca894 = 0;
    data_02085e0c = 0;
}

void func_ov000_020a3114(void) {
    func_0201f624(data_02085a94, 1);
    BOOL e = data_02085a84 != 0;
    if (e) {
        ResetPathProgress();
        RefreshPathLengths();
        RefreshPathOffsetsAndTotal();
    }
}

s32 CourseScene::TryCreateModelsOrLocateTexture() {
    return func_ov010_020e65b4() != 0;
}

s32 CourseScene::Release() {
    if (data_02088f34 != 0) {
        data_02085a20 = 2;
    }
    data_ov000_020ca850 = 0;
    data_ov000_020ca84c = 0;
    gTileMapViewEnabled = 1;
    gTileMapViewVisible = 1;
    data_02085aa4 = -1;
    data_02085aa8 = -1;
    data_02085a98 = 0;
    SetWrapLevel(0);
    InitOverlapFuncs(0);
    SetHandler(0);
    func_ov000_020acce4(0);
    data_02085b18 = 0;
    reg_GX_POWCNT |= 0x8000;
    func_0204dd00(0);
    if ((u8) (data_02085a20 & 2)) {
        StopSeqAndClearRequest(0);
    }
    NopReleaseG3d();
    ReleaseKindModelsInPool();
    u16 a = data_0203bd30;
    gFadeInBlendPlane1 = 1;
    gFadeInBlendPlane2 = 62;
    gFadeInBlendEv1 = 16;
    gFadeInBlendEv2 = 16;
    if (a == 9) {
        CopyGameCountersToCache();
    }
    BOOL e = data_02085a84 != 0;
    if (e) {
        ReleaseAlternateFilesAndResetTempo();
        if (mExitRequested != 0) {
            ReleaseAllSlotFilesInBothSets();
            ReleaseMainScreenOverlaysAndFiles();
            data_0208ae58 = 0;
        }
    } else {
        func_ov054_0215e3a4();
        if (mUnk_6410 != data_02088bdc.mUnk_38) {
            data_02085acc |= 0x10;
        }
    }
    StopSubBgScrollWrites();
    BOOL g = data_02085a84 != 0;
    if (g) {
        UnloadEntryArchiveSlot();
    }
    data_02085974 &= ~0x80;
    return TRUE;
}

void func_ov000_020a2eec(void) {}

void CourseScene::NotifyEndRequested() {}

s32 CourseScene::DrawObject() {
    func_0200dc48();
    func_02022be4();
    ((SubScreen *) &mSubScreen)->DrawSubScreen();
    data_02085a38 = 0;
    (this->*data_ov000_020ca968[mState])();
    GetCurrentSlotObject();
    DrawProjectilePool();
    DrawModelProjectilePool();
    if (!((u8) (gScreenTransitionHolder.mScreenTransition.mLevelFlags[gCurrentSlot] &
                SCREEN_TRANSITION_LEVEL_FLAGS_BUSY_OR_ENDED))) {
        DrawCounters();
    }
    return TRUE;
}

void CourseScene::NopStateHandler() {}

void CourseScene::DrawPauseMenu() {
    if (data_02088f34 != 0) {
        return;
    }
    BOOL usesUpperFileIds = data_02085a84 != 0;
    s32 panelShown = 0;
    if (usesUpperFileIds) {
        if (mMenuScale == 0x1000) {
            u8 menuPage = gMenuPage;
            s32 panelKind = data_ov000_020c6d44[menuPage].mUnk_00;
            u8 cursorRow = data_ov000_020ca8a0;
            if (data_ov000_020c6d44[menuPage].mUnk_04 != 0) {
                cursorRow = data_ov000_020ca89c;
            }
            func_ov000_020a151c(this, panelKind, cursorRow);
        }
        panelShown = 1;
    } else {
        u8 menuPage = gMenuPage;
        s32 panelKind = data_ov000_020c6e0c[menuPage].mUnk_00;
        if (panelKind != 4) {
            u8 cursorRow = data_ov000_020ca8a0;
            if (data_ov000_020c6e0c[menuPage].mUnk_04 != 0) {
                cursorRow = data_ov000_020ca89c;
            }
            if (mMenuScale == 0x1000) {
                func_ov000_020a151c(this, panelKind, cursorRow);
            }
            panelShown = 1;
        }
    }
    if (panelShown == 0) {
        return;
    }
    if (mMenuScale == 0) {
        return;
    }
    PlaneVector scale;
    scale.mX = mMenuScale;
    scale.mY = mMenuScale;
    func_0201486c(0, 0, &scale);
}

s32 CourseScene::AdvanceOnExecute() {
    data_02088bd4 += 1;
    (this->*data_ov000_020ca948[mState])();
    RefreshCounterDigits();
    ((SubScreen *) &mSubScreen)->AdvanceSubScreen();
    return TRUE;
}

void CourseScene::AdvanceStartState() {
    if (gScreenTransitionHolder.mScreenTransition.IsAnySlotNotFadingIn() != 0) {
        gScreenTransitionHolder.mScreenTransition.mShapeIndex[0] = GetShapeIndexForCharacter(GetSlotCharacter(0));
        gScreenTransitionHolder.mScreenTransition.mShapeIndex[1] = GetShapeIndexForCharacter(GetSlotCharacter(1));
        mState = 1;
    }
    AdvanceActiveState();
}

void CourseScene::AdvanceActiveState() {
    u32 openRequested = 0;
    if (func_0200a814()) {
        RequestObjectAndFadeOut(4, 0);
    }
    RefreshTouchState();
    for (s32 slotIndex = 0; slotIndex < 2; slotIndex++) {
        if (mInputClearPending[slotIndex] != 0) {
            mInputClearPending[slotIndex] = 0;
            data_02087664[slotIndex] = 0;
        }
    }
    AdvanceToonTable();
    if (!((u8) (data_ov000_020ca850 & 0x26))) {
        data_02088bd8 += 1;
        UpdateProjectilePool();
        UpdateModelProjectilePool();
        UpdateFlagTimers();
        UpdateTransientPool();
        UpdateFrameCycles();
    }
    mEmitterManagers.AdvanceEmitterManagers();
    UpdateZoom();
    UpdateShakes();
    if (gScreenTransitionHolder.mScreenTransition.IsAnySlotNotFadingIn() == 0) {
        goto end;
    }
    if (data_ov000_020ca8c0 & 3) {
        data_02085aa0 = (data_ov000_020ca8b4 + 0xfff) >> 12;
        data_ov000_020ca2c0 |= 0x100;
        mStep = 0;
        mState = 3;
        goto end;
    }
    {
        BOOL usesUpperFileIds = data_02085a84 != 0;
        if (usesUpperFileIds) {
            BOOL speedUpMusic = FALSE;
            s32 slotIndex = 0;
            do {
                s32 goalCount = GetGoalCount();
                if (goalCount - (s32) GetCollectedCoinCount(slotIndex) < 2 || func_02020570(slotIndex) == 1) {
                    speedUpMusic = TRUE;
                    break;
                }
                slotIndex++;
            } while (slotIndex < 2);
            if (speedUpMusic) {
                TrySetTempoRatio(0x166);
            } else {
                TrySetTempoRatio(0x100);
            }
        } else {
            s32 timeLeft = data_ov000_020ca8b4;
            if (timeLeft != 0) {
                if (data_ov000_020ca898 == 0) {
                    data_ov000_020ca8b4 -= 0x5c;
                    if (data_ov000_020ca8b4 <= 0) {
                        data_ov000_020ca8b4 = 0;
                        data_ov000_020ca880 |= 4;
                    } else if (((data_ov000_020ca8b4 + 0xfff) >> 12) <= 100) {
                        if (gTempoRatio != 0x166) {
                            TrySetTempoRatio(0x166);
                            StartSoundId(SE_SYS_HURRY_UP, 0);
                        }
                    }
                }
            }
        }
    }
    AdvanceEntryObjects();
    {
        BOOL g = data_ov000_020ca880 == 0;
        if (g) {
            if (gTileMapView->func_ov000_020ace0c()) {
                data_ov000_020ca89c = 1;
                gMenuPage = 9;
                CreateLinesCanvasIfLayoutChanged(15, 0, data_ov000_020ca8cc);
                data_ov000_020ca884 = 1;
            }
            if (data_ov000_020ca884 != 0) {
                openRequested = 1;
            } else if (mMenuRequested == 0) {
                u32 slotIndex = 0;
                while (slotIndex < GetSlotCount()) {
                    if (data_02087650[slotIndex].mPressedBits & 8) {
                        mMenuSlot = slotIndex;
                        mMenuRequested = 1;
                        break;
                    }
                    slotIndex++;
                }
            }
            if (mMenuRequested != 0) {
                BOOL h = data_ov000_020ca88c == 0;
                if (h) {
                    mMenuRequested = 0;
                    openRequested = 1;
                }
            }
        }
    }
    if (openRequested != 0) {
        if (data_ov000_020ca884 == 0) {
            func_0204e47c(1);
            StartSoundId(SE_SYS_PAUSE, 0);
        }
        openRequested = 1;
        data_ov000_020ca870 = 1;
        data_02088b54 |= 2;
        data_ov000_020ca850 |= 0x80;
        mMenuScale = 0x1000;
        mStep = 1;
        mMenuInputEnabled = 0x3c;
        if (data_ov000_020ca884 == 0) {
            gMenuPage = 0;
            CreateLinesCanvasForMenuPage();
        }
        data_ov000_020ca8a0 = 0;
        mCloseRequested = 0;
        mState = 2;
    }
    if (data_ov000_020ca8d0 & 0x100) {
        data_ov000_020ca8d0 &= ~0x100;
        data_ov000_020ca850 |= 0x2e;
    }
    if (data_ov000_020ca8d0 & 0x200) {
        data_ov000_020ca8d0 &= ~0x200;
        data_ov000_020ca850 &= ~0x2e;
    }
    if (data_ov000_020ca8d0 & 1) {
        data_ov000_020ca8d0 &= ~1;
        data_ov000_020ca850 |= 0xc;
    }
    if (data_ov000_020ca8d0 & 2) {
        data_ov000_020ca8d0 &= ~2;
        data_ov000_020ca850 |= 0x60;
    }
    if (data_ov000_020ca8d0 & 4) {
        data_ov000_020ca8d0 &= ~4;
        data_ov000_020ca850 &= ~0xc;
    }
    if (data_ov000_020ca8d0 & 8) {
        data_ov000_020ca8d0 &= ~8;
        data_ov000_020ca850 &= ~0x60;
    }
    data_ov000_020ca2c0 &= ~0x1e;
    data_ov000_020ca2c4[0] = 0;
    data_ov000_020ca2c4[1] = 0;
    if (data_ov000_020ca8d0 & 0x10) {
        data_ov000_020ca8d0 &= ~0x10;
        data_ov000_020ca2c0 |= 0xa;
        data_ov000_020ca2c4[0] = data_ov000_020ca8e0[0];
    }
    if (data_ov000_020ca8d0 & 0x20) {
        data_ov000_020ca8d0 &= ~0x20;
        data_ov000_020ca2c0 |= 0x14;
        data_ov000_020ca2c4[1] = data_ov000_020ca8e0[1];
    }
    data_ov000_020ca284 = 0;
    data_ov000_020ca2bc = 0;
    if (data_ov000_020ca8d0 & 0x40) {
        data_ov000_020ca8d0 &= ~0x40;
        data_ov000_020ca284 |= 1;
        data_ov000_020ca2bc = data_ov000_020ca8c4;
    }
    if (data_ov000_020ca8d0 & 0x80) {
        data_ov000_020ca8d0 &= ~0x80;
        data_ov000_020ca284 |= 2;
        data_ov000_020ca2bc = data_ov000_020ca8c4;
    }
end:
    if ((data_02087664[0] & 4) || (data_02087664[1] & 4)) {
        data_02085a80 ^= 1;
    }
}

void CourseScene::AdvancePauseMenuState() {
    switch (mStep) {
        case 0:
            mMenuScale += 0x200;
            if (mMenuScale >= 0x1000) {
                mMenuScale = 0x1000;
                mStep = 1;
            }
            break;
        case 2:
            mMenuScale -= 0x200;
            if (mMenuScale <= 0) {
                mMenuScale = 0;
                data_ov000_020ca870 = 0;
                data_02088b54 &= ~2;
                data_ov000_020ca850 &= ~0x80;
                mState = 1;
                gCurrentLayoutId = -1;
            }
            break;
    }
    if (mMenuScale != 0x1000) {
        return;
    }
    if (mMenuInputEnabled != 0) {
        BOOL usesUpperFileIds = data_02085a84 != 0;
        u8 menuPage = gMenuPage;
        if (usesUpperFileIds) {
            switch (menuPage) {
                case 0: {
                    u16 repeatBits = gRepeatBits[mMenuSlot];
                    if (repeatBits & 0x80) {
                        if (data_ov000_020ca8a0 < 1) {
                            StartSoundId(SE_SYS_CURSOR, 0);
                            data_ov000_020ca8a0++;
                        }
                    } else if (repeatBits & 0x40) {
                        if (data_ov000_020ca8a0 != 0) {
                            StartSoundId(SE_SYS_CURSOR, 0);
                            data_ov000_020ca8a0--;
                        }
                    }
                    u16 pressedBits = data_02087650[mMenuSlot].mPressedBits;
                    if (pressedBits & 1) {
                        StartSoundId(SE_SYS_DECIDE, 0);
                        if (data_ov000_020ca8a0 == 0) {
                            mCloseRequested = 1;
                        } else {
                            gMenuPage = 1;
                            data_ov000_020ca89c = 1;
                        }
                    } else if ((pressedBits & 8) || (pressedBits & 2)) {
                        mCloseRequested = 1;
                    }
                    break;
                }
                case 1: {
                    u16 repeatBits = gRepeatBits[mMenuSlot];
                    if (((repeatBits & 0x10) && data_ov000_020ca89c == 0) ||
                        ((repeatBits & 0x20) && data_ov000_020ca89c == 1)) {
                        StartSoundId(SE_SYS_CURSOR, 0);
                        data_ov000_020ca89c ^= 1;
                    }
                    u16 pressedBits = data_02087650[mMenuSlot].mPressedBits;
                    if (pressedBits & 1) {
                        StartSoundId(SE_SYS_DECIDE, 0);
                        if (data_ov000_020ca89c == 0) {
                            if (func_ov000_020a1d3c_inline2()) {
                                if (func_02046c5c()) {
                                    if (ConnectionMB_IsMultiBootChild() == 0) {
                                        data_02085ad4[0] = data_02088bdc.mSlotIndexBlock.mButtonLayout;
                                    }
                                }
                                ShutDownConnection();
                            }
                            BOOL w = SYSTEM_WORK->mWmBootBuf.mBootType == BOOT_INFO_BOOT_TYPE_MULTIBOOT_CHILD;
                            if (w) {
                                RunMessageScreen();
                            } else {
                                RequestFadeOutAndEnableSubScreen(4, 0);
                                mMenuInputEnabled = 0;
                                mExitRequested = 1;
                                return;
                            }
                        } else {
                            gMenuPage = 0;
                        }
                    } else if (pressedBits & 2) {
                        StartSoundId(SE_SYS_DECIDE, 0);
                        gMenuPage = 0;
                    }
                    break;
                }
            }
        } else {
            switch (menuPage) {
                case 0: {
                    u16 repeatBits = gRepeatBits[0];
                    if (repeatBits & 0x80) {
                        if (data_ov000_020ca8a0 < 3) {
                            StartSoundId(SE_SYS_CURSOR, 0);
                            data_ov000_020ca8a0++;
                            if (data_ov000_020ca8a0 == 1) {
                                if (data_ov000_020ca8ac == 0) {
                                    data_ov000_020ca8a0++;
                                }
                            }
                        }
                    } else if (repeatBits & 0x40) {
                        if (data_ov000_020ca8a0 != 0) {
                            StartSoundId(SE_SYS_CURSOR, 0);
                            data_ov000_020ca8a0--;
                            if (data_ov000_020ca8a0 == 1) {
                                if (data_ov000_020ca8ac == 0) {
                                    data_ov000_020ca8a0--;
                                }
                            }
                        }
                    }
                    u16 pressedBits = data_02087650[data_02087634].mPressedBits;
                    if (pressedBits & 1) {
                        if (data_ov000_020ca8a0 == 0) {
                            mCloseRequested = 1;
                        } else {
                            StartSoundId(SE_SYS_DECIDE, 0);
                            if (data_ov000_020ca8a0 == 1) {
                                gMenuPage = 1;
                                data_ov000_020ca89c = 1;
                            } else if (data_ov000_020ca8a0 == 2) {
                                gMenuPage = 2;
                                data_ov000_020ca89c = 1;
                                gSubScreenStateBySlot[0] = 1;
                                StartScrollGrow();
                            } else if (data_ov000_020ca8a0 == 3) {
                                gMenuPage = 3;
                                data_ov000_020ca89c = 1;
                            }
                        }
                    } else if ((pressedBits & 8) || (pressedBits & 2)) {
                        mCloseRequested = 1;
                    }
                    break;
                }
                case 1:
                case 3: {
                    u16 repeatBits = gRepeatBits[0];
                    if (((repeatBits & 0x10) && data_ov000_020ca89c == 0) ||
                        ((repeatBits & 0x20) && data_ov000_020ca89c == 1)) {
                        StartSoundId(SE_SYS_CURSOR, 0);
                        data_ov000_020ca89c ^= 1;
                    }
                    u16 pressedBits = data_02087650[data_02087634].mPressedBits;
                    if (pressedBits & 1) {
                        StartSoundId(SE_SYS_DECIDE, 0);
                        if (data_ov000_020ca89c == 0) {
                            if (gMenuPage == 1) {
                                func_ov000_020a189c(4);
                                mMenuInputEnabled = 0;
                                return;
                            } else if (gMenuPage == 3) {
                                RequestFadeOutAndEnableSubScreen(4, 0);
                                mMenuInputEnabled = 0;
                                return;
                            } else {
                                return;
                            }
                        } else {
                            gMenuPage = 0;
                        }
                    } else if (pressedBits & 2) {
                        StartSoundId(SE_SYS_BACK, 0);
                        gMenuPage = 0;
                    }
                    break;
                }
                case 2:
                    if (gSubScreenStateBySlot[0] == 0) {
                        gMenuPage = 0;
                    }
                    break;
                case 4:
                case 5:
                case 6:
                case 7: {
                    u16 repeatBits = gRepeatBits[0];
                    if (((repeatBits & 0x10) && data_ov000_020ca89c == 0) ||
                        ((repeatBits & 0x20) && data_ov000_020ca89c == 1)) {
                        StartSoundId(SE_SYS_CURSOR, 0);
                        data_ov000_020ca89c ^= 1;
                    }
                    u16 pressedBits = data_02087650[data_02087634].mPressedBits;
                    if (pressedBits & 1) {
                        StartSoundId(SE_SYS_DECIDE, 0);
                        if (data_ov000_020ca89c == 0) {
                            data_ov000_020ca8a8 = 1;
                        } else {
                            data_ov000_020ca8a8 = 0;
                        }
                        mCloseRequested = 1;
                    } else if (pressedBits & 2) {
                        StartSoundId(SE_SYS_BACK, 0);
                        data_ov000_020ca8a8 = 0;
                        mCloseRequested = 1;
                    }
                    break;
                }
                case 8:
                case 9:
                    if (data_02087650[data_02087634].mPressedBits & 1) {
                        StartSoundId(SE_SYS_DECIDE, 0);
                        data_ov000_020ca8a8 = 0;
                        mCloseRequested = 1;
                    }
                    break;
            }
        }
        if (menuPage != gMenuPage) {
            CreateLinesCanvasForMenuPage();
        }
    }
    if (mCloseRequested != 0) {
        u8 u = data_ov000_020ca884;
        data_ov000_020ca890 = 0;
        if (u == 0) {
            func_0204e47c(0);
            StartSoundId(SE_SYS_PAUSE, 0);
        }
        data_ov000_020ca884 = 0;
        mInputClearPending[mMenuSlot] = 1;
        mMenuScale = 0;
        mStep = 2;
        return;
    }
}

void CourseScene::AdvanceCourseEndState() {
    func_0200a814();
    RefreshTouchState();
    data_02088bd8 += 1;
    mEmitterManagers.AdvanceEmitterManagers();
    UpdateSlotKindsOrRemoveInPool();
    UpdateTransientPool();
    UpdateModelProjectilePool();
    UpdateZoom();
    UpdateShakes();
    AdvanceEntryObjects();
    s32 scaleLevel = (GetCurrentSlotObject())->ComputeScaleLevel();
    s32 zoomTarget = data_ov000_020c6ddc[scaleLevel].mUnk_00;
    s32 scrollStep = data_ov000_020c6ddc[scaleLevel].mUnk_04;
    if (data_ov000_020ca8c0 & 0x20) {
        data_ov000_020ca8c0 &= ~0x20;
        data_ov000_020ca8c0 |= 0x8000;
        mStep = 0x25;
        StartZoomChange(zoomTarget, 0x25, data_ov000_020ca298, 0);
    }
    if (data_ov000_020ca8c0 & 0x8000) {
        scrollStep = MUL_FIXED12_ROUNDED(scrollStep, 0x800);
        s32 scrollOffset = data_ov000_020cadfc[data_ov000_020ca298];
        scrollOffset -= scrollStep;
        data_ov000_020cadfc[data_ov000_020ca298] = scrollOffset;
        mStep -= 1;
        if (mStep == 0) {
            data_ov000_020ca8c0 &= ~0x8000;
        }
    }
    if (data_ov000_020ca8c0 & 0x20000) {
        if (data_ov000_020ca8b4 != 0) {
            StartSoundIdUnlessRunning(SE_SYS_SLOT, 0);
            s32 bonusScore = 0;
            s32 drainCount = 0;
            do {
                bonusScore += 50;
                data_ov000_020ca8b4 -= 0x1000;
                if (data_ov000_020ca8b4 < 0) {
                    data_ov000_020ca8b4 = 0;
                    break;
                }
                drainCount++;
            } while (drainCount < 3);
            AddScore(0, bonusScore);
        } else {
            data_ov000_020ca8c0 &= ~0x20000;
        }
    }
    if (data_ov000_020ca8c0 & 0x400) {
        data_ov000_020ca8c0 &= ~0x400;
        Vector v2(0x80, data_ov000_020c6ddc[GetCurrentSlotObject()->ComputeScaleLevel()].mUnk_08, 0);
        if (data_ov000_020ca8c0 & (1 << gCurrentSlot)) {
            CreateWithStartValues(PROCESS_KIND_ROUND_BANNER,
                                  ComputeCreateArgument(1, GetSlotCharacter(gCurrentSlot), 0), &v2, 0, 0, 0);
        }
    }
    if (data_ov000_020ca8c0 & 0x10000) {
        data_ov000_020ca8c0 &= ~0x10000;
        Vector v3(0x80, data_ov000_020c6ddc[GetCurrentSlotObject()->ComputeScaleLevel()].mUnk_09, 0);
        if (!(data_ov000_020ca8c0 & (1 << gCurrentSlot))) {
            CreateWithStartValues(PROCESS_KIND_ROUND_BANNER,
                                  ComputeCreateArgument(2, GetSlotCharacter(gCurrentSlot), 0), &v3, 0, 0, 0);
        }
    }
    if (data_ov000_020ca8c0 & 0x10) {
        func_ov000_020a189c(1);
    }
}

void func_ov000_020a189c(u32 a) {
    u32 r5;
    u32 r4;

    if (data_02085a84 == 1) {
        RequestFadeOutAndEnableSubScreen(5, 1);
    } else if (data_02085a84 == 2) {
        RequestFadeOutAndEnableSubScreen(5, 0);
    } else {
        r5 = data_02085ac4 | 0x100;
        r4 = r5 & 0xf;
        if (a & 2) {
            data_02085acc |= 2;
        } else if (a & 1) {
            func_02006690();
            if (!(data_02085acc & 0x20)) {
                ResetRememberedGameState();
                data_02085a1c = 0;
            }
            if (a & 8) {
                r5 |= 0x2000;
                data_02085acc &= ~4;
                if (!(u16) (data_02088bdc.mWorldFlags.mWords[r4] & 0x40)) {
                    r5 |= 0x1000;
                }
            }
        } else if (a & 4) {
            data_02085acc |= 8;
        }
        if (data_02088bdc.mWorldIndex == 7 && (u16) (data_02085a6c & 0x10) && (a & 1)) {
            data_02088bdc.mWorldFlags.mWords[7] = data_02088bdc.mWorldFlags.mWords[7] | 0x80;
            gTransitionFrameCountOverride = 0x78;
            RequestFadeOutAndEnableSubScreen(12, 0);
        } else {
            RequestFadeOutAndEnableSubScreen(9, r5);
        }
    }
    StopSeqAndClearRequest(30);
    gScreenTransitionHolder.mScreenTransition.EnableMainScreenBothSlots();
}

void RequestFadeOutAndEnableSubScreen(s32 a, u32 b) {
    data_02085974 |= 0x80;
    RequestObjectAndFadeOut(a, b);
    if (a == 3 || a == 5) {
        data_02085a20 = 0;
        return;
    }
    gScreenTransitionHolder.mScreenTransition.EnableSubScreenBothSlots();
    data_02085a20 = 2;
}

void RunCallbacksAndSavePaletteState(void) {
    u16 *p;
    s32 i;

    GetHeapAllocatableSizeWordAligned(gMainHeap);
    data_02085e0c = 0;
    p = data_ov000_020c6d30;
    for (i = 0; i < 2; i++) {
        for (;; p++) {
            Unk0201f3a4B *q;
            if (*p == 0x181) {
                break;
            }
            q = data_0208fb98[*p];
            if (q->mUnk_08 != 0) {
                q->mUnk_08();
            }
        }
        if (func_ov000_020a1758_inline(data_02085a84)) {
            p = data_ov000_020c6cdc;
        } else {
            p = data_ov000_020c6d38;
        }
    }
    func_ov010_020e3e84();
    LoadShapeModelFile();
    GetHeapAllocatableSizeWordAligned(gMainHeap);
    func_02056ce8(data_ov000_020ca988);
    NNS_GfdGetFrmPlttVramState(data_ov000_020ca8d8);
}

void RestoreFramePaletteVramState(void) {
    func_02056c9c(data_ov000_020ca988);
    NNS_GfdSetFrmPlttVramState(data_ov000_020ca8d8);
}

void func_ov000_020a16f0(void) {
    data_02085e0c = 1;
    GetHeapAllocatableSizeWordAligned(gMainHeap);
    func_0201f3a4();
    GetHeapAllocatableSizeWordAligned(gMainHeap);
}

void UploadExtendedPalettes(u8 a) {
    s32 i = GetRectPaletteIndex(a);
    UploadMainBgExtendedPalette(data_ov000_020c6d54[0][i], 0x4000);
    UploadMainObjExtendedPalette(data_ov000_020c6d54[0][i], 0);
    UploadMainObjExtendedPalette(data_ov000_020c6d54[1][i], 0x400);
}

// Returns NULL when the layout id a is already stored; otherwise sets the layout from b and creates the canvas.
Unk02015258 *CreateLinesCanvasIfLayoutChanged(s32 a, s32 b, void *c) {
    s32 v;
    u32 d;
    d = gCurrentLayoutId;
    d = (s64) d;
    if (d == a) {
        return NULL;
    }
    gCurrentLayoutId = a;
    if (b != 0) {
        data_ov000_020ca9b0.SetupOptionsLayout();
    } else {
        data_ov000_020ca9b0.SetupLinesLayout();
    }
    v = a;
    return data_ov000_020ca9b0.CreateLinesCanvas(c, &v);
}

void CreateLinesCanvasForMenuPage(void) {
    s32 f = 0;
    s32 i;
    s32 r;

    if (!func_ov000_020a1758_inline(data_02085a84)) {
        i = gMenuPage;
        r = data_ov000_020c6d74[i][data_ov000_020ca8ac];
        if (i == 1 || i == 3) {
            f = 1;
        }
        {
            Unk02015258 *p = CreateLinesCanvasIfLayoutChanged(r, f, data_ov000_020ca8cc);
            if (p != 0) {
                p->mColorPaletteIndices[2] = 11;
            }
        }
    } else {
        i = gMenuPage;
        r = data_ov000_020c6ce0[i];
        if (i == 1) {
            f = 1;
        }
        CreateLinesCanvasIfLayoutChanged(r, f, data_ov000_020ca8cc);
    }
}

void func_ov000_020a151c(void *a, s32 b, s32 c) {
    switch (b) {
        case 1:
        case 2:
            data_ov000_020ca9b0.DrawSelectedEdges(c, 0, 0);
            break;
        case 3:
            func_02014824(0, 0);
            break;
    }
    data_ov000_020ca9b0.DrawLinesAndOptions(0, 0);
}

void func_ov000_020a1470(u32 a, u32 b) {
    u8 n = data_ov000_020c6d94[a][0];
    data_ov000_020ca89c = 1;
    gMenuPage = n;
    u32 v = data_ov000_020c6d94[a][1];
    TextRenderer *q = GetTextRenderer();
    q->mNumberText.WriteDecimal(v);
    s32 k = 13;
    if (b != 0) {
        data_ov000_020ca890 = 1;
    } else {
        gMenuPage = 8;
        k = 14;
    }
    CreateLinesCanvasIfLayoutChanged(k, b, data_ov000_020ca8cc);
    data_ov000_020ca884 = 1;
}

void func_ov000_020a140c(void) {
    if (func_ov000_020a1758_inline(data_02085a84)) {
        return;
    }
    u32 t = data_ov000_020ca8d0;

    if (t & 0x2000) {
        data_ov000_020ca8d0 = t & ~0x2000;
        data_ov000_020ca850 = 0;
    }
    data_ov000_020ca8d0 |= 0x4000;
    data_ov000_020ca8d0 &= ~4;
}

inline CourseScene::~CourseScene() {}

#include "main/code_02013c00.h"
#include "main/code_0200a234.h"
#include "ov000/code_020bec0c.h"
#include "main/code_020018ec.h"
#include "autoload_3/data_02087660.h"
#include "autoload_3/data_02085b10.h"
#include "autoload_3/data_0208596c.h"
#include "ov000/code_020a12dc.h"

struct Unk020a3a0c {
    CourseScene *(*mUnk_00)(void);
    u16 mUnk_04;
    u16 mUnk_06;
};

extern OamSourceEntry data_ov054_0216eb80;
extern OamSourceEntry data_ov054_0216eb78;
extern OamSourceEntry data_ov054_0216eb70;
extern OamSourceEntry data_ov054_0216ec80;
extern OamSourceEntry data_ov054_0216ebb0;
extern OamSourceEntry data_ov054_0216eba0;
extern OamSourceEntry data_ov054_0216eb90;
extern OamSourceEntry data_ov054_0216eb88;
extern OamSourceEntry data_ov054_0216eb50;
extern OamSourceEntry data_ov054_0216eb60;

struct Unk020ca8f4 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ u8 mUnk_08[2];
};
u16 data_ov000_020c6cdc[2] = {0x21, 0x181};
Unk020c6ddc data_ov000_020c6ddc[4] = {
    {0x600, 0x6a0, 0x38, 0x60}, {0x600, 0x6a0, 0x38, 0x60}, {0x600, 0x500, 0x2e, 0x60}, {0x600, 0x6a0, 0x2e, 0x60}};
Unk020c6d44 data_ov000_020c6e0c[10] = {{1, 0}, {2, 1}, {4, 0}, {2, 1}, {2, 1}, {2, 1}, {2, 1}, {2, 1}, {3, 0}, {3, 0}};
u8 data_ov000_020ca87c;
u8 data_ov000_020ca898;
u8 data_ov000_020ca890;
WorldObject *data_ov000_020ca8b8;
u32 data_ov000_020ca8d8[2];
ChoicePanel data_ov000_020ca9b0;
u8 data_ov000_020ca89c;
u8 data_ov000_020ca870;
u8 data_ov000_020ca8a0;
u8 data_ov000_020ca86c;
u32 data_ov000_020ca8c4;
Unk020ca8f4 data_ov000_020ca8f4;
Vector data_ov000_020ca928[2];
u16 data_ov000_020c6d38[6] = {0xed, 0x9e, 0x9f, 0x12e, 0x181, 0};
Unk020c6d44 data_ov000_020c6d44[2] = {{1, 0}, {2, 1}};
u32 data_ov000_020c6d54[2][4] = {{0xc0140115, 0xc0100113, 0xc0120116, 0xc0130117},
                                 {0xc006069f, 0xc003069e, 0xc00406a0, 0xc00506a1}};
s32 data_ov000_020c6d74[4][2] = {{0xa, 0xb}, {7, 7}, {7, 7}, {6, 6}};
u16 data_ov000_020c6d30[4] = {0x15, 0x1f, 0x53, 0x181};
u16 data_ov000_020ca8b0;
u32 data_ov000_020ca8e0[2];
u32 data_ov000_020ca988[10];
Vector data_ov000_020ca918;
s32 data_ov000_020c6d94[4][2] = {{4, 0x14}, {5, 0x14}, {6, 0x14}, {7, 0x14}};
OamSourceEntry *data_ov000_020c6db4[10] = {
    &data_ov054_0216eb80, &data_ov054_0216eb78, &data_ov054_0216eb70, &data_ov054_0216ec80, &data_ov054_0216ebb0,
    &data_ov054_0216eba0, &data_ov054_0216eb90, &data_ov054_0216eb88, &data_ov054_0216eb50, &data_ov054_0216eb60,
};
s32 data_ov000_020c6ce0[2] = {0xf, 0x10};
u8 data_ov000_020ca8ac;
u8 data_ov000_020ca888;
u8 data_ov000_020ca8a8;
s32 gCurrentLayoutId;
s32 data_ov000_020ca8bc;
u32 data_ov000_020ca8c0;
Unk020a1d3cFn data_ov000_020ca968[4] = {
    &CourseScene::NopStateHandler,
    &CourseScene::NopStateHandler,
    &CourseScene::DrawPauseMenu,
    &CourseScene::NopStateHandler,
};
u8 data_ov000_020ca880;
u8 data_ov000_020ca884;
u32 data_ov000_020ca8d0;
s32 data_ov000_020ca8b4;
Unk020a1d3cFn data_ov000_020ca948[4] = {
    &CourseScene::AdvanceStartState,
    &CourseScene::AdvanceActiveState,
    &CourseScene::AdvancePauseMenuState,
    &CourseScene::AdvanceCourseEndState,
};
Unk020a3a0c data_ov000_020c6d28 = {CreateCourseScene, 3, 0xa};
u8 data_ov000_020ca88c;
u8 data_ov000_020ca894;
u8 data_ov000_020ca878;
u8 gMenuPage;
u8 data_ov000_020ca874;
Unk02022cb4 *data_ov000_020ca8cc;
Unk02022cb4 *data_ov000_020ca8d4;
