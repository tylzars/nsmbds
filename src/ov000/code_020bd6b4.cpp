#include "ov000/code_020bd6b4.h"
#include "registers.h"
#include "ov000/code_020bec0c.h"
#include "ov052/code_021535a0.h"
#include "ov011/code_0212b160.h"
#include "ov010/code_02108bec.h"
#include "ov000/code_020c0140.h"
#include "ov000/code_020c090c.h"
#include "ov000/code_020c0e18.h"
#include "ov000/code_020c4d64.h"
#include "autoload_3/data_02085880.h"
#include "autoload_3/data_0208b4e8.h"
#include "autoload_3/data_02085a04.h"
#include "autoload_3/data_02087650.h"
#include "main/code_02025a44.h"
#include "main/code_02010094.h"

extern u8 data_ov052_0215c29c[];
extern u8 data_ov052_0215c2a4[];
extern u8 data_ov052_0215c2b4[];
extern u8 data_ov052_0215c2bc[];
extern u8 data_ov052_0215c2c4[];
extern u8 data_ov052_0215c2cc[];
extern u8 data_ov053_0216f134[];
extern u8 data_ov053_0216f144[];
extern u8 data_ov053_0216f14c[];
extern u8 data_ov053_0216f154[];
extern u8 data_ov053_0216f15c[];
extern u8 data_ov053_0216f174[];
extern u8 data_ov053_0216f184[];
extern u8 data_ov053_0216f194[];
extern u8 data_ov053_0216f214[];
extern u8 data_ov053_0216f224[];
extern u8 data_ov053_0216f244[];
extern u8 data_ov053_0216f264[];
extern u8 data_ov053_0216f274[];
extern u8 data_ov053_0216f284[];
extern u8 data_ov053_0216f294[];
extern u8 data_ov053_0216f2a4[];
extern u8 data_ov053_0216f2b4[];
extern u8 data_ov053_0216f2c4[];
extern u8 data_ov053_0216f2d4[];
extern u8 data_ov053_0216f2e4[];
extern u8 data_ov053_0216f2f4[];
extern u8 data_ov053_0216f304[];
extern u8 data_ov053_0216f314[];
extern u8 data_ov053_0216f324[];
extern u8 data_ov053_0216f394[];
extern u8 data_ov053_0216f1c4[];
extern u8 data_ov053_0216f3b4[];
extern u8 data_ov053_0216f13c[];
extern u8 data_ov052_0215c36c[];
extern u8 data_ov052_0215c2fc[];
extern u8 data_ov052_0215c2ac[];
extern u8 data_ov053_0216f4c4[];
extern u8 data_ov053_0216f354[];
extern u8 data_ov053_0216f164[];
extern u8 data_ov053_0216f554[];

extern "C" const u16 data_ov000_020c2d68[4] = {0x80e0, 0x80e1, 0x8100, 0x8101};
extern "C" const u16 data_ov000_020c2d7c[6] = {0x1f, 0x1f, 0x1f, 0x1f, 0x1f, 0x1f};
extern "C" const s32 data_ov000_020c2d88[3] = {0x0, 0x83, 0x42};
extern "C" const u16 data_ov000_020c2d70[6] = {0x1f, 0x1f, 0x1f, 0x1f, 0x1f, 0x0};
extern "C" const u32 data_ov000_020c2da8[5] = {0x1088, 0x1089, 0x108b, 0x1099, 0x1085};
extern "C" const u32 data_ov000_020c2d94[5] = {0x755, 0x757, 0x756, 0x758, 0x759};
extern "C" const u32 data_ov000_020c2dbc[6] = {0x1099, 0x1088, 0x1089, 0x108b, 0x1081, 0x1085};
extern "C" const s32 data_ov000_020c2dd4[6] = {0x2, 0x9, 0xc, 0xd, 0x10, 0x10};
extern "C" const u8 data_ov000_020c2dec[28] = {0x0,  0x4,  0x6,  0x8,  0xa,  0xc,  0xe,  0x10, 0x12, 0x14,
                                               0x16, 0x18, 0x1a, 0x1c, 0x1e, 0x1c, 0x1a, 0x18, 0x16, 0x14,
                                               0x12, 0x10, 0xe,  0xc,  0xa,  0x8,  0x6,  0x4};
extern "C" const s32 data_ov000_020c2e08[12] = {0x3, 0xa, 0xe, 0xf, 0x10, 0x10, 0x8, 0xe, 0xf, 0x10, 0x10, 0x10};
extern "C" const s32 data_ov000_020c2e38[12] = {0x1, 0x3, 0x8, 0xa, 0xd, 0x10, 0x0, 0x0, 0x2, 0x4, 0x8, 0x10};
extern "C" const s32 data_ov000_020c2e68[18] = {0x3, 0xa,  0xe,  0xf, 0x10, 0x10, 0x3,  0x8,  0xc,
                                                0xe, 0x10, 0x10, 0x8, 0xe,  0xf,  0x10, 0x10, 0x10};
extern "C" const s32 data_ov000_020c2eb0[18] = {0x3, 0xa,  0xe,  0xf, 0x10, 0x10, 0x3,  0x8,  0xc,
                                                0xe, 0x10, 0x10, 0x8, 0xe,  0xf,  0x10, 0x10, 0x10};
extern "C" const s32 data_ov000_020c2ef8[18] = {0x2, 0x6, 0xb,  0xd, 0x10, 0x10, 0x1, 0x3, 0x6,
                                                0x9, 0xd, 0x10, 0x0, 0x0,  0x2,  0x4, 0x8, 0x10};
extern "C" const s32 data_ov000_020c2f40[18] = {0x2, 0x6, 0xb,  0xd, 0x10, 0x10, 0x1, 0x3, 0x6,
                                                0x9, 0xd, 0x10, 0x0, 0x0,  0x2,  0x4, 0x8, 0x10};
extern "C" const u32 data_ov000_020c2f88[20] = {0x10cc, 0x1198, 0x1264, 0x1330, 0x13fc, 0x14c8, 0x1594,
                                                0x1660, 0x172c, 0x17f8, 0x17f8, 0x172c, 0x1660, 0x1594,
                                                0x14c8, 0x13fc, 0x1330, 0x1264, 0x1198, 0x10cc};

static inline BOOL func_020bd6b4_inline1(void) {
    return data_02085a84 ? 1 : 0;
}

static inline BOOL func_020bd6b4_inline3(void) {
    return data_ov000_020ca880 == 0;
}

static inline s32 func_020bd6b4_inline2(void) {
    return func_020bd6b4_inline1() ? 2 : 1;
}

static inline BOOL func_020bec0c_inline1(void) {
    return data_02085a84 ? 1 : 0;
}

static inline u32 func_ov000_020bf530_inline(void) {
    return data_02085aa4;
}

static inline BOOL func_020c01f4_inline1(s32 a) {
    return data_0208b4f0[a] != 0 && data_0208b4ec[a] != 0;
}

