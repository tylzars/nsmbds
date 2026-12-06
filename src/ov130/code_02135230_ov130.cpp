#include "ov130/code_02134fd8_ov130.h"
#include "ov130/code_021251b0_ov130.h"
#include "main/code_0201c1e4.h"
#include "main/code_02006b64.h"
#include "main/code_02007f70.h"
#include "main/code_020017bc.h"
#include "main/code_020018ec.h"
#include "main/code_02024f1c.h"
#include "main/code_02005230.h"
#include "main/code_0200da60.h"
#include "main/unk_types.h"
#include "code_01ff80e0.h"
#include "code_01ffa438.h"
#include "code_02061d7c.h"
#include "code_02063894.h"
#include "code_02066e98.h"
#include "main/code_02010094.h"
#include "autoload_2/code_02045760.h"
#include "main/code_02008a6c.h"
#include "ov130/unk_types.h"
#include "registers.h"
#include "code_02060e68.h"

inline UnkStruct_02023a8c::UnkStruct_02023a8c() {
    mUnk_04 = 0;
    mUnk_08 = 0;
}

inline UnkStruct_02023920::UnkStruct_02023920() {
    mUnk_0c = 0;
}

inline UnkStruct_0203d2d0::~UnkStruct_0203d2d0() {}

u16 data_ov130_02139194 = 0x7fff;
u16 data_ov130_02139198 = 0x7fff;
u8 data_ov130_021391cc[848] = {
    0x10, 0x00, 0x10, 0x00, 0x3f, 0x00, 0x00, 0xf0, 0x01, 0xf0, 0x13, 0xf0, 0x25, 0xf0, 0x37, 0xf0, 0x49, 0xf0, 0x5b,
    0xea, 0xf0, 0x6d, 0xf0, 0x7f, 0xe0, 0x91, 0xd0, 0x00, 0xa3, 0xdd, 0x00, 0x06, 0x2d, 0xb4, 0x00, 0x06, 0x22, 0x00,
    0x06, 0x00, 0x03, 0x22, 0x60, 0x03, 0xdd, 0xdd, 0x01, 0xdd, 0x00, 0x22, 0x22, 0xd2, 0x0d, 0x22, 0x00, 0x0a, 0x8d,
    0x00, 0x03, 0xd2, 0xd2, 0x2d, 0x10, 0x13, 0x10, 0x17, 0x2d, 0x20, 0x03, 0xa2, 0x90, 0xdf, 0x0d, 0x10, 0x48, 0xdd,
    0xdd, 0x0d, 0x00, 0x23, 0xdd, 0xfe, 0x50, 0x03, 0x00, 0x5e, 0x10, 0x5b, 0x00, 0x27, 0x30, 0x03, 0x00, 0x4f, 0x40,
    0x39, 0xdd, 0x64, 0x22, 0x10, 0x03, 0x00, 0x78, 0x00, 0xd2, 0x00, 0x38, 0xd2, 0x0d, 0x01, 0xdd, 0xdd, 0xd2, 0x0d,
    0x2d, 0xd2, 0xdd, 0x10, 0x03, 0x3f, 0xdd, 0x2d, 0x20, 0x67, 0x10, 0x6b, 0xd0, 0x5f, 0x20, 0x63, 0x00, 0x68, 0x10,
    0x59, 0xff, 0x20, 0x3c, 0xf1, 0x60, 0xf1, 0x72, 0xf1, 0x84, 0xf1, 0x96, 0xf1, 0xa8, 0xf1, 0xba, 0xf1, 0xcc, 0xff,
    0xf1, 0xde, 0xf1, 0xf0, 0xf2, 0x02, 0xf2, 0x14, 0xf2, 0x26, 0xf2, 0x38, 0xf2, 0x4a, 0xf2, 0x5c, 0xff, 0xf2, 0x6e,
    0xf2, 0x80, 0xf2, 0x92, 0xf2, 0xa4, 0xf2, 0xb6, 0xf2, 0xc8, 0xf2, 0xda, 0xf2, 0xec, 0xff, 0xf2, 0xfe, 0xf3, 0x10,
    0xf3, 0x22, 0xf3, 0x34, 0xf3, 0x46, 0xf3, 0x58, 0xf3, 0x6a, 0xf3, 0x7c, 0xff, 0xf3, 0x8e, 0xf3, 0xa0, 0xf3, 0xb2,
    0xf3, 0xc4, 0xf3, 0xd6, 0xf3, 0xe8, 0xf3, 0xfa, 0xf4, 0x0c, 0xff, 0xf4, 0x1e, 0xf4, 0x30, 0xf4, 0x42, 0xf4, 0x54,
    0xf4, 0x66, 0xf4, 0x78, 0xf4, 0x8a, 0x23, 0xfd, 0xff, 0x53, 0xeb, 0x13, 0xcb, 0x03, 0xff, 0x24, 0x07, 0x14, 0x0f,
    0x24, 0x17, 0x04, 0x11, 0x13, 0xa9, 0xbf, 0x23, 0x8b, 0xd2, 0x04, 0x03, 0x40, 0x02, 0x03, 0xb7, 0x13, 0xc8, 0x04,
    0x1c, 0x13, 0xeb, 0xd8, 0x44, 0x0a, 0x24, 0x17, 0xd2, 0x14, 0x17, 0x03, 0xcb, 0xdd, 0x0d, 0xd0, 0x9f, 0x04, 0x39,
    0x00, 0x00, 0x30, 0x3d, 0x70, 0x03, 0x63, 0xf7, 0x04, 0x58, 0x00, 0x21, 0xef, 0x14, 0x27, 0x20, 0x33, 0x20, 0x03,
    0x0d, 0x70, 0x03, 0x50, 0x43, 0x14, 0x41, 0x10, 0x48, 0xff, 0x20, 0x03, 0x40, 0x98, 0x90, 0x07, 0xf5, 0x5f, 0xf5,
    0x71, 0xf5, 0x83, 0xf5, 0x95, 0xf5, 0xa7, 0xff, 0xf5, 0xb9, 0xf5, 0xcb, 0xf5, 0xdd, 0xf5, 0xef, 0xf6, 0x01, 0xf6,
    0x13, 0xf6, 0x25, 0xf6, 0x37, 0xff, 0xf6, 0x49, 0xf6, 0x5b, 0xf6, 0x6d, 0xf6, 0x7f, 0xf6, 0x91, 0xf6, 0xa3, 0xf6,
    0xb5, 0xf6, 0xc7, 0xff, 0xf6, 0xd9, 0xf6, 0xeb, 0xf6, 0xfd, 0xf7, 0x0f, 0xf7, 0x21, 0xf7, 0x33, 0xf7, 0x45, 0xf7,
    0x57, 0xff, 0xf7, 0x69, 0xf7, 0x7b, 0xf7, 0x8d, 0xf7, 0x9f, 0xf7, 0xb1, 0xf7, 0xc3, 0xf7, 0xd5, 0xf7, 0xe7, 0xf8,
    0xf7, 0xf9, 0xf8, 0x0b, 0xf8, 0x1d, 0xe8, 0x2f, 0x13, 0x27, 0x2d, 0xd2, 0x2d, 0xed, 0x17, 0x7c, 0x07, 0x7a, 0x17,
    0x84, 0xd2, 0x17, 0x96, 0x07, 0xa6, 0xdd, 0x13, 0x5c, 0xe3, 0x07, 0x0b, 0x17, 0x44, 0x33, 0x3c, 0x22, 0xdd, 0x2d,
    0x03, 0xa6, 0x00, 0x2b, 0xdf, 0x30, 0x03, 0x07, 0xa1, 0x2d, 0x97, 0x2b, 0x37, 0x33, 0x13, 0x53, 0x17, 0xc0, 0x20,
    0x2e, 0x7f, 0xd2, 0x90, 0x69, 0x13, 0xae, 0x07, 0xbe, 0x20, 0x47, 0x17, 0x7d, 0x10, 0x47, 0x60, 0x86, 0xff, 0x07,
    0x9f, 0x10, 0x2f, 0xa0, 0x03, 0x08, 0x18, 0xf7, 0x9f, 0xb0, 0x07, 0x38, 0x61, 0x08, 0x44, 0xeb, 0x18, 0x53, 0x08,
    0x41, 0x04, 0x10, 0x22, 0x00, 0xcf, 0x22, 0x08, 0x09, 0x00, 0xd3, 0x7f, 0xdd, 0x20, 0x5f, 0x28, 0x37, 0x08, 0x27,
    0x08, 0x03, 0x40, 0x97, 0x60, 0x01, 0x20, 0x9f, 0xff, 0x10, 0xe4, 0x18, 0x4a, 0x08, 0x8d, 0x10, 0x03, 0x18, 0x79,
    0x10, 0xdb, 0x28, 0x92, 0x48, 0xbf, 0xff, 0x60, 0x03, 0x14, 0x56, 0x14, 0x85, 0x18, 0xaf, 0x28, 0xa2, 0x18, 0x27,
    0x08, 0x60, 0x50, 0x03, 0xff, 0x34, 0xb7, 0x00, 0xc7, 0x48, 0x60, 0xf9, 0x9f, 0x34, 0x6f, 0x20, 0x33, 0xf8, 0x60,
    0xf9, 0xce, 0xff, 0xf9, 0xe0, 0xf9, 0xf2, 0xfa, 0x04, 0xfa, 0x16, 0xfa, 0x28, 0xfa, 0x3a, 0xfa, 0x4c, 0xfa, 0x5e,
    0xff, 0xfa, 0x70, 0xfa, 0x82, 0xfa, 0x94, 0xfa, 0xa6, 0xfa, 0xb8, 0xfa, 0xca, 0xfa, 0xdc, 0xfa, 0xee, 0xff, 0xfb,
    0x00, 0xfb, 0x12, 0xfb, 0x24, 0xfb, 0x36, 0xfb, 0x48, 0xfb, 0x5a, 0xfb, 0x6c, 0xfb, 0x7e, 0xff, 0xfb, 0x90, 0xfb,
    0xa2, 0xfb, 0xb4, 0xfb, 0xc6, 0xfb, 0xd8, 0xfb, 0xea, 0xfb, 0xfc, 0xfc, 0x0e, 0xf7, 0xfc, 0x20, 0xbc, 0x32, 0x1b,
    0x03, 0x30, 0x03, 0xd2, 0xa0, 0x03, 0x1b, 0x98, 0x07, 0x62, 0xf7, 0x37, 0x70, 0x03, 0xe7, 0x0b, 0x38, 0x0b, 0xaa,
    0x2d, 0x0b, 0x83, 0x50, 0x03, 0x1b, 0x26, 0x7f, 0xd0, 0x07, 0x90, 0x10, 0x23, 0x3b, 0x4c, 0x37, 0x6c, 0x27, 0xa4,
    0x0b, 0xa6, 0x27, 0xa4, 0xf7, 0x50, 0x10, 0x04, 0x33, 0x03, 0x7d, 0x30, 0x1c, 0x22, 0x1b, 0x82, 0x37, 0xe0, 0x1b,
    0xf7, 0xfd, 0x0b, 0xf2, 0x3b, 0x93, 0x10, 0x6d, 0x44, 0x82, 0x60, 0x1f, 0x4b, 0x93, 0xd0, 0x40, 0x03, 0xff, 0x1b,
    0x9a, 0x20, 0x83, 0x58, 0x43, 0x33, 0xab, 0x78, 0x39, 0x50, 0x62, 0x40, 0x5e, 0x13, 0xe9, 0xff, 0x44, 0x8b, 0x64,
    0x5f, 0x2c, 0x60, 0x38, 0x1d, 0x14, 0x31, 0xb3, 0xef, 0x40, 0xef, 0x68, 0x60, 0xff, 0x24, 0x2d, 0x0c, 0xa6, 0x5c,
    0x73, 0x2c, 0xa7, 0x04, 0xa5, 0x58, 0x9f, 0x70, 0xf7, 0xb0, 0x07, 0xff, 0x80, 0x20, 0x10, 0xf7, 0xf0, 0x03, 0x41,
    0x20, 0xfd, 0xbf, 0xfd, 0xd1, 0xfd, 0xe3, 0xfd, 0xf5, 0xff, 0xfe, 0x07, 0xfe, 0x19, 0xfe, 0x2b, 0xfe, 0x3d, 0xfe,
    0x4f, 0xfe, 0x61, 0xfe, 0x73, 0xfe, 0x85, 0xff, 0xfe, 0x97, 0xfe, 0xa9, 0xfe, 0xbb, 0xfe, 0xcd, 0xfe, 0xdf, 0xfe,
    0xf1, 0xff, 0x03, 0xff, 0x15, 0xff, 0xff, 0x27, 0xff, 0x39, 0xff, 0x4b, 0xff, 0x5d, 0xff, 0x6f, 0xff, 0x81, 0xff,
    0x93, 0xff, 0xa5, 0xf0, 0xff, 0xb7, 0xff, 0xc9, 0xff, 0xdb, 0xff, 0xed,
};

