#include "ov130/code_0212cf7c_ov130.h"
#include "ov130/code_02132cd0_ov130.h"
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
#include "code_02060f04.h"
#include "code_02061ac4.h"
#include "code_02061d7c.h"
#include "code_020625d8.h"
#include "code_02063894.h"

// non-matching: v4 in r6 (mov r6, #3 at +0xf8), not r4; the ldr at +0xc8 into r4, not r5; v7 in r5 and v1 in r6, not r6
// and r5 (+0x454, +0x460); v10 in r7, v6 in r6, v5 in r2, not r2, r1, r7 (mov r7, #0 at +0x4b0); add r3, sp, #12 in r3,
// not r4; 61 words differ (first +0xc8)
s32 UnkStruct_02138bc8::func_v0() {
    s32 v3;
    u8 v4;
    u8 v5;
    u8 v1;
    u8 v6;
    u8 v7;
    u8 v8;
    u8 v9;
    u8 v10;
    u8 v11[4];
    void *v12;
    func_02024ee0();
    func_02061588(1);
    func_02061494(0x40);
    func_02061ac4(0x30);
    func_02061958(2);
    func_020613c8(4);
    func_0206134c(8);
    reg_GX_DISPCNT = reg_GX_DISPCNT & ~0x7000000;
    reg_GX_DISPCNT = (reg_GX_DISPCNT & ~0x38000000) | 0x8000000;
    reg_GX_POWCNT = reg_GX_POWCNT | 0x8000;
    func_02060d78(1, 1, 1);
    GXS_SetGraphicsMode(1);
    reg_GX_DISPCNT = (reg_GX_DISPCNT & 0xffcfffef) | 0x200010;
    reg_GXS_DB_DISPCNT = (reg_GXS_DB_DISPCNT & 0xffcfffef) | 0x200010;
    reg_G2_BG1CNT = (reg_G2_BG1CNT & 0x43) | 0x200;
    reg_G2_BG2CNT = (reg_G2_BG2CNT & 0x43) | 0x100;
    reg_G2_BG3CNT = (reg_G2_BG3CNT & 0x43) | 0x4008;
    reg_G2_BG0CNT = reg_G2_BG0CNT & ~3;
    reg_G2_BG1CNT = (reg_G2_BG1CNT & ~3) | 1;
    reg_G2_BG2CNT = (reg_G2_BG2CNT & ~3) | 2;
    reg_G2_BG3CNT = reg_G2_BG3CNT & ~3;
    mUnk_c6e = data_02088804;
    v3 = 0;
    v4 = 3;
    do {
        for (v5 = 0; v5 < mUnk_c6e; v5++) {
            if (v4 == data_ov130_0213acd0[v5]) {
                v3 = 1;
            }
        }
        if (v3 != 0) {
            break;
        }
        v4 = v4 - 1;
    } while (v4 != 0);
    if (v3 != 0 && v4 != 0 && v4 < 3) {
        mUnk_c76 = v4;
        for (v5 = 0; v5 < mUnk_c6e; v5++) {
            if (v4 == data_ov130_0213acd0[v5]) {
                func_ov130_021346cc(v5, 3);
            }
        }
    } else {
        mUnk_c76 = 3;
    }
    func_ov130_0212b818();
    for (v5 = 0; v5 < mUnk_c6e; v5++) {
        data_ov130_0213acd4[v5] = func_ov130_02132dac(data_ov130_0213acd0[v5]);
    }
    func_02008784(0xc80d, (void *) G2_GetBG2CharPtr());
    v12 = func_020087f0(0xc809);
    GX_LoadBGPltt(v12, 0, 0x200);
    func_020087c0(v12);
    func_02008784(0xd803, (void *) G2_GetBG1ScrPtr());
    func_02008784(0xc807, (void *) G2_GetBG2ScrPtr());
    func_02008784(0xc80e, (void *) 0x6400000);
    v12 = func_020087f0(0xc80a);
    GX_LoadOBJPltt(v12, 0, 0x200);
    func_020087c0(v12);
    func_02023ba8(0, 0);
    func_02023b94(0, 0);
    data_0208b594 = 0x16;
    G3X_SetFog(0, 0, 2, 0x1000);
    func_ov127_020986e4();
    reg_G3_LIGHT_COLOR = 0x7fff;
    reg_G3_LIGHT_COLOR = 0x40007fff;
    mUnk_dc.mUnk_a0.x = 0;
    mUnk_dc.mUnk_a0.y = 0;
    mUnk_dc.mUnk_a0.z = 0;
    mUnk_dc.mUnk_ac.x = 0;
    mUnk_dc.mUnk_ac.y = 0;
    mUnk_dc.mUnk_ac.z = 0x4000;
    mUnk_dc.mUnk_c4 = 0x800;
    mUnk_dc.func_ov127_0209d094();
    reg_G2S_DB_BG2CNT = (reg_G2S_DB_BG2CNT & 0x43) | 0x100;
    reg_G2S_DB_BG3CNT = (reg_G2S_DB_BG3CNT & 0x43) | 0x4008;
    reg_G2S_DB_BG2CNT = (reg_G2S_DB_BG2CNT & ~3) | 1;
    reg_G2S_DB_BG3CNT = reg_G2S_DB_BG3CNT & ~3;
    func_02008784(0xc80d, (void *) G2S_GetBG2CharPtr());
    v12 = func_020087f0(0xc809);
    GXS_LoadBGPltt(v12, 0, 0x200);
    func_020087c0(v12);
    func_02008784(0xc808, (void *) G2S_GetBG2ScrPtr());
    func_02008784(0xc80e, (void *) 0x6600000);
    v12 = func_020087f0(0xc80a);
    GXS_LoadOBJPltt(v12, 0, 0x200);
    func_020087c0(v12);
    func_02023b44(0, 0);
    data_0208b590 = 0x14;
    v6 = 0;
    for (v5 = 0; v5 < mUnk_c6e; v5++) {
        if (data_ov130_0213acd0[v5] == 3) {
            v6 = v6 + 1;
        }
    }
    if (v6 == mUnk_c6e) {
        v9 = 1;
    } else {
        v9 = 0;
        v7 = 0;
        do {
            v1 = 0;
            for (v5 = 0; v5 < mUnk_c6e; v5++) {
                if (v7 == data_ov130_0213acd0[v5]) {
                    v1 = 1;
                    break;
                }
            }
            if (v1 == 0 && v7 < 2) {
                break;
            }
            v7 = v7 + 1;
        } while (v7 < 4);
        v10 = 0;
        for (v6 = 0; v6 < 4; v6++) {
            v8 = 0;
            for (v5 = 0; v5 < mUnk_c6e; v5++) {
                if (v6 == data_ov130_0213acd0[v5]) {
                    v8 = v8 + 1;
                    v11[v5] = v10;
                }
            }
            v10 = v10 + v8;
        }
    }
    for (v5 = 0; v5 < mUnk_c6e; v5++) {
        mUnk_1a4[v5].func_ov130_0212ada0(v5, v9 != 0 ? 0 : v11[v5], data_ov130_0213acd8[v5], data_ov130_0213acd4[v5],
                                         mUnk_c89, v9);
        mUnk_c28[v5] = 0;
        mUnk_c8d[v5] = 0;
        s32 v14 = 4 - mUnk_c6e;
        mUnk_c95[mUnk_c89[v5]] = (v14 * 0x40 + 0xa8 + v5 * (v14 * 0x20 + 0xa0)) / 4 + 8;
        mUnk_c91[mUnk_c89[v5]] = 0x80;
    }
    if (func_ov130_021374e8() == 2) {
        mUnk_394.func_ov130_0212a388();
        mUnk_3dc.func_ov130_0212a260();
    }
    data_0208b5e4 = (u32) &data_ov130_0213ac78;
    mUnk_c78 = 0;
    mUnk_c70 = 0;
    mUnk_c71 = 0;
    mUnk_c72 = 0;
    mUnk_c50 = 0;
    mUnk_c6a = 0x10;
    mUnk_c7b = -1;
    if (func_ov130_021374e8() != 2) {
        mUnk_c7c = 0;
    } else {
        mUnk_c7c = func_ov130_021374c8();
    }
    func_02024ad0(&data_ov130_0213ad08);
    data_ov130_0213ad08.func_ov130_02135230(0);
    func_02006674(1);
    func_ov130_021236b0(0x16);
    func_02023bfc();
    mUnk_424.func_02022dd0(0);
    return 1;
}