static inline BOOL func_020c03c8_inline1(void) {
    return data_02085a84 ? 1 : 0;
}

void func_ov000_020c0f7c(void) {
    func_0207ff4c(data_ov000_020cc14c, 2, 12, (void (*)(void *)) func_020030d8);
}

void *func_ov000_020c0ef0(void *a) {
    *(void **) a = data_ov000_020ca12c;
    func_02080050((u8 *) a + 0x78, 2, 12, (void (*)(u8 *)) func_02003160, (void (*)(u8 *)) func_020030d8);
    func_02080050((u8 *) a + 0x90, 2, 12, (void (*)(u8 *)) func_02003160, (void (*)(u8 *)) func_020030d8);
    *(void **) ((u8 *) a + 0xb4) = data_020391e8;
    func_02080050((u8 *) a + 0xc4, 3, 12, (void (*)(u8 *)) func_02003160, (void (*)(u8 *)) func_020030d8);
    return a;
}

void *func_ov000_020c0e88(void *a) {
    *(void **) a = data_ov000_020ca12c;
    func_0207ff4c((u8 *) a + 0xc4, 3, 12, (void (*)(void *)) func_020030d8);
    *(void **) ((u8 *) a + 0xb4) = data_020391e8;
    func_0207ff4c((u8 *) a + 0x90, 2, 12, (void (*)(void *)) func_020030d8);
    func_0207ff4c((u8 *) a + 0x78, 2, 12, (void (*)(void *)) func_020030d8);
    return a;
}

UnkStruct_020c0e18::~UnkStruct_020c0e18() {
    func_0207ff4c((u8 *) this + 0xc4, 3, 12, (void (*)(void *)) func_020030d8);
    *(void **) &mUnk_b4 = data_020391e8;
    func_0207ff4c((u8 *) this + 0x90, 2, 12, (void (*)(void *)) func_020030d8);
    func_0207ff4c((u8 *) this + 0x78, 2, 12, (void (*)(void *)) func_020030d8);
    func_0204c0b8(this);
}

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
            func_02008784(0x752, G2S_GetBG0CharPtr());
            n = data_02085a9c;
            if (n == 13 || n == 14 || (u32) (n - 21) <= 1) {
                func_02008784(0x74f, G2S_GetBG1ScrPtr());
            } else if (n == 12) {
                func_02008784(0x751, G2S_GetBG1ScrPtr());
                mUnk_6f = 0;
                mUnk_70 = 6;
                mUnk_71 = 0;
                mUnk_72 = 4;
            } else {
                func_02008784(0x750, G2S_GetBG1ScrPtr());
            }
            func_02008784(0x754, G2S_GetBG2ScrPtr());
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
            func_02008784(0xc017, G2S_GetBG0CharPtr());
            func_02008784(0xc016, G2S_GetBG1ScrPtr());
            func_02008784(0xc019, G2S_GetBG2ScrPtr());
            func_02008784(0xc01a, G2S_GetBG3ScrPtr());
            p = func_0200869c(0xc018);
            GXS_LoadBGPltt(p, 0, 0x40);
            func_020087c0(p);
            q = func_02009c64(0xc00b, 0);
            func_02004564(0, (Unk02003bf8E *) func_02009c64(0xc00c, 0), q);
            func_02008784(0xc00d, (void *) HW_DB_OBJ_VRAM);
            func_02008784(0xc01b, (void *) HW_DB_OBJ_PLTT);
        }
        MI_CpuFill8((u8 *) G2S_GetBG1ScrPtr() + 0x800, 0, 0x800);
        MI_CpuFill8((u8 *) G2S_GetBG2ScrPtr() + 0x800, 0, 0x800);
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
    data_ov000_020cc0e8[b] = m;
    data_ov000_020cc14c[b].func_ov000_020a8de8_inline(0x1000, 0x1000);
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

void Unk020c090cA::func_ov000_020c07e4(s32 b) {
    static Unk020bf958Fn v1[8] = {
        data_ov000_020ca02c, data_ov000_020c9fec, data_ov000_020ca09c, data_ov000_020c9fdc,
        data_ov000_020c9fd4, data_ov000_020c9ff4, data_ov000_020ca04c, data_ov000_020ca0a4,
    };

    (this->*v1[mUnk_ac[b]])(b);
}

void Unk020c090cA::func_ov000_020c03c8(s32 b) {
    u8 v1;
    u8 v2;
    UnkStruct_021284e8 *v3;
    s32 v4;
    s32 v5;
    BOOL v6;

    if (!func_020c03c8_inline1()) {
        func_0200b580((Unk0200b580 *) &data_ov053_0216f4c4, (Unk0200b580A **) &data_ov053_0216f554, func_02020334(b), 8,
                      1);
        func_0200b580((Unk0200b580 *) data_ov000_020ca00c[data_02085a50], (Unk0200b580A **) &data_ov053_0216f554,
                      func_02020570(b), 2, 3);
    } else {
        v1 = data_ov052_0215c8a0[b];
        v2 = data_ov052_0215c8a0[b ^ 1];
        if (v1 != mUnk_ae[b] || v2 != mUnk_ae[b ^ 1]) {
            v4 = func_ov052_02153a64();
            if (v1 == v4 || v2 == v4) {
                mUnk_ac[b] = 7;
                ((s16 *) &mUnk_94[1].mUnk_08)[b] = 300;
                return;
            }
            mUnk_ac[b] = 1;
            ((s16 *) &mUnk_94[1].mUnk_08)[b] = 180;
            if (data_ov000_020cc0e0[b] != 0) {
                mUnk_b0[b] = 0;
            }
            return;
        }
    }
    if ((&data_ov010_0212ad68.mUnk_00)[b] >= 0) {
        (&data_ov000_020cc0f0)[b] = (&data_ov010_0212ad68.mUnk_00)[b];
    }
    func_ov000_020bdcec();
    func_ov000_020bf958(b);
    func_ov000_020bf3cc(b);
    if (b == 0) {
        func_ov000_020be378();
    }
    func_ov000_020be084(this);
    func_ov000_020bdee8();
    if (func_020c01f4_inline1(b) == 0) {
        return;
    }
    v5 = func_02055a0c(data_02085884[1], data_0208b4e8[b], data_0208b4f4[b]);
    v6 = func_020c03c8_inline1();
    if (v6 == 0 && v5 != 0) {
        return;
    }
    if (v6 != 0 && v5 != 0) {
        return;
    }
    v3 = func_02020608(b);
    if (func_ov000_020be144(b) == 0 || ((UnkStruct_0212c2e4 *) v3)->func_v64() == 0) {
        if (func_020c01f4_inline1(b) == 0) {
            return;
        }
        if (((reg_GX_POWCNT & 0x8000) >> 15) != 1) {
            return;
        }
        if ((data_ov000_020ca8c0 & 1) != 0) {
            return;
        }
        if (func_020c03c8_inline1()) {
            if (b != data_020887f0) {
                return;
            }
        }
        func_02012398(238, 0);
        return;
    }
    if ((s32) data_ov000_020cc0e0[b] > 3) {
        return;
    }
    v4 = func_02020240(b);
    if (v3 == 0) {
        return;
    }
    {
        UnkStruct_02039208 *v7 = &v3->mUnk_5c;
        UnkStruct_02039208 l(*v7);

        v4 = v4 - 1;
        mUnk_38[b] = data_ov000_020c2d70[v4];
        mUnk_3c[b] = data_ov000_020c2da8[v4] | ((b & 1) << 16);
        mUnk_10[b] = l.x;
        mUnk_18[b] = -0x20000 - data_ov000_020cad94[b];
        v5 = data_02085a7c;
        data_ov000_020cc0e0[b] = 4;
        data_ov000_020cc0e8[b] = 5;
        if (b == v5) {
            func_02012398(0x17e, 0);
        }
    }
}

