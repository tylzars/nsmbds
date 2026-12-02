#include "ov130/code_02133c9c_ov130.h"
#include "ov130/code_021226e0_ov130.h"
#include "ov130/code_0212ea24_ov130.h"
#include "main/code_02023f80.h"
#include "main/unk_types.h"
#include "main/code_02003bf8.h"
#include "main/code_020018ec.h"
#include "main/code_0200e73c.h"
#include "main/code_02005eb0.h"
#include "main/code_0202509c.h"
#include "main/code_02007f70.h"
#include "registers.h"
#include "code_02060f04.h"
#include "code_02061ac4.h"
#include "code_02061d7c.h"
#include "code_02063894.h"

s32 UnkStruct_02138f3c::func_v0() {
    u8 v1;
    s32 v2;
    u8 v4;
    void *v3;
    if (mUnk_4cb == 0) {
        data_ov130_0213ace0 = 0;
        func_02024ee0();
        func_02061ac4(1);
        func_02061958(2);
        func_020613c8(4);
        func_0206134c(8);
        reg_GX_POWCNT = reg_GX_POWCNT | 0x8000;
        func_02060d78(1, 0, 0);
        reg_GX_DISPCNT = (reg_GX_DISPCNT & 0xffcfffef) | 0x200010;
        reg_GXS_DB_DISPCNT = (reg_GXS_DB_DISPCNT & 0xffcfffef) | 0x200010;
        reg_G2_BG1CNT = (reg_G2_BG1CNT & 0x43) | 0x318;
        reg_G2_BG2CNT = (reg_G2_BG2CNT & 0x43) | 0x210;
        reg_G2_BG3CNT = (reg_G2_BG3CNT & 0x43) | 0x4010;
        v4 = data_020887f0;
        func_02008784(0xc80d, (void *) G2_GetBG2CharPtr());
        v3 = func_020087f0(0xc809);
        GX_LoadBGPltt(v3, 0, 0x200);
        func_020087c0(v3);
        func_02008784(0xd802, (void *) G2_GetBG2ScrPtr());
        func_02008784(0xc807, (void *) G2_GetBG3ScrPtr());
        func_02008784(0xc808, (void *) (G2_GetBG3ScrPtr() + 0x800));
        func_02008784(0xc80e, (void *) 0x6400000);
        v3 = func_020087f0(0xc80a);
        GX_LoadOBJPltt(v3, 0, 0x200);
        func_020087c0(v3);
        reg_G2S_DB_BG0CNT = (reg_G2S_DB_BG0CNT & 0x43) | 0xc818;
        reg_G2S_DB_BG1CNT = (reg_G2S_DB_BG1CNT & 0x43) | 0x410;
        reg_G2S_DB_BG2CNT = (reg_G2S_DB_BG2CNT & 0x43) | 0x210;
        reg_G2S_DB_BG3CNT = (reg_G2S_DB_BG3CNT & 0x43) | 0x4010;
        if (func_ov130_02137508() == 2) {
            func_02008784(0xd80a, (void *) G2S_GetBG2ScrPtr());
        } else {
            if (data_ov130_021395f4 != 2) {
                func_02008784(0xd806, (void *) G2S_GetBG2ScrPtr());
            } else {
                func_02008784(0xd807, (void *) G2S_GetBG2ScrPtr());
            }
            func_02008784(0xc808, (void *) (G2S_GetBG3ScrPtr() + 0x800));
            func_02008784(0xd809, (void *) G2S_GetBG1ScrPtr());
        }
        func_02008784(0xc807, (void *) G2S_GetBG3ScrPtr());
        func_02008784(0xc80d, (void *) G2S_GetBG3CharPtr());
        v3 = func_020087f0(0xc809);
        GXS_LoadBGPltt(v3, 0, 0x200);
        func_020087c0(v3);
        func_02008784(0xc80e, (void *) 0x6600000);
        v3 = func_020087f0(0xc80a);
        GXS_LoadOBJPltt(v3, 0, 0x200);
        func_020087c0(v3);
        func_02023ba8(0, 0);
        func_02023b94(0, 0);
        func_02023b80(0, 0);
        data_0208b594 = 30;
        func_02023b6c(0, 0);
        func_02023b58(0, 0);
        func_02023b44(0, 0);
        func_02023b30(0, 0);
        data_0208b590 = 28;
        func_02006674(1);
        func_02018a3c((u8 *)G2_GetBG1CharPtr(), 0, 15, (u16 *)G2_GetBG1ScrPtr(), 34, 28, 2);
        func_0201846c(data_ov130_02137dec, 0, 0, 1, 0);
        func_020189a8((u16 *)G2_GetBG1ScrPtr(), 0xc2, 28, 12);
        func_0201846c(data_ov130_02137de0, data_0208ae28, 0, 0, 0);
        func_02018a3c((u8 *)G2S_GetBG0CharPtr(), 0, 0, (u16 *)G2S_GetBG0ScrPtr(), 0, 32, 32);
        if (func_ov130_02137508() == 2) {
            for (v1 = 0; v1 < data_02088804; v1++) {
                v2 = 0;
                while (v1 != data_ov130_0213accc[v2]) {
                    v2 = (u8) (v2 + 1);
                }
                mUnk_c4[v1].func_ov130_02132cd0(v1, v2, data_ov130_0213acd8[v1]);
            }
            if (func_ov130_021374e8() == 1) {
                mUnk_214.func_ov130_02132a00(v4, data_ov130_0213acd0[v4]);
            } else {
                mUnk_4cd = 4;
                data_ov130_0213acb4 = mUnk_4cd;
                mUnk_420.func_ov130_021321bc(1);
                mUnk_468.func_ov130_021321bc(0);
            }
            mUnk_25c.func_ov130_02132914(func_ov130_0212f084());
            mUnk_29c.func_ov130_02132844(func_ov130_0212f084());
            mUnk_3d0.func_ov130_02132354();
            if (data_ov130_021395e4 != 0) {
                mUnk_2e0.func_ov130_021326ac(1);
                mUnk_330.func_ov130_021326ac(0);
                mUnk_380.func_ov130_02132528(data_ov130_021395e4 - 1);
            }
            mUnk_64.func_ov130_021243c4(232, 170, func_ov130_021374a0(), 0);
        } else {
            func_ov130_0213311c();
            mUnk_64.func_ov130_021243c4(232, 170, 1, 0);
            mUnk_4ce = 0;
        }
        mUnk_4c8 = 1;
        if (func_ov130_02137508() == 2) {
            mUnk_4c4 = 120;
        } else {
            mUnk_4c4 = 1;
        }
        mUnk_4b0 = 0;
        mUnk_4b8 = 0;
        mUnk_4bc = 0;
        mUnk_4c6 = (60 / data_0203996c) * 40;
        mUnk_4cb = 1;
        BOOL f = 0;
        BOOL t = 0;
        if (data_020887fc != 0 && data_020887fc != 9) {
            t = 1;
        }
        if (t && data_020887fc != 8) {
            f = 1;
        }
        if (f) {
            mUnk_4b4 = 0;
            mUnk_4cc = 2;
        } else {
            func_ov130_021227a0(0);
            mUnk_4b4 = 1;
            mUnk_4cc = 2;
        }
    }
    func_02024ad0(&data_ov130_0213ad08);
    return 1;
}
