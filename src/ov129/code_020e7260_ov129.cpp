#include "autoload_2/data_02080304.h"
#include "ov129/code_020e6230_ov129.h"
#include "registers.h"
#include "main/code_02010094.h"
#include "main/code_0202509c.h"
#include "main/code_02003bf8.h"
#include "main/code_0200aed8.h"
#include "main/code_02021108.h"
#include "main/code_02021d78.h"
#include "main/unk_types.h"
#include "autoload_2/code_02043380.h"
#include "code_02044cc8.h"
#include "code_020580c4.h"
#include "code_0205803c.h"
#include "code_02061d7c.h"
#include "code_02063894.h"
#include "code_020625d8.h"
#include "code_02066e64.h"
#include "code_02067258.h"
#include "ov129/code_020e4d6c_ov129.h"
#include "ov129/data_ov129.h"
#include "autoload_3/data_0208b584.h"
#include "ov129/code_020e7774_ov129.h"
#include "ov129/code_020e8cf0_ov129.h"
#include "ov129/code_020eac90_ov129.h"
#include "main/code_0200da60.h"
#include "ov129/code_020e9bf0_ov129.h"
#include "ov129/code_020ea0f4_ov129.h"

UnkStruct_020e7260 *func_ov129_020eac90(void) {
    return new UnkStruct_020e7260();
}

UnkStruct_020e7368::UnkStruct_020e7368() {}

UnkStruct_020e7330::UnkStruct_020e7330() {}

static inline BOOL func_ov129_020e933c_inline(s32 a) {
    if (data_0208b4c8[a].mUnk_00 != 0 && data_0208b4c8[a].mUnk_01 != 0) {
        return 1;
    }
    return 0;
}

static inline void func_ov129_020e933c_inlineB(UnkStruct_020bba38 *a, UnkStruct_020391e8 *b, s16 c) {
    UnkStruct_020391e8 v1 = *b;
    a->func_ov129_020bf864(&v1, c);
}

extern u16 data_ov129_0211a178[4];
u8 data_ov129_0211a2f0[32] = {0, 3, 1, 2, 0, 3, 1, 2, 3, 0, 2, 0, 3, 1, 2, 0,
                              1, 3, 2, 1, 3, 1, 2, 1, 0, 1, 2, 1, 1, 0, 0, 0};

Unk020e7260FnB data_ov129_02121f8c[4] = {data_ov129_0211a1f0, data_ov129_0211a170, data_ov129_0211a1d8,
                                         data_ov129_0211a1f8};

Unk020e7260Fn data_ov129_02121fac[10] = {
    data_ov129_0211a150, data_ov129_0211a158, data_ov129_0211a188, data_ov129_0211a190, data_ov129_0211a1c8,
    data_ov129_0211a160, data_ov129_0211a1b8, data_ov129_0211a1c0, data_ov129_0211a1a0, data_ov129_0211a1e8};

Unk020e7260Fn data_ov129_02121f5c[3] = {data_ov129_0211a200, data_ov129_0211a180, data_ov129_0211a198};

Unk020e7260Fn data_ov129_02121f4c[2] = {data_ov129_0211a1b0, data_ov129_0211a148};

Unk020e7260Fn data_ov129_02121f74[3] = {data_ov129_0211a1e0, data_ov129_0211a1a8, data_ov129_0211a168};

s32 UnkStruct_020e7260::func_v0() {
    void *v1 = func_020087f0(0xd700);
    if (v1 == NULL) {
        return 0;
    }
    data_0208b594 |= 8;
    reg_G2_BG3CNT = (reg_G2_BG3CNT & ~3) | 2;
    reg_G2_BG3CNT = (reg_G2_BG3CNT & 0x43) | 0x1218;
    func_02067258(v1, (u16 *) G2_GetBG3CharPtr());
    void *v2 = func_020087f0(0xd701);
    GX_LoadBGPltt(v2, 96, 416);
    func_020087c0(v2);
    void *v3 = func_020087f0(0xd702);
    func_0206368c(v3, 0, 2048);
    func_020087c0(v3);
    data_0208b594 |= 4;
    reg_G2_BG2CNT = reg_G2_BG2CNT & ~3;
    reg_G2_BG2CNT = reg_G2_BG2CNT & ~0x40;
    reg_G2_BG2OFS = 0;
    reg_G2_BG2CNT = (reg_G2_BG2CNT & 0x43) | 0x1410;
    void *v4 = func_020087f0(0xd704);
    func_02067258((u8 *) v4, (u16 *) ((u8 *) G2_GetBG2CharPtr() + 0x4000));
    func_020087c0(v4);
    void *v5 = func_020087f0(0xd705);
    GX_LoadBGPltt(v5, 64, 32);
    func_020087c0(v5);
    MIi_CpuClear16(0x23e1, G2_GetBG2ScrPtr(), 2048);
    void *v6 = func_020087f0(0xd707);
    void *v7 = func_020087f0(0xd708);
    func_02067258(v6, (u16 *) 0x6400000);
    GX_LoadOBJPltt(v7, 0, 256);
    reg_G2S_DB_BG2CNT = reg_G2S_DB_BG2CNT & ~3;
    reg_G2S_DB_BG2CNT = reg_G2S_DB_BG2CNT & ~0x40;
    reg_G2S_DB_BG2OFS = 0;
    reg_G2S_DB_BG2CNT = (reg_G2S_DB_BG2CNT & 0x43) | 0x1210;
    void *v8 = func_020087f0(0xd704);
    func_02067258((u8 *) v8, (u16 *) ((u8 *) G2S_GetBG2CharPtr() + 0x4000));
    func_020087c0(v8);
    void *v9 = func_020087f0(0xd705);
    GXS_LoadBGPltt(v9, 480, 32);
    func_020087c0(v9);
    void *v10 = func_020087f0(0xd706);
    func_020636f4(v10, 0, 2048);
    func_020087c0(v10);
    data_0208b590 |= 8;
    reg_G2S_DB_BG3CNT = reg_G2S_DB_BG3CNT & ~3;
    reg_G2S_DB_BG3CNT = (reg_G2S_DB_BG3CNT & 0x43) | 0x1410;
    void *v11 = func_020087f0(0xd703);
    MIi_CpuClear16(0xf3e1, G2S_GetBG3ScrPtr(), 2048);
    func_020087c0(v11);
    func_02067258(v6, (u16 *) 0x6600000);
    GXS_LoadOBJPltt(v7, 0, 256);
    func_020087c0(v6);
    func_020087c0(v7);
    func_ov129_020ea35c();
    mUnk_c0.func_ov129_020c0b54();
    mUnk_c0.func_ov129_020c0108();
    mUnk_c0.mUnk_fa = 1;
    mUnk_10a2 = 255;
    func_ov129_020ea264();
    mUnk_eac = 0;
    func_020087c0(v1);
    func_ov127_02099af0(48);
    mUnk_10a0 = 30;
    mUnk_112b = 0;
    OFFSET_PTR(UnkStruct_020bba38, this, 0x504)->func_ov129_020bfa50((u8 *) mUnk_384, 48, 4);
    OFFSET_PTR(UnkStruct_020bba38, this, 0x610)->func_ov129_020bfa50((u8 *) mUnk_444, 48, 4);
    data_ov127_020b1760 = 8;
    return 1;
}

s32 UnkStruct_020e7260::func_v6() {
    (this->*data_ov129_02121f8c[mUnk_eac])();
    mUnk_c0.func_ov129_020c0afc();
    OFFSET_PTR(UnkStruct_020bba38, this, 0x504)->func_ov129_020bf920();
    OFFSET_PTR(UnkStruct_020bba38, this, 0x610)->func_ov129_020bf920();
    return 1;
}

s32 UnkStruct_020e7260::func_v9() {
    func_ov129_020e770c();
    OFFSET_PTR(UnkStruct_020bba38, this, 0x504)->func_ov129_020bf8f0();
    OFFSET_PTR(UnkStruct_020bba38, this, 0x610)->func_ov129_020bf8f0();
    func_ov129_020e7dcc();
    mUnk_c0.func_ov129_020c06dc();
    func_ov129_020e86f0();
    func_ov129_020e8454();
    func_ov129_020e8598();
    return 1;
}