void Unk020c090cA::func_ov000_020c031c(s32 b) {
    s16 *q;

    if ((u8) (data_02088f48.mUnk_5be[b] & 0x49) == 0 && (u8) (data_02088f48.mUnk_5be[b ^ 1] & 0x49) == 0) {
        q = &((s16 *) &mUnk_94[1].mUnk_08)[b];
        if (*q > 0) {
            *q = *q - 1;
        }
        if (*q == 0) {
            if (func_020437f4(&mUnk_7c[b].mUnk_04, -0x100000, 0x200, 0x14000, 0x3000) == 0) {
                mUnk_ac[b] = 2;
            }
        }
    }
    func_ov000_020bdcec();
}

void Unk020c090cA::func_ov000_020c02d0(s32 b) {
    if (func_020437f4(&mUnk_94[b].mUnk_00, 0, 0x400, 0x28000, 0x5000) == 0) {
        mUnk_ac[b] = 3;
    }
}

void Unk020c090cA::func_ov000_020c01f4(s32 b) {
    s32 v1 = 0;

    if (b != data_02085a7c) {
        return;
    }
    if (func_020c01f4_inline1(0)) {
        if (func_02055a0c(data_02085884[1], data_0208b4e8[0], data_0208b4f4[0]) == 1) {
            v1 = 1;
        }
    } else if ((data_02087650[0].mUnk_02 & 1) != 0) {
        v1 = 1;
    }
    if (v1 == 0) {
        return;
    }
    mUnk_ac[b] = 4;
    ((s16 *) &mUnk_94[1].mUnk_08)[b] = 3;
    if (b == 0) {
        (&mUnk_b2)[b] = 3;
    }
    func_02012398(233, 0);
}

void Unk020c090cA::func_ov000_020c0194(s32 b) {
    s32 v1 = (3 - ((s16 *) &mUnk_94[1].mUnk_08)[b]) << 12;

    mUnk_94[b].mUnk_00 = v1;
    mUnk_94[b].mUnk_04 = v1;
    ((s16 *) &mUnk_94[1].mUnk_08)[b]--;
    if (((s16 *) &mUnk_94[1].mUnk_08)[b] == 0) {
        mUnk_ac[b] = 5;
        ((s16 *) &mUnk_94[1].mUnk_08)[b] = 3;
    }
}

void Unk020c090cA::func_ov000_020c0140(s32 b) {
    s32 v1 = ((s16 *) &mUnk_94[1].mUnk_08)[b] << 12;

    mUnk_94[b].mUnk_00 = v1;
    mUnk_94[b].mUnk_04 = v1;
    ((s16 *) &mUnk_94[1].mUnk_08)[b]--;
    if (((s16 *) &mUnk_94[1].mUnk_08)[b] == 0) {
        mUnk_ac[b] = 6;
        ((s16 *) &mUnk_94[1].mUnk_08)[b] = 30;
    }
}

void Unk020c090cA::func_ov000_020c00f0(s32 b) {
    if (((s16 *) &mUnk_94[1].mUnk_08)[b] > 0) {
        ((s16 *) &mUnk_94[1].mUnk_08)[b]--;
    }
    if (((s16 *) &mUnk_94[1].mUnk_08)[b] != 0) {
        return;
    }
    func_ov000_020a183c(5, 0);
}

void Unk020c090cA::func_ov000_020c0088(s32 b) {
    if (b != data_02085a7c) {
        return;
    }
    if (((s16 *) &mUnk_94[1].mUnk_08)[b] > 0) {
        ((s16 *) &mUnk_94[1].mUnk_08)[b]--;
    }
    if (((s16 *) &mUnk_94[1].mUnk_08)[b] != 0) {
        return;
    }
    func_ov000_020a183c(10, 0);
}

void func_ov000_020bffdc(s32 a, u32 b) {
    func_02020250(a, b);
    data_ov000_020cc0e8[a] = 15;
    data_ov000_020cc0e0[a] = 8;
    data_ov000_020cc14c[a].func_ov000_020a8de8_inline(0x1333 - data_ov000_020cc0e8[a] * 0x133,
                                                      0x1333 - data_ov000_020cc0e8[a] * 0x133);
    data_ov000_020cc0d0[a] = 0;
    data_ov000_020cc0d8[a] = 0;
    if (a == data_02085a7c) {
        func_02012398(0x17d, 0);
    }
}

void Unk020c090cA::func_ov000_020bfe9c(s32 b) {
    static Unk020bf958Fn v1[8] = {data_ov000_020ca03c, data_ov000_020ca0d4, data_ov000_020ca0f4, data_ov000_020ca0fc,
                                  data_ov000_020ca114, data_ov000_020ca11c, data_ov000_020ca034, data_ov000_020c9fc4};

    if (b != data_02085a7c) {
        return;
    }
    (this->*v1[mUnk_ac[b]])(b);
}

void Unk020c090cA::func_ov000_020bfe5c(s32 b) {
    if (!func_020bec0c_inline1()) {
        func_ov000_020bf0c8(b);
        return;
    }
    func_ov000_020be7e8(b);
}

void Unk020c090cA::func_ov000_020bfe00(s32 b) {
    s32 v1;
    s32 v2;

    v1 = mUnk_7c[b].mUnk_00 >> 12;
    v2 = mUnk_7c[b].mUnk_04 >> 12;
    func_ov000_020be7e8(b);
    func_020056d4(0, v1, v2);
    func_020056d4(1, v1, v2);
    func_020056d4(2, v1, v2);
}

void Unk020c090cA::func_ov000_020bfdd8(s32 b) {
    func_ov000_020be7e8(b);
    func_ov000_020be4cc(b);
}

void Unk020c090cA::func_ov000_020bfdb0(s32 b) {
    func_ov000_020be7e8(b);
    func_ov000_020be4cc(b);
}

void Unk020c090cA::func_ov000_020bfd88(s32 b) {
    func_ov000_020be7e8(b);
    func_ov000_020be4cc(b);
}

void Unk020c090cA::func_ov000_020bfd60(s32 b) {
    func_ov000_020be7e8(b);
    func_ov000_020be4cc(b);
}

