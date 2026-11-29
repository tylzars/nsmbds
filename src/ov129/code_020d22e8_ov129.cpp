#include "ov129/code_020d22e8_ov129.h"

inline UnkStruct_020d0b14::UnkStruct_020d0b14() {}

void UnkStruct_020d0b14::func_ov129_020d22e8(s32 a) {
    if (mUnk_c0[a].mUnk_30 != 0) {
        mUnk_c0[a].mUnk_30--;
        if ((s16) mUnk_c0[a].mUnk_30 < 0) {
            mUnk_c0[a].mUnk_30 = 0;
        }
        return;
    }
    mUnk_c0[a].mUnk_37 = 4;
    mUnk_c0[a].mUnk_34 = 3;
    mUnk_c0[a].mUnk_35 = 0;
    mUnk_c0[a].mUnk_2e = 0;
}

// non-matching: regs: mul r5, r1, r2 at +0xc and v2 in r4, not mul r4 and v2 in r5; 17 words differ (first +0xc)
void UnkStruct_020d0b14::func_ov129_020d2344(s32 a) {
    u8 v2 = mUnk_c0[a].mUnk_3f;
    if (data_0208b4c8[v2].mUnk_00 == 0) {
        func_ov129_020d14ec(a);
        return;
    }
    mUnk_c0[a].mUnk_00 = (data_0208b4c8[v2].mUnk_02 << 12) - mUnk_c0[a].mUnk_08;
    mUnk_c0[a].mUnk_04 = (data_0208b4c8[v2].mUnk_03 << 12) - mUnk_c0[a].mUnk_0c;
    func_ov129_020d1918(a);
    if (mUnk_c0[a].mUnk_37 == 1) {
        return;
    }
    mUnk_c0[a].mUnk_00 = (data_0208b4c8[v2].mUnk_02 << 12) - mUnk_c0[a].mUnk_08;
    mUnk_c0[a].mUnk_04 = (data_0208b4c8[v2].mUnk_03 << 12) - mUnk_c0[a].mUnk_0c;
    mUnk_c0[a].mUnk_1c = mUnk_c0[a].mUnk_00;
    mUnk_c0[a].mUnk_20 = mUnk_c0[a].mUnk_04;
}

// non-matching: regs: a in r6, mul r5, r6, r1 and this in r7, not a in r5, mul r4, r5, r1 and this in r6; 46 words
// differ (first +0x4)
void UnkStruct_020d0b14::func_ov129_020d2434(s32 a) {
    if (mUnk_c0[a].mUnk_32 != 0) {
        if (mUnk_182a == 0) {
            mUnk_c0[a].mUnk_32--;
        }
        if ((s16) mUnk_c0[a].mUnk_32 < 0) {
            mUnk_c0[a].mUnk_32 = 0;
        }
        if (mUnk_c0[a].mUnk_32 <= 128) {
            if (mUnk_c0[a].mUnk_34 != 2) {
                mUnk_c0[a].mUnk_34 = 2;
            }
        }
    } else {
        mUnk_c0[a].mUnk_32 = 0;
        mUnk_c0[a].mUnk_37 = 4;
        mUnk_c0[a].mUnk_34 = 3;
        mUnk_c0[a].mUnk_35 = 0;
        mUnk_c0[a].mUnk_2e = 0;
        if (mUnk_182a == 0) {
            mUnk_182b = mUnk_c0[a].mUnk_40;
        }
        mUnk_182a = 1;
        func_ov129_020d1550(a);
        return;
    }
    mUnk_c0[a].mUnk_00 +=
        (s32) (((s64) data_02080304[(mUnk_c0[a].mUnk_2c >> 4) * 2 + 1] * mUnk_c0[a].mUnk_10 + 0x800) >> 12);
    mUnk_c0[a].mUnk_04 +=
        (s32) (((s64) data_02080304[(mUnk_c0[a].mUnk_2c >> 4) * 2] * mUnk_c0[a].mUnk_10 + 0x800) >> 12);
    func_ov129_020d1918(a);
    func_ov129_020d17b4(a);
    mUnk_c0[a].mUnk_1c = mUnk_c0[a].mUnk_00;
    mUnk_c0[a].mUnk_20 = mUnk_c0[a].mUnk_04;
}

