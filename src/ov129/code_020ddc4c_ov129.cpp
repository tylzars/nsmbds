#include "ov129/code_020ddc4c_ov129.h"
#include "main/code_0200da60.h"
#include "code_02046644.h"

void UnkStruct_020dbc74::func_ov129_020ddc4c(s32 a) {
    s32 v1 = mUnk_0210[a].mUnk_0c;
    mUnk_0210[a].mUnk_04 += v1;
    mUnk_0210[a].mUnk_0c += 1536;
    if (v1 <= 0 && mUnk_0210[a].mUnk_0c >= 0) {
        s32 v2 = ((mUnk_0210[a].mUnk_00 >> 12) - 128) >> 1;
        if (v2 >= 60) {
            v2 = 60;
        }
        if (v2 <= -60) {
            v2 = -60;
        }
        func_ov130_021232d0(1, 114, 0xffff, v2);
    }
    s32 v3 = mUnk_0210[a].mUnk_04 >> 12;
    u8 v4 = mUnk_0210[a].mUnk_14;
    if (mUnk_0210[a].mUnk_0c < 0) {
        return;
    }
    if (v3 <= data_ov129_02115738[v4] - 32) {
        return;
    }
    mUnk_0210[a].mUnk_15 = 4;
    mUnk_0210[a].mUnk_16 = 0;
    mUnk_0210[a].mUnk_17 = 0;
    UnkStruct_020391e8 f(mUnk_0210[a].mUnk_00, mUnk_0210[a].mUnk_04);
    s32 v5 = 0;
    s32 i;
    u8 *v6 = data_02088854;
    for (i = 0; i < 4; i++) {
        if ((*v6 & 2) != 0) {
            if (i == mUnk_0210[a].mUnk_1c) {
                break;
            }
            v5++;
        }
        v6++;
    }
    s32 v7 = data_02088804 * 2;
    UnkStruct_020391e8 g((v5 * data_ov129_0211576c[v7 + 1] + data_ov129_0211576c[v7]) << 12, -786432);
    func_ov127_0209cd2c(1, 32, (UnkStruct_020030d8 *) &f, (UnkStruct_020030d8 *) &f, (UnkStruct_020030d8 *) &g, 0);
}

void UnkStruct_020dbc74::func_ov129_020dddf4(s32 a) {}

void UnkStruct_020dbc74::func_ov129_020dddf8(s32 a) {
    mUnk_0210[a].mUnk_04 += mUnk_0210[a].mUnk_0c;
    mUnk_0210[a].mUnk_0c += 1024;
    s32 v1 = data_ov129_02115720[mUnk_0210[a].mUnk_14];
    if (mUnk_0210[a].mUnk_04 >> 12 <= v1) {
        return;
    }
    mUnk_0210[a].mUnk_00 = mUnk_0710[mUnk_0210[a].mUnk_1b].mUnk_00;
    mUnk_0210[a].mUnk_04 = v1 << 12;
    mUnk_0210[a].mUnk_0c = 0;
    mUnk_0210[a].mUnk_08 = 0;
    mUnk_0210[a].mUnk_15 = 4;
    mUnk_0210[a].mUnk_16 = 0;
}

