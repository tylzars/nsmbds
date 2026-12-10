#include "ov004/code_020cc2e0_ov004.h"
#include "autoload_2/code_0204c568.h"
#include "main/code_02025a44.h"
#include "main/code_02009560.h"
#include "main/code_02006b64.h"
#include "main/code_020076ac.h"
#include "main/code_0200aed8.h"
#include "main/code_020119e8.h"
#include "ov000/code_020986e0.h"
#include "ov004/unk_types.h"
#include "registers.h"
#include "code_02056c7c.h"
#include "code_02060d78.h"
#include "code_02060f04.h"
#include "code_02061ac4.h"

Process *func_ov004_020cc5bc(void) {
    return new UnkStruct_020cc59c();
}

ProcessKind data_ov004_020cccc0 = {func_ov004_020cc5bc, 0x0e, 0x15};

UnkStruct_020cc59c::UnkStruct_020cc59c() {}

UnkStruct_020cc59c::~UnkStruct_020cc59c() {}

s32 UnkStruct_020cc59c::TryInitOnCreate() {
    reg_GX_POWCNT = (reg_GX_POWCNT & 0xfffffdf1) | 0x20e;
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
    GX_SetBankForTex(6);
    GX_SetBankForBG(8);
    GX_SetBankForTexPltt(0x10);
    GX_SetBankForOBJ(1);
    GX_SetBankForBGExtPltt(0x40);
    GX_SetBankForOBJExtPltt(0x20);
    reg_G2_BG0CNT = reg_G2_BG0CNT & ~0x40;
    reg_G2_BG1CNT = reg_G2_BG1CNT & ~0x40;
    reg_G2_BG2CNT = reg_G2_BG2CNT & ~0x40;
    reg_G2_BG3CNT = reg_G2_BG3CNT & ~0x40;
    reg_GX_DISPCNT = (reg_GX_DISPCNT & 0xffcfffef) | 0x200010;
    reg_GX_DISPCNT = (reg_GX_DISPCNT & 0xffbfff9f) | 0x20;
    NNS_GfdInitFrmTexVramManager(2, 1);
    NNS_GfdInitFrmPlttVramManager(0x10000, 1);
    GX_SetGraphicsMode(1, 5, 1);
    reg_GX_POWCNT = reg_GX_POWCNT | 0x8000;
    reg_GX_DISPCNT = (reg_GX_DISPCNT & ~0x1f00) | 0x1000;
    gDispcntLayerBits = 16;
    reg_G2_BG0CNT = reg_G2_BG0CNT & ~3;
    reg_G2_BG1CNT = (reg_G2_BG1CNT & ~3) | 3;
    reg_G2_BG2CNT = (reg_G2_BG2CNT & ~3) | 1;
    reg_G2_BG3CNT = (reg_G2_BG3CNT & ~3) | 2;
    data_02085e0c = 0;
    ClearFileTableLoadedFlags();
    LoadFileTableToObjVramOnce(0);
    LoadFileTableToObjVramOnce(6);
    LoadMainObjPalette(0x75c, 0, 1);
    ResetHeapAndLoadSeqAndGroupZero(20);
    CreateWithStartValues(PROCESS_KIND_GAME_OVER_SCREEN, 0, 0, 0, 0, 0);
    gScreenTransitionHolder.mScreenTransition.DisableSubScreenBothSlots();
    return 1;
}

s32 UnkStruct_020cc59c::Release() {
    ReleaseAllSlotFilesInBothSets();
    StopSeqAndAllSeqArcSlots();
    gScreenTransitionHolder.mScreenTransition.EnableSubScreenBothSlots();
    return 1;
}

void UnkStruct_020cc59c::NotifyEndRequested() {}

s32 UnkStruct_020cc59c::DrawObject() {
    return 1;
}

s32 UnkStruct_020cc59c::AdvanceOnExecute() {
    return 1;
}