void Unk020c090cA::func_ov000_020bfd38(s32 b) {
    func_ov000_020be7e8(b);
    func_ov000_020be4cc(b);
}

void Unk020c090cA::func_ov000_020bfd2c(s32 b) {
    func_ov000_020be7e8(b);
}

u32 Unk020c090cA::func_ov000_020bfc90(u32 b) {
    u32 v1;
    s32 i;
    s32 k;

    v1 = 0;
    for (i = 0, k = 7; i < 7; i++, k--) {
        if (b >= data_ov000_020ca134[i]) {
            reg_CP_DIVCNT = 0;
            reg_CP_DIV_NUMER_L = b;
            reg_CP_DIV_DENOM = data_ov000_020ca134[i];
            while ((reg_CP_DIVCNT & 0x8000) != 0) {
            }
            v1 |= reg_CP_DIV_RESULT_L << (k * 4);
            b = reg_CP_DIVREM_RESULT_L;
        }
    }
    return v1 | b;
}

u8 Unk020c090cA::func_ov000_020bfc60(u32 b) {
    u8 v1;
    s32 i;

    v1 = 1;
    for (i = 6; i >= 0; i--) {
        if (b < data_ov000_020ca134[i]) {
            return v1;
        }
        v1++;
    }
    return v1;
}

void Unk020c090cA::func_ov000_020bf958(s32 b) {
    static Unk020bf958Fn v1[10] = {data_ov000_020c9fcc, data_ov000_020ca0ec, data_ov000_020ca0e4, data_ov000_020ca0dc,
                                   data_ov000_020ca014, data_ov000_020ca0cc, data_ov000_020ca0c4, data_ov000_020ca0bc,
                                   data_ov000_020ca004, data_ov000_020ca0ac};
    static Unk020bf958Fn v2[10] = {data_ov000_020c9ffc, data_ov000_020ca094, data_ov000_020ca08c, data_ov000_020ca084,
                                   data_ov000_020ca044, data_ov000_020ca074, data_ov000_020ca054, data_ov000_020ca064,
                                   data_ov000_020ca06c, data_ov000_020ca0b4};

    (this->*v1[data_ov000_020cc0e0[b]])(b);
    if (func_02020240(b) == 0) {
        return;
    }
    if (data_ov000_020cc0e8[b] == 0) {
        (this->*v2[data_ov000_020cc0e0[b]])(b);
    } else {
        data_ov000_020cc0e8[b]--;
    }
    if (mUnk_20[b] != 0) {
        mUnk_20[b]--;
    }
}

void Unk020c090cA::func_ov000_020bf8d8(s32 b) {
    UnkStruct_020391e8 *p;

    if (func_ov000_020be144(b) == 0) {
        data_ov000_020cc150[b].mUnk_00 = data_ov000_020cc164[0].mUnk_04;
        data_ov000_020cc154[b].mUnk_00 = (s32) data_ov000_020cc164[0].mUnk_08;
        return;
    }
    p = &data_ov000_020cc164[data_ov000_020cc0e0[b]];
    data_ov000_020cc150[b].mUnk_00 = p->mUnk_04;
    data_ov000_020cc154[b].mUnk_00 = (s32) p->mUnk_08;
}

void Unk020c090cA::func_ov000_020bf88c(s32 b) {
    s32 v1;

    v1 = 0xccc + data_ov000_020cc0e8[b] * 164;
    data_ov000_020cc150[b].mUnk_00 = v1;
    data_ov000_020cc154[b].mUnk_00 = v1;
}

void Unk020c090cA::func_ov000_020bf850(s32 b) {
    s32 v1;

    v1 = 0x1000 - data_ov000_020cc0e8[b] * 164;
    data_ov000_020cc150[b].mUnk_00 = v1;
    data_ov000_020cc154[b].mUnk_00 = v1;
}

void Unk020c090cA::func_ov000_020bf828(s32 b) {
    data_ov000_020cc150[b].mUnk_00 = 0x1000;
    data_ov000_020cc154[b].mUnk_00 = 0x1000;
}

void Unk020c090cA::func_ov000_020bf7b8(s32 b) {
    s32 v1;
    v1 = mUnk_30[b];
    if (v1 < 0) {
        v1 = -v1;
    }
    data_ov000_020cc0d0[b] += v1 * -0x600;
    if (mUnk_30[b] > -16) {
        mUnk_30[b]--;
    }
    data_ov000_020cc0d8[b] -= 16;
}

void Unk020c090cA::func_ov000_020bf770(s32 b) {
    s32 v1;

    v1 = 0x1333 - data_ov000_020cc0e8[b] * 0x133;
    data_ov000_020cc150[b].mUnk_00 = v1;
    data_ov000_020cc154[b].mUnk_00 = v1;
}

void Unk020c090cA::func_ov000_020bf734(s32 b) {
    s32 v1;

    v1 = data_ov000_020cc0e8[b] * 163 + 0x1000;
    data_ov000_020cc150[b].mUnk_00 = v1;
    data_ov000_020cc154[b].mUnk_00 = v1;
}

void Unk020c090cA::func_ov000_020bf70c(s32 b) {
    data_ov000_020cc0e8[b] = 2;
    data_ov000_020cc0e0[b] += 1;
}

void Unk020c090cA::func_ov000_020bf6e4(s32 b) {
    if (b == data_02085a7c) {
        mUnk_20[b] = 60;
    }
    func_ov000_020bf70c(b);
}

void Unk020c090cA::func_ov000_020bf668(s32 b) {
    data_ov000_020cc0e0[b] = 0;
    data_ov000_020cc0e8[b] = ((func_0200e6f4() & 0x7fff) * 41 >> 15) + 90;
    data_ov000_020cc0d0[b] = 0;
    data_ov000_020cc0d8[b] = 0;
    mUnk_30[b] = 0;
}

void Unk020c090cA::func_ov000_020bf648(s32 b) {
    data_ov000_020cc0e8[b] = 5;
    data_ov000_020cc0e0[b] = 5;
}

void Unk020c090cA::func_ov000_020bf624(s32 b) {
    data_ov000_020cc0e8[b] = 0;
    data_ov000_020cc0e0[b] = 6;
}

void Unk020c090cA::func_ov000_020bf5f4(s32 b) {
    data_ov000_020cc0e8[b] = 21;
    mUnk_30[b] = -1;
    data_ov000_020cc0e0[b] = 7;
}

void Unk020c090cA::func_ov000_020bf530(s32 b) {
    UnkStruct_02039208 v1(0, 0, 0);
    s32 a;
    u32 c;
    v1.x = mUnk_10[b] & func_ov000_020bf530_inline();
    v1.y = mUnk_18[b];
    func_ov000_020a0b64(mUnk_38[b], mUnk_3c[b], &v1, 0, 0, 0);
    func_02020250(b, 0);
    data_ov000_020cc150[b].mUnk_00 = data_ov000_020cc164[0].mUnk_04;
    c = data_ov000_020cc164[0].mUnk_08;
    c = (s32) c;
    a = c;
    a = (data_ov000_020cc154[b].mUnk_00 = a);
    data_ov000_020cc154[b].mUnk_00 = a;
    func_ov000_020bf668(b);
}

