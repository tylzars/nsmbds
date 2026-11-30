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

inline UnkStruct_020391e8::UnkStruct_020391e8() {}

inline UnkStruct_020391e8::~UnkStruct_020391e8() {}

inline UnkStruct_0203d2d0::~UnkStruct_0203d2d0() {}

UnkStruct_02136170 data_ov130_0213ad08;

inline UnkStruct_02126a38::UnkStruct_02126a38() {}

inline UnkStruct_02139140::UnkStruct_02139140() {}

inline UnkStruct_0203d054::UnkStruct_0203d054() {}

inline UnkStruct_02023a8c::UnkStruct_02023a8c() {
    mUnk_04 = 0;
    mUnk_08 = 0;
}

inline UnkStruct_02023920::UnkStruct_02023920() {
    mUnk_0c = 0;
}

void UnkStruct_02139140::func_v20(s32 a) {
    BOOL v2 = 0;
    BOOL v1 = 0;
    u16 v3 = data_ov130_02139100[a];
    if (data_020887fc != 0 && data_020887fc != 9) {
        v1 = 1;
    }
    if (v1 != 0 && data_020887fc != 8) {
        v2 = 1;
    }
    if (v2 != 0) {
        if (v3 == 328 || v3 == 0x14e) {
            return;
        }
    }
    if (v3 == 328 || v3 == 0x14e) {
        func_02024ab8();
        func_02024bec(v3, 0, 0);
    } else {
        func_02024ad0(&data_ov130_0213ad08);
        data_ov130_0213ad08.func_ov130_02135230(0);
        data_ov130_0213ace4 = 1;
        data_0203d318 = data_ov130_02139100[a];
        data_ov130_02137de0 = 28;
        data_ov130_02137dec = 0;
        data_ov130_02137df0 = 0;
        func_02024bec(0x151, 0, 0);
        u32 v5;
        u32 v4 = (u32) data_ov130_02137bf0 / 10;
        for (v5 = 0; v5 < v4; v5++) {
            if (v3 == data_ov130_02137df8[v5][0]) {
                data_ov130_02137dec = data_ov130_02137dfa[v5][0];
                data_ov130_02137de0 = data_ov130_02137dfc[v5][0];
                data_ov130_02137de8 = data_ov130_02137dfe[v5][0];
                data_ov130_021395e4 = data_ov130_02137e00[v5][0];
                break;
            }
        }
    }
    mUnk_64 = 0;
}

s8 *UnkStruct_02139140::func_v19(s32 a) {
    s8 *v1[27] = {
        &data_ov130_021390a0, &data_ov130_021390ac, &data_ov130_02139040, &data_ov130_02139008, &data_ov130_02139048,
        &data_ov130_02139080, &data_ov130_021390b8, &data_ov130_02139090, &data_ov130_02139000, &data_ov130_02139020,
        &data_ov130_02139018, &data_ov130_02139058, &data_ov130_021390d0, &data_ov130_02139038, &data_ov130_02139010,
        &data_ov130_02139060, &data_ov130_021390dc, &data_ov130_02139030, &data_ov130_021390f4, &data_ov130_02139050,
        &data_ov130_021390c4, &data_ov130_021390e8, &data_ov130_02139070, &data_ov130_02139078, &data_ov130_02139088,
        &data_ov130_02139068, &data_ov130_02139028,
    };
    return v1[a];
}

void UnkStruct_02139140::func_v18() {
    mUnk_68 = 27;
}

UnkStruct_02139140 *func_ov130_021351f8(void) {
    return new UnkStruct_02139140();
}