UnkStruct_02136170::UnkStruct_02136170() {
    func_ov130_021352a0();
}

UnkStruct_02136170::~UnkStruct_02136170() {
    if (mUnk_0f == 1) {
        func_ov130_021360dc();
    }
}

void UnkStruct_02136170::func_ov130_021360dc() {
    u16 v1 = reg_OS_IME;
    reg_OS_IME = 0;
    OS_DisableIrqMask(2);
    GX_HBlankIntr(0);
    OS_SetIrqFunction(2, 0);
    if (v1 != 0) {
        reg_OS_IME;
        reg_OS_IME = 1;
    }
    reg_GX_DISPCNT &= ~0xe000;
    reg_GXS_DB_DISPCNT &= ~0xe000;
    if (mUnk_28 == 1) {
        mUnk_14 = mUnk_18;
        mUnk_28 = 0;
    }
}

s32 UnkStruct_02136170::StartFadeIn(s32 a, s32 b) {
    if (mUnk_14 == 1) {
        return UnkStruct_02023920::StartFadeIn(a, b);
    }
    if (mUnk_10 == 0 || mUnk_10 == 4) {
        if (a == 0) {
            mUnk_20 = 0x200000;
            mUnk_24 = 0;
        } else {
            s32 v2;
            if (mUnk_14 == 0) {
                v2 = 45;
            } else {
                v2 = 60;
            }
            mUnk_20 = 0x200000 / v2;
            mUnk_24 = (mUnk_20 << 1) / v2;
            mUnk_20 = 0;
        }
        if (mUnk_14 == 2) {
            FlushCacheRangeOrAll(&data_ov130_0213acec, 2);
            GX_LoadBGPltt(&data_ov130_0213acec, 0, 2);
            GXS_LoadBGPltt(&data_ov130_0213acec, 0, 2);
        } else {
            FlushCacheRangeOrAll(&data_ov130_02139198, 2);
            GX_LoadBGPltt(&data_ov130_02139198, 0, 2);
            GXS_LoadBGPltt(&data_ov130_02139198, 0, 2);
        }
        mUnk_1c = 0;
        reg_G2_WIN0H = 0x7f7f;
        reg_G2_WIN0V = 192;
        reg_G2S_DB_WIN0H = 0x7f7f;
        reg_G2S_DB_WIN0V = 192;
        reg_G2_WIN1H = 0x8080;
        reg_G2_WIN1V = 192;
        reg_G2S_DB_WIN1H = 0x8080;
        reg_G2S_DB_WIN1V = 192;
        mUnk_10 = 1;
        func_ov130_02135b24();
        u16 v1 = reg_OS_IME;
        reg_OS_IME = 0;
        OS_SetIrqFunction(2, (void (*)(u32)) func_ov130_02135808);
        OS_EnableIrqMask(2);
        GX_HBlankIntr(1);
        if (v1 != 0) {
            reg_OS_IME;
            reg_OS_IME = 1;
        }
        mUnk_0f = 1;
        data_02088828 = 1;
        return 0;
    }
    if (mUnk_10 == 2) {
        return 1;
    }
    mUnk_10 = 1;
    data_02088828 = 1;
    return 0;
}