void UnkStruct_020e7260::func_v19(s32 a) {
    if (mUnk_1388 != 0) {
        mUnk_64++;
        if ((u32) mUnk_64 > 9998) {
            mUnk_64 = 9998;
        }
    }
    func_ov127_020996ac(47);
    func_ov129_020ea35c();
    func_ov129_020ea264();
    mUnk_eac = 0;
    mUnk_10a6 = 2;
    data_0208b594 |= 4;
    data_0208b590 &= ~4;
}

void UnkStruct_020e7260::func_ov129_020ea76c() {
    if (mUnk_10a6 != 0) {
        mUnk_10a6--;
        return;
    }
    func_ov129_020e8418();
    mUnk_eac = 1;
    func_ov129_020ea0f4();
}

void UnkStruct_020e7260::func_ov129_020ea730() {
    func_ov129_020e9bf0();
    if (!func_ov129_020e83a0()) {
        return;
    }
    if (mUnk_1385 != 0) {
        mUnk_eac = 2;
        mUnk_1387 = 0;
    }
}

void UnkStruct_020e7260::func_ov129_020ea6f0() {
    func_ov129_020e84c4();
    if (mUnk_10a0 == 0) {
        return;
    }
    func_ov129_020e922c();
    func_ov129_020e933c();
    func_ov129_020e8618();
    func_ov129_020e7710();
}

void UnkStruct_020e7260::func_ov129_020ea49c() {
    func_ov129_020e7710();
    func_ov129_020e7b10();
    func_ov129_020e8618();
    func_ov129_020e7c90();
    s32 v1 = 0;
    for (s32 i = 0; i < 120; i++) {
        if (mUnk_121d[i] != 0 && mUnk_112d[i] == 9) {
            v1++;
            (this->*data_ov129_02121fac[mUnk_112d[i]])(i);
        }
    }
    if (v1 != 0) {
        return;
    }
    for (s32 i = 0; i < 120; i++) {
        if (mUnk_130d[i] == 1) {
            mUnk_130d[i] = 0;
        }
    }
    if (mUnk_109e != 0) {
        mUnk_1098 = 1;
        mUnk_109e--;
        if ((s16) mUnk_109e > 0) {
            return;
        }
        mUnk_109e = 0;
        mUnk_1098 = 0;
        func_ov129_020e7754();
        if (mUnk_1388 != 0) {
            return;
        }
        mUnk_c0.func_ov129_020c0160(163840);
        mUnk_138a = 0;
        return;
    }
    if (mUnk_1388 != 0) {
        s32 v2 = mUnk_64;
        while (v2 >= 5) {
            v2 -= 5;
        }
        if (v2 != 4) {
            func_v19(-1);
            return;
        }
        if (mUnk_138a != 0) {
            return;
        }
        func_ov129_020b91cc(0);
        mUnk_138a++;
        return;
    }
    mUnk_138a++;
    if (mUnk_138a == 32) {
        u8 v3 = data_020887f0;
        data_ov129_02118560 = 128;
        data_ov129_0211856c = 160;
        if (mUnk_c0.func_ov129_020bfab8()) {
            func_ov129_020b91cc(12);
        } else {
            func_ov129_020b91cc(func_ov129_020c033c(v3) + 13);
        }
    }
    if (mUnk_138a >= 128) {
        mUnk_138a = 128;
    }
}

void UnkStruct_020e7260::func_ov129_020ea35c() {
    for (s32 i = 0; i < 120; i++) {
        mUnk_71c[i] = 0;
        mUnk_8fc[i] = 0;
        mUnk_adc[i] = 0;
        mUnk_cbc[i] = 0;
        mUnk_112d[i] = 0;
        mUnk_121d[i] = 0;
        mUnk_1295[i] = 0;
        mUnk_fa0[i] = 0;
        mUnk_eb0[i] = 0;
        mUnk_130d[i] = 0;
    }
    for (s32 i = 0; i < 16; i++) {
        mUnk_1bc[i].mUnk_00 = 0;
        mUnk_1bc[i].mUnk_04 = 0;
        mUnk_1bc[i].mUnk_0c = 0;
        mUnk_1bc[i].mUnk_10 = 0;
        mUnk_1bc[i].mUnk_11 = 0;
    }
    for (s32 i = 0; i < 2; i++) {
        mUnk_2fc[i].mUnk_14 = 0;
        mUnk_2fc[i].mUnk_15 = 0;
    }
    mUnk_32c.mUnk_10 = 0;
    mUnk_32c.mUnk_13 = 0;
    mUnk_348[0].mUnk_08 = 0;
    mUnk_340 = 0;
    mUnk_344 = 0;
    mUnk_348[0].mUnk_09 = 0;
    mUnk_348[0].mUnk_00 = 0;
    for (s32 i = 0; i < 13; i++) {
        for (s32 j = 0; j < 9; j++) {
            mUnk_10a8[i][j] = 0;
        }
    }
    func_ov129_020e7754();
    mUnk_1098 = 0;
    mUnk_109a = 128;
    mUnk_109c = 96;
    mUnk_109e = 0;
    mUnk_1386 = 0;
    mUnk_1387 = 1;
    mUnk_1388 = 0;
    mUnk_1385 = 0;
    mUnk_138a = 0;
}

void UnkStruct_020e7260::func_ov129_020ea264() {
    mUnk_10a4 = mUnk_10a2;
    s32 v1 = mUnk_64;
    if (data_ov130_02139600 == 0) {
        if (v1 >= 7) {
            v1 = ((func_0200e6f4() >> 16 & 0x7fff) * 7) >> 15;
            if (v1 == mUnk_10a4) {
                v1 += (((func_0200e6f4() >> 16 & 0x7fff) * 6) >> 15) + 1;
                if (v1 >= 7) {
                    v1 -= 7;
                }
            }
        }
    } else if (v1 >= 10) {
        v1 = ((func_0200e6f4() >> 16 & 0x7fff) * 10) >> 15;
        if (v1 == mUnk_10a4) {
            v1 += (((func_0200e6f4() >> 16 & 0x7fff) * 9) >> 15) + 1;
            if (v1 >= 10) {
                v1 -= 10;
            }
        }
    }
    mUnk_10a2 = v1;
}

void UnkStruct_020e7260::func_ov129_020ea0f4() {
    s32 v2 = 0;
    s32 v1 = data_ov130_02139600;
    if (mUnk_10a0 >= 20) {
        v2 = 20;
    } else if (mUnk_10a0 >= 10) {
        v2 = 10;
    }
    mUnk_1389 = data_ov129_0211a2f0[v2 + (((func_0200e6f4() >> 16 & 0x7fff) * 10) >> 15)];
    u16 v6 = mUnk_10a2;
    s32 v3 = 0;
    if (v1 == 1) {
        if (v6 == 9) {
            v3++;
        }
    } else if (v1 == 2) {
        if (v6 == 4 || v6 == 6 || v6 == 8) {
            v3++;
        }
    }
    if (v3 != 0 && mUnk_1389 == 3) {
        mUnk_1389 = ((func_0200e6f4() >> 16 & 0x7fff) * 3) >> 15;
    }
    for (s32 i = 0; i < 8; i++) {
        u16 *v4 = (u16 *) ((u8 *) G2_GetBG3ScrPtr() + 472) + i * 32;
        u16 v5 = data_ov129_0211a178[mUnk_1389] + i * 32;
        for (s32 j = 0; j < 8; j++) {
            MIi_CpuClear16(((u16 *) G2_GetBG3ScrPtr())[v5], v4, 2);
            v5++;
            v4++;
        }
    }
}

extern s32 data_ov129_0211a130[2];
s32 data_ov129_0211a220[3] = {0x3000304, 0, 0};
u16 *data_ov129_0211a25c[3] = {(u16 *) data_ov129_0211a274, (u16 *) data_ov129_0211a284, (u16 *) data_ov129_0211a298};
s32 data_ov129_0211a238[3] = {0x2000000, 0x7000600, 0x700};
s32 data_ov129_0211a214[3] = {0x101, 0, 0};
s32 data_ov129_0211a274[4] = {0x100004, 0x300019, 0x3c0030, 0x30};
s32 data_ov129_0211a284[5] = {0x300019, 0x300050, 0x3c0064, 0x500050, 0x640064};
s32 data_ov129_0211a298[5] = {0x640050, 0x500050, 0x500064, 0x50006e, 0x5a006e};

