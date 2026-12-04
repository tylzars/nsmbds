#include "ov129/code_020d0ae8_ov129.h"
#include "ov129/data_ov129.h"
#include "ov129/code_020d22e8_ov129.h"
#include "ov129/code_020d0d8c_ov129.h"
#include "ov129/unk_types.h"
#include "main/code_02010094.h"
#include "autoload_3/data_0208b584.h"

extern u8 data_ov127_020b3118[];
extern u8 data_ov127_020b3110[];
extern u8 data_ov127_020b3108[];
extern u8 data_ov127_020b3100[];
extern u8 data_ov127_020b3148[];
extern u8 data_ov127_020b3140[];
extern u8 data_ov127_020b3138[];
extern u8 data_ov127_020b3130[];
extern u8 data_ov127_020b3128[];
extern u8 data_ov127_020b3120[];
extern u8 data_ov127_020b2fe0[];
extern u8 data_ov127_020b2fd8[];
extern u8 data_ov127_020b2fd0[];
extern u8 data_ov127_020b2fc8[];
extern u8 data_ov127_020b2fc0[];
extern u8 data_ov127_020b2fb8[];
extern u8 data_ov127_020b2ff0[];
extern u8 data_ov127_020b2ff8[];
extern u8 data_ov127_020b2fe8[];
extern u8 data_ov127_020b3008[];
extern u8 data_ov127_020b3010[];
extern u8 data_ov127_020b3000[];
extern u8 data_ov127_020b3030[];
extern u8 data_ov127_020b3098[];
u8 data_ov129_0211927c[2] = {0, 1};
u8 data_ov129_02119280[2] = {2, 3};
u8 data_ov129_02119288[4] = {4, 5, 4, 5};
u8 data_ov129_02119290[4] = {6, 7, 6, 7};
u8 data_ov129_02119294[4] = {0xc, 0xd, 0xe, 0xf};
u8 data_ov129_021192a0[4] = {0xa, 0xb, 0xe, 0xf};
u8 data_ov129_021192ac[6] = {0x11, 0x13, 0x14, 0x15, 0x16, 0x17};
u8 data_ov129_021192b4[6] = {0x10, 0x13, 0x14, 0x15, 0x16, 0x17};
u8 *data_ov129_0211936c[4] = {data_ov129_0211927c, data_ov129_02119288, data_ov129_021192a0, data_ov129_021192b4};
u8 *data_ov129_0211937c[4] = {data_ov129_02119280, data_ov129_02119290, data_ov129_02119294, data_ov129_021192ac};
void *data_ov129_021193c0[24] = {data_ov127_020b3118, data_ov127_020b3110, data_ov127_020b3108, data_ov127_020b3100,
                                 data_ov127_020b3148, data_ov127_020b3140, data_ov127_020b3138, data_ov127_020b3130,
                                 data_ov127_020b3128, data_ov127_020b3120, data_ov127_020b2fe0, data_ov127_020b2fd8,
                                 data_ov127_020b2fd0, data_ov127_020b2fc8, data_ov127_020b2fc0, data_ov127_020b2fb8,
                                 data_ov127_020b2ff0, data_ov127_020b2ff8, data_ov127_020b2fe8, data_ov127_020b3008,
                                 data_ov127_020b3010, data_ov127_020b3000, data_ov127_020b3030, data_ov127_020b3098};

UnkStruct_020d0b14 *func_ov129_020d2fe8(void) {
    return new UnkStruct_020d0b14();
}

s32 UnkStruct_020d0b14::func_v0() {
    data_0208b594 |= 8;
    reg_G2_BG3CNT = (reg_G2_BG3CNT & ~3) | 2;
    reg_G2_BG3CNT = (reg_G2_BG3CNT & 0x43) | 0x1210;
    void *a = func_020087f0(0xcc06);
    func_02067258(a, (u16 *) ((u8 *) G2_GetBG3CharPtr() + 0x2000));
    func_020087c0(a);
    void *b = func_020087f0(0xcc07);
    GX_LoadBGPltt(b, 96, 416);
    func_020087c0(b);
    void *c = func_020087f0(0xcc05);
    func_02067258(c, (u16 *) G2_GetBG3ScrPtr());
    func_020087c0(c);
    void *d = func_020087f0(0xcc0d);
    void *e = func_020087f0(0xcc0e);
    func_02067258(d, (u16 *) 0x6400000);
    GX_LoadOBJPltt(e, 0, 256);
    data_0208b590 |= 8;
    reg_G2S_DB_BG3CNT = (reg_G2S_DB_BG3CNT & ~3) | 2;
    reg_G2S_DB_BG3CNT = (reg_G2S_DB_BG3CNT & 0x43) | 0x210;
    void *f = func_020087f0(0xcc06);
    func_02067258((u8 *) f, (u16 *) ((u8 *) G2S_GetBG3CharPtr() + 0x2000));
    func_020087c0(f);
    void *g = func_020087f0(0xcc07);
    GXS_LoadBGPltt(g, 96, 416);
    func_020087c0(g);
    void *h = func_020087f0(0xcc05);
    func_02067258(h, (u16 *) G2S_GetBG3ScrPtr());
    func_020087c0(h);
    func_02067258(d, (u16 *) 0x6600000);
    GXS_LoadOBJPltt(e, 0, 256);
    func_020087c0(d);
    func_020087c0(e);
    func_ov129_020d2cf4();
    func_ov129_020d1448();
    return TRUE;
}

s32 UnkStruct_020d0b14::func_v6() {
    (this->*data_ov129_02121ca8[mUnk_1810])();
    func_ov129_020d1028();
    func_ov129_020d0ea4();
    return 1;
}

s32 UnkStruct_020d0b14::func_v9() {
    func_ov129_020d1190();
    func_ov129_020d2898();
    func_ov129_020d0f54();
    return 1;
}

