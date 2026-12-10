#include "main/second_startup_screen.h"
#include "main/code_02012638.h"
#include "main/end_fade_process.h"
#include "registers.h"
#include "ov001/unk_types.h"
#include "main/code_0200da60.h"
#include "main/code_020046d8.h"
#include "code_02060d78.h"

s32 SecondStartupScreen::AdvanceOnExecute() {
    if (gSecondStartupThreadDone == 0) {
        gSecondStartupThreadDone = TryFreeThreadStackIfTerminated();
        if (gSecondStartupThreadDone == 0) {
            return 1;
        }
        InitTextRendering();
    }
    if (mFade.IsFadeClear() != 0) {
        switch (mState) {
            case 0:
                switch (ReadValueTableBlock(&gSaveCache.mValueTableBlock)) {
                    case 0:
                        break;
                    case 3:
                        TryResetAndWriteMarkedValueTable();
                        break;
                }
                break;
            case SECOND_STARTUP_SCREEN_STATE_AFTER_VALUE_TABLE_READ:
                break;
        }
        mState = SECOND_STARTUP_SCREEN_STATE_AFTER_VALUE_TABLE_READ;
        if (DecrementHalfwordUnlessZero(&mTimer) == 0) {
            RequestObjectIfChangedWithValue(0x148, 0, 0);
        }
    }
    return 1;
}

void SecondStartupScreen::ProcessDeleteResult(s32 deleteResult) {
    if (deleteResult == 2) {
        data_0203ab6c = 0;
    }
    reg_GX_POWCNT = (reg_GX_POWCNT & ~0x20e) | 0x20e;
    GX_DispOn();
    reg_GXS_DB_DISPCNT |= 0x10000;
    EndFadeProcess::ProcessDeleteResult(deleteResult);
}
