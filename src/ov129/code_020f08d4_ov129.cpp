#include "ov129/code_020f08d4_ov129.h"
#include "ov129/code_020bfab8_ov129.h"
#include "main/code_0200aed8.h"
#include "main/code_0200da60.h"
#include "main/code_0200e73c.h"
#include "main/code_0202509c.h"
#include "autoload_2/code_02045760.h"
#include "ov129/data_ov129.h"
#include "main/code_0201b518.h"
#include "code_02061d7c.h"
#include "code_02066e64.h"
#include "ov129/code_020b8920_ov129.h"
#include "ov129/code_020e7774_ov129.h"
#include "main/code_02021108.h"
#include "autoload_2/code_02043380.h"
#include "autoload_2/data_02080304.h"
#include "ov129/code_020f4dec_ov129.h"
#include "registers.h"
#include "main/code_02007f70.h"
#include "code_02063894.h"
#include "code_02067258.h"
#include "ov129/code_020f6328_ov129.h"
#include "main/code_0200c7d4.h"
#include "main/code_02013c00.h"
#include "ov129/code_020ee0fc_ov129.h"
#include "main/code_02010094.h"
#include "autoload_3/data_0208b584.h"

static inline s32 func_ov129_020f8484_inline1(s32 k) {
    return data_0208b4c8[k].mUnk_02;
}

static inline s32 func_ov129_020f8484_inline2(s32 k) {
    return data_0208b4c8[k].mUnk_03;
}

static inline s32 func_ov129_020f4128_inline1(s32 k) {
    return data_0208b4c8[k].mUnk_02;
}

static inline s32 func_ov129_020f4128_inline2(s32 k) {
    return data_0208b4c8[k].mUnk_03;
}

s32 data_ov129_0211a93c[3] = {0x27, 0x1d, 0x2f};
Unk02118e0c data_ov129_0211a948 = {(void *) func_ov129_020f53a4, 0x1710171, 1, 8, data_ov129_0211a93c};

UnkStruct_020f0ae8 *func_ov129_020f53a4(void) {
    return new UnkStruct_020f0ae8();
}

s32 UnkStruct_020f0ae8::func_v0() {
    data_0208b594 |= 13;
    reg_G2_BG2CNT = reg_G2_BG2CNT & ~3;
    reg_G2_BG2CNT = reg_G2_BG2CNT & ~0x40;
    reg_G2_BG2OFS = 0;
    reg_G2_BG2CNT = (reg_G2_BG2CNT & 0x43) | 0x1418;
    reg_G2_BG3CNT = (reg_G2_BG3CNT & ~3) | 1;
    reg_G2_BG3CNT = reg_G2_BG3CNT & ~0x40;
    reg_G2_BG3OFS = 0;
    reg_G2_BG3CNT = (reg_G2_BG3CNT & 0x43) | 0x9200;
    void *v1 = func_020087f0(0xe704);
    func_02067258(v1, (u16 *) G2_GetBG3CharPtr());
    func_020087c0(v1);
    v1 = func_020087f0(0xe705);
    GX_LoadBGPltt(v1, 96, 416);
    func_020087c0(v1);
    v1 = func_020087f0(0xe706);
    func_02067258(v1, (u16 *) G2_GetBG3ScrPtr());
    func_020087c0(v1);
    reg_G2_BG0CNT = (reg_G2_BG0CNT & ~3) | 1;
    reg_G2_BG0CNT = reg_G2_BG0CNT & ~0x40;
    reg_G2_BG0OFS = 0;
    reg_G2_BG0CNT = (reg_G2_BG0CNT & 0x43) | 0x1600;
    v1 = func_020087f0(0xe707);
    func_02067258(v1, (u16 *) G2_GetBG0ScrPtr());
    func_020087c0(v1);
    void *v2 = func_020087f0(0xdd00);
    void *v3 = func_020087f0(0xdd01);
    func_02067258(v2, (u16 *) HW_OBJ_VRAM);
    GX_LoadOBJPltt(v3, 0, 256);
    data_0208b590 |= 13;
    reg_G2S_DB_BG2CNT = reg_G2S_DB_BG2CNT & ~3;
    reg_G2S_DB_BG2CNT = reg_G2S_DB_BG2CNT & ~0x40;
    reg_G2S_DB_BG2OFS = 0;
    reg_G2S_DB_BG2CNT = (reg_G2S_DB_BG2CNT & 0x43) | 0x418;
    func_ov127_020992bc(1, 2, 0);
    reg_G2S_DB_BG3CNT = (reg_G2S_DB_BG3CNT & ~3) | 2;
    reg_G2S_DB_BG3CNT = reg_G2S_DB_BG3CNT & ~0x40;
    reg_G2S_DB_BG3OFS = 0;
    reg_G2S_DB_BG3CNT = (reg_G2S_DB_BG3CNT & 0x43) | 0x208;
    v1 = func_020087f0(0xe700);
    func_02067258(v1, (u16 *) G2S_GetBG3CharPtr());
    func_020087c0(v1);
    v1 = func_020087f0(0xe701);
    GXS_LoadBGPltt(v1, 96, 416);
    func_020087c0(v1);
    v1 = func_020087f0(0xe702);
    func_02067258(v1, (u16 *) G2S_GetBG3ScrPtr());
    func_020087c0(v1);
    reg_G2S_DB_BG0CNT = (reg_G2S_DB_BG0CNT & ~3) | 1;
    reg_G2S_DB_BG0CNT = reg_G2S_DB_BG0CNT & ~0x40;
    reg_G2S_DB_BG0OFS = 0;
    reg_G2S_DB_BG0CNT = (reg_G2S_DB_BG0CNT & 0x43) | 0x608;
    v1 = func_020087f0(0xe703);
    func_02067258(v1, (u16 *) G2S_GetBG0ScrPtr());
    func_020087c0(v1);
    func_02067258(v2, (u16 *) HW_DB_OBJ_VRAM);
    GXS_LoadOBJPltt(v3, 0, 256);
    func_020087c0(v2);
    func_020087c0(v3);
    func_ov129_020f4bc0();
    func_ov129_020f2110();
    func_ov129_020f1a1c();
    func_ov127_02099af0(32);
    mUnk_1f78.func_ov129_020c0b54();
    mUnk_1f78.func_ov129_020c047c();
    mUnk_1f78.mUnk_ee = 1;
    func_ov129_020f4ca8();
    mUnk_68 = 1;
    mUnk_207e[1] = 16;
    mUnk_207e[0] = mUnk_207e[1];
    func_ov129_020f20fc();
    mUnk_68 = 1;
    return 1;
}

s32 UnkStruct_020f0ae8::func_v6() {
    func_ov129_020f19dc();
    func_ov129_020f2034();
    func_ov129_020f33d4();
    switch (mUnk_2074) {
        case 0:
            mUnk_2074 = 1;
            G2x_SetBlendAlpha_(&reg_G2_BLDCNT, 1, 9, 11, 5);
            G2x_SetBlendAlpha_(&reg_G2S_DB_BLDCNT, 1, 9, 11, 5);
            break;
        case 1:
            func_ov129_020f4a70();
            func_ov129_020f3fd8();
            func_ov129_020f30dc();
            func_ov129_020f3064();
            func_ov129_020f18c0();
            func_ov129_020f1eb8();
            func_ov129_020f1330();
            func_ov129_020f0f8c();
            func_ov129_020f0cdc();
            func_ov129_020f35ec();
            func_ov129_020f32b4();
            break;
        case 2:
            if (mUnk_207c != 0) {
                mUnk_207c--;
                if ((s16) mUnk_207c <= 0) {
                    u8 v1 = data_020887f0;
                    if (mUnk_1f78.func_ov129_020bfab8()) {
                        func_ov129_020b91cc(12);
                    } else if (mUnk_1f78.func_ov129_020bfb0c(v1)) {
                        func_ov129_020b91cc(9);
                    } else {
                        func_ov129_020b91cc(11);
                    }
                }
            }
            func_ov129_020f32b4();
            func_ov129_020f3064();
            func_ov129_020f18c0();
            func_ov129_020f1eb8();
            func_ov129_020f1330();
            func_ov129_020f0f8c();
            func_ov129_020f35ec();
            func_ov129_020f0cdc();
            break;
    }
    mUnk_1f78.func_ov129_020c0afc();
    return 1;
}

s32 UnkStruct_020f0ae8::func_v9() {
    mUnk_1f78.func_ov129_020c06dc();
    func_ov129_020f1fb0();
    func_ov129_020f3234();
    func_ov129_020f3454();
    func_ov129_020f3f44();
    func_ov129_020f1e38();
    func_ov129_020f1294();
    func_ov129_020f0f04();
    func_ov129_020f0c48();
    func_ov129_020f2fe0();
    func_ov129_020f17e0();
    return 1;
}

void UnkStruct_020f0ae8::func_v19(s32 a) {
    mUnk_2074 = 0;
    mUnk_64 = 0;
    if ((u32) mUnk_64 > 0x270e) {
        mUnk_64 = 0x270e;
    }
}

void UnkStruct_020f0ae8::func_ov129_020f4ca8() {
    mUnk_1f78.func_ov129_020c0610(0x20000, 1, 0);
    mUnk_1f78.func_ov129_020c0610(0xb0000, 1, 1);
    mUnk_1f78.func_ov129_020c04c0(0x10000, 1, -1);
    mUnk_1f78.func_ov129_020c05a0(0x38000, 1, 0);
    mUnk_1f78.func_ov129_020c05a0(0xc8000, 1, 1);
    mUnk_1f78.func_ov129_020c022c(2, -1);
    mUnk_1f78.func_ov129_020c0210(2);
}

void UnkStruct_020f0ae8::func_ov129_020f4bc0() {
    s32 i;
    s32 j;
    s32 k;
    mUnk_2074 = 0;
    for (i = 0; i < 10; i++) {
        mUnk_c0[i].mUnk_00 = 0;
        mUnk_c0[i].mUnk_04 = 0;
        mUnk_c0[i].mUnk_0c = 0;
        mUnk_c0[i].mUnk_0e = 0;
    }
    for (j = 0; j < 48; j++) {
        mUnk_188[j].mUnk_00 = 0;
        mUnk_188[j].mUnk_04 = 0;
        mUnk_188[j].mUnk_18 = 0;
        mUnk_188[j].mUnk_1c = 0;
        mUnk_188[j].mUnk_20 = 0;
        mUnk_188[j].mUnk_24 = 0;
        mUnk_188[j].mUnk_34 = 0;
        mUnk_188[j].mUnk_36 = 0;
        mUnk_188[j].mUnk_38 = 0;
        mUnk_188[j].mUnk_39 = 0;
        mUnk_188[j].mUnk_3a = 0;
    }
    for (k = 0; k < 10; k++) {
        mUnk_d88[k].mUnk_0c = 0;
        mUnk_d88[k].mUnk_0e = 0;
    }
    func_ov129_020f3208();
    func_ov129_020f1f84();
    func_ov129_020f19b4();
    func_ov129_020f13c8();
    func_ov129_020f10a8();
    func_ov129_020f0db8();
    mUnk_207c = 0;
    mUnk_2084 = 0;
    mUnk_2082 = 0;
}

