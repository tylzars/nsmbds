#include "ov008/code_020cf7c8.h"

// non-matching: ldrh lr, [fp, r6] and ldrh fp, [r7, r6] at +0xe0 before the four pool loads, not at +0xf0 after them;
// ldr r5, [r5, r6] at +0x110 and ldr r4, [r4, r6] at +0x11c, not ldr r4, [r4, r6] and ldr r5, [r5, r6]; ldr r3, [r1,
// #8] at +0xa20, not ldr r5, [r1, #8]; 81 words differ (first +0xd0)
s32 UnkStruct_020e67ec::func_ov008_020cf7c8() {
    u32 a = mUnk_08;
    u32 b = a & 0xf;
    u32 c = 0;
    s32 i;
    data_02085ac4 = b | 0x4000;
    data_02088bdc.mUnk_20 = b;
    data_02088c3c.mUnk_00[b] |= 0x40;
    data_ov008_020ee3bc = b;
    for (i = 0; i < 9; i++) {
        if ((u16) (data_02088bdc.mUnk_60.mUnk_00[data_ov008_020e6e38[i].mUnk_00] & 0x40) != 0 &&
            (u16) (data_02088bdc.mUnk_60.mUnk_00[data_ov008_020e6e38[i].mUnk_04] & 0x40) != 0) {
            if (func_ov008_020cdab8(data_ov008_020e6e38[i].mUnk_00) != 0) {
                c |= data_ov008_020e6e38[i].mUnk_08;
            }
        }
    }
    data_02088bdc.mUnk_08 |= c;
    func_0200f3d8();
    u32 d = data_ov008_020e79c4[b].mUnk_24;
    data_02085a7c = 0;
    data_02085abc = data_02085abc & 0x7fffffff;
    data_ov008_020ee3b4 = (Unk020ee3b4 *) data_ov008_020e79c4[b].mUnk_04;
    data_ov008_020ee424 = (Unk020ee424 *) data_ov008_020e79c4[b].mUnk_00;
    data_ov008_020ee408 = data_ov008_020e79c4[b].mUnk_0c;
    data_ov008_020ee404 = data_ov008_020e79c4[b].mUnk_10;
    data_ov008_020ee40c = data_ov008_020e79c4[b].mUnk_08;
    data_ov008_020ee3fc = data_ov008_020e79c4[b].mUnk_18;
    data_ov008_020ee400 = data_ov008_020e79c4[b].mUnk_22;
    data_ov008_020ee3c8 = data_ov008_020e79c4[b].mUnk_1c;
    data_ov008_020ee41c = data_ov008_020e79c4[b].mUnk_14;
    data_ov008_020ee3d8 = 0;
    data_ov008_020ee418 = data_ov008_020e79c4[b].mUnk_20;
    data_ov008_020ee3d0 = 0;
    data_ov008_020ee38c = 0;
    data_ov008_020ee428 = d;
    data_ov008_020ee3a8 = 0xff;
    data_ov008_020ee378 = 0;
    data_ov008_020ee3dc = 0x1000;
    data_ov008_020ee414 = 0;
    data_ov008_020ee3ec = 0;
    data_ov008_020ee37c = 0;
    mUnk_87e = 0;
    data_ov008_020ee388 = 1;
    data_ov008_020ee3ac = 0;
    data_ov008_020ee390 = 0;
    mUnk_858.mUnk_04 = 0x1000;
    mUnk_858.mUnk_08 = 0x1000;
    mUnk_87a = 0xe434;
    data_ov008_020e5a2c = -1;
    data_ov008_020ee39c = 0;
    data_ov008_020ee394 = 0;
    data_ov008_020ee3a0 = 1;
    data_ov008_020ee3c4 = (Unk020ee3c4 *) (data_ov008_020ee408[data_02088bdc.mUnk_28].mUnk_0c << 12);
    if ((s32) data_ov008_020ee3c4 < func_ov008_020ce1b4(b)) {
        data_ov008_020ee3c4 = (Unk020ee3c4 *) func_ov008_020ce1b4(b);
    } else if ((s32) data_ov008_020ee3c4 > func_ov008_020ce184(b)) {
        data_ov008_020ee3c4 = (Unk020ee3c4 *) func_ov008_020ce184(b);
    }
    data_ov008_020ee48c.mUnk_04 = (s32) data_ov008_020ee3c4;
    data_ov008_020ee48c.mUnk_08 = 0;
    data_ov008_020ee48c.mUnk_0c = 0;
    if ((u16) (data_02088c3c.mUnk_00[b] & 1) == 0) {
        data_02088c3c.mUnk_00[b] |= 1;
        for (i = 0; i < 2; i++) {
            data_02088bdc.mUnk_228.mUnk_00[(u8) b][i][0] = data_ov008_020ee40c[i][0];
            data_02088bdc.mUnk_228.mUnk_00[(u8) b][i][1] = data_ov008_020ee40c[i][1];
        }
    }
    s32 e = a & 0x800;
    if (e != 0) {
        if (data_ov008_020ee3bc == data_02088bdc.mUnk_24) {
            data_02088bdc.mUnk_28 = data_02088bdc.mUnk_2c;
        } else {
            data_02088bdc.mUnk_28 = 0;
        }
    }
    if ((a & 0x1000) != 0) {
        data_02085acc |= 0x10;
    }
    if ((a & 0x4000) != 0) {
        if ((data_02085acc & 1) == 0) {
            data_ov008_020ee428 |= 0x80000000;
        }
    }
    if ((a & 0x2000) != 0) {
        data_02088bdc.mUnk_28 = 0;
        data_02088bdc.mUnk_24 = b;
        data_02088bdc.mUnk_2c = 0;
        switch (b) {
            case 1:
                func_ov008_020cdccc(0);
                break;
            case 2:
            case 3:
                func_ov008_020cdccc(1);
                break;
            case 4:
                func_ov008_020cdccc(3);
                break;
            case 5:
            case 6:
                func_ov008_020cdccc(4);
                break;
            case 7:
                func_ov008_020cdccc(6);
                break;
        }
    }
    if ((a & 0x200) != 0) {
        u32 f;
        u8 g;
        for (f = 0; f < 8; f++) {
            for (g = 0; g < (u8) data_ov008_020e79c4[f].mUnk_20; g++) {
                u8 h = data_ov008_020e79c4[f].mUnk_00[g].mUnk_07;
                if (h >= 0x11 && h <= 0x13) {
                    data_02088bdc.mUnk_70.mUnk_00[f][g] &= ~0xc0;
                }
            }
        }
    }
    if ((a & 0x100) != 0) {
        data_ov008_020ee3d8 |= 0x80;
    }
    u32 j = data_02085acc;
    if ((j & 4) != 0) {
        data_ov008_020ee3d8 |= 0x100;
    }
    if ((j & 8) != 0) {
        func_020064a0();
        func_02012da4();
    }
    func_ov008_020ce0a0();
    mUnk_86c = func_02012a20();
    mUnk_870 = 0;
    reg_GX_POWCNT = (reg_GX_POWCNT & 0xfffffdf1) | 0x20e;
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
    data_02085b18 = 0;
    func_02060d78(1, 5, 1);
    reg_GX_POWCNT = reg_GX_POWCNT | 0x8000;
    reg_GX_DISPCNT = (reg_GX_DISPCNT & 0xffcfffef) | 0x200010;
    func_02056f40(2, 1);
    func_020571c4(0x10000, 1);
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
    func_02066edc(0, (u32 *) G2_GetBG1ScrPtr(), 0x800);
    GXS_SetGraphicsMode(0);
    reg_G2S_DB_BG0CNT = (reg_G2S_DB_BG0CNT & 0x43) | 0x4e10;
    reg_G2S_DB_BG1CNT = (reg_G2S_DB_BG1CNT & 0x43) | 0x4c10;
    reg_G2S_DB_BG2CNT = (reg_G2S_DB_BG2CNT & 0x43) | 0x4a10;
    reg_G2S_DB_BG3CNT = (reg_G2S_DB_BG3CNT & 0x43) | 0x910;
    func_02008784(0x73b, (void *) G2S_GetBG0CharPtr());
    s32 k = data_02088bdc.mUnk_20;
    u32 l = func_ov008_020dc1f8(k);
    func_02008784(l, (void *) G2S_GetBG0ScrPtr());
    l = func_ov008_020dc218(k);
    func_02008784(l, (void *) G2S_GetBG1ScrPtr());
    func_02008784(0x76f, (void *) G2S_GetBG2ScrPtr());
    s32 m = data_02088bdc.mUnk_38;
    func_02008784(data_ov008_020e2d44[m], (void *) G2S_GetBG3ScrPtr());
    MI_CpuFill8((void *) (G2S_GetBG0ScrPtr() + 0x800), 0, 0x800);
    MI_CpuFill8((void *) (G2S_GetBG1ScrPtr() + 0x800), 0, 0x800);
    MI_CpuFill8((void *) (G2S_GetBG2ScrPtr() + 0x800), 0, 0x800);
    func_02008784(0x73c, (void *) HW_DB_BG_PLTT);
    reg_GXS_DB_DISPCNT = (reg_GXS_DB_DISPCNT & ~0x1f00) | 0x1f00;
    reg_G2S_DB_BG0CNT = reg_G2S_DB_BG0CNT & ~3;
    reg_G2S_DB_BG1CNT = (reg_G2S_DB_BG1CNT & ~3) | 1;
    reg_G2S_DB_BG2CNT = (reg_G2S_DB_BG2CNT & ~3) | 2;
    reg_G2S_DB_BG3CNT = (reg_G2S_DB_BG3CNT & ~3) | 3;
    reg_G2S_DB_BG0OFS = 0x40000;
    reg_G2S_DB_BG1OFS = 0x40000;
    reg_G2S_DB_BG2OFS = 0x40000;
    reg_G2S_DB_BG3OFS = 0;
    func_02005734();
    reg_G2S_DB_BG0CNT = reg_G2S_DB_BG0CNT & ~0x40;
    reg_G2S_DB_BG1CNT = reg_G2S_DB_BG1CNT & ~0x40;
    reg_G2S_DB_BG2CNT = reg_G2S_DB_BG2CNT & ~0x40;
    reg_G2S_DB_BG3CNT = reg_G2S_DB_BG3CNT & ~0x40;
    func_ov000_020bd594();
    func_ov000_020bd240();
    data_ov000_020cc2c0 = 0;
    data_ov000_020cc2c4 = 0;
    reg_GXS_DB_DISPCNT = (reg_GXS_DB_DISPCNT & 0xffcfffef) | func_02055978((Unk02055978 *) data_02085894[1]);
    mUnk_884 = data_0208588c[1]->mEntries;
    if ((data_ov008_020ee428 & 2) != 0) {
        reg_G3X_FOG_COLOR = 0x1f7fff;
        G3X_SetFogTable(data_ov008_020e2d8c);
        G3X_SetFog(1, 0, 3, 0x1800);
    }
    data_02085e0c = 0;
    func_ov008_020dd21c();
    func_ov008_020dbc88();
    func_ov008_020d20ac();
    func_ov008_020db28c();
    data_0208588c[0] = (Unk02003bf8E *) func_02009c64(0x781, 0);
    func_0200b87c();
    data_02087700 = 0x80;
    func_0200b83c(0);
    func_0200b83c(1);
    func_02009a30(0x780, 0, 0);
    u8 *o = (u8 *) 0x6400000;
    u8 n = 0xff;
    for (s32 q = 0; q < 0x80; q++) {
        MI_CpuCopy8(&n, o, 1);
        o++;
    }
    data_ov008_020ee3f4 = (Unk020ee3f4 *) func_02009c64(func_02017190(0), 0);
    u32 p = data_02088bdc.mUnk_08;
    data_ov008_020ee380 = 0;
    if ((p & 0x20) != 0) {
        data_ov008_020ee380 = 1;
    }
    data_ov008_020ee3b8 = -1;
    mUnk_87d = data_ov008_020e5a30[data_ov008_020ee380];
    data_ov008_020ee58c.func_020144a8();
    data_ov008_020ee58c.func_0201443c();
    data_ov008_020ee58c.func_02014268();
    data_02085c24 = 1;
    data_02085c34 = 0x3e;
    data_02085c2c = 0x10;
    data_02085c30 = 0x10;
    func_ov000_020a3b24(0);
    mUnk_64.func_02022dd0(1);
    data_ov000_020caa38 = func_02013188(0x142, (Unk0204d2ac *) this, 0, 0);
    data_ov008_020ee3c0 = (UnkStruct_020d2264 *) func_ov000_020a0b64(0x13f, b, 0, 0, 0, 0);
    func_02013188(0x141, (Unk0204d2ac *) this, 0, 0);
    if (e == 0) {
        func_0204dad8(data_02085a50);
        func_02011bf8((u32 *) data_ov008_020e650c);
    } else {
        func_ov008_020d1478(&data_ov008_020ee49c, 2);
    }
    if (data_ov008_020ee424 != 0) {
        func_0201ec88(data_ov008_020ee424[data_02088bdc.mUnk_28].mUnk_04);
    }
    data_ov008_020ee3f0 = 0;
    func_ov008_020ce0a0();
    return 1;
}