s32 UnkStruct_02136170::StartFadeOut(s32 a, s32 b) {
    u16 v1;
    if (mUnk_10 == 0 || mUnk_10 == 2) {
        if (mUnk_14 == 1) {
            return UnkStruct_02023920::StartFadeOut(a, b);
        }
        if (a == 0) {
            mUnk_20 = -0x200000;
            mUnk_24 = 0;
        } else {
            s32 v2;
            if (mUnk_14 == 0) {
                v2 = 45;
            } else {
                v2 = 60;
            }
            mUnk_20 = -0x200000 / v2;
            mUnk_24 = (-mUnk_20 << 1) / v2;
            mUnk_20 = mUnk_20 << 1;
        }
        if (mUnk_14 == 2) {
            FlushCacheRangeOrAll(&data_ov130_0213acf0, 2);
            GX_LoadBGPltt(&data_ov130_0213acf0, 0, 2);
            GXS_LoadBGPltt(&data_ov130_0213acf0, 0, 2);
        } else {
            FlushCacheRangeOrAll(&data_ov130_02139194, 2);
            GX_LoadBGPltt(&data_ov130_02139194, 0, 2);
            GXS_LoadBGPltt(&data_ov130_02139194, 0, 2);
        }
        mUnk_1c = 0x200000;
        reg_G2_WIN0H = 127;
        reg_G2_WIN0V = 192;
        reg_G2S_DB_WIN0H = 127;
        reg_G2S_DB_WIN0V = 192;
        reg_G2_WIN1H = 0x80ff;
        reg_G2_WIN1V = 192;
        reg_G2S_DB_WIN1H = 0x80ff;
        reg_G2S_DB_WIN1V = 192;
        mUnk_10 = 3;
        func_ov130_02135b24();
        v1 = reg_OS_IME;
        reg_OS_IME = 0;
        OS_SetIrqFunction(2, (void (*)(u32)) func_ov130_02135808);
        OS_EnableIrqMask(2);
        GX_HBlankIntr(1);
        if (v1 != 0) {
            reg_OS_IME;
            reg_OS_IME = 1;
        }
        mUnk_0f = 1;
        data_02088828 = 1;
        return 0;
    }
    if (mUnk_10 == 4) {
        return 1;
    }
    mUnk_10 = 3;
    data_02088828 = 1;
    return 0;
}