void UnkStruct_020f0ae8::func_ov129_020f4a70() {
    for (s32 i = 0; i < 2; i++) {
        s32 v1 = func_ov129_020b9200(i);
        if (mUnk_207e[v1]) {
            mUnk_207e[v1]--;
            if ((s16) mUnk_207e[v1] <= 0) {
                mUnk_207e[v1] = 0;
                for (s32 j = 0; j < 48; j++) {
                    if (!mUnk_188[j].mUnk_38) {
                        mUnk_188[j].mUnk_38 = 1;
                        mUnk_188[j].mUnk_3a = 1;
                        mUnk_188[j].mUnk_39 = 0;
                        mUnk_188[j].mUnk_24 = 0;
                        mUnk_188[j].mUnk_3d = 0;
                        mUnk_188[j].mUnk_00 = 0x80000;
                        if (v1) {
                            mUnk_188[j].mUnk_04 = -0x68000;
                        } else {
                            mUnk_188[j].mUnk_04 = 0x48000;
                        }
                        mUnk_188[j].mUnk_10 = 0;
                        mUnk_188[j].mUnk_14 = 0;
                        mUnk_188[j].mUnk_3b = 0;
                        mUnk_188[j].mUnk_08 = 0;
                        mUnk_188[j].mUnk_0c = 0;
                        mUnk_188[j].mUnk_36 = 0;
                        mUnk_188[j].mUnk_2c = 0;
                        mUnk_188[j].mUnk_30 = 4;
                        mUnk_188[j].mUnk_3c = v1;
                        mUnk_188[j].mUnk_28 = 0x1000;
                        mUnk_2086[v1] = j + 1;
                        if (mUnk_2082 == 0) {
                            mUnk_2082++;
                        } else {
                            func_ov130_021232a8(0x134);
                        }
                        break;
                    }
                }
            }
        }
    }
}

void UnkStruct_020f0ae8::func_ov129_020f46bc(s32 a) {
    for (s32 i = 0; i < 48; i++) {
        if (mUnk_188[i].mUnk_38 && mUnk_188[i].mUnk_39 == 2 && i != a) {
            s32 v1 = mUnk_188[i].mUnk_04 - mUnk_188[a].mUnk_04;
            s32 v2 = mUnk_188[i].mUnk_00 - mUnk_188[a].mUnk_00;
            s32 v3 = func_02046030((s64) v2 * v2 + (s64) v1 * v1);
            s32 v4 = (0x8000 / mUnk_188[i].mUnk_28 + 0x8000 / mUnk_188[a].mUnk_28) << 1;
            if ((v3 >> 12) < v4) {
                func_ov129_020f0de0(a, i);
                u16 v5 =
                    func_02043b6c(mUnk_188[i].mUnk_04 - mUnk_188[a].mUnk_04, mUnk_188[i].mUnk_00 - mUnk_188[a].mUnk_00);
                u16 v6 = mUnk_188[a].mUnk_34 - v5;
                s32 v7 = mUnk_188[a].mUnk_20;
                s32 v8 = data_02080304[(v6 >> 4) * 2 + 1];
                s32 v9 = data_02080304[(v6 >> 4) * 2];
                v8 = (s32) (((s64) v8 * v7 + 0x800) >> 12);
                v6 = mUnk_188[i].mUnk_34 - v5;
                s32 v10 = data_02080304[(v6 >> 4) * 2 + 1];
                v9 = (s32) (((s64) v9 * v7 + 0x800) >> 12);
                v7 = mUnk_188[i].mUnk_20;
                s32 v11 = data_02080304[(v6 >> 4) * 2];
                v10 = (s32) (((s64) v10 * v7 + 0x800) >> 12);
                v11 = (s32) (((s64) v11 * v7 + 0x800) >> 12);
                s32 v12 = data_02080304[(v5 >> 4) * 2 + 1];
                s32 v13 = data_02080304[(v5 >> 4) * 2];
                s32 v18 = (s32) (((s64) v12 * v10 + 0x800) >> 12) - (s32) (((s64) v13 * v9 + 0x800) >> 12);
                s32 v19 = (s32) (((s64) v13 * v10 + 0x800) >> 12) + (s32) (((s64) v12 * v9 + 0x800) >> 12);
                s32 v20 = (s32) (((s64) v12 * v8 + 0x800) >> 12) - (s32) (((s64) v13 * v11 + 0x800) >> 12);
                s32 v21 = (s32) (((s64) v13 * v8 + 0x800) >> 12) + (s32) (((s64) v12 * v11 + 0x800) >> 12);
                mUnk_188[a].mUnk_34 = func_02043b6c(v19, v18);
                mUnk_188[a].mUnk_20 = func_02046030((s64) v18 * v18 + (s64) v19 * v19);
                mUnk_188[a].mUnk_00 = mUnk_188[i].mUnk_00 - (s32) (((s64) v12 * (v4 << 12) + 0x800) >> 12);
                mUnk_188[a].mUnk_04 = mUnk_188[i].mUnk_04 - (s32) (((s64) v13 * (v4 << 12) + 0x800) >> 12);
                mUnk_188[i].mUnk_34 = func_02043b6c(v21, v20);
                mUnk_188[i].mUnk_20 = func_02046030((s64) v20 * v20 + (s64) v21 * v21);
                if (mUnk_188[i].mUnk_3d == 0) {
                    mUnk_188[i].mUnk_3d++;
                }
                if (mUnk_188[a].mUnk_3d == 0) {
                    mUnk_188[a].mUnk_3d++;
                }
                func_ov130_02123270(0xe8, mUnk_188[a].mUnk_00);
                return;
            }
        }
    }
}

void UnkStruct_020f0ae8::func_ov129_020f46a4(s32 a) {
    mUnk_188[a].mUnk_38 = 0;
    mUnk_188[a].mUnk_3a = 0;
    mUnk_188[a].mUnk_3d = 0;
}

void UnkStruct_020f0ae8::func_ov129_020f44f8(s32 a) {
    mUnk_188[a].mUnk_00 +=
        data_02080304_inline1(data_02080304[(mUnk_188[a].mUnk_34 >> 4) * 2 + 1], mUnk_188[a].mUnk_20);
    mUnk_188[a].mUnk_04 += data_02080304_inline1(data_02080304[(mUnk_188[a].mUnk_34 >> 4) * 2], mUnk_188[a].mUnk_20);
    if (mUnk_188[a].mUnk_20 >= 0x3000) {
        mUnk_188[a].mUnk_24 += 16;
        s32 b = mUnk_188[a].mUnk_20 >> 4;
        b += b >> 3;
        if (mUnk_188[a].mUnk_24 > b) {
            mUnk_188[a].mUnk_24 = b;
        }
        mUnk_188[a].mUnk_20 -= mUnk_188[a].mUnk_24;
    } else if (mUnk_188[a].mUnk_28 < 0x2000) {
        mUnk_188[a].mUnk_28 += 0x40;
    }
    s32 d = mUnk_188[a].mUnk_00 >> 12;
    s32 c = mUnk_188[a].mUnk_04 >> 12;
    if (c <= -288) {
        mUnk_188[a].mUnk_39 = 3;
    }
    if (c >= 224) {
        mUnk_188[a].mUnk_39 = 3;
    }
    if (d >= 320 || d <= -64) {
        mUnk_188[a].mUnk_39 = 3;
    }
    if (mUnk_188[a].mUnk_39 == 2) {
        func_ov129_020f46bc(a);
    }
    u8 e = mUnk_188[a].mUnk_3c;
    func_ov129_020f3728(e);
    if (mUnk_2086[e]) {
        func_ov129_020f3924(a);
    }
}

void UnkStruct_020f0ae8::func_ov129_020f4128(s32 a) {
    u32 v1 = mUnk_188[a].mUnk_3c;
    if (data_0208b4c8[v1].mUnk_00) {
        s32 b;
        s32 c;
        if (v1 == 0) {
            c = data_0208b4c8[v1].mUnk_02;
            b = data_0208b4c8[v1].mUnk_03;
            c = c - (mUnk_188[a].mUnk_10 >> 12);
            b = b - (mUnk_188[a].mUnk_14 >> 12);
            if (b >= 184) {
                b = 184;
            }
            if (b <= 8) {
                b = 8;
            }
        } else {
            c = 256 - data_0208b4c8[v1].mUnk_02;
            c = c - (mUnk_188[a].mUnk_10 >> 12);
            b = -(data_0208b4c8[v1].mUnk_03 + 32);
            b = b - (mUnk_188[a].mUnk_14 >> 12);
            if (b >= -40) {
                b = -40;
            }
            if (b <= -216) {
                b = -216;
            }
        }
        if (c >= 248) {
            c = 248;
        }
        if (c <= 8) {
            c = 8;
        }
        mUnk_188[a].mUnk_00 = c << 12;
        mUnk_188[a].mUnk_04 = b << 12;
        s32 e;
        s32 d;
        if (mUnk_188[a].mUnk_3c == 0) {
            d = func_ov129_020f4128_inline1(v1) - (mUnk_188[a].mUnk_00 >> 12);
            e = func_ov129_020f4128_inline2(v1) - (mUnk_188[a].mUnk_04 >> 12);
        } else {
            d = (256 - func_ov129_020f4128_inline1(v1)) - (mUnk_188[a].mUnk_00 >> 12);
            e = (-32 - func_ov129_020f4128_inline2(v1)) - (mUnk_188[a].mUnk_04 >> 12);
        }
        mUnk_188[a].mUnk_10 = d << 12;
        mUnk_188[a].mUnk_14 = e << 12;
        s32 g;
        s32 h = 128 - (mUnk_188[a].mUnk_00 >> 12);
        if (mUnk_188[a].mUnk_3c == 0) {
            g = 64 - (mUnk_188[a].mUnk_04 >> 12);
        } else {
            g = -96 - (mUnk_188[a].mUnk_04 >> 12);
        }
        s32 k = func_02046030(h * h + g * g);
        s32 m = mUnk_188[a].mUnk_30;
        mUnk_188[a].mUnk_30 = k;
        if (k > m) {
            if (k > m + 10) {
                mUnk_188[a].mUnk_2c = func_ov130_02123178(mUnk_188[a].mUnk_2c, 1, 0x122, 0);
            } else {
                mUnk_188[a].mUnk_2c = func_ov130_02123178(mUnk_188[a].mUnk_2c, 1, 0x123, 0);
            }
        }
    } else {
        mUnk_188[a].mUnk_39 = 2;
        s32 b = mUnk_188[a].mUnk_00 >> 12;
        s32 c;
        s32 d = 128 - b;
        if (mUnk_188[a].mUnk_3c == 0) {
            c = 64 - (mUnk_188[a].mUnk_04 >> 12);
        } else {
            c = -96 - (mUnk_188[a].mUnk_04 >> 12);
        }
        s64 e = (s64) d * d + (s64) c * c;
        s32 f = func_02046030(e);
        if (f >= 28) {
            mUnk_188[a].mUnk_34 = func_02043b6c(c, d);
            mUnk_188[a].mUnk_20 = func_02046030(e) << 8;
            mUnk_188[a].mUnk_20 += mUnk_188[a].mUnk_20 >> 2;
            mUnk_188[a].mUnk_20 += mUnk_188[a].mUnk_20 >> 2;
            mUnk_188[a].mUnk_20 += mUnk_188[a].mUnk_20 >> 2;
            if (mUnk_188[a].mUnk_20 >= 0xa000) {
                mUnk_188[a].mUnk_20 = 0xa000;
            }
            mUnk_207e[mUnk_188[a].mUnk_3c] = mUnk_188[a].mUnk_20 >> 10;
            if (mUnk_207e[mUnk_188[a].mUnk_3c] == 0) {
                mUnk_207e[mUnk_188[a].mUnk_3c] = 1;
            }
            mUnk_188[a].mUnk_08 =
                data_02080304_inline1(data_02080304_inline3(mUnk_188[a].mUnk_34), mUnk_188[a].mUnk_20);
            mUnk_188[a].mUnk_0c =
                data_02080304_inline1(data_02080304_inline2(mUnk_188[a].mUnk_34), mUnk_188[a].mUnk_20);
            mUnk_188[a].mUnk_36 = 0;
            if (f >= 64) {
                func_ov130_021232a8(0x125);
            } else {
                func_ov130_021232a8(0x124);
            }
        } else {
            mUnk_188[a].mUnk_00 = 0x80000;
            if (mUnk_188[a].mUnk_3c == 0) {
                mUnk_188[a].mUnk_04 = 0x48000;
            } else {
                mUnk_188[a].mUnk_04 = -0x68000;
            }
            mUnk_188[a].mUnk_39 = 0;
        }
    }
    func_ov129_020f3924(a);
}

