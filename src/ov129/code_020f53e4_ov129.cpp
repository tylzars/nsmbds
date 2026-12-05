#include "ov129/code_020f4dec_ov129.h"
#include "ov129/code_020b8920_ov129.h"
#include "registers.h"
#include "main/code_02007f70.h"
#include "main/code_0200da60.h"
#include "main/code_0202509c.h"
#include "code_02061d7c.h"
#include "code_02063894.h"
#include "code_02067258.h"
#include "ov129/code_020f6328_ov129.h"
#include "ov129/code_020f08d4_ov129.h"
#include "ov129/data_ov129.h"
#include "main/code_0200c7d4.h"
#include "autoload_2/code_02043380.h"
#include "code_02066e64.h"
#include "autoload_2/data_02080304.h"
#include "ov129/code_020e7774_ov129.h"
#include "main/code_0200e73c.h"
#include "main/code_0201b518.h"
#include "main/code_02021108.h"
#include "autoload_2/code_02045760.h"
#include "main/code_02010094.h"
#include "ov129/code_020b9e04_ov129.h"
#include "code_0206320c.h"
#include "autoload_3/data_0208b584.h"

void UnkStruct_020f53e4::func_ov129_020f8e04(s32 a) {
    mUnk_1bc[a].mUnk_38 = 0;
    mUnk_1bc[a].mUnk_3a = 0;
}

void UnkStruct_020f53e4::func_ov129_020f8e1c(s32 a) {
    mUnk_1bc[a].mUnk_00 += mUnk_1bc[a].mUnk_08;
    mUnk_1bc[a].mUnk_04 += mUnk_1bc[a].mUnk_0c;
    mUnk_1bc[a].mUnk_24 += 16;
    mUnk_1bc[a].mUnk_0c += mUnk_1bc[a].mUnk_24;
    if (mUnk_1bc[a].mUnk_0c >= 0x8000) {
        mUnk_1bc[a].mUnk_0c = 0x8000;
    }
    if (mUnk_1bc[a].mUnk_36 != 0) {
        mUnk_1bc[a].mUnk_36--;
        if (mUnk_1bc[a].mUnk_36 == 32) {
            func_ov129_020c0428(mUnk_1bc[a].mUnk_3f & 3, 1);
            s32 v1 = mUnk_1bc[a].mUnk_3f;
            func_ov129_020f62a8(mUnk_1bc[a].mUnk_00, mUnk_1bc[a].mUnk_04, func_ov129_020c0370(v1), v1);
        }
    }
    if (mUnk_1bc[a].mUnk_04 >> 12 >= 168) {
        func_ov129_020f81b4(a);
    }
}

void UnkStruct_020f53e4::func_ov129_020f8f40() {
    if (mUnk_14e4 == 0) {
        return;
    }
    for (s32 i = 0; i < 4; i++) {
        if ((data_02088854[i] & 2) == 0) {
            continue;
        }
        if (mUnk_14d0[i] == 0) {
            continue;
        }
        mUnk_14d0[i]--;
        if ((s16) mUnk_14d0[i] > 0) {
            continue;
        }
        mUnk_14d0[i] = 0;
        for (s32 j = 0; j < 48; j++) {
            if (mUnk_1bc[j].mUnk_38 != 0) {
                continue;
            }
            mUnk_1bc[j].mUnk_38 = 1;
            mUnk_1bc[j].mUnk_39 = 0;
            mUnk_1bc[j].mUnk_24 = 0;
            mUnk_1bc[j].mUnk_00 = 0x80000;
            mUnk_1bc[j].mUnk_04 = 0x28000;
            mUnk_1bc[j].mUnk_10 = 0;
            mUnk_1bc[j].mUnk_14 = 0;
            mUnk_1bc[j].mUnk_3b = 0;
            mUnk_1bc[j].mUnk_08 = 0;
            mUnk_1bc[j].mUnk_0c = 0;
            mUnk_1bc[j].mUnk_36 = 0;
            mUnk_1bc[j].mUnk_30 = 0;
            mUnk_1bc[j].mUnk_32 = 0;
            mUnk_1bc[j].mUnk_3c = 0;
            mUnk_1bc[j].mUnk_3d = 0;
            mUnk_1bc[j].mUnk_3e = 0;
            mUnk_1bc[j].mUnk_28 = 0;
            mUnk_1bc[j].mUnk_2c = 4;
            mUnk_1bc[j].mUnk_3f = i;
            mUnk_1bc[j].mUnk_40 = i;
            if (i == data_020887f0) {
                mUnk_14e0 = j + 1;
                mUnk_1bc[j].mUnk_3a = 1;
            } else {
                mUnk_1bc[j].mUnk_3a = 0;
            }
            if (mUnk_14da != 0) {
                if (i == data_020887f0) {
                    func_ov130_021232a8(0x13b);
                }
            } else {
                mUnk_14da++;
            }
            break;
        }
    }
}

void UnkStruct_020f53e4::func_ov129_020f90c4() {
    mUnk_14c4 = 0;
    for (s32 i = 0; i < 48; i++) {
        mUnk_1bc[i].mUnk_00 = 0;
        mUnk_1bc[i].mUnk_04 = 0;
        mUnk_1bc[i].mUnk_18 = 0;
        mUnk_1bc[i].mUnk_1c = 0;
        mUnk_1bc[i].mUnk_20 = 0;
        mUnk_1bc[i].mUnk_24 = 0;
        mUnk_1bc[i].mUnk_34 = 0;
        mUnk_1bc[i].mUnk_36 = 0;
        mUnk_1bc[i].mUnk_38 = 0;
        mUnk_1bc[i].mUnk_39 = 0;
        mUnk_1bc[i].mUnk_3a = 0;
    }
    for (s32 i = 0; i < 16; i++) {
        mUnk_f7c[i].mUnk_16 = 0;
        mUnk_f7c[i].mUnk_14 = 0;
    }
    mUnk_14d8 = 0;
    mUnk_14dc = 0;
    mUnk_14e1 = 0;
    mUnk_14e2 = 0;
    mUnk_14e3 = 0;
    mUnk_14e4 = 0;
    mUnk_14da = 0;
    func_ov129_020f79ac();
    func_ov129_020f6140();
    func_ov129_020f55d4();
    for (s32 i = 0; i < 127; i++) {
        mUnk_14ea[0][i] = 0xff;
        mUnk_14ea[1][i] = 0xff;
        mUnk_14ea[2][i] = 0xff;
        mUnk_14ea[3][i] = 0xff;
    }
}

void UnkStruct_020f53e4::func_v19(s32 a) {
    mUnk_14c4 = 0;
    mUnk_64 = 0;
    if ((u32) mUnk_64 > 0x270e) {
        mUnk_64 = 0x270e;
    }
    func_ov127_020996ac(0x2f);
    func_ov129_020f90c4();
}

s32 UnkStruct_020f53e4::func_v9() {
    func_ov129_020f5444();
    func_ov129_020f7a9c();
    if ((u32) (mUnk_14c4 - 2) <= 1) {
        mUnk_c0.func_ov129_020c06dc();
    }
    func_ov129_020f6328();
    func_ov129_020f619c();
    func_ov129_020f823c();
    func_ov129_020f65c8();
    func_ov129_020f55e8();
    return 1;
}

s32 UnkStruct_020f53e4::func_v6() {
    switch (mUnk_14c4) {
        case 0:
            func_ov129_020f616c();
            func_ov129_020f7914();
            func_ov129_020f60d8();
            func_ov129_020f55a0();
            mUnk_14d0[3] = 16;
            mUnk_14d0[2] = mUnk_14d0[3];
            mUnk_14d0[1] = mUnk_14d0[2];
            mUnk_14d0[0] = mUnk_14d0[1];
            mUnk_14c4 = 1;
            break;
        case 1:
            func_ov129_020f5498();
            func_ov129_020f7acc();
            func_ov129_020f8f40();
            func_ov129_020f8350();
            func_ov129_020f7894();
            func_ov129_020f6074();
            func_ov129_020f638c();
            func_ov129_020f79d0();
            break;
        case 2:
            func_ov129_020f8350();
            func_ov129_020f7894();
            func_ov129_020f6074();
            func_ov129_020f638c();
            if (mUnk_14d8 != 0) {
                mUnk_14d8--;
            } else {
                func_ov129_020f64e8();
            }
            func_ov129_020f6214();
            break;
        case 3:
            func_ov129_020f8350();
            func_ov129_020f7894();
            func_ov129_020f6074();
            func_ov129_020f6214();
            if (mUnk_14d8 != 0) {
                mUnk_14d8--;
                if ((s16) mUnk_14d8 <= 0) {
                    func_ov129_020ba4a8(1);
                    data_ov129_02118568 = 128;
                    data_ov129_02118554 = 160;
                    data_ov129_0211855c = 128;
                    data_ov129_02118564 = 160;
                    data_ov129_02118548 = 128;
                    data_ov129_0211854c = 160;
                    if (mUnk_14e1 == 2) {
                        func_ov129_020b91cc(12);
                    } else {
                        func_ov129_020b91cc(func_ov129_020c033c(data_020887f0) + 5);
                    }
                }
            }
            break;
    }
    mUnk_c0.func_ov129_020c0afc();
    return 1;
}

static inline void func_020f53e4_v0_inline(void *d, u16 v, u32 n) {
    MIi_CpuClear16(v, d, n);
}
s32 UnkStruct_020f53e4::func_v0() {
    data_0208b594 |= 8;
    reg_G2_BG3CNT = (reg_G2_BG3CNT & ~3) | 1;
    reg_G2_BG3CNT = reg_G2_BG3CNT & ~0x40;
    reg_G2_BG3OFS = 0;
    reg_G2_BG3CNT = (reg_G2_BG3CNT & 0x43) | 0x1210;
    void *v1 = func_020087f0(0xeb06);
    func_02067258(v1, (u16 *) G2_GetBG3CharPtr());
    func_020087c0(v1);
    v1 = func_020087f0(0xeb07);
    GX_LoadBGPltt(v1, 96, 416);
    func_020087c0(v1);
    v1 = func_020087f0(0xeb08);
    GX_LoadBG3Scr(v1, 0, 0x800);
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
    MIi_CpuClear16(0, G2S_GetBG2CharPtr(), 0x6000);
    s32 v4 = 0;
    for (s32 i = 0; i < 24; i++) {
        for (s32 j = 0; j < 32; v4++, j++) {
            func_020f53e4_v0_inline((u16 *) G2S_GetBG2ScrPtr() + j + i * 32, v4, 2);
        }
    }
    func_ov127_020992bc(0, 2, 0);
    reg_G2S_DB_BG3CNT = (reg_G2S_DB_BG3CNT & ~3) | 2;
    reg_G2S_DB_BG3CNT = reg_G2S_DB_BG3CNT & ~0x40;
    reg_G2S_DB_BG3OFS = 0;
    reg_G2S_DB_BG3CNT = (reg_G2S_DB_BG3CNT & 0x43) | 0x208;
    v1 = func_020087f0(0xeb03);
    func_02067258(v1, (u16 *) G2S_GetBG3CharPtr());
    func_020087c0(v1);
    v1 = func_020087f0(0xeb04);
    GXS_LoadBGPltt(v1, 96, 416);
    func_020087c0(v1);
    v1 = func_020087f0(0xeb05);
    GXS_LoadBG3Scr(v1, 0, 0x800);
    func_020087c0(v1);
    reg_G2S_DB_BG0CNT = (reg_G2S_DB_BG0CNT & ~3) | 1;
    reg_G2S_DB_BG0CNT = reg_G2S_DB_BG0CNT & ~0x40;
    reg_G2S_DB_BG0OFS = 0;
    reg_G2S_DB_BG0CNT = (reg_G2S_DB_BG0CNT & 0x43) | 0x608;
    v1 = func_020087f0(0xeb00);
    GXS_LoadBG0Scr(v1, 0, 0x800);
    func_020087c0(v1);
    func_02067258(v2, (u16 *) HW_DB_OBJ_VRAM);
    GXS_LoadOBJPltt(v3, 0, 256);
    func_020087c0(v2);
    func_020087c0(v3);
    func_ov129_020f90c4();
    mUnk_c0.func_ov129_020c0b54();
    func_ov129_020f616c();
    func_ov129_020f7914();
    func_ov129_020f60d8();
    func_ov129_020f55a0();
    func_ov127_02099af0(32);
    mUnk_68 = 1;
    mUnk_14d0[3] = 16;
    mUnk_14d0[2] = mUnk_14d0[3];
    mUnk_14d0[1] = mUnk_14d0[2];
    mUnk_14d0[0] = mUnk_14d0[1];
    mUnk_14c4 = 1;
    return TRUE;
}