void UnkStruct_02136170::func_ov130_02135b24() {
    u32 v1;
    mUnk_0e = 1;
    v1 = reg_G2_WININ & ~0x3f | 0x1f;
    v1 |= 0x20;
    reg_G2_WININ = v1;
    v1 = reg_G2S_DB_WININ & ~0x3f | 0x1f;
    v1 |= 0x20;
    reg_G2S_DB_WININ = v1;
    v1 = reg_G2_WININ & ~0x3f00 | 0x1f00;
    v1 |= 0x2000;
    reg_G2_WININ = v1;
    v1 = reg_G2S_DB_WININ & ~0x3f00 | 0x1f00;
    v1 |= 0x2000;
    reg_G2S_DB_WININ = v1;
    reg_G2_WINOUT &= ~0x3f;
    reg_G2S_DB_WINOUT &= ~0x3f;
    reg_GX_DISPCNT = reg_GX_DISPCNT & ~0xe000 | 0x6000;
    if (data_ov130_0213ace0 != 0) {
        reg_GXS_DB_DISPCNT &= ~0xe000;
    } else {
        reg_GXS_DB_DISPCNT = reg_GXS_DB_DISPCNT & ~0xe000 | 0x6000;
    }
    data_ov130_0213acf4 = 0;
    data_ov130_0213acf8 = 0;
    func_ov130_021357dc();
    data_ov130_0213acf4 = 1;
    data_ov130_0213acf8 = 1;
    data_ov130_0213ace8 = 0;
    func_ov130_021357dc();
    if ((reg_G2_BLDCNT & 0x80) == 0x80) {
        reg_G2_BLDCNT = 0;
    }
    if ((reg_G2S_DB_BLDCNT & 0x80) == 0x80) {
        reg_G2S_DB_BLDCNT = 0;
    }
}