void UnkStruct_020e7260::func_ov129_020e9bf0() {
    s32 a;
    u16 f;
    u16 b;
    if (mUnk_1385 != 0) {
        return;
    }
    a = data_ov130_02139600;
    b = mUnk_10a2;
    if (data_ov129_0211a244[a][b] != 0) {
        func_ov129_020e9694();
        return;
    }
    s32 g;
    do {
        g = mUnk_1386;
        f = data_ov129_0211a25c[a][b];
        mUnk_1295[g] = (func_0200e6f4() >> 16 & 0x7fff) * 4 >> 15;
        if (mUnk_1389 == mUnk_1295[g]) {
            s32 w = ((func_0200e6f4() >> 16 & 0x7fff) * 3 >> 15) + 1;
            mUnk_1295[g] += w;
            mUnk_1295[g] &= 3;
        }
        s32 h;
        s32 i;
        if (g == 0) {
            do {
                h = (func_0200e6f4() >> 16 & 0x7fff) * 13 >> 15;
                i = (func_0200e6f4() >> 16 & 0x7fff) * 9 >> 15;
            } while (h >= 6 && h <= 10 && i >= 4 && i <= 8);
            s32 j;
            s32 k;
            j = k = -2;
            j += (func_0200e6f4() >> 16 & 0x7fff) * 5 >> 15;
            k += (func_0200e6f4() >> 16 & 0x7fff) * 5 >> 15;
            if (data_ov129_0211a268[a][b] != 0) {
                mUnk_71c[0] = (j + 8 + h * 20) << 12;
                mUnk_8fc[0] = (k + 16 + i * 20) << 12;
                mUnk_121d[0] = 1;
                mUnk_112d[0] = 0;
                mUnk_1295[0] = mUnk_1389;
                mUnk_10a8[h][i] = 1;
                mUnk_1386++;
                return;
            }
            g = f - 1;
            mUnk_71c[g] = (h * 20 + 8) << 12;
            mUnk_8fc[g] = (i * 20 + 16) << 12;
            mUnk_121d[g] = 1;
            mUnk_112d[g] = 0;
            mUnk_1295[g] = mUnk_1389;
            mUnk_10a8[h][i] = 1;
        }
        s32 m = 0;
        while (1) {
            if (m >= 100) {
                h++;
                if (h >= 12) {
                    i++;
                    h = 0;
                    if (i >= 11) {
                        i = 0;
                    }
                }
            } else {
                h = (func_0200e6f4() >> 16 & 0x7fff) * 13 >> 15;
                i = (func_0200e6f4() >> 16 & 0x7fff) * 9 >> 15;
            }
            if (mUnk_10a8[h][i] == 0) {
                s32 j = -2;
                s32 k = -2;
                j += (func_0200e6f4() >> 16 & 0x7fff) * 5 >> 15;
                k += (func_0200e6f4() >> 16 & 0x7fff) * 5 >> 15;
                mUnk_71c[g] = (j + 8 + h * 20) << 12;
                mUnk_8fc[g] = (k + 16 + i * 20) << 12;
                mUnk_10a8[h][i] = 1;
                break;
            }
            m++;
        }
        mUnk_121d[g] = 1;
        mUnk_112d[g] = 0;
        mUnk_1386++;
    } while (mUnk_1386 < (data_ov129_0211a268[a][b] != 0 ? f : f - 1));
    if (a == 1) {
        if (b == 9) {
            mUnk_71c[g] = mUnk_71c[f - 1];
            mUnk_8fc[g] = mUnk_8fc[f - 1] - 0x14000;
        }
    } else if (a == 2) {
        if (b == 4 || b == 6 || b == 9) {
            mUnk_71c[g] = mUnk_71c[f - 1];
            mUnk_8fc[g] = mUnk_8fc[f - 1] - 0x14000;
        }
    }
    mUnk_1385 = 1;
    if (data_ov129_0211a268[a][b] != 0) {
        mUnk_1386 = 1;
    } else {
        mUnk_1386 = f;
    }
    mUnk_1090[0] = ((func_0200e6f4() >> 16 & 0x7fff) * 16 >> 15) << 12;
    mUnk_1090[1] = ((func_0200e6f4() >> 16 & 0x7fff) * 16 >> 15) << 12;
    mUnk_1090[2] = ((func_0200e6f4() >> 16 & 0x7fff) * 16 >> 15) << 12;
    mUnk_1090[3] = ((func_0200e6f4() >> 16 & 0x7fff) * 16 >> 15) << 12;
}

void UnkStruct_020e7260::func_ov129_020e9694() {
    u32 v1 = data_ov130_02139600;
    if (data_ov129_0211a244[v1][mUnk_10a2] == 1) {
        s32 i = 0;
        u32 v2 = (func_0200e6f4() >> 16 & 0x7fff) * 4 >> 15;
        mUnk_1386 = (func_0200e6f4() >> 16 & 0x7fff) * 4 >> 15;
        for (s32 j = 0; j < 2; j++) {
            for (s32 k = 0; k < 2; k++) {
                mUnk_71c[i] = (0x70 + k * 32) << 12;
                mUnk_8fc[i] = (0x50 + j * 32) << 12;
                mUnk_121d[i] = 1;
                mUnk_112d[i] = 0;
                mUnk_1295[i] = (v2 + i) & 3;
                if (mUnk_1389 == mUnk_1295[i]) {
                    mUnk_1386 = i + 1;
                }
                i++;
            }
        }
    } else if (data_ov129_0211a244[v1][mUnk_10a2] == 2) {
        s32 i = 0;
        mUnk_1386 = ((func_0200e6f4() >> 16 & 0x7fff) * 16 >> 15) + 1;
        for (s32 j = 0; j < 4; j++) {
            for (s32 k = 0; k < 4; k++) {
                mUnk_71c[i] = (0x50 + k * 32) << 12;
                mUnk_8fc[i] = (0x30 + j * 32) << 12;
                mUnk_121d[i] = 1;
                mUnk_112d[i] = 0;
                mUnk_1295[i] = (func_0200e6f4() >> 16 & 0x7fff) * 4 >> 15;
                if (mUnk_1389 == mUnk_1295[i]) {
                    mUnk_1295[i] += ((func_0200e6f4() >> 16 & 0x7fff) * 3 >> 15 & 0xff) + 1;
                    mUnk_1295[i] &= 3;
                }
                if (i == mUnk_1386 - 1) {
                    mUnk_1295[i] = mUnk_1389;
                }
                i++;
            }
        }
    } else if (data_ov129_0211a244[v1][mUnk_10a2] == 3) {
        s32 i = 0;
        mUnk_1386 = ((func_0200e6f4() >> 16 & 0x7fff) * 48 >> 15) + 1;
        for (s32 j = 0; j < 6; j++) {
            for (s32 k = 0; k < 8; k++) {
                mUnk_71c[i] = (0x10 + k * 32) << 12;
                mUnk_8fc[i] = (0x10 + j * 32) << 12;
                mUnk_121d[i] = 1;
                mUnk_112d[i] = 0;
                mUnk_1295[i] = (func_0200e6f4() >> 16 & 0x7fff) * 4 >> 15;
                if (mUnk_1389 == mUnk_1295[i]) {
                    mUnk_1295[i] += ((func_0200e6f4() >> 16 & 0x7fff) * 3 >> 15 & 0xff) + 1;
                    mUnk_1295[i] &= 3;
                }
                if (i == mUnk_1386 - 1) {
                    mUnk_1295[i] = mUnk_1389;
                }
                i++;
            }
        }
    } else {
        s32 i = 0;
        mUnk_1386 = ((func_0200e6f4() >> 16 & 0x7fff) * 25 >> 15) + 1;
        for (s32 j = 0; j < 5; j++) {
            for (s32 k = 0; k < 5; k++) {
                mUnk_71c[i] = (0x40 + k * 32) << 12;
                mUnk_8fc[i] = (0x20 + j * 32) << 12;
                mUnk_121d[i] = 1;
                mUnk_112d[i] = 0;
                mUnk_1295[i] = (func_0200e6f4() >> 16 & 0x7fff) * 4 >> 15;
                if (mUnk_1389 == mUnk_1295[i]) {
                    mUnk_1295[i] += ((func_0200e6f4() >> 16 & 0x7fff) * 3 >> 15 & 0xff) + 1;
                    mUnk_1295[i] &= 3;
                }
                if (i == mUnk_1386 - 1) {
                    mUnk_1295[i] = mUnk_1389;
                }
                i++;
            }
        }
    }
    for (s32 i = 0; i < 8; i++) {
        mUnk_111d[i] = (func_0200e6f4() >> 16 & 0x7fff) * 2 >> 15;
    }
    for (s32 i = 0; i < 6; i++) {
        mUnk_1125[i] = (func_0200e6f4() >> 16 & 0x7fff) * 2 >> 15;
    }
    mUnk_1385++;
}