void UnkStruct_020f0ae8::func_ov129_020f4038(s32 a) {
    for (s32 i = 0; i < 2; i++) {
        s32 v1 = 0;
        if (data_0208b4c8[i].mUnk_00) {
            if (data_0208b4c8[i].mUnk_01) {
                v1 = 1;
            }
        }
        if (v1) {
            if (i == mUnk_188[a].mUnk_3c) {
                s32 b;
                s32 c;
                if (i == 0) {
                    b = data_0208b4c8[i].mUnk_02 - (mUnk_188[a].mUnk_00 >> 12);
                    c = data_0208b4c8[i].mUnk_03 - (mUnk_188[a].mUnk_04 >> 12);
                } else {
                    b = (256 - data_0208b4c8[i].mUnk_02) - (mUnk_188[a].mUnk_00 >> 12);
                    c = (-32 - data_0208b4c8[i].mUnk_03) - (mUnk_188[a].mUnk_04 >> 12);
                }
                mUnk_188[a].mUnk_39 = 1;
                mUnk_188[a].mUnk_10 = b << 12;
                mUnk_188[a].mUnk_14 = c << 12;
                mUnk_188[a].mUnk_3b = 0;
            }
        }
        func_ov129_020f3924(a);
    }
}

void UnkStruct_020f0ae8::func_ov129_020f3fd8() {
    for (s32 i = 0; i < 48; i++) {
        if (mUnk_188[i].mUnk_38) {
            (this->*data_ov129_0212226c[mUnk_188[i].mUnk_39])(i);
        }
    }
}

void UnkStruct_020f0ae8::func_ov129_020f3f44() {
    for (s32 i = 0; i < 48; i++) {
        if (mUnk_188[i].mUnk_3a) {
            s32 a = mUnk_188[i].mUnk_00 >> 12;
            s32 b = mUnk_188[i].mUnk_04 >> 12;
            if (data_020887f0) {
                a = 256 - a;
                b = -(b + 32);
            }
            func_ov127_0209a0c0(data_ov129_02120338[mUnk_188[i].mUnk_3c], a, b, -1, -1, (void *) mUnk_188[i].mUnk_28,
                                0);
        }
    }
}

void UnkStruct_020f0ae8::func_ov129_020f3f1c() {
    for (s32 i = 0; i < 48; i++) {
        mUnk_188[i].mUnk_38 = 0;
        mUnk_188[i].mUnk_3a = 0;
        mUnk_188[i].mUnk_3d = 0;
    }
}

void UnkStruct_020f0ae8::func_ov129_020f3978(s32 a) {
    if (mUnk_188[a].mUnk_00 != mUnk_188[a].mUnk_18 || mUnk_188[a].mUnk_04 != mUnk_188[a].mUnk_1c) {
        if (data_020887f0 == 0) {
            if (mUnk_188[a].mUnk_3c == 0) {
                MIi_CpuClear16(0, G2S_GetBG2CharPtr(), 0x6000);
            } else {
                MIi_CpuClear16(0, G2_GetBG2CharPtr(), 0x6000);
            }
        } else {
            if (mUnk_188[a].mUnk_3c != 0) {
                MIi_CpuClear16(0, G2S_GetBG2CharPtr(), 0x6000);
            } else {
                MIi_CpuClear16(0, G2_GetBG2CharPtr(), 0x6000);
            }
        }
        s32 i;
        s32 x;
        s32 e;
        s32 c = 2;
        for (i = 0; i < 2; i++) {
            s32 y;
            s32 g;
            s32 h;
            if (i == 0) {
                x = mUnk_188[a].mUnk_00 >> 12;
                y = mUnk_188[a].mUnk_04 >> 12;
                if (data_020887f0 == 0) {
                    if (mUnk_188[a].mUnk_3c == 0) {
                        g = 108;
                        h = 66;
                        if (y >= 66) {
                            e = y + 4;
                        } else {
                            e = y - 4;
                        }
                        x = x - 4;
                    } else {
                        g = 108;
                        h = 126;
                        if (y + 224 >= 126) {
                            e = y + 228;
                        } else {
                            e = y + 220;
                        }
                        x = x - 4;
                    }
                } else {
                    x = 256 - x;
                    if (mUnk_188[a].mUnk_3c != 0) {
                        s32 t = -(y + 32);
                        g = 108;
                        h = 66;
                        if (t >= 66) {
                            e = t + 4;
                        } else {
                            e = t - 4;
                        }
                        x = x - 4;
                    } else {
                        s32 t = 192 - y;
                        g = 108;
                        h = 126;
                        if (t >= 126) {
                            e = t + 4;
                        } else {
                            e = t - 4;
                        }
                        x = x - 4;
                    }
                }
            } else {
                x = mUnk_188[a].mUnk_00 >> 12;
                y = mUnk_188[a].mUnk_04 >> 12;
                if (data_020887f0 == 0) {
                    if (mUnk_188[a].mUnk_3c == 0) {
                        g = 148;
                        h = 66;
                        if (y >= 66) {
                            e = y + 4;
                        } else {
                            e = y - 4;
                        }
                        x = x + 4;
                    } else {
                        g = 148;
                        h = 126;
                        if (y + 224 >= 126) {
                            e = y + 228;
                        } else {
                            e = y + 220;
                        }
                        x = x + 4;
                    }
                } else {
                    x = 256 - x;
                    if (mUnk_188[a].mUnk_3c != 0) {
                        s32 t = -(y + 32);
                        g = 148;
                        h = 66;
                        if (t >= 66) {
                            e = t + 4;
                        } else {
                            e = t - 4;
                        }
                        x = x + 4;
                    } else {
                        s32 t = 192 - y;
                        g = 148;
                        h = 126;
                        if (t >= 126) {
                            e = t + 4;
                        } else {
                            e = t - 4;
                        }
                        x = x + 4;
                    }
                }
            }
            s32 j = x - g;
            s32 k = j;
            if (j < 0) {
                k = -j;
            }
            s32 l = e - h;
            s32 m = l;
            if (l < 0) {
                m = -l;
            }
            if (k >= m) {
                mUnk_2078 = k / 2;
                for (;;) {
                    if (j == 0) {
                        func_ov129_020f3848(g, h, c, mUnk_188[a].mUnk_3c);
                        break;
                    }
                    if (j > 0) {
                        g++;
                        mUnk_2078 += m;
                        if (mUnk_2078 > k) {
                            if (l >= 0) {
                                h++;
                            } else {
                                h--;
                            }
                            mUnk_2078 -= k;
                        }
                        func_ov129_020f3848(g, h, c, mUnk_188[a].mUnk_3c);
                        if (g == x) {
                            break;
                        }
                    } else {
                        g--;
                        mUnk_2078 += m;
                        if (mUnk_2078 > k) {
                            if (l >= 0) {
                                h++;
                            } else {
                                h--;
                            }
                            mUnk_2078 -= k;
                        }
                        func_ov129_020f3848(g, h, c, mUnk_188[a].mUnk_3c);
                        if (g == x) {
                            break;
                        }
                    }
                }
            } else {
                mUnk_2078 = m / 2;
                for (;;) {
                    if (l == 0) {
                        func_ov129_020f3848(g, h, c, mUnk_188[a].mUnk_3c);
                        break;
                    }
                    if (l > 0) {
                        h++;
                        mUnk_2078 += k;
                        if (mUnk_2078 > m) {
                            if (j >= 0) {
                                g++;
                            } else {
                                g--;
                            }
                            mUnk_2078 -= m;
                        }
                        func_ov129_020f3848(g, h, c, mUnk_188[a].mUnk_3c);
                        if (h == e) {
                            break;
                        }
                    } else {
                        h--;
                        mUnk_2078 += k;
                        if (mUnk_2078 > m) {
                            if (j >= 0) {
                                g++;
                            } else {
                                g--;
                            }
                            mUnk_2078 -= m;
                        }
                        func_ov129_020f3848(g, h, c, mUnk_188[a].mUnk_3c);
                        if (h == e) {
                            break;
                        }
                    }
                }
            }
        }
    }
    mUnk_188[a].mUnk_18 = mUnk_188[a].mUnk_00;
    mUnk_188[a].mUnk_1c = mUnk_188[a].mUnk_04;
}

void UnkStruct_020f0ae8::func_ov129_020f3924(s32 a) {
    for (s32 i = 0; i < 2; i++) {
        u8 v1 = mUnk_2086[i];
        if (v1 && a + 1 == v1) {
            func_ov129_020f3978(a);
        }
    }
}

void UnkStruct_020f0ae8::func_ov129_020f3848(s32 a, s32 b, s32 c, s32 d) {
    s32 v8;
    s32 i;
    s32 j;
    s32 v4;
    s32 v3;
    s32 v1 = a;
    for (i = 0; i < 2; i++) {
        for (j = 0; j < 2; j++) {
            s32 v2 = b - 1 + i;
            a = v1 - 1 + j;
            v8 = a >> 3;
            v3 = v2 >> 3;
            v3 <<= 5;
            v4 = (v2 & 7) << 2;
            u8 *v5;
            if (data_020887f0 & 1) {
                if (d) {
                    v5 = (u8 *) G2S_GetBG2CharPtr();
                } else {
                    v5 = (u8 *) G2_GetBG2CharPtr();
                }
            } else {
                if (!d) {
                    v5 = (u8 *) G2S_GetBG2CharPtr();
                } else {
                    v5 = (u8 *) G2_GetBG2CharPtr();
                }
            }
            u8 *v6 = (u8 *) v5 + ((v8 + v3) << 5);
            *(u32 *) (v6 + v4) |= c << ((a & 7) << 2);
        }
    }
}

void UnkStruct_020f0ae8::func_ov129_020f3728(s32 a) {
    u8 *p = &mUnk_2086[a];
    s32 v1 = *p;
    if (!v1) {
        return;
    }
    v1--;
    s32 v2 = 128 - (mUnk_188[v1].mUnk_00 >> 12);
    s32 v3;
    if (a == 0) {
        v3 = 64 - (mUnk_188[v1].mUnk_04 >> 12);
    } else {
        v3 = -96 - (mUnk_188[v1].mUnk_04 >> 12);
    }
    if (!(v2 >= -6 && v2 <= 6 && v3 >= -6 && v3 <= 6)) {
        if (!mUnk_188[v1].mUnk_3d) {
            return;
        }
    }
    if (mUnk_188[v1].mUnk_39 != 2) {
        return;
    }
    *p = 0;
    if (!data_020887f0) {
        if (a == 0) {
            MIi_CpuClear16(0, G2S_GetBG2CharPtr(), 0x6000);
        } else {
            MIi_CpuClear16(0, G2_GetBG2CharPtr(), 0x6000);
        }
    } else {
        if (a != 0) {
            MIi_CpuClear16(0, G2S_GetBG2CharPtr(), 0x6000);
        } else {
            MIi_CpuClear16(0, G2_GetBG2CharPtr(), 0x6000);
        }
    }
}

