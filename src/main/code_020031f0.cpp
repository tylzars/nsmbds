#include "main/code_020018ec.h"
#include "main/code_02025f50.h"
#include "main/code_020046d8.h"
#include "main/code_0201da28.h"
#include "registers.h"
#include "main/code_02025a44.h"
#include "main/code_02010094.h"
#include "main/code_02012638.h"
#include "overlay_ids.h"
#include "main/code_02017768.h"
#include "main/code_02005eb0.h"
#include "main/code_020076ac.h"
#include "main/code_02007f70.h"
#include "main/code_02008a6c.h"
#include "main/code_0200e73c.h"
#include "main/code_020119e8.h"
#include "main/code_02019c88.h"
#include "code_02063894.h"
#include "code_02060d78.h"
#include "code_02060f04.h"

s32 data_02039678 = 1;
Unk0203967c data_0203967c = {func_02003844, 0x80001};

UnkStruct_020031f0 *func_02003844(void) {
    return new UnkStruct_020031f0;
}

void func_020037e4(s32 param_0) {
    TryLoadArchiveSlotPositiveAlignment(9, 0);
    TryLoadArchiveSlotPositiveAlignment(5, 0);
    LoadOverlayOrHalt((u32) SDK_OVERLAY_OV011_ID);
    LoadOverlayOrHalt((u32) SDK_OVERLAY_OV010_ID);
    LoadOverlayOrHalt((u32) SDK_OVERLAY_OV052_ID);
    InitMainScreenLoadOverlaysAndFiles();
    SetCurrentSoundArchiveToZero();
    LoadGroupSixAndSetPlayableCountTwo();
    UnloadArchiveSlot(5);
}

void func_020037b4(s32 p) {
    func_02004d90(0);
    func_020037e4(0);
    data_0208ae58 = 1;
}

static inline BOOL func_020032c8_inline(u8 v) {
    return v == 2;
}

void func_0200379c(s32 a, UnkStruct_020031f0 *b) {
    b->func_02003250(a);
}

void UnkStruct_020031f0::SetupMainAndSubScreens() {
    DisableEachBank();
    GX_SetBankForOBJ(1);
    GX_SetBankForSubBG(0x80);
    GX_SetBankForSubOBJ(0x100);
    GX_SetGraphicsMode(1, 5, 1);
    reg_GX_DISPCNT = (reg_GX_DISPCNT & 0xffcfffef) | 0x200010;
    reg_GX_DISPCNT &= ~0x7000000;
    reg_GX_DISPCNT = (reg_GX_DISPCNT & ~0x38000000) | 0x8000000;
    reg_GX_POWCNT |= 0x8000;
    reg_G2_BG0CNT = (reg_G2_BG0CNT & 0x43) | 0x418;
    reg_G2_BG1CNT = (reg_G2_BG1CNT & 0x43) | 0x4208;
    reg_G2_BG2CNT = (reg_G2_BG2CNT & 0x43) | 0x108;
    reg_G2_BG3CNT = (reg_G2_BG3CNT & 0x43) | 0x8;
    reg_G2_BG1CNT &= ~3;
    reg_G2_BG1CNT = (reg_G2_BG1CNT & ~3) | 1;
    reg_G2_BG2CNT = (reg_G2_BG2CNT & ~3) | 2;
    reg_G2_BG3CNT = (reg_G2_BG3CNT & ~3) | 3;
    reg_G2_BG0OFS = 0;
    reg_G2_BG1OFS = 0;
    reg_G2_BG2OFS = 0;
    reg_G2_BG3OFS = 0;
    reg_GX_DISPCNT &= ~0x1f00;
    data_02085a88 = 16;
    reg_GX_POWCNT = (reg_GX_POWCNT & 0xfffffdf1) | 0x20e;
    GX_DispOn();
    reg_GXS_DB_DISPCNT |= 0x10000;
    mUnk_5c = 0x3de;
    if (data_0208884c[1] == 1) {
        data_0208ae54[0] = 1;
        data_0208ae54[1] = 0;
    } else {
        data_0208ae54[0] = 0;
        data_0208ae54[1] = 1;
    }
    mUnk_64.LoadSubScreen();
}

s32 UnkStruct_020031f0::TryInitOnCreate() {
    u16 s;

    s = 0;
    gScreenTransitionHolder.mScreenTransition.SetupTransition(0, 1, 0);
    GX_LoadBGPltt(&s, 0, 2);
    data_02088f30 = 0;
    SetupMainAndSubScreens();
    func_02010a84();
    func_02010a3c();
    mState = 0;
    func_02006674(1);
    mUnk_100 = 0;
    gScreenTransitionHolder.mScreenTransition.mLevel[0] = 0x1000;
    gScreenTransitionHolder.mScreenTransition.mLevel[1] = 0x1000;
    data_02085a84 = 2;
    mUnk_e4.SetupBuffersAndHandler(2, func_0200379c, this);
    mUnk_104 = 0;
    SetFileLoadLevelToTemporaryBuffer();
    return TRUE;
}

s32 UnkStruct_020031f0::AdvanceOnExecute() {
    s32 s;
    s32 f;
    s32 i;
    Unk02088850 *p;

    if (data_02039678 != 0) {
        mUnk_64.UpdateSubScreen();
    }
    switch (mState) {
        case 0:
            if (func_020032c8_inline(data_02088800)) {
                func_0200ee9c(func_020037b4, 0, 90, 2);
                mState = 1;
                mUnk_100 = 0;
            } else {
                mUnk_100 = mUnk_100 + 1;
                if (mUnk_100 >= 900) {
                    data_0208883c |= 0x8000;
                }
            }
            break;
        case 1:
            if (func_0200ee40(-1) == 0) {
                break;
            }
            mState = 2;
        case 2:
            if (mUnk_e4.TrySendValue(&s) != 0) {
                mState = 3;
            }
            break;
        case 3:
            f = 1;
            for (i = 0; i < 2; i++) {
                if ((mUnk_104 & (1 << i)) == 0) {
                    f = 0;
                    break;
                }
            }
            if (f != 0) {
                func_0200e7c4(0);
                mState = 4;
            }
            break;
        case 4:
            if (func_0200e7ac(0) != 0) {
                func_0200e7b8(0);
                func_0200e748();
                func_0201e00c();
                p = data_02088850;
                if (p->mUnk_1d == 0) {
                    p = NULL;
                }
                WriteText(&gArgumentSourceText, &p->mUnk_02, p->mUnk_01);
                gScreenTransitionHolder.mScreenTransition.mUnk_5c4 = 0;
                gScreenTransitionHolder.mScreenTransition.mFullLevelBrightness = -16;
                func_020131fc(5, 0);
                mState = 5;
            }
            break;
    }
    if (mState >= 1 && mState < 5) {
        mUnk_100 = mUnk_100 + 1;
        if (mUnk_100 >= 0x1518) {
            data_0208883c |= 0x8000;
        }
    }
    return TRUE;
}

s32 UnkStruct_020031f0::DrawObject() {
    mUnk_64.DrawSubScreen();
    return TRUE;
}

s32 UnkStruct_020031f0::Release() {
    return TRUE;
}

void UnkStruct_020031f0::func_02003250(s32 a) {
    u8 *p;

    if (a == 0) {
        p = mUnk_e4.mParticipantBuffers[a];
        data_02085ad4[0] = p[0];
        data_02085ad4[1] = p[0];
        func_02006444(p[1]);
    }
    mUnk_104 |= 1 << a;
}