extern s32 data_ov129_02121f40[];
const s32 data_ov129_021157cc[2] = {-0x40, 0x140};
const s32 data_ov129_02115804[4] = {0xe00, 0xe00, 0xe00, 0xe00};
const s32 data_ov129_02115814[4] = {0xe00, 0xa00, 0x600, 0xc00};
const s32 data_ov129_02115834[4] = {-0xe00, 0xa00, 0x800, 0xc00};
const s32 data_ov129_02115844[4] = {0xc0, 0x80, 0x40, 0xa0};
extern s32 data_ov129_0211a138[2];
extern s32 data_ov129_0211a140[2];
extern s32 data_ov129_0211a1d0[2];
u8 *data_ov129_0211a244[3] = {(u8 *) data_ov129_0211a138, (u8 *) data_ov129_0211a220, (u8 *) data_ov129_02121f40};
s32 data_ov129_0211a22c[3] = {0x3000000, 0x2000200, 0};
s32 data_ov129_0211a208[3] = {0x10000, 1, 0};
u8 *data_ov129_0211a268[3] = {(u8 *) data_ov129_0211a130, (u8 *) data_ov129_0211a208, (u8 *) data_ov129_0211a214};
u8 *data_ov129_0211a250[3] = {(u8 *) data_ov129_0211a140, (u8 *) data_ov129_0211a22c, (u8 *) data_ov129_0211a238};
Unk02118e0c data_ov129_0211a2ac = {(void *) func_ov129_020eac90, 0x1800180, 1, 0xa, data_ov129_0211a1d0};

void UnkStruct_020e7260::func_ov129_020e933c() {
    for (s32 i = 0; i < 4; i++) {
        s32 v1 = func_ov129_020b9200(i);
        if (mUnk_354[v1].mUnk_00 != 0) {
            continue;
        }
        if (!func_ov129_020e933c_inline(v1) || (data_02088854[v1] & 2) == 0) {
            continue;
        }
        s32 v2 = data_0208b4c8[v1].mUnk_02 - (mUnk_71c[mUnk_1386 - 1] >> 12);
        s32 v3 = data_0208b4c8[v1].mUnk_03 - (mUnk_8fc[mUnk_1386 - 1] >> 12);
        if (v2 <= 16 && v2 >= -16 && v3 <= 16 && v3 >= -16) {
            func_ov129_020e9290(1);
            s32 v4 = 0;
            if (mUnk_64 >= 10) {
                v4 = 2;
            } else if (mUnk_64 >= 5) {
                v4 = 1;
            }
            if (v1 == data_020887f0) {
                func_ov130_021232bc(18);
            } else {
                func_ov130_021232bc(129);
            }
            func_ov130_021232bc(data_ov129_021157c4[v4] + mUnk_1389 * 8);
            UnkStruct_020391e8 v5(mUnk_71c[mUnk_1386 - 1], mUnk_8fc[mUnk_1386 - 1]);
            func_ov129_020e933c_inlineB(OFFSET_PTR(UnkStruct_020bba38, this, 0x504), &v5, v1);
            return;
        }
        for (s32 j = 0; j < 120; j++) {
            if (mUnk_121d[j] != 1 || mUnk_112d[j] == 9) {
                continue;
            }
            s32 v7 = data_0208b4c8[v1].mUnk_02 - (mUnk_71c[j] >> 12);
            s32 v8 = data_0208b4c8[v1].mUnk_03 - (mUnk_8fc[j] >> 12);
            if (v7 > 16 || v7 < -16 || v8 > 16 || v8 < -16) {
                continue;
            }
            mUnk_1388 = 0;
            mUnk_112d[j] = 9;
            mUnk_fa0[j] = 64;
            if (mUnk_10a0 == 0) {
                break;
            }
            s32 v9 = ((mUnk_71c[mUnk_1386 - 1] >> 12) - 128) * 48 >> 7;
            if (v9 >= 48) {
                v9 = 48;
            }
            if (v9 <= -48) {
                v9 = -48;
            }
            func_ov130_021232d0(1, mUnk_1389 * 8 + 78, 0xffff, v9);
            func_ov130_021232bc(9);
            func_ov129_020e7738(data_0208b4c8[v1].mUnk_02, data_0208b4c8[v1].mUnk_03, v1);
            UnkStruct_020391e8 v10(mUnk_71c[j], mUnk_8fc[j]);
            func_ov129_020e933c_inlineB(OFFSET_PTR(UnkStruct_020bba38, this, 0x610), &v10, v1);
            break;
        }
    }
}

void UnkStruct_020e7260::func_ov129_020e9290(s32 a) {
    mUnk_109a = mUnk_71c[mUnk_1386 - 1] >> 12;
    mUnk_109c = mUnk_8fc[mUnk_1386 - 1] >> 12;
    mUnk_1098 = 1;
    mUnk_eac = 3;
    mUnk_109e = 128;
    s32 v1 = mUnk_64;
    while (v1 >= 5) {
        v1 -= 5;
    }
    if (v1 != 4) {
        mUnk_109e += 8;
    }
    if (a == 0) {
        mUnk_109e = 128;
    }
    mUnk_1388 = a;
    func_ov129_020e7b64();
    mUnk_348[0].mUnk_09 = 1;
}

void UnkStruct_020e7260::func_ov129_020e922c() {
    for (s32 i = 0; i < 120; i++) {
        if (mUnk_121d[i] != 0) {
            (this->*data_ov129_02121fac[mUnk_112d[i]])(i);
        }
    }
}

void UnkStruct_020e7260::func_ov129_020e91e4(s32 a) {
    u16 v1 = mUnk_10a2;
    mUnk_130d[a] = 1;
    mUnk_11a5[a] = 0;
    mUnk_112d[a] = data_ov129_0211a250[data_ov130_02139600][v1] + 1;
}

void UnkStruct_020e7260::func_ov129_020e91d0(s32 a) {
    mUnk_adc[a] = 0;
    mUnk_cbc[a] = 0;
}

void UnkStruct_020e7260::func_ov129_020e9160(s32 a) {
    s32 v1 = mUnk_71c[a] >> 12;
    s32 v2 = mUnk_8fc[a] >> 12;
    if (v1 > 272) {
        mUnk_71c[a] = -0x10000;
    }
    if (v1 < -16) {
        mUnk_71c[a] = 0x110000;
    }
    if (v2 > 208) {
        mUnk_8fc[a] = -0x10000;
    }
    if (v2 < -16) {
        mUnk_8fc[a] = 0xd0000;
    }
}

void UnkStruct_020e7260::func_ov129_020e9060(s32 a) {
    if (mUnk_11a5[a] == 0) {
        mUnk_eb0[a] = 0x6000;
        mUnk_11a5[a]++;
        return;
    }
    s32 v1 = mUnk_eb0[a] >> 4;
    s32 v2 = (s32) (((s64) data_02080304[v1 * 2 + 1] * data_ov129_021157d4[mUnk_1295[a]] + 0x800) >> 12);
    mUnk_71c[a] += v2;
    s32 v3 = mUnk_eb0[a] >> 4;
    s32 v4 = (s32) (((s64) data_02080304[v3 * 2] * data_ov129_021157d4[mUnk_1295[a]] + 0x800) >> 12);
    mUnk_8fc[a] += v4;
    func_ov129_020e9160(a);
}