// non-matching: regs, order: v2 << 12 is lsl r2, r6, #12 then cmp r2, r0, not cmp r0, r6, lsl #12; v5 in sl, not r6; v7
// in r8, not r7; i in r9, not r8; v4 in fp, not r9; v4 + i in r3, not ip; 48 words differ (first +0xd4)
void UnkStruct_020dbc74::func_ov129_020dde78(s32 a) {
    mUnk_0210[a].mUnk_00 += mUnk_0210[a].mUnk_08;
    mUnk_0210[a].mUnk_04 += mUnk_0210[a].mUnk_0c;
    mUnk_0210[a].mUnk_0c += 1024;
    func_ov129_020de240(a);
    s32 v1 = mUnk_0210[a].mUnk_14;
    s32 v2 = data_ov129_021156f0[v1] - data_ov129_02115708[v1];
    if (mUnk_0210[a].mUnk_04 >> 12 > v2) {
        mUnk_0210[a].mUnk_04 = v2 << 12;
        mUnk_0210[a].mUnk_0c = 0;
        if (mUnk_0210[a].mUnk_08 == 0) {
            s32 v3 = ((func_0200e6f4() >> 16 & 0x7fff) * 2 >> 15) & 1;
            if (v3 != 0) {
                mUnk_0210[a].mUnk_08 = 3072;
            } else {
                mUnk_0210[a].mUnk_08 = -3072;
            }
        }
    }
    if (mUnk_0210[a].mUnk_04 != (v2 << 12)) {
        return;
    }
    s32 v4 = (v1 - 3) << 3;
    s32 v5 = mUnk_0210[a].mUnk_00 >> 12;
    for (s32 i = 0; i < 8; i++) {
        s32 v7 = 2;
        if (mUnk_109b == 1) {
            v7 = 3;
        } else if (mUnk_109b == 2) {
            v7 = 5;
        }
        if ((mUnk_0710[v4 + i].mUnk_00 >> 12) - v5 > -6 && (mUnk_0710[v4 + i].mUnk_00 >> 12) - v5 < 6 &&
            mUnk_0710[v4 + i].mUnk_18 == 0 && (s32) mUnk_0710[v4 + i].mUnk_17 <= v7) {
            mUnk_0710[v4 + i].mUnk_17++;
            mUnk_0210[a].mUnk_15 = 3;
            mUnk_0210[a].mUnk_0c = 512;
            mUnk_0210[a].mUnk_1b = v4 + i;
            return;
        }
    }
}

void UnkStruct_020dbc74::func_ov129_020de038(s32 a) {
    mUnk_0210[a].mUnk_00 += mUnk_0210[a].mUnk_08;
    mUnk_0210[a].mUnk_04 += mUnk_0210[a].mUnk_0c;
    mUnk_0210[a].mUnk_0c += 1024;
    func_ov129_020de240(a);
    u8 v1 = mUnk_0210[a].mUnk_19;
    s32 v2 = mUnk_0210[a].mUnk_04 >> 12;
    u8 v3 = mUnk_0210[a].mUnk_1a;
    if (v1 != 0) {
        s32 v4 = data_ov129_021156c0[v3] - data_ov129_021156d8[v3];
        if (v2 < v4) {
            return;
        }
        mUnk_0210[a].mUnk_08 = data_ov129_02115658[(func_0200e6f4() >> 16 & 0x7fff) * 3 >> 15];
        mUnk_0210[a].mUnk_0c = -11776;
        mUnk_0210[a].mUnk_04 = v4 << 12;
        mUnk_0210[a].mUnk_19--;
        s32 v5 = ((mUnk_0210[a].mUnk_00 >> 12) - 128) >> 1;
        if (v5 >= 60) {
            v5 = 60;
        }
        if (v5 <= -60) {
            v5 = -60;
        }
        func_ov130_021232d0(1, 0x135, 0xffff, v5);
        if (mUnk_0210[a].mUnk_19 == 0) {
            mUnk_0210[a].mUnk_1a++;
        }
        if (mUnk_0210[a].mUnk_1a > mUnk_0210[a].mUnk_14) {
            mUnk_0210[a].mUnk_15 = 2;
        }
    } else {
        mUnk_0210[a].mUnk_19 = 1;
        s32 v6 = (func_0200e6f4() >> 16 & 0x7fff) * 8 >> 15;
        if (v6 == 2 || v6 == 5) {
            mUnk_0210[a].mUnk_19++;
        }
    }
}

void UnkStruct_020dbc74::func_ov129_020de1e4(s32 a) {
    if (mUnk_0210[a].mUnk_10 != 0) {
        mUnk_0210[a].mUnk_10--;
        if ((s16) mUnk_0210[a].mUnk_10 < 0) {
            mUnk_0210[a].mUnk_10 = 0;
        }
        return;
    }
    mUnk_0210[a].mUnk_15 = 1;
    mUnk_0210[a].mUnk_19 = 1;
}