void UnkStruct_020d0b14::func_v19(s32 a) {
    func_ov129_020d2cf4();
    mUnk_1810 = 0;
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

void UnkStruct_020d0b14::func_ov129_020d2cd4() {
    mUnk_1826[0] = 0;
    mUnk_1826[1] = 1;
    mUnk_1826[2] = 0;
    mUnk_1826[3] = 1;
}

void UnkStruct_020d0b14::func_ov129_020d2cb0() {
    func_ov129_020d2cd4();
    func_ov129_020d1448();
    mUnk_1810 = 1;
}

void UnkStruct_020d0b14::func_ov129_020d2c88() {
    func_ov129_020d29f4();
    func_ov129_020d2974();
    func_ov129_020d13e4();
    func_ov129_020d2608();
}

void UnkStruct_020d0b14::func_ov129_020d2c70() {
    func_ov129_020d2974();
    func_ov129_020d13e4();
}

void UnkStruct_020d0b14::func_ov129_020d2c44() {
    for (s32 i = 0; i < 84; i++) {
        mUnk_c0[i].mUnk_38 = 0;
        mUnk_c0[i].mUnk_39 = 0;
        mUnk_c0[i].mUnk_3f = 0;
        mUnk_c0[i].mUnk_40 = 0;
    }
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

void UnkStruct_020d0b14::func_ov129_020d2974() {
    for (s32 i = 0; i < 84; i++) {
        if (mUnk_c0[i].mUnk_38 != 0) {
            (this->*data_ov129_02121d00[mUnk_c0[i].mUnk_37])(i);
            func_ov129_020d1c74(i);
        }
    }
    func_ov129_020d26f4();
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

void UnkStruct_020d0b14::func_ov129_020d2434(s32 a) {
    s64 b;
    s32 c;
    s64 d;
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
    d = data_02080304[(mUnk_c0[a].mUnk_2c >> 4) * 2 + 1];
    b = d;
    b = (s64) b;
    mUnk_c0[a].mUnk_00 += (s32) (b * mUnk_c0[a].mUnk_10 + 0x800 >> 12);
    c = (mUnk_c0[a].mUnk_2c >> 4) * 2;
    mUnk_c0[a].mUnk_04 += (s32) ((s64) data_02080304[c] * mUnk_c0[a].mUnk_10 + 0x800 >> 12);
    func_ov129_020d1918(a);
    func_ov129_020d17b4(a);
    mUnk_c0[a].mUnk_1c = mUnk_c0[a].mUnk_00;
    mUnk_c0[a].mUnk_20 = mUnk_c0[a].mUnk_04;
}

void UnkStruct_020d0b14::func_ov129_020d2344(s32 a) {
    u8 v2 = mUnk_c0[a].mUnk_3f;
    if (data_0208b4c8[v2].mUnk_00 == 0) {
        func_ov129_020d14ec(a);
        return;
    }
    mUnk_c0[a].mUnk_00 = data_0208b4c8[v2].mUnk_02 * 0x1000 - mUnk_c0[a].mUnk_08;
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

const s32 data_ov129_02115150[4] = {0x80, 0x80, 0x80, 0x80};
const s32 data_ov129_02115160[4] = {8, 0xb8, 8, 0xb8};
const u16 data_ov129_02115170[8] = {2, 4, 1, 2, 1, 0x78, 2, 1};
const s32 data_ov129_02115190[8] = {1, 1, 0x19, 0x19, 1, 1, 0x19, 0x19};
const s32 data_ov129_021151b0[8] = {0, 0xe, 0, 0xe, 0, 0xe, 0, 0xe};
u8 data_ov129_02119284[2] = {8, 8};
u8 data_ov129_0211928c[4] = {5, 5, 5, 5};
u8 data_ov129_02119298[4] = {3, 3, 3, 3};
u8 data_ov129_0211929c[4] = {2, 4, 4, 6};
u8 data_ov129_021192a4[6] = {0xc, 6, 6, 6, 6, 6};
u8 *data_ov129_0211938c[4] = {data_ov129_02119284, data_ov129_0211928c, data_ov129_02119298, data_ov129_021192a4};

void UnkStruct_020d0b14::func_ov129_020d22e4() {}

void UnkStruct_020d0b14::func_ov129_020d204c(s32 a) {
    s16 b;
    s16 c;
    c = data_02080304[(mUnk_c0[a].mUnk_2c >> 4) * 2 + 1];
    mUnk_c0[a].mUnk_00 += (s32) ((s64) c * mUnk_c0[a].mUnk_10 + 0x800 >> 12);
    b = data_02080304[(mUnk_c0[a].mUnk_2c >> 4) * 2];
    mUnk_c0[a].mUnk_04 += (s32) ((s64) b * mUnk_c0[a].mUnk_10 + 0x800 >> 12);
    s32 v2 = mUnk_c0[a].mUnk_00 >> 12;
    s32 v3 = mUnk_c0[a].mUnk_04 >> 12;
    if (mUnk_c0[a].mUnk_36 != 0) {
        if (v2 - 12 < 200) {
            mUnk_c0[a].mUnk_2c = 0x8000 - mUnk_c0[a].mUnk_2c;
            mUnk_c0[a].mUnk_00 = 868352;
        }
        if (v2 + 12 > 256) {
            mUnk_c0[a].mUnk_2c = 0x8000 - mUnk_c0[a].mUnk_2c;
            mUnk_c0[a].mUnk_00 = 999424;
        }
        if (v3 - 12 < 8) {
            mUnk_c0[a].mUnk_2c = -mUnk_c0[a].mUnk_2c;
            mUnk_c0[a].mUnk_04 = 81920;
        } else if (v3 + 12 > 184) {
            mUnk_c0[a].mUnk_2c = -mUnk_c0[a].mUnk_2c;
            mUnk_c0[a].mUnk_04 = 704512;
        } else if (v3 < 96 && v3 + 12 > 72) {
            mUnk_c0[a].mUnk_2c = -mUnk_c0[a].mUnk_2c;
            mUnk_c0[a].mUnk_04 = 245760;
        } else if (v3 > 96 && v3 - 12 < 136) {
            mUnk_c0[a].mUnk_2c = -mUnk_c0[a].mUnk_2c;
            mUnk_c0[a].mUnk_04 = 606208;
        }
    } else {
        if (v2 + 12 > 56) {
            mUnk_c0[a].mUnk_2c = 0x8000 - mUnk_c0[a].mUnk_2c;
            mUnk_c0[a].mUnk_00 = 180224;
        }
        if (v2 - 12 < 0) {
            mUnk_c0[a].mUnk_2c = 0x8000 - mUnk_c0[a].mUnk_2c;
            mUnk_c0[a].mUnk_00 = 49152;
        }
        if (v3 - 12 < 8) {
            mUnk_c0[a].mUnk_2c = -mUnk_c0[a].mUnk_2c;
            mUnk_c0[a].mUnk_04 = 81920;
        } else if (v3 + 12 > 184) {
            mUnk_c0[a].mUnk_2c = -mUnk_c0[a].mUnk_2c;
            mUnk_c0[a].mUnk_04 = 704512;
        } else if (v3 < 96 && v3 + 12 > 72) {
            mUnk_c0[a].mUnk_2c = -mUnk_c0[a].mUnk_2c;
            mUnk_c0[a].mUnk_04 = 245760;
        } else if (v3 > 96 && v3 - 12 < 136) {
            mUnk_c0[a].mUnk_2c = -mUnk_c0[a].mUnk_2c;
            mUnk_c0[a].mUnk_04 = 606208;
        }
    }
}

void UnkStruct_020d0b14::func_ov129_020d2004(s32 a) {
    (this->*data_ov129_02121cc0[mUnk_c0[a].mUnk_3b])(a);
}

void UnkStruct_020d0b14::func_ov129_020d1fdc(s32 a) {
    mUnk_c0[a].mUnk_10 = 0x4000;
    mUnk_c0[a].mUnk_3b++;
}

void UnkStruct_020d0b14::func_ov129_020d1ebc(s32 a) {
    mUnk_c0[a].mUnk_04 -= mUnk_c0[a].mUnk_10;
    mUnk_c0[a].mUnk_10 += 256;
    if (mUnk_c0[a].mUnk_04 >> 12 >= -24) {
        return;
    }
    if (mUnk_182a != 0) {
        mUnk_c0[a].mUnk_38 = 0;
        mUnk_c0[a].mUnk_39 = 0;
        return;
    }
    mUnk_c0[a].mUnk_3b++;
    s32 v2 = (((func_0200e6f4() >> 16 & 0x7fff) * 15 >> 15) + 1) << 4;
    s32 v3 = (((func_0200e6f4() >> 16 & 0x7fff) * 11 >> 15) + 1) << 4;
    if (v3 <= 80 || v3 >= 128) {
        if (v2 <= 64) {
            v2 += 64;
        }
        if (v2 >= 192) {
            v2 -= 64;
        }
    }
    mUnk_c0[a].mUnk_00 = v2 << 12;
    mUnk_c0[a].mUnk_04 = (v3 - 208) << 12;
    mUnk_c0[a].mUnk_18 = v3 << 12;
    mUnk_c0[a].mUnk_10 = 0x2000;
    mUnk_c0[a].mUnk_40 ^= 1;
}

void UnkStruct_020d0b14::func_ov129_020d1e60(s32 a) {
    mUnk_c0[a].mUnk_04 += mUnk_c0[a].mUnk_10;
    mUnk_c0[a].mUnk_10 += 256;
    if (mUnk_c0[a].mUnk_04 >= mUnk_c0[a].mUnk_18) {
        mUnk_c0[a].mUnk_04 = mUnk_c0[a].mUnk_18;
        mUnk_c0[a].mUnk_3b++;
    }
}

void UnkStruct_020d0b14::func_ov129_020d1e00(s32 a) {
    mUnk_c0[a].mUnk_37 = 0;
    mUnk_c0[a].mUnk_3b = 0;
    mUnk_c0[a].mUnk_3f = 255;
    mUnk_c0[a].mUnk_32 = 512;
    mUnk_c0[a].mUnk_2c = ((func_0200e6f4() >> 16 & 0x7fff) * 32 >> 15) << 11;
}

void UnkStruct_020d0b14::func_ov129_020d1c74(s32 a) {
    mUnk_c0[a].mUnk_2e++;
    s32 v2 = mUnk_c0[a].mUnk_34;
    u16 *v1 = &mUnk_c0[a].mUnk_2e;
    s32 v3 = mUnk_c0[a].mUnk_35;
    u8 *v4 = &mUnk_c0[a].mUnk_35;
    if (v2 != 3 && v2 != 0 && mUnk_182a == 0) {
        mUnk_c0[a].mUnk_24 =
            func_ov130_02123120(mUnk_c0[a].mUnk_24, 1, 0x15e, 4, 0, 0, func_ov130_02123200(mUnk_c0[a].mUnk_00), 0);
    }
    if (*v1 >= data_ov129_0211938c[v2][v3]) {
        *v1 = 0;
        v3++;
        if (v2 != 3 && mUnk_c0[a].mUnk_37 != 2 && (v2 != 0 || mUnk_c0[a].mUnk_37 != 5) && mUnk_182a == 0 &&
            mUnk_c0[a].mUnk_38 == 1) {
            if (mUnk_c0[a].mUnk_36 != 0) {
                func_ov130_02123270(348, mUnk_c0[a].mUnk_00);
            } else {
                func_ov130_02123270(0x15d, mUnk_c0[a].mUnk_00);
            }
        }
        if (v2 == 3 && v3 == 1) {
            func_ov130_02123270(356, mUnk_c0[a].mUnk_00);
        }
    }
    if (v3 >= data_ov129_0211929c[v2]) {
        if (v2 == 3) {
            mUnk_c0[a].mUnk_38 = 0;
            mUnk_c0[a].mUnk_39 = 0;
        }
        v3 = 0;
    }
    *v4 = v3;
}

void UnkStruct_020d0b14::func_ov129_020d1918(s32 a) {
    s32 v4 = 0;
    s32 v2 = mUnk_c0[a].mUnk_00 >> 12;
    s32 v3 = mUnk_c0[a].mUnk_04 >> 12;
    if (v2 + 12 > 256) {
        mUnk_c0[a].mUnk_2c = 0x8000 - mUnk_c0[a].mUnk_2c;
        mUnk_c0[a].mUnk_00 = 999424;
    } else if (v2 - 12 < 0) {
        mUnk_c0[a].mUnk_2c = 0x8000 - mUnk_c0[a].mUnk_2c;
        mUnk_c0[a].mUnk_00 = 49152;
    }
    if (v3 + 12 > 184) {
        mUnk_c0[a].mUnk_2c = -mUnk_c0[a].mUnk_2c;
        mUnk_c0[a].mUnk_04 = 704512;
    } else if (v3 - 12 < 8) {
        mUnk_c0[a].mUnk_2c = -mUnk_c0[a].mUnk_2c;
        mUnk_c0[a].mUnk_04 = 81920;
    }
    v2 = mUnk_c0[a].mUnk_00 >> 12;
    v3 = mUnk_c0[a].mUnk_04 >> 12;
    if (v2 - 12 < 56 && v3 - 12 < 72) {
        s32 v7 = v2 - 8;
        s32 v8 = v3 - 24;
        if (v7 > v8) {
            mUnk_c0[a].mUnk_00 = 278528;
            mUnk_c0[a].mUnk_2c = 0x8000 - mUnk_c0[a].mUnk_2c;
        } else if (v7 < v8) {
            mUnk_c0[a].mUnk_04 = 344064;
            mUnk_c0[a].mUnk_2c = -mUnk_c0[a].mUnk_2c;
        } else {
            mUnk_c0[a].mUnk_00 = 278528;
            mUnk_c0[a].mUnk_04 = 344064;
            mUnk_c0[a].mUnk_2c = mUnk_c0[a].mUnk_2c + 0x8000;
        }
        v4 = 1;
    }
    if (v2 - 12 < 56 && v3 + 12 > 136) {
        s32 v7 = v2 - 8;
        s32 v8 = 184 - v3;
        if (v7 > v8) {
            mUnk_c0[a].mUnk_00 = 278528;
            mUnk_c0[a].mUnk_2c = 0x8000 - mUnk_c0[a].mUnk_2c;
        } else if (v7 < v8) {
            mUnk_c0[a].mUnk_04 = 507904;
            mUnk_c0[a].mUnk_2c = -mUnk_c0[a].mUnk_2c;
        } else {
            mUnk_c0[a].mUnk_00 = 278528;
            mUnk_c0[a].mUnk_04 = 507904;
            mUnk_c0[a].mUnk_2c = mUnk_c0[a].mUnk_2c + 0x8000;
        }
        v4 = 2;
    }
    if (v2 + 12 > 200 && v3 - 12 < 72) {
        s32 v7 = 248 - v2;
        s32 v8 = v3 - 24;
        if (v7 > v8) {
            mUnk_c0[a].mUnk_00 = 770048;
            mUnk_c0[a].mUnk_2c = 0x8000 - mUnk_c0[a].mUnk_2c;
        } else if (v7 < v8) {
            mUnk_c0[a].mUnk_04 = 344064;
            mUnk_c0[a].mUnk_2c = -mUnk_c0[a].mUnk_2c;
        } else {
            mUnk_c0[a].mUnk_00 = 770048;
            mUnk_c0[a].mUnk_04 = 344064;
            mUnk_c0[a].mUnk_2c = mUnk_c0[a].mUnk_2c + 0x8000;
        }
        v4 = 3;
    }
    if (v2 + 12 > 200 && v3 + 12 > 136) {
        s32 v7 = 248 - v2;
        s32 v8 = 184 - v3;
        if (v7 > v8) {
            mUnk_c0[a].mUnk_00 = 770048;
            mUnk_c0[a].mUnk_2c = 0x8000 - mUnk_c0[a].mUnk_2c;
        } else if (v7 < v8) {
            mUnk_c0[a].mUnk_04 = 507904;
            mUnk_c0[a].mUnk_2c = -mUnk_c0[a].mUnk_2c;
        } else {
            mUnk_c0[a].mUnk_00 = 770048;
            mUnk_c0[a].mUnk_04 = 507904;
            mUnk_c0[a].mUnk_2c = mUnk_c0[a].mUnk_2c + 0x8000;
        }
        v4 = 4;
    }
    if (v4 == 0) {
        return;
    }
    if (mUnk_c0[a].mUnk_37 != 2) {
        return;
    }
    v4--;
    if (mUnk_c0[a].mUnk_3f != 0) {
        v4 += 4;
    }
    if (mUnk_1790[v4].mUnk_0c == 0) {
        return;
    }
    func_ov129_020d14ec(a);
}

void UnkStruct_020d0b14::func_ov129_020d17b4(s32 a) {
    if (mUnk_182a != 0) {
        return;
    }
    for (s32 i = 0; i < 4; i++) {
        s32 v1 = 0;
        if (data_0208b4c8[i].mUnk_00 != 0 && data_0208b4c8[i].mUnk_01 != 0) {
            v1 = 1;
        }
        if (v1 != 0 && (data_02088854[i] & 2) != 0 && mUnk_c0[i].mUnk_3f == 255 && mUnk_1826[i] == mUnk_c0[a].mUnk_40 &&
            mUnk_1822[i] == 0) {
            s32 v2 = data_0208b4c8[i].mUnk_02 - (mUnk_c0[a].mUnk_00 >> 12);
            s32 v3 = data_0208b4c8[i].mUnk_03 - (mUnk_c0[a].mUnk_04 >> 12);
            if (v2 <= 12 && v2 >= -12 && v3 <= 15 && v3 >= -15) {
                mUnk_1822[i] = 1;
                mUnk_c0[a].mUnk_3f = i;
                mUnk_c0[a].mUnk_34 = 1;
                mUnk_c0[a].mUnk_37 = 2;
                mUnk_c0[a].mUnk_08 = v2 << 12;
                mUnk_c0[a].mUnk_0c = v3 << 12;
                func_ov130_02123270(0x15b, mUnk_c0[a].mUnk_00);
                return;
            }
        }
    }
}

void UnkStruct_020d0b14::func_ov129_020d16c4(s32 a) {
    s32 v1 = mUnk_c0[a].mUnk_00 >> 12;
    s32 v2 = mUnk_c0[a].mUnk_04 >> 12;
    if (mUnk_c0[a].mUnk_36 != 0) {
        if (v1 <= 200) {
            return;
        }
        if (v2 >= 72 && v2 <= 136) {
            return;
        }
        mUnk_c0[a].mUnk_37 = 5;
        mUnk_c0[a].mUnk_34 = 0;
        mUnk_c0[a].mUnk_35 = 0;
        mUnk_c0[a].mUnk_2e = 0;
        mUnk_c0[a].mUnk_10 = 0x999;
        func_ov130_02123270(0x15f, mUnk_c0[a].mUnk_00);
    } else {
        if (v1 >= 56) {
            return;
        }
        if (v2 >= 72 && v2 <= 136) {
            return;
        }
        mUnk_c0[a].mUnk_37 = 5;
        mUnk_c0[a].mUnk_34 = 0;
        mUnk_c0[a].mUnk_35 = 0;
        mUnk_c0[a].mUnk_2e = 0;
        mUnk_c0[a].mUnk_10 = 0x999;
        func_ov130_02123270(0x15f, mUnk_c0[a].mUnk_00);
    }
}

void UnkStruct_020d0b14::func_ov129_020d15ac(s32 a) {
    s32 v1 = mUnk_c0[a].mUnk_00 >> 12;
    s32 v2 = mUnk_c0[a].mUnk_04 >> 12;
    if (mUnk_c0[a].mUnk_36 != 0) {
        if (v1 >= 56) {
            return;
        }
        if (v2 >= 72 && v2 <= 136) {
            return;
        }
        if (mUnk_182a == 0) {
            mUnk_182b = mUnk_c0[a].mUnk_40;
        }
        mUnk_182a = 1;
        mUnk_c0[a].mUnk_32 = 0;
        mUnk_c0[a].mUnk_37 = 4;
        mUnk_c0[a].mUnk_34 = 3;
        mUnk_c0[a].mUnk_35 = 0;
        mUnk_c0[a].mUnk_2e = 0;
        func_ov129_020d1550(a);
    } else {
        if (v1 <= 200) {
            return;
        }
        if (v2 >= 72 && v2 <= 136) {
            return;
        }
        if (mUnk_182a == 0) {
            mUnk_182b = mUnk_c0[a].mUnk_40;
        }
        mUnk_182a = 1;
        mUnk_c0[a].mUnk_32 = 0;
        mUnk_c0[a].mUnk_37 = 4;
        mUnk_c0[a].mUnk_34 = 3;
        mUnk_c0[a].mUnk_35 = 0;
        mUnk_c0[a].mUnk_2e = 0;
        func_ov129_020d1550(a);
    }
}

void UnkStruct_020d0b14::func_ov129_020d1550(s32 a) {
    for (s32 i = 0; i < 84; i++) {
        if (mUnk_c0[i].mUnk_38 != 0 && i != a && mUnk_c0[i].mUnk_40 == mUnk_c0[a].mUnk_40) {
            mUnk_c0[i].mUnk_37 = 3;
            mUnk_c0[i].mUnk_30 = 32;
        }
    }
}

void UnkStruct_020d0b14::func_ov129_020d14ec(s32 a) {
    mUnk_1822[mUnk_c0[a].mUnk_3f] = 0;
    mUnk_c0[a].mUnk_37 = 1;
    mUnk_c0[a].mUnk_32 += 64;
    mUnk_c0[a].mUnk_3f = 255;
    func_ov129_020d16c4(a);
    func_ov129_020d15ac(a);
}

void UnkStruct_020d0b14::func_ov129_020d14c4() {
    for (s32 i = 0; i < 4; i++) {
        mUnk_1710[i].mUnk_0d = 0;
        mUnk_1710[i].mUnk_0e = 0;
    }
}

void UnkStruct_020d0b14::func_ov129_020d1448() {
    for (s32 i = 0; i < 4; i++) {
        mUnk_1710[i].mUnk_0d = 1;
        mUnk_1710[i].mUnk_0e = 1;
        mUnk_1710[i].mUnk_0c = 0;
        mUnk_1710[i].mUnk_00 = data_ov129_02115150[i] << 12;
        mUnk_1710[i].mUnk_04 = data_ov129_02115160[i] << 12;
        mUnk_1710[i].mUnk_0f = 0;
        mUnk_1710[i].mUnk_08 = 0;
        if ((i & 2) != 0) {
            mUnk_1710[i].mUnk_0a = 1;
        } else {
            mUnk_1710[i].mUnk_0a = 0;
        }
    }
}

void UnkStruct_020d0b14::func_ov129_020d13e4() {
    for (s32 i = 0; i < 4; i++) {
        if (mUnk_1710[i].mUnk_0d != 0) {
            (this->*data_ov129_02121ce0[mUnk_1710[i].mUnk_0c])(i);
        }
    }
}

void UnkStruct_020d0b14::func_ov129_020d13d0(s32 a) {
    mUnk_1710[a].mUnk_08 = 0;
}

void UnkStruct_020d0b14::func_ov129_020d12d8(s32 a) {
    mUnk_1710[a].mUnk_08++;
    if (mUnk_1710[a].mUnk_08 < 5) {
        return;
    }
    mUnk_1710[a].mUnk_08 = 0;
    mUnk_1710[a].mUnk_0f++;
    s32 v1 = a & 1;
    if (v1 == 0) {
        if (mUnk_1710[a].mUnk_0f == 2 || mUnk_1710[a].mUnk_0f == 4) {
            if ((a & 2) != 0) {
                mUnk_1750[2].mUnk_04 += 0x8000;
            } else {
                mUnk_1750[0].mUnk_04 += 0x8000;
            }
        }
    }
    if (mUnk_1710[a].mUnk_0f == 3 && v1 != 0) {
        func_ov129_020d10a4(a, mUnk_1710[a].mUnk_0a);
    }
    if (mUnk_1710[a].mUnk_0f >= 4) {
        mUnk_1710[a].mUnk_0c = 2;
    }
}

void UnkStruct_020d0b14::func_ov129_020d12d4() {}

void UnkStruct_020d0b14::func_ov129_020d1264(s32 a) {
    if (mUnk_1710[a].mUnk_0f != 0) {
        mUnk_1710[a].mUnk_08++;
        if (mUnk_1710[a].mUnk_08 >= 3) {
            mUnk_1710[a].mUnk_08 = 0;
            mUnk_1710[a].mUnk_0f--;
        }
    } else {
        mUnk_1710[a].mUnk_0c = 0;
    }
}

void UnkStruct_020d0b14::func_ov129_020d1190() {
    for (s32 i = 0; i < 4; i++) {
        if (mUnk_1710[i].mUnk_0e != 0) {
            s32 v2 = mUnk_1710[i].mUnk_00 >> 12;
            s32 v3 = mUnk_1710[i].mUnk_04 >> 12;
            u8 v5 = mUnk_1710[i].mUnk_0f;
            void *v1 = ((i & 1) != 0) ? (data_ov127_020b3654[v5]) : (data_ov127_020b3748[v5]);
            s32 v4;
            if (mUnk_1826[data_020887f0] == 0) {
                if (mUnk_1710[i].mUnk_0a == 0) {
                    v4 = 0;
                } else {
                    v4 = 1;
                }
            } else {
                if (mUnk_1710[i].mUnk_0a == 1) {
                    v4 = 0;
                } else {
                    v4 = 1;
                }
            }
            func_ov127_02099a00(v1, v2, v3, v4, 2);
        }
    }
}

void UnkStruct_020d0b14::func_ov129_020d1120(s32 a, s32 b) {
    s32 v1 = a;
    if (b != 0) {
        v1 += 2;
    }
    if (mUnk_1710[v1].mUnk_0c != 0) {
        return;
    }
    mUnk_1710[v1].mUnk_0c = 1;
    func_ov130_021232a8(0x165);
    if ((v1 & 1) != 0) {
        return;
    }
    func_ov129_020d10a4(v1, mUnk_1710[v1].mUnk_0a);
}

void UnkStruct_020d0b14::func_ov129_020d10f8() {
    for (s32 i = 0; i < 4; i++) {
        mUnk_1750[i].mUnk_0c = 0;
        mUnk_1750[i].mUnk_0d = 0;
    }
}

void UnkStruct_020d0b14::func_ov129_020d10a4(s32 a, u16 b) {
    mUnk_1750[a].mUnk_0c = 1;
    mUnk_1750[a].mUnk_0d = 1;
    mUnk_1750[a].mUnk_00 = 0x80000;
    mUnk_1750[a].mUnk_04 = data_ov129_02115180[a] << 12;
    mUnk_1750[a].mUnk_08 = 0;
    mUnk_1750[a].mUnk_0e = 0;
    mUnk_1750[a].mUnk_0f = b;
}

void UnkStruct_020d0b14::func_ov129_020d1028() {
    for (s32 i = 0; i < 4; i++) {
        if (mUnk_1750[i].mUnk_0c != 0) {
            mUnk_1750[i].mUnk_08++;
            if (mUnk_1750[i].mUnk_08 >= 4) {
                mUnk_1750[i].mUnk_08 = 0;
                mUnk_1750[i].mUnk_0e++;
                mUnk_1750[i].mUnk_0e &= 3;
            }
        }
    }
}

void UnkStruct_020d0b14::func_ov129_020d0f54() {
    for (s32 i = 0; i < 4; i++) {
        if (mUnk_1750[i].mUnk_0d != 0) {
            s32 v2 = mUnk_1750[i].mUnk_00 >> 12;
            s32 v3 = mUnk_1750[i].mUnk_04 >> 12;
            u8 v5 = mUnk_1750[i].mUnk_0e;
            void *v1 = ((i & 1) != 0) ? (data_ov127_020b2e48[v5]) : (data_ov127_020b2eb8[v5]);
            s32 v4;
            if (mUnk_1826[data_020887f0] == 0) {
                if (mUnk_1750[i].mUnk_0f == 0) {
                    v4 = 0;
                } else {
                    v4 = 1;
                }
            } else {
                if (mUnk_1750[i].mUnk_0f == 1) {
                    v4 = 0;
                } else {
                    v4 = 1;
                }
            }
            func_ov127_02099a00(v1, v2, v3, v4, 2);
        }
    }
}

void UnkStruct_020d0b14::func_ov129_020d0efc() {
    for (s32 i = 0; i < 8; i++) {
        mUnk_1790[i].mUnk_00 = data_ov129_02115190[i];
        mUnk_1790[i].mUnk_04 = data_ov129_021151b0[i];
        mUnk_1790[i].mUnk_08 = 0;
        mUnk_1790[i].mUnk_0c = 0;
    }
}

void UnkStruct_020d0b14::func_ov129_020d0ea4() {
    for (s32 i = 0; i < 8; i++) {
        (this->*data_ov129_02121c90[mUnk_1790[i].mUnk_0c])(i);
    }
}

void UnkStruct_020d0b14::func_ov129_020d0d8c(s32 a) {
    if (mUnk_1790[a].mUnk_0c != 0) {
        return;
    }
    for (s32 i = 0; i < 84; i++) {
        s32 p = (a & 4) != 0 ? 1 : 0;
        s32 q = (a & 2) != 0 ? 1 : 0;
        if (mUnk_c0[i].mUnk_38 != 0 && mUnk_c0[i].mUnk_37 == 5 && p == mUnk_c0[i].mUnk_40 && q == mUnk_c0[i].mUnk_36) {
            s32 v4 = a & 3;
            if ((v4 & 1) && mUnk_c0[i].mUnk_04 >= 0x60000) {
                mUnk_c0[i].mUnk_37 = 6;
                mUnk_c0[i].mUnk_3b = 0;
            }
            if (!(v4 & 1) && mUnk_c0[i].mUnk_04 <= 0x60000) {
                mUnk_c0[i].mUnk_37 = 6;
                mUnk_c0[i].mUnk_3b = 0;
            }
        }
    }
    func_ov130_021232a8(113);
    mUnk_1790[a].mUnk_0c = 1;
    mUnk_1790[a].mUnk_08 = 0;
    mUnk_1790[a].mUnk_0d = 0;
}

const u8 data_ov129_02115144[9] = {7, 9, 8, 9, 8, 9, 8, 7, 6};
const s32 data_ov129_02115180[4] = {0x10, 0xb4, 0x10, 0xb4};
const s32 data_ov129_02115260[36] = {-0x1d081d0a, -0x1d031d08, -0x1d071d09, -0x1ce81cea, -0x1ce31ce8, -0x1ce71ce9,
                                     -0x1cc81cca, -0x1cc31cc8, -0x1cc71cc9, -0x4c7e4c80, -0x4c7e4c80, -0x4c7e4c80,
                                     -0x4d744c60, -0x4d724d74, -0x4c5e4d72, -0x4d544c80, -0x4d524d54, -0x4c7e4d52,
                                     -0x4d344c60, -0x4d324d34, -0x4c5e4d32, -0x4d144c80, -0x4d124d14, -0x4c7e4d12,
                                     -0x4c5e4c60, -0x4c5e4c60, -0x4c5e4c60, -0x1d981d99, -0x1d981d99, -0x1d981d99,
                                     -0x1cd11cd3, -0x1ccf1cd1, -0x1ccd1ccf, -0x1cb11cb3, -0x1caf1cb1, -0x1cad1caf};
const s32 data_ov129_021152f0[36] = {-0x1cbe1cbd, -0x1cbc1cbe, -0x1cdf1cbc, -0x1c9e1c9d, -0x1c9c1c9e, -0x1cbf1c9c,
                                     -0x3cf13cf2, -0x3cf13cf2, -0x3cf13cf2, -0x4c7e4c80, -0x4c7e4c80, -0x4c7e4c80,
                                     -0x4d704c60, -0x4d6e4d70, -0x4c5e4d6e, -0x4d504c80, -0x4d4e4d50, -0x4c7e4d4e,
                                     -0x4d304c60, -0x4d2e4d30, -0x4c5e4d2e, -0x4d104c80, -0x4d0e4d10, -0x4c7e4d0e,
                                     -0x4c5e4c60, -0x4c5e4c60, -0x4c5e4c60, -0x1d981d99, -0x1d981d99, -0x1d981d99,
                                     -0x1cd11cd3, -0x1ccf1cd1, -0x1ccd1ccf, -0x1cb11cb3, -0x1caf1cb1, -0x1cad1caf};
const s32 data_ov129_02115380[36] = {-0x1d071d09, -0x1cf51d05, -0x1cf31cf5, -0x1ce71ce9, -0x1cd51ce5, -0x1cd31cd5,
                                     -0x1cc71cc9, -0x1cb51cc5, -0x1cb31cb5, -0x2dff2dc0, -0x2dff2dc0, -0x2dff2dc0,
                                     -0x2d8a2da0, -0x2d882d8a, -0x2ddf2d88, -0x2d6a2dc0, -0x2d682d6a, -0x2dff2d68,
                                     -0x2d4a2da0, -0x2d482d4a, -0x2ddf2d48, -0x2d2a2dc0, -0x2d282d2a, -0x2dff2d28,
                                     -0x2ddf2da0, -0x2ddf2da0, -0x2ddf2da0, -0x1d981d99, -0x1d981d99, -0x1d981d99,
                                     -0x1cd11cd3, -0x1ccf1cd1, -0x1ccd1ccf, -0x1cb11cb3, -0x1caf1cb1, -0x1cad1caf};
const s32 data_ov129_021151d0[36] = {-0x1cff1cdc, -0x1d1f1cbd, -0x1d1d1d1f, -0x1cdf1cbc, -0x1c9f1cfd, -0x1c9c1c9e,
                                     -0x3cf13cf2, -0x3cf13cf2, -0x3cf13cf2, -0x2dff2dc0, -0x2dff2dc0, -0x2dff2dc0,
                                     -0x2d862da0, -0x2d842d86, -0x2ddf2d84, -0x2d662dc0, -0x2d642d66, -0x2dff2d64,
                                     -0x2d462da0, -0x2d442d46, -0x2ddf2d44, -0x2d262dc0, -0x2d242d26, -0x2dff2d24,
                                     -0x2ddf2da0, -0x2ddf2da0, -0x2ddf2da0, -0x1d981d99, -0x1d981d99, -0x1d981d99,
                                     -0x1cd11cd3, -0x1ccf1cd1, -0x1ccd1ccf, -0x1cb11cb3, -0x1caf1cb1, -0x1cad1caf};
s32 data_ov129_021192fc[2] = {0xc, 0x2f};
u16 *data_ov129_0211939c[4] = {(u16 *) data_ov129_02115380, (u16 *) data_ov129_021151d0, (u16 *) data_ov129_02115260,
                               (u16 *) data_ov129_021152f0};
Unk02118e0c data_ov129_021193ac = {(void *) func_ov129_020d2fe8, 0x16f016f, 1, 8, data_ov129_021192fc};

void UnkStruct_020d0b14::func_ov129_020d0d88() {}

void UnkStruct_020d0b14::func_ov129_020d0cec(s32 a) {
    mUnk_1790[a].mUnk_08++;
    if (mUnk_1790[a].mUnk_08 < data_ov129_02115170[mUnk_1790[a].mUnk_0d]) {
        return;
    }
    mUnk_1790[a].mUnk_08 = 0;
    mUnk_1790[a].mUnk_0d++;
    func_ov129_020d0b5c(a);
    if (mUnk_1790[a].mUnk_0d >= 8) {
        mUnk_1790[a].mUnk_08 = 0;
        mUnk_1790[a].mUnk_0c = 0;
    }
}

void UnkStruct_020d0b14::func_ov129_020d0cd0(s32 a) {
    mUnk_1790[a].mUnk_0c = 0;
    func_ov129_020d0b5c(a);
}

void UnkStruct_020d0b14::func_ov129_020d0b5c(s32 a) {
    u16 *v6;
    u16 v5;
    s32 i;
    s32 j;
    u8 v2 = 9 - data_ov129_02115144[mUnk_1790[a].mUnk_0d];
    v5 = 0;
    for (i = 0; i < 9; i++) {
        if (i == v2) {
            v5 = 18;
        }
        if (mUnk_1826[data_020887f0] == 0) {
            if ((a & 4) != 0) {
                v6 = (u16 *) G2_GetBG3ScrPtr() + mUnk_1790[a].mUnk_00 + ((i + mUnk_1790[a].mUnk_04) * 32);
            } else {
                v6 = (u16 *) G2S_GetBG3ScrPtr() + mUnk_1790[a].mUnk_00 + ((i + mUnk_1790[a].mUnk_04) * 32);
            }
        } else {
            if ((a & 4) != 0) {
                v6 = (u16 *) G2S_GetBG3ScrPtr() + mUnk_1790[a].mUnk_00 + ((i + mUnk_1790[a].mUnk_04) * 32);
            } else {
                v6 = (u16 *) G2_GetBG3ScrPtr() + mUnk_1790[a].mUnk_00 + ((i + mUnk_1790[a].mUnk_04) * 32);
            }
        }
        for (j = 0; j < 6; j++) {
            MIi_CpuClear16(data_ov129_0211939c[a & 3][v5], v6, 2);
            v6++;
            v5++;
        }
    }
}

UnkStruct_020d0b14::~UnkStruct_020d0b14() {}

UnkStruct_020ccd94 *func_ov129_020d0ae8(void) {
    return new UnkStruct_020ccd94();
}

Unk020d0b14FnB data_ov129_02121ca8[3] = {&UnkStruct_020d0b14::func_ov129_020d2cb0,
                                         &UnkStruct_020d0b14::func_ov129_020d2c88,
                                         &UnkStruct_020d0b14::func_ov129_020d2c70};

Unk020d0b14Fn data_ov129_02121d00[7] = {&UnkStruct_020d0b14::func_ov129_020d25b8,
                                        &UnkStruct_020d0b14::func_ov129_020d2434,
                                        &UnkStruct_020d0b14::func_ov129_020d2344,
                                        &UnkStruct_020d0b14::func_ov129_020d22e8,
                                        (Unk020d0b14Fn) &UnkStruct_020d0b14::func_ov129_020d22e4,
                                        &UnkStruct_020d0b14::func_ov129_020d204c,
                                        &UnkStruct_020d0b14::func_ov129_020d2004};

Unk020d0b14Fn data_ov129_02121cc0[4] = {
    &UnkStruct_020d0b14::func_ov129_020d1fdc, &UnkStruct_020d0b14::func_ov129_020d1ebc,
    &UnkStruct_020d0b14::func_ov129_020d1e60, &UnkStruct_020d0b14::func_ov129_020d1e00};

Unk020d0b14Fn data_ov129_02121ce0[4] = {
    &UnkStruct_020d0b14::func_ov129_020d13d0, &UnkStruct_020d0b14::func_ov129_020d12d8,
    (Unk020d0b14Fn) &UnkStruct_020d0b14::func_ov129_020d12d4, &UnkStruct_020d0b14::func_ov129_020d1264};

Unk020d0b14Fn data_ov129_02121c90[3] = {(Unk020d0b14Fn) &UnkStruct_020d0b14::func_ov129_020d0d88,
                                        &UnkStruct_020d0b14::func_ov129_020d0cec,
                                        &UnkStruct_020d0b14::func_ov129_020d0cd0};
