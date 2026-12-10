#include "ov001/code_020ccb1c.h"
#include "autoload_2/process_create_delete.h"
#include "ov001/unk_types.h"
#include "ov001/no_level_fade.h"

NoLevelFade::NoLevelFade() {
    StartFadeIn(0, 0);
}

void NoLevelFade::func_ov001_020cd094() {}

s32 NoLevelFade::StartFadeIn(s32 stepDivisor, s32 b) {
    mState = 1;
    return 1;
}

s32 NoLevelFade::StartFadeOut() {
    mState = 2;
    return 1;
}

BOOL NoLevelFade::IsFadeClear() {
    if (mState == 1) {
        return TRUE;
    }
    return FALSE;
}

BOOL NoLevelFade::IsFaded() {
    if (mState == 2) {
        return TRUE;
    }
    return FALSE;
}

s32 NoLevelFade::func_ov001_020cd038() {
    if (mState != 1) {
        return 1;
    }
    return 0;
}

void NoLevelFade::NopSetFaded() {}

void NoLevelFade::NopSetFadeClear() {}

u8 gSecondStartupThreadDone;

ProcessKind data_ov001_020ceb24 = {CreateSecondStartupScreen, 0x146, 0x146};

Process *CreateSecondStartupScreen(void) {
    return new SecondStartupScreen();
}

inline EndFadeProcess::~EndFadeProcess() {}

SecondStartupScreen::~SecondStartupScreen() {}