void UnkStruct_020dbc74::func_ov129_020de240(s32 a) {
    s32 v1 = mUnk_0210[a].mUnk_00 >> 12;
    if (v1 < 8) {
        mUnk_0210[a].mUnk_00 = 0x8000;
        mUnk_0210[a].mUnk_08 = -mUnk_0210[a].mUnk_08;
    } else if (v1 > 248) {
        mUnk_0210[a].mUnk_00 = 0xf8000;
        mUnk_0210[a].mUnk_08 = -mUnk_0210[a].mUnk_08;
    }
}

void UnkStruct_020dbc74::func_ov129_020de288() {
    if (mUnk_109c == 0) {
        return;
    }
    s32 v1 = 0;
    for (s32 i = 0; i < 40; i++) {
        if (mUnk_0210[i].mUnk_17 != 0) {
            (this->*data_ov129_02121eac[mUnk_0210[i].mUnk_15])(i);
            if (mUnk_0210[i].mUnk_15 != 4) {
                v1++;
            }
            func_ov129_020de3c4(i);
        }
    }
    if (v1 != 0) {
        return;
    }
    mUnk_1080 = 2;
    func_ov130_021232a8(0x115);
    mUnk_0100.func_ov129_020c031c(mUnk_1097);
    func_ov127_0209987c(mUnk_1097 + 28, 128, 80, 0, -1, 4);
    func_ov127_0209987c(26, 128, 72, 1, -1, 16);
    mUnk_1094 = 1;
    func_ov129_020dc3f8();
    func_ov129_020dbfc4();
}

void UnkStruct_020dbc74::func_ov129_020de3c4(s32 a) {
    mUnk_0210[a].mUnk_12++;
    if (mUnk_0210[a].mUnk_12 < data_ov129_02115680[mUnk_0210[a].mUnk_18]) {
        return;
    }
    mUnk_0210[a].mUnk_18++;
    if (mUnk_0210[a].mUnk_18 >= 6) {
        mUnk_0210[a].mUnk_18 = 0;
    }
    mUnk_0210[a].mUnk_12 = 0;
}

void UnkStruct_020dbc74::func_ov129_020de44c() {
    mUnk_109b = (func_0200e6f4() >> 16 & 0x7fff) * 3 >> 15;
    u8 v1 = 0;
    s32 v2;
    if (mUnk_109b == 0) {
        v2 = 16;
    } else if (mUnk_109b == 1) {
        v2 = 28;
    } else {
        v2 = 40;
    }
    for (s32 i = 0; i < v2; i++) {
        mUnk_0210[i].mUnk_00 = (((func_0200e6f4() >> 16 & 0x7fff) * 8 >> 15) * 32 + 16) << 12;
        mUnk_0210[i].mUnk_04 = -0xf0000;
        mUnk_0210[i].mUnk_17 = 1;
        mUnk_0210[i].mUnk_16 = 1;
        mUnk_0210[i].mUnk_10 = (i & 15) * 8 + ((func_0200e6f4() >> 16 & 0x7fff) * 16 >> 15) * 16;
        mUnk_0210[i].mUnk_14 = v1 + 3;
        v1++;
        if (v1 >= 3) {
            v1 = 0;
        }
    }
    mUnk_109c = 1;
}

