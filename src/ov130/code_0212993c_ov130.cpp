#include "ov130/code_02128d14_ov130.h"
#include "ov130/code_021226e0_ov130.h"
#include "main/code_02023f80.h"
#include "main/code_02009560.h"
#include "main/code_0202509c.h"
#include "main/code_02003bf8.h"
#include "main/code_02005eb0.h"
#include "main/code_020017bc.h"
#include "main/code_0200da60.h"
#include "registers.h"
#include "code_02066e98.h"
#include "code_02067258.h"

s32 UnkStruct_02138af8::func_v0() {
    BOOL v1;
    mUnk_33c = mUnk_08;
    switch (mUnk_33c) {
        case 0:
            v1 = func_020246a8();
            mUnk_340 = 1;
            break;
        case 3:
            v1 = func_02024684();
            mUnk_340 = 3;
            break;
    }
    if (v1 == 0) {
        mUnk_340 = 14;
    }
    func_0200917c(21, 0);
    if (mUnk_33c == 0) {
        mUnk_356 = 0;
    } else {
        func_02009800();
        mUnk_356 = 1;
    }
    func_02024ee0();
    func_02061ac4(1);
    func_02061958(2);
    func_020613c8(4);
    func_0206134c(8);
    func_02060d78(1, 0, 0);
    GXS_SetGraphicsMode(0);
    reg_GX_DISPCNT = reg_GX_DISPCNT & 0xffcfffef;
    reg_GXS_DB_DISPCNT = (reg_GXS_DB_DISPCNT & 0xffcfffef) | 0x200010;
    reg_GX_DISPCNT = reg_GX_DISPCNT & ~0x7000000;
    reg_GX_DISPCNT = reg_GX_DISPCNT & ~0x38000000;
    reg_GX_POWCNT = reg_GX_POWCNT | 0x8000;
    reg_G2_BG0CNT = (reg_G2_BG0CNT & 0x43) | 0x418;
    reg_G2_BG1CNT = (reg_G2_BG1CNT & 0x43) | 0x208;
    reg_G2_BG2CNT = (reg_G2_BG2CNT & 0x43) | 0x108;
    reg_G2_BG3CNT = (reg_G2_BG3CNT & 0x43) | 0x8;
    reg_G2S_DB_BG0CNT = (reg_G2S_DB_BG0CNT & 0x43) | 0x210;
    reg_G2S_DB_BG2CNT = (reg_G2S_DB_BG2CNT & 0x43) | 0x8;
    reg_G2S_DB_BG3CNT = (reg_G2S_DB_BG3CNT & 0x43) | 0x108;
    void *v2 = func_020087f0(0xc80d);
    u32 v3 = *(u32 *) v2 >> 8;
    func_02067258((const u8 *) v2, (u16 *) G2_GetBG3CharPtr());
    u32 *v10 = (u32 *) G2S_GetBG3CharPtr();
    MIi_CpuCopyFast((const u32 *) G2_GetBG3CharPtr(), v10, v3);
    func_020087c0(v2);
    void *v4 = func_020087f0(0xc809);
    GX_LoadBGPltt(v4, 0, 0x200);
    GXS_LoadBGPltt(v4, 0, 0x200);
    func_020087c0(v4);
    func_02008784(0xc806, (void *) G2_GetBG1ScrPtr());
    func_02008784(0xc804, (void *) G2_GetBG2ScrPtr());
    void *v5 = func_020087f0(0xc807);
    u32 v6 = *(u32 *) v5 >> 8;
    func_02067258((const u8 *) v5, (u16 *) G2_GetBG3ScrPtr());
    u32 *v11 = (u32 *) G2S_GetBG3ScrPtr();
    MIi_CpuCopyFast((const u32 *) G2_GetBG3ScrPtr(), v11, v6);
    func_020087c0(v5);
    func_02008784(0xd500, (void *) G2S_GetBG2ScrPtr());
    func_02008784(0xc80e, (void *) 0x06600000);
    void *v7 = func_020087f0(0xc80a);
    GXS_LoadOBJPltt(v7, 0, 0x200);
    func_020087c0(v7);
    reg_G2_BG1CNT = reg_G2_BG1CNT & ~3;
    reg_G2_BG1CNT = (reg_G2_BG1CNT & ~3) | 1;
    reg_G2_BG2CNT = (reg_G2_BG2CNT & ~3) | 2;
    reg_G2_BG3CNT = (reg_G2_BG3CNT & ~3) | 3;
    func_02023bbc(0, 0);
    func_02023ba8(0, 0);
    func_02023b94(0, 0);
    func_02023b80(0, 0);
    data_0208b594 = 31;
    reg_G2S_DB_BG0CNT = (reg_G2S_DB_BG0CNT & ~3) | 1;
    reg_G2S_DB_BG2CNT = (reg_G2S_DB_BG2CNT & ~3) | 2;
    reg_G2S_DB_BG3CNT = (reg_G2S_DB_BG3CNT & ~3) | 3;
    func_02023b6c(0, 0);
    func_02023b44(0, 0);
    func_02023b30(0, 0);
    data_0208b590 = 24;
    if (mUnk_33c <= 1) {
        data_0208b590 |= 5;
    }
    mUnk_5c = 0;
    func_02018a3c((u8 *)G2S_GetBG0CharPtr(), 0, 15, (u16 *)G2S_GetBG0ScrPtr(), 0, 32, 32);
    func_02018a3c((u8 *)G2_GetBG0CharPtr(), 0, 15, (u16 *)G2_GetBG0ScrPtr(), 0, 32, 32);
    if (mUnk_33c <= 1) {
        func_ov130_02128dc8(149);
    } else {
        func_ov130_02128dc8(147);
    }
    mUnk_2f4.func_ov130_02128c68();
    mUnk_64.func_ov130_021243c4(232, 170, 1, 0);
    mUnk_64.mUnk_58 = 1;
    for (s32 v8 = 0; v8 < 4; v8++) {
        mUnk_1e4[v8].func_ov130_02128a04(v8);
    }
    for (s32 v9 = 0; v9 < 4; v9++) {
        mUnk_c4[v9].func_ov130_02123d8c(v9);
    }
    mUnk_348 = 0;
    mUnk_338 = 0;
    mUnk_350 = 0;
    mUnk_352 = 180;
    mUnk_354 = 0;
    mUnk_357 = 0;
    mUnk_358 = 0;
    func_02006674(1);
    func_ov130_021234fc(70, -0x39000);
    return 1;
}
