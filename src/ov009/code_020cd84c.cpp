#include "ov009/code_020cd84c.h"

void Unk020dbbb0::func_ov009_020cd84c() {
    if (data_02088f48.func_02007cb0() == 0) {
        return;
    }
    mUnk_906 = 0;
    mUnk_907 = 0;
    func_ov009_020cd41c(1);
}

void Unk020dbbb0::func_ov009_020cd884() {
    mUnk_110.func_02022c3c();
    if (data_02088f48.func_02007cb0() != 0 && data_02088f48.func_02007c68() != 0) {
        func_ov009_020cd3dc();
        mUnk_0c4.func_ov009_020cc310();
        func_ov009_020cd334();
        mUnk_048.func_ov009_020cd170();
        if (data_ov009_020dbba8->mUnk_08 == 0 && mUnk_906 == 0) {
            func_02021808();
            if (func_0200a4c8(0, 0xffff) || (data_0208b4f0[0] != 0 && data_0208b4ec[0] != 0 ? 1 : 0) ||
                data_ov009_020dbb80 != 0) {
                func_ov009_020cd2d0();
            }
        }
    }
    if (data_ov009_020dbba8->mUnk_08 == 0) {
        mUnk_0dc.func_ov009_020cc70c();
    }
    mUnk_0f0.func_ov009_020ce294();
}

void Unk020dbbb0::func_ov009_020cd994() {
    func_02022be4();
    mUnk_048.func_ov009_020cd014();
}

void Unk020dbbb0::func_ov009_020cd9ac() {
    mUnk_0dc.func_ov009_020cc6e8();
}

void Unk020dbbb0::func_ov009_020cd9bc() {
    mUnk_0e8.func_ov009_020cc5e8(0);
    func_02009b64();
    func_02011d40();
    mUnk_0e8.func_ov009_020cc5d4();
    mUnk_0f0.func_ov009_020ce1e0();
}

void Unk020dbbb0::func_ov009_020cd9ec() {
    func_ov009_020d75ac(mUnk_010);
    if (mUnk_014 != 0) {
        func_ov009_020d75ac(mUnk_014);
    }
    func_ov009_020d58ac(mUnk_018);
    func_ov009_020d7c3c(mUnk_01c);
    func_ov009_020d5cd8(mUnk_020);
    func_ov009_020d4bd8(mUnk_024);
    func_ov009_020d8514(mUnk_028);
    func_ov009_020d8bb8(mUnk_02c);
    func_ov009_020d8f1c(mUnk_030);
    func_ov009_020d8f1c(mUnk_034);
    func_ov009_020d92d0(mUnk_038);
    mUnk_0f0.func_ov009_020ce264();
    mUnk_0c4.func_ov009_020cc4d0();
    mUnk_048.func_ov009_020cd1c0();
    mUnk_906 = 1;
    mUnk_907 = 1;
    mUnk_0dc.func_ov009_020cc6d4(1, 0);
    mUnk_040 = 0x800;
    mUnk_044 = 0;
    mUnk_0ec.func_ov009_020cc560();
    func_ov009_020cd41c(0);
}

void Unk020dbbb0::func_ov009_020cdaac() {
    func_ov009_020d8f1c(mUnk_030);
    func_ov009_020d8f1c(mUnk_034);
    mUnk_0f0.func_ov009_020ce264();
    mUnk_0c4.func_ov009_020cc4d0();
    mUnk_906 = 1;
    mUnk_907 = 1;
    mUnk_048.func_ov009_020cd138();
    mUnk_0dc.func_ov009_020cc6d4(3, 0);
    mUnk_044 = 0x58d9c;
    mUnk_040 = 0;
    mUnk_0ec.func_ov009_020cc560();
    func_ov009_020cd41c(27);
}

