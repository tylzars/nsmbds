#include "ov130/code_0212e49c_ov130.h"
#include "ov130/code_0212ea24_ov130.h"
#include "ov130/code_02134374_ov130.h"
#include "ov130/code_021226e0_ov130.h"
#include "main/code_02023f80.h"
#include "main/code_02023f04.h"
#include "main/unk_types.h"
#include "main/code_02009560.h"
#include "main/code_02003bf8.h"
#include "main/code_020018ec.h"
#include "main/code_0202509c.h"
#include "main/code_02006b64.h"
#include "main/code_02007f70.h"
#include "registers.h"
#include "code_02046644.h"
#include "code_02060f04.h"
#include "code_02061ac4.h"
#include "code_02061d7c.h"
#include "code_02063894.h"

s32 UnkStruct_02138c98::func_v0() {
    s32 v1;
    void *v4;
    func_02061ac4(1);
    func_02061958(2);
    func_020613c8(4);
    func_0206134c(8);
    reg_GX_POWCNT = reg_GX_POWCNT | 0x8000;
    func_02060d78(1, 0, 0);
    reg_GX_DISPCNT = (reg_GX_DISPCNT & 0xffcfffef) | 0x200010;
    reg_GXS_DB_DISPCNT = (reg_GXS_DB_DISPCNT & 0xffcfffef) | 0x200010;
    reg_G2_BG1CNT = (reg_G2_BG1CNT & 0x43) | 0x18;
    reg_G2_BG2CNT = (reg_G2_BG2CNT & 0x43) | 0x110;
    reg_G2_BG3CNT = (reg_G2_BG3CNT & 0x43) | 0x4210;
    func_02008784(0xc80d, (void *) G2_GetBG2CharPtr());
    v4 = func_020087f0(0xc809);
    GX_LoadBGPltt(v4, 0, 0x200);
    func_020087c0(v4);
    func_02008784(0xd801, (void *) G2_GetBG2ScrPtr());
    func_02008784(0xc807, (void *) G2_GetBG3ScrPtr());
    func_02008784(0xc808, (void *) (G2_GetBG3ScrPtr() + 0x800));
    func_02008784(0xc80e, (void *) 0x6400000);
    v4 = func_020087f0(0xc80a);
    GX_LoadOBJPltt(v4, 0, 0x200);
    func_020087c0(v4);
    reg_G2S_DB_BG0CNT = (reg_G2S_DB_BG0CNT & 0x43) | 0x818;
    reg_G2S_DB_BG1CNT = (reg_G2S_DB_BG1CNT & 0x43) | 0x910;
    reg_G2S_DB_BG2CNT = (reg_G2S_DB_BG2CNT & 0x43) | 0x4010;
    reg_G2S_DB_BG3CNT = (reg_G2S_DB_BG3CNT & 0x43) | 0x4210;
    func_02008784(0xc80d, (void *) G2S_GetBG2CharPtr());
    v4 = func_020087f0(0xc809);
    GXS_LoadBGPltt(v4, 0, 0x200);
    func_020087c0(v4);
    func_02008784(0xd808, (void *) G2S_GetBG1ScrPtr());
    func_02008784(0xd805, (void *) G2S_GetBG2ScrPtr());
    func_02008784(0xc807, (void *) G2S_GetBG3ScrPtr());
    func_02008784(0xc808, (void *) (G2S_GetBG3ScrPtr() + 0x800));
    func_02008784(0xc80e, (void *) 0x6600000);
    v4 = func_020087f0(0xc80a);
    GXS_LoadOBJPltt(v4, 0, 0x200);
    func_020087c0(v4);
    func_02018a3c((u8 *)G2S_GetBG0CharPtr(), 0, 15, (u16 *)G2S_GetBG0ScrPtr(), 0, 32, 32);
    func_02018a3c((u8 *)G2_GetBG1CharPtr(), 0, 15, (u16 *)G2_GetBG1ScrPtr(), 612, 24, 4);
    if (func_02046c78() != 0) {
        func_0201846c(118, 0, 0, 1, 0);
        func_ov130_021347e4(118, 6);
    } else {
        data_0208ae0c = func_ov130_021374c8();
        func_0201846c(125, 0, 0, 1, 0);
    }
    mUnk_6a0 = 0;
    mUnk_6a1 = 0;
    mUnk_6a2 = 4;
    func_ov130_02134670();
    func_ov130_02137450(0);
    mUnk_69c = 0;
    for (v1 = 0; v1 < 8; v1++) {
        data_ov130_0213acac[v1] = 0;
    }
    for (v1 = 0; v1 < 5; v1++) {
        mUnk_3b8[v1].func_ov130_0212ddb4(v1);
    }
    for (v1 = 0; v1 < data_02088804; v1++) {
        mUnk_278[v1].func_ov130_02123b20(v1, 0, 0);
    }
    mUnk_548.func_ov130_0212db58(1);
    mUnk_598.func_ov130_0212db58(0);
    mUnk_5e8.func_ov130_021243c4(229, 167, (u8) func_02046c78(), 0);
    mUnk_648.func_ov130_02124154(200, 8, func_02046c78(), 0);
    reg_G2S_DB_BG0CNT = (reg_G2S_DB_BG0CNT & ~3) | 1;
    reg_G2S_DB_BG1CNT = (reg_G2S_DB_BG1CNT & ~3) | 1;
    reg_G2S_DB_BG2CNT = (reg_G2S_DB_BG2CNT & ~3) | 2;
    reg_G2S_DB_BG3CNT = (reg_G2S_DB_BG3CNT & ~3) | 3;
    func_02023ba8(0, 0);
    func_02023b94(0, 0);
    func_02023b80(0, 0);
    func_02023b6c(0, 0);
    func_02023b58(0, 0);
    func_02023b44(0, 0);
    func_02023b30(0, 0);
    data_0208b594 = 0x1e;
    data_0208b590 = 0x1c;
    func_02006674(1);
    mUnk_64.func_ov130_021370c4(0);
    if (data_ov130_02139640 != 0x11) {
        func_ov130_021236b0(0x11);
    }
    return 1;
}