void UnkStruct_02136170::UpdateFade() {
    if (mUnk_14 == 1) {
        UnkStruct_02023920::UpdateFade();
        return;
    }
    switch (mUnk_10) {
        case 0:
            return;
        case 1: {
            BOOL v1 = (data_020887fc != 8 || data_02088814 == 0);
            if (v1 != 0) {
                mUnk_1c += mUnk_20;
                mUnk_20 += mUnk_24;
                if (mUnk_1c >= 0x200000) {
                    mUnk_1c = 0x200000;
                    mUnk_0f = 0;
                    func_ov130_021360dc();
                    mUnk_10 = 2;
                    data_02088828 = 0;
                }
            }
            break;
        }
        case 2:
            return;
        case 3: {
            BOOL v1 = (data_020887fc != 8 || data_02088814 == 0);
            if (v1 != 0) {
                mUnk_1c += mUnk_20;
                mUnk_20 += mUnk_24;
                if (mUnk_1c <= 0) {
                    mUnk_1c = 0;
                    mUnk_0f = 0;
                    s32 v2;
                    if (mUnk_14 == 0) {
                        v2 = 16;
                    } else {
                        v2 = -16;
                    }
                    G2x_SetBlendBrightness_(&reg_G2_BLDCNT, 63, v2);
                    G2x_SetBlendBrightness_(&reg_G2S_DB_BLDCNT, 63, v2);
                    func_ov130_021360dc();
                    mUnk_10 = 4;
                    data_02088828 = 0;
                }
            }
            break;
        }
        case 4:
        default:
            return;
    }
    func_ov130_021357dc();
}