UnkStruct_020f53e4 *func_ov129_020f97ec(void) {
    return new UnkStruct_020f53e4();
}

static inline s32 func_ov129_020f8484_inline1(s32 k) {
    return data_0208b4c8[k].mUnk_02;
}

static inline s32 func_ov129_020f8484_inline2(s32 k) {
    return data_0208b4c8[k].mUnk_03;
}

const u8 data_ov129_02115928[4] = {1, 2, 3, 4};

const u8 data_ov129_02115934[8] = {7, 8, 9, 0xa, 9, 8, 0, 0};
const s32 data_ov129_02115954[2] = {-0x140, -0x140};
const u8 data_ov129_0211595c[8] = {4, 2, 3, 2, 4, 2, 3, 2};
const s32 data_ov129_0211596c[3] = {-0x140, -0x140, -0x140};
const s32 data_ov129_02115978[3] = {-0x140, -0x188, -0x140};
const s32 data_ov129_02115984[3] = {-0x164, -0xfe, -0x164};
const s32 data_ov129_021159f0[4] = {0x14, 0x50, 0, 0x28};
const s32 data_ov129_021159d0[4] = {-0x140, -0xfe, -0x140, -0x182};
const s32 data_ov129_021159e0[4] = {-0x140, -0x188, -0x140, -0xf8};
const s32 data_ov129_02115a00[5] = {0, 0, 0, 2, 5};
const s32 data_ov129_02115a50[5] = {0, 0, 0, 2, 5};
const s32 data_ov129_02115a14[5] = {0, 0, 0, 2, 5};
const s32 data_ov129_02115a28[5] = {0, 0, 0, 2, 5};
const s32 data_ov129_02115a3c[5] = {0, 0, 0, 2, 5};
const s32 data_ov129_02115a94[6] = {0x60, 0xe0, 0x58, 0xd8, 0x40, 0xc0};
const s32 data_ov129_02115aac[8] = {-0x18, 0x118, 0x400, -0x400, 0x8000, 0, 0x8000, 0x8000};
const s32 data_ov129_02115acc[8] = {-0x18, 0x118, 0x400, -0x400, 0x8000, 0, 0x8000, 0x8000};
const s32 data_ov129_02115aec[9] = {0x28, 0xd8, 0x34, 0x80, 0xcc, 0x28, 0x80, 0xd8, 0x80};
const s32 data_ov129_02115b10[9] = {-0x80, -0x80, -0xa4, -0x3e, -0xa4, -0x80, -0x3e, -0x80, -0xc2};
const s32 data_ov129_02115b34[9] = {0x28, 0xd8, 0x28, 0xd8, 0x80, 0x40, 0x40, 0xc0, 0xc0};
const s32 data_ov129_02115b58[9] = {-0x80, -0x80, -0x80, -0x80, -0x80, -0xc8, -0x38, -0xc8, -0x38};
const s32 data_ov129_02115b7c[9] = {-0x18, 0x80, 0x118, 0x400, 0, -0x400, 1, 0, 3};
const s32 data_ov129_02115ba0[9] = {0x50, 0xb0, 0x30, 0x80, 0xd0, 0x20, 0x60, 0xa0, 0xe0};
const s32 data_ov129_02115bc4[9] = {-0x400, 0x400, -0x400, 0, 0x400, -0x400, -0x400, 0x400, 0x400};
const s32 data_ov129_02115be8[9] = {0x28, 0xd8, 0x28, 0x80, 0xd8, 0x28, 0x80, 0xd8, 0x80};
const s32 data_ov129_02115c0c[9] = {-0x80, -0x80, -0x80, -0xc8, -0x80, -0x80, -0xc8, -0x80, -0x38};
const s32 data_ov129_02115c30[12] = {-0x18, 0xc0, 0x118, 0x40, 0x400, -0x400, -0x400, 0x400, 1, 0, 3, 2};
const s32 data_ov129_02115c60[12] = {-0x18, 0x118, 0x80, 0x400, -0x400, 0, 0x8000, 0, 0x4000, 0x8000, 0x8000, 0};
const s32 data_ov129_02115c90[12] = {6,      0xb0,   0xfa,   0x400,  -0x400, -0x400,
                                     0x9555, 0x4000, 0xeaaa, 0x9555, 0x4000, 0xeaaa};
const s32 data_ov129_02115cc0[16] = {-8,     0x88,   0x108,  0x78,   0x400,  -0x400, -0x400, 0x400,
                                     0xa000, 0x6000, 0x2000, 0xe000, 0xc000, 0x4000, 0xc000, 0x4000};
const s32 data_ov129_02115d00[16] = {-0x18,  0xb0,   0x118, 0x50,   0x400,  -0x400, -0x400, 0x400,
                                     0x8000, 0x4000, 0,     0xc000, 0x8000, 0x4000, 0,      0};
s32 *data_ov129_0211aae0[5] = {(s32 *) data_ov129_02115acc, (s32 *) data_ov129_02115acc, (s32 *) data_ov129_02115acc,
                               (s32 *) data_ov129_02115c90, (s32 *) data_ov129_02115d00};
s32 *data_ov129_0211aaf4[5] = {(s32 *) data_ov129_0211594c, (s32 *) data_ov129_0211594c, (s32 *) data_ov129_0211594c,
                               (s32 *) data_ov129_02115984, (s32 *) data_ov129_021159d0};
s32 *data_ov129_0211ab08[5] = {(s32 *) data_ov129_02115954, (s32 *) data_ov129_02115954, (s32 *) data_ov129_02115954,
                               (s32 *) data_ov129_0211596c, (s32 *) data_ov129_021159c0};
s32 *data_ov129_0211ab1c[5] = {(s32 *) data_ov129_02115a7c, (s32 *) data_ov129_02115a7c, (s32 *) data_ov129_02115a7c,
                               (s32 *) data_ov129_02115b7c, (s32 *) data_ov129_02115c30};
s32 *data_ov129_0211ab30[5] = {(s32 *) data_ov129_0211593c, (s32 *) data_ov129_0211593c, (s32 *) data_ov129_0211593c,
                               (s32 *) data_ov129_02115978, (s32 *) data_ov129_021159e0};
Unk02118e0c data_ov129_0211ab44 = {(void *) func_ov129_020f97ec, 0x1720172, 1, 7, data_ov129_0211aad4};

const u8 data_ov129_02115924[4] = {6, 5, 4, 0};
const u8 data_ov129_02115920[4] = {4, 5, 6, 0};
const s32 data_ov129_0211594c[2] = {-0x140, -0x140};
const u8 data_ov129_02115944[8] = {0xb, 0xc, 0xd, 0xe, 0xf, 0xe, 0xd, 0xc};
const s32 data_ov129_0211593c[2] = {-0x140, -0x140};
const s32 data_ov129_02115964[2] = {0x40, 0xc0};
const u8 data_ov129_0211592c[8] = {0, 1, 2, 3, 2, 1, 0, 0};
const s32 data_ov129_02115990[4] = {0x130010, 0x130014, 0x130014, 0x10};
const s32 data_ov129_021159a0[4] = {0x110010, 0x110012, 0x110012, 0x10};
const u16 data_ov129_021159b0[8] = {5, 5, 0x50, 8, 0x50, 5, 0x4b, 0};
const s32 data_ov129_021159c0[4] = {-0x188, -0xf8, -0x188, -0xf8};
const s32 data_ov129_02115a64[6] = {0x20, 0xa0, 0x28, 0xa8, 0x40, 0xc0};
const s32 data_ov129_02115a7c[6] = {-0x18, 0x118, 0x400, -0x400, 1, 3};
s32 data_ov129_0211aad4[3] = {0x1d, 0x2b, 0x2f};
s32 *data_ov129_0211ab58[5] = {(s32 *) data_ov129_02115aac, (s32 *) data_ov129_02115aac, (s32 *) data_ov129_02115aac,
                               (s32 *) data_ov129_02115c60, (s32 *) data_ov129_02115cc0};

Unk020f53e4Fn data_ov129_02122334[8] = {data_ov129_0211aa54, data_ov129_0211aa6c, data_ov129_0211a9fc,
                                        data_ov129_0211aacc, data_ov129_0211aa5c, data_ov129_0211aac4,
                                        data_ov129_0211a9ec, data_ov129_0211aaac};

Unk020f53e4Fn data_ov129_021222fc[7] = {data_ov129_0211aaa4, data_ov129_0211aa7c, data_ov129_0211aa74,
                                        data_ov129_0211aa14, data_ov129_0211aa0c, data_ov129_0211aa64,
                                        data_ov129_0211aa84};

Unk020f53e4Fn data_ov129_021222bc[3] = {data_ov129_0211aa9c, data_ov129_0211aa8c, data_ov129_0211a9e4};

Unk020f53e4Fn data_ov129_0212228c[3] = {data_ov129_0211aa1c, data_ov129_0211aa04, data_ov129_0211aa24};

Unk020f53e4Fn data_ov129_021222a4[3] = {data_ov129_0211aa3c, data_ov129_0211aa4c, data_ov129_0211aab4};

Unk020f53e4Fn data_ov129_021222d4[5] = {data_ov129_0211aabc, data_ov129_0211aa2c, data_ov129_0211aa94,
                                        data_ov129_0211aa34, data_ov129_0211aa44};

void UnkStruct_020f53e4::func_ov129_020f8d1c(s32 a) {
    mUnk_1bc[a].mUnk_36++;
    if (mUnk_1bc[a].mUnk_36 >= 4) {
        mUnk_1bc[a].mUnk_36 = 0;
        mUnk_1bc[a].mUnk_3d++;
        if (mUnk_1bc[a].mUnk_3d >= 4) {
            mUnk_1bc[a].mUnk_3d = 0;
        }
    }
    mUnk_1bc[a].mUnk_3c = data_ov129_02115928[mUnk_1bc[a].mUnk_3d];
    if (mUnk_1bc[a].mUnk_3e != 0) {
        mUnk_1bc[a].mUnk_3c += 4;
    }
    mUnk_1bc[a].mUnk_00 += mUnk_1bc[a].mUnk_08;
    s32 v2 = mUnk_1bc[a].mUnk_00 >> 12;
    if (v2 >= 272 || v2 <= -16) {
        mUnk_1bc[a].mUnk_39 = 6;
    }
}