void Unk020dbbb0::func_ov009_020cdb24() {
    u32 a = mUnk_904;
    if (data_ov009_020dbba8->mUnk_08 != 0) {
        a |= 4;
    }
    UnkStruct_020d5d8c *v1 = (UnkStruct_020d5d8c *) func_ov000_020a0b64(0x134, a, 0, 0, 0, 0);
    v1->mUnk_504 = this;
    mUnk_010 = v1;
    if (mUnk_904 == 0) {
        UnkStruct_020d5d8c *v2 = (UnkStruct_020d5d8c *) func_ov000_020a0b64(0x134, 3, 0, 0, 0, 0);
        v2->mUnk_504 = this;
        mUnk_014 = v2;
    }
    UnkStruct_020d52d0 *v3 =
        (UnkStruct_020d52d0 *) func_ov000_020a0b64(0x132, data_ov009_020dbba8->mUnk_08, 0, 0, 0, 0);
    v3->mUnk_1d4 = this;
    mUnk_018 = v3;
    UnkStruct_020d5238 *v4 = (UnkStruct_020d5238 *) func_ov000_020a0b64(0x131, 0, 0, 0, 0, 0);
    v4->mUnk_130 = this;
    mUnk_024 = v4;
    UnkStruct_020d598c *v5 = (UnkStruct_020d598c *) func_ov000_020a0b64(0x133, 0, 0, 0, 0, 0);
    v5->mUnk_1bc = this;
    mUnk_020 = v5;
    UnkStruct_020d76e0 *v6 = (UnkStruct_020d76e0 *) func_ov000_020a0b64(0x135, 0, 0, 0, 0, 0);
    v6->mUnk_1d4 = this;
    mUnk_01c = v6;
    UnkStruct_020d875c *v7 = (UnkStruct_020d875c *) func_ov000_020a0b64(0x136, 0, 0, 0, 0, 0);
    v7->mUnk_1c8 = this;
    mUnk_028 = v7;
    UnkStruct_020d8918 *v8 = (UnkStruct_020d8918 *) func_ov000_020a0b64(0x137, 0, 0, 0, 0, 0);
    v8->mUnk_1bc = this;
    mUnk_02c = v8;
    UnkStruct_020d8c50 *v9 = (UnkStruct_020d8c50 *) func_ov000_020a0b64(0x138, 0, 0, 0, 0, 0);
    v9->mUnk_1c8 = this;
    mUnk_030 = v9;
    UnkStruct_020d8c50 *v10 = (UnkStruct_020d8c50 *) func_ov000_020a0b64(0x138, 1, 0, 0, 0, 0);
    v10->mUnk_1c8 = this;
    mUnk_034 = v10;
    UnkStruct_020d8c50 *v11 = (UnkStruct_020d8c50 *) func_ov000_020a0b64(0x139, 0, 0, 0, 0, 0);
    v11->mUnk_1c8 = this;
    mUnk_038 = v11;
}

void Unk020dbbb0::func_ov009_020cdd0c() {
    mUnk_0dc.func_ov009_020cc810();
    func_ov009_020d5330();
    func_ov009_020d59ec();
    func_ov009_020d8978();
    func_ov009_020d7740();
    func_ov009_020d49dc();
    func_ov009_020d7340();
    func_ov009_020d84e4();
    func_ov009_020d8cb0();
    func_ov009_020d929c();
    mUnk_110.func_02022dd0(2);
}

void Unk020dbbb0::func_ov009_020cdd50() {
    data_02085e0c = 0;
    func_0200b87c();
    data_02087700 = (u32) data_02087710;
    func_0200b83c(4);
    func_0200b83c(5);
    func_02009a30(0x778, 0, 1);
}