void Unk020c090cA::func_ov000_020bf50c(s32 b) {
    data_ov000_020cc0e8[b] = 5;
    data_ov000_020cc0e0[b] = 9;
}

void Unk020c090cA::func_ov000_020bf3cc(s32 b) {
    s32 v1;
    s32 v2;
    s32 i;

    v1 = func_02020570(b);
    mUnk_44[b] = func_ov000_020bfc90(v1);
    mUnk_64[b] = func_ov000_020bfc60(v1);
    v1 = func_02020334(b);
    mUnk_5c[b] = func_ov000_020bfc90(v1);
    mUnk_6a[b] = func_ov000_020bfc60(v1);
    for (i = 0; i < 3; i++) {
        if ((u8) (data_02085a2c & (1 << i)) == 0 && func_02012a3c(i) == 0) {
            continue;
        }
        if (mUnk_e8[i] == 0 || mUnk_e8[i] == 0xff) {
            continue;
        }
        v2 = data_ov000_020c2f88[mUnk_e8[i]];
        mUnk_c8[i].mUnk_00 = v2;
        mUnk_c8[i].mUnk_04 = v2;
        mUnk_e8[i]++;
        if (mUnk_e8[i] == 20) {
            mUnk_f4[i]++;
            if (mUnk_f4[i] == 4) {
                mUnk_f4[i] = 0;
                mUnk_e8[i] = 0xff;
                mUnk_c8[i].mUnk_00 = 0x1000;
                mUnk_c8[i].mUnk_04 = 0x1000;
            } else {
                mUnk_e8[i] = 1;
            }
        }
    }
}

void func_ov000_020bf150(s32 a) {
    s32 v2;
    s32 v3;
    const s32 *v4;
    s32 i;
    UnkStruct_02039208 *p;
    p = &func_02020608(a)->mUnk_5c;
    UnkStruct_02039208 v5(*p);
    UnkStruct_02039208 v6(0, 0, 0);
    v6.x = v5.x & data_02085aa4;
    v6.y = -0x2000 - data_ov000_020cad94[a];
    i = a ^ 1;
    v2 = (s32) func_0202046c(a) - (s32) func_0202046c(i);
    if (v2 < 0) {
        v2 = -v2;
    }
    if ((s32) func_0202046c(a) == (s32) func_0202046c(i)) {
        v4 = data_ov000_020c2dd4;
    } else if ((s32) func_0202046c(a) > (s32) func_0202046c(i)) {
        switch (func_ov052_02153a9c()) {
            case 3:
                v4 = data_ov000_020c2e08;
                if (v2 >= 2) {
                    v4 += 6;
                }
                break;

            case 5:
                v4 = data_ov000_020c2e68;
                if (v2 >= 2) {
                    if (v2 == 2) {
                        v4 += 6;
                    } else {
                        v4 += 12;
                    }
                }
                break;

            case 10:
                v4 = data_ov000_020c2eb0;
                if (v2 >= 3) {
                    if (v2 <= 4) {
                        v4 += 6;
                    } else {
                        v4 += 12;
                    }
                }
                break;
        }

    } else {
        switch (func_ov052_02153a9c()) {
            case 3:
                v4 = data_ov000_020c2e38;
                if (v2 >= 2) {
                    v4 += 6;
                }
                break;

            case 5:
                v4 = data_ov000_020c2ef8;
                if (v2 >= 2) {
                    if (v2 == 2) {
                        v4 += 6;
                    } else {
                        v4 += 12;
                    }
                }
                break;

            case 10:
                v4 = data_ov000_020c2f40;
                if (v2 >= 3) {
                    if (v2 <= 4) {
                        v4 += 6;
                    } else {
                        v4 += 12;
                    }
                }
                break;
        }
    }
    v3 = (func_0200e6f4() & 0x7fff) << 4 >> 15;
    for (i = 0; i < 6; i++) {
        if (v3 < v4[i]) {
            break;
        }
    }

    if (i == 5) {
        if (data_02085a08 != 0 || func_ov052_02153a80() == 4) {
            i = 4;
        }
    }
    func_ov000_020a0b64(data_ov000_020c2d7c[i], data_ov000_020c2dbc[i] | (a & 1) << 16, &v6, 0, 0, 0);
    func_02012398(0x17e, 0);
}

void Unk020c090cA::func_ov000_020bf0c8(s32 b) {
    if ((s32) data_ov000_020cc2c0 >= 2 && (s32) data_ov000_020cc2c0 <= 9) {
        return;
    }
    func_ov000_020be828(b);
    func_ov000_020beef0();
    if (data_02085a9c != 12 && data_02085a9c != 16 && (data_02085acc & 0x20) == 0) {
        func_ov000_020becc4();
    }
    func_ov000_020bec60();
    func_ov000_020bec0c();
    func_ov000_020beac4();
}

void Unk020c090cA::func_ov000_020beef0() {
    if (data_02085a9c == 21) {
        func_0200419c(4, (void *) (data_ov000_020ca1b0 + 1)[data_02088bdc.mUnk_20], 0, 0, 0, 0, 0, 0, 0,
                      -(s32) data_ov000_020cc2c4, 0);
        func_0200419c(5, (void *) data_ov000_020ca1b0[data_02085a9c], 0, 0, 0, 0, 0, 0, 0, -(s32) data_ov000_020cc2c4,
                      0);
        func_0200419c(3, (void *) &data_ov053_0216f354, 0, 0, 0, 0, 0, 0, 0, -(s32) data_ov000_020cc2c4, 0);
    } else {
        func_0200419c(1, (void *) (data_ov000_020ca1b0 + 1)[data_02088bdc.mUnk_20], 0, 0, 0, 0, 0, 0, 0,
                      -(s32) data_ov000_020cc2c4, 0);
        func_0200419c(2, (void *) data_ov000_020ca1b0[data_02085a9c], 0, 0, 0, 0, 0, 0, 0, -(s32) data_ov000_020cc2c4,
                      0);
        func_0200419c(0, (void *) &data_ov053_0216f354, 0, 0, 0, 0, 0, 0, 0, -(s32) data_ov000_020cc2c4, 0);
    }
}