void UnkStruct_020e7260::func_ov129_020e8f4c(s32 a) {
    if (mUnk_11a5[a] == 0) {
        mUnk_eb0[a] = mUnk_1090[mUnk_1295[a]];
        mUnk_11a5[a]++;
        return;
    }
    s32 v1 = mUnk_eb0[a] >> 4;
    s32 v2 = (s32) (((s64) data_02080304[v1 * 2 + 1] * data_ov129_021157e4[mUnk_1295[a]] + 0x800) >> 12);
    mUnk_71c[a] += v2;
    s32 v3 = mUnk_eb0[a] >> 4;
    s32 v4 = (s32) (((s64) data_02080304[v3 * 2] * data_ov129_021157e4[mUnk_1295[a]] + 0x800) >> 12);
    mUnk_8fc[a] += v4;
    func_ov129_020e9160(a);
}

void UnkStruct_020e7260::func_ov129_020e8e2c(s32 a) {
    if (mUnk_11a5[a] == 0) {
        mUnk_11a5[a]++;
        if (mUnk_111d[a & 7] != 0) {
            mUnk_eb0[a] = 0x4000;
        } else {
            mUnk_eb0[a] = 0xc000;
        }
        return;
    }
    s32 v1 = mUnk_eb0[a] >> 4;
    s32 v2 = (s32) (((s64) data_02080304[v1 * 2 + 1] * data_ov129_021157f4[mUnk_1295[a]] + 0x800) >> 12);
    mUnk_71c[a] += v2;
    s32 v3 = mUnk_eb0[a] >> 4;
    s32 v4 = (s32) (((s64) data_02080304[v3 * 2] * data_ov129_021157f4[mUnk_1295[a]] + 0x800) >> 12);
    mUnk_8fc[a] += v4;
    func_ov129_020e9160(a);
}

void UnkStruct_020e7260::func_ov129_020e8cf0(s32 a) {
    if (mUnk_11a5[a] == 0) {
        mUnk_11a5[a]++;
        s32 v1 = a;
        s32 v2 = 0;
        while (v1 >= 8) {
            v1 -= 8;
            v2++;
        }
        if (mUnk_1125[v2] != 0) {
            mUnk_eb0[a] = 0x8000;
        } else {
            mUnk_eb0[a] = 0;
        }
        return;
    }
    s32 v3 = mUnk_eb0[a] >> 4;
    s32 v4 = (s32) (((s64) data_02080304[v3 * 2 + 1] * data_ov129_02115804[mUnk_1295[a]] + 0x800) >> 12);
    mUnk_71c[a] += v4;
    s32 v5 = mUnk_eb0[a] >> 4;
    s32 v6 = (s32) (((s64) data_02080304[v5 * 2] * data_ov129_02115804[mUnk_1295[a]] + 0x800) >> 12);
    mUnk_8fc[a] += v6;
    func_ov129_020e9160(a);
}

const u16 data_ov129_021157c4[4] = {0x4b, 0x4c, 0x4d, 0};
const s32 data_ov129_021157e4[4] = {0xe00, 0xa00, 0x600, 0xc00};
const s32 data_ov129_02115824[4] = {0x1000, 0xc00, 0x800, 0xe00};
const s32 data_ov129_021157d4[4] = {0xe00, 0xa00, 0x600, 0xc00};
const s32 data_ov129_021157f4[4] = {0xe00, 0xe00, 0xe00, 0xe00};
const s32 data_ov129_02115854[4] = {0xe00, 0xa00, 0x600, 0xc00};

void UnkStruct_020e7260::func_ov129_020e8bd0(s32 a) {
    if (mUnk_11a5[a] == 0) {
        mUnk_eb0[a] = ((func_0200e6f4() >> 16 & 0x7fff) * 16 >> 15) << 12;
        mUnk_11a5[a]++;
        return;
    }
    s32 v1 = mUnk_eb0[a] >> 4;
    s32 v2 = (s32) (((s64) data_02080304[v1 * 2 + 1] * data_ov129_02115814[mUnk_1295[a]] + 0x800) >> 12);
    mUnk_71c[a] += v2;
    s32 v3 = mUnk_eb0[a] >> 4;
    s32 v4 = (s32) (((s64) data_02080304[v3 * 2] * data_ov129_02115814[mUnk_1295[a]] + 0x800) >> 12);
    mUnk_8fc[a] += v4;
    func_ov129_020e9160(a);
}

void UnkStruct_020e7260::func_ov129_020e89a0(s32 a) {
    if (mUnk_11a5[a] == 0) {
        mUnk_eb0[a] = 0;
        mUnk_11a5[a]++;
        if (mUnk_1295[a] == 0) {
            mUnk_adc[a] = data_ov129_02115824[mUnk_1295[a]];
        } else {
            mUnk_adc[a] = -data_ov129_02115824[mUnk_1295[a]];
        }
        mUnk_cbc[a] = data_ov129_02115834[mUnk_1295[a]];
        return;
    }
    mUnk_71c[a] += mUnk_adc[a];
    mUnk_8fc[a] += mUnk_cbc[a];
    if (mUnk_eb0[a] == 0) {
        if (mUnk_adc[a] > 0) {
            mUnk_adc[a] -= data_ov129_02115844[mUnk_1295[a]];
            if (mUnk_adc[a] <= 0) {
                mUnk_adc[a] = 0;
                mUnk_eb0[a] = 2;
            }
        } else if (mUnk_adc[a] < 0) {
            mUnk_adc[a] += data_ov129_02115844[mUnk_1295[a]];
            if (mUnk_adc[a] >= 0) {
                mUnk_adc[a] = 0;
                mUnk_eb0[a] = 1;
            }
        }
    } else if (mUnk_eb0[a] == 1) {
        mUnk_adc[a] += data_ov129_02115844[mUnk_1295[a]];
        if (mUnk_adc[a] >= data_ov129_02115824[mUnk_1295[a]]) {
            mUnk_eb0[a] = 0;
        }
    } else {
        mUnk_adc[a] -= data_ov129_02115844[mUnk_1295[a]];
        if (mUnk_adc[a] <= -data_ov129_02115824[mUnk_1295[a]]) {
            mUnk_eb0[a] = 0;
        }
    }
    func_ov129_020e9160(a);
}

void UnkStruct_020e7260::func_ov129_020e87e4(s32 a) {
    if (mUnk_11a5[a] == 0) {
        mUnk_eb0[a] = ((func_0200e6f4() >> 16 & 0x7fff) * 16 >> 15) << 12;
        mUnk_11a5[a]++;
        return;
    }
    s32 v1 = mUnk_eb0[a] >> 4;
    s32 v4 = (s32) (((s64) data_02080304[v1 * 2 + 1] * data_ov129_02115854[mUnk_1295[a]] + 0x800) >> 12);
    mUnk_71c[a] += v4;
    s32 v5 = mUnk_eb0[a] >> 4;
    s32 v6 = (s32) (((s64) data_02080304[v5 * 2] * data_ov129_02115854[mUnk_1295[a]] + 0x800) >> 12);
    mUnk_8fc[a] += v6;
    s32 v2 = mUnk_71c[a] >> 12;
    s32 v3 = mUnk_8fc[a] >> 12;
    if (v2 > 248) {
        mUnk_eb0[a] = 0x8000 - mUnk_eb0[a];
        mUnk_71c[a] = 0xf8000;
    } else if (v2 < 8) {
        mUnk_eb0[a] = 0x8000 - mUnk_eb0[a];
        mUnk_71c[a] = 0x8000;
    }
    if (v3 > 184) {
        mUnk_eb0[a] = -mUnk_eb0[a];
        mUnk_8fc[a] = 0xb8000;
    } else if (v3 < 8) {
        mUnk_eb0[a] = -mUnk_eb0[a];
        mUnk_8fc[a] = 0x8000;
    }
}

void UnkStruct_020e7260::func_ov129_020e8734(s32 a) {
    mUnk_fa0[a]--;
    if ((s16) mUnk_fa0[a] < 0) {
        mUnk_fa0[a] = 0;
    }
    if ((mUnk_fa0[a] >> 2 & 1) != 0) {
        mUnk_130d[a] = 0;
    } else {
        mUnk_130d[a] = 1;
    }
    if (mUnk_fa0[a] != 0) {
        return;
    }
    mUnk_112d[a] = 0;
    mUnk_130d[a] = 1;
}

