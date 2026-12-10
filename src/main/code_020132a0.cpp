#include "main/code_020132a0.h"
#include "main/code_020018ec.h"
#include "autoload_3/data_02085b10.h"
#include "autoload_3/data_02087630.h"
#include "autoload_3/data_0208596c.h"
#include "main/code_02025a44.h"
#include "main/code_02010094.h"
#include "main/code_020046d8.h"
#include "main/code_02006b64.h"
#include "ov000/code_020a0500.h"
#include "main/code_02005230.h"
#include "main/code_02005eb0.h"
#include "main/code_020076ac.h"
#include "main/code_02009560.h"
#include "main/code_0200e73c.h"
#include "main/code_020119e8.h"
#include "ov000/code_020a03ac.h"

static inline BOOL func_020137b8_inline5();

static inline BOOL func_020137b8_inline3(s32 a);

s32 LoadShapeModelFile(void) {
    AcquireHeapFileInActiveSlots(0xc5300614, 1);
    return 1;
}

BOOL TryInitModelSlotsWrapper(ScreenTransition *transition) {
    return transition->TryInitModelRenderObjectSlots();
}

s32 DrawShapeModelWrapper(ScreenTransition *transition, u8 shapeIndex, s32 *scaleAndLevel, s32 diffuse, s32 alpha,
                          s32 placementKind) {
    transition->DrawShapeModel(shapeIndex, scaleAndLevel, diffuse, alpha, placementKind);
    return 1;
}

u8 GetShapeIndexForCharacter(s32 character) {
    return gCharacterShapeIndices[character];
}

ScreenTransitionProcess::ScreenTransitionProcess() {
    ScreenTransitionProcess *p;

    p = this;
    p->mGateBlockFlags |= PROCESS_FLAG_BLOCK_CHILD_EXECUTE;
    p->mGateBlockFlags |= PROCESS_FLAG_BLOCK_CHILD_DRAW;
    gExecuteBlockedMask = 0;
    gDrawBlockedMask = 0;
    data_02088f34 = 0;
}

ScreenTransitionProcess::~ScreenTransitionProcess() {
    if (data_02088f34 != 0) {
        if (func_020137b8_inline5()) {
            if (func_02046c5c() != 0) {
                if (ConnectionMB_IsMultiBootChild() == 0) {
                    gButtonLayouts[0] = gSaveCache.mSlotIndexBlock.mButtonLayout;
                }
            }
            ShutDownConnection();
        }
        ReleaseAllSlotFilesInBothSets();
        if (func_020137b8_inline3(gLinkSessionKind) && data_0208ae58 != 0) {
            ReleaseMainScreenOverlaysAndFiles();
            data_0208ae58 = 0;
        }
        gScreenTransitionHolder.mScreenTransition.mScreenFlags[0] |= SCREEN_TRANSITION_SCREEN_FLAG_SUB_SCREEN;
        gScreenTransitionHolder.mScreenTransition.mScreenFlags[1] |= SCREEN_TRANSITION_SCREEN_FLAG_SUB_SCREEN;
        gScreenTransitionHolder.mScreenTransition.mLevel[0] = SCREEN_TRANSITION_LEVEL_FADE_OUT_END;
        gScreenTransitionHolder.mScreenTransition.mLevel[1] = SCREEN_TRANSITION_LEVEL_FADE_OUT_END;
    }
}

s32 ScreenTransitionProcess::TryPassCreateGate() {
    if (Process::TryPassCreateGate() == 0) {
        return 0;
    }
    if (mKindNumber != PROCESS_KIND_STARTUP_SCREEN) {
        gScreenTransitionHolder.mScreenTransition.SetupTransition(0, 0, 1);
    }
    mUnk_5c = 0x1fc;
    mUnk_60 = 15;
    return 1;
}

void ScreenTransitionProcess::ProcessCreateResult(s32 b) {
    UploadObjPltt(mUnk_5c, mUnk_60, 1);
    if (b == 2) {
        gScreenTransition = &gScreenTransitionHolder.mScreenTransition;
    }
    EndOnFailedCreateProcess::ProcessCreateResult(b);
}

s32 ScreenTransitionProcess::TryPassDeleteGate() {
    if (this->Process::TryPassDeleteGate() == 0) {
        return 0;
    }
    gScreenTransitionHolder.mScreenTransition.mMode = 0;
    return 1;
}

void ScreenTransitionProcess::ProcessDeleteResult(s32 b) {
    if (b == 2) {
        gIsRequestedObjectCreated = 0;
    }
    Process::ProcessDeleteResult(b);
}

static inline BOOL func_020137b8_inline3(s32 a) {
    return a != 0;
}

static inline BOOL func_020137b8_inline4() {
    return gConnectionState != 0 && gConnectionState != 9;
}

static inline BOOL func_020137b8_inline5() {
    return func_020137b8_inline4() && gConnectionState != 8;
}