void Unk020c090cA::func_ov000_020becc4() {
    s32 v2;
    s32 v1;
    s32 v4;

    v2 = -1;
    if (data_ov010_0212ad68.mUnk_00 < 0) {
        v1 = data_ov000_020cc0f0 * 212 / 4096;
        v2 = 24;
    } else {
        v1 = data_ov010_0212ad68.mUnk_00 * 212 / 4096;
    }
    if (func_02020220(0) == 1) {
        v2 = 4;
    }
    if (v1 > 212) {
        v1 = 212;
    }
    if ((v2 & data_02088bd4) != 0) {
        func_0200419c(7, data_ov000_020ca104[data_02085a50], 0, 0, 0, 0, 0, 0, 0, v1 - (s32) data_ov000_020cc2c4, 6);
    }
    if (func_02006790() == 0) {
        return;
    }
    v4 = (s32) (data_02085ab8 * 212) / 4096;
    switch (mUnk_73) {
        case 2:
            func_0200419c(8, &data_ov053_0216f164, 0, 0, 0, 0, 0, 0, 0, v4 - (s32) data_ov000_020cc2c4, 4);
            break;
        case 0:
            if (data_ov000_020cc0d4 == 0) {
                return;
            }
            mUnk_73 = 1;
            mUnk_04 = -0x52000;
            mUnk_0c = -0x52;
            mUnk_08 = 0;
            mUnk_74 = 0;
            break;
        case 1:
            func_0200419c(8, &data_ov053_0216f164, 0, 0, 0, 0, 0, 0, 0, v4 - (s32) data_ov000_020cc2c4, mUnk_0c);
            if (((Unk020bde4cA *) this)->func_ov000_020bde4c() != 0) {
                mUnk_73 = 2;
                data_ov000_020cc0d4 = 0;
            }
            break;
    }
}

void Unk020c090cA::func_ov000_020bec60() {
    func_0200419c(6, (void *) data_ov000_020ca00c[data_02085a50], 0, 0, 0, 0, 0, 0, 0, -(s32) data_ov000_020cc2c4, 0);
}

void Unk020c090cA::func_ov000_020bec0c() {
    func_0200419c(10, (void *) &data_ov053_0216f4c4, 0, 0, 0, 0, 0, 0, 0, -(s32) data_ov000_020cc2c4, 0);
}

void Unk020c090cA::func_ov000_020beac4() {
    s32 i;
    s32 j;
    u8 *p;
    u8 v1;

    if ((data_02085acc & 0x20) != 0) {
        return;
    }
    p = (u8 *) this + 0xc4;
    for (i = 0; i < 3; i++, p += 12) {
        if ((u8) (data_02085a2c & (1 << i)) == 0 && func_02012a3c(i) == 0) {
            continue;
        }
        if (mUnk_e8[i] == 0) {
            continue;
        }
        v1 = 0;
        if (mUnk_e8[i] != 0 && (u32) mUnk_e8[i] < 11) {
            if (mUnk_f4[i] == 0) {
                v1 = 10;
            }
        }
        func_0200419c(i + 11, &data_ov053_0216f13c, 0, v1, 0, (s32) p, 0, 0, 0, -(s32) data_ov000_020cc2c4, 0);
    }
    for (j = 0; j < 3; j++) {
        if ((data_ov000_020cc0b8 & (1 << j)) != 0) {
            mUnk_e8[j] = 1;
            data_ov000_020cc0b8 &= ~(1 << j);
            func_02012398(0x124, 0);
        }
    }
}

void Unk020c090cA::func_ov000_020be828(s32 b) {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 k;
    u8 w;
    s32 e;

    k = b * 12;
    v3 = ((Unk020c090cA *) ((u8 *) this + k))->mUnk_7c[0].mUnk_00 >> 12;
    v4 = ((Unk020c090cA *) ((u8 *) this + k))->mUnk_7c[0].mUnk_04 >> 12;
    v5 = (s32) data_ov000_020cc2c4;
    v1 = v3 - v5;
    v2 = -v4;
    if (func_ov000_020be144(b) == 1) {
        if (mUnk_20[b] != 0) {
            if ((s32) data_ov000_020cc0e0[b] <= 3) {
                if (!func_020bd6b4_inline1()) {
                    func_0200419c(16, &data_ov053_0216f3b4, 0, 0, 0, 0, 0, 0, 0, v1, v2);
                } else {
                    func_0200419c(10, data_ov052_0215c2fc, 0, 0, 0, 0, 0, 0, 0, v1, v2);
                }
            }
        }
    }
    w = 0;
    if (!func_020bd6b4_inline1()) {
        v3 = func_02020240(b);
        if (v3 == 0) {
            if (((reg_GX_POWCNT & 0x8000) >> 15) == 0) {
                w = 6;
            }
        }
    } else {
        v3 = func_02020240(b) + 6;
    }
    if (mUnk_b0[b] != 0 && (s32) data_ov000_020cc0d8[b] > -192) {
        func_0200419c(data_ov000_020ca180[v3], data_ov000_020ca150[v3], 0, w, 0, (s32) ((u8 *) data_ov000_020cc14c + k),
                      data_ov000_020cc0d0[b], 0, 0, v1, v2 + data_ov000_020cc0d8[b]);
    }
    e = func_020bd6b4_inline1();
    func_0200419c(data_ov000_020ca01c[e != 0], data_ov000_020c9fe4[e != 0], 0, 0, 0, 0, 0, 0, 0, v1, v2);
    if (data_02085a60 == 0) {
        return;
    }
    if ((data_02085a60 & 0x80) != 0) {
        w = 2;
    } else {
        w = 0;
    }
    func_0200419c(17, &data_ov053_0216f1c4, 0, w, 0, 0, 0, 0, 0, v1, v2);
}

void Unk020c090cA::func_ov000_020be7e8(s32 b) {
    func_ov000_020be828(b);
    func_ov000_020be674(mUnk_7c[b].mUnk_00 >> 12, -(mUnk_7c[b].mUnk_04 >> 12));
}

void Unk020c090cA::func_ov000_020be674(s32 b, s32 c) {
    s32 i;
    s32 j;

    if (data_02085a7c == 0) {
        for (i = 0; i < 2; i++) {
            if (data_ov000_020ca870 == 1 || func_02020220(i) != 1 || (data_02088bd4 & 4) == 0) {
                func_ov000_020be5ac(i, b, c);
            }
        }
    } else {
        for (i = 1; i >= 0; i--) {
            if (data_ov000_020ca870 == 1 || func_02020220(i) != 1 || (data_02088bd4 & 4) == 0) {
                func_ov000_020be5ac(i, b, c);
            }
        }
    }
    for (j = 0; j < (s32) data_ov010_0212ad64; j++) {
        func_0200419c(2, data_ov052_0215c2ac, 0, 0, 0, 0, 0, 0, 0, b + data_ov010_0212ad70[j] * 209 / 4096, c);
    }
    func_ov000_020be52c(b, c);
}

void Unk020c090cA::func_ov000_020be5ac(s32 b, s32 c, s32 d) {
    s32 v3;
    s32 v4;
    s32 v2;
    s32 v1;
    if (func_02020608(b) == 0) {
        return;
    }
    v1 = ((s32 *) (&data_ov010_0212ad68))[b];
    if (v1 < 0) {
        return;
    }
    v2 = v1 * 209 / 4096;
    if (func_02020260(b) == 0) {
        v3 = 3;
    } else {
        v3 = -3;
    }
    v2 += c;
    v3 += d;
    v4 = func_02020260(b);
    func_0200419c(v4, data_ov000_020ca05c[func_02020260(b)], 0, 0, 0, 0, 0, 0, 0, v2, v3);
}