void func_ov130_021358d4(void) {
    data_ov130_0213acf4 = data_ov130_0213acf8;
    MIi_CpuCopy32(data_ov130_0213ad34[data_ov130_0213acf4], (u32 *) &reg_G2_WIN0H, 4);
    MIi_CpuCopy32(data_ov130_0213ad34[data_ov130_0213acf4], (u32 *) &reg_G2S_DB_WIN0H, 4);
    data_ov130_0213ace8 = 1;
}

void func_ov130_02135808(void) {
    u32 v1;
    u32 a;
    a = (u32) data_027e0000;
    a = (s32) a;
    ((u32 *) (a + 0x3000))[0x3fe] = ((u32 *) ((u32) data_027e0000 + 0x3000))[0x3fe] | 2;
    v1 = reg_GX_VCOUNT + 1;
    if ((s32) v1 >= 192) {
        if (data_ov130_0213ace8 == 1) {
            return;
        }
        func_ov130_021358d4();
        return;
    }
    if ((reg_GX_DISPSTAT & 2) == 0) {
        return;
    }
    MIi_CpuCopy32((u32 *) data_ov130_0213ad34[data_ov130_0213acf4] + v1, (u32 *) &reg_G2_WIN0H, 4);
    MIi_CpuCopy32((u32 *) data_ov130_0213ad34[data_ov130_0213acf4] + v1, (u32 *) &reg_G2S_DB_WIN0H, 4);
    data_ov130_0213ace8 = 0;
}