void UnkStruct_020d0b14::func_ov129_020d25b8(s32 a) {
    if (mUnk_c0[a].mUnk_30 != 0) {
        mUnk_c0[a].mUnk_30--;
        return;
    }
    mUnk_c0[a].mUnk_39 = 1;
    mUnk_c0[a].mUnk_10 = 0x999;
    mUnk_c0[a].mUnk_34 = 1;
    mUnk_c0[a].mUnk_35 = 0;
    mUnk_c0[a].mUnk_37 = 1;
}

void UnkStruct_020d0b14::func_ov129_020d2608() {
    if (mUnk_182a == 0) {
        return;
    }
    for (s32 i = 0; i < 84; i++) {
        if (mUnk_c0[i].mUnk_38 != 0 && mUnk_182b == mUnk_c0[i].mUnk_40) {
            return;
        }
    }
    s32 v1[4];
    for (s32 i = 0; i < 4; i++) {
        v1[i] = 0;
    }
    for (s32 i = 0; i < 4; i++) {
        if (mUnk_182b != mUnk_1826[i]) {
            v1[i] = 1;
        }
    }
    if (v1[data_020887f0] != 0) {
        func_ov129_020b91cc(9);
    } else {
        func_ov129_020b91cc(11);
    }
    mUnk_1810 = 2;
    func_ov130_02122d50();
}

void UnkStruct_020d0b14::func_ov129_020d26f4() {
    s32 v1, v2, v3, v4, v5, v6, v7, v8;
    v1 = v2 = v3 = v4 = v5 = v6 = v7 = v8 = 0;
    for (s32 i = 0; i < 84; i++) {
        if (mUnk_c0[i].mUnk_38 != 0 && mUnk_c0[i].mUnk_37 == 5) {
            if (mUnk_c0[i].mUnk_40 == 0) {
                if (mUnk_c0[i].mUnk_36 != 0) {
                    if (mUnk_c0[i].mUnk_04 < 0x60000) {
                        v5++;
                    } else {
                        v6++;
                    }
                } else {
                    if (mUnk_c0[i].mUnk_04 < 0x60000) {
                        v1++;
                    } else {
                        v2++;
                    }
                }
            } else {
                if (mUnk_c0[i].mUnk_36 != 0) {
                    if (mUnk_c0[i].mUnk_04 < 0x60000) {
                        v7++;
                    } else {
                        v8++;
                    }
                } else {
                    if (mUnk_c0[i].mUnk_04 < 0x60000) {
                        v3++;
                    } else {
                        v4++;
                    }
                }
            }
        }
    }
    if (v1 >= 5) {
        func_ov129_020d0d8c(0);
    }
    if (v2 >= 10) {
        mUnk_1818[1] = 420;
        func_ov129_020d0d8c(1);
    }
    if (v5 >= 5) {
        func_ov129_020d0d8c(2);
    }
    if (v6 >= 10) {
        mUnk_1818[1] = 420;
        func_ov129_020d0d8c(3);
    }
    if (v3 >= 5) {
        func_ov129_020d0d8c(4);
    }
    if (v4 >= 10) {
        func_ov129_020d0d8c(5);
        mUnk_1818[0] = 420;
    }
    if (v7 >= 5) {
        func_ov129_020d0d8c(6);
    }
    if (v8 >= 10) {
        func_ov129_020d0d8c(7);
        mUnk_1818[0] = 420;
    }
}

