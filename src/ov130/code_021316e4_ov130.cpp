#include "ov130/code_021316e4_ov130.h"
#include "ov130/code_021226e0_ov130.h"
#include "ov130/code_021251b0_ov130.h"
#include "main/code_02023f80.h"
#include "main/code_0202509c.h"
#include "main/code_020018ec.h"
#include "main/code_0200da60.h"
#include "main/code_02003bf8.h"
#include "main/code_02010094.h"
#include "main/unk_types.h"
#include "registers.h"
#include "code_02060f04.h"
#include "code_02060d30.h"
#include "code_02060d78.h"
#include "code_02061ac4.h"
#include "code_02061d7c.h"
#include "code_02063894.h"
#include "code_02066e64.h"

s32 UnkStruct_02138de4::func_v0() {
    data_ov130_0213ace0 = 0;
    func_02023bd0();
    data_0208b594 = 0;
    data_0208b590 = 0;
    reg_GX_DISPCNT = reg_GX_DISPCNT & ~0x1f00;
    reg_GXS_DB_DISPCNT = reg_GXS_DB_DISPCNT & ~0x1f00;
    func_02024ee0();
    func_02061ac4(1);
    func_02061958(2);
    func_020613c8(4);
    func_0206134c(8);
    reg_GX_POWCNT = reg_GX_POWCNT | 0x8000;
    func_02060d78(1, 0, 0);
    GXS_SetGraphicsMode(0);
    reg_GX_DISPCNT = (reg_GX_DISPCNT & 0xffcfffef) | 0x200010;
    reg_GXS_DB_DISPCNT = (reg_GXS_DB_DISPCNT & 0xffcfffef) | 0x200010;
    reg_GX_DISPCNT = reg_GX_DISPCNT & ~0x7000000;
    reg_GX_DISPCNT = reg_GX_DISPCNT & ~0x38000000;
    func_02060dec();
    reg_GXS_DB_DISPCNT = reg_GXS_DB_DISPCNT | 0x10000;
    func_ov130_02131674();
    reg_G2_BG0CNT = reg_G2_BG0CNT & ~3;
    reg_G2_BG0CNT = (reg_G2_BG0CNT & 0x43) | 0x10;
    reg_G2_BG0CNT = reg_G2_BG0CNT & ~0x40;
    reg_G2_BG0OFS = 0;
    func_02023bbc(0, 0);
    reg_G2_BG2CNT = (reg_G2_BG2CNT & ~3) | 1;
    reg_G2_BG2CNT = (reg_G2_BG2CNT & 0x43) | 0x208;
    reg_G2_BG2CNT = reg_G2_BG2CNT & ~0x40;
    reg_G2_BG2OFS = 0;
    func_02023b94(0, 0);
    reg_G2_BG3CNT = (reg_G2_BG3CNT & ~3) | 2;
    reg_G2_BG3CNT = (reg_G2_BG3CNT & 0x43) | 0x4408;
    reg_G2_BG3CNT = reg_G2_BG3CNT & ~0x40;
    reg_G2_BG3OFS = 0;
    func_02023b80(0, 0);
    func_02008784(0xc80d, (void *) G2_GetBG2CharPtr());
    void *v1 = func_020087f0(0xc809);
    func_02007684(v1, 0x200);
    GX_LoadBGPltt(v1, 0, 0x200);
    func_020087c0(v1);
    func_02008784(0xd801, (void *) G2_GetBG2ScrPtr());
    func_02008784(0xc807, (void *) G2_GetBG3ScrPtr());
    func_02008784(0xc808, (void *) (G2_GetBG3ScrPtr() + 0x800));
    func_02008784(0xc80e, (void *) HW_OBJ_VRAM);
    v1 = func_020087f0(0xc80a);
    func_02007684(v1, 0x200);
    GX_LoadOBJPltt(v1, 0, 0x200);
    func_020087c0(v1);
    reg_G2S_DB_BG0CNT = (reg_G2S_DB_BG0CNT & ~3) | 1;
    reg_G2S_DB_BG0CNT = (reg_G2S_DB_BG0CNT & 0x43) | 0xc818;
    reg_G2S_DB_BG0CNT = reg_G2S_DB_BG0CNT & ~0x40;
    reg_G2S_DB_BG0OFS = mUnk_110 & 0x1ff;
    func_02023b6c(mUnk_110, 0);
    reg_G2S_DB_BG1CNT = reg_G2S_DB_BG1CNT & ~3;
    reg_G2S_DB_BG1CNT = (reg_G2S_DB_BG1CNT & 0x43) | 0x210;
    reg_G2S_DB_BG1CNT = reg_G2S_DB_BG1CNT & ~0x40;
    func_02023b58(0, 0);
    reg_G2S_DB_BG2CNT = reg_G2S_DB_BG2CNT & ~3;
    reg_G2S_DB_BG2CNT = (reg_G2S_DB_BG2CNT & 0x43) | 0x4408;
    reg_G2S_DB_BG2CNT = reg_G2S_DB_BG2CNT & ~0x40;
    reg_G2S_DB_BG2OFS = (mUnk_110 & 0x1ff) | ((mUnk_114 << 16) & 0x1ff0000);
    func_02023b44(mUnk_110, mUnk_114);
    reg_G2S_DB_BG3CNT = (reg_G2S_DB_BG3CNT & ~3) | 3;
    reg_G2S_DB_BG3CNT = (reg_G2S_DB_BG3CNT & 0x43) | 0x4e08;
    reg_G2S_DB_BG3CNT = reg_G2S_DB_BG3CNT & ~0x40;
    reg_G2S_DB_BG3OFS = 0;
    func_02023b30(0, 0);
    func_02008784(0xd817, (void *) G2S_GetBG0CharPtr());
    func_02008784(0xc80d, (void *) G2S_GetBG3CharPtr());
    v1 = func_020087f0(0xc809);
    GXS_LoadBGPltt(v1, 0, 0x200);
    func_020087c0(v1);
    func_02008784(0xd80c, (void *) G2S_GetBG0ScrPtr());
    func_02008784(0xd80f, (void *) G2S_GetBG2ScrPtr());
    func_02008784(0xc807, (void *) G2S_GetBG3ScrPtr());
    func_02008784(0xc808, (void *) (G2S_GetBG3ScrPtr() + 0x800));
    func_02008784(0xd808, (void *) (G2S_GetBG2ScrPtr() + 0x1000));
    func_02008784(0xc80e, (void *) HW_DB_OBJ_VRAM);
    v1 = func_020087f0(0xc80a);
    func_02007684(v1, 0x200);
    GXS_LoadOBJPltt(v1, 0, 0x200);
    func_020087c0(v1);
    u32 v2 = G2S_GetBG1CharPtr();
    func_02018a3c((u8 *)v2, 0, 0, (u16 *)G2S_GetBG1ScrPtr(), 0, 32, 32);
    u32 v3 = G2_GetBG0CharPtr();
    func_02018a3c((u8 *)v3, 0, 0, (u16 *)G2_GetBG0ScrPtr(), 612, 24, 4);
    if (func_ov130_021374a0() != 0) {
        func_0201846c(133, 0, 0, 1, 0);
    } else {
        data_0208ae0c = func_ov130_021374c8();
        func_0201846c(134, 0, 0, 1, 0);
    }
    mUnk_748 = 480;
    func_ov130_02131614();
    for (s32 v4 = 0; v4 < 4; v4++) {
        mUnk_68[v4].func_ov130_02130200(v4, 1);
    }
    u32 v5 = G2S_GetBG0ScrPtr();
    u32 v6 = G2S_GetBG2ScrPtr();
    reg_G2S_DB_BG0CNT = (reg_G2S_DB_BG0CNT & 0x43) | 0x4018;
    reg_G2S_DB_BG2CNT = (reg_G2S_DB_BG2CNT & 0x43) | 0x4c08;
    u8 *v9 = (u8 *) G2S_GetBG0ScrPtr() + 0x800;
    MIi_CpuCopy16((void *) (v5 + (data_ov130_021395f0 << 11)), v9, 0x800);
    if (data_ov130_02137cb0[data_ov130_021395f0] == 6) {
        u8 *v10 = (u8 *) G2S_GetBG2ScrPtr() + 0x800;
        MIi_CpuCopy16((void *) v6, v10, 0x800);
    } else {
        u8 *v10 = (u8 *) G2S_GetBG2ScrPtr() + 0x800;
        MIi_CpuCopy16((void *) (v6 + 0x800), v10, 0x800);
    }
    MIi_CpuClear16(0x3ff, (void *) G2S_GetBG0ScrPtr(), 0x800);
    MIi_CpuClear16(0x3ff, (void *) G2S_GetBG2ScrPtr(), 0x800);
    mUnk_524.func_ov130_021370c4(func_ov130_021374c8());
    u8 v7 = func_ov130_02137440();
    for (s32 v8 = 0; v8 < data_02088804; v8++) {
        mUnk_74c[v8].func_ov130_02123b20(v8, 0, v7);
    }
    func_ov130_02137450((u8) (v7 + 1));
    mUnk_64 = 0;
    mUnk_f8.mUnk_04 = 0;
    mUnk_f8.mUnk_08 = 0;
    mUnk_104.mUnk_04 = 0x100000;
    mUnk_104.mUnk_08 = 0;
    func_02023b6c(mUnk_f8.mUnk_04 / 0x1000, 0);
    func_02023b44(mUnk_f8.mUnk_04 / 0x1000, 0);
    mUnk_51c = 0;
    mUnk_518 = data_ov130_021395f0;
    mUnk_520 = 0;
    func_02006674(1);
    data_ov130_0213ace4 = 0;
    data_0208b594 = 29;
    data_0208b590 = 29;
    if (data_ov130_02139640 != 17) {
        func_ov130_021236b0(17);
    }
    mUnk_744 = 0;
    mUnk_745 = 0;
    mUnk_746 = 0;
    mUnk_940 = 0;
    mUnk_88c.func_ov130_021243c4(0xe8, 0xaa, func_ov130_021374a0(), 0);
    mUnk_8ec.func_ov130_02124154(200, 8, func_ov130_021374a0(), 0);
    return 1;
}
