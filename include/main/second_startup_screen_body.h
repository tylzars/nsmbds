// The methods of SecondStartupScreen. Two files compile this text: the main file that keeps the functions, and the
// overlay 1 file that holds the class vtable and destructors.
#include "main/second_startup_screen.h"
#include "main/save_blocks.h"
#include "main/end_fade_process.h"
#include "registers.h"
#include "ov001/unk_types.h"
#include "ov001/startup_screen.h"
#include "main/kind_overlays.h"
#include "main/main_oam_entries.h"
#include "types.h"
#include "main/sub_oam_entries.h"
#include "main/display_and_geometry_init.h"
#include "main/system_init_and_sleep.h"
#include "code_02060d78.h"

#pragma dont_inline on

#include "main/screen_oam.h"
#include "main/brightness_fade.h"
#include "autoload_3/bg_scroll_dispcnt_fades_scene_hooks.h"
#include "main/halt_screen_and_irq_wait.h"
#include "main/remembered_game_state.h"
#include "main/screen_transition.h"
#include "main/connection_callback_queue.h"
#include "code_02063894.h"
#include "code_0206f53c.h"
#include "code_02046644.h"

s32 SecondStartupScreen::TryInitOnCreate() {
    u16 paletteEntry;

    paletteEntry = 0;
    GX_LoadBGPltt(&paletteEntry, 0, 2);
    GXS_LoadBGPltt(&paletteEntry, 0, 2);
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
                    case BACKUP_READ_RESULT_RESET_AND_WRITE:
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
        gEndFadeRequestBlocked = 0;
    }
    reg_GX_POWCNT = (reg_GX_POWCNT & ~0x20e) | 0x20e;
    GX_DispOn();
    reg_GXS_DB_DISPCNT |= 0x10000;
    EndFadeProcess::ProcessDeleteResult(deleteResult);
}