void UnkStruct_020f53e4::func_ov129_020f8bec(s32 a) {
    mUnk_1bc[a].mUnk_04 += mUnk_1bc[a].mUnk_0c;
    s32 v2 = mUnk_1bc[a].mUnk_0c;
    mUnk_1bc[a].mUnk_0c = v2 + 0x200;
    if (v2 < 0 && mUnk_1bc[a].mUnk_0c >= 0) {
        mUnk_1bc[a].mUnk_30 = 0;
        s32 v3 = mUnk_1bc[a].mUnk_00 >> 12;
        if (v3 > 128) {
            mUnk_1bc[a].mUnk_3e = 1;
            mUnk_1bc[a].mUnk_3c = 5;
            mUnk_1bc[a].mUnk_08 = 0x1000;
        } else if (v3 < 128) {
            mUnk_1bc[a].mUnk_3e = 0;
            mUnk_1bc[a].mUnk_3c = 1;
            mUnk_1bc[a].mUnk_08 = -0x1000;
        } else if ((((func_0200e6f4() >> 16) & 0x7fff) * 2) >> 15) {
            mUnk_1bc[a].mUnk_3e = 1;
            mUnk_1bc[a].mUnk_3c = 5;
            mUnk_1bc[a].mUnk_08 = 0x1000;
        } else {
            mUnk_1bc[a].mUnk_3e = 0;
            mUnk_1bc[a].mUnk_3c = 1;
            mUnk_1bc[a].mUnk_08 = -0x1000;
        }
    }
    if ((mUnk_1bc[a].mUnk_04 >> 12) >= 168) {
        mUnk_1bc[a].mUnk_04 = 0xa8000;
        mUnk_1bc[a].mUnk_39 = 5;
    }
}

void UnkStruct_020f53e4::func_ov129_020f8ad8(s32 a) {
    mUnk_1bc[a].mUnk_00 += mUnk_1bc[a].mUnk_08;
    mUnk_1bc[a].mUnk_04 += mUnk_1bc[a].mUnk_0c;
    mUnk_1bc[a].mUnk_24 += 32;
    mUnk_1bc[a].mUnk_0c += mUnk_1bc[a].mUnk_24;
    mUnk_1bc[a].mUnk_30 += mUnk_1bc[a].mUnk_32;
    if (mUnk_1bc[a].mUnk_0c >= 0x8000) {
        mUnk_1bc[a].mUnk_0c = 0x8000;
    }
    s32 v2 = mUnk_1bc[a].mUnk_00 >> 12;
    u8 v4 = mUnk_1bc[a].mUnk_3f;
    s32 v3 = mUnk_1bc[a].mUnk_04 >> 12;
    if (v4 != data_020887f0) {
        if (v3 >= -16) {
            mUnk_1bc[a].mUnk_3a = 0;
        }
    }
    if (v3 <= -320) {
        mUnk_1bc[a].mUnk_39 = 6;
    }
    if (v2 >= 320 || v2 <= -64) {
        mUnk_1bc[a].mUnk_39 = 6;
    }
    if (v3 >= 168) {
        func_ov129_020f81b4(a);
    }
}

void UnkStruct_020f53e4::func_ov129_020f882c(s32 a) {
    s32 b;
    s32 c;
    s16 d;
    if (data_02080304[(mUnk_1bc[a].mUnk_34 >> 4) * 2] <= 0) {
        d = *((&data_02080304[(mUnk_1bc[a].mUnk_34 >> 4) * 2 + 1]));
        mUnk_1bc[a].mUnk_00 += (s32) ((s64) d * mUnk_1bc[a].mUnk_20 + 0x800 >> 12);
        b = (mUnk_1bc[a].mUnk_34 >> 4) * 2;
        mUnk_1bc[a].mUnk_04 += (s32) ((s64) data_02080304[b] * mUnk_1bc[a].mUnk_20 + 0x800 >> 12);
        mUnk_1bc[a].mUnk_24 += 16;
        mUnk_1bc[a].mUnk_20 -= mUnk_1bc[a].mUnk_24;
        if (mUnk_1bc[a].mUnk_24 >= 0x600) {
            mUnk_1bc[a].mUnk_24 = 0x600;
        }
        if (mUnk_1bc[a].mUnk_20 < 0) {
            mUnk_1bc[a].mUnk_39 = 3;
            mUnk_1bc[a].mUnk_20 = 0;
            mUnk_1bc[a].mUnk_24 = 0;
            mUnk_1bc[a].mUnk_0c = 0;
            mUnk_1bc[a].mUnk_08 = 0;
        }
    } else {
        mUnk_1bc[a].mUnk_00 += mUnk_1bc[a].mUnk_08;
        mUnk_1bc[a].mUnk_04 += mUnk_1bc[a].mUnk_0c;
        mUnk_1bc[a].mUnk_24 += 16;
        mUnk_1bc[a].mUnk_0c += mUnk_1bc[a].mUnk_24;
        s32 v2 = mUnk_1bc[a].mUnk_08;
        if (v2 > 0) {
            v2 -= 0x200;
            if (v2 <= 0) {
                v2 = 0;
            }
        } else if (v2 < 0) {
            v2 += 0x200;
            if (v2 >= 0) {
                v2 = 0;
            }
        } else {
            mUnk_1bc[a].mUnk_39 = 3;
            mUnk_1bc[a].mUnk_20 = 0;
            mUnk_1bc[a].mUnk_24 = 0;
            mUnk_1bc[a].mUnk_08 = 0;
            return;
        }
        mUnk_1bc[a].mUnk_08 = v2;
    }
    s32 v3 = mUnk_1bc[a].mUnk_00 >> 12;
    s32 v4 = mUnk_1bc[a].mUnk_04 >> 12;
    if (mUnk_1bc[a].mUnk_3a == 0) {
        if (v4 <= -16) {
            mUnk_1bc[a].mUnk_3a = 1;
        }
    }
    mUnk_1bc[a].mUnk_30 += mUnk_1bc[a].mUnk_32;
    if (v4 <= -320 || v4 >= 208) {
        mUnk_1bc[a].mUnk_39 = 6;
    }
    if (v3 >= 320 || v3 <= -64) {
        mUnk_1bc[a].mUnk_39 = 6;
    }
    c = mUnk_1bc[a].mUnk_3f;
    if (c == data_020887f0) {
        func_ov129_020f7ba8();
        if (mUnk_14e0 != 0) {
            func_ov129_020f7ccc();
        }
    }
}

void UnkStruct_020f53e4::func_ov129_020f8484(s32 a) {
    u8 v2 = mUnk_1bc[a].mUnk_3f;
    if (data_0208b4c8[v2].mUnk_00 != 0) {
        u32 x;
        s32 y;
        x = data_0208b4c8[v2].mUnk_02;
        y = data_0208b4c8[v2].mUnk_03;
        mUnk_1bc[a].mUnk_00 = mUnk_1bc[a].mUnk_10 + (x << 12);
        y = mUnk_1bc[a].mUnk_14 + (y << 12);
        mUnk_1bc[a].mUnk_04 = y;
        x = mUnk_1bc[a].mUnk_00 >> 12;
        y = mUnk_1bc[a].mUnk_04 >> 12;
        if ((s32) x >= 248) {
            mUnk_1bc[a].mUnk_00 = 0xf8000;
        }
        if ((s32) x <= 8) {
            mUnk_1bc[a].mUnk_00 = 0x8000;
        }
        if (y >= 184) {
            mUnk_1bc[a].mUnk_04 = 0xb8000;
        }
        if (y <= 8) {
            mUnk_1bc[a].mUnk_04 = 0x8000;
        }
        s32 p;
        s32 q;
        p = (mUnk_1bc[a].mUnk_00 >> 12) - func_ov129_020f8484_inline1(v2);
        q = (mUnk_1bc[a].mUnk_04 >> 12) - func_ov129_020f8484_inline2(v2);
        mUnk_1bc[a].mUnk_10 = p << 12;
        mUnk_1bc[a].mUnk_14 = q << 12;
        p = 128 - (mUnk_1bc[a].mUnk_00 >> 12);
        q = 32 - (mUnk_1bc[a].mUnk_04 >> 12);
        s32 r = func_02046030(p * p + q * q);
        s32 v7 = mUnk_1bc[a].mUnk_2c;
        mUnk_1bc[a].mUnk_2c = r;
        if (v2 == data_020887f0 && r > v7) {
            if (r > v7 + 10) {
                mUnk_1bc[a].mUnk_28 = func_ov130_02123178(mUnk_1bc[a].mUnk_28, 1, 0x122, 0);
            } else {
                mUnk_1bc[a].mUnk_28 = func_ov130_02123178(mUnk_1bc[a].mUnk_28, 1, 0x123, 0);
            }
        }
    } else {
        s32 v6;
        s32 v5;
        s32 z;
        s32 v8;
        mUnk_1bc[a].mUnk_39 = 2;
        v6 = 128 - (mUnk_1bc[a].mUnk_00 >> 12);
        v5 = 32 - (mUnk_1bc[a].mUnk_04 >> 12);
        z = v6 * v6 + v5 * v5;
        v8 = func_02046030(z);
        if (v8 >= 16) {
            mUnk_1bc[a].mUnk_34 = func_02043b6c(v5, v6);
            mUnk_1bc[a].mUnk_20 = func_02046030(z) << 8;
            mUnk_1bc[a].mUnk_20 += mUnk_1bc[a].mUnk_20 >> 3;
            mUnk_1bc[a].mUnk_20 += 0x1800;
            if (mUnk_1bc[a].mUnk_20 >= 0x9400) {
                mUnk_1bc[a].mUnk_20 = 0x9400;
            }
            mUnk_14d0[v2] = mUnk_1bc[a].mUnk_20 >> 11;
            mUnk_14d0[v2] += mUnk_14d0[v2] >> 1;
            if (mUnk_14d0[v2] == 0) {
                mUnk_14d0[v2] = 1;
            }
            mUnk_1bc[a].mUnk_08 =
                data_02080304_inline1(data_02080304_inline3(mUnk_1bc[a].mUnk_34), mUnk_1bc[a].mUnk_20);
            mUnk_1bc[a].mUnk_0c =
                data_02080304_inline1(data_02080304_inline2(mUnk_1bc[a].mUnk_34), mUnk_1bc[a].mUnk_20);
            mUnk_1bc[a].mUnk_36 = 0;
            mUnk_1bc[a].mUnk_32 = mUnk_1bc[a].mUnk_08 >> 2;
            if (v8 >= 64) {
                func_ov130_021232a8(0x125);
            } else {
                func_ov130_021232a8(0x124);
            }
        } else {
            mUnk_1bc[a].mUnk_00 = 0x80000;
            mUnk_1bc[a].mUnk_04 = 0x28000;
            mUnk_1bc[a].mUnk_39 = 0;
        }
    }
    if (v2 == data_020887f0) {
        func_ov129_020f7ccc();
    }
}

