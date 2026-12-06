#include "ov008/code_020cc2e0_ov008.h"
#include "ov000/code_020986e0.h"
#include "autoload_2/code_0204c568.h"
#include "autoload_3/data_02085b10.h"
#include "autoload_3/data_02085c24.h"
#include "autoload_3/data_02087630.h"
#include "autoload_3/data_02087650.h"
#include "main/code_02025a44.h"
#include "main/code_02009560.h"
#include "main/code_02006b64.h"
#include "main/code_020076ac.h"
#include "main/code_0200f3d8.h"
#include "main/code_020119e8.h"
#include "ov008/unk_types.h"
#include "registers.h"
#include "code_02060d30.h"
#include "code_02061d7c.h"
#include "code_02056c7c.h"
#include "code_02060d78.h"
#include "code_02060f04.h"
#include "code_02061ac4.h"
#include "code_02066e98.h"

inline UnkStruct_02039208::UnkStruct_02039208() {}
inline UnkStruct_020a3a5c::~UnkStruct_020a3a5c() {}

UnkStruct_020e5888 *func_ov008_020ccbd8(void) {
    return new UnkStruct_020e5888();
}

Unk0204c9a4V data_ov008_020e5878 = {(UnkStruct_0201325c * (*) (void) ) func_ov008_020ccbd8, 8, 0x10};

s32 UnkStruct_020e5888::TryInitOnCreate() {
    u8 b;
    u32 p = mUnk_08;
    data_02085ac4 = p;
    data_02088bdc.mUnk_28 = 0;
    func_0200f3d8();
    data_02085a7c = 0;
    data_02085abc = data_02085abc & 0x7fffffff;
    func_02006c7c();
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
    GX_SetBankForTex(3);
    GX_SetBankForBG(8);
    GX_SetBankForTexPltt(0x10);
    GX_SetBankForOBJ(0x20);
    GX_SetBankForBGExtPltt(0x40);
    GX_SetBankForSubBG(4);
    GX_SetBankForSubOBJ(0x100);
    GX_SetBankForSubBGExtPltt(0x80);
    data_02085b18 = 0;
    GX_SetGraphicsMode(1, 5, 1);
    reg_GX_POWCNT = reg_GX_POWCNT & ~0x8000;
    reg_GX_DISPCNT = (reg_GX_DISPCNT & 0xffcfffef) | 0x200010;
    NNS_GfdInitFrmTexVramManager(2, 1);
    NNS_GfdInitFrmPlttVramManager(0x10000, 1);
    reg_GX_DISPCNT = (reg_GX_DISPCNT & 0xffbfff9f) | 0x20;
    data_02085a88 = 0x11;
    reg_G2_BG0CNT = (reg_G2_BG0CNT & ~3) | 1;
    reg_G2_BG1CNT = (reg_G2_BG1CNT & ~3) | 2;
    reg_G2_BG2CNT = (reg_G2_BG2CNT & ~3) | 3;
    reg_G2_BG3CNT = reg_G2_BG3CNT & ~3;
    reg_GX_DISPCNT = (reg_GX_DISPCNT & ~0x38000000) | 0x8000000;
    reg_GX_DISPCNT = reg_GX_DISPCNT & ~0x7000000;
    reg_G2_BG1CNT = (reg_G2_BG1CNT & 0x43) | 0xf080;
    reg_G2_BG2CNT = (reg_G2_BG2CNT & 0x43) | 0xac00;
    reg_G2_BG3CNT = (reg_G2_BG3CNT & 0x43) | 0xb400;
    reg_G2_BG0CNT = reg_G2_BG0CNT & ~0x40;
    reg_G2_BG1CNT = reg_G2_BG1CNT & ~0x40;
    reg_G2_BG2CNT = reg_G2_BG2CNT & ~0x40;
    reg_G2_BG3CNT = reg_G2_BG3CNT & ~0x40;
    reg_G2_BG1OFS = 0;
    reg_G2_BG2OFS = 0;
    reg_G2_BG3OFS = 0;
    MIi_CpuClearFast(0, G2_GetBG1ScrPtr(), 0x800);
    GXS_SetGraphicsMode(0);
    reg_GXS_DB_DISPCNT = (reg_GXS_DB_DISPCNT & ~0x1f00) | 0x100;
    reg_G2S_DB_BG0CNT = reg_G2S_DB_BG0CNT & ~3;
    reg_G2S_DB_BG1CNT = (reg_G2S_DB_BG1CNT & ~3) | 1;
    reg_G2S_DB_BG2CNT = (reg_G2S_DB_BG2CNT & ~3) | 2;
    reg_G2S_DB_BG3CNT = (reg_G2S_DB_BG3CNT & ~3) | 3;
    reg_G2S_DB_BG0CNT = (reg_G2S_DB_BG0CNT & 0x43) | 0x2004;
    reg_G2S_DB_BG3CNT = (reg_G2S_DB_BG3CNT & 0x43) | 0x108;
    reg_G2S_DB_BG0CNT = reg_G2S_DB_BG0CNT & ~0x40;
    reg_G2S_DB_BG1CNT = reg_G2S_DB_BG1CNT & ~0x40;
    reg_G2S_DB_BG2CNT = reg_G2S_DB_BG2CNT & ~0x40;
    reg_G2S_DB_BG3CNT = reg_G2S_DB_BG3CNT & ~0x40;
    reg_GXS_DB_DISPCNT = reg_GXS_DB_DISPCNT & 0xffcfffef;
    reg_G2S_DB_BG0OFS = 0;
    reg_G2S_DB_BG3OFS = 0;
    MIi_CpuClearFast(0, G2S_GetBG0ScrPtr(), 0x800);
    data_02085e0c = 0;
    func_ov008_020cd478();
    LoadMainObjPalette(0xc0080787, 0, 0);
    u8 *e = (u8 *) 0x6400000;
    b = 0xff;
    for (s32 i = 0; i < 0x80; i++) {
        MI_CpuCopy8(&b, e, 1);
        e++;
    }
    data_02085c24 = 0x10;
    data_02085c34 = 0x37;
    data_02085c30 = 0x10;
    data_02085c2c = 0x10;
    s32 k;
    u8 *q = (u8 *) G2S_GetBG0CharPtr();
    k = 0;
    b = 0;
    for (; k < 0x20; k++) {
        MI_CpuCopy8(&b, q, 1);
        q++;
    }
    data_ov000_020caa38 = (UnkStruct_020a0edc *) func_02013188(0x13e, this, 0, 0);
    func_ov000_020a0b64(0x13d, p, 0, 0, 0, 0);
    ResetHeapAndLoadSeqAndGroupZero(-1);
    return 1;
}

s32 UnkStruct_020e5888::Release() {
    func_02009b64();
    func_02011d40();
    return 1;
}

void UnkStruct_020e5888::NotifyEndRequested() {}

s32 UnkStruct_020e5888::DrawObject() {
    return 1;
}

s32 UnkStruct_020e5888::AdvanceOnExecute() {
    if ((u16) (data_02087650[data_02087634].mDownBits & 0xc) != 0xc) {
        return 1;
    }
    StopSeqAndClearRequest(0x1e);
    func_020131fc(2, 0);
    return 1;
}

inline UnkStruct_020e5888::~UnkStruct_020e5888() {}