void Unk020dbbb0::func_ov009_020cddb0() {
    reg_GX_DISPCNT = (reg_GX_DISPCNT & ~0x38000000) | 0x8000000;
    reg_GX_DISPCNT = reg_GX_DISPCNT & ~0x7000000;
    reg_G2_BG1CNT = (reg_G2_BG1CNT & 0x43) | 0xf888;
    reg_G2_BG2CNT = (reg_G2_BG2CNT & 0x43) | 0xb000;
    reg_G2_BG3CNT = (reg_G2_BG3CNT & 0x43) | 0xb408;
    func_02008784(0x6d, (void *) (G2_GetBG1CharPtr() + 0x9000));
    func_02008784(0xb3, (void *) (G2_GetBG2CharPtr() + 0x3000));
    func_02008784(0x90, (void *) (G2_GetBG3CharPtr() + 0x4000));
    u32 a = G2_GetBG2ScrPtr();
    func_02008784(0x121, (void *) (a + 0x1400));
    func_02008784(0x167, (void *) (a + 0x400));
    func_02008784(0x144, (void *) (a + 0x1000));
    func_02007684((void *) a, 0x2000);
    func_02063450();
    func_020633d0((void *) (a + 0x400), 0x4400, 0x1c00);
    func_0206336c();
    func_02007684((void *) a, 0x2000);
    func_02063450();
    func_020633d0((void *) (a + 0x400), 0x6400, 0x1c00);
    func_0206336c();
    u16 *b = (u16 *) func_02045040((Unk02044cc8 *) data_0208b730, 0x2000, -4);
    func_02008784(0x1bf, b);
    u8 *c = (u8 *) G2_GetBG1ScrPtr();
    for (s32 i = 0; i < 32; i++) {
        MIi_CpuCopy16(&b[i * 64], c, 0x40);
        MIi_CpuCopy16(&b[i * 64 + 32], c + 0x800, 0x40);
        MIi_CpuCopy16(&b[i * 64 + 0x800], c + 0x1000, 0x40);
        MIi_CpuCopy16(&b[i * 64 + 0x820], c + 0x1800, 0x40);
        c += 0x40;
    }
    func_02008784(0x201, (void *) G2_GetBG2ScrPtr());
    func_02008784(0x1e2, (void *) G2_GetBG3ScrPtr());
    func_02044b20(data_0208b730, b);
    data_02085bc0 = 0xa4;
    data_02085bf4[1] = 0;
    data_02085be4[1] = 0x120000;
    data_02085bd4[2] = data_ov009_020d965c;
    data_02085bd4[3] = data_ov009_020d965c;
    data_02085bcc[2] = 0x80;
    data_02085bcc[3] = 0x80;
    data_02085bc4[2] = 0x60;
    data_02085bc4[3] = 0x60;
    data_02085bf4[2] = 0;
    data_02085be4[2] = 0x120000;
    data_02085bf4[3] = 0;
    data_02085be4[3] = 0x120000;
}

void UnkStruct_020ce048::func_ov009_020ce048() {
    if (mUnk_00 == 0) {
        if (func_01ff83fc(1) == 1) {
            MI_StopDma(1);
        }
    } else {
        MI_StopDma(1);
        func_01ff8420(1, mUnk_00 == 1 ? mUnk_08 : mUnk_04, (void *) &reg_G2_BG1OFS, 2);
    }
    u32 a = G2_GetBG3CharPtr();
    u8 *b = (u8 *) mUnk_0c + data_ov009_020d964c[mUnk_1c];
    MIi_CpuCopy16(b, (void *) (a + 0x4000), 0x800);
    MIi_CpuCopy16(b + 0x400, (void *) (a + 0x4800), 0x800);
}

void UnkStruct_020ce048::func_ov009_020ce0f0() {
    s32 i;
    u16 *p = (u16 *) (mUnk_00 == 1 ? mUnk_04 : mUnk_08);
    s32 m = data_ov009_020dbbb0->mUnk_044 * 0x333;
    s32 a = mUnk_10 + (m >> 12);
    s32 b = mUnk_14 + (m >> 12);
    u16 x = (a >> 12) & 0xff;
    u16 y = (b >> 12) & 0xff;
    u16 z = (m >> 24) & 0xff;
    data_02085bf4[1] = a;
    data_02085be4[1] = 0x120000;
    for (i = 0; i < 63; i++) {
        *p++ = x;
    }
    for (; i < 95; i++) {
        *p++ = y;
    }
    for (; i < 192; i++) {
        *p++ = z;
    }
    mUnk_00++;
    if (mUnk_00 >= 3) {
        mUnk_00 = 1;
    }
}

