#include "ov129/code_020f4dec_ov129.h"
#include "ov129/code_020b8920_ov129.h"
#include "ov129/code_020b9e04_ov129.h"
#include "ov129/code_020e7774_ov129.h"
#include "registers.h"
#include "main/code_02007f70.h"
#include "main/code_0200da60.h"
#include "main/code_0200e73c.h"
#include "main/code_0202509c.h"
#include "code_0206320c.h"
#include "code_02061d7c.h"
#include "code_02063894.h"
#include "code_02066e64.h"
#include "code_02067258.h"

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

// non-matching: regs, sched: add r8, r8, #1 comes before add sl, sl, #1 and add r6, r6, #2 at +0x190, not after them;
// at the end the pointer is in r0, 1 in r3 and 16 in r2, not r1, r0 and r3; 17 words differ (first +0x190)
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
    func_02067258((u8 *) v1, (u16 *) G2_GetBG3CharPtr());
    func_020087c0(v1);
    v1 = func_020087f0(0xeb07);
    GX_LoadBGPltt(v1, 96, 416);
    func_020087c0(v1);
    v1 = func_020087f0(0xeb08);
    func_0206368c(v1, 0, 0x800);
    func_020087c0(v1);
    void *v2 = func_020087f0(0xdd00);
    void *v3 = func_020087f0(0xdd01);
    func_02067258((u8 *) v2, (u16 *) HW_OBJ_VRAM);
    GX_LoadOBJPltt(v3, 0, 256);
    data_0208b590 |= 13;
    reg_G2S_DB_BG2CNT = reg_G2S_DB_BG2CNT & ~3;
    reg_G2S_DB_BG2CNT = reg_G2S_DB_BG2CNT & ~0x40;
    reg_G2S_DB_BG2OFS = 0;
    reg_G2S_DB_BG2CNT = (reg_G2S_DB_BG2CNT & 0x43) | 0x418;
    MIi_CpuClear16(0, (void *) G2S_GetBG2CharPtr(), 0x6000);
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
    func_02067258((u8 *) v1, (u16 *) G2S_GetBG3CharPtr());
    func_020087c0(v1);
    v1 = func_020087f0(0xeb04);
    GXS_LoadBGPltt(v1, 96, 416);
    func_020087c0(v1);
    v1 = func_020087f0(0xeb05);
    func_02063624(v1, 0, 0x800);
    func_020087c0(v1);
    reg_G2S_DB_BG0CNT = (reg_G2S_DB_BG0CNT & ~3) | 1;
    reg_G2S_DB_BG0CNT = reg_G2S_DB_BG0CNT & ~0x40;
    reg_G2S_DB_BG0OFS = 0;
    reg_G2S_DB_BG0CNT = (reg_G2S_DB_BG0CNT & 0x43) | 0x608;
    v1 = func_020087f0(0xeb00);
    func_0206382c(v1, 0, 0x800);
    func_020087c0(v1);
    func_02067258((u8 *) v2, (u16 *) HW_DB_OBJ_VRAM);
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