void UnkStruct_020f53e4::func_ov129_020f83bc(s32 a) {
    u8 v2 = mUnk_1bc[a].mUnk_3f;
    BOOL v3 = FALSE;
    if (data_0208b4c8[v2].mUnk_00 != 0) {
        if (data_0208b4c8[v2].mUnk_01 != 0) {
            v3 = TRUE;
        }
    }
    if (v3) {
        s32 v4 = (mUnk_1bc[a].mUnk_00 >> 12) - data_0208b4c8[v2].mUnk_02;
        s32 v5 = (mUnk_1bc[a].mUnk_04 >> 12) - data_0208b4c8[v2].mUnk_03;
        mUnk_1bc[a].mUnk_39 = 1;
        mUnk_1bc[a].mUnk_10 = v4 << 12;
        mUnk_1bc[a].mUnk_14 = v5 << 12;
        mUnk_1bc[a].mUnk_3b = 0;
    }
    if (v2 == data_020887f0) {
        func_ov129_020f7ccc();
    }
}

void UnkStruct_020f53e4::func_ov129_020f8350() {
    for (s32 i = 0; i < 48; i++) {
        if (mUnk_1bc[i].mUnk_38 != 0) {
            (this->*data_ov129_02122334[mUnk_1bc[i].mUnk_39])(i);
        }
    }
}

void UnkStruct_020f53e4::func_ov129_020f823c() {
    for (s32 i = 0; i < 48; i++) {
        if (mUnk_1bc[i].mUnk_3a != 0) {
            s32 v3 = mUnk_1bc[i].mUnk_00 >> 12;
            s32 v4 = mUnk_1bc[i].mUnk_04 >> 12;
            u8 v2 = mUnk_1bc[i].mUnk_3c;
            if (v2 != 0) {
                s32 v5 = v2 - 1;
                if (mUnk_1bc[i].mUnk_40 != 0) {
                    v5 += (mUnk_1bc[i].mUnk_40 & 3) << 3;
                }
                func_ov127_0209a024(data_ov129_02120680[v5], v3, v4, -1, -1);
            } else {
                void *v6 = data_ov129_02120370[mUnk_1bc[i].mUnk_40 & 3];
                func_ov130_02125c28(0, v6, v3, v4 + 0xe0, -1, -1, 0x1000, 0x1000, mUnk_1bc[i].mUnk_30, -1);
                func_ov130_02125c28(1, v6, v3, v4, -1, -1, 0x1000, 0x1000, mUnk_1bc[i].mUnk_30, -1);
            }
        }
    }
}

void UnkStruct_020f53e4::func_ov129_020f8218() {
    for (s32 i = 0; i < 48; i++) {
        mUnk_1bc[i].mUnk_3a = 0;
        mUnk_1bc[i].mUnk_38 = 0;
    }
}

void UnkStruct_020f53e4::func_ov129_020f81b4(s32 a) {
    mUnk_1bc[a].mUnk_39 = 4;
    mUnk_1bc[a].mUnk_0c = -mUnk_1bc[a].mUnk_0c >> 2;
    mUnk_1bc[a].mUnk_08 = 0;
    mUnk_1bc[a].mUnk_36 = 0;
    mUnk_1bc[a].mUnk_3d = 0;
    mUnk_1bc[a].mUnk_04 = 0xa8000;
    func_ov130_02123270(0x13a, mUnk_1bc[a].mUnk_00);
}

void UnkStruct_020f53e4::func_ov129_020f805c(s32 a, s32 b, s32 c, u8 d) {
    for (s32 i = 0; i < 48; i++) {
        if (mUnk_1bc[i].mUnk_38 == 0) {
            mUnk_1bc[i].mUnk_38 = 1;
            mUnk_1bc[i].mUnk_39 = 7;
            mUnk_1bc[i].mUnk_36 = 0x40;
            mUnk_1bc[i].mUnk_3a = 1;
            mUnk_1bc[i].mUnk_3c = 0;
            if (c != 0) {
                mUnk_1bc[i].mUnk_34 = 0xd000;
            } else {
                mUnk_1bc[i].mUnk_34 = 0xb000;
            }
            mUnk_1bc[i].mUnk_00 = a << 12;
            mUnk_1bc[i].mUnk_04 = (b - 18) << 12;
            mUnk_1bc[i].mUnk_08 =
                (s32) (((s64) data_02080304[(mUnk_1bc[i].mUnk_34 >> 4) * 2 + 1] * 0x2000 + 0x800) >> 12);
            mUnk_1bc[i].mUnk_0c = (s32) (((s64) data_02080304[(mUnk_1bc[i].mUnk_34 >> 4) * 2] * 0x2000 + 0x800) >> 12);
            mUnk_1bc[i].mUnk_24 = 0;
            func_ov130_021232a8(0x137);
            mUnk_1bc[i].mUnk_3f = d;
            mUnk_1bc[i].mUnk_40 = mUnk_14ea[d][mUnk_e7c[d].mUnk_39 & 0x7f];
            return;
        }
    }
}

void UnkStruct_020f53e4::func_ov129_020f7ccc() {
    if (mUnk_14e0 == 0) {
        return;
    }
    s32 v1 = mUnk_14e0 - 1;
    if (mUnk_1bc[v1].mUnk_00 != mUnk_1bc[v1].mUnk_18 || mUnk_1bc[v1].mUnk_04 != mUnk_1bc[v1].mUnk_1c) {
        MIi_CpuClear16(0, G2S_GetBG2CharPtr(), 0x6000);
        for (s32 i = 0; i < 2; i++) {
            s32 v3;
            s32 v4;
            s32 v5;
            s32 v6;
            s32 v11;
            if (i == 0) {
                v3 = 108;
                v6 = 34;
                v11 = mUnk_1bc[v1].mUnk_04 >> 12;
                v4 = mUnk_1bc[v1].mUnk_00 >> 12;
                if (v11 >= 34) {
                    v5 = v11 + 4;
                } else {
                    v5 = v11 - 4;
                }
                v4 = v4 - 4;
            } else {
                v3 = 148;
                v6 = 34;
                v11 = mUnk_1bc[v1].mUnk_04 >> 12;
                v4 = mUnk_1bc[v1].mUnk_00 >> 12;
                if (v11 >= 34) {
                    v5 = v11 + 4;
                } else {
                    v5 = v11 - 4;
                }
                v4 = v4 + 4;
            }
            s32 v7 = v4 - v3;
            s32 v8 = v7;
            if (v7 < 0) {
                v8 = -v7;
            }
            s32 v9 = v5 - v6;
            s32 v10 = v9;
            if (v9 < 0) {
                v10 = -v9;
            }
            if (v8 >= v10) {
                mUnk_14c8 = v8 / 2;
                for (;;) {
                    if (v7 == 0) {
                        func_ov129_020f7c50(v3, v6, 2);
                        break;
                    } else if (v7 > 0) {
                        v3++;
                        mUnk_14c8 += v10;
                        if (mUnk_14c8 > v8) {
                            if (v9 >= 0) {
                                v6++;
                            } else {
                                v6--;
                            }
                            mUnk_14c8 -= v8;
                        }
                        func_ov129_020f7c50(v3, v6, 2);
                        if (v3 == v4) {
                            break;
                        }
                    } else {
                        v3--;
                        mUnk_14c8 += v10;
                        if (mUnk_14c8 > v8) {
                            if (v9 >= 0) {
                                v6++;
                            } else {
                                v6--;
                            }
                            mUnk_14c8 -= v8;
                        }
                        func_ov129_020f7c50(v3, v6, 2);
                        if (v3 == v4) {
                            break;
                        }
                    }
                }
            } else {
                mUnk_14c8 = v10 / 2;
                for (;;) {
                    if (v9 == 0) {
                        func_ov129_020f7c50(v3, v6, 2);
                        break;
                    } else if (v9 > 0) {
                        v6++;
                        mUnk_14c8 += v8;
                        if (mUnk_14c8 > v10) {
                            if (v7 >= 0) {
                                v3++;
                            } else {
                                v3--;
                            }
                            mUnk_14c8 -= v10;
                        }
                        func_ov129_020f7c50(v3, v6, 2);
                        if (v6 == v5) {
                            break;
                        }
                    } else {
                        v6--;
                        mUnk_14c8 += v8;
                        if (mUnk_14c8 > v10) {
                            if (v7 >= 0) {
                                v3++;
                            } else {
                                v3--;
                            }
                            mUnk_14c8 -= v10;
                        }
                        func_ov129_020f7c50(v3, v6, 2);
                        if (v6 == v5) {
                            break;
                        }
                    }
                }
            }
        }
    }
    mUnk_1bc[v1].mUnk_18 = mUnk_1bc[v1].mUnk_00;
    mUnk_1bc[v1].mUnk_1c = mUnk_1bc[v1].mUnk_04;
}

void UnkStruct_020f53e4::func_ov129_020f7c50(s32 a, s32 b, s32 c) {
    s32 i;
    s32 j;
    s32 v4;
    s32 v3;
    s32 v1 = a;
    for (i = 0; i < 2; i++) {
        for (j = 0; j < 2; j++) {
            s32 v2 = b - 1 + i;
            a = v1 - 1 + j;
            v4 = (v2 & 7) << 2;
            v3 = v2 >> 3;
            v3 <<= 5;
            u8 *v5 = (u8 *) G2S_GetBG2CharPtr() + ((v3 + (a >> 3)) << 5);
            *(u32 *) (v5 + v4) |= c << ((a & 7) << 2);
        }
    }
}

void UnkStruct_020f53e4::func_ov129_020f7ba8() {
    if (mUnk_14e0 == 0) {
        return;
    }
    s32 v1 = mUnk_14e0 - 1;
    s32 v2 = 128 - (mUnk_1bc[v1].mUnk_00 >> 12);
    s32 v3 = 32 - (mUnk_1bc[v1].mUnk_04 >> 12);
    if (v2 < -6) {
        return;
    }
    if (v2 > 6) {
        return;
    }
    if (v3 < -6) {
        return;
    }
    if (v3 > 6) {
        return;
    }
    if (mUnk_1bc[v1].mUnk_39 != 2) {
        return;
    }
    mUnk_14e0 = 0;
    MIi_CpuClear16(0, G2S_GetBG2CharPtr(), 0x6000);
}

void UnkStruct_020f53e4::func_ov129_020f7acc() {
    if (mUnk_14e4 == 0) {
        return;
    }
    mUnk_14e3++;
    if (mUnk_14e3 < 60) {
        return;
    }
    mUnk_14e3 = 0;
    mUnk_14de--;
    s16 v1 = mUnk_14de;
    if (v1 < 30 && v1 < 10) {
        if (v1 >= 6) {
            func_ov130_021232a8(0x45);
        } else if (v1 >= 3) {
            func_ov130_021232a8(0x44);
        } else if (v1 >= 0) {
            func_ov130_021232a8(0x43);
        } else {
            func_ov130_021232a8(0x46);
        }
    }
    if (mUnk_14de == 0) {
        mUnk_14e3++;
    }
    s16 v2 = mUnk_14de;
    if (v2 < 0) {
        v2 = 0;
        mUnk_14de = v2;
        mUnk_14e4 = v2;
    }
}

void UnkStruct_020f53e4::func_ov129_020f7a9c() {
    if (mUnk_14e4 == 0) {
        return;
    }
    func_ov129_020b9144(mUnk_14de);
}

void UnkStruct_020f53e4::func_ov129_020f79d0() {
    if (mUnk_14c0 != 0) {
        return;
    }
    if (mUnk_14de != 0) {
        return;
    }
    if (mUnk_14e3 != 0) {
        return;
    }
    for (s32 i = 0; i < 4; i++) {
        func_ov129_020f66c8(i);
    }
    func_ov130_02122d50();
    mUnk_14c4 = 2;
    mUnk_14d8 = 0x40;
    s32 v1 = data_02088804;
    if (v1 >= 3) {
        mUnk_14d8 = mUnk_14d8 + ((v1 - 2) << 6);
    }
    MIi_CpuClear16(0, G2S_GetBG2CharPtr(), 0x6000);
    mUnk_14e1 = 0;
    func_ov129_020f8218();
}

