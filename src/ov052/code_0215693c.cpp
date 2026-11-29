#include "ov052/code_0215693c.h"

s32 UnkStruct_02155d64::func_v0() {
    u8 v1 = data_020887f0;
    data_02085c24 = 0;
    data_02085c34 = 0x3e;
    data_02085c30 = 0x10;
    data_02085c2c = 0x10;
    mUnk_9b = v1;
    func_02061274();
    func_02061260();
    func_0206123c();
    func_02061218();
    func_02061204();
    func_020611f0();
    func_020611dc();
    func_020611c8();
    func_020611b4();
    func_0206118c();
    func_02061164();
    func_02061588(6);
    func_02061ac4(8);
    func_02061494(0x10);
    func_02061958(1);
    func_02061844(0x40);
    func_0206178c(0x20);
    func_020613c8(0x80);
    func_0206134c(0x100);
    func_02060d78(1, 0, 0);
    reg_GX_DISPCNT = reg_GX_DISPCNT & ~0x7000000;
    reg_GX_DISPCNT = (reg_GX_DISPCNT & ~0x38000000) | 0x8000000;
    reg_G2_BG0CNT = (reg_G2_BG0CNT & 0x43) | 0x2004;
    reg_G2_BG1CNT = (reg_G2_BG1CNT & 0x43) | 0x2104;
    reg_G2_BG2CNT = (reg_G2_BG2CNT & 0x43) | 0x204;
    reg_G2_BG3CNT = (reg_G2_BG3CNT & 0x43) | 0x304;
    func_02008784(0xc921, (void *) G2_GetBG0CharPtr());
    func_02008784(0xc908, (void *) HW_BG_PLTT);
    u8 v2 = data_0208ae54[mUnk_9b];
    if (data_ov052_0215ca08 == mUnk_9b) {
        if (v2 == 0) {
            func_02008784(0xc929, (void *) G2_GetBG0ScrPtr());
        } else {
            func_02008784(0xc92a, (void *) G2_GetBG0ScrPtr());
        }
    } else {
        if (v2 == 0) {
            func_02008784(0xc927, (void *) G2_GetBG0ScrPtr());
        } else {
            func_02008784(0xc926, (void *) G2_GetBG0ScrPtr());
        }
    }
    if (data_ov052_0215ca08 == mUnk_9b) {
        func_02008784(0xc928, (void *) G2_GetBG1ScrPtr());
        func_02008784(0xc923, (void *) G2_GetBG2ScrPtr());
        data_0208588c[0] = (Unk02003bf8E *) func_02009c64(0xc91b, 0);
        mUnk_7c = (u8 *) func_02009c64(0xc907, 0);
        mUnk_73 = 2;
        mUnk_74 = 8;
        mUnk_76 = 0;
        mUnk_78 = 6;
    } else {
        func_02008784(0xc925, (void *) G2_GetBG1ScrPtr());
        func_02008784(0xc922, (void *) G2_GetBG2ScrPtr());
        data_0208588c[0] = (Unk02003bf8E *) func_02009c64(0xc919, 0);
        MIi_CpuCopy32((const u32 *) (HW_BG_PLTT + 0x160), (u32 *) (HW_BG_PLTT + 0x140), 0x20);
        mUnk_73 = 0;
        mUnk_74 = 0;
    }
    func_02008784(0xc924, (void *) G2_GetBG3ScrPtr());
    if (data_0208ae54[mUnk_9b] == 1) {
        MIi_CpuCopy32((const u32 *) (HW_BG_PLTT + 0x20), (u32 *) HW_BG_PLTT, 0x20);
    }
    u8 *v3 = (u8 *) HW_OBJ_VRAM;
    func_02008784(0xc903, v3 + 0x1a000);
    func_02008784(0xc90b, (void *) HW_OBJ_PLTT);
    reg_GX_DISPCNT = (reg_GX_DISPCNT & ~0x300010) | 0x200010;
    data_02085a88 = 0x1f;
    reg_GX_DISPCNT = (reg_GX_DISPCNT & ~0x1f00) | 0x1f00;
    reg_G2_BG0CNT = reg_G2_BG0CNT & ~3;
    reg_G2_BG1CNT = (reg_G2_BG1CNT & ~3) | 1;
    reg_G2_BG2CNT = (reg_G2_BG2CNT & ~3) | 2;
    reg_G2_BG3CNT = (reg_G2_BG3CNT & ~3) | 3;
    reg_G2_BG0OFS = 4;
    reg_G2_BG1OFS = 0;
    reg_G2_BG2OFS = 0;
    reg_G2_BG3OFS = 0;
    data_02085bf4[1] = 0;
    data_02085be4[1] = 0;
    reg_G2_BG0CNT = reg_G2_BG0CNT & ~0x40;
    reg_G2_BG1CNT = reg_G2_BG1CNT & ~0x40;
    reg_G2_BG2CNT = reg_G2_BG2CNT & ~0x40;
    reg_G2_BG3CNT = reg_G2_BG3CNT & ~0x40;
    GXS_SetGraphicsMode(0);
    reg_G2S_DB_BG2CNT = (reg_G2S_DB_BG2CNT & 0x43) | 0xe00;
    func_02008784(0xc904, (void *) G2S_GetBG2CharPtr());
    func_02008784(0xc905, (void *) HW_DB_BG_PLTT);
    MIi_CpuCopy32((const u32 *) HW_DB_BG_PLTT, (u32 *) (HW_DB_BG_PLTT + 0xa0), 0x20);
    func_02008784(0xc909, (void *) G2S_GetBG2ScrPtr());
    func_02008784(0xc91a, (void *) HW_DB_OBJ_VRAM);
    func_02008784(0xc90a, (void *) HW_DB_OBJ_PLTT);
    reg_GXS_DB_DISPCNT = (reg_GXS_DB_DISPCNT & ~0x300010) | 0x10;
    data_0208588c[1] = (Unk02003bf8E *) func_02009c64(0xc918, 0);
    data_02085884[1] = (Unk02055a0c *) func_02009c64(0xc917, 0);
    reg_GXS_DB_DISPCNT = (reg_GXS_DB_DISPCNT & ~0x1f00) | 0x1400;
    reg_G2S_DB_BG2CNT = (reg_G2S_DB_BG2CNT & ~3) | 2;
    reg_G2S_DB_BG2OFS = 0;
    reg_G2S_DB_BG2CNT = reg_G2S_DB_BG2CNT & ~0x40;
    mUnk_70 = 0;
    mUnk_71 = 0;
    mUnk_80[0].mUnk_04 = -0x100000;
    mUnk_80[0].mUnk_08 = 0;
    mUnk_80[1].mUnk_04 = 0x100000;
    mUnk_80[1].mUnk_08 = 0;
    mUnk_9a = 0;
    mUnk_9c.func_020180c0(4);
    if (data_ov052_0215ca08 == mUnk_9b) {
        mUnk_9c.func_02017c90(0x5a, 0x44, 0x5a, 0x94);
        func_02011e7c(0x21, 0);
    } else {
        mUnk_9c.func_02017c90(0x5a, 0x54, 0x5a, 0x14);
        func_02011e7c(0x22, 0);
    }
    mUnk_64 = &UnkStruct_02155d64::func_ov052_02155db4;
    mUnk_6c = 0;
    return 1;
}
