#include "ov000/code_020c090c.h"
#include "registers.h"

// non-matching: after the func_0200e6f4 call the product is mul r0, r1, r0 then lsr r7, r0, #15 and the index times 12 is mul r5, r9, r2,
// not mul r5, r1, r0 then lsr r5, r5, #15 and mul r3, r9, r2; 12 words differ
void Unk020c090cA::func_ov000_020c090c(s32 b) {
    void *p;
    void *q;
    s32 i;
    s32 k;
    u32 m;
    s32 n;

    if (b == data_02085a7c) {
        reg_G2S_DB_BG0CNT = (reg_G2S_DB_BG0CNT & 0x43) | 0xa00;
        reg_G2S_DB_BG3CNT = (reg_G2S_DB_BG3CNT & 0x43) | 0xb00;
        n = data_02085a84 != 0;
        if (n == 0) {
            reg_G2S_DB_BG1CNT = (reg_G2S_DB_BG1CNT & 0x43) | 0x4e00;
            reg_G2S_DB_BG2CNT = (reg_G2S_DB_BG2CNT & 0x43) | 0x4c00;
            func_02008784(0x752, (void *) G2S_GetBG0CharPtr());
            n = data_02085a9c;
            if (n == 13 || n == 14 || (u32) (n - 21) <= 1) {
                func_02008784(0x74f, (void *) G2S_GetBG1ScrPtr());
            } else if (n == 12) {
                func_02008784(0x751, (void *) G2S_GetBG1ScrPtr());
                mUnk_6f = 0;
                mUnk_70 = 6;
                mUnk_71 = 0;
                mUnk_72 = 4;
            } else {
                func_02008784(0x750, (void *) G2S_GetBG1ScrPtr());
            }
            func_02008784(0x754, (void *) G2S_GetBG2ScrPtr());
            data_ov000_020cc0b4 = data_02088bdc.mUnk_38;
            func_ov000_020be234();
            p = func_0200869c(0x753);
            GXS_LoadBGPltt(p, 0, 0x120);
            func_020087c0(p);
            MI_CpuCopy8((u8 *) (HW_DB_BG_PLTT + 0x102), (u8 *) (HW_DB_BG_PLTT + 0x100), 2);
            func_ov000_020bd364();
        } else {
            reg_G2S_DB_BG1CNT = (reg_G2S_DB_BG1CNT & 0x43) | 0x8e00;
            reg_G2S_DB_BG2CNT = (reg_G2S_DB_BG2CNT & 0x43) | 0x8c00;
            func_02008784(0xc017, (void *) G2S_GetBG0CharPtr());
            func_02008784(0xc016, (void *) G2S_GetBG1ScrPtr());
            func_02008784(0xc019, (void *) G2S_GetBG2ScrPtr());
            func_02008784(0xc01a, (void *) G2S_GetBG3ScrPtr());
            p = func_0200869c(0xc018);
            GXS_LoadBGPltt(p, 0, 0x40);
            func_020087c0(p);
            q = func_02009c64(0xc00b, 0);
            func_02004564(0, (Unk02003bf8E *) func_02009c64(0xc00c, 0), q);
            func_02008784(0xc00d, (void *) HW_DB_OBJ_VRAM);
            func_02008784(0xc01b, (void *) HW_DB_OBJ_PLTT);
        }
        MI_CpuFill8((u8 *) (G2S_GetBG1ScrPtr() + 0x800), 0, 0x800);
        MI_CpuFill8((u8 *) (G2S_GetBG2ScrPtr() + 0x800), 0, 0x800);
        reg_GXS_DB_DISPCNT = (reg_GXS_DB_DISPCNT & 0xffcfffef) | 0x10;
        if ((data_02085acc & 0x20) != 0 || data_02085a9c == 16) {
            reg_GXS_DB_DISPCNT = (reg_GXS_DB_DISPCNT & ~0x1f00) | 0x1c00;
        } else {
            reg_GXS_DB_DISPCNT = (reg_GXS_DB_DISPCNT & ~0x1f00) | 0x1e00;
        }
    }
    data_ov000_020cc0e0[b] = 0;
    m = func_0200e6f4();
    m = ((m & 0x7fff) * 90) >> 15;
    data_ov000_020cc150[b].mUnk_00 = 0x1000;
    data_ov000_020cc0e8[b] = m;
    data_ov000_020cc154[b].mUnk_00 = 0x1000;
    data_ov000_020cc0d0[b] = 0;
    mUnk_20[b] = 0;
    data_ov000_020cc0d8[b] = 0;
    mUnk_30[b] = 0;
    k = 0;
    for (i = 0; i < 3; i++) {
        mUnk_c8[i].mUnk_00 = 0x1000;
        mUnk_c8[i].mUnk_04 = 0x1000;
        mUnk_f4[i] = 0;
        if ((u8) (data_02085a2c & (1 << i)) != 0 || func_02012a3c(i) != 0) {
            mUnk_e8[i] = 0xff;
        } else {
            mUnk_e8[i] = k;
        }
    }
    data_ov000_020cc0b8 = 0;
    if (func_02006790() != 0) {
        mUnk_73 = 2;
    } else {
        mUnk_73 = 0;
    }
    data_ov000_020cc0d4 = 0;
    mUnk_ac[b] = 0;
    n = 0;
    if (data_02085a84 != 0) {
        n = 1;
    }
    if (n != 0) {
        mUnk_ae[b] = data_ov052_0215c8a0[b];
    } else {
        mUnk_ae[b] = 0;
    }
    mUnk_b0[b] = 1;
    mUnk_7c[b].mUnk_00 = 0;
    mUnk_7c[b].mUnk_04 = 0;
    mUnk_94[b].mUnk_00 = 0x100000;
    mUnk_94[b].mUnk_04 = 0;
    MI_CpuFill8((u8 *) &mUnk_94[1].mUnk_08, 0, 4);
    mUnk_b2 = 0;
    mUnk_b3 = 0xfb;
    func_ov000_020bde28();
}
