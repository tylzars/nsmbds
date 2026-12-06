#include "ov008/code_020ddd50.h"
#include "ov000/code_020986e0.h"
#include "main/code_020119e8.h"
#include "autoload_2/code_0204c568.h"
#include "main/code_02025a44.h"
#include "main/code_02009560.h"
#include "ov000/code_020ac7bc.h"
#include "main/code_02005230.h"
#include "main/code_02006b64.h"
#include "main/code_020132a0.h"
#include "ov008/code_020cd6e8.h"
#include "ov008/code_020d2264.h"
#include "registers.h"
#include "code_02056c7c.h"
#include "code_02060d78.h"
#include "code_02060f04.h"
#include "code_02061ac4.h"

static inline Vec3 *func_ov008_020de424_inline(UnkStruct_02039208 *p) {
    return p;
}

inline UnkStruct_02039208::UnkStruct_02039208() {}
inline UnkStruct_020a3a5c::~UnkStruct_020a3a5c() {}
inline UnkStruct_020e5940::~UnkStruct_020e5940() {}

UnkStruct_020e9b98 *func_ov008_020de0d8(void) {
    return new UnkStruct_020e9b98();
}

s32 UnkStruct_020e9b98::TryInitOnCreate() {
    data_ov000_020cadb4[0] = 0x1000;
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
    GX_SetBankForTex(14);
    GX_SetBankForBG(0x60);
    GX_SetBankForTexPltt(0x10);
    GX_SetBankForOBJ(1);
    GX_SetBankForOBJExtPltt(0);
    GX_SetBankForSubBG(0x80);
    GX_SetBankForSubOBJ(0x100);
    reg_G2_BG0CNT = reg_G2_BG0CNT & ~0x40;
    reg_G2_BG1CNT = reg_G2_BG1CNT & ~0x40;
    reg_G2_BG2CNT = reg_G2_BG2CNT & ~0x40;
    reg_G2_BG3CNT = reg_G2_BG3CNT & ~0x40;
    reg_GX_DISPCNT = (reg_GX_DISPCNT & 0xffcfffef) | 0x200010;
    reg_GX_DISPCNT = (reg_GX_DISPCNT & 0xffbfff9f) | 0x20;
    reg_GX_DISPCNT = reg_GX_DISPCNT & ~0x7000000;
    reg_GX_DISPCNT = reg_GX_DISPCNT & ~0x38000000;
    reg_GXS_DB_DISPCNT = reg_GXS_DB_DISPCNT & 0xffcfffef;
    reg_GXS_DB_DISPCNT = reg_GXS_DB_DISPCNT & ~0x60;
    NNS_GfdInitFrmTexVramManager(3, 1);
    NNS_GfdInitFrmPlttVramManager(0x10000, 1);
    GX_SetGraphicsMode(1, 0, 1);
    reg_GX_POWCNT = reg_GX_POWCNT | 0x8000;
    reg_GX_DISPCNT = (reg_GX_DISPCNT & ~0x1f00) | 0x1100;
    data_02085a88 = 0x11;
    reg_G2_BG0CNT = (reg_G2_BG0CNT & ~3) | 1;
    data_02085e0c = 0;
    data_ov000_020caa38 = (UnkStruct_020a0edc *) func_02013188(0x144, this, 0, 0);
    data_ov000_020cada4[0] = 0x100000;
    data_ov000_020cad8c[0] = 0xc0000;
    func_ov008_020e2d20();
    func_020058b0(UploadLastQueued);
    func_02013bdc();
    LoadStaffrollAndEndFiles();
    LoadScreenGraphics();
    InitStateAndLoadObjFiles();
    func_ov000_020a0b64(0x13a, 0, 0, 0, 0, 0);
    ResetHeapAndLoadSeqAndGroupLists(data_ov008_020e9b80, data_ov008_020e9b78);
    data_02085aa4 = -1;
    data_ov000_020cae1c[0] = 0;
    data_ov000_020cad94[0] = 0;
    func_02012da4();
    func_ov008_020ce0a0();
    return 1;
}

s32 UnkStruct_020e9b98::Release() {
    func_ov008_020e29b4();
    func_02009b64();
    func_0200589c();
    func_02011d40();
    return 1;
}

void UnkStruct_020e9b98::NotifyEndRequested() {}

s32 UnkStruct_020e9b98::DrawObject() {
    func_ov008_020df0d8();
    func_ov008_020e2584();
    return 1;
}

s32 UnkStruct_020e9b98::AdvanceOnExecute() {
    AdvanceSubScreenState();
    AdvanceFadeAndSelectionState();
    return 1;
}

inline UnkStruct_020e9b98::~UnkStruct_020e9b98() {}

Unk0204c9a4V data_ov008_020e9b88 = {(UnkStruct_0201325c * (*) (void) ) func_ov008_020de0d8, 0xc, 0x13};

u32 data_ov008_020e9b80[2] = {0x6c, 0x70};
u32 data_ov008_020e9b78[2] = {5, 0x39};