void Unk020c090cA::func_ov000_020be52c(s32 b, s32 c) {
    if (data_ov010_0212ad58 == 0) {
        return;
    }
    func_0200419c(2, &data_ov052_0215c2ac, 0, 0, 0, (s32) &mUnk_b4, 0, 0, 0, b + data_ov010_0212ad60 * 209 / 4096, c);
}

void Unk020c090cA::func_ov000_020be4cc(s32 b) {
    func_0200419c(11, data_ov052_0215c36c, 0, ((Unk020c090cA *) ((u8 *) this + b))->mUnk_b2, 0, 0, 0, 0, 0,
                  mUnk_94[b].mUnk_00 >> 12, mUnk_94[b].mUnk_04 >> 12);
}

s32 func_ov000_020be490(void) {
    return data_0208588c[1]->mEntries[8].mX + (s32) (data_02085ab8 * 212) / 4096;
}

void Unk020c090cA::func_ov000_020be378() {
    static Unk020be378Fn v1[3] = {data_ov000_020ca024, data_ov000_020ca07c, data_ov000_020ca10c};

    if (data_ov000_020cc0b4 & 0x80) {
        data_ov000_020cc0b4 &= 0x7f;
        data_02088bdc.mUnk_38 = data_ov000_020cc0b4;
        mUnk_6c = 1;
        mUnk_6d = 1;
        mUnk_6e = 0;
        ((vu8 *) &reg_G2S_DB_MOSAIC)[0] = 0;
        reg_G2S_DB_BG3CNT = reg_G2S_DB_BG3CNT | 0x40;
    }
    if (mUnk_6c == 0) {
        return;
    }
    (this->*v1[mUnk_6c - 1])();
}

void Unk020c090cA::func_ov000_020be31c() {
    mUnk_6d--;
    if (mUnk_6d != 0) {
        return;
    }
    mUnk_6e++;
    if (mUnk_6e == 15) {
        mUnk_6c = 2;
        mUnk_6d = 1;
    } else {
        mUnk_6d = 1;
    }
    ((vu8 *) &reg_G2S_DB_MOSAIC)[0] = mUnk_6e | (mUnk_6e << 4);
}

void Unk020c090cA::func_ov000_020be2d4() {
    mUnk_6d--;
    if (mUnk_6d != 0) {
        return;
    }
    func_ov000_020be234();
    mUnk_6c = 3;
    mUnk_6d = 1;
    func_02012398(0x18f, 0);
}

void Unk020c090cA::func_ov000_020be268() {
    mUnk_6d--;
    if (mUnk_6d != 0) {
        return;
    }
    mUnk_6e--;
    if (mUnk_6e == 0) {
        mUnk_6c = 0;
        *((vu16 *) 0x0400100e) &= ~0x40;
    } else {
        mUnk_6d = 1;
    }
    ((vu8 *) (&(*((vu16 *) 0x0400104c))))[0] = mUnk_6e | mUnk_6e << 4;
}

void Unk020c090cA::func_ov000_020be234() {
    func_02008784(data_ov000_020c2d94[data_ov000_020cc0b4], G2S_GetBG3ScrPtr());
}

u32 Unk020c090cA::func_ov000_020be144(s32 b) {
    if (data_0203bd34 == 3 && (u8) (data_0208b098[b] & 1) != 0 || (*((vu16 *) 0x04000304) & 0x8000) >> 15 == 0 ||
        !func_020bd6b4_inline1() && !func_020bd6b4_inline3() || (data_ov000_020ca8c0 & 1) != 0 ||
        (data_02085acc & 0x20) != 0 || data_ov000_020ca86c != 0 || func_02020240(b) == 0) {
        return 0;
    }
    return 1;
}

void func_ov000_020be084(void *a) {
    if (func_020bd6b4_inline1()) {
        return;
    }
    if (((reg_GX_POWCNT & 0x8000) >> 15) == 0) {
        MIi_CpuCopyFast((u32 *) data_ov000_020cbfe8, (u32 *) (HW_DB_OBJ_PLTT + 0xa0), 0x20);
        MIi_CpuCopyFast((u32 *) ((u8 *) data_ov000_020cbfe8 + 0x80), (u32 *) (HW_DB_OBJ_PLTT + 0x120), 0xa0);
    } else {
        MIi_CpuCopyFast((u32 *) ((u8 *) data_ov000_020cbfdc + 0xa0), (u32 *) (HW_DB_OBJ_PLTT + 0xa0), 0x20);
        MIi_CpuCopyFast((u32 *) ((u8 *) data_ov000_020cbfdc + 0x120), (u32 *) (HW_DB_OBJ_PLTT + 0x120), 0xa0);
    }
}

void Unk020c090cA::func_ov000_020bdee8() {
    u16 *v1;
    const u16 *v2;
    s32 j;
    s32 i;
    u16 v3;
    u16 v4;
    u16 v5;
    u16 v6;
    v1 = (u16 *) G2S_GetBG1ScrPtr() + 0x104;
    if (data_02085a9c == 12) {
        u16 *p;
        mUnk_70--;
        if (mUnk_70 == 0) {
            mUnk_6f++;
            if (mUnk_6f == 5) {
                mUnk_6f = 0;
            }
            i = (j = 0);
            v2 = data_ov000_020c2d68;
            mUnk_70 = 6;
            v3 = v2[0];
            v4 = v2[1];
            v5 = v2[2];
            v6 = v2[3];
            do {
                *((u16 *) ((u8 *) v1 + i * 2)) = v3 + mUnk_6f * 2;
                p = v1 + i;
                p[1] = v4 + mUnk_6f * 2;
                p[32] = v5 + mUnk_6f * 2;
                p[33] = v6 + mUnk_6f * 2;
                p[8] = (v4 | 0x400) + mUnk_6f * 2;
                p[9] = (v3 | 0x400) + mUnk_6f * 2;
                p[40] = (v6 | 0x400) + mUnk_6f * 2;
                p[41] = (v5 | 0x400) + mUnk_6f * 2;
                j++;
                i = (s32) (i + 14);
            } while (j < 2);
        }
        mUnk_72--;
        if (mUnk_72 != 0) {
            return;
        }
        mUnk_71++;
        if (mUnk_71 == 14) {
            mUnk_72 = 50;
        } else if (mUnk_71 == 28) {
            mUnk_72 = 120;
            mUnk_71 = 0;
        } else {
            mUnk_72 = 4;
        }
        MI_CpuCopy8((void *) (data_ov000_020c2dec[mUnk_71] + 0x05000500), (void *) (0x05000400 + 0x102), 2);
    }
}

