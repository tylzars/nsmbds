#include "ov130/code_021226e0_ov130.h"
#include "ov130/code_021251b0_ov130.h"
#include "registers.h"
#include "main/code_02005230.h"
#include "main/code_0202509c.h"
#include "ov130/unk_types.h"
#include "code_02060d30.h"
#include "code_02061d7c.h"
#include "code_02063894.h"
#include "code_02060d78.h"
#include "code_02060f04.h"
#include "code_02061ac4.h"
#include "code_02067258.h"

inline UnkStruct_0203d2d0::~UnkStruct_0203d2d0() {}

s32 UnkStruct_02126a38::TryPassCreateGate() {
    u8 *a;
    u8 *b;
    if (UnkStruct_0203d2d0::TryPassCreateGate() == 0) {
        return 0;
    }
    func_02024ee0();
    mUnk_64 = 1;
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
    b = (u8 *) G2_GetBG1CharPtr() + 0x400;
    func_02067258(data_02039218, (u16 *) b);
    a = (u8 *) G2S_GetBG1CharPtr() + 0x400;
    func_02067258(data_02039218, (u16 *) a);
    GX_LoadBGPltt(data_02039210, 0, 6);
    GXS_LoadBGPltt(data_02039210, 0, 6);
    mUnk_6c = 0;
    func_ov130_02126c7c();
    data_0208b594 = 2;
    data_0208b590 = 2;
    func_02023ba8(0, 0);
    func_02023b58(0, 0);
    return 1;
}

s32 UnkStruct_02126a38::TryPassExecuteGate() {
    if (UnkStruct_0203d2d0::TryPassExecuteGate() == 0) {
        return 0;
    }
    func_ov130_02126fc8();
    func_ov130_021271d0();
    return 1;
}

UnkStruct_02126a38::~UnkStruct_02126a38() {}