void UnkStruct_02136170::func_ov130_02135230(s32 a) {
    if (a == mUnk_14) {
        mUnk_28 = 0;
        return;
    }
    if (func_v7() != 0) {
        mUnk_18 = a;
        mUnk_28 = 1;
    } else {
        mUnk_14 = a;
        mUnk_28 = 0;
    }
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

void func_ov130_021352d4(void) {
    if (data_ov130_0213ad08.mUnk_0f == 1) {
        data_ov130_0213ad08.func_ov130_021360dc();
    }
    data_ov130_0213ad08.func_ov130_021352a0();
}

s32 UnkStruct_02136170::func_v7() {
    if (mUnk_14 == 1) {
        return UnkStruct_02023920::func_v7();
    }
    if (func_v5() == 0 && func_v6() == 0) {
        return 1;
    }
    return 0;
}

s32 UnkStruct_02136170::func_v6() {
    if (mUnk_14 == 1) {
        return UnkStruct_02023920::func_v6();
    }
    if (mUnk_10 == 0 || mUnk_1c <= 0) {
        return 1;
    }
    return 0;
}

s32 UnkStruct_02136170::func_v5() {
    if (mUnk_14 == 1) {
        return UnkStruct_02023920::func_v5();
    }
    if (mUnk_10 == 0 || mUnk_1c >= 0x200000) {
        return 1;
    }
    return 0;
}

void UnkStruct_02136170::func_ov130_021353f8() {
    s32 v3;
    s32 v4;
    s32 v1 = data_ov130_0213acf4 == 0 ? 1 : 0;
    func_02066e98(0x80807f7f, (u32 *) data_ov130_0213ad34[v1], 768);
    v3 = mUnk_1c >> 12;
    Unk0213ad34 *v2 = data_ov130_0213ad34[v1];
    for (v4 = 0; v4 < 96; v4++) {
        if (96 - v3 <= v4) {
            s32 v5 = v4 - 96 + v3;
            s32 v6 = func_02046030((s64) (v5 * (v3 * 2 - v5)));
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
    func_02007684(data_ov130_0213ad34, 1536);
    data_ov130_0213acf8 = v1;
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
    func_02066e98(0x80807f7f, (u32 *) v2, 768);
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
    func_02007684(data_ov130_0213ad34, 1536);
    data_ov130_0213acf8 = v1;
}

void UnkStruct_02136170::func_ov130_021357dc() {
    if (mUnk_14 == 2) {
        func_ov130_021353f8();
    } else {
        func_ov130_021354f8();
    }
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

void func_ov130_021358d4(void) {
    data_ov130_0213acf4 = data_ov130_0213acf8;
    MIi_CpuCopy32((u32 *) data_ov130_0213ad34[data_ov130_0213acf4], (u32 *) &reg_G2_WIN0H, 4);
    MIi_CpuCopy32((u32 *) data_ov130_0213ad34[data_ov130_0213acf4], (u32 *) &reg_G2S_DB_WIN0H, 4);
    data_ov130_0213ace8 = 1;
}

void UnkStruct_02136170::func_v2() {
    if (mUnk_14 == 1) {
        UnkStruct_02023920::func_v2();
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

// non-matching: mov r3, #0 at +0x100 before mov r0, r4 at +0x104, not after it; 2 words differ (first +0x100)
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

s32 UnkStruct_02136170::func_v4(s32 a) {
    u16 v1;
    if (mUnk_10 == 0 || mUnk_10 == 2) {
        if (mUnk_14 == 1) {
            return UnkStruct_02023920::func_v4(a);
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
            func_02007684(&data_ov130_0213acf0, 2);
            GX_LoadBGPltt(&data_ov130_0213acf0, 0, 2);
            GXS_LoadBGPltt(&data_ov130_0213acf0, 0, 2);
        } else {
            func_02007684(&data_ov130_02139194, 2);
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
        func_01ffa6f0(2, (void (*)(u32)) func_ov130_02135808);
        OS_EnableIrqMask(2);
        func_02060e68(1);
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

s32 UnkStruct_02136170::func_v3(s32 a, s32 b) {
    if (mUnk_14 == 1) {
        return UnkStruct_02023920::func_v3(a, b);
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
            func_02007684(&data_ov130_0213acec, 2);
            GX_LoadBGPltt(&data_ov130_0213acec, 0, 2);
            GXS_LoadBGPltt(&data_ov130_0213acec, 0, 2);
        } else {
            func_02007684(&data_ov130_02139198, 2);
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
        func_01ffa6f0(2, (void (*)(u32)) func_ov130_02135808);
        OS_EnableIrqMask(2);
        func_02060e68(1);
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

void UnkStruct_02136170::func_ov130_021360dc() {
    u16 v1 = reg_OS_IME;
    reg_OS_IME = 0;
    OS_DisableIrqMask(2);
    func_02060e68(0);
    func_01ffa6f0(2, 0);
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

UnkStruct_02136170::~UnkStruct_02136170() {
    if (mUnk_0f == 1) {
        func_ov130_021360dc();
    }
}

UnkStruct_02136170::UnkStruct_02136170() {
    func_ov130_021352a0();
}

void UnkStruct_021363a4::func_ov130_02136234() {
    mUnk_40 = 203;
    func_ov130_0212469c(1, 128, 136, 40, 16);
}

void UnkStruct_021363a4::func_ov130_0213626c(s32 a) {
    if (a & 1) {
        mUnk_04 = 336;
    } else {
        mUnk_04 = -80;
    }
    s32 v1 = mUnk_06 << 12;
    UnkStruct_020391e8 v2(0x80000, v1);
    {
        UnkStruct_020391e8 v3(0x80000, v1);
        func_ov130_021244e8(&v3, 0x10000);
    }
}

BOOL UnkStruct_021363a4::func_ov130_021362d4(s32 a) {
    BOOL v1 = func_ov130_021245d0(a);
    if (v1 != 0) {
        func_ov130_021247b8();
    }
    return v1;
}

void UnkStruct_021363a4::func_v3() {
    func_ov130_02126290(((void **) &data_02042590)[mUnk_40 + mUnk_10], mUnk_04, mUnk_06);
}

void UnkStruct_021363a4::func_ov130_02136334(s32 a, s32 b) {
    if (b == data_020887f0) {
        mUnk_40 = data_ov130_02139528[a];
    } else {
        mUnk_40 = data_ov130_02139524[a];
    }
    func_ov130_0212469c(1, 384, data_ov130_0213951c[a], 40, 16);
}

UnkStruct_021363a4::~UnkStruct_021363a4() {}

UnkStruct_021363a4::UnkStruct_021363a4() {}

void UnkStruct_021364f8::func_ov130_0213640c(s32 a) {
    mUnk_20 = data_ov130_0213954c[a];
}

BOOL UnkStruct_021364f8::func_ov130_02136424() {
    BOOL v1 = func_ov130_021247e4(-1);
    if (v1 != 0) {
        if (mUnk_20 == 120) {
            func_ov130_021247b8();
        } else {
            func_ov130_02124794();
        }
    }
    return v1;
}

void UnkStruct_021364f8::func_v3() {
    func_ov130_02126290(((void **) &data_02042590)[mUnk_20 + mUnk_10], mUnk_04, mUnk_06);
}

void UnkStruct_021364f8::func_ov130_021364a0(s32 a, s32 b, s32 c) {
    func_ov130_0213640c(a);
    func_ov130_02124934(1, b, c, data_ov130_02139540[a * 2], data_ov130_02139541[a * 2]);
}

UnkStruct_021364f8::~UnkStruct_021364f8() {}