s32 Unk020bde4cA::func_ov000_020bde4c() {
    s32 v3;
    s32 v2;
    s32 v1;
    s32 v4;

    v1 = mUnk_08;
    v3 = v1 * v1;
    v4 = (mUnk_74 == 0) ? 1 : 5;
    v2 = (mUnk_0c << 12) - v4 * (v1 * data_ov000_020c2d88[mUnk_74] - v3 * 14);
    mUnk_0c = v2 >> 12;
    if (mUnk_74 >= 3) {
        return 1;
    }
    if (v2 > 0x4000 && v2 > mUnk_04) {
        mUnk_08 = 0;
        mUnk_74++;
    }
    mUnk_04 = v2;
    mUnk_08++;
    return 0;
}

void Unk020c090cA::func_ov000_020bde28() {
    mUnk_b4.mUnk_04 = 0x1000;
    mUnk_b4.mUnk_08 = 0x1000;
    mUnk_b4.mUnk_0c = 0;
    mUnk_b4.mUnk_0e = 0;
    mUnk_b4.mUnk_0f = 7;
}

void Unk020c090cA::func_ov000_020bdcec() {
    Unk020c090cC *p;
    u8 v;
    u16 t;
    s32 m;
    s32 b;
    if (!func_020bd6b4_inline1()) {
        return;
    }
    p = &mUnk_b4;
    v = data_ov010_0212ad58;
    if (v != 0) {
        if (p->mUnk_0e == 0) {
            func_ov000_020bde28();
        } else if (p->mUnk_0f != 0) {
            t = p->mUnk_0c;
            p->mUnk_0c = t + 0x666;
            if (t > 0x8000 && p->mUnk_0c < 0x8000) {
                p->mUnk_0f--;
                if (p->mUnk_0f == 0) {
                    p->mUnk_04 = 0x1000;
                    p->mUnk_08 = 0x1000;
                    p->mUnk_0c = 0;
                }
            }
            if (p->mUnk_0f != 0) {
                t = p->mUnk_0c;
                m = data_02080304[(u16) ((s16) t) >> 4 << 1];
                b = (t < 0x8000) ? (0x1000) : (0x19a);
                m = (s32) ((s64) b * m + 0x800 >> 12) + 0x1000;
                p->mUnk_04 = m;
                p->mUnk_08 = m;
            }
        }
    } else if (p->mUnk_0e != 0) {
        func_ov000_020bde28();
    }
    p->mUnk_0e = v;
}

UnkStruct_020bdcc8::UnkStruct_020bdcc8() {
    func_ov000_020c0ef0((u8 *) this + 4);
}

UnkStruct_020bdca4::UnkStruct_020bdca4() {
    func_ov000_020c0e88((u8 *) this + 4);
}

UnkStruct_020bdc78::UnkStruct_020bdc78() {
    func_ov000_020c0e88((u8 *) this + 4);
    func_0204c0b8(this);
}

void UnkStruct_020bdc78::func_ov000_020bdafc() {
    s32 i;

    GX_SetBankForSubBG(0x80);
    GX_SetBankForSubOBJ(0x100);
    GXS_SetGraphicsMode(0);
    reg_GXS_DB_DISPCNT = (reg_GXS_DB_DISPCNT & ~0x1f00) | 0x1f00;
    reg_G2S_DB_BG0CNT = reg_G2S_DB_BG0CNT & ~3;
    reg_G2S_DB_BG1CNT = (reg_G2S_DB_BG1CNT & ~3) | 1;
    reg_G2S_DB_BG2CNT = (reg_G2S_DB_BG2CNT & ~3) | 2;
    reg_G2S_DB_BG3CNT = (reg_G2S_DB_BG3CNT & ~3) | 3;
    reg_G2S_DB_BG0CNT = reg_G2S_DB_BG0CNT & ~0x40;
    reg_G2S_DB_BG1CNT = reg_G2S_DB_BG1CNT & ~0x40;
    reg_G2S_DB_BG2CNT = reg_G2S_DB_BG2CNT & ~0x40;
    reg_G2S_DB_BG3CNT = reg_G2S_DB_BG3CNT & ~0x40;
    reg_G2S_DB_BG0OFS = 0;
    reg_G2S_DB_BG1OFS = 0;
    reg_G2S_DB_BG2OFS = 0;
    reg_G2S_DB_BG3OFS = 0;
    for (i = 0; i < func_020bd6b4_inline2(); i++) {
        data_ov000_020cc004[i] = 0;
        func_ov000_020bdaec(i);
    }
    data_ov000_020cc2c0 = 0;
    data_ov000_020cc2c4 = 0;
}

void UnkStruct_020bdc78::func_ov000_020bdaec(s32 b) {
    ((Unk020c090cA *) ((u8 *) this + 4))->func_ov000_020c090c(b);
}

void UnkStruct_020bdc78::func_ov000_020bd8b0() {
    static Unk020bd6b4Fn v1[1] = {data_ov000_020c9f5c};
    static Unk020bd6b4Fn v2[10] = {data_ov000_020c9f4c, data_ov000_020c9f44, data_ov000_020c9f1c, data_ov000_020c9f34,
                                   data_ov000_020c9f3c, data_ov000_020c9f64, data_ov000_020c9f6c, data_ov000_020c9f84,
                                   data_ov000_020c9f8c, data_ov000_020c9f9c};
    s32 i;

    for (i = 0; i < func_020bd6b4_inline2(); i++) {
        if (data_ov000_020ca870 == 0) {
            (this->*v1[data_ov000_020cc004[i]])(i);
        } else if (data_ov000_020cc004[i] != 0) {
            (this->*v2[data_ov000_020cc004[i] - 1])(i);
            func_ov000_020be084((u8 *) this + 4);
        }
    }
}

void UnkStruct_020bdc78::func_ov000_020bd870(s32 b) {
    if (data_ov000_020ca870 != 0 && ((Unk020c090cA *) this)->mUnk_b0[b] == 0) {
        return;
    }
    ((Unk020c090cA *) ((u8 *) this + 4))->func_ov000_020c07e4(b);
}

void UnkStruct_020bdc78::func_ov000_020bd6b4() {
    static Unk020bd6b4Fn v1[11] = {data_ov000_020c9f04, data_ov000_020c9f14, data_ov000_020c9f24, data_ov000_020c9f54,
                                   data_ov000_020c9f74, data_ov000_020c9f94, data_ov000_020c9fa4, data_ov000_020c9f0c,
                                   data_ov000_020c9f2c, data_ov000_020c9f7c, data_ov000_020c9fac};
    s32 i;

    for (i = 0; i < func_020bd6b4_inline2(); i++) {
        (this->*v1[data_ov000_020cc004[i]])(i);
    }
}

UnkStruct_020030d8 data_ov000_020cc14c[2];
UnkStruct_020391e8 data_ov000_020cc164[4] = {
    UnkStruct_020391e8(0x1000, 0x1000),
    UnkStruct_020391e8(0x10cc, 0xefe),
    UnkStruct_020391e8(0x1199, 0xe66),
    UnkStruct_020391e8(0x10cc, 0xefe),
};