void UnkStruct_020e7260::func_ov129_020e86f0() {
    if (mUnk_1098 == 0) {
        return;
    }
    func_ov127_02099e54(data_ov127_020b4974[mUnk_1389], mUnk_109a, mUnk_109c, 0);
}

void UnkStruct_020e7260::func_ov129_020e8618() {
    for (s32 v1 = 0; v1 < 16; v1++) {
        if (mUnk_1bc[v1].mUnk_10 != 0) {
            if (mUnk_1bc[v1].mUnk_12 == 0) {
                if (mUnk_1bc[v1].mUnk_0c != 0) {
                    mUnk_1bc[v1].mUnk_0c--;
                    if ((s16) mUnk_1bc[v1].mUnk_0c < 0) {
                        mUnk_1bc[v1].mUnk_0c = 0;
                    }
                    mUnk_1bc[v1].mUnk_04 += mUnk_1bc[v1].mUnk_08;
                    mUnk_1bc[v1].mUnk_08 += 0x100;
                } else {
                    mUnk_1bc[v1].mUnk_0c = 64;
                    mUnk_1bc[v1].mUnk_12++;
                }
            } else if (mUnk_1bc[v1].mUnk_0c != 0) {
                mUnk_1bc[v1].mUnk_0c--;
                if ((s16) mUnk_1bc[v1].mUnk_0c < 0) {
                    mUnk_1bc[v1].mUnk_0c = 0;
                }
            } else {
                mUnk_1bc[v1].mUnk_0c = 0;
                mUnk_1bc[v1].mUnk_10 = 0;
                mUnk_1bc[v1].mUnk_11 = 0;
            }
        }
    }
}

void UnkStruct_020e7260::func_ov129_020e8598() {
    if (mUnk_eac == 0) {
        return;
    }
    for (s32 v1 = 0; v1 < 120; v1++) {
        if (mUnk_130d[v1] == 1) {
            func_ov127_02099dc8(data_ov127_020b4974[mUnk_1295[v1]], mUnk_71c[v1] >> 12, mUnk_8fc[v1] >> 12, -1, 0);
        }
    }
}

void UnkStruct_020e7260::func_ov129_020e84c4() {
    if (mUnk_10a0 != 0) {
        mUnk_112b++;
        if (mUnk_112b < 60) {
            return;
        }
        mUnk_112b = 0;
        mUnk_10a0--;
        if ((s16) mUnk_10a0 <= 0) {
            mUnk_10a0 = 0;
        }
        if ((s16) mUnk_10a0 < 11) {
            if ((s16) mUnk_10a0 >= 7) {
                func_ov130_021232a8(73);
            } else if ((s16) mUnk_10a0 >= 4) {
                func_ov130_021232a8(72);
            } else if ((s16) mUnk_10a0 >= 1) {
                func_ov130_021232a8(71);
            }
        }
    } else {
        func_ov130_02122d50();
        func_ov130_021232a8(74);
        func_ov130_021232a8(mUnk_1389 * 8 + 80);
        func_ov130_021232bc(9);
        func_ov129_020e9290(0);
    }
}

void UnkStruct_020e7260::func_ov129_020e8454() {
    if (mUnk_eac < 2) {
        return;
    }
    func_ov127_02099fd0(data_ov129_0211bc44[3], 128, 16, 0);
    func_ov129_020b8c9c(128, 40, mUnk_10a0, 1, 0, 0x800, 0, 0);
}

void UnkStruct_020e7260::func_ov129_020e8418() {
    for (s32 v1 = 0; v1 < 2; v1++) {
        mUnk_2fc[v1].mUnk_14 = 1;
        mUnk_2fc[v1].mUnk_16 = 0;
        mUnk_2fc[v1].mUnk_10 = 0;
        mUnk_2fc[v1].mUnk_12 = 0;
        mUnk_2fc[v1].mUnk_15 = 0;
        mUnk_2fc[v1].mUnk_17 = 0;
    }
}

BOOL UnkStruct_020e7260::func_ov129_020e83a0() {
    s32 v1 = 0;
    for (s32 v2 = 0; v2 < 2; v2++) {
        if (mUnk_2fc[v2].mUnk_14 != 0) {
            (this->*data_ov129_02121f5c[mUnk_2fc[v2].mUnk_16])(v2);
            v1++;
        }
    }
    return v1 == 0;
}

void UnkStruct_020e7260::func_ov129_020e825c(s32 a) {
    if (mUnk_2fc[a].mUnk_10 != 0) {
        mUnk_2fc[a].mUnk_10--;
        if ((s16) mUnk_2fc[a].mUnk_10 < 0) {
            mUnk_2fc[a].mUnk_10 = 0;
        }
        return;
    }
    u32 v2 = (reg_G2_WINOUT & ~0x3f00) | 0x1800;
    reg_G2_WINOUT = v2 | 0x2000;
    reg_G2_WINOUT = (reg_G2_WINOUT & ~0x3f) | 0x14;
    reg_GX_DISPCNT = (reg_GX_DISPCNT & ~0xe000) | 0x8000;
    data_0208b588 = 4;
    mUnk_2fc[a].mUnk_00 = data_ov129_021157cc[a] << 12;
    mUnk_2fc[a].mUnk_04 = 0x60000;
    mUnk_2fc[a].mUnk_15 = 1;
    mUnk_2fc[a].mUnk_16 = 1;
    if (a != 0) {
        mUnk_2fc[a].mUnk_08 = -0x8000;
    } else {
        mUnk_2fc[a].mUnk_08 = 0x8000;
    }
    s32 v1 = mUnk_64;
    while (v1 >= 5) {
        v1 -= 5;
    }
    if (v1 != 0) {
        mUnk_2fc[a].mUnk_16 = 2;
        if (a != 0) {
            mUnk_2fc[a].mUnk_08 = -0x7000;
        } else {
            mUnk_2fc[a].mUnk_08 = 0x7000;
        }
    }
    mUnk_2fc[a].mUnk_0c = 0;
}

void UnkStruct_020e7260::func_ov129_020e8214(s32 a) {
    (this->*data_ov129_02121f4c[mUnk_2fc[a].mUnk_17])(a);
}

void UnkStruct_020e7260::func_ov129_020e80fc(s32 a) {
    mUnk_2fc[a].mUnk_00 += mUnk_2fc[a].mUnk_08;
    s32 v1 = mUnk_2fc[a].mUnk_00 >> 12;
    if (a == 0) {
        mUnk_2fc[a].mUnk_08 -= 0x100;
        if (v1 >= 320) {
            mUnk_2fc[a].mUnk_00 = 0x140000;
            mUnk_2fc[a].mUnk_17++;
            mUnk_2fc[a].mUnk_10 = 16;
            mUnk_2fc[a].mUnk_08 = -0x6000;
        }
    } else {
        mUnk_2fc[a].mUnk_08 += 0x100;
        if (v1 <= -64) {
            mUnk_2fc[a].mUnk_00 = -0x40000;
            mUnk_2fc[a].mUnk_17++;
            mUnk_2fc[a].mUnk_10 = 16;
            mUnk_2fc[a].mUnk_08 = 0x6000;
        }
    }
    if (a == 0) {
        mUnk_2fc[a].mUnk_0c = func_ov130_02123178(mUnk_2fc[a].mUnk_0c, 1, 0x147, 0);
    }
}