void UnkStruct_020dbc74::func_ov129_020de54c() {
    s32 i;
    s32 j;
    s32 k;
    s32 l;
    for (i = 0; i < 40; i++) {
        mUnk_0210[i].mUnk_00 = 0;
        mUnk_0210[i].mUnk_04 = 0;
        mUnk_0210[i].mUnk_08 = 0;
        mUnk_0210[i].mUnk_0c = 0;
        mUnk_0210[i].mUnk_10 = 0;
        mUnk_0210[i].mUnk_12 = 0;
        mUnk_0210[i].mUnk_14 = 0;
        mUnk_0210[i].mUnk_15 = 0;
        mUnk_0210[i].mUnk_16 = 0;
        mUnk_0210[i].mUnk_17 = 0;
        mUnk_0210[i].mUnk_18 = 0;
        mUnk_0210[i].mUnk_19 = 0;
        mUnk_0210[i].mUnk_1a = 0;
        mUnk_0210[i].mUnk_1b = 0;
    }
    for (j = 0; j < 24; j++) {
        mUnk_0710[j].mUnk_00 = 0;
        mUnk_0710[j].mUnk_04 = 0;
        mUnk_0710[j].mUnk_14 = 0;
        mUnk_0710[j].mUnk_15 = 0;
        mUnk_0710[j].mUnk_16 = 0;
        mUnk_0710[j].mUnk_17 = 0;
        mUnk_0710[j].mUnk_18 = 0;
        mUnk_0710[j].mUnk_19 = 0;
    }
    for (k = 0; k < 32; k++) {
        mUnk_0a10[k].mUnk_14 = 0;
        mUnk_0a10[k].mUnk_15 = 0;
    }
    for (l = 0; l < 24; l++) {
        mUnk_0d10[l].mUnk_0c = 0;
        mUnk_0d10[l].mUnk_0d = 0;
    }
    mUnk_109c = 0;
    mUnk_109b = 0;
    mUnk_1080 = 0;
    mUnk_1084 = 0;
    mUnk_1096 = 0;
    func_ov129_020dd0b0();
    func_ov129_020dcb9c();
    func_ov129_020dc748();
    func_ov129_020dc4a8();
    func_ov129_020dc118();
    func_ov129_020dbffc();
    mUnk_1090 = 0;
    mUnk_1092 = 16;
    mUnk_1095 = 0;
    mUnk_1094 = 0;
    mUnk_1088 = 0;
    mUnk_108c = 0;
}

void UnkStruct_020dbc74::func_ov129_020de688() {
    if (mUnk_1084 == 0) {
        return;
    }
    mUnk_1084--;
    for (s32 i = 0; i < 24; i++) {
        mUnk_0710[i].mUnk_1c = 9;
        func_ov129_020dbdfc(i);
    }
    u8 v1 = data_020887f0;
    if (mUnk_0100.func_ov129_020bfab8()) {
        func_ov129_020b91cc(12);
    } else {
        func_ov129_020b91cc(func_ov129_020c033c(v1) + 13);
    }
}

void UnkStruct_020dbc74::func_ov129_020de70c() {
    if (mUnk_1084 != 0) {
        mUnk_1084--;
        if (mUnk_1084 < 0) {
            mUnk_1084 = 0;
        }
        return;
    }
    mUnk_1084 = 1;
    mUnk_1080 = 5;
    for (s32 i = 0; i < 24; i++) {
        if (mUnk_0710[i].mUnk_15 != 0) {
            mUnk_0710[i].mUnk_1c = 9;
            func_ov129_020dbdfc(i);
        }
    }
}

void UnkStruct_020dbc74::func_ov129_020de788() {
    s32 v1 = 0;
    s32 i;
    for (i = 0; i < 40; i++) {
        if (mUnk_0210[i].mUnk_17 != 0) {
            (this->*data_ov129_02121eac[mUnk_0210[i].mUnk_15])(i);
            if (mUnk_0210[i].mUnk_15 != 4) {
                v1++;
            }
            if (mUnk_0210[i].mUnk_16 != 0) {
                func_ov129_020de3c4(i);
            }
        }
    }
    for (i = 0; i < 24; i++) {
        if (mUnk_0710[i].mUnk_14 == 1 && mUnk_0710[i].mUnk_15 != 0) {
            v1++;
        }
    }
    func_ov129_020dd904();
    func_ov129_020dd2a8();
    if (mUnk_108c != 0) {
        mUnk_108c--;
        if (mUnk_108c != 0) {
            return;
        }
        mUnk_1084 = 64;
        func_ov127_020996ac(47);
        func_ov129_020dbffc();
        func_ov130_02122d50();
        mUnk_1094 = 0;
        return;
    }
    if (v1 != 0) {
        return;
    }
    if (mUnk_1084 != 0) {
        mUnk_1084--;
        if (mUnk_1084 > 0) {
            return;
        }
        if (func_ov129_020c033c(data_020887f0) == 0) {
            mUnk_1096 = 0;
            func_ov129_020dcbd4();
            func_ov130_021232a8(121);
        } else {
            func_ov129_020dcbac();
            func_ov130_021232a8(119);
        }
        mUnk_1084 = 0;
    } else {
        mUnk_1084 = 112;
        mUnk_1080 = 4;
        mUnk_0100.func_ov129_020c0160(786432);
    }
}