void UnkStruct_020ce048::func_ov009_020ce1e0() {
    if (mUnk_00 != 0) {
        if (func_01ff83fc(1) == 1) {
            MI_StopDma(1);
        }
        func_02005a88();
        mUnk_00 = 0;
    }
    if (mUnk_04 != 0) {
        func_0204c0ac(mUnk_04);
        mUnk_04 = 0;
    }
    if (mUnk_08 != 0) {
        func_0204c0ac(mUnk_08);
        mUnk_08 = 0;
    }
    if (mUnk_0c != 0) {
        func_0204c0ac(mUnk_0c);
        mUnk_0c = 0;
    }
}

void UnkStruct_020ce048::func_ov009_020ce264() {
    mUnk_00 = 0;
    mUnk_10 = 0;
    mUnk_14 = 0;
    mUnk_18 = 0;
    mUnk_1c = 0;
    func_ov009_020ce0f0();
    func_ov009_020ce0f0();
}

void UnkStruct_020ce048::func_ov009_020ce294() {
    mUnk_10 += 0x400;
    mUnk_14 += 0x200;
    func_ov009_020ce0f0();
    mUnk_18++;
    if (mUnk_18 >= 6) {
        mUnk_1c++;
        if (mUnk_1c >= 4) {
            mUnk_1c = 0;
        }
        mUnk_18 = 0;
    }
}

void UnkStruct_020ce048::func_ov009_020ce2f8() {
    if (mUnk_04 == 0) {
        mUnk_04 = func_0204c0c4(0x180);
    }
    if (mUnk_08 == 0) {
        mUnk_08 = func_0204c0c4(0x180);
    }
    if (mUnk_0c == 0) {
        mUnk_0c = func_0204c0c4(0x2000);
        func_02008784(0xcf, mUnk_0c);
    }
    func_02005a38();
}

// non-matching: 0 is in r7 (mov r7, #0, reused by mov r1, r7 for the GX_LoadBGPltt call and before strb r1, [r5,
// #2308]), not in r6 with mov r1, #0 at each of those; push {r4, r5, r6, r7, lr} and sub sp, sp, #4 at entry, not push
// {r4, r5, r6, lr}; size 0x2a4 vs 0x29c
void Unk020dbbb0::func_ov009_020ce35c(Unk020dbba8 *a) {
    mUnk_0e8.func_ov009_020cc6b4();
    data_ov009_020dbba8 = a;
    data_ov000_020cae1c[0] = 0;
    data_ov000_020cad94[0] = 0;
    data_ov009_020dbbb0 = this;
    data_ov009_020dbbac = (Unk020dbbac *) this;
    data_ov000_020cadb4[0] = 0x1000;
    reg_GX_POWCNT = (reg_GX_POWCNT & ~0x20e) | 0x20e;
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
    func_02061494(16);
    func_02061958(1);
    func_02061844(64);
    func_0206178c(32);
    reg_G2_BG0CNT &= ~0x40;
    reg_G2_BG1CNT &= ~0x40;
    reg_G2_BG2CNT &= ~0x40;
    reg_G2_BG3CNT &= ~0x40;
    reg_GX_DISPCNT = (reg_GX_DISPCNT & ~0x300010) | 0x200010;
    reg_GX_DISPCNT = (reg_GX_DISPCNT & ~0x400060) | 0x20;
    func_02056f40(2, 1);
    func_020571c4(0x10000, 1);
    func_02060d78(1, 5, 1);
    reg_GX_POWCNT |= 0x8000;
    GX_LoadBGPltt(data_ov009_020dbb88, 0, 2);
    data_02085a88 = 31;
    mUnk_904 = 0;
    if (data_ov009_020dbba8->mUnk_08 != 0) {
        mUnk_904 = data_02085a50;
    }
    mUnk_0ec.func_ov009_020cc560();
    func_ov009_020cdd50();
    func_ov009_020cddb0();
    func_ov009_020cdd0c();
    mUnk_048.func_ov009_020cd1f8();
    func_ov000_020a3b24(0);
    data_020caa38 = (Unk020caa38 *) func_02013188(0x143, (Unk0204d2ac *) data_ov009_020dbba8, 0, 0);
    func_ov009_020cdb24();
    mUnk_0f0.func_ov009_020ce2f8();
    mUnk_905 = 0;
    if (data_ov009_020dbba8->mUnk_08 == 0) {
        func_ov009_020cdaac();
    } else {
        func_ov009_020cd9ec();
    }
    func_ov009_020cd334();
}