void UnkStruct_020e7260::func_ov129_020e7f9c(s32 a) {
    mUnk_2fc[a].mUnk_12++;
    if (mUnk_2fc[a].mUnk_12 == 53) {
        func_ov130_021232a8(0x148);
    }
    if (a == 0 && mUnk_2fc[a].mUnk_12 <= 53) {
        mUnk_2fc[a].mUnk_0c = func_ov130_02123178(mUnk_2fc[a].mUnk_0c, 1, 0x147, 0);
    }
    if (mUnk_2fc[a].mUnk_10 != 0) {
        mUnk_2fc[a].mUnk_10--;
        if ((s16) mUnk_2fc[a].mUnk_10 < 0) {
            mUnk_2fc[a].mUnk_10 = 0;
        }
        return;
    }
    mUnk_2fc[a].mUnk_00 += mUnk_2fc[a].mUnk_08;
    s32 v1 = mUnk_2fc[a].mUnk_00 >> 12;
    if (a == 0) {
        mUnk_2fc[a].mUnk_08 += 0x140;
        if (v1 > 128) {
            return;
        }
        mUnk_2fc[a].mUnk_00 = 0x80000;
        mUnk_2fc[a].mUnk_14 = 0;
        mUnk_2fc[a].mUnk_17 = 0;
        func_ov127_020996ac(47);
    } else {
        mUnk_2fc[a].mUnk_08 -= 0x140;
        if (v1 < 128) {
            return;
        }
        mUnk_2fc[a].mUnk_00 = 0x80000;
        mUnk_2fc[a].mUnk_14 = 0;
        mUnk_2fc[a].mUnk_17 = 0;
        func_ov127_020996ac(47);
    }
}

void UnkStruct_020e7260::func_ov129_020e7eb4(s32 a) {
    mUnk_2fc[a].mUnk_12++;
    if (mUnk_2fc[a].mUnk_12 == 26) {
        func_ov130_021232a8(0x148);
    }
    mUnk_2fc[a].mUnk_00 += mUnk_2fc[a].mUnk_08;
    s32 v1 = mUnk_2fc[a].mUnk_00 >> 12;
    if (a == 0) {
        mUnk_2fc[a].mUnk_08 -= 0x140;
        if (v1 < 128) {
            return;
        }
        if (mUnk_2fc[a].mUnk_08 <= 0) {
            return;
        }
        mUnk_2fc[a].mUnk_00 = 0x80000;
        mUnk_2fc[a].mUnk_14 = 0;
        mUnk_2fc[a].mUnk_17 = 0;
    } else {
        mUnk_2fc[a].mUnk_08 += 0x140;
        if (v1 > 128) {
            return;
        }
        if (mUnk_2fc[a].mUnk_08 >= 0) {
            return;
        }
        mUnk_2fc[a].mUnk_00 = 0x80000;
        mUnk_2fc[a].mUnk_14 = 0;
        mUnk_2fc[a].mUnk_17 = 0;
    }
}

void UnkStruct_020e7260::func_ov129_020e7dcc() {
    for (s32 v1 = 0; v1 < 2; v1++) {
        if (mUnk_2fc[v1].mUnk_15 != 0) {
            s32 v2 = mUnk_2fc[v1].mUnk_00 >> 12;
            s32 v3 = mUnk_2fc[v1].mUnk_04 >> 12;
            Unk02099f14B *v4 = *(Unk02099f14B **) &data_ov127_020b39f0;
            for (;;) {
                Unk02099f14A *v5 = (Unk02099f14A *) func_ov127_02099f14(v4, v2, v3, -1, 1, (void *) 0x1000, 0);
                if (v5 != 0) {
                    u32 v6 = (v5->mUnk_04 << 16) >> 28;
                    v5->mUnk_00 = (v5->mUnk_00 & ~0xc00) | 0x800;
                    *(u16 *) &v5->mUnk_04 = (*(u16 *) &v5->mUnk_04 & ~0xf000) | (v6 << 12);
                }
                if (v4->mUnk_06 == 0xffff) {
                    break;
                }
                v4++;
            }
        }
    }
}

void UnkStruct_020e7260::func_ov129_020e7c90() {
    if (mUnk_32c.mUnk_10 == 0) {
        return;
    }
    if (mUnk_32c.mUnk_11 == 0) {
        mUnk_32c.mUnk_04 += mUnk_32c.mUnk_08;
        mUnk_32c.mUnk_08 -= 0x100;
        if (mUnk_32c.mUnk_0f != 0) {
            mUnk_32c.mUnk_0f--;
            if ((s32) mUnk_32c.mUnk_0f < 0) {
                mUnk_32c.mUnk_0f = 0;
            }
        } else {
            mUnk_32c.mUnk_0f = 64;
            mUnk_32c.mUnk_11++;
        }
    } else if (mUnk_32c.mUnk_11 == 1) {
        if (mUnk_32c.mUnk_0f != 0) {
            mUnk_32c.mUnk_0f--;
            if ((s32) mUnk_32c.mUnk_0f < 0) {
                mUnk_32c.mUnk_0f = 0;
            }
        } else {
            mUnk_32c.mUnk_13 = 0;
            mUnk_32c.mUnk_11++;
        }
    } else if (mUnk_32c.mUnk_12 != 0) {
        mUnk_32c.mUnk_0f++;
        if (mUnk_32c.mUnk_0f >= 4) {
            func_ov130_021232a8(0x14b);
            mUnk_32c.mUnk_0f = 0;
            mUnk_32c.mUnk_12--;
            mUnk_10a0++;
            if (mUnk_10a0 >= 50) {
                mUnk_10a0 = 50;
                mUnk_112b = 0;
            }
        }
    } else {
        mUnk_32c.mUnk_10 = 0;
    }
}

void UnkStruct_020e7260::func_ov129_020e7b64() {
    mUnk_348[0].mUnk_08 = 1;
    mUnk_340 = 0x80000;
    mUnk_344 = 0x60000;
    mUnk_348[0].mUnk_09 = 0;
    mUnk_348[0].mUnk_00 = 0x40000;
    mUnk_348[0].mUnk_04 = 0x1000;
    data_ov130_0213acf4 = 0;
    func_ov129_020e78e4(0);
    data_ov130_0213acf4 = 1;
    func_ov129_020e78e4(0);
    data_ov130_0213acf4 = 0;
    u16 v1 = reg_OS_IME;
    reg_OS_IME = 0;
    OS_SetIrqFunction(2, (void (*)(u32)) func_ov129_020e7800);
    reg_GX_DISPCNT = (reg_GX_DISPCNT & ~0xe000) | 0x2000;
    data_0208b588 = 1;
    u32 v2 = (reg_G2_WININ & ~0x3f) | 0x18;
    reg_G2_WININ = v2 | 0x20;
    reg_G2_WINOUT = (reg_G2_WINOUT & ~0x3f) | 0x14;
    reg_G2_WIN0H = 0;
    reg_G2_WIN0V = 192;
    OS_EnableIrqMask(2);
    func_02060e68(1);
    if (v1 != 0) {
        reg_OS_IME;
        reg_OS_IME = 1;
    }
}

void UnkStruct_020e7260::func_ov129_020e7b10() {
    if (mUnk_348[0].mUnk_08 == 0) {
        return;
    }
    (this->*data_ov129_02121f74[mUnk_348[0].mUnk_09])(0);
}

void UnkStruct_020e7260::func_ov129_020e7afc(s32 a) {
    mUnk_348[a].mUnk_04 = 0x1000;
}

void UnkStruct_020e7260::func_ov129_020e7a98(s32 a) {
    mUnk_348[a].mUnk_00 += 0x2000;
    func_ov129_020e78e4(a);
    if (mUnk_348[a].mUnk_00 >> 12 < 160) {
        return;
    }
    mUnk_348[a].mUnk_09++;
    data_0208b594 &= ~4;
}

void UnkStruct_020e7260::func_ov129_020e7a08(s32 a) {
    mUnk_348[a].mUnk_08 = 0;
    u16 v1 = reg_OS_IME;
    reg_OS_IME = 0;
    OS_DisableIrqMask(2);
    func_02060e68(0);
    OS_SetIrqFunction(2, 0);
    if (v1 != 0) {
        reg_OS_IME;
        reg_OS_IME = 1;
    }
    reg_GX_DISPCNT &= ~0xe000;
    reg_GXS_DB_DISPCNT &= ~0xe000;
    data_0208b590 |= 4;
}