void UnkStruct_020f53e4::func_ov129_020f79ac() {
    for (s32 i = 0; i < 4; i++) {
        mUnk_e7c[i].mUnk_34 = 0;
        mUnk_e7c[i].mUnk_35 = 0;
    }
}

void UnkStruct_020f53e4::func_ov129_020f7914() {
    for (s32 i = 0; i < 4; i++) {
        if (data_02088854[i] & 2) {
            mUnk_e7c[i].mUnk_34 = 1;
            mUnk_e7c[i].mUnk_36 = 0;
            mUnk_e7c[i].mUnk_3b = 0;
            mUnk_e7c[i].mUnk_32 = 16;
            mUnk_e7c[i].mUnk_2c = 0;
            mUnk_e7c[i].mUnk_14 = 0;
            mUnk_e7c[i].mUnk_18 = 0;
            mUnk_e7c[i].mUnk_3c = 0;
            mUnk_e7c[i].mUnk_3d = 0;
            mUnk_e7c[i].mUnk_3e = 0;
            mUnk_e7c[i].mUnk_3f = 0;
        }
    }
    for (s32 i = 0; i < 4; i++) {
        mUnk_14e6[i] = 0;
    }
}

void UnkStruct_020f53e4::func_ov129_020f7894() {
    for (s32 i = 0; i < 4; i++) {
        s32 v1 = func_ov129_020b9200(i);
        if (mUnk_e7c[v1].mUnk_34 != 0) {
            (this->*data_ov129_021222fc[mUnk_e7c[v1].mUnk_36])(v1);
            func_ov129_020f6704(v1);
        }
    }
}

void UnkStruct_020f53e4::func_ov129_020f7824(s32 a) {
    if (mUnk_e7c[a].mUnk_32 != 0) {
        mUnk_e7c[a].mUnk_32--;
        if ((s16) mUnk_e7c[a].mUnk_32 < 0) {
            mUnk_e7c[a].mUnk_32 = 0;
        }
        return;
    }
    mUnk_e7c[a].mUnk_36 = mUnk_14cc + 1;
    mUnk_e7c[a].mUnk_3b = 0;
}

void UnkStruct_020f53e4::func_ov129_020f7790(s32 a) {
    (this->*data_ov129_021222bc[mUnk_e7c[a].mUnk_3b])(a);
    s32 v1 = func_ov130_02123200(mUnk_e7c[a].mUnk_00);
    mUnk_e7c[a].mUnk_2c = func_ov130_02123120(mUnk_e7c[a].mUnk_2c, 1, 0x136, 4, 0, 0, v1, 0);
}

void UnkStruct_020f53e4::func_ov129_020f7710(s32 a) {
    u8 v1 = data_02088804;
    mUnk_e7c[a].mUnk_3b = 1;
    mUnk_e7c[a].mUnk_35 = 1;
    s32 *v2 = data_ov129_0211aae0[v1];
    mUnk_e7c[a].mUnk_00 = v2[a] << 12;
    mUnk_e7c[a].mUnk_08 = v2[v1 + a];
    mUnk_e7c[a].mUnk_04 = data_ov129_0211aaf4[v1][a] << 12;
    mUnk_e7c[a].mUnk_14 = 0x58000;
    mUnk_e7c[a].mUnk_18 = 0x58000;
    mUnk_e7c[a].mUnk_24 = v2[a + v1 * 2];
    mUnk_e7c[a].mUnk_0c = 0x1800;
}

void UnkStruct_020f53e4::func_ov129_020f75b0(s32 a) {
    s32 v1 = data_ov129_02115a00[data_02088804];
    mUnk_e7c[a].mUnk_04 += mUnk_e7c[a].mUnk_0c;
    if (mUnk_e7c[a].mUnk_0c < 0x1800) {
        mUnk_e7c[a].mUnk_0c += 0x30;
    }
    s32 v2 = v1 + a;
    s32 v3 = data_ov129_02115b10[v2];
    if ((mUnk_e7c[a].mUnk_04 >> 12) >= v3) {
        mUnk_e7c[a].mUnk_04 = v3 << 12;
        mUnk_e7c[a].mUnk_08 = 0x40;
        mUnk_e7c[a].mUnk_0c = 0x40;
        mUnk_e7c[a].mUnk_3b = 2;
        return;
    }
    mUnk_e7c[a].mUnk_00 += mUnk_e7c[a].mUnk_08;
    s32 v4 = mUnk_e7c[a].mUnk_00 >> 12;
    if (mUnk_e7c[a].mUnk_08 > 0) {
        mUnk_e7c[a].mUnk_08 += 20;
        s32 v5 = data_ov129_02115aec[v2];
        if (v4 >= v5) {
            mUnk_e7c[a].mUnk_00 = v5 << 12;
            mUnk_e7c[a].mUnk_08 = 0;
        }
    } else if (mUnk_e7c[a].mUnk_08 < 0) {
        mUnk_e7c[a].mUnk_08 -= 20;
        s32 v5 = data_ov129_02115aec[v2];
        if (v4 <= v5) {
            mUnk_e7c[a].mUnk_00 = v5 << 12;
            mUnk_e7c[a].mUnk_08 = 0;
        }
    }
}

void UnkStruct_020f53e4::func_ov129_020f74f8(s32 a) {
    s32 v1 = (mUnk_e7c[a].mUnk_24 >> 4) * 2;
    mUnk_e7c[a].mUnk_00 = (s32) (((s64) data_02080304[v1 + 1] * mUnk_e7c[a].mUnk_14 + 0x800) >> 12) + 0x80000;
    s32 v2 = (mUnk_e7c[a].mUnk_24 >> 4) * 2;
    s32 v3 = (s32) (((s64) data_02080304[v2] * mUnk_e7c[a].mUnk_18 + 0x800) >> 12);
    mUnk_e7c[a].mUnk_04 = (v3 >> 1) + (v3 >> 2) - 0x80000;
    mUnk_e7c[a].mUnk_24 += mUnk_e7c[a].mUnk_08;
    mUnk_e7c[a].mUnk_24 &= 0xffff;
}

void UnkStruct_020f53e4::func_ov129_020f7464(s32 a) {
    (this->*data_ov129_0212228c[mUnk_e7c[a].mUnk_3b])(a);
    s32 v1 = func_ov130_02123200(mUnk_e7c[a].mUnk_00);
    mUnk_e7c[a].mUnk_2c = func_ov130_02123120(mUnk_e7c[a].mUnk_2c, 1, 0x136, 4, 0, 0, v1, 0);
}

void UnkStruct_020f53e4::func_ov129_020f73f0(s32 a) {
    u8 v1 = data_02088804;
    mUnk_e7c[a].mUnk_3b = 1;
    mUnk_e7c[a].mUnk_35 = 1;
    s32 *v2 = data_ov129_0211ab1c[v1];
    mUnk_e7c[a].mUnk_00 = v2[a] << 12;
    mUnk_e7c[a].mUnk_08 = v2[v1 + a];
    mUnk_e7c[a].mUnk_04 = data_ov129_0211ab30[v1][a] << 12;
    mUnk_e7c[a].mUnk_38 = v2[a + v1 * 2];
    mUnk_e7c[a].mUnk_0c = 0x1800;
}

void UnkStruct_020f53e4::func_ov129_020f72b8(s32 a) {
    s32 v1 = ((const s32 *) data_ov129_02115a50)[data_02088804];
    mUnk_e7c[a].mUnk_04 += mUnk_e7c[a].mUnk_0c;
    mUnk_e7c[a].mUnk_0c += 64;
    s32 v2 = v1 + a;
    s32 v3 = data_ov129_02115c0c[v2];
    if (mUnk_e7c[a].mUnk_04 >> 12 >= v3) {
        mUnk_e7c[a].mUnk_04 = v3 << 12;
        mUnk_e7c[a].mUnk_08 = 0;
        mUnk_e7c[a].mUnk_0c = 0;
        mUnk_e7c[a].mUnk_3b = 2;
    }
    mUnk_e7c[a].mUnk_00 += mUnk_e7c[a].mUnk_08;
    s32 v4 = mUnk_e7c[a].mUnk_00 >> 12;
    if (mUnk_e7c[a].mUnk_08 > 0) {
        mUnk_e7c[a].mUnk_08 += 40;
        s32 v5 = data_ov129_02115be8[v2];
        if (v4 >= v5) {
            mUnk_e7c[a].mUnk_00 = v5 << 12;
            mUnk_e7c[a].mUnk_08 = 0;
        }
    } else if (mUnk_e7c[a].mUnk_08 < 0) {
        mUnk_e7c[a].mUnk_08 -= 40;
        s32 v5 = data_ov129_02115be8[v2];
        if (v4 <= v5) {
            mUnk_e7c[a].mUnk_00 = v5 << 12;
            mUnk_e7c[a].mUnk_08 = 0;
        }
    }
}

void UnkStruct_020f53e4::func_ov129_020f701c(s32 a) {
    if ((mUnk_e7c[a].mUnk_38 & 1) == 0) {
        mUnk_e7c[a].mUnk_00 += mUnk_e7c[a].mUnk_08;
        s32 v1 = mUnk_e7c[a].mUnk_00 >> 12;
        if ((mUnk_e7c[a].mUnk_38 & 2) != 0) {
            if (v1 >= 192 && mUnk_e7c[a].mUnk_08 > 0x800) {
                mUnk_e7c[a].mUnk_08 -= 16;
            } else if (mUnk_e7c[a].mUnk_08 < 0x1000) {
                mUnk_e7c[a].mUnk_08 += 64;
            }
            if (v1 < 216) {
                return;
            }
            mUnk_e7c[a].mUnk_00 = 0xd8000;
            mUnk_e7c[a].mUnk_08 = 0;
            mUnk_e7c[a].mUnk_0c = 0;
            mUnk_e7c[a].mUnk_38 = 3;
        } else {
            if (v1 <= 64 && mUnk_e7c[a].mUnk_08 < -0x800) {
                mUnk_e7c[a].mUnk_08 += 16;
            } else if (mUnk_e7c[a].mUnk_08 > -0x1000) {
                mUnk_e7c[a].mUnk_08 -= 64;
            }
            if (v1 > 40) {
                return;
            }
            mUnk_e7c[a].mUnk_00 = 0x28000;
            mUnk_e7c[a].mUnk_08 = 0;
            mUnk_e7c[a].mUnk_0c = 0;
            mUnk_e7c[a].mUnk_38 = 1;
        }
    } else {
        mUnk_e7c[a].mUnk_04 += mUnk_e7c[a].mUnk_0c;
        s32 v1 = mUnk_e7c[a].mUnk_04 >> 12;
        if ((mUnk_e7c[a].mUnk_38 & 2) != 0) {
            if (v1 <= -160 && mUnk_e7c[a].mUnk_0c < -0x800) {
                mUnk_e7c[a].mUnk_0c += 16;
            } else if (mUnk_e7c[a].mUnk_0c > -0x1000) {
                mUnk_e7c[a].mUnk_0c -= 64;
            }
            if (v1 > -200) {
                return;
            }
            mUnk_e7c[a].mUnk_04 = -0xc8000;
            mUnk_e7c[a].mUnk_0c = 0;
            mUnk_e7c[a].mUnk_08 = 0;
            mUnk_e7c[a].mUnk_38 = 0;
        } else {
            if (v1 >= -96 && mUnk_e7c[a].mUnk_0c > 0x800) {
                mUnk_e7c[a].mUnk_0c -= 16;
            } else if (mUnk_e7c[a].mUnk_0c < 0x1000) {
                mUnk_e7c[a].mUnk_0c += 64;
            }
            if (v1 < -56) {
                return;
            }
            mUnk_e7c[a].mUnk_04 = -0x38000;
            mUnk_e7c[a].mUnk_0c = 0;
            mUnk_e7c[a].mUnk_08 = 0;
            mUnk_e7c[a].mUnk_38 = 2;
        }
    }
}