void UnkStruct_020f0ae8::func_ov129_020f369c(s32 a, s32 b, s32 c, u8 d) {
    if (mUnk_2074 == 2) {
        return;
    }
    for (s32 i = 9; i >= 0; i--) {
        if (!mUnk_c0[i].mUnk_0e) {
            mUnk_c0[i].mUnk_00 = a;
            mUnk_c0[i].mUnk_04 = b;
            mUnk_c0[i].mUnk_0e = 48;
            mUnk_c0[i].mUnk_0c = c;
            mUnk_c0[i].mUnk_10 = d;
            if (c == 1000) {
                if (b > 0) {
                    mUnk_c0[i].mUnk_08 = -1024;
                } else {
                    mUnk_c0[i].mUnk_08 = 1024;
                }
            } else {
                mUnk_c0[i].mUnk_08 = 0;
            }
            return;
        }
    }
}

void UnkStruct_020f0ae8::func_ov129_020f35ec() {
    for (s32 i = 0; i < 10; i++) {
        if (mUnk_c0[i].mUnk_0e) {
            mUnk_c0[i].mUnk_0e--;
            if ((s16) mUnk_c0[i].mUnk_0e < 0) {
                mUnk_c0[i].mUnk_0e = 0;
            }
            if (mUnk_c0[i].mUnk_08) {
                if (mUnk_c0[i].mUnk_08 > 0) {
                    mUnk_c0[i].mUnk_08 += 256;
                } else {
                    mUnk_c0[i].mUnk_08 -= 256;
                }
                mUnk_c0[i].mUnk_04 += mUnk_c0[i].mUnk_08;
                s32 a = mUnk_c0[i].mUnk_04 >> 12;
                if (a <= 160 && a > 0) {
                    mUnk_c0[i].mUnk_08 = 0;
                } else if (a >= -192 && a < 0) {
                    mUnk_c0[i].mUnk_08 = 0;
                }
            }
        }
    }
}

void UnkStruct_020f0ae8::func_ov129_020f3454() {
    for (s32 i = 0; i < 10; i++) {
        if (mUnk_c0[i].mUnk_0e) {
            s32 b = mUnk_c0[i].mUnk_00 >> 12;
            s32 a = mUnk_c0[i].mUnk_04 >> 12;
            s32 c = mUnk_c0[i].mUnk_0c;
            if (data_020887f0) {
                b = 256 - b;
                a = -(a + 32);
            }
            s32 d = 0;
            u32 e = c;
            if (e != 0) {
                do {
                    e /= 10;
                    d = d + 1u;
                    d = (s32) d;
                } while (e != 0);
            }
            s32 f = (1 - d) * -7;
            if (c > 0) {
                do {
                    s32 h = c % 10;
                    if (h == 1) {
                        f += 2;
                    }
                    s32 k;
                    switch (mUnk_c0[i].mUnk_10) {
                        case 0:
                            k = 20;
                            break;

                        case 1:
                            k = 80;
                            break;

                        case 2:
                            k = 0;
                            break;

                        case 3:
                            k = 40;
                            break;

                        default:
                            k = 60;
                            break;
                    }

                    func_ov127_02099a64(data_ov129_021201a8[h + k], b + f, a, -1, 0);
                    c /= 10;
                    f -= 14;
                } while (c > 0);
            }
        }
    }
}

void UnkStruct_020f0ae8::func_ov129_020f33d4() {
    if (mUnk_2088 != 0) {
        return;
    }
    if (mUnk_2074 != 1) {
        return;
    }
    mUnk_2074 = 2;
    mUnk_207c = 64;
    MIi_CpuClear16(0, G2_GetBG2CharPtr(), 0x6000);
    MIi_CpuClear16(0, G2S_GetBG2CharPtr(), 0x6000);
    func_ov129_020f3f1c();
    mUnk_1f78.func_ov129_020c0160(0xc0000);
    func_ov130_02122d50();
}

void UnkStruct_020f0ae8::func_ov129_020f336c(s32 a, s32 b, s32 c, s32 d) {
    for (s32 i = 0; i < 10; i++) {
        if (!mUnk_d88[i].mUnk_0c) {
            mUnk_d88[i].mUnk_00 = a;
            mUnk_d88[i].mUnk_04 = b;
            mUnk_d88[i].mUnk_0c = 1;
            mUnk_d88[i].mUnk_0e = 1;
            mUnk_d88[i].mUnk_08 = 0;
            mUnk_d88[i].mUnk_0d = 0;
            mUnk_d88[i].mUnk_0f = c;
            mUnk_d88[i].mUnk_0a = d;
            return;
        }
    }
}

const s32 data_ov129_021158b4[4] = {0x64, 0xc8, 0x190, 0x320};
const s32 data_ov129_02115900[8] = {-0xb0, -0x90, -0x50, -0x30, 0x10, 0x30, 0x70, 0x90};

void UnkStruct_020f0ae8::func_ov129_020f32b4() {
    for (s32 i = 0; i < 10; i++) {
        if (mUnk_d88[i].mUnk_0c) {
            mUnk_d88[i].mUnk_08++;
            if (mUnk_d88[i].mUnk_08 >= 6) {
                mUnk_d88[i].mUnk_08 = 0;
                mUnk_d88[i].mUnk_0d++;
                if ((s32) mUnk_d88[i].mUnk_0d >= 5) {
                    mUnk_d88[i].mUnk_0e = 0;
                    mUnk_d88[i].mUnk_0c = 0;
                    if (mUnk_d88[i].mUnk_0a) {
                        func_ov129_020c0428(mUnk_d88[i].mUnk_0f, (s16) mUnk_d88[i].mUnk_0a);
                        func_ov129_020f369c(mUnk_d88[i].mUnk_00, mUnk_d88[i].mUnk_04, mUnk_d88[i].mUnk_0a,
                                            mUnk_d88[i].mUnk_0f);
                    }
                }
            }
        }
    }
}

void UnkStruct_020f0ae8::func_ov129_020f3234() {
    for (s32 i = 0; i < 10; i++) {
        if (mUnk_d88[i].mUnk_0e) {
            s32 b = mUnk_d88[i].mUnk_04;
            s32 a = mUnk_d88[i].mUnk_00;
            u8 c = mUnk_d88[i].mUnk_0d;
            b >>= 12;
            a >>= 12;
            if (data_020887f0) {
                b = -(b + 32);
                a = 256 - a;
            }
            func_ov127_0209a024(data_ov127_020b3160[c], a, b, -1, -1);
        }
    }
}

void UnkStruct_020f0ae8::func_ov129_020f3208() {
    for (s32 i = 0; i < 10; i++) {
        mUnk_e50[i].mUnk_22 = 0;
        mUnk_e50[i].mUnk_24 = 0;
        mUnk_e50[i].mUnk_25 = 0;
        mUnk_e50[i].mUnk_23 = 0;
    }
}

void UnkStruct_020f0ae8::func_ov129_020f30dc() {
    if (mUnk_2084) {
        mUnk_2084--;
        return;
    }
    s32 v1 = 0;
    for (s32 i = 0; i < 10; i++) {
        if (mUnk_e50[i].mUnk_22) {
            v1++;
        }
    }
    s32 v2;
    if (mUnk_2088 >= 30) {
        v2 = 2;
    } else if (mUnk_2088 >= 20) {
        v2 = 3;
    } else {
        v2 = 4;
    }
    if (v1 >= v2) {
        return;
    }
    for (s32 i = 0; i < 10; i++) {
        if (!mUnk_e50[i].mUnk_22) {
            mUnk_e50[i].mUnk_23 = 0;
            mUnk_e50[i].mUnk_22 = 1;
            mUnk_e50[i].mUnk_24 = 0;
            mUnk_e50[i].mUnk_25 = 0;
            mUnk_e50[i].mUnk_18 = 0;
            mUnk_2084 = 32;
            u8 v3 = 255;
            s32 v4 = (func_0200e6f4() >> 16 & 0x7fff) * 10 >> 15;
            if (v4 == 1 || v4 == 8) {
                v3 = func_ov129_020f1f28(i);
            }
            mUnk_e50[i].mUnk_28 = v3;
            return;
        }
    }
}

void UnkStruct_020f0ae8::func_ov129_020f3064() {
    for (s32 i = 0; i < 10; i++) {
        if (mUnk_e50[i].mUnk_22) {
            (this->*data_ov129_0212222c[mUnk_e50[i].mUnk_24])(i);
            func_ov129_020f2df0(i);
        }
    }
}

void UnkStruct_020f0ae8::func_ov129_020f2fe0() {
    s32 d;
    for (s32 i = 0; i < 10; i++) {
        if (mUnk_e50[i].mUnk_23) {
            u8 c = mUnk_e50[i].mUnk_26;
            s32 b = mUnk_e50[i].mUnk_04;
            s32 a = mUnk_e50[i].mUnk_00;
            b >>= 12;
            a >>= 12;
            d = c + 2;
            if (data_020887f0) {
                b = -(b + 32);
                a = 256 - a;
            }
            func_ov127_0209a024(data_ov127_020b3f60[d], a, b, -1, -1);
        }
    }
}

void UnkStruct_020f0ae8::func_ov129_020f2df0(s32 a) {
    if (!mUnk_e50[a].mUnk_24) {
        return;
    }
    if (!mUnk_e50[a].mUnk_25) {
        return;
    }
    for (s32 i = 0; i < 48; i++) {
        if (!mUnk_188[i].mUnk_38) {
            continue;
        }
        if (mUnk_188[i].mUnk_39 < 2) {
            continue;
        }
        s32 v2 = mUnk_e50[a].mUnk_00 - mUnk_188[i].mUnk_00 >> 12;
        s32 v1 = mUnk_e50[a].mUnk_04 - mUnk_188[i].mUnk_04 >> 12;
        if (func_02046030(v2 * v2 + v1 * v1) > 24) {
            continue;
        }
        s32 v3 = mUnk_188[i].mUnk_3b;
        if (v3 >= 3) {
            v3 = 3;
        }
        func_ov129_020f336c(mUnk_e50[a].mUnk_00, mUnk_e50[a].mUnk_04, mUnk_188[i].mUnk_3c, data_ov129_021158b4[v3]);
        mUnk_e50[a].mUnk_23 = 0;
        mUnk_e50[a].mUnk_22 = 0;
        mUnk_10e8[mUnk_e50[a].mUnk_29].mUnk_0c = 0;
        mUnk_10e8[mUnk_e50[a].mUnk_29].mUnk_0f = 0;
        u8 v4 = mUnk_188[i].mUnk_3c;
        if (v4 && data_020887f0 || !v4 && !data_020887f0) {
            if (mUnk_e50[a].mUnk_28 == 255) {
                s32 v5 = mUnk_188[i].mUnk_3b;
                if (v5 >= 4) {
                    v5 = 4;
                }
                func_ov130_021232a8(v5 + 223);
            }
        } else if (mUnk_e50[a].mUnk_28 == 255) {
            func_ov130_021232a8(228);
        }
        mUnk_188[i].mUnk_3b++;
        func_ov129_020f1cbc(a, mUnk_e50[a].mUnk_28);
        return;
    }
}

void UnkStruct_020f0ae8::func_ov129_020f2d80(s32 a) {
    u32 v1 = func_0200e6f4();
    u8 v2 = mUnk_e50[a].mUnk_28;
    s32 v3 = ((v1 >> 16 & 0x7fff) * 3 >> 15) + 1;
    if (v2 != 255 && v3 == 1) {
        v3 = ((func_0200e6f4() >> 16 & 0x7fff) * 2 >> 15) + 2;
    }
    mUnk_e50[a].mUnk_24 = v3;
}

void UnkStruct_020f0ae8::func_ov129_020f2d38(s32 a) {
    (this->*data_ov129_0212224c[mUnk_e50[a].mUnk_25])(a);
}