void UnkStruct_020d0b14::func_ov129_020d2898() {
    for (s32 i = 0; i < 84; i++) {
        if (mUnk_c0[i].mUnk_39 != 0) {
            u8 v1 = mUnk_c0[i].mUnk_34;
            u8 v2 = mUnk_c0[i].mUnk_35;
            u8 v3 = mUnk_c0[i].mUnk_36 != 0 ? data_ov129_0211937c[v1][v2] : data_ov129_0211936c[v1][v2];
            s32 v4 = mUnk_c0[i].mUnk_04 >> 12;
            s32 v5 = mUnk_c0[i].mUnk_00 >> 12;
            s32 v6;
            if (mUnk_1826[data_020887f0] == 0) {
                if (mUnk_c0[i].mUnk_40 == 0) {
                    v6 = 0;
                } else {
                    v6 = 1;
                }
            } else {
                if (mUnk_c0[i].mUnk_40 == 1) {
                    v6 = 0;
                } else {
                    v6 = 1;
                }
            }
            func_ov127_02099a00(data_ov129_021193c0[v3], v5, v4, v6, 1);
        }
    }
}

void UnkStruct_020d0b14::func_ov129_020d2974() {
    for (s32 i = 0; i < 84; i++) {
        if (mUnk_c0[i].mUnk_38 != 0) {
            (this->*data_ov129_02121d00[mUnk_c0[i].mUnk_37])(i);
            func_ov129_020d1c74(i);
        }
    }
    func_ov129_020d26f4();
}

void UnkStruct_020d0b14::func_ov129_020d29f4() {
    if (mUnk_182a != 0) {
        return;
    }
    for (s32 i = 0; i < 2; i++) {
        if (mUnk_1818[i] != 0) {
            mUnk_1818[i]--;
        }
    }
    if (mUnk_1814 >= 80) {
        return;
    }
    if (mUnk_1820 != 0) {
        mUnk_1820--;
        if ((s16) mUnk_1820 < 0) {
            mUnk_1820 = 0;
        }
        return;
    }
    for (s32 i = 0; i < 2; i++) {
        for (s32 j = 0; j < 84; j++) {
            if (mUnk_c0[j].mUnk_38 == 0 && mUnk_1818[i] == 0) {
                mUnk_c0[j].mUnk_38 = 1;
                mUnk_c0[j].mUnk_37 = 0;
                mUnk_c0[j].mUnk_3b = 0;
                mUnk_c0[j].mUnk_30 = 4;
                mUnk_c0[j].mUnk_32 = 512;
                mUnk_c0[j].mUnk_00 = 0x80000;
                mUnk_c0[j].mUnk_3f = 255;
                mUnk_c0[j].mUnk_40 = i;
                if (((func_0200e6f4() >> 16 & 0x7fff) * 8 >> 15 & 1) != 0) {
                    mUnk_c0[j].mUnk_04 = 0x8000;
                    mUnk_c0[j].mUnk_2c = (((func_0200e6f4() >> 16 & 0x7fff) * 9 >> 15) << 11) + 0x2000;
                    func_ov129_020d1120(0, i);
                } else {
                    mUnk_c0[j].mUnk_04 = 0xb8000;
                    mUnk_c0[j].mUnk_2c = (((func_0200e6f4() >> 16 & 0x7fff) * 9 >> 15) << 11) + 0xa000;
                    func_ov129_020d1120(1, i);
                }
                if (((func_0200e6f4() >> 16 & 0x7fff) * 8 >> 15 & 1) != 0) {
                    mUnk_c0[j].mUnk_36 = 1;
                } else {
                    mUnk_c0[j].mUnk_36 = 0;
                }
                mUnk_1814++;
                break;
            }
        }
    }
    mUnk_1820 = 96;
    if (mUnk_1814 >= 40) {
        mUnk_1820 = 288;
        return;
    }
    if (mUnk_1814 >= 26) {
        mUnk_1820 = 192;
    }
}

void UnkStruct_020d0b14::func_ov129_020d2c44() {
    for (s32 i = 0; i < 84; i++) {
        mUnk_c0[i].mUnk_38 = 0;
        mUnk_c0[i].mUnk_39 = 0;
        mUnk_c0[i].mUnk_3f = 0;
        mUnk_c0[i].mUnk_40 = 0;
    }
}

void UnkStruct_020d0b14::func_ov129_020d2c70() {
    func_ov129_020d2974();
    func_ov129_020d13e4();
}