void UnkStruct_020f53e4::func_ov129_020f6f88(s32 a) {
    (this->*data_ov129_021222a4[mUnk_e7c[a].mUnk_3b])(a);
    s32 v1 = func_ov130_02123200(mUnk_e7c[a].mUnk_00);
    mUnk_e7c[a].mUnk_2c = func_ov130_02123120(mUnk_e7c[a].mUnk_2c, 1, 0x136, 4, 0, 0, v1, 0);
}

void UnkStruct_020f53e4::func_ov129_020f6eec(s32 a) {
    u8 v1 = data_02088804;
    mUnk_e7c[a].mUnk_3b = 1;
    mUnk_e7c[a].mUnk_35 = 1;
    s32 *v2 = data_ov129_0211ab58[v1];
    mUnk_e7c[a].mUnk_00 = v2[a] << 12;
    mUnk_e7c[a].mUnk_08 = v2[v1 + a];
    mUnk_e7c[a].mUnk_04 = data_ov129_0211ab08[v1][a] << 12;
    mUnk_e7c[a].mUnk_14 = 0x58000;
    mUnk_e7c[a].mUnk_18 = 0x48000;
    mUnk_e7c[a].mUnk_24 = v2[a + v1 * 2];
    mUnk_e7c[a].mUnk_28 = v2[v1 * 3 + a];
    mUnk_e7c[a].mUnk_0c = 0x1800;
}

void UnkStruct_020f53e4::func_ov129_020f6d88(s32 a) {
    s32 v1 = data_ov129_02115a14[data_02088804];
    mUnk_e7c[a].mUnk_04 += mUnk_e7c[a].mUnk_0c;
    if (mUnk_e7c[a].mUnk_0c < 0x1800) {
        mUnk_e7c[a].mUnk_0c += 0x30;
    }
    s32 v2 = v1 + a;
    s32 v3 = data_ov129_02115b58[v2];
    if ((mUnk_e7c[a].mUnk_04 >> 12) >= v3) {
        mUnk_e7c[a].mUnk_04 = v3 << 12;
        mUnk_e7c[a].mUnk_08 = 0x40;
        mUnk_e7c[a].mUnk_0c = 0x80;
        mUnk_e7c[a].mUnk_3b = 2;
        return;
    }
    mUnk_e7c[a].mUnk_00 += mUnk_e7c[a].mUnk_08;
    s32 v4 = mUnk_e7c[a].mUnk_00 >> 12;
    if (mUnk_e7c[a].mUnk_08 > 0) {
        mUnk_e7c[a].mUnk_08 += 20;
        s32 v5 = data_ov129_02115b34[v2];
        if (v4 >= v5) {
            mUnk_e7c[a].mUnk_00 = v5 << 12;
            mUnk_e7c[a].mUnk_08 = 0;
        }
    } else if (mUnk_e7c[a].mUnk_08 < 0) {
        mUnk_e7c[a].mUnk_08 -= 20;
        s32 v5 = data_ov129_02115b34[v2];
        if (v4 <= v5) {
            mUnk_e7c[a].mUnk_00 = v5 << 12;
            mUnk_e7c[a].mUnk_08 = 0;
        }
    }
}

void UnkStruct_020f53e4::func_ov129_020f6cb0(s32 a) {
    s32 v1 = (mUnk_e7c[a].mUnk_24 >> 4) * 2;
    mUnk_e7c[a].mUnk_00 = (s32) (((s64) data_02080304[v1 + 1] * mUnk_e7c[a].mUnk_14 + 0x800) >> 12) + 0x80000;
    s32 v2 = (mUnk_e7c[a].mUnk_28 >> 4) * 2;
    mUnk_e7c[a].mUnk_04 = (s32) (((s64) data_02080304[v2] * mUnk_e7c[a].mUnk_18 + 0x800) >> 12) - 0x80000;
    mUnk_e7c[a].mUnk_24 += mUnk_e7c[a].mUnk_08;
    mUnk_e7c[a].mUnk_24 &= 0xffff;
    mUnk_e7c[a].mUnk_28 += mUnk_e7c[a].mUnk_0c;
    mUnk_e7c[a].mUnk_28 &= 0xffff;
}

void UnkStruct_020f53e4::func_ov129_020f6ae0(s32 a) {
    if (mUnk_e7c[a].mUnk_32 != 0) {
        mUnk_e7c[a].mUnk_32--;
        if ((s16) mUnk_e7c[a].mUnk_32 < 0) {
            mUnk_e7c[a].mUnk_32 = 0;
        }
        return;
    }
    s32 y;
    s32 v1;
    s32 i;
    s32 x;
    i = data_ov129_02115a28[data_02088804];
    v1 = data_ov129_02115ba0[i + a];
    x = mUnk_e7c[a].mUnk_00 >> 12;
    y = mUnk_e7c[a].mUnk_04 >> 12;
    x = v1 - x;
    y = -128 - y;
    mUnk_e7c[a].mUnk_30 = func_02043b6c(y, x);
    mUnk_e7c[a].mUnk_00 +=
        data_02080304_inline1(data_02080304[((mUnk_e7c[a].mUnk_30 >> 4) << 1) + 1], mUnk_e7c[a].mUnk_10);
    mUnk_e7c[a].mUnk_04 += data_02080304_inline1(data_02080304[(mUnk_e7c[a].mUnk_30 >> 4) << 1], mUnk_e7c[a].mUnk_10);
    mUnk_e7c[a].mUnk_10 += 0x100;
    s32 v3 = (mUnk_e7c[a].mUnk_00 >> 12) - v1;
    s32 v4 = (mUnk_e7c[a].mUnk_04 >> 12) + 128;
    if (v3 < -3 || v3 > 3 || v4 < -3 || v4 > 3) {
        return;
    }
    mUnk_e7c[a].mUnk_00 = v1 << 12;
    mUnk_e7c[a].mUnk_04 = -0x80000;
    mUnk_e7c[a].mUnk_36 = 5;
    func_ov129_020f5654();
    mUnk_e7c[a].mUnk_32 = 0x40;
    if (a & 1) {
        mUnk_e7c[a].mUnk_32 += 0x20;
    }
}

void UnkStruct_020f53e4::func_ov129_020f6a34(s32 a) {
    if (mUnk_e7c[a].mUnk_32 != 0) {
        mUnk_e7c[a].mUnk_32--;
        if ((s16) mUnk_e7c[a].mUnk_32 < 0) {
            mUnk_e7c[a].mUnk_32 = 0;
        }
        return;
    }
    if (mUnk_e7c[a].mUnk_39 == 0) {
        return;
    }
    mUnk_e7c[a].mUnk_39--;
    mUnk_e7c[a].mUnk_32 = 0x30;
    func_ov129_020f805c(mUnk_e7c[a].mUnk_00 >> 12, mUnk_e7c[a].mUnk_04 >> 12, mUnk_e7c[a].mUnk_39 & 1, a);
}

void UnkStruct_020f53e4::func_ov129_020f68f4(s32 a) {
    s32 v1 = data_ov129_02115a3c[data_02088804];
    if (mUnk_e7c[a].mUnk_32 != 0) {
        mUnk_e7c[a].mUnk_32--;
        if ((s16) mUnk_e7c[a].mUnk_32 > 0) {
            return;
        }
        mUnk_e7c[a].mUnk_0c = 0;
        mUnk_e7c[a].mUnk_08 = data_ov129_02115bc4[v1 + a];
        return;
    }
    mUnk_e7c[a].mUnk_00 += mUnk_e7c[a].mUnk_08;
    mUnk_e7c[a].mUnk_04 += mUnk_e7c[a].mUnk_0c;
    mUnk_e7c[a].mUnk_0c -= 32;
    if (mUnk_e7c[a].mUnk_08 > 0) {
        if (mUnk_e7c[a].mUnk_08 <= 0xc00) {
            mUnk_e7c[a].mUnk_08 += 0x80;
        }
    } else if (mUnk_e7c[a].mUnk_08 < 0) {
        if (mUnk_e7c[a].mUnk_08 >= -0xc00) {
            mUnk_e7c[a].mUnk_08 -= 0x80;
        }
    }
    if ((mUnk_e7c[a].mUnk_04 >> 12) <= -288) {
        mUnk_e7c[a].mUnk_34 = 0;
        mUnk_e7c[a].mUnk_35 = 0;
    }
}

void UnkStruct_020f53e4::func_ov129_020f6704(s32 a) {
    if (mUnk_e7c[a].mUnk_36 == 0) {
        return;
    }
    if (mUnk_e7c[a].mUnk_3b == 0) {
        return;
    }
    if (mUnk_e7c[a].mUnk_36 >= 4) {
        return;
    }
    for (s32 i = 0; i < 48; i++) {
        if (mUnk_1bc[i].mUnk_38 == 0 || mUnk_1bc[i].mUnk_39 < 2 || mUnk_1bc[i].mUnk_0c <= 0x2000) {
            continue;
        }
        s32 v1 = (mUnk_e7c[a].mUnk_00 - mUnk_1bc[i].mUnk_00) >> 12;
        s32 v2 = (mUnk_e7c[a].mUnk_04 - mUnk_1bc[i].mUnk_04) >> 12;
        if (v1 < -48 || v1 > 48 || v2 < 0 || v2 > 8) {
            continue;
        }
        if (v1 >= -16 && v1 <= 16) {
            mUnk_14ea[a][mUnk_e7c[a].mUnk_39 & 0x7f] = mUnk_1bc[i].mUnk_3f;
            mUnk_e7c[a].mUnk_39++;
            mUnk_1bc[i].mUnk_3a = 0;
            mUnk_1bc[i].mUnk_38 = 0;
            func_ov129_020f63f0(mUnk_1bc[i].mUnk_00, mUnk_1bc[i].mUnk_04);
            func_ov130_02123270(312, mUnk_1bc[i].mUnk_00);
            if (mUnk_e7c[a].mUnk_3f == 0 && a == mUnk_1bc[i].mUnk_3f) {
                mUnk_e7c[a].mUnk_3f = 1;
            }
        } else if (v1 >= -32 && v1 <= 32) {
            if (v1 < 0) {
                mUnk_1bc[i].mUnk_08 = mUnk_e7c[a].mUnk_08 - 0x1800;
            } else {
                mUnk_1bc[i].mUnk_08 = mUnk_e7c[a].mUnk_08 + 0x1800;
            }
            mUnk_1bc[i].mUnk_0c = -0x2000;
            func_ov130_021232a8(313);
        } else {
            if (v1 < 0) {
                mUnk_1bc[i].mUnk_08 = 0x1800;
            } else {
                mUnk_1bc[i].mUnk_08 = -0x1800;
            }
            mUnk_1bc[i].mUnk_0c = -0x2800;
            func_ov130_021232a8(313);
        }
    }
}