void UnkStruct_020f0ae8::func_ov129_020f2c50(u8 a) {
    u32 v2 = (func_0200e6f4() >> 16 & 0x7fff) * 2 >> 15;
    mUnk_e50[a].mUnk_26 = v2;
    if (v2) {
        mUnk_e50[a].mUnk_23 = 1;
        mUnk_e50[a].mUnk_00 = -0x10000;
        mUnk_e50[a].mUnk_08 = 1024;
    } else {
        mUnk_e50[a].mUnk_23 = 1;
        mUnk_e50[a].mUnk_00 = 0x110000;
        mUnk_e50[a].mUnk_08 = -1024;
    }
    mUnk_e50[a].mUnk_04 = data_ov129_02115900[(func_0200e6f4() >> 16 & 0x7fff) * 8 >> 15] << 12;
    mUnk_e50[a].mUnk_27 = ((func_0200e6f4() >> 16 & 0x7fff) * 3 >> 15) + 2;
    mUnk_e50[a].mUnk_25 = 1;
    u8 v1 = func_ov129_020f193c(a);
    if (v1 != 255) {
        mUnk_e50[a].mUnk_29 = v1;
    }
}

void UnkStruct_020f0ae8::func_ov129_020f29fc(s32 a) {
    if (mUnk_e50[a].mUnk_28 != 255) {
        mUnk_e50[a].mUnk_18 =
            func_ov130_02123120(mUnk_e50[a].mUnk_18, 1, 222, 4, 0, 0, func_ov130_02123200(mUnk_e50[a].mUnk_00), 0);
    }
    mUnk_e50[a].mUnk_00 += mUnk_e50[a].mUnk_08;
    s32 *v3 = &mUnk_e50[a].mUnk_00;
    s32 v2 = mUnk_e50[a].mUnk_00 >> 12;
    s32 v4 = 8192;
    if (mUnk_2088 >= 30) {
        v4 = 6144;
    }
    s32 *v6 = &mUnk_e50[a].mUnk_08;
    u8 *v7 = &mUnk_e50[a].mUnk_26;
    if (mUnk_e50[a].mUnk_26) {
        if (v2 >= 192) {
            if (*v6 >= v4 >> 1) {
                *v6 -= 128;
            }
        } else if (*v6 <= v4) {
            *v6 += 512;
        }
        if (v2 < 240) {
            return;
        }
        if (mUnk_e50[a].mUnk_27 && mUnk_2088) {
            *v3 = 0xf0000;
            *v6 = 0;
            *v7 ^= 1;
            mUnk_e50[a].mUnk_1c = ((func_0200e6f4() >> 16 & 0x7fff) * 8 >> 15) * 2 + 16;
            mUnk_e50[a].mUnk_25 = 2;
            return;
        }
        mUnk_e50[a].mUnk_25 = 3;
        return;
    }
    if (v2 <= 64) {
        if (*v6 < -(v4 >> 1)) {
            *v6 += 128;
        }
    } else if (*v6 >= -v4) {
        *v6 -= 512;
    }
    if (v2 > 16) {
        return;
    }
    if (mUnk_e50[a].mUnk_27 && mUnk_2088) {
        *v3 = 0x10000;
        *v6 = 0;
        *v7 ^= 1;
        mUnk_e50[a].mUnk_1c = ((func_0200e6f4() >> 16 & 0x7fff) * 8 >> 15) * 2 + 16;
        mUnk_e50[a].mUnk_25 = 2;
        return;
    }
    mUnk_e50[a].mUnk_25 = 3;
}

void UnkStruct_020f0ae8::func_ov129_020f2994(s32 a) {
    u16 *v1 = &mUnk_e50[a].mUnk_1c;
    if (*v1) {
        *v1 = *v1 - 1;
        if ((s16) *v1 < 0) {
            *v1 = 0;
        }
    } else {
        mUnk_e50[a].mUnk_25 = 1;
        mUnk_e50[a].mUnk_27--;
    }
}

void UnkStruct_020f0ae8::func_ov129_020f288c(s32 a) {
    u8 *v1 = &mUnk_e50[a].mUnk_28;
    if (*v1 != 255) {
        mUnk_e50[a].mUnk_18 =
            func_ov130_02123120(mUnk_e50[a].mUnk_18, 1, 222, 4, 0, 0, func_ov130_02123200(mUnk_e50[a].mUnk_00), 0);
    }
    mUnk_e50[a].mUnk_00 += mUnk_e50[a].mUnk_08;
    s32 v2 = mUnk_e50[a].mUnk_00 >> 12;
    if (v2 < 272 && v2 > -16) {
        return;
    }
    mUnk_e50[a].mUnk_22 = 0;
    mUnk_e50[a].mUnk_23 = 0;
    mUnk_10e8[mUnk_e50[a].mUnk_29].mUnk_0c = 0;
    mUnk_10e8[mUnk_e50[a].mUnk_29].mUnk_0f = 0;
    func_ov129_020f1dec(a, *v1);
}

void UnkStruct_020f0ae8::func_ov129_020f27c4(s32 a) {
    if (mUnk_e50[a].mUnk_28 != 255) {
        mUnk_e50[a].mUnk_18 =
            func_ov130_02123120(mUnk_e50[a].mUnk_18, 1, 222, 4, 0, 0, func_ov130_02123200(mUnk_e50[a].mUnk_00), 0);
    }
    (this->*data_ov129_02122214[mUnk_e50[a].mUnk_25])(a);
    if (mUnk_e50[a].mUnk_00 >> 12 >= 128) {
        mUnk_e50[a].mUnk_26 = 0;
    } else {
        mUnk_e50[a].mUnk_26 = 1;
    }
}

void UnkStruct_020f0ae8::func_ov129_020f2674(u8 a) {
    u32 v1 = (func_0200e6f4() >> 16 & 0x7fff) * 2 >> 15;
    s32 v2 = 192;
    if (mUnk_2088 >= 30) {
        v2 = 128;
    }
    if (v1) {
        if (mUnk_e50[a].mUnk_28 != 255) {
            func_ov130_021232a8(220);
        }
        mUnk_e50[a].mUnk_00 = -0x10000;
        mUnk_e50[a].mUnk_1e = 0x8000;
        mUnk_e50[a].mUnk_20 = -v2;
    } else {
        if (mUnk_e50[a].mUnk_28 != 255) {
            func_ov130_021232a8(221);
        }
        mUnk_e50[a].mUnk_00 = 0x110000;
        mUnk_e50[a].mUnk_1e = 0;
        mUnk_e50[a].mUnk_20 = v2;
    }
    if ((func_0200e6f4() >> 16 & 0x7fff) * 2 >> 15) {
        mUnk_e50[a].mUnk_14 = 0x40000;
    } else {
        mUnk_e50[a].mUnk_14 = -0x60000;
    }
    mUnk_e50[a].mUnk_10 = 0x90000;
    mUnk_e50[a].mUnk_27 = ((func_0200e6f4() >> 16 & 0x7fff) * 4 >> 15) + 1;
    mUnk_e50[a].mUnk_25 = 1;
    mUnk_e50[a].mUnk_23 = 1;
    u8 v3 = func_ov129_020f193c(a);
    if (v3 != 255) {
        mUnk_e50[a].mUnk_29 = v3;
    }
}

void UnkStruct_020f0ae8::func_ov129_020f254c(s32 a) {
    s32 *v1 = &mUnk_e50[a].mUnk_10;
    s32 c;
    s32 d;
    s32 b;
    if (*v1 > 0x70000) {
        *v1 -= 1024;
    }
    mUnk_e50[a].mUnk_1e += mUnk_e50[a].mUnk_20;
    c = (mUnk_e50[a].mUnk_1e >> 4) * 2 + 1;
    mUnk_e50[a].mUnk_00 = (s32) ((s64) data_02080304[c] * mUnk_e50[a].mUnk_10 + 0x800 >> 12) + 0x80000;
    d = (mUnk_e50[a].mUnk_1e >> 4) * 2;
    b = (s32) ((s64) (*((&data_02080304[d]))) * mUnk_e50[a].mUnk_10 + 0x800 >> 12) * 3;
    mUnk_e50[a].mUnk_04 = mUnk_e50[a].mUnk_14 + (b >> 2);
    u32 v2 = 0;
    if ((s16) mUnk_e50[a].mUnk_20 < 0) {
        v2 = 0x8000;
    }
    u16 *v3 = &mUnk_e50[a].mUnk_1e;
    if (v2 != *v3) {
        return;
    }
    u8 *v4 = &mUnk_e50[a].mUnk_27;
    *v4 = *v4 - 1;
    if (*v4 == 0) {
        mUnk_e50[a].mUnk_25 = 2;
    }
}

void UnkStruct_020f0ae8::func_ov129_020f2408(s32 a) {
    s32 *v1 = &mUnk_e50[a].mUnk_10;
    u32 b;
    s16 c;
    s32 d;
    if (*v1 < 0x90000) {
        *v1 += 1024;
    }
    mUnk_e50[a].mUnk_1e += mUnk_e50[a].mUnk_20;
    b = (mUnk_e50[a].mUnk_1e >> 4) * 2 + 1;
    mUnk_e50[a].mUnk_00 = (s32) ((s64) data_02080304[b] * mUnk_e50[a].mUnk_10 + 0x800 >> 12) + 0x80000;
    c = data_02080304[(mUnk_e50[a].mUnk_1e >> 4) * 2];
    d = (s32) ((s64) c * mUnk_e50[a].mUnk_10 + 0x800 >> 12) * 3 >> 2;
    mUnk_e50[a].mUnk_04 = mUnk_e50[a].mUnk_14 + d;
    s32 v2 = mUnk_e50[a].mUnk_00 >> 12;
    if (v2 < 272 && v2 > -16) {
        return;
    }
    func_ov129_020f1dec(a, mUnk_e50[a].mUnk_28);
    mUnk_e50[a].mUnk_22 = 0;
    mUnk_e50[a].mUnk_23 = 0;
    mUnk_10e8[mUnk_e50[a].mUnk_29].mUnk_0c = 0;
    mUnk_10e8[mUnk_e50[a].mUnk_29].mUnk_0f = 0;
}

void UnkStruct_020f0ae8::func_ov129_020f2360(s32 a) {
    if (mUnk_e50[a].mUnk_28 != 255) {
        mUnk_e50[a].mUnk_18 =
            func_ov130_02123120(mUnk_e50[a].mUnk_18, 1, 222, 4, 0, 0, func_ov130_02123200(mUnk_e50[a].mUnk_00), 0);
    }
    (this->*data_ov129_021221e4[mUnk_e50[a].mUnk_25])(a);
}

void UnkStruct_020f0ae8::func_ov129_020f225c(u8 a) {
    u32 v3 = (func_0200e6f4() >> 16 & 0x7fff) * 2 >> 15;
    mUnk_e50[a].mUnk_26 = v3;
    if (v3) {
        mUnk_e50[a].mUnk_00 = -0x10000;
        mUnk_e50[a].mUnk_08 = 0x1000;
        if (mUnk_e50[a].mUnk_28 != 255) {
            func_ov130_021232a8(220);
        }
    } else {
        mUnk_e50[a].mUnk_00 = 0x110000;
        mUnk_e50[a].mUnk_08 = -0x1000;
        if (mUnk_e50[a].mUnk_28 != 255) {
            func_ov130_021232a8(221);
        }
    }
    mUnk_e50[a].mUnk_23 = 1;
    mUnk_e50[a].mUnk_25 = 1;
    mUnk_e50[a].mUnk_1e = ((func_0200e6f4() >> 16 & 0x7fff) * 16 >> 15) << 12;
    if (mUnk_2088 >= 30) {
        mUnk_e50[a].mUnk_20 = 128;
    } else {
        mUnk_e50[a].mUnk_20 = 192;
    }
    mUnk_e50[a].mUnk_10 = 0x90000;
    u8 v2 = func_ov129_020f193c(a);
    if (v2 != 255) {
        mUnk_e50[a].mUnk_29 = v2;
    }
}