Unk020dbbb0::~Unk020dbbb0() {
    data_02085bc0 = 0;
    data_02085bd4[2] = 0;
    data_02085bd4[3] = 0;
}

Unk020dbbb0::Unk020dbbb0() {}

BOOL UnkStruct_020ce6c4::func_ov009_020ce6c4() {
    for (s32 i = 0; i < 3; i++) {
        if ((mUnk_164[i].mUnk_00 & 2) != 0) {
            return 1;
        }
    }
    return 0;
}

BOOL UnkStruct_020ce6c4::func_ov009_020ce6f0() {
    Unk020d963c v1 = data_ov009_020d963c;
    return func_020217a0(v1.mUnk_00, data_0208b4e8[0], data_0208b4f4[0]) != -1;
}

void UnkStruct_020ce6c4::func_ov009_020ce744() {
    for (s32 i = 0; i < 3; i++) {
        mUnk_f4[i].mUnk_00 = 0;
        mUnk_f4[i].mUnk_04 = 0;
        mUnk_f4[i].mUnk_08 = 0;
        mUnk_f4[i].mUnk_0c = 0;
    }
    for (s32 j = 0; j < 2; j++) {
        mUnk_124[j].mUnk_00 = 0;
        mUnk_124[j].mUnk_04 = 0;
        mUnk_124[j].mUnk_08 = 0;
        mUnk_124[j].mUnk_0c = 0;
        mUnk_144[j].mUnk_00 = 0;
        mUnk_144[j].mUnk_04 = 0;
        mUnk_144[j].mUnk_08 = 0;
        mUnk_144[j].mUnk_0c = 0;
    }
}

void UnkStruct_020ce6c4::func_ov009_020ce7a4() {
    func_02012abc(mUnk_164);
}

void UnkStruct_020ce6c4::func_ov009_020ce7b4(s32 a, s32 b, s32 c, u8 d, s8 e) {
    if (b != a) {
        mUnk_67 = e;
        if (mUnk_70 != 0) {
            func_02012398(234, 0);
        } else {
            func_02012398(233, 0);
        }
    } else if (d != c) {
        func_02012398(229, 0);
    }
}

u8 UnkStruct_020ce6c4::func_ov009_020ce824(s32 a) {
    switch (mUnk_64) {
        case 1:
            break;
        case 2:
            if (a == mUnk_6f) {
                return 4;
            }
            return 6;
        case 3:
            if (a == mUnk_6f) {
                return 0;
            }
            return 2;
    }
}

u8 UnkStruct_020ce6c4::func_ov009_020ce86c() {
    switch (mUnk_64) {
        case 1:
            if (func_ov009_020ce6c4() == 0) {
                return 8;
            }
            if (mUnk_68 == 4) {
                if (mUnk_65 == 6 && mUnk_70 == 0) {
                    return 1;
                }
                return 0;
            }
            return 2;
        case 2:
            break;
        case 3:
            break;
    }
}