void UnkStruct_020f53e4::func_ov129_020f66c8(s32 a) {
    if (mUnk_e7c[a].mUnk_34 == 0) {
        return;
    }
    mUnk_e7c[a].mUnk_30 = 0;
    mUnk_e7c[a].mUnk_10 = 0;
    mUnk_e7c[a].mUnk_32 = 0x40;
    mUnk_e7c[a].mUnk_36 = 4;
    mUnk_e7c[a].mUnk_3f = 1;
}

void UnkStruct_020f53e4::func_ov129_020f6688() {
    for (s32 i = 0; i < 4; i++) {
        if (mUnk_e7c[i].mUnk_34 != 0) {
            mUnk_e7c[i].mUnk_36 = 6;
            mUnk_e7c[i].mUnk_32 = 0x88;
        }
    }
}

void UnkStruct_020f53e4::func_ov129_020f65c8() {
    for (s32 i = 0; i < 4; i++) {
        if (mUnk_e7c[i].mUnk_35 != 0) {
            s32 v1 = mUnk_e7c[i].mUnk_00 >> 12;
            s32 v2 = mUnk_e7c[i].mUnk_04 >> 12;
            if (i == data_020887f0 && mUnk_e7c[i].mUnk_3f == 0) {
                func_ov127_0209a024(data_ov129_0211ea98[i], v1, v2 - 16, -1, -1);
                func_ov129_020b90e4(i, v1, v2 - 32, -1, -1);
            }
            func_ov127_0209a024(data_ov129_02120854[i], v1, v2, -1, -1);
        }
    }
}

void UnkStruct_020f53e4::func_ov129_020f64e8() {
    if (mUnk_e7c[0].mUnk_39 != 0 && mUnk_e7c[0].mUnk_34 != 0) {
        return;
    }
    if (mUnk_e7c[1].mUnk_39 != 0 && mUnk_e7c[1].mUnk_34 != 0) {
        return;
    }
    if (mUnk_e7c[2].mUnk_39 != 0 && mUnk_e7c[2].mUnk_34 != 0) {
        return;
    }
    if (mUnk_e7c[0].mUnk_36 != 5 && mUnk_e7c[0].mUnk_34 != 0) {
        return;
    }
    if (mUnk_e7c[1].mUnk_36 != 5 && mUnk_e7c[1].mUnk_34 != 0) {
        return;
    }
    if (mUnk_e7c[2].mUnk_36 != 5 && mUnk_e7c[2].mUnk_34 != 0) {
        return;
    }
    s32 v1 = 0;
    for (s32 i = 0; i < 48; i++) {
        if (mUnk_1bc[i].mUnk_38 != 0) {
            v1++;
            break;
        }
    }
    if (v1 != 0) {
        return;
    }
    func_ov129_020f6460();
    func_ov129_020f6688();
}

void UnkStruct_020f53e4::func_ov129_020f6460() {
    u8 v1 = data_020887f0;
    if (mUnk_c0.func_ov129_020bfab8()) {
        v1 = 2;
    } else if (mUnk_c0.func_ov129_020bfb0c(v1)) {
        v1 = 1;
    } else {
        v1 = 0;
    }
    mUnk_14c4 = 3;
    mUnk_14d8 = 0x40;
    MIi_CpuClear16(0, G2S_GetBG2CharPtr(), 0x6000);
    mUnk_14e1 = v1;
    func_ov129_020f8218();
}

void UnkStruct_020f53e4::func_ov129_020f63f0(s32 a, s32 b) {
    for (s32 i = 0; i < 16; i++) {
        if (mUnk_f7c[i].mUnk_16 == 0) {
            mUnk_f7c[i].mUnk_00 = a;
            mUnk_f7c[i].mUnk_04 = b;
            mUnk_f7c[i].mUnk_16 = 1;
            mUnk_f7c[i].mUnk_10 = 0;
            mUnk_f7c[i].mUnk_08 = 0;
            mUnk_f7c[i].mUnk_0c = 0;
            mUnk_f7c[i].mUnk_14 = 1;
            mUnk_f7c[i].mUnk_15 = 0;
            return;
        }
    }
}

void UnkStruct_020f53e4::func_ov129_020f638c() {
    for (s32 i = 0; i < 16; i++) {
        if (mUnk_f7c[i].mUnk_16 != 0) {
            mUnk_f7c[i].mUnk_10++;
            if (mUnk_f7c[i].mUnk_10 >= 8) {
                mUnk_f7c[i].mUnk_15++;
                if (mUnk_f7c[i].mUnk_15 >= 4) {
                    mUnk_f7c[i].mUnk_16 = 0;
                    mUnk_f7c[i].mUnk_15 = 0;
                    mUnk_f7c[i].mUnk_14 = 0;
                }
            }
        }
    }
}

void UnkStruct_020f53e4::func_ov129_020f6328() {
    for (s32 i = 0; i < 16; i++) {
        if (mUnk_f7c[i].mUnk_14 != 0) {
            func_ov127_0209a024(data_ov127_020b3c44[mUnk_f7c[i].mUnk_15], mUnk_f7c[i].mUnk_00 >> 12,
                                mUnk_f7c[i].mUnk_04 >> 12, -1, -1);
        }
    }
}

void UnkStruct_020f53e4::func_ov129_020f62a8(s32 a, s32 b, s32 c, s32 d) {
    for (s32 i = 0; i < 32; i++) {
        if (mUnk_10fc[i].mUnk_14 == 0) {
            mUnk_10fc[i].mUnk_14 = 1;
            mUnk_10fc[i].mUnk_15 = 1;
            mUnk_10fc[i].mUnk_00 = a;
            mUnk_10fc[i].mUnk_04 = b + 0x48000;
            mUnk_10fc[i].mUnk_0c = 0;
            mUnk_10fc[i].mUnk_08 = 0;
            mUnk_10fc[i].mUnk_16 = c;
            mUnk_10fc[i].mUnk_17 = 0;
            mUnk_10fc[i].mUnk_10 = 64;
            mUnk_10fc[i].mUnk_18 = d;
            return;
        }
    }
}

void UnkStruct_020f53e4::func_ov129_020f6214() {
    for (s32 i = 0; i < 32; i++) {
        if (mUnk_10fc[i].mUnk_14) {
            if (mUnk_10fc[i].mUnk_17 == 0) {
                mUnk_10fc[i].mUnk_04 += mUnk_10fc[i].mUnk_08;
                mUnk_10fc[i].mUnk_08 -= 512;
                if (mUnk_10fc[i].mUnk_10 == 48) {
                    mUnk_10fc[i].mUnk_17++;
                }
            }
            if (mUnk_10fc[i].mUnk_10 != 0) {
                mUnk_10fc[i].mUnk_10--;
            } else {
                mUnk_10fc[i].mUnk_15 = 0;
                mUnk_10fc[i].mUnk_14 = 0;
                mUnk_10fc[i].mUnk_10 = 0;
            }
        }
    }
}

void UnkStruct_020f53e4::func_ov129_020f619c() {
    for (s32 i = 0; i < 32; i++) {
        if (mUnk_10fc[i].mUnk_15) {
            func_ov129_020b8ef4(mUnk_10fc[i].mUnk_00 >> 12, mUnk_10fc[i].mUnk_04 >> 12, mUnk_10fc[i].mUnk_16, -1, -1, 0,
                                data_ov129_021159f0[mUnk_10fc[i].mUnk_18]);
        }
    }
}

void UnkStruct_020f53e4::func_ov129_020f616c() {
    mUnk_14cc = (func_0200e6f4() >> 16 & 0x7fff) * 3 >> 15;
}

void UnkStruct_020f53e4::func_ov129_020f6140() {
    for (s32 i = 0; i < 2; i++) {
        mUnk_147c[i].mUnk_14 = 0;
        mUnk_147c[i].mUnk_19 = 0;
        mUnk_147c[i].mUnk_1b = 0;
    }
}

void UnkStruct_020f53e4::func_ov129_020f60d8() {
    for (s32 i = 0; i < 2; i++) {
        mUnk_147c[i].mUnk_14 = 1;
        mUnk_147c[i].mUnk_19 = 0;
        mUnk_147c[i].mUnk_15 = 0;
        mUnk_147c[i].mUnk_16 = 0;
        mUnk_147c[i].mUnk_17 = 0;
        mUnk_147c[i].mUnk_18 = 0;
        mUnk_147c[i].mUnk_1a = 0;
        mUnk_147c[i].mUnk_00 = data_ov129_02115964[i] << 12;
        mUnk_147c[i].mUnk_04 = 0x68000;
    }
}

void UnkStruct_020f53e4::func_ov129_020f6074() {
    for (s32 i = 0; i < 2; i++) {
        if (mUnk_147c[i].mUnk_14) {
            (this->*data_ov129_021222d4[mUnk_147c[i].mUnk_15])(i);
        }
    }
}

void UnkStruct_020f53e4::func_ov129_020f6044(s32 a) {
    mUnk_147c[a].mUnk_17 = 16;
    mUnk_147c[a].mUnk_18 = 0;
    mUnk_147c[a].mUnk_10 = 0;
    mUnk_147c[a].mUnk_19 = 1;
    mUnk_147c[a].mUnk_15 = 1;
}

void UnkStruct_020f53e4::func_ov129_020f5ee0(s32 a) {
    if (mUnk_147c[a].mUnk_1b != 0) {
        mUnk_147c[a].mUnk_10++;
        if (mUnk_147c[a].mUnk_10 >= data_ov129_0211595c[mUnk_147c[a].mUnk_18]) {
            mUnk_147c[a].mUnk_10 = 0;
            mUnk_147c[a].mUnk_18++;
            if (mUnk_147c[a].mUnk_18 >= 8) {
                mUnk_147c[a].mUnk_18 = 0;
                if (mUnk_147c[a].mUnk_1c == 0) {
                    mUnk_147c[a].mUnk_15 = 4;
                    mUnk_147c[a].mUnk_17 = 16;
                    return;
                }
                mUnk_147c[a].mUnk_1c--;
            }
        }
        mUnk_147c[a].mUnk_17 = data_ov129_02115944[mUnk_147c[a].mUnk_18];
    } else {
        mUnk_147c[a].mUnk_10++;
        if (mUnk_147c[a].mUnk_10 >= data_ov129_021159b0[mUnk_147c[a].mUnk_18]) {
            mUnk_147c[a].mUnk_10 = 0;
            mUnk_147c[a].mUnk_18++;
            if (mUnk_147c[a].mUnk_18 >= 7) {
                mUnk_147c[a].mUnk_18 = 0;
            }
            mUnk_147c[a].mUnk_17 = data_ov129_0211a9f4[a][mUnk_147c[a].mUnk_18];
        }
        func_ov129_020f5698(a);
    }
}