s32 ScreenTransitionProcess::TryPassExecuteGate() {
    s32 i;

    if (this->Process::TryPassExecuteGate() == 0) {
        return 0;
    }
    if (data_0203bd30 != 0x181) {
        if (gScreenTransitionHolder.mScreenTransition.IsAnySlotNotFadingOut() == 0) {
            gScreenTransitionHolder.mScreenTransition.StartFadeOutBothSlots(32);
        } else if (gScreenTransitionHolder.mScreenTransition.IsAnySlotNotFadingOut() != 0) {
            this->RequestEnd();
        }
        return 0;
    }
    if (mGateBlockFlags & PROCESS_FLAG_BLOCK_CHILD_EXECUTE) {
        if (this->IsAnyChildCreating() == 0) {
            mGateBlockFlags &= ~PROCESS_FLAG_BLOCK_CHILD_EXECUTE;
            mGateBlockFlags &= ~PROCESS_FLAG_BLOCK_CHILD_DRAW;
        }
        return 0;
    }
    for (i = 0; i < 2; i++) {
        if (gScreenTransitionHolder.mScreenTransition.mLevelFlags[i] & SCREEN_TRANSITION_LEVEL_FLAG_FADE_IN_REQUESTED) {
            gScreenTransitionHolder.mScreenTransition.StartFadeIn(32, i);
        }
        if (gScreenTransitionHolder.mScreenTransition.mLevelFlags[i] &
            SCREEN_TRANSITION_LEVEL_FLAG_FADE_OUT_REQUESTED) {
            gScreenTransitionHolder.mScreenTransition.StartFadeOut(32, i);
        }
    }
    if (gIsEndFadeBitsHeld != 0) {
        if (data_02088f2c != 0 && data_02088f30 != 0) {
            if (ConnectionMB_IsMultiBootChild() != 0) {
                gStatusBits |= 0x8000;
            } else {
                data_02088f2c = 0;
                StopSeqAndClearRequest(30);
                gScreenTransitionHolder.mScreenTransition.EnableMainScreenBothSlots();
                gScreenTransitionHolder.mScreenTransition.EnableSubScreenBothSlots();
                RequestObjectAndFadeOut(4, 0);
                data_02088f34 = 1;
            }
            return 0;
        }
    } else {
        data_02088f2c = 1;
    }
    return 1;
}

void ScreenTransitionProcess::ProcessExecuteResult(s32 a) {
    Process::ProcessExecuteResult(a);
}

s32 ScreenTransitionProcess::TryPassDrawGate() {
    if (this->Process::TryPassDrawGate() == 0) {
        return 0;
    }
    DrawLinkLevelTiles(mUnk_5c, mUnk_60, 1);
    return 1;
}

void ScreenTransitionProcess::ProcessDrawResult(s32 a) {
    Process::ProcessDrawResult(a);
}

void SetupScreenTransitionAndFirstKind(void) {
    s32 r;

    new (&gScreenTransitionHolder) ScreenTransitionHolder;
    if (ConnectionMB_IsMultiBootChild() != 0) {
        data_0203bd30 = 1;
    } else if (func_0200563c() == 0) {
        data_0203bd30 = 0;
    } else {
        InitSoundLoadOverlayFilesAndHooks(0);
        InitTextRendering();
        gScreenTransitionHolder.mScreenTransition.mLevel[0] = SCREEN_TRANSITION_LEVEL_FADE_OUT_END;
        gScreenTransitionHolder.mScreenTransition.mLevel[1] = SCREEN_TRANSITION_LEVEL_FADE_OUT_END;
        r = ReadSlotIndexBlock(&gSaveCache.mSlotIndexBlock);
        if (r == 0) {
            data_0203bd30 = 4;
            gButtonLayouts[0] = gSaveCache.mSlotIndexBlock.mButtonLayout;
            func_02006444(gSaveCache.mSlotIndexBlock.mCaptureOutputLevel);
        } else {
            if ((u32) (r - 2) <= 1) {
                gRequestedKindParam = 7;
            } else {
                gRequestedKindParam = 6;
            }
            data_0203bd30 = 11;
            data_02088f30 = 0;
        }
    }
    data_02088f2c = 0;
    gIsRequestedObjectCreated = 0;
}

u32 CreateMainLoopRequestedObject(void) {
    u16 a;
    u32 r;

    if (gIsRequestedObjectCreated != 0 || data_0203bd30 == 0x181) {
        return 0;
    }
    a = data_0203bd30;
    gPreviousKind = gCurrentKind;
    gCurrentKind = a;
    gSleepFlags &= ~0x40;
    if (a == 4) {
        gLinkSessionKind = 0;
        data_02088f30 = 1;
    }
    if (a == 0x146) {
        UpdateSleepWhileStateThenForward(0x10101);
    }
    r = (s32) CreateObjectOrNullIfEndRequested(data_0203bd30, gRequestedKindParam, 1);
    if (r == 0) {
        return 0;
    }
    data_0203bd30 = 0x181;
    gIsRequestedObjectCreated = 1;
    return r;
}

u8 gIsRequestedObjectCreated = 1;
u16 gPreviousKind = 0x181;
u16 gCurrentKind = 0x181;
u16 data_0203bd30 = 0x181;
u8 data_02088f34;
u8 data_02088f2c;
u8 data_02088f30;
u32 gRequestedKindParam;
ScreenTransitionHolder gScreenTransitionHolder;