void UnkStruct_020dbc74::func_ov129_020de95c() {
    if (func_ov129_020dc130() != 0) {
        return;
    }
    for (s32 i = 0; i < 40; i++) {
        if (mUnk_0210[i].mUnk_17 != 0) {
            (this->*data_ov129_02121eac[mUnk_0210[i].mUnk_15])(i);
            func_ov129_020de3c4(i);
        }
    }
    func_ov129_020dd904();
    func_ov129_020dd2a8();
    if (mUnk_1080 == 3) {
        return;
    }
    s32 v1 = 0;
    for (s32 i = 0; i < 24; i++) {
        if (mUnk_0710[i].mUnk_17 != 0) {
            if (mUnk_0710[i].mUnk_14 != 4) {
                v1++;
            }
        }
    }
    mUnk_1088 = v1;
    if (v1 != 0) {
        return;
    }
    mUnk_1080 = 3;
    mUnk_0100.func_ov129_020c02d4(-1);
    func_ov129_020dc4a8();
    mUnk_108c = 48;
}

void UnkStruct_020dbc74::func_ov129_020dea5c() {
    func_ov129_020de288();
    func_ov129_020dd904();
}

void UnkStruct_020dbc74::func_ov129_020dea74() {}

// non-matching: regs: add r1, r4, #4096 and mov r2, #0 and str r2, [r1, #128] at the end, not add r0, r4, #4096 and mov
// r1, #0 and str r1, [r0, #128]; 3 words differ (first +0x34)
s32 UnkStruct_020dbc74::func_v19(s32 a) {
    func_ov129_020de54c();
    mUnk_0100.func_ov129_020c0b14();
    func_ov127_020996ac(47);
    func_ov129_020dd958();
    func_ov129_020dd070();
    func_ov129_020dcb64();
    mUnk_1080 = 0;
}

s32 UnkStruct_020dbc74::func_vd9() {
    mUnk_01fc.func_ov129_020bc9b0();
    mUnk_0100.func_ov129_020c06dc();
    func_ov129_020dd0c4();
    func_ov129_020dc138();
    func_ov129_020ddb80();
    func_ov129_020dc4ec();
    func_ov129_020dcc20();
    func_ov129_020dc76c();
    func_ov129_020dd240();
    func_ov129_020dd110();
    func_ov129_020dbf54();
    func_ov129_020dd370();
    return 1;
}

s32 UnkStruct_020dbc74::func_vd6() {
    mUnk_01fc.func_ov129_020bc9f4();
    (this->*data_ov129_02121e7c[mUnk_1080])();
    mUnk_0100.func_ov129_020c0afc();
    func_ov129_020dd01c();
    func_ov129_020dcb10();
    func_ov129_020dd19c();
    func_ov129_020dc5d4();
    func_ov129_020dc18c();
    func_ov129_020dc024();
    func_ov129_020dbcd4();
    return 1;
}