void UnkStruct_02136170::func_ov130_021357dc() {
    if (mUnk_14 == 2) {
        func_ov130_021353f8();
    } else {
        func_ov130_021354f8();
    }
}

void UnkStruct_02136170::func_ov130_021354f8() {
    s32 v1;
    s32 v3;
    s32 v5;
    s32 v6;
    Unk0213ad34 *v2;
    s32 v4;
    v1 = data_ov130_0213acf4 == 0 ? 1 : 0;
    v2 = data_ov130_0213ad34[v1];
    v3 = 0;
    MIi_CpuClear32(0x80807f7f, v2, 768);
    v4 = mUnk_1c;
    if (v4 > 0) {
        v5 = (s32) (((s64) -96 << 32) / v4) + 0x100000;
        s64 v11 = v4;
        v6 = (s32) (((s64) 1 << 32) / v11);
        while (v5 < 0) {
            if (v3 >= 192) {
                break;
            }
            v5 += v6;
            v3++;
        }
        s32 v7 = (s32) ((v11 * ((s64) v5 * 0x532d)) / ((s64) 256 << 32));
        while (v5 < 0xb0e00) {
            if (v3 >= 192) {
                break;
            }
            v7 += 83;
            s32 v8 = (32768 - v7) / 256;
            if (v8 < 0) {
                v8 = 0;
            }
            if (v8 > 127) {
                v8 = 127;
            }
            v2[v3].mUnk_03 = v8;
            v2[v3].mUnk_00 = 256 - v2[v3].mUnk_03;
            v5 += v6;
            v3++;
        }
        v7 = (s32) (((s64) mUnk_1c * 0x0f37292c) / ((s64) 1 << 32));
        while (v5 < 0x11e200) {
            if (v3 >= 192) {
                break;
            }
            v7 -= 352;
            s32 v8 = (32768 - v7) / 256;
            if (v8 < 0) {
                v8 = 0;
            }
            if (v8 > 127) {
                v8 = 127;
            }
            v2[v3].mUnk_03 = v8;
            v2[v3].mUnk_00 = 256 - v2[v3].mUnk_03;
            v5 += v6;
            v3++;
        }
        while (v5 < 0x161d00) {
            if (v3 >= 192) {
                break;
            }
            v7 += 83;
            s32 v8 = (32768 - v7) / 256;
            if (v8 < 0) {
                v8 = 0;
            }
            if (v8 > 127) {
                v8 = 127;
            }
            v2[v3].mUnk_03 = v8;
            v2[v3].mUnk_00 = 256 - v2[v3].mUnk_03;
            v5 += v6;
            v3++;
        }
        s32 v9 = 0;
        while (v5 < 0x1cf200) {
            if (v3 >= 192) {
                break;
            }
            v7 += 83;
            s32 v8 = (32768 - v7) / 256;
            v9 += 352;
            s32 v10 = (32768 - v9) / 256;
            if (v8 < 0) {
                v8 = 0;
            }
            if (v8 > 127) {
                v8 = 127;
            }
            if (v10 < v8) {
                v10 = v8;
            }
            if (v10 > 127) {
                v10 = 127;
            }
            v2[v3].mUnk_03 = v8;
            v2[v3].mUnk_02 = v10;
            v2[v3].mUnk_01 = 256 - v2[v3].mUnk_02;
            v2[v3].mUnk_00 = 256 - v2[v3].mUnk_03;
            v5 += v6;
            v3++;
        }
    }
    FlushCacheRangeOrAll(data_ov130_0213ad34, 1536);
    data_ov130_0213acf8 = v1;
}