void UnkStruct_020f53e4::func_ov129_020f5c6c(s32 a) {
    if (mUnk_147c[a].mUnk_16 == 1) {
        mUnk_147c[a].mUnk_10++;
        if (mUnk_147c[a].mUnk_10 >= 4) {
            mUnk_147c[a].mUnk_10 = 0;
            mUnk_147c[a].mUnk_18++;
            if (mUnk_147c[a].mUnk_18 >= 3) {
                mUnk_147c[a].mUnk_18 = 0;
                mUnk_147c[a].mUnk_15 = 3;
                if (mUnk_147c[a].mUnk_1b != 0 && mUnk_147c[a].mUnk_1c != 0) {
                    mUnk_147c[a].mUnk_16 = 0;
                    mUnk_147c[a].mUnk_1c--;
                } else {
                    mUnk_147c[a].mUnk_16 = 2;
                }
            } else {
                mUnk_147c[a].mUnk_17 = data_ov129_02115920[mUnk_147c[a].mUnk_18];
            }
        }
        return;
    }
    mUnk_147c[a].mUnk_10++;
    if (mUnk_147c[a].mUnk_10 >= 4) {
        mUnk_147c[a].mUnk_10 = 0;
        mUnk_147c[a].mUnk_18++;
        if (mUnk_147c[a].mUnk_18 >= 6) {
            mUnk_147c[a].mUnk_18 = 0;
        }
        mUnk_147c[a].mUnk_17 = data_ov129_0211592c[mUnk_147c[a].mUnk_18];
    }
    mUnk_147c[a].mUnk_00 += mUnk_147c[a].mUnk_08;
    s32 b = mUnk_147c[a].mUnk_00 >> 12;
    if (mUnk_147c[a].mUnk_16 == 2) {
        s32 c = data_ov129_02115a64[a + 4];
        if (b <= c) {
            mUnk_147c[a].mUnk_00 = c << 12;
            mUnk_147c[a].mUnk_08 = 0;
            mUnk_147c[a].mUnk_16 = 0;
            mUnk_147c[a].mUnk_15 = 0;
            return;
        }
    }
    if (b <= data_ov129_02115a64[a + 2]) {
        if (mUnk_147c[a].mUnk_08 <= -0x800) {
            mUnk_147c[a].mUnk_08 += 128;
        }
    } else {
        mUnk_147c[a].mUnk_08 -= 128;
    }
    s32 d = data_ov129_02115a64[a];
    if (b > d) {
        return;
    }
    mUnk_147c[a].mUnk_00 = d << 12;
    mUnk_147c[a].mUnk_08 = 0x1000;
    mUnk_147c[a].mUnk_16++;
    mUnk_147c[a].mUnk_10 = 0;
    mUnk_147c[a].mUnk_18 = 0;
    mUnk_147c[a].mUnk_17 = data_ov129_02115920[0];
}

void UnkStruct_020f53e4::func_ov129_020f59fc(s32 a) {
    if (mUnk_147c[a].mUnk_16 == 1) {
        mUnk_147c[a].mUnk_10++;
        if (mUnk_147c[a].mUnk_10 >= 4) {
            mUnk_147c[a].mUnk_10 = 0;
            mUnk_147c[a].mUnk_18++;
            if (mUnk_147c[a].mUnk_18 >= 3) {
                mUnk_147c[a].mUnk_18 = 0;
                mUnk_147c[a].mUnk_15 = 2;
                if (mUnk_147c[a].mUnk_1b != 0 && mUnk_147c[a].mUnk_1c != 0) {
                    mUnk_147c[a].mUnk_16 = 0;
                    mUnk_147c[a].mUnk_1c--;
                } else {
                    mUnk_147c[a].mUnk_16 = 2;
                }
            } else {
                mUnk_147c[a].mUnk_17 = data_ov129_02115924[mUnk_147c[a].mUnk_18];
            }
        }
        return;
    }
    mUnk_147c[a].mUnk_10++;
    if (mUnk_147c[a].mUnk_10 >= 4) {
        mUnk_147c[a].mUnk_10 = 0;
        mUnk_147c[a].mUnk_18++;
        if (mUnk_147c[a].mUnk_18 >= 6) {
            mUnk_147c[a].mUnk_18 = 0;
        }
        mUnk_147c[a].mUnk_17 = data_ov129_02115934[mUnk_147c[a].mUnk_18];
    }
    mUnk_147c[a].mUnk_00 += mUnk_147c[a].mUnk_08;
    s32 b = mUnk_147c[a].mUnk_00 >> 12;
    if (mUnk_147c[a].mUnk_16 == 2) {
        s32 c = data_ov129_02115a94[a + 4];
        if (b >= c) {
            mUnk_147c[a].mUnk_00 = c << 12;
            mUnk_147c[a].mUnk_08 = 0;
            mUnk_147c[a].mUnk_16 = 0;
            mUnk_147c[a].mUnk_15 = 0;
            return;
        }
    }
    if (b >= data_ov129_02115a94[a + 2]) {
        if (mUnk_147c[a].mUnk_08 >= 0x800) {
            mUnk_147c[a].mUnk_08 -= 128;
        }
    } else {
        mUnk_147c[a].mUnk_08 += 128;
    }
    s32 d = data_ov129_02115a94[a];
    if (b < d) {
        return;
    }
    mUnk_147c[a].mUnk_00 = d << 12;
    mUnk_147c[a].mUnk_08 = -0x1000;
    mUnk_147c[a].mUnk_16++;
    mUnk_147c[a].mUnk_10 = 0;
    mUnk_147c[a].mUnk_18 = 0;
    mUnk_147c[a].mUnk_17 = data_ov129_02115924[0];
}

void UnkStruct_020f53e4::func_ov129_020f57e8(s32 a) {
    s32 v1 = 0;
    if ((func_0200e6f4() >> 16 & 0x7fff) * 2 >> 15) {
        v1 = 1;
        if ((func_0200e6f4() >> 16 & 0x7fff) * 4 >> 15) {
            mUnk_147c[a].mUnk_15 = 3;
            mUnk_147c[a].mUnk_08 = 0x1800;
        } else {
            mUnk_147c[a].mUnk_15 = 2;
            mUnk_147c[a].mUnk_08 = -0x1800;
        }
        mUnk_147c[a].mUnk_1c = ((func_0200e6f4() >> 16 & 0x7fff) * 6 >> 15) + 1;
    } else {
        mUnk_147c[a].mUnk_15 = 1;
        mUnk_147c[a].mUnk_1c = (func_0200e6f4() >> 16 & 0x7fff) * 2 >> 15;
    }
    if (mUnk_147c[a].mUnk_1d != 255) {
        if (v1 == mUnk_147c[a].mUnk_1d) {
            mUnk_147c[a].mUnk_1e++;
            if (mUnk_147c[a].mUnk_1e >= 2) {
                if (v1 != 0) {
                    mUnk_147c[a].mUnk_15 = 1;
                    mUnk_147c[a].mUnk_1c = (func_0200e6f4() >> 16 & 0x7fff) * 2 >> 15;
                    v1 = 0;
                } else {
                    if ((func_0200e6f4() >> 16 & 0x7fff) * 2 >> 15) {
                        mUnk_147c[a].mUnk_15 = 3;
                        mUnk_147c[a].mUnk_08 = 0x1800;
                    } else {
                        mUnk_147c[a].mUnk_15 = 2;
                        mUnk_147c[a].mUnk_08 = -0x1800;
                    }
                    mUnk_147c[a].mUnk_1c = ((func_0200e6f4() >> 16 & 0x7fff) * 6 >> 15) + 1;
                    v1 = 1;
                }
            }
        } else {
            mUnk_147c[a].mUnk_1e = 0;
        }
    }
    mUnk_147c[a].mUnk_1d = v1;
    mUnk_147c[a].mUnk_16 = 0;
    mUnk_147c[a].mUnk_17 = 16;
    mUnk_147c[a].mUnk_18 = 0;
    mUnk_147c[a].mUnk_10 = 0;
    mUnk_147c[a].mUnk_1a = 1;
}

void UnkStruct_020f53e4::func_ov129_020f5698(s32 a) {
    s32 v1 = 0;
    for (s32 i = 0; i < 48; i++) {
        if (mUnk_1bc[i].mUnk_38 != 0 && mUnk_1bc[i].mUnk_39 >= 3) {
            s32 b = (mUnk_1bc[i].mUnk_00 - mUnk_147c[a].mUnk_00) >> 12;
            s32 c = (mUnk_1bc[i].mUnk_04 - mUnk_147c[a].mUnk_04) >> 12;
            if (b >= -24 && b <= 24 && c >= 0 && c <= 64) {
                v1++;
                break;
            }
        }
    }
    if (v1 == 0) {
        return;
    }
    if ((func_0200e6f4() >> 16 & 0x7fff) * 2 >> 15) {
        mUnk_147c[a].mUnk_15 = 3;
        mUnk_147c[a].mUnk_16 = 0;
        mUnk_147c[a].mUnk_08 = 0x1800;
        mUnk_147c[a].mUnk_17 = 16;
        mUnk_147c[a].mUnk_18 = 0;
        mUnk_147c[a].mUnk_10 = 0;
        mUnk_147c[a].mUnk_1a = 1;
    } else {
        mUnk_147c[a].mUnk_15 = 2;
        mUnk_147c[a].mUnk_16 = 0;
        mUnk_147c[a].mUnk_08 = -0x1800;
        mUnk_147c[a].mUnk_17 = 16;
        mUnk_147c[a].mUnk_18 = 0;
        mUnk_147c[a].mUnk_10 = 0;
        mUnk_147c[a].mUnk_1a = 0;
    }
}

void UnkStruct_020f53e4::func_ov129_020f5654() {
    for (s32 i = 0; i < 2; i++) {
        mUnk_147c[i].mUnk_1b = 1;
        mUnk_147c[i].mUnk_1d = 255;
        mUnk_147c[i].mUnk_1c = 0;
        mUnk_147c[i].mUnk_1e = 0;
    }
}

void UnkStruct_020f53e4::func_ov129_020f55e8() {
    for (s32 i = 0; i < 2; i++) {
        if (mUnk_147c[i].mUnk_19) {
            func_ov127_0209a024(data_ov127_020b3bf0[mUnk_147c[i].mUnk_17], mUnk_147c[i].mUnk_00 >> 12,
                                mUnk_147c[i].mUnk_04 >> 12, -1, 2);
        }
    }
}

void UnkStruct_020f53e4::func_ov129_020f55d4() {
    mUnk_14c0 = 0;
    mUnk_14c1 = 0;
}

void UnkStruct_020f53e4::func_ov129_020f55a0() {
    mUnk_14c0 = 1;
    mUnk_14c1 = 1;
    mUnk_14be = 3;
    mUnk_14bc = 0;
    func_ov130_021232bc(22);
}

void UnkStruct_020f53e4::func_ov129_020f5498() {
    if (mUnk_14c0 == 0) {
        return;
    }
    mUnk_14bc++;
    if (mUnk_14be == 0) {
        if (mUnk_14bc >= 30) {
            func_ov127_020996ac(13);
            mUnk_14c0 = 0;
            mUnk_14bc = 0;
        }
    } else if (mUnk_14bc >= 60) {
        mUnk_14bc = 0;
        mUnk_14be--;
        if (mUnk_14be == 0) {
            func_ov130_021232bc(21);
            func_ov127_0209987c(13, 128, 96, 1, -1, 16);
            mUnk_14c1 = 0;
            mUnk_14de = 30;
            mUnk_14e3 = 0;
            mUnk_14e4 = 1;
        } else {
            func_ov130_021232bc(22);
        }
    }
}

void UnkStruct_020f53e4::func_ov129_020f5444() {
    if (mUnk_14c1 == 0) {
        return;
    }
    func_ov129_020b8c9c(128, 96, mUnk_14be, 1, 0, 2048, 0, 0);
}

UnkStruct_020f53e4::~UnkStruct_020f53e4() {}