BOOL UnkStruct_020dbc74::func_ov129_020debb8() {
    data_0208b594 |= 8;
    reg_G2_BG3CNT = (reg_G2_BG3CNT & ~3) | 3;
    reg_G2_BG3CNT = (reg_G2_BG3CNT & 0x43) | 0x1210;
    void *a = func_020087f0(0xed06);
    func_02067258((u8 *) a, (u16 *) (G2_GetBG3CharPtr() + 0x4000));
    func_020087c0(a);
    void *b = func_020087f0(0xed01);
    GX_LoadBGPltt(b, 288, 224);
    func_020087c0(b);
    void *c = func_020087f0(0xed02);
    func_02067258((u8 *) c, (u16 *) G2_GetBG3ScrPtr());
    func_020087c0(c);
    void *d = func_020087f0(0xed03);
    void *e = func_020087f0(0xed04);
    func_02067258((u8 *) d, (u16 *) 0x6400000);
    GX_LoadOBJPltt(e, 0, 256);
    data_0208b590 |= 8;
    reg_G2S_DB_BG3CNT = (reg_G2S_DB_BG3CNT & ~3) | 3;
    reg_G2S_DB_BG3CNT = (reg_G2S_DB_BG3CNT & 0x43) | 0x1210;
    void *f = func_020087f0(0xed06);
    func_02067258((u8 *) f, (u16 *) (G2S_GetBG3CharPtr() + 0x4000));
    func_020087c0(f);
    void *g = func_020087f0(0xed01);
    GXS_LoadBGPltt(g, 288, 224);
    func_020087c0(g);
    void *h = func_020087f0(0xed00);
    func_02067258((u8 *) h, (u16 *) G2S_GetBG3ScrPtr());
    func_020087c0(h);
    data_0208b590 |= 4;
    reg_G2S_DB_BG2CNT = reg_G2S_DB_BG2CNT & ~3;
    reg_G2S_DB_BG2CNT = (reg_G2S_DB_BG2CNT & 0x43) | 0x1410;
    MIi_CpuClear16(512, (void *) G2S_GetBG2ScrPtr(), 2048);
    reg_G2S_DB_BG0CNT = (reg_G2S_DB_BG0CNT & ~3) | 1;
    reg_G2S_DB_BG0CNT = reg_G2S_DB_BG0CNT & ~0x40;
    reg_G2S_DB_BG0OFS = 0;
    reg_G2S_DB_BG0CNT = (reg_G2S_DB_BG0CNT & 0x43) | 0x1610;
    void *i = func_020087f0(0xed05);
    func_02067258((u8 *) i, (u16 *) G2S_GetBG0ScrPtr());
    func_020087c0(i);
    func_02067258((u8 *) d, (u16 *) 0x6600000);
    GXS_LoadOBJPltt(e, 0, 256);
    func_020087c0(d);
    func_020087c0(e);
    func_02006674(1);
    func_ov129_020de54c();
    func_ov129_020dd958();
    func_ov129_020dd070();
    func_ov129_020dcb64();
    func_ov127_02099af0(32);
    mUnk_68 = 1;
    mUnk_0100.func_ov129_020c0b54();
    mUnk_0100.mUnk_fa = 1;
    data_ov127_020b1760 = 8;
    mUnk_01fc.func_ov129_020bcaf0(mUnk_bc);
    return TRUE;
}

UnkStruct_020dbc74 *func_ov129_020deec4(void) {
    return new UnkStruct_020dbc74();
}

inline UnkStruct_020b979c::~UnkStruct_020b979c() {}

UnkStruct_020def04::~UnkStruct_020def04() {}

BOOL UnkStruct_020def04::func_ov129_020df06c() {
    u32 v1 = 3;
    switch ((u32) data_ov130_02139600) {
        case 1:
            v1 = 5;
            break;
        case 2:
            v1 = 7;
            break;
    }
    return mUnk_242e < v1;
}

void UnkStruct_020def04::func_ov129_020df0ac() {}

void UnkStruct_020def04::func_ov129_020df0b0() {
    mUnk_23ff = 0;
    mUnk_0d6c.func_ov129_020c0160(163840);
    func_ov129_020dfbe4(-1);
    data_ov129_02118568 = 128;
    data_ov129_02118554 = 128;
    data_ov129_0211855c = 128;
    data_ov129_02118564 = 128;
    if (mUnk_0d6c.func_ov129_020bfab8() == 1) {
        func_ov129_020b91cc(12);
    } else {
        func_ov129_020b91cc(func_ov129_020c033c(func_02046c28()) + 13);
        if (func_ov129_020c033c(func_02046c28()) == 0) {
            mUnk_0ed8.func_ov127_0209f59c();
            mUnk_2418 = 0;
        } else {
            mUnk_0ed8.func_ov127_0209f540();
            mUnk_2418 = 4;
        }
    }
    mUnk_2448 = &UnkStruct_020def04::func_ov129_020df0ac;
}
