#pragma dont_inline on

#include "main/code_020018ec.h"
#include "main/code_020046d8.h"
#include "ov001/unk_types.h"
#include "main/code_02025f50.h"
#include "registers.h"
#include "autoload_3/data_0208b584.h"
#include "main/code_02005230.h"
#include "main/code_02005eb0.h"
#include "main/screen_transition.h"
#include "main/code_02010094.h"
#include "code_02063894.h"
#include "code_0206f53c.h"
#include "code_02046644.h"

s32 SecondStartupScreen::TryInitOnCreate() {
    u16 s;

    s = 0;
    GX_LoadBGPltt(&s, 0, 2);
    GXS_LoadBGPltt(&s, 0, 2);
    gMainDispcntFlags = 0;
    gSubDispcntFlags = 0;
    reg_GX_DISPCNT &= ~0x1f00;
    reg_GXS_DB_DISPCNT &= ~0x1f00;
    mTimer = 0;
    mState = 0;
    mUnk_66 = 0;
    SetIrqsPerFrame(1);
    gObjectFade.mIsPositiveBrightness = 0;
    SetActiveObjectFade(&mFade);
    gSecondStartupThreadDone = StartThreadOrRunDirectly((void (*)(u32)) LoadOverlayAndSetHandlers, 0, 15, NULL, 0x1000);
    return TRUE;
}