void UnkStruct_020e7260::func_ov129_020e78e4(s32 a) {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 v8;
    s32 v9;
    s32 b;
    s32 c;
    s32 d;
    s32 e;
    v1 = (data_ov130_0213acf4 == 0) ? (1) : (0);
    v2 = mUnk_348[a].mUnk_00 >> 12;
    Unk0213ad34B *v10 = data_ov130_0213ad34[v1];
    v3 = 0;
    while (v3 < 96) {
        d = 96 - v2;
        c = d;
        e = v2 * 2;
        if (c <= v3) {
            b = func_02046030((s64) ((v3 - 96 + v2) * (e - (v3 - 96 + v2))));
            v5 = b;
            v6 = (mUnk_340 >> 12) - v5;
            v7 = v5 + (mUnk_340 >> 12);
            if (v6 < 0) {
                v6 = 0;
            }
            if (v7 >= 255) {
                v7 = 255;
            }
            v10[v3].mUnk_01 = v6;
            v10[v3].mUnk_00 = v7;
        } else {
            v10[v3].mUnk_00 = 0;
            v10[v3].mUnk_01 = 0;
        }
        v3++;
    }

    v8 = 95;
    for (v9 = 0; v9 < 96; v9++, v8--) {
        v10[v9 + 96].mUnk_01 = v10[v8].mUnk_01;
        v10[v9 + 96].mUnk_00 = v10[v8].mUnk_00;
    }

    func_02007684(data_ov130_0213ad34, 1536);
    data_ov130_0213acf8 = v1;
}

void func_ov129_020e78a0(void) {
    data_ov130_0213acf4 = data_ov130_0213acf8;
    MIi_CpuCopy32((u32 *) data_ov130_0213ad34[data_ov130_0213acf4], (u32 *) &reg_G2_WIN0H, 4);
}

void func_ov129_020e7800(void) {
    u32 v1;
    u32 a;
    a = (u32) data_027e0000;
    a = (s32) a;
    ((u32 *) (a + 0x3000))[0x3fe] = ((u32 *) ((u32) data_027e0000 + 0x3000))[0x3fe] | 2;
    v1 = reg_GX_VCOUNT + 1;
    if ((s32) v1 >= 192) {
        func_ov129_020e78a0();
        return;
    }
    if ((s32) v1 > 192) {
        return;
    }
    if ((reg_GX_DISPSTAT & 2) == 0) {
        return;
    }
    MIi_CpuCopy32((u32 *) data_ov130_0213ad34[data_ov130_0213acf4] + v1, (u32 *) &reg_G2_WIN0H, 4);
}

void UnkStruct_020e7260::func_v5(s32 a) {
    if (a == 2 && (void *) OS_GetIrqFunction(2) == (void *) func_ov129_020e7800) {
        u16 v1;
        do {
            v1 = reg_OS_IME;
            reg_OS_IME = 0;
        } while (v1 != 0);
        OS_DisableIrqMask(2);
        func_02060e68(0);
        OS_SetIrqFunction(2, 0);
        reg_OS_IME;
        reg_OS_IME = 1;
    }
    UnkStruct_020b9698::func_v5(a);
}

UnkStruct_020e7260::~UnkStruct_020e7260() {}

UnkStruct_020e7330::~UnkStruct_020e7330() {}

UnkStruct_020e7368::~UnkStruct_020e7368() {}

void UnkStruct_020e7368::func_v2() {
    s32 v4 = mUnk_04.mUnk_04 >> 12;
    s32 v5 = (mUnk_24.mUnk_08 - 196608) >> 12;
    if (mUnk_20 != data_020887f0) {
        func_ov127_02099e54(data_ov129_0211bc44[30], v4, v5, 0);
    }
    s32 v2;
    s32 v1;
    s32 x = mUnk_04.mUnk_04;
    v1 = mUnk_04.mUnk_08 >> 12;
    if (v1 >= 240) {
        v1 = 240;
    }
    v2 = x >> 12;
    if (v2 >= 240) {
        v2 = 240;
    }
    if (v2 <= 16) {
        v2 = 16;
    }
    func_ov129_020b90e4(mUnk_20, v2, v1 - 8, -1, -1);
    func_ov127_02099e54(data_ov129_0211bc44[mUnk_20 + 14], v2 - 8, v1 + 8, 0);
    s32 v3;
    switch (mUnk_20) {
        case 0:
            v3 = 20;
            break;
        case 1:
            v3 = 80;
            break;
        case 2:
            v3 = 0;
            break;
        case 3:
            v3 = 40;
            break;
        default:
            v3 = 60;
            break;
    }
    func_ov127_02099e54(data_ov129_021201a8[v3 + 1], v2 + 8, v1 + 8, 0);
}

void UnkStruct_020e7368::func_v1() {
    if (func_0204354c(&mUnk_10, 0, 1)) {
        func_ov129_020c03d4(mUnk_20, 1);
        ((UnkStruct_020bbea0 *) this)->func_ov129_020bfa8c();
        mUnk_14 = 0;
    }
    func_02043f10(&mUnk_04, &mUnk_24, 2048, 4096);
}

void UnkStruct_020e7368::func_v3(UnkStruct_020391e8 *a, s16 b) {
    mUnk_04.mUnk_04 = a->mUnk_04;
    mUnk_04.mUnk_08 = a->mUnk_08;
    mUnk_24.mUnk_04 = mUnk_04.mUnk_04;
    mUnk_24.mUnk_08 = mUnk_04.mUnk_08;
    mUnk_24.mUnk_08 += 131072;
    mUnk_20 = b;
    mUnk_14 = 1;
    mUnk_10 = 64;
}

void UnkStruct_020e7330::func_v2() {
    s32 v4 = mUnk_04.mUnk_04 >> 12;
    s32 v5 = (mUnk_24.mUnk_08 + 65536) >> 12;
    if (mUnk_20 != data_020887f0) {
        func_ov127_02099e54(data_ov129_0211bc44[30], v4, v5, 0);
    }
    s32 v2;
    s32 v1;
    s32 x = mUnk_04.mUnk_04;
    v1 = mUnk_04.mUnk_08 >> 12;
    if (v1 <= 8) {
        v1 = 8;
    }
    v2 = x >> 12;
    if (v2 >= 248) {
        v2 = 248;
    }
    if (v2 <= 8) {
        v2 = 8;
    }
    func_ov129_020b90e4(mUnk_20, v2, v1, -1, -1);
    func_ov127_02099e54(data_ov129_0211bc44[mUnk_20 + 8], v2 - 8, v1 + 16, 0);
    s32 v3;
    switch (mUnk_20) {
        case 0:
            v3 = 20;
            break;
        case 1:
            v3 = 80;
            break;
        case 2:
            v3 = 0;
            break;
        case 3:
            v3 = 40;
            break;
        default:
            v3 = 60;
            break;
    }
    func_ov127_02099e54(data_ov129_021201a8[v3 + 1], v2 + 8, v1 + 16, 0);
}

void UnkStruct_020e7330::func_v1() {
    if (func_0204354c(&mUnk_10, 0, 1)) {
        func_ov129_020c0428(mUnk_20, 1);
        func_ov129_020c029c(mUnk_20, 3);
        ((UnkStruct_020bbea0 *) this)->func_ov129_020bfa8c();
        mUnk_14 = 0;
    }
    func_02043f10(&mUnk_04, &mUnk_24, 2048, 4096);
}

void UnkStruct_020e7330::func_v3(UnkStruct_020391e8 *a, s16 b) {
    mUnk_04.mUnk_04 = a->mUnk_04;
    mUnk_04.mUnk_08 = a->mUnk_08;
    mUnk_24.mUnk_04 = mUnk_04.mUnk_04;
    mUnk_24.mUnk_08 = mUnk_04.mUnk_08;
    mUnk_24.mUnk_08 -= 131072;
    mUnk_20 = b;
    mUnk_14 = 1;
    mUnk_10 = 64;
}

void UnkStruct_020e7260::func_ov129_020e770c() {}

void UnkStruct_020e7260::func_ov129_020e7710() {
    for (s32 i = 0; i < 4; i++) {
        if (mUnk_354[i].mUnk_00 != 0) {
            mUnk_354[i].mUnk_00--;
        }
    }
}

void UnkStruct_020e7260::func_ov129_020e7738(s32 a, s32 b, s32 c) {
    mUnk_354[c].mUnk_04 = a;
    mUnk_354[c].mUnk_08 = b;
    mUnk_354[c].mUnk_00 = 64;
}

void UnkStruct_020e7260::func_ov129_020e7754() {
    for (s32 i = 0; i < 4; i++) {
        mUnk_354[i].mUnk_00 = 0;
    }
}