void UnkStruct_020f0ae8::func_ov129_020f2198(s32 a) {
    u16 *v1 = &mUnk_e50[a].mUnk_1e;
    s32 b;
    *v1 += mUnk_e50[a].mUnk_20;
    mUnk_e50[a].mUnk_00 += mUnk_e50[a].mUnk_08;
    b = data_02080304[(*v1 >> 4) * 2];
    mUnk_e50[a].mUnk_04 = (s32) ((s64) mUnk_e50[a].mUnk_10 * b + 0x800 >> 12) - 0x10000;
    s32 v2 = mUnk_e50[a].mUnk_00 >> 12;
    if (mUnk_e50[a].mUnk_26) {
        if (v2 >= 272) {
            mUnk_e50[a].mUnk_25 = 2;
        }
    } else if (v2 <= -16) {
        mUnk_e50[a].mUnk_25 = 2;
    }
}

void UnkStruct_020f0ae8::func_ov129_020f2130(s32 a) {
    func_ov129_020f1dec(a, mUnk_e50[a].mUnk_28);
    mUnk_e50[a].mUnk_22 = 0;
    mUnk_e50[a].mUnk_23 = 0;
    mUnk_10e8[mUnk_e50[a].mUnk_29].mUnk_0c = 0;
    mUnk_10e8[mUnk_e50[a].mUnk_29].mUnk_0f = 0;
}

void UnkStruct_020f0ae8::func_ov129_020f2110() {
    mUnk_2088 = 40;
    mUnk_2089 = 0;
    mUnk_208a = 0;
    mUnk_208b = 0;
}

void UnkStruct_020f0ae8::func_ov129_020f20fc() {
    mUnk_208b = 1;
    mUnk_208a = 1;
}

void UnkStruct_020f0ae8::func_ov129_020f2034() {
    if (!mUnk_208b) {
        return;
    }
    mUnk_2089++;
    if (mUnk_2089 < 60) {
        return;
    }
    mUnk_2089 = 0;
    mUnk_2088--;
    if ((s32) mUnk_2088 <= 0) {
        mUnk_2088 = 0;
        mUnk_208b = 0;
    }
    s32 v1 = mUnk_2088;
    if (v1 >= 11) {
        return;
    }
    if (v1 >= 7) {
        func_ov130_021232a8(69);
    } else if (v1 >= 4) {
        func_ov130_021232a8(68);
    } else if (v1 >= 1) {
        func_ov130_021232a8(67);
    } else {
        func_ov130_021232a8(70);
    }
}

void UnkStruct_020f0ae8::func_ov129_020f1fb0() {
    if (!mUnk_208a) {
        return;
    }
    s32 v1 = func_ov127_02099ae0();
    s32 v2 = (*(s32 *) ((u8 *) &mUnk_1f78 + 0xc) >> 12) - 184 - v1;
    func_ov127_0209a2d8(data_ov129_0211bc44[3], 128, v2, 0);
    func_ov129_020b8ef4(128, v2 + 16, mUnk_2088, -1, 0, 0, 0);
}

void UnkStruct_020f0ae8::func_ov129_020f1f84() {
    for (s32 i = 0; i < 8; i++) {
        mUnk_1008[i].mUnk_18 = 0;
        mUnk_1008[i].mUnk_19 = 0;
        mUnk_1008[i].mUnk_1a = 0;
    }
}

u8 UnkStruct_020f0ae8::func_ov129_020f1f28(s32 a) {
    for (s32 i = 0; i < 8; i++) {
        if (!mUnk_1008[i].mUnk_18) {
            mUnk_1008[i].mUnk_18 = 1;
            mUnk_1008[i].mUnk_19 = 0;
            mUnk_1008[i].mUnk_1a = 0;
            mUnk_1008[i].mUnk_1b = a;
            return i;
        }
    }
    return 255;
}

void UnkStruct_020f0ae8::func_ov129_020f1eb8() {
    for (s32 i = 0; i < 8; i++) {
        if (mUnk_1008[i].mUnk_18) {
            (this->*data_ov129_021221fc[mUnk_1008[i].mUnk_1a])(i);
        }
    }
}

void UnkStruct_020f0ae8::func_ov129_020f1e38() {
    for (s32 i = 0; i < 8; i++) {
        if (mUnk_1008[i].mUnk_19) {
            s32 a = mUnk_1008[i].mUnk_00 >> 12;
            s32 b = mUnk_1008[i].mUnk_04 >> 12;
            if (data_020887f0) {
                a = 256 - a;
                b = -(b + 32);
            }
            func_ov127_0209a024(data_ov129_02120904, a, b, -1, -1);
        }
    }
}

Unk020f0ae8Fn data_ov129_0212226c[4] = {
    &UnkStruct_020f0ae8::func_ov129_020f4038, &UnkStruct_020f0ae8::func_ov129_020f4128,
    &UnkStruct_020f0ae8::func_ov129_020f44f8, &UnkStruct_020f0ae8::func_ov129_020f46a4};

Unk020f0ae8Fn data_ov129_0212222c[4] = {
    &UnkStruct_020f0ae8::func_ov129_020f2d80, &UnkStruct_020f0ae8::func_ov129_020f2d38,
    &UnkStruct_020f0ae8::func_ov129_020f27c4, &UnkStruct_020f0ae8::func_ov129_020f2360};

Unk020f0ae8Fn data_ov129_0212224c[4] = {
    (Unk020f0ae8Fn) &UnkStruct_020f0ae8::func_ov129_020f2c50, &UnkStruct_020f0ae8::func_ov129_020f29fc,
    &UnkStruct_020f0ae8::func_ov129_020f2994, &UnkStruct_020f0ae8::func_ov129_020f288c};

Unk020f0ae8Fn data_ov129_02122214[3] = {(Unk020f0ae8Fn) &UnkStruct_020f0ae8::func_ov129_020f2674,
                                        &UnkStruct_020f0ae8::func_ov129_020f254c,
                                        &UnkStruct_020f0ae8::func_ov129_020f2408};

Unk020f0ae8Fn data_ov129_021221e4[3] = {(Unk020f0ae8Fn) &UnkStruct_020f0ae8::func_ov129_020f225c,
                                        &UnkStruct_020f0ae8::func_ov129_020f2198,
                                        &UnkStruct_020f0ae8::func_ov129_020f2130};

Unk020f0ae8Fn data_ov129_021221fc[3] = {&UnkStruct_020f0ae8::func_ov129_020f1c68,
                                        &UnkStruct_020f0ae8::func_ov129_020f1c20,
                                        &UnkStruct_020f0ae8::func_ov129_020f1a50};

Unk020f0ae8Fn data_ov129_021221d4[2] = {&UnkStruct_020f0ae8::func_ov129_020f1770,
                                        &UnkStruct_020f0ae8::func_ov129_020f1700};

const u8 data_ov129_021158a0[4] = {2, 0, 1, 2};
const u16 data_ov129_021158a4[4] = {8, 3, 2, 2};
const u8 data_ov129_021158ac[8] = {2, 0, 1, 3, 6, 4, 5, 7};
const u8 data_ov129_021158ec[20] = {0, 1, 2, 3, 0, 1, 6, 7, 4, 5, 6, 7, 4, 5, 8, 9, 0xa, 0xb, 9, 0xb};
const s32 data_ov129_021158c4[5] = {-0x2000, -0x1000, 0, 0x1000, 0x2000};
const s32 data_ov129_021158d8[5] = {0x3000, 0x3800, 0x4000, 0x3800, 0x3000};

void UnkStruct_020f0ae8::func_ov129_020f1dec(s32 a, s32 b) {
    if (b == 255) {
        return;
    }
    if (mUnk_1008[b].mUnk_18 == 0) {
        return;
    }
    if (a == mUnk_1008[b].mUnk_1b) {
        mUnk_1008[b].mUnk_18 = 0;
        mUnk_1008[b].mUnk_19 = 0;
    }
}

void UnkStruct_020f0ae8::func_ov129_020f1cbc(s32 a, s32 b) {
    if (b == 255) {
        return;
    }
    if (mUnk_1008[b].mUnk_18 == 0) {
        return;
    }
    if (a != mUnk_1008[b].mUnk_1b) {
        return;
    }
    if (mUnk_1008[b].mUnk_1a != 1) {
        return;
    }
    mUnk_1008[b].mUnk_1a = 2;
    mUnk_1008[b].mUnk_1b = 255;
    mUnk_1008[b].mUnk_14 = 0;
    mUnk_1008[b].mUnk_0c = mUnk_1008[b].mUnk_00;
    mUnk_1008[b].mUnk_10 = mUnk_1008[b].mUnk_04;
    if ((mUnk_1008[b].mUnk_04 >> 12) < -16) {
        mUnk_1008[b].mUnk_08 = -256;
        if (data_020887f0 & 1) {
            func_ov130_021232a8(229);
        } else {
            func_ov130_021232a8(230);
        }
    } else {
        mUnk_1008[b].mUnk_08 = 256;
        if (data_020887f0 & 1) {
            func_ov130_021232a8(230);
        } else {
            func_ov130_021232a8(229);
        }
    }
}

void UnkStruct_020f0ae8::func_ov129_020f1c68(s32 a) {
    mUnk_1008[a].mUnk_00 = mUnk_e50[mUnk_1008[a].mUnk_1b].mUnk_00;
    mUnk_1008[a].mUnk_04 = mUnk_e50[mUnk_1008[a].mUnk_1b].mUnk_04;
    mUnk_1008[a].mUnk_19 = 1;
    mUnk_1008[a].mUnk_1a = 1;
}

void UnkStruct_020f0ae8::func_ov129_020f1c20(s32 a) {
    mUnk_1008[a].mUnk_00 = mUnk_e50[mUnk_1008[a].mUnk_1b].mUnk_00;
    mUnk_1008[a].mUnk_04 = mUnk_e50[mUnk_1008[a].mUnk_1b].mUnk_04;
}

void UnkStruct_020f0ae8::func_ov129_020f1a50(s32 a) {
    mUnk_1008[a].mUnk_14++;
    if (mUnk_1008[a].mUnk_14 >= 4) {
        mUnk_1008[a].mUnk_14 = 0;
        func_ov129_020f10d0(a);
    }
    s32 v2 = mUnk_1008[a].mUnk_08;
    if (v2 < 0) {
        if (v2 > -0x3000) {
            v2 -= 0x80;
        }
    } else if (v2 < 0x3000) {
        v2 += 0x80;
    }
    mUnk_1008[a].mUnk_08 = v2;
    mUnk_1008[a].mUnk_04 += mUnk_1008[a].mUnk_08;
    s32 x = mUnk_1008[a].mUnk_04 >> 12;
    s32 v3 = 0;
    if (v2 < 0) {
        if (x <= -256) {
            mUnk_1008[a].mUnk_18 = 0;
            mUnk_1008[a].mUnk_19 = 0;
            v3 = 1;
        }
    } else if (x >= 224) {
        mUnk_1008[a].mUnk_18 = 0;
        mUnk_1008[a].mUnk_19 = 0;
        v3 = 2;
    }
    if (v3 == 0) {
        return;
    }
    if (mUnk_2074 != 1) {
        return;
    }
    if (v3 & 1) {
        func_ov129_020c0428(1, 1000);
        func_ov129_020c0428(3, 1000);
        func_ov129_020f369c(mUnk_1008[a].mUnk_00, mUnk_1008[a].mUnk_04, 1000, 1);
    } else {
        func_ov129_020c0428(0, 1000);
        func_ov129_020c0428(2, 1000);
        func_ov129_020f369c(mUnk_1008[a].mUnk_00, mUnk_1008[a].mUnk_04, 1000, 0);
    }
    if (data_020887f0 != 0) {
        func_ov130_021232a8(231);
    }
    func_ov129_020f0b58(a);
}

