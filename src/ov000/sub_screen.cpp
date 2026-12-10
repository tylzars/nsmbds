#include "ov000/sub_screen.h"
#include "registers.h"
#include "ov000/code_020bec0c.h"
#include "ov052/settings_screen.h"
#include "ov011/slot_player_state.h"
#include "ov010/code_02108bec.h"
#include "ov000/code_020c0140.h"
#include "ov000/code_020c090c.h"
#include "ov000/code_020c0e18.h"
#include "ov000/code_020c4d64.h"
#include "autoload_3/data_02085880.h"
#include "autoload_3/data_0208b4e8.h"
#include "autoload_3/data_02085a04.h"
#include "autoload_3/data_02087650.h"
#include "main/code_02025a44.h"
#include "main/code_02010094.h"
#include "ov052/code_0215c29c.h"
#include "ov054/code_0216f12c_ov054.h"
#include "main/code_02003bf8.h"
#include "main/code_02005230.h"
#include "main/code_02005eb0.h"
#include "main/screen_transition.h"
#include "main/code_02007f70.h"
#include "main/code_02009560.h"
#include "main/bounds_outside_view.h"
#include "main/code_0200da60.h"
#include "main/code_020119e8.h"
#include "main/code_0201e64c.h"
#include "main/code_020204d0.h"
#include "ov000/code_020a25ac.h"
#include "ov000/code_020adc74.h"
#include "ov000/tile_map_view_display_layers.h"
#include "code_02060d30.h"
#include "code_02061d7c.h"
#include "code_02063894.h"
#include "code_0205582c.h"
#include "code_02060f04.h"
#include "code_02066e98.h"
#include "ov000/course_scene.h"

// Per slot: the state that selects the draw and advance handler.
s32 gSubScreenStateBySlot[2];
u8 data_ov000_020cbfc0[2];
u8 data_ov000_020cbfc4[2];
u32 *gSubObjPaletteData;
u32 *gSubObjGraphicsData;
u32 *gMenuOptionGraphicsData;
u32 *gMenuOptionPaletteData;
u32 *gTenPaletteData;
u32 gSubObjGraphicsSize;
u32 gSubObjPaletteSize;
u32 gMenuOptionGraphicsSize;
u32 gMenuOptionPaletteSize;
u32 gTenPaletteSize;

static inline BOOL func_020bd6b4_inline1(void) {
    return gLinkSessionKind ? 1 : 0;
}

static inline BOOL func_020bd6b4_inline3(void) {
    return data_ov000_020ca880 == 0;
}

static inline s32 func_020bd6b4_inline2(void) {
    return func_020bd6b4_inline1() ? 2 : 1;
}

UnkStruct_020bdcc8::UnkStruct_020bdcc8() {}

UnkStruct_020bdcc8::~UnkStruct_020bdcc8() {}

void SubScreen::InitSubScreen() {
    s32 slot;

    GX_SetBankForSubBG(0x80);
    GX_SetBankForSubOBJ(0x100);
    GXS_SetGraphicsMode(0);
    reg_GXS_DB_DISPCNT = (reg_GXS_DB_DISPCNT & ~0x1f00) | 0x1f00;
    reg_G2S_DB_BG0CNT = reg_G2S_DB_BG0CNT & ~3;
    reg_G2S_DB_BG1CNT = (reg_G2S_DB_BG1CNT & ~3) | 1;
    reg_G2S_DB_BG2CNT = (reg_G2S_DB_BG2CNT & ~3) | 2;
    reg_G2S_DB_BG3CNT = (reg_G2S_DB_BG3CNT & ~3) | 3;
    reg_G2S_DB_BG0CNT = reg_G2S_DB_BG0CNT & ~0x40;
    reg_G2S_DB_BG1CNT = reg_G2S_DB_BG1CNT & ~0x40;
    reg_G2S_DB_BG2CNT = reg_G2S_DB_BG2CNT & ~0x40;
    reg_G2S_DB_BG3CNT = reg_G2S_DB_BG3CNT & ~0x40;
    reg_G2S_DB_BG0OFS = 0;
    reg_G2S_DB_BG1OFS = 0;
    reg_G2S_DB_BG2OFS = 0;
    reg_G2S_DB_BG3OFS = 0;
    for (slot = 0; slot < func_020bd6b4_inline2(); slot++) {
        gSubScreenStateBySlot[slot] = 0;
        LoadSubScreenGraphics(slot);
    }
    gSelectionScreenState = 0;
    gSubBgScrollHorizontal = 0;
}

void SubScreen::LoadSubScreenGraphics(s32 slot) {
    mPanel.LoadSubScreenGraphics(slot);
}

void SubScreen::AdvanceSubScreen() {
    static Unk020bd6b4Fn v1[1] = {&SubScreen::AdvanceButtonStateUnlessZero};
    static Unk020bd6b4Fn menuOpenHandlers[10] = {&SubScreen::AdvanceBySelectionStateAndCopyState,
                                                 &SubScreen::func_ov000_020bd158,
                                                 &SubScreen::AdvanceRowsOrScrollAndCopyState,
                                                 &SubScreen::AdvanceSelectionInputAndCopyState,
                                                 &SubScreen::AdvanceBySelectionStateAndCopyState,
                                                 &SubScreen::AdvanceBySelectionStateAndCopyState,
                                                 &SubScreen::AdvanceBySelectionStateAndCopyState,
                                                 &SubScreen::AdvanceBySelectionStateAndCopyState,
                                                 &SubScreen::func_ov000_020bd108,
                                                 &SubScreen::AdvanceRowsOrScrollAndCopyState};
    s32 slot;

    for (slot = 0; slot < func_020bd6b4_inline2(); slot++) {
        if (gMenuOpen == 0) {
            (this->*v1[gSubScreenStateBySlot[slot]])(slot);
        } else if (gSubScreenStateBySlot[slot] != 0) {
            (this->*menuOpenHandlers[gSubScreenStateBySlot[slot] - 1])(slot);
            UploadSubObjPalettes(&mPanel);
        }
    }
}

// The early return does not run: the only table entry that calls this is used when gMenuOpen is 0.
void SubScreen::AdvanceButtonStateUnlessZero(s32 slot) {
    if (gMenuOpen != 0 && mPanel.mButtonState[slot] == 0) {
        return;
    }
    mPanel.AdvanceButtonState(slot);
}

void SubScreen::DrawSubScreen() {
    static Unk020bd6b4Fn v1[11] = {&SubScreen::DrawByButtonStateWrapper, &SubScreen::DrawByButtonStateWrapper,
                                   &SubScreen::DrawSelectionRowsWrapper, &SubScreen::DrawSelectionRowsWrapper,
                                   &SubScreen::DrawSelectionRowsWrapper, &SubScreen::DrawSelectionRowsWrapper,
                                   &SubScreen::DrawSelectionRowsWrapper, &SubScreen::DrawSelectionRowsWrapper,
                                   &SubScreen::DrawSelectionRowsWrapper, &SubScreen::DrawByButtonStateWrapper,
                                   &SubScreen::DrawByButtonStateWrapper};
    s32 slot;

    for (slot = 0; slot < func_020bd6b4_inline2(); slot++) {
        (this->*v1[gSubScreenStateBySlot[slot]])(slot);
    }
}