void UnkStruct_020d0b14::func_ov129_020d2c88() {
    func_ov129_020d29f4();
    func_ov129_020d2974();
    func_ov129_020d13e4();
    func_ov129_020d2608();
}

void UnkStruct_020d0b14::func_ov129_020d2cb0() {
    func_ov129_020d2cd4();
    func_ov129_020d1448();
    mUnk_1810 = 1;
}

void UnkStruct_020d0b14::func_ov129_020d2cd4() {
    mUnk_1826[0] = 0;
    mUnk_1826[1] = 1;
    mUnk_1826[2] = 0;
    mUnk_1826[3] = 1;
}

void UnkStruct_020d0b14::func_ov129_020d2cf4() {
    for (s32 i = 0; i < 4; i++) {
        mUnk_1822[i] = 0;
        mUnk_1826[i] = 0;
    }
    mUnk_182a = 0;
    mUnk_182b = 0;
    func_ov129_020d2c44();
    func_ov129_020d14c4();
    func_ov129_020d10f8();
    func_ov129_020d0efc();
    mUnk_1818[1] = 0;
    mUnk_1818[0] = mUnk_1818[1];
}

// non-matching: regs: add r1, r4, #4096 and mov r2, #0 with str r2, [r1, #2064], not add r0, r4, #4096 and mov r1, #0
// with str r1, [r0, #2064]; 3 words differ (first +0xc)
s32 UnkStruct_020d0b14::func_v19(s32 a) {
    func_ov129_020d2cf4();
    mUnk_1810 = 0;
}

s32 UnkStruct_020d0b14::func_vd9() {
    func_ov129_020d1190();
    func_ov129_020d2898();
    func_ov129_020d0f54();
    return 1;
}

s32 UnkStruct_020d0b14::func_vd6() {
    (this->*data_ov129_02121ca8[mUnk_1810])();
    func_ov129_020d1028();
    func_ov129_020d0ea4();
    return 1;
}

BOOL UnkStruct_020d0b14::func_ov129_020d2df8() {
    data_0208b594 |= 8;
    reg_G2_BG3CNT = (reg_G2_BG3CNT & ~3) | 2;
    reg_G2_BG3CNT = (reg_G2_BG3CNT & 0x43) | 0x1210;
    void *a = func_020087f0(0xcc06);
    func_02067258((u8 *) a, (u16 *) (G2_GetBG3CharPtr() + 0x2000));
    func_020087c0(a);
    void *b = func_020087f0(0xcc07);
    GX_LoadBGPltt(b, 96, 416);
    func_020087c0(b);
    void *c = func_020087f0(0xcc05);
    func_02067258((u8 *) c, (u16 *) G2_GetBG3ScrPtr());
    func_020087c0(c);
    void *d = func_020087f0(0xcc0d);
    void *e = func_020087f0(0xcc0e);
    func_02067258((u8 *) d, (u16 *) 0x6400000);
    GX_LoadOBJPltt(e, 0, 256);
    data_0208b590 |= 8;
    reg_G2S_DB_BG3CNT = (reg_G2S_DB_BG3CNT & ~3) | 2;
    reg_G2S_DB_BG3CNT = (reg_G2S_DB_BG3CNT & 0x43) | 0x210;
    void *f = func_020087f0(0xcc06);
    func_02067258((u8 *) f, (u16 *) (G2S_GetBG3CharPtr() + 0x2000));
    func_020087c0(f);
    void *g = func_020087f0(0xcc07);
    GXS_LoadBGPltt(g, 96, 416);
    func_020087c0(g);
    void *h = func_020087f0(0xcc05);
    func_02067258((u8 *) h, (u16 *) G2S_GetBG3ScrPtr());
    func_020087c0(h);
    func_02067258((u8 *) d, (u16 *) 0x6600000);
    GXS_LoadOBJPltt(e, 0, 256);
    func_020087c0(d);
    func_020087c0(e);
    func_ov129_020d2cf4();
    func_ov129_020d1448();
    return TRUE;
}

UnkStruct_020d0b14 *func_ov129_020d2fe8(void) {
    return new UnkStruct_020d0b14();
}
