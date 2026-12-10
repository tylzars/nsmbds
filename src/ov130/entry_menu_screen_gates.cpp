#include "ov130/code_021226e0_ov130.h"
#include "ov130/code_021251b0_ov130.h"
#include "registers.h"
#include "main/code_02005230.h"
#include "main/nameplate_screen.h"
#include "ov130/unk_types.h"
#include "code_02060d30.h"
#include "code_02061d7c.h"
#include "code_02063894.h"
#include "code_02060d78.h"
#include "code_02060f04.h"
#include "code_02061ac4.h"
#include "code_02067258.h"
#include "autoload_3/data_0208b584.h"

inline EndFadeProcess::~EndFadeProcess() {}

BOOL EntryMenuScreen::TryPassCreateGate() {
    u8 *subBg1CharDest;
    u8 *mainBg1CharDest;
    if (EndFadeProcess::TryPassCreateGate() == 0) {
        return FALSE;
    }
    DisableEachVramBankWrapper();
    mIsTouchPickEnabled = 1;
    SetEntryCount();
    reg_GXS_DB_DISPCNT |= 0x10000;
    GX_SetGraphicsMode(1, 0, 0);
    GXS_SetGraphicsMode(0);
    reg_GXS_DB_DISPCNT = reg_GXS_DB_DISPCNT & 0xffcfffef;
    reg_GX_DISPCNT = reg_GX_DISPCNT & ~0x7000000;
    reg_GX_DISPCNT = reg_GX_DISPCNT & ~0x38000000;
    reg_GX_POWCNT = reg_GX_POWCNT | 0x8000;
    GX_SetBankForBG(3);
    GX_SetBankForOBJ(0x10);
    GX_SetBankForSubBG(4);
    GX_SetBankForSubOBJ(8);
    reg_GX_POWCNT = reg_GX_POWCNT | 0x8000;
    reg_G2_BG1CNT = reg_G2_BG1CNT & 0x43 | 0x10;
    reg_G2S_DB_BG1CNT = reg_G2S_DB_BG1CNT & 0x43 | 0x10;
    mainBg1CharDest = BG1_CHAR_U8() + 0x400;
    UncompressToHalfwords(gBg1CharDataCompressed, mainBg1CharDest);
    subBg1CharDest = SUB_BG1_CHAR_U8() + 0x400;
    UncompressToHalfwords(gBg1CharDataCompressed, subBg1CharDest);
    GX_LoadBGPltt(gEntryMenuBgPalette, 0, 6);
    GXS_LoadBGPltt(gEntryMenuBgPalette, 0, 6);
    mSelectedEntryIndex = 0;
    RefreshBg1Scr();
    gMainDispcntFlags = 2;
    gSubDispcntFlags = 2;
    SetMainBg1Scroll(0, 0);
    SetSubBg1Scroll(0, 0);
    return TRUE;
}

BOOL EntryMenuScreen::TryPassExecuteGate() {
    if (EndFadeProcess::TryPassExecuteGate() == 0) {
        return FALSE;
    }
    MoveSelectedEntry();
    PickSelectedOrTouchedEntry();
    return TRUE;
}

EntryMenuScreen::~EntryMenuScreen() {}