void UnkStruct_02136170::func_ov130_021353f8() {
    s32 v3;
    s32 v4;
    s32 v1 = data_ov130_0213acf4 == 0 ? 1 : 0;
    MIi_CpuClear32(0x80807f7f, data_ov130_0213ad34[v1], 768);
    v3 = mUnk_1c >> 12;
    Unk0213ad34 *v2 = data_ov130_0213ad34[v1];
    for (v4 = 0; v4 < 96; v4++) {
        if (96 - v3 <= v4) {
            s32 v5 = v4 - 96 + v3;
            s32 v6 = ComputeSquareRoot((s64) (v5 * (v3 * 2 - v5)));
            s32 v7 = 128 - v6;
            if (v7 < 0) {
                v7 = 0;
            }
            s32 v8 = v6 + 128;
            if (v8 > 255) {
                v8 = 0;
            }
            v2[v4].mUnk_03 = v7;
            v2[v4].mUnk_00 = v8;
        }
    }
    s32 v9 = 95;
    s32 v10;
    for (v10 = 0; v10 < 96; v10++, v9--) {
        v2[v10 + 96].mUnk_00 = v2[v9].mUnk_00;
        v2[v10 + 96].mUnk_03 = v2[v9].mUnk_03;
    }
    FlushCacheRangeOrAll(data_ov130_0213ad34, 1536);
    data_ov130_0213acf8 = v1;
}

s32 UnkStruct_02136170::IsFadeClear() {
    if (mUnk_14 == 1) {
        return UnkStruct_02023920::IsFadeClear();
    }
    if (mUnk_10 == 0 || mUnk_1c >= 0x200000) {
        return 1;
    }
    return 0;
}

s32 UnkStruct_02136170::IsFaded() {
    if (mUnk_14 == 1) {
        return UnkStruct_02023920::IsFaded();
    }
    if (mUnk_10 == 0 || mUnk_1c <= 0) {
        return 1;
    }
    return 0;
}

s32 UnkStruct_02136170::IsFading() {
    if (mUnk_14 == 1) {
        return UnkStruct_02023920::IsFading();
    }
    if (IsFadeClear() == 0 && IsFaded() == 0) {
        return 1;
    }
    return 0;
}

void func_ov130_021352d4(void) {
    if (data_ov130_0213ad08.mUnk_0f == 1) {
        data_ov130_0213ad08.func_ov130_021360dc();
    }
    data_ov130_0213ad08.func_ov130_021352a0();
}

void UnkStruct_02136170::func_ov130_021352a0() {
    mUnk_0f = 0;
    mUnk_0e = 1;
    mUnk_10 = 0;
    mUnk_1c = 0;
    mUnk_20 = 0;
    mUnk_24 = 0;
    mUnk_14 = 0;
    mUnk_18 = mUnk_14;
    mUnk_28 = 0;
}

void UnkStruct_02136170::SetFaded() {
    UnkStruct_02023920::SetFaded();
}

void UnkStruct_02136170::SetFadeClear() {
    UnkStruct_02023920::SetFadeClear();
}

void UnkStruct_02136170::func_ov130_02135230(s32 a) {
    if (a == mUnk_14) {
        mUnk_28 = 0;
        return;
    }
    if (IsFading() != 0) {
        mUnk_18 = a;
        mUnk_28 = 1;
    } else {
        mUnk_14 = a;
        mUnk_28 = 0;
    }
}

u8 data_ov130_0213ace0;

u8 data_ov130_0213ace4;

u16 data_ov130_0213acf0;

volatile u8 data_ov130_0213ace8;

u16 data_ov130_0213acec;

volatile s32 data_ov130_0213acf4;

volatile s32 data_ov130_0213acf8;

Unk0213ad34 data_ov130_0213ad34[2][192];

UnkStruct_02136170 data_ov130_0213ad08;
