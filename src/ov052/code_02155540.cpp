#include "ov052/code_02155540.h"

// non-matching: regs, order: `ldr r2, [r4, #308]` at +0x28c and `ldr ip, [r4, #304]` at +0x29c, not `ldr r1` and `ldr
// r6`; `asr lr, r3, #12` at +0x2a0 precedes the first `str r0`, not follows it; the orr into r3 at +0x2c8 follows the
// third `str r0`, not the first; the pool words at +0x4b8 and +0x4c0 are exchanged; 18 words differ (first +0x284)
s32 UnkStruct_0215ae64::func_v0() {
    func_02006ca4();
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
    GXS_SetGraphicsMode(0);
    data_02085a88 = 0x1c;
    reg_GX_DISPCNT = (reg_GX_DISPCNT & ~0x1f00) | 0x1c00;
    if (func_02046c78() != 0) {
        reg_GXS_DB_DISPCNT = (reg_GXS_DB_DISPCNT & ~0x1f00) | 0x1e00;
    } else {
        reg_GXS_DB_DISPCNT = (reg_GXS_DB_DISPCNT & ~0x1f00) | 0x1c00;
    }
    reg_GX_DISPCNT = (reg_GX_DISPCNT & ~0x300010) | 0x200010;
    reg_GXS_DB_DISPCNT = (reg_GXS_DB_DISPCNT & ~0x300010) | 0x10;
    reg_GX_DISPCNT = reg_GX_DISPCNT & ~0x7000000;
    reg_GX_DISPCNT = (reg_GX_DISPCNT & ~0x38000000) | 0x8000000;
    reg_G2_BG2CNT = reg_G2_BG2CNT & ~3;
    reg_G2_BG3CNT = (reg_G2_BG3CNT & ~3) | 1;
    reg_G2S_DB_BG0CNT = reg_G2S_DB_BG0CNT & ~3;
    reg_G2S_DB_BG1CNT = (reg_G2S_DB_BG1CNT & ~3) | 1;
    reg_G2S_DB_BG2CNT = (reg_G2S_DB_BG2CNT & ~3) | 2;
    reg_G2S_DB_BG3CNT = (reg_G2S_DB_BG3CNT & ~3) | 3;
    reg_G2_BG2CNT = (reg_G2_BG2CNT & 0x43) | 4;
    reg_G2_BG3CNT = (reg_G2_BG3CNT & 0x43) | 0x104;
    reg_G2S_DB_BG0CNT = (reg_G2S_DB_BG0CNT & 0x43) | 0x600;
    reg_G2S_DB_BG1CNT = (reg_G2S_DB_BG1CNT & 0x43) | 0xc700;
    reg_G2S_DB_BG2CNT = (reg_G2S_DB_BG2CNT & 0x43) | 0xcb00;
    reg_G2S_DB_BG3CNT = (reg_G2S_DB_BG3CNT & 0x43) | 0xf00;
    reg_G2_BG2CNT = reg_G2_BG2CNT & ~0x40;
    reg_G2_BG3CNT = reg_G2_BG3CNT & ~0x40;
    reg_G2S_DB_BG0CNT = reg_G2S_DB_BG0CNT & ~0x40;
    reg_G2S_DB_BG1CNT = reg_G2S_DB_BG1CNT & ~0x40;
    reg_G2S_DB_BG2CNT = reg_G2S_DB_BG2CNT & ~0x40;
    reg_G2S_DB_BG3CNT = reg_G2S_DB_BG3CNT & ~0x40;
    func_ov052_02155cf8();
    func_ov052_02155ba8();
    func_ov052_02155b00();
    mUnk_144 = 30;
    mUnk_12c.mUnk_04 = 0;
    mUnk_12c.mUnk_08 = 0x100000;
    mUnk_138.mUnk_04 = mUnk_12c.mUnk_04;
    mUnk_138.mUnk_08 = mUnk_12c.mUnk_08;
    s32 v1 = ((mUnk_12c.mUnk_08 >> 12) << 16 & 0x1ff0000) | (mUnk_12c.mUnk_04 >> 12 & 0x1ff);
    reg_G2_BG1OFS = 0;
    reg_G2_BG2OFS = 0;
    reg_G2S_DB_BG0OFS = 0;
    reg_G2S_DB_BG1OFS = v1;
    reg_G2S_DB_BG2OFS = v1;
    reg_G2S_DB_BG3OFS = 0;
    func_02020628();
    func_0201df50();
    func_ov052_02155c9c();
    mUnk_74.func_020180c0(4);
    s32 v2 = func_02046c78() != 0 ? 10 : 11;
    mUnk_74.func_02017e14(&v2);
    if (data_0203bd2c == 6 || data_0203bd2c == 1 || data_0203bd2c == 10) {
        mUnk_65 = 0;
        data_ov052_0215c890 = 0;
        if (data_0203bd2c != 10) {
            data_ov052_0215c894 = 1;
            data_ov052_0215c88c = 1;
            data_ov052_0215c89c = 2;
            data_ov052_0215c888 = 1;
        }
        data_ov052_0215c884 = 0;
        data_ov052_0215c8a0[0] = 0;
        data_ov052_0215c8a0[1] = 0;
        data_ov052_0215c898 = 0;
        mUnk_64 = 0;
    } else if (data_0203bd2c == 3) {
        if (data_ov052_0215c888 == 0) {
            u8 v3 = (data_ov052_0215aee8[data_ov052_0215c894] << 1) - 1 - data_ov052_0215c884;
            u32 v4 = (func_0200e6f4() & 0x7fff) * v3 >> 15;
            s32 v6;
            s32 v5 = 0;
            u8 v7 = data_ov052_0215c898;
            for (v6 = 0; v6 < 5; v6++) {
                if ((v7 & (1 << v6)) == 0) {
                    if (v5 == (u8) v4) {
                        break;
                    }
                    v5++;
                }
            }
            data_ov052_0215c890 = v6;
            func_ov052_02153a1c();
            return 1;
        }
        mUnk_64 = 5;
        func_ov052_02155b00();
    }
    func_02005734();
    func_02011e7c(0x1f, 0);
    mUnk_5c = 0x20;
    return 1;
}