void UnkStruct_020f0ae8::func_ov129_020f1a1c() {
    mUnk_1bb0 = 0;
    if (data_020887f0 & 1) {
        mUnk_1bb4 = 0x800;
    } else {
        mUnk_1bb4 = -0x800;
    }
}

void UnkStruct_020f0ae8::func_ov129_020f19dc() {
    mUnk_1bb0 += mUnk_1bb4;
    s32 v1 = 0x1ff & (mUnk_1bb0 >> 12);
    reg_G2_BG0OFS = v1;
    reg_G2S_DB_BG0OFS = v1;
}

void UnkStruct_020f0ae8::func_ov129_020f19b4() {
    UnkStruct_020f0ae8 *v1 = this;
    s32 i;
    for (i = 0; i < 10; i++, v1 = (UnkStruct_020f0ae8 *) ((u8 *) v1 + 20)) {
        v1->mUnk_10e8[0].mUnk_0c = 0;
        v1->mUnk_10e8[0].mUnk_0f = 0;
    }
}

u8 UnkStruct_020f0ae8::func_ov129_020f193c(u8 a) {
    u8 v1 = 255;
    s32 i;
    UnkStruct_020f0ae8 *v2 = this;
    for (i = 0; i < 10; i++, v2 = (UnkStruct_020f0ae8 *) ((u8 *) v2 + 20)) {
        if (v2->mUnk_10e8[0].mUnk_0c == 0) {
            UnkStruct_020f0ae8 *v3 = (UnkStruct_020f0ae8 *) ((u8 *) this + i * 20);
            v3->mUnk_10e8[0].mUnk_0c = 1;
            v3->mUnk_10e8[0].mUnk_0e = a;
            v3->mUnk_10e8[0].mUnk_08 = 0x1800;
            v3->mUnk_10e8[0].mUnk_0d = 0;
            v3->mUnk_10e8[0].mUnk_10 = 0;
            v3->mUnk_10e8[0].mUnk_0f = 0;
            v1 = i;
            break;
        }
    }
    return v1;
}

void UnkStruct_020f0ae8::func_ov129_020f18c0() {
    s32 i;
    UnkStruct_020f0ae8 *v1 = this;
    for (i = 0; i < 10; i++, v1 = (UnkStruct_020f0ae8 *) ((u8 *) v1 + 20)) {
        if (v1->mUnk_10e8[0].mUnk_0c != 0) {
            (this->*data_ov129_021221d4[v1->mUnk_10e8[0].mUnk_0d])(i);
            if (v1->mUnk_10e8[0].mUnk_0f == 0) {
                v1->mUnk_10e8[0].mUnk_0f = 1;
            }
        }
    }
}

void UnkStruct_020f0ae8::func_ov129_020f17e0() {
    for (s32 i = 0; i < 10; i++) {
        if (mUnk_10e8[i].mUnk_0f != 0) {
            s32 v4[4];
            s32 x = mUnk_10e8[i].mUnk_00 >> 12;
            s32 y = mUnk_10e8[i].mUnk_04 >> 12;
            data_02080304_inline4(v4, 0, mUnk_10e8[i].mUnk_08);
            if (data_020887f0 != 0) {
                y = -(y + 32);
                x = 256 - x;
            }
            func_ov127_0209a1a8(data_ov127_020b3f60[4], x, y, -1, 0, v4);
        }
    }
}

void UnkStruct_020f0ae8::func_ov129_020f1770(s32 a) {
    func_ov129_020f13f4(a);
    s32 n = mUnk_10e8[a].mUnk_0e;
    mUnk_10e8[a].mUnk_00 = mUnk_e50[n].mUnk_00;
    if (data_020887f0 != 0) {
        mUnk_10e8[a].mUnk_04 = mUnk_e50[n].mUnk_04 - 0x18000;
    } else {
        mUnk_10e8[a].mUnk_04 = mUnk_e50[n].mUnk_04 + 0x18000;
    }
    func_ov129_020f14a4(a);
}

void UnkStruct_020f0ae8::func_ov129_020f1700(s32 a) {
    func_ov129_020f13f4(a);
    s32 n = mUnk_10e8[a].mUnk_0e;
    mUnk_10e8[a].mUnk_00 = mUnk_e50[n].mUnk_00;
    if (data_020887f0 != 0) {
        mUnk_10e8[a].mUnk_04 = mUnk_e50[n].mUnk_04 - 0x18000;
    } else {
        mUnk_10e8[a].mUnk_04 = mUnk_e50[n].mUnk_04 + 0x18000;
    }
    func_ov129_020f14a4(a);
}

void UnkStruct_020f0ae8::func_ov129_020f14a4(s32 a) {
    s32 y;
    s32 x = mUnk_10e8[a].mUnk_04 >> 12;
    y = mUnk_10e8[a].mUnk_00 >> 12;
    s32 v2 = 0;
    if (x <= -184) {
        v2 = 1;
    }
    if (x <= -104 && y >= 88 && y <= 184) {
        v2 = 1;
    }
    if (x >= 152) {
        v2 = 1;
    }
    if (x >= 72 && y >= 88 && y <= 184) {
        v2 = 1;
    }
    if (x <= 56 && x >= -88) {
        v2 = 2;
    }
    if (x >= -168 && x <= -88 && (y <= 64 || y >= 192)) {
        v2 = 2;
    }
    if (x <= 136 && x >= 56 && (y <= 64 || y >= 192)) {
        v2 = 2;
    }
    if (v2 == 1) {
        if (mUnk_10e8[a].mUnk_08 != 0x1000) {
            mUnk_10e8[a].mUnk_10 = 2;
            mUnk_10e8[a].mUnk_0d = 1;
        } else {
            mUnk_10e8[a].mUnk_10 = 0;
        }
    } else if (v2 == 2) {
        if (mUnk_10e8[a].mUnk_08 != 0x1800) {
            mUnk_10e8[a].mUnk_10 = 1;
            mUnk_10e8[a].mUnk_0d = 0;
        } else {
            mUnk_10e8[a].mUnk_10 = 0;
        }
    }
    if (mUnk_10e8[a].mUnk_10 != 0) {
        return;
    }
    if (mUnk_10e8[a].mUnk_0d == 0) {
        s32 v3 = 0;
        if (x <= -168) {
            v3++;
        }
        if (x <= -88 && y >= 64 && y <= 192) {
            v3++;
        }
        if (x >= 136) {
            v3++;
        }
        if (x >= 56 && y >= 64 && y <= 192) {
            v3++;
        }
        if (v3 != 0) {
            mUnk_10e8[a].mUnk_10 = 2;
        }
    }
    if (mUnk_10e8[a].mUnk_0d == 0) {
        return;
    }
    s32 v4 = 0;
    if (x <= 72 && x >= -104) {
        v4++;
    }
    if (x >= -184 && x <= -104 && (y <= 64 || y >= 192)) {
        v4++;
    }
    if (x <= 152 && x >= 72 && (y <= 64 || y >= 192)) {
        v4++;
    }
    if (v4 != 0) {
        mUnk_10e8[a].mUnk_10 = 1;
    }
}

void UnkStruct_020f0ae8::func_ov129_020f13f4(s32 a) {
    if (mUnk_10e8[a].mUnk_10 == 0) {
        return;
    }
    if (mUnk_10e8[a].mUnk_10 == 1) {
        if (mUnk_10e8[a].mUnk_08 == 0x1800) {
            return;
        }
        mUnk_10e8[a].mUnk_08 += 224;
        if (mUnk_10e8[a].mUnk_08 >= 0x1800) {
            mUnk_10e8[a].mUnk_08 = 0x1800;
            mUnk_10e8[a].mUnk_10 = 3;
        }
        return;
    }
    if (mUnk_10e8[a].mUnk_10 != 2) {
        return;
    }
    if (mUnk_10e8[a].mUnk_08 == 0x1000) {
        return;
    }
    mUnk_10e8[a].mUnk_08 -= 224;
    if (mUnk_10e8[a].mUnk_08 <= 0x1000) {
        mUnk_10e8[a].mUnk_08 = 0x1000;
        mUnk_10e8[a].mUnk_10 = 3;
    }
}

void UnkStruct_020f0ae8::func_ov129_020f13c8() {
    UnkStruct_020f0ae8 *v1 = this;
    s32 i;
    for (i = 0; i < 64; i++, v1 = (UnkStruct_020f0ae8 *) ((u8 *) v1 + 20)) {
        v1->mUnk_11b0[0].mUnk_10 = 0;
        v1->mUnk_11b0[0].mUnk_12 = 0;
        v1->mUnk_11b0[0].mUnk_11 = 0;
    }
}

void UnkStruct_020f0ae8::func_ov129_020f1330() {
    s32 i;
    UnkStruct_020f0ae8 *v3 = this;
    for (i = 0; i < 64; i++, v3 = (UnkStruct_020f0ae8 *) ((u8 *) v3 + 20)) {
        if (v3->mUnk_11b0[0].mUnk_10 != 0) {
            v3->mUnk_11b0[0].mUnk_00 += v3->mUnk_11b0[0].mUnk_08;
            s32 v2 = 4;
            if (v3->mUnk_11b0[0].mUnk_13 == 0) {
                v2 = 12;
            }
            v3->mUnk_11b0[0].mUnk_0c++;
            if (v3->mUnk_11b0[0].mUnk_0c >= v2) {
                v3->mUnk_11b0[0].mUnk_0c = 0;
                v3->mUnk_11b0[0].mUnk_13++;
                if (v3->mUnk_11b0[0].mUnk_13 >= 4) {
                    v3->mUnk_11b0[0].mUnk_12 = 0;
                    v3->mUnk_11b0[0].mUnk_10 = 0;
                }
            }
        }
    }
}

void UnkStruct_020f0ae8::func_ov129_020f1294() {
    UnkStruct_020f0ae8 *v1 = this;
    s32 i;
    for (i = 0; i < 64; i++, v1 = (UnkStruct_020f0ae8 *) ((u8 *) v1 + 20)) {
        if (v1->mUnk_11b0[0].mUnk_12 != 0) {
            s32 x = v1->mUnk_11b0[0].mUnk_00 >> 12;
            s32 y = v1->mUnk_11b0[0].mUnk_04 >> 12;
            if (data_020887f0 != 0) {
                y = -(y + 32);
                x = 256 - x;
            }
            func_ov127_0209a024(
                data_ov129_02120950[data_ov129_021158ac[v1->mUnk_11b0[0].mUnk_13 + (v1->mUnk_11b0[0].mUnk_11 << 2)]], x,
                y, -1, -1);
        }
    }
}