u8 UnkStruct_020ce6c4::func_ov009_020ce8d8() {
    switch (mUnk_64) {
        case 1:
            if (func_ov009_020ce6c4() == 0) {
                return 4;
            }
            if (mUnk_68 == 3) {
                if (mUnk_65 == 6 && mUnk_70 == 0) {
                    return 1;
                }
                return 0;
            }
            return 2;
        case 2:
            break;
        case 3:
            break;
    }
}

u8 UnkStruct_020ce6c4::func_ov009_020ce944(s32 a) {
    switch (mUnk_64) {
        case 1:
            if (a == mUnk_68) {
                if (mUnk_65 == 6 && mUnk_70 == 0) {
                    return 1;
                }
                return 0;
            }
            return 2;
        case 2:
            if (mUnk_7c != 0) {
                if (a == mUnk_69) {
                    return 11;
                }
                if (a == mUnk_6a) {
                    return 0;
                }
                return 2;
            }
            if (a == mUnk_69) {
                return 0;
            }
            if ((mUnk_164[a].mUnk_00 & 2) == 0) {
                return 12;
            }
            return 2;
        case 3:
            if (mUnk_79 != 0) {
                if (a == mUnk_6c) {
                    return 7;
                }
                return 12;
            }
            if (a == mUnk_6c) {
                return 0;
            }
            if ((mUnk_164[a].mUnk_00 & 2) == 0) {
                return 12;
            }
            return 2;
    }
}

void UnkStruct_020ce6c4::func_ov009_020cea44(u8 a) {
    func_0200c600(data_ov009_020db724, 128, 16 - mUnk_94, 16, a, 0, 0, 0, 0, 0);
}

// non-matching: the mUnk_71 == 1 argument is in r1 (moveq r1, #1 / movne r1, #0) before mov r1, #0, not in r2 with mov
// r1, #0 after the movne; 4 words differ (first +0x14)
void UnkStruct_020ce6c4::func_ov009_020cea8c() {
    func_0200c600(data_ov009_020daa54, mUnk_9c + 0xef, mUnk_98 + 0xaf + mUnk_9c, 16, mUnk_71 == 1, 0, 0, 0, 0, 0);
}

void UnkStruct_020ce6c4::func_ov009_020ceaec(s32 a, u8 b) {
    func_0200419c(a + 5, data_ov009_020da9e4[a], 0, b, 0, 0, 0, 0, 0, mUnk_f4[a].mUnk_00, mUnk_f4[a].mUnk_04);
    Unk02012abc *p = &mUnk_164[a];
    if ((mUnk_164[a].mUnk_00 & 2) == 0) {
        func_0200419c(a + 8, data_ov009_020db744, 0, b, 0, 0, 0, 0, 0, mUnk_f4[a].mUnk_00, mUnk_f4[a].mUnk_04);
    } else {
        func_0200419c(a + 11, data_ov009_020db704, 0, b, 0, 0, 0, 0, 0, mUnk_f4[a].mUnk_00, mUnk_f4[a].mUnk_04);
        func_0200419c(a + 14, data_ov009_020daa6c[mUnk_164[a].mUnk_14], 0, b, 0, 0, 0, 0, 0, mUnk_f4[a].mUnk_00,
                      mUnk_f4[a].mUnk_04);
    }
    func_0200419c(a + 2, data_ov009_020db974, 0, b, 0, 0, 0, 0, 0, mUnk_f4[a].mUnk_00, mUnk_f4[a].mUnk_04);
    s32 c = p->mUnk_00;
    s32 d = 0;
    if (c & 4) {
        d = 1;
    }
    if (c & 8) {
        d = 2;
    }
    if (c & 16) {
        d = 3;
    }
    if (d == 0) {
        return;
    }
    func_0200419c(a + 17, data_ov009_020da9f0[d - 1], 0, 0, 0, 0, 0, 0, 0, mUnk_f4[a].mUnk_00, mUnk_f4[a].mUnk_04);
}
