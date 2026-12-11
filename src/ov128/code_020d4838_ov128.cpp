#include "ov128/code_020d8894_ov128.h"
#include "ov128/code_020d4838_ov128.h"
#include "ov128/code_020d8390_ov128.h"
#include "ov128/code_020d7e28_ov128.h"
#include "ov128/code_020d7220_ov128.h"
#include "ov128/code_020d5da8_ov128.h"
#include "autoload_3/bg_scroll_dispcnt_fades_scene_hooks.h"
#include "main/code_02007f70.h"
#include "registers.h"
#include "code_02061d7c.h"
#include "code_02063894.h"
#include "code_0206320c.h"
#include "code_02067258.h"

Chain::Chain() {}

Process *CreateChainScene(void) {
    return new ChainScene();
}

void ChainScene::LoadMainAndSubBg3() {
    void *charData = LoadFileToHeapAndStoreCache(FILE_HANASAGASE_D_2D_MG_BG_HANA_SAGASE1_NCG_BIN);
    void *screenData = LoadFileToHeapAndStoreCache(FILE_HANASAGASE_D_2D_MG_BG_HANA_SAGASE1_NSC_BIN);
    void *paletteData = LoadFileToHeapAndStoreCache(FILE_HANASAGASE_D_2D_MG_BG_HANA_SAGASE1_NCL_BIN);
    reg_G2_BG3CNT = (reg_G2_BG3CNT & ~3) | 1;
    reg_G2_BG3CNT = (reg_G2_BG3CNT & 0x43) | 0x1214;
    UncompressToHalfwords(charData, G2_GetBG3CharPtr());
    GX_LoadBG3Scr(screenData, 0, 2048);
    GX_LoadBGPltt(paletteData, 96, 416);
    gMainDispcntFlags |= 8;
    FreeBlockIfNotNull(charData);
    FreeBlockIfNotNull(screenData);
    FreeBlockIfNotNull(paletteData);
    charData = LoadFileToHeapAndStoreCache(FILE_HANASAGASE_D_2D_MG_BG_HANA_SAGASE2_NCG_BIN);
    screenData = LoadFileToHeapAndStoreCache(FILE_HANASAGASE_D_2D_MG_BG_HANA_SAGASE2_NSC_BIN);
    paletteData = LoadFileToHeapAndStoreCache(FILE_HANASAGASE_D_2D_MG_BG_HANA_SAGASE2_NCL_BIN);
    reg_G2S_DB_BG3CNT = (reg_G2S_DB_BG3CNT & ~3) | 2;
    reg_G2S_DB_BG3CNT = (reg_G2S_DB_BG3CNT & 0x43) | 0x614;
    UncompressToHalfwords(charData, G2S_GetBG3CharPtr());
    GXS_LoadBG3Scr(screenData, 0, 2048);
    GXS_LoadBGPltt(paletteData, 96, 416);
    gSubDispcntFlags |= 8;
    FreeBlockIfNotNull(charData);
    FreeBlockIfNotNull(screenData);
    FreeBlockIfNotNull(paletteData);
}