void UnkStruct_020f0ae8::func_ov129_020f10d0(s32 a) {
    s32 i;
    UnkStruct_020f0ae8 *v1 = this;
    for (i = 0; i < 64; i++, v1 = (UnkStruct_020f0ae8 *) ((u8 *) v1 + 20)) {
        if (v1->mUnk_11b0[0].mUnk_10 == 0) {
            mUnk_11b0[i].mUnk_10 = 1;
            mUnk_11b0[i].mUnk_12 = 1;
            mUnk_11b0[i].mUnk_13 = 0;
            mUnk_11b0[i].mUnk_0c = 0;
            mUnk_11b0[i].mUnk_00 = mUnk_1008[a].mUnk_00;
            mUnk_11b0[i].mUnk_04 = mUnk_1008[a].mUnk_04;
            if (((func_0200e6f4() >> 16 & 0x7fff) * 2 >> 15) != 0) {
                mUnk_11b0[i].mUnk_08 = 1024;
                mUnk_11b0[i].mUnk_00 += ((func_0200e6f4() >> 16 & 0x7fff) * 16 >> 15) << 11;
            } else {
                mUnk_11b0[i].mUnk_08 = -1024;
                mUnk_11b0[i].mUnk_00 -= ((func_0200e6f4() >> 16 & 0x7fff) * 16 >> 15) << 11;
            }
            if (((func_0200e6f4() >> 16 & 0x7fff) * 2 >> 15) != 0) {
                mUnk_11b0[i].mUnk_04 -= ((func_0200e6f4() >> 16 & 0x7fff) * 8 >> 15) << 11;
            } else {
                mUnk_11b0[i].mUnk_04 += ((func_0200e6f4() >> 16 & 0x7fff) * 8 >> 15) << 11;
            }
            if (((func_0200e6f4() >> 16 & 0x7fff) * 8 >> 15 & 1) != 0) {
                mUnk_11b0[i].mUnk_11 = 1;
            } else {
                mUnk_11b0[i].mUnk_11 = 0;
            }
            return;
        }
    }
}

void UnkStruct_020f0ae8::func_ov129_020f10a8() {
    UnkStruct_020f0ae8 *v1 = this;
    s32 i;
    for (i = 0; i < 64; i++, v1 = (UnkStruct_020f0ae8 *) ((u8 *) v1 + 20)) {
        v1->mUnk_16b0[0].mUnk_10 = 0;
        v1->mUnk_16b0[0].mUnk_11 = 0;
    }
}

void UnkStruct_020f0ae8::func_ov129_020f0f8c() {
    s32 i;
    UnkStruct_020f0ae8 *v1 = this;
    s32 a;
    s16 b;
    for (i = 0; i < 64; i++, v1 = (UnkStruct_020f0ae8 *) ((u8 *) v1 + 20)) {
        if (v1->mUnk_16b0[0].mUnk_10 != 0) {
            b = data_02080304[(v1->mUnk_16b0[0].mUnk_0e >> 4 << 1) + 1];
            v1->mUnk_16b0[0].mUnk_00 += (s32) ((s64) b * v1->mUnk_16b0[0].mUnk_08 + 0x800 >> 12);
            a = data_02080304[v1->mUnk_16b0[0].mUnk_0e >> 4 << 1];
            v1->mUnk_16b0[0].mUnk_04 += (s32) ((s64) a * v1->mUnk_16b0[0].mUnk_08 + 0x800 >> 12);
            v1->mUnk_16b0[0].mUnk_0c++;
            if (v1->mUnk_16b0[0].mUnk_0c >= data_ov129_021158a4[v1->mUnk_16b0[0].mUnk_13]) {
                v1->mUnk_16b0[0].mUnk_0c = 0;
                v1->mUnk_16b0[0].mUnk_13++;
                if (v1->mUnk_16b0[0].mUnk_13 >= 4) {
                    v1->mUnk_16b0[0].mUnk_10 = 0;
                    v1->mUnk_16b0[0].mUnk_11 = 0;
                } else {
                    v1->mUnk_16b0[0].mUnk_12 = data_ov129_021158a0[v1->mUnk_16b0[0].mUnk_13];
                }
            }
        }
    }
}

void UnkStruct_020f0ae8::func_ov129_020f0f04() {
    UnkStruct_020f0ae8 *v1 = this;
    s32 i;
    for (i = 0; i < 64; i++, v1 = (UnkStruct_020f0ae8 *) ((u8 *) v1 + 20)) {
        if (v1->mUnk_16b0[0].mUnk_11 != 0) {
            s32 x = v1->mUnk_16b0[0].mUnk_00 >> 12;
            s32 y = v1->mUnk_16b0[0].mUnk_04 >> 12;
            if (data_020887f0 != 0) {
                y = -(y + 32);
                x = 256 - x;
            }
            func_ov127_0209a024(data_ov129_02120a18[v1->mUnk_16b0[0].mUnk_12], x, y, -1, -1);
        }
    }
}

void UnkStruct_020f0ae8::func_ov129_020f0de0(s32 a, s32 b) {
    s32 i;
    for (i = 0; i < 4; i++) {
        s32 j;
        UnkStruct_020f0ae8 *v1 = this;
        for (j = 0; j < 64; j++, v1 = (UnkStruct_020f0ae8 *) ((u8 *) v1 + 20)) {
            if (v1->mUnk_16b0[0].mUnk_10 == 0) {
                v1 = (UnkStruct_020f0ae8 *) ((u8 *) this + j * 20);
                v1->mUnk_16b0[0].mUnk_10 = 1;
                v1->mUnk_16b0[0].mUnk_00 = (mUnk_188[a].mUnk_00 + mUnk_188[b].mUnk_00) >> 1;
                v1->mUnk_16b0[0].mUnk_04 = (mUnk_188[a].mUnk_04 + mUnk_188[b].mUnk_04) >> 1;
                v1->mUnk_16b0[0].mUnk_11 = 1;
                v1->mUnk_16b0[0].mUnk_13 = 0;
                v1->mUnk_16b0[0].mUnk_12 = 2;
                v1->mUnk_16b0[0].mUnk_0c = 0;
                v1->mUnk_16b0[0].mUnk_08 = 0x1c00;
                if (i == 0) {
                    v1->mUnk_16b0[0].mUnk_0e = -mUnk_188[a].mUnk_34;
                } else if (i == 1) {
                    v1->mUnk_16b0[0].mUnk_0e = -mUnk_188[b].mUnk_34;
                } else {
                    u16 v2 = (u16) (-(mUnk_188[a].mUnk_34 + mUnk_188[b].mUnk_34)) >> 1;
                    if (i == 3) {
                        v2 += 0x8000;
                    }
                    v1->mUnk_16b0[0].mUnk_0e = v2;
                }
                break;
            }
        }
    }
}

void UnkStruct_020f0ae8::func_ov129_020f0db8() {
    s32 i;
    for (i = 0; i < 40; i++) {
        mUnk_1bb8[i].mUnk_14 = 0;
        mUnk_1bb8[i].mUnk_15 = 0;
    }
}

void UnkStruct_020f0ae8::func_ov129_020f0cdc() {
    UnkStruct_020f0ae8 *v1 = this;
    s32 i;
    for (i = 0; i < 40; i++, v1 = (UnkStruct_020f0ae8 *) ((u8 *) v1 + 24)) {
        if (v1->mUnk_1bb8[0].mUnk_14 != 0) {
            v1->mUnk_1bb8[0].mUnk_00 += v1->mUnk_1bb8[0].mUnk_08;
            v1->mUnk_1bb8[0].mUnk_04 += v1->mUnk_1bb8[0].mUnk_0c;
            if (v1->mUnk_1bb8[0].mUnk_17 == 0) {
                v1->mUnk_1bb8[0].mUnk_0c += 768;
            } else {
                v1->mUnk_1bb8[0].mUnk_0c -= 768;
            }
            s32 v2 = v1->mUnk_1bb8[0].mUnk_08;
            if (v2 > 0) {
                v1->mUnk_1bb8[0].mUnk_08 = v2 - (v2 >> 8);
            } else if (v2 < 0) {
                v1->mUnk_1bb8[0].mUnk_08 = v2 + (v2 >> 8);
            }
            v1->mUnk_1bb8[0].mUnk_12++;
            if (v1->mUnk_1bb8[0].mUnk_12 >= 2) {
                v1->mUnk_1bb8[0].mUnk_12 = 0;
                v1->mUnk_1bb8[0].mUnk_16++;
                if (v1->mUnk_1bb8[0].mUnk_16 >= 20) {
                    v1->mUnk_1bb8[0].mUnk_15 = 0;
                    v1->mUnk_1bb8[0].mUnk_14 = 0;
                }
            }
        }
    }
}

void UnkStruct_020f0ae8::func_ov129_020f0c48() {
    UnkStruct_020f0ae8 *v1 = this;
    s32 i;
    for (i = 0; i < 40; i++, v1 = (UnkStruct_020f0ae8 *) ((u8 *) v1 + 24)) {
        if (v1->mUnk_1bb8[0].mUnk_15 != 0) {
            s32 x = v1->mUnk_1bb8[0].mUnk_00 >> 12;
            s32 y = v1->mUnk_1bb8[0].mUnk_04 >> 12;
            if (data_020887f0 != 0) {
                y = -(y + 32);
                x = 256 - x;
            }
            func_ov127_0209a024(data_ov129_021209d0[data_ov129_021158ec[v1->mUnk_1bb8[0].mUnk_16]], x, y, -1, -1);
        }
    }
}

void UnkStruct_020f0ae8::func_ov129_020f0b58(s32 a) {
    s32 i;
    for (i = 0; i < 5; i++) {
        s32 j;
        UnkStruct_020f0ae8 *v2;
        for (j = 0, v2 = this; j < 40; j++, v2 = (UnkStruct_020f0ae8 *) ((u8 *) v2 + 24)) {
            if (v2->mUnk_1bb8[0].mUnk_14 == 0) {
                v2 = (UnkStruct_020f0ae8 *) ((u8 *) this + j * 24);
                v2->mUnk_1bb8[0].mUnk_14 = 1;
                v2->mUnk_1bb8[0].mUnk_15 = 1;
                v2->mUnk_1bb8[0].mUnk_16 = 0;
                v2->mUnk_1bb8[0].mUnk_12 = 0;
                v2->mUnk_1bb8[0].mUnk_00 = mUnk_1008[a].mUnk_00;
                v2->mUnk_1bb8[0].mUnk_08 = data_ov129_021158c4[i];
                v2->mUnk_1bb8[0].mUnk_0c = data_ov129_021158d8[i];
                if (mUnk_1008[a].mUnk_04 <= 0) {
                    v2->mUnk_1bb8[0].mUnk_17 = 1;
                    v2->mUnk_1bb8[0].mUnk_04 = mUnk_1008[a].mUnk_04 + 0x20000;
                } else {
                    v2->mUnk_1bb8[0].mUnk_17 = 0;
                    v2->mUnk_1bb8[0].mUnk_0c = -v2->mUnk_1bb8[0].mUnk_0c;
                    v2->mUnk_1bb8[0].mUnk_04 = mUnk_1008[a].mUnk_04 - 0x20000;
                }
                break;
            }
        }
    }
}

UnkStruct_020f0ae8::~UnkStruct_020f0ae8() {}

UnkStruct_020ee918::UnkStruct_020ee918() : mUnk_04(NULL), mUnk_08(NULL) {}

UnkStruct_020f07e4 *func_ov129_020f09f4(void) {
    return new UnkStruct_020f07e4();
}

s32 UnkStruct_020f07e4::func_v0() {
    func_ov127_02099af0(32);
    func_ov129_020b98cc();
    func_ov129_020b97fc();
    void *v1 = func_020087f0(0xcd14);
    void *v2 = func_020087f0(0xcd07);
    func_02067258(v1, (u16 *) HW_DB_OBJ_VRAM);
    func_02067258(v1, (u16 *) HW_OBJ_VRAM);
    GX_LoadOBJPltt(v2, 0, 256);
    GXS_LoadOBJPltt(v2, 0, 256);
    func_020087c0(v1);
    func_020087c0(v2);
    data_0208b594 = 17;
    data_0208b590 = 24;
    reg_G2_BG0CNT = (reg_G2_BG0CNT & ~3) | 1;
    reg_G2S_DB_BG1CNT &= ~3;
    mUnk_c0.func_ov127_0209dc5c();
    if (!mUnk_984.func_ov127_0209ec2c()) {
        return 0;
    }
    func_v19(-1);
    mUnk_35ea = 0;
    return 1;
}
