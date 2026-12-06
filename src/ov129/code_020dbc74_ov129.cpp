#include "ov129/code_020dbc74_ov129.h"
#include "autoload_2/data_02080304.h"
#include "ov129/data_ov129.h"
#include "ov129/code_020ddc4c_ov129.h"
#include "main/code_0200da60.h"
#include "code_02046644.h"
#include "ov129/code_020bdbb0_ov129.h"
#include "main/code_0202509c.h"
#include "main/code_02021108.h"
#include "autoload_2/code_02045760.h"
#include "main/code_02010094.h"
#include "autoload_3/data_0208b584.h"

static inline BOOL func_ov129_020dd614_inline1(s32 k) {
    BOOL result = FALSE;
    if (data_0208b4c8[k].mDown != 0 && data_0208b4c8[k].mUnk_01 != 0) {
        result = TRUE;
    }
    return result;
}

static inline BOOL func_ov129_020dd614_inline2(u8 k) {
    return data_0208b4c8[k].mDown != 0 && data_0208b4c8[k].mUnk_01 != 0;
}

void UnkStruct_020def04::func_ov129_020df340() {
    u8 a;
    if (mUnk_2428 > 0) {
        mUnk_2428 -= 1;
        if (mUnk_2428 <= 0) {
            mUnk_2448 = &UnkStruct_020def04::func_ov129_020df994;
        }
        func_ov129_020dfc48();
        return;
    }
    mUnk_23ec.mUnk_04 = mUnk_23e0.mUnk_04;
    mUnk_23ec.mUnk_08 = mUnk_23e0.mUnk_08;
    s32 v1 = mUnk_2420;
    if (data_0208b4c8[v1].mDown != 0) {
        a = data_0208b4c8[v1].mY;
        a = (u16) a;
        mUnk_23e0.mUnk_04 = data_0208b4c8[v1].mX << 12;
        mUnk_23e0.mUnk_08 = a << 12;
    }
    s32 v0 = mUnk_23f8;
    if (v0 < 0) {
        if (func_ov129_020dfad4()) {
            func_ov130_021232a8(128);
            mUnk_2448 = &UnkStruct_020def04::func_ov129_020df994;
        } else {
            BOOL v2 = 0;
            if (data_0208b4c8[mUnk_2420].mDown != 0) {
                if (data_0208b4c8[mUnk_2420].mUnk_01 != 0) {
                    v2 = 1;
                }
            }
            if (v2) {
                for (s32 i = 0; i < 21; i++) {
                    if (mUnk_097c[i].mUnk_00 != 0 && mUnk_097c[i].mUnk_02 != 1 && mUnk_097c[i].mUnk_01 != 1) {
                        BOOL v4;
                        {
                            UnkStruct_020391e8 t = func_02045fb8((&mUnk_097c[i].mUnk_08), &mUnk_23e0.mUnk_04);
                            v4 = t.func_02045e10() < 0x18000;
                        }
                        if (v4) {
                            func_ov130_021232a8(239);
                            mUnk_097c[i].mUnk_02 = 1;
                            mUnk_097c[i].mUnk_14.mUnk_04 = 0;
                            mUnk_097c[i].mUnk_14.mUnk_08 = 0;
                            mUnk_23f8 = i;
                            mUnk_097c[i].mUnk_20.mUnk_04 = mUnk_23e0.mUnk_04;
                            mUnk_097c[i].mUnk_20.mUnk_08 = mUnk_23e0.mUnk_08;
                            func_ov129_020dfbe4(-1);
                            mUnk_2418 = 2;
                            mUnk_0e68.func_ov130_02125750();
                            mUnk_0ea0.func_ov130_02125750();
                            break;
                        }
                    }
                }

                if (mUnk_23f8 < 0) {
                    for (s32 i = 0; i < 21; i++) {
                        if (mUnk_097c[i].mUnk_00 != 0 && mUnk_097c[i].mUnk_02 != 1 &&
                            mUnk_2420 == mUnk_097c[i].mUnk_04) {
                            BOOL v6;
                            {
                                UnkStruct_020391e8 t = func_02045fb8((&mUnk_097c[i].mUnk_08), &mUnk_23e0.mUnk_04);
                                v6 = t.func_02045e10() < 0x18000;
                            }
                            if (v6) {
                                mUnk_097c[i].mUnk_02 = 1;
                                mUnk_097c[i].mUnk_14.mUnk_04 = 0;
                                mUnk_097c[i].mUnk_14.mUnk_08 = 0;
                                mUnk_23f8 = i;
                                mUnk_097c[i].mUnk_20.mUnk_04 = mUnk_23e0.mUnk_04;
                                mUnk_097c[i].mUnk_20.mUnk_08 = mUnk_23e0.mUnk_08;
                                break;
                            }
                        }
                    }
                }
            }
        }
    } else {
        BOOL v7 = 0;
        if (data_0208b4c8[mUnk_2420].mDown != 0) {
            UnkStruct_020391e8 v8 = func_02045fb8((&mUnk_23e0), &mUnk_23ec.mUnk_04);
            UnkStruct_020391e8 *v10 = &mUnk_097c[mUnk_23f8].mUnk_08;
            v10->mUnk_04 += v8.mUnk_04;
            v10->mUnk_08 += v8.mUnk_08;
        } else {
            if (mUnk_097c[v0].mUnk_01 == 0) {
                mUnk_097c[v0].mUnk_01 = 1;
                if (mUnk_097c[mUnk_23f8].mUnk_03 == 0) {
                    v7 = 1;
                    mUnk_097c[mUnk_23f8].mUnk_03 = 1;
                    mUnk_0ed8.func_ov127_0209f620();
                }
            }
            mUnk_097c[mUnk_23f8].mUnk_02 = 0;
            mUnk_23f8 = -1;
        }
        if (v7) {
            mUnk_2414 -= 1;
            mUnk_2424 += 1;
            if (mUnk_2414 > 0) {
                if (mUnk_2424 == 1) {
                    if (mUnk_2420 == data_020887f0) {
                        mUnk_23fe = 1;
                    }
                } else if (mUnk_2424 >= 3) {
                    mUnk_23fe = 0;
                    mUnk_2428 = 30;
                }
            } else {
                func_ov130_02122d50();
                mUnk_23fe = 0;
            }
            if (mUnk_23fc == 1) {
                mUnk_23fc = 0;
                if (mUnk_2414 >= 1) {
                    func_ov129_020dfbe4(19);
                    mUnk_2418 = 3;
                    if (mUnk_241c >= 0) {
                        mUnk_0ea0.func_ov130_02125750();
                        mUnk_0ea0.mUnk_31 = 1;
                    }
                    mUnk_241c = 1;
                    func_ov130_021232a8(234);
                }
            } else {
                mUnk_23fc = 1;
                if (mUnk_2414 >= 1) {
                    func_ov129_020dfbe4(16);
                    mUnk_2418 = 1;
                    func_ov130_021232a8(233);
                    mUnk_0e68.func_ov130_02125750();
                    mUnk_0e68.mUnk_31 = 1;
                    mUnk_241c = 0;
                }
            }
            mUnk_2408 = 60;
        }
    }
    if (mUnk_2414 <= 0 && mUnk_23fd == 1) {
        if (mUnk_2410 > 0) {
            mUnk_2410 -= 1;
            if (mUnk_2410 <= 0) {
                mUnk_2448 = &UnkStruct_020def04::func_ov129_020df258;
            }
        } else {
            func_ov127_020996ac(47);
            mUnk_240c = -1;
            if (mUnk_23fc == 1) {
                mUnk_2418 = 0;
                func_ov129_020dfbe4(18);
                func_ov130_021232a8(237);
                mUnk_2430 = 2;
            } else {
                mUnk_2418 = 4;
                func_ov129_020dfbe4(17);
                func_ov130_021232a8(236);
                mUnk_2430 = 3;
            }
            mUnk_2410 = 60;
        }
    }
    func_ov129_020dfc48();
}

void UnkStruct_020def04::func_ov129_020df258() {
    mUnk_2410 = 120;
    mUnk_2400 = 0;
    mUnk_23ff = 1;
    mUnk_2448 = &UnkStruct_020def04::func_ov129_020df1b0;
    for (s32 i = 0; i < 4; i++) {
        if ((data_02088854[i] & 2) != 0) {
            if (mUnk_23fc == 1) {
                if (mUnk_2420 != i) {
                    mUnk_2434[i] = 0;
                } else {
                    mUnk_2434[i] = 1;
                    func_ov129_020c0428(i, 1);
                }
            } else {
                if (mUnk_2420 != i) {
                    mUnk_2434[i] = 1;
                } else {
                    mUnk_2434[i] = 0;
                    func_ov129_020c0428(i, -1);
                }
            }
        }
    }
}

void UnkStruct_020def04::func_ov129_020df1b0() {
    u32 a;
    if (mUnk_2410 > 0) {
        mUnk_2410 -= 1;
        if (mUnk_2410 == 0) {
            if (func_ov129_020df06c()) {
                u8 v1 = data_02088804;
                a = func_0200e6f4() >> 16;
                mFirstPlayer = (a & 0x7fff) * v1 >> 15;
                func_ov129_020b91cc(4);
                return;
            }
            mUnk_2401 = 0;
            mUnk_2448 = &UnkStruct_020def04::func_ov129_020df0b0;
        }
    }
    func_ov129_020dfc48();
}

const s32 data_ov129_02115658[3] = {0, 0xc00, -0xc00};
const u8 data_ov129_02115670[16] = {0, 1, 2, 3, 4, 5, 6, 5, 6, 5, 6, 5, 6, 7, 0, 0};
const s32 data_ov129_02115690[6] = {0x12, 0x12, 0x12, 0x1a, 0x1a, 0x1a};
const s32 data_ov129_021156a8[6] = {-0xa8, -0x6c, -0x30, 0x30, 0x70, 0xb0};
const s32 data_ov129_02115708[6] = {0x10, 0x10, 0x10, 0x18, 0x18, 0x18};
const s32 data_ov129_021156c0[6] = {-0xa8, -0x6c, -0x30, 0x30, 0x70, 0xb0};
const s32 data_ov129_021156d8[6] = {0x10, 0x10, 0x10, 0x18, 0x18, 0x18};
const s32 data_ov129_021156f0[6] = {-0xa8, -0x6c, -0x30, 0x30, 0x70, 0xb0};
const s32 data_ov129_0211576c[10] = {0, 0, 0x80, 0x80, 0x50, 0x60, 0x30, 0x50, 0x20, 0x40};
s32 data_ov129_02119b38[2] = {0x2d, 0x2f};
Unk02118e0c data_ov129_02119ba0 = {(void *) func_ov129_020deec4, 0x16d016d, 1, 0xb, data_ov129_02119b38};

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

void UnkStruct_020def04::func_ov129_020df0ac() {}

BOOL UnkStruct_020def04::func_ov129_020df06c() {
    u32 v1 = 3;
    switch (data_ov130_02139600) {
        case 1:
            v1 = 5;
            break;
        case 2:
            v1 = 7;
            break;
    }
    return mUnk_242e < v1;
}

UnkStruct_020def04::~UnkStruct_020def04() {}

UnkStruct_020dbc74 *func_ov129_020deec4(void) {
    return new UnkStruct_020dbc74();
}

s32 UnkStruct_020dbc74::func_v0() {
    data_0208b594 |= 8;
    reg_G2_BG3CNT = (reg_G2_BG3CNT & ~3) | 3;
    reg_G2_BG3CNT = (reg_G2_BG3CNT & 0x43) | 0x1210;
    void *a = func_020087f0(0xed06);
    func_02067258(a, (u16 *) ((u8 *) G2_GetBG3CharPtr() + 0x4000));
    func_020087c0(a);
    void *b = func_020087f0(0xed01);
    GX_LoadBGPltt(b, 288, 224);
    func_020087c0(b);
    void *c = func_020087f0(0xed02);
    func_02067258(c, (u16 *) G2_GetBG3ScrPtr());
    func_020087c0(c);
    void *d = func_020087f0(0xed03);
    void *e = func_020087f0(0xed04);
    func_02067258(d, (u16 *) 0x6400000);
    GX_LoadOBJPltt(e, 0, 256);
    data_0208b590 |= 8;
    reg_G2S_DB_BG3CNT = (reg_G2S_DB_BG3CNT & ~3) | 3;
    reg_G2S_DB_BG3CNT = (reg_G2S_DB_BG3CNT & 0x43) | 0x1210;
    void *f = func_020087f0(0xed06);
    func_02067258(f, (u16 *) ((u8 *) G2S_GetBG3CharPtr() + 0x4000));
    func_020087c0(f);
    void *g = func_020087f0(0xed01);
    GXS_LoadBGPltt(g, 288, 224);
    func_020087c0(g);
    void *h = func_020087f0(0xed00);
    func_02067258(h, (u16 *) G2S_GetBG3ScrPtr());
    func_020087c0(h);
    data_0208b590 |= 4;
    reg_G2S_DB_BG2CNT = reg_G2S_DB_BG2CNT & ~3;
    reg_G2S_DB_BG2CNT = (reg_G2S_DB_BG2CNT & 0x43) | 0x1410;
    MIi_CpuClear16(512, G2S_GetBG2ScrPtr(), 2048);
    reg_G2S_DB_BG0CNT = (reg_G2S_DB_BG0CNT & ~3) | 1;
    reg_G2S_DB_BG0CNT = reg_G2S_DB_BG0CNT & ~0x40;
    reg_G2S_DB_BG0OFS = 0;
    reg_G2S_DB_BG0CNT = (reg_G2S_DB_BG0CNT & 0x43) | 0x1610;
    void *i = func_020087f0(0xed05);
    func_02067258(i, (u16 *) G2S_GetBG0ScrPtr());
    func_020087c0(i);
    func_02067258(d, (u16 *) 0x6600000);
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
    mUnk_01fc.func_ov129_020bcaf0(mFirstPlayer);
    return TRUE;
}

s32 UnkStruct_020dbc74::func_v6() {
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

s32 UnkStruct_020dbc74::func_v9() {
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

void UnkStruct_020dbc74::func_v19(s32 a) {
    func_ov129_020de54c();
    mUnk_0100.func_ov129_020c0b14();
    func_ov127_020996ac(47);
    func_ov129_020dd958();
    func_ov129_020dd070();
    func_ov129_020dcb64();
    mUnk_1080 = 0;
}

void UnkStruct_020dbc74::func_ov129_020dea74() {}

void UnkStruct_020dbc74::func_ov129_020dea5c() {
    func_ov129_020de288();
    func_ov129_020dd904();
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

void UnkStruct_020dbc74::func_ov129_020dde78(s32 a) {
    s32 b;
    u32 c;
    s32 d;
    s32 e;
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
            s32 v3 = (func_0200e6f4() >> 16 & 0x7fff) * 2 >> 15 & 1;
            if (v3 != 0) {
                mUnk_0210[a].mUnk_08 = 3072;
            } else {
                mUnk_0210[a].mUnk_08 = -3072;
            }
        }
    }
    c = mUnk_0210[a].mUnk_04;
    if (c != v2 << 12) {
        return;
    }
    s32 v4 = v1 - 3 << 3;
    for (s32 i = 0; i < 8; i++) {
        s32 v7 = 2;
        s32 v5 = mUnk_0210[a].mUnk_00 >> 12;
        d = (mUnk_0710[v4 + i].mUnk_00 >> 12) - v5;
        if (mUnk_109b == 1) {
            v7 = 3;
            b = mUnk_0710[(u32) v4 + i].mUnk_00 >> 12;
            e = b - v5;
        } else {
            if (mUnk_109b == 2) {
                v7 = 5;
            }
            b = mUnk_0710[v4 + i].mUnk_00 >> 12;
            e = b - v5;
        }
        if (d > -6 && e < 6 && mUnk_0710[v4 + i].mUnk_18 == 0 && (s32) mUnk_0710[v4 + i].mUnk_17 <= v7) {
            mUnk_0710[v4 + i].mUnk_17++;
            mUnk_0210[a].mUnk_15 = 3;
            mUnk_0210[a].mUnk_0c = 512;
            mUnk_0210[a].mUnk_1b = v4 + i;
            return;
        }
    }
}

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

void UnkStruct_020dbc74::func_ov129_020dddf4(s32 a) {}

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
    func_ov127_0209cd2c(1, 32, &f, &f, &g, 0);
}

Unk020dbc74FnB data_ov129_02121e7c[6] = {
    &UnkStruct_020dbc74::func_ov129_020dea74, &UnkStruct_020dbc74::func_ov129_020dea5c,
    &UnkStruct_020dbc74::func_ov129_020de95c, &UnkStruct_020dbc74::func_ov129_020de788,
    &UnkStruct_020dbc74::func_ov129_020de70c, &UnkStruct_020dbc74::func_ov129_020de688};

Unk020dbc74Fn data_ov129_02121eac[6] = {
    &UnkStruct_020dbc74::func_ov129_020de1e4, &UnkStruct_020dbc74::func_ov129_020de038,
    &UnkStruct_020dbc74::func_ov129_020dde78, &UnkStruct_020dbc74::func_ov129_020dddf8,
    &UnkStruct_020dbc74::func_ov129_020dddf4, &UnkStruct_020dbc74::func_ov129_020ddc4c};

Unk020dbc74Fn data_ov129_02121e2c[5] = {
    &UnkStruct_020dbc74::func_ov129_020dd614, &UnkStruct_020dbc74::func_ov129_020dd52c,
    &UnkStruct_020dbc74::func_ov129_020dd4c8, &UnkStruct_020dbc74::func_ov129_020dd480,
    &UnkStruct_020dbc74::func_ov129_020dd470};

Unk020dbc74Fn data_ov129_02121e54[5] = {
    &UnkStruct_020dbc74::func_ov129_020dcf8c, &UnkStruct_020dbc74::func_ov129_020dce8c,
    &UnkStruct_020dbc74::func_ov129_020dcda8, &UnkStruct_020dbc74::func_ov129_020dcd94,
    &UnkStruct_020dbc74::func_ov129_020dccc0};

Unk020dbc74Fn data_ov129_02121e0c[4] = {
    (Unk020dbc74Fn) &UnkStruct_020dbc74::func_ov129_020dcb0c, &UnkStruct_020dbc74::func_ov129_020dca58,
    &UnkStruct_020dbc74::func_ov129_020dc9f4, &UnkStruct_020dbc74::func_ov129_020dc840};
const u8 data_ov129_0211562c[4] = {4, 4, 6, 4};
const u8 data_ov129_02115628[4] = {0, 8, 9, 8};
const u16 data_ov129_02115638[4] = {0xd300, 0xc304, 0xb308, 0xa30c};
const u8 data_ov129_0211564c[12] = {0x1e, 4, 3, 3, 3, 3, 3, 3, 3, 3, 4, 0x78};
const u8 data_ov129_02115664[12] = {0, 0xa, 0xb, 0xc, 0xd, 0xe, 0xd, 0xe, 0xd, 0xe, 0xd, 0xe};
const s32 data_ov129_02115640[3] = {0x30, 0x70, 0xb0};
const u16 data_ov129_02115680[8] = {4, 4, 4, 4, 4, 4, 4, 0};
const s32 data_ov129_02115720[6] = {-0xa8, -0x6c, -0x30, 0x30, 0x70, 0xb0};
const s32 data_ov129_02115738[6] = {-0xa8, -0x6c, -0x30, 0x30, 0x70, 0xb0};
const u16 data_ov129_02115750[14] = {0x3c, 6, 4, 2, 2, 2, 2, 2, 2, 3, 3, 4, 0x28, 4};

void UnkStruct_020dbc74::func_ov129_020ddb80() {
    if (mUnk_1080 == 5 && mUnk_1084 == 0) {
        return;
    }
    for (s32 i = 0; i < 40; i++) {
        if (mUnk_0210[i].mUnk_16 != 0) {
            u8 v1 = mUnk_0210[i].mUnk_15;
            s32 v2 = mUnk_0210[i].mUnk_00 >> 12;
            s32 v3 = mUnk_0210[i].mUnk_04 >> 12;
            s32 v4 = v1 >= 3 ? 1 : 0;
            if (v1 == 5 && mUnk_0210[i].mUnk_0c >= -15360) {
                v4 = 0;
            }
            func_ov127_0209a1a8(data_ov127_020b4244[mUnk_0210[i].mUnk_18], v2, v3, -1, v4, NULL);
        }
    }
}

void UnkStruct_020dbc74::func_ov129_020ddab8(s32 a) {
    for (s32 i = 0; i < 40; i++) {
        if (mUnk_0210[i].mUnk_17 != 0 && mUnk_0210[i].mUnk_15 == 4 && a == mUnk_0210[i].mUnk_1b) {
            mUnk_0210[i].mUnk_04 = mUnk_0710[a].mUnk_04 - 0x20000;
            mUnk_0210[i].mUnk_16 = 1;
            mUnk_0210[i].mUnk_15 = 5;
            mUnk_0210[i].mUnk_0c = -0x4800;
            mUnk_0210[i].mUnk_10 = 0;
            mUnk_0210[i].mUnk_1c = mUnk_0710[a].mUnk_1b;
            s32 v1 = ((mUnk_0710[a].mUnk_00 >> 12) - 128) >> 1;
            if (v1 >= 60) {
                v1 = 60;
            }
            if (v1 <= -60) {
                v1 = -60;
            }
            func_ov130_021232d0(1, 116, 0xffff, v1);
            return;
        }
    }
}

void UnkStruct_020dbc74::func_ov129_020dd958() {
    s32 v2;
    s32 i;
    s32 v3;
    s32 j;
    s32 k;
    s32 v1[3];
    s32 v4[3];
    for (i = 0; i < 3; i++) {
        v1[i] = (((func_0200e6f4() >> 16) & 0x7fff) << 3) >> 15;
    }
    for (j = 0; j < 3; j++) {
        v4[j] = (v1[j] + ((((func_0200e6f4() >> 16) & 0x7fff) * 6) >> 15) + 1) & 7;
    }
    v3 = 0;
    v2 = 0;
    for (k = 0; k < 24; k++) {
        mUnk_0710[k].mUnk_00 = (v2 * 32 + 16) << 12;
        mUnk_0710[k].mUnk_04 = data_ov129_02115640[v3] << 12;
        mUnk_0710[k].mUnk_15 = 1;
        mUnk_0710[k].mUnk_16 = 0;
        mUnk_0710[k].mUnk_1d = 0;
        mUnk_0710[k].mUnk_1c = 0;
        mUnk_0710[k].mUnk_12 = 0;
        func_ov129_020dbdfc(k);
        v2++;
        if (v2 >= 8) {
            v3++;
            v2 = 0;
        }
    }
    mUnk_0710[v1[0]].mUnk_18 = 1;
    mUnk_0710[v4[0]].mUnk_18 = 1;
    mUnk_0710[v1[1] + 8].mUnk_18 = 1;
    mUnk_0710[v4[1] + 8].mUnk_18 = 1;
    mUnk_0710[v1[2] + 16].mUnk_18 = 1;
    mUnk_0710[v4[2] + 16].mUnk_18 = 1;
}

void UnkStruct_020dbc74::func_ov129_020dd904() {
    for (s32 i = 0; i < 24; i++) {
        (this->*data_ov129_02121e2c[mUnk_0710[i].mUnk_14])(i);
    }
}

void UnkStruct_020dbc74::func_ov129_020dd614(s32 a) {
    if (mUnk_0710[a].mUnk_1c != 0 && mUnk_0710[a].mUnk_1c != 9) {
        mUnk_0710[a].mUnk_12++;
        if (mUnk_0710[a].mUnk_12 >= 4) {
            mUnk_0710[a].mUnk_12 = 0;
            mUnk_0710[a].mUnk_1c++;
            if (mUnk_0710[a].mUnk_1c >= 6) {
                mUnk_0710[a].mUnk_1c = 0;
            }
            func_ov129_020dbdfc(a);
        }
    }
    if (mUnk_1080 != 2) {
        return;
    }
    if (mUnk_1098 != 0) {
        return;
    }
    u8 v1 = mUnk_1097;
    if (!func_ov129_020dd614_inline1(v1)) {
        return;
    }
    if ((data_02088854[v1] & 2) == 0) {
        return;
    }
    if (!func_ov129_020dd614_inline2(v1)) {
        return;
    }
    s32 v4 = data_0208b4c8[v1].mX - (mUnk_0710[a].mUnk_00 >> 12);
    s32 v5 = data_0208b4c8[v1].mY - (mUnk_0710[a].mUnk_04 >> 12);
    if (v4 <= -16 || v4 >= 16 || v5 <= -16 || v5 >= 16) {
        return;
    }
    mUnk_109a = 0;
    mUnk_1098 = 1;
    func_ov129_020dbeec(mUnk_1097);
    if (mUnk_0710[a].mUnk_17 != 0) {
        mUnk_0710[a].mUnk_14 = 1;
        mUnk_0710[a].mUnk_08 = mUnk_0710[a].mUnk_04;
        mUnk_0710[a].mUnk_0c = -0x3000;
        mUnk_0710[a].mUnk_1a = 0;
        mUnk_0710[a].mUnk_1b = mUnk_1097;
        mUnk_0710[a].mUnk_16 = 1;
        func_ov129_020ddab8(a);
        func_ov130_021232a8(120);
    } else {
        func_ov129_020dc6cc(mUnk_0710[a].mUnk_00, mUnk_0710[a].mUnk_04, mUnk_1097);
        func_ov129_020dd30c(a);
        mUnk_0710[a].mUnk_16 = 0;
        s32 v6 = ((mUnk_0710[a].mUnk_00 >> 12) - 128) >> 1;
        if (v6 >= 60) {
            v6 = 60;
        }
        if (v6 <= -60) {
            v6 = -60;
        }
        func_ov130_021232d0(1, 115, 0xffff, v6);
        func_ov130_021232a8(119);
        mUnk_0710[a].mUnk_14 = 3;
        mUnk_0710[a].mUnk_10 = 32;
        func_ov129_020dcbac();
    }
    mUnk_0100.func_ov129_020c02d4(mUnk_1097);
    func_ov127_020996ac(mUnk_1097 + 28);
    mUnk_0710[a].mUnk_1c = 9;
    func_ov129_020dbdfc(a);
}

void UnkStruct_020dbc74::func_ov129_020dd52c(s32 a) {
    mUnk_0710[a].mUnk_04 += mUnk_0710[a].mUnk_0c;
    mUnk_0710[a].mUnk_0c += 0x400;
    if (mUnk_0710[a].mUnk_04 < mUnk_0710[a].mUnk_08) {
        return;
    }
    mUnk_0710[a].mUnk_04 = mUnk_0710[a].mUnk_08;
    mUnk_0710[a].mUnk_1a++;
    func_ov129_020c0428(mUnk_0710[a].mUnk_1b, 1);
    func_ov129_020dcbd4();
    if (mUnk_0710[a].mUnk_17 == mUnk_0710[a].mUnk_1a) {
        mUnk_0710[a].mUnk_14 = 2;
        mUnk_0710[a].mUnk_10 = 16;
        mUnk_1098 = 2;
    } else {
        mUnk_0710[a].mUnk_0c = -0x3000;
        func_ov129_020ddab8(a);
    }
}

void UnkStruct_020dbc74::func_ov129_020dd4c8(s32 a) {
    if (mUnk_0710[a].mUnk_10 != 0) {
        mUnk_0710[a].mUnk_10--;
        return;
    }
    mUnk_0710[a].mUnk_14 = 4;
    mUnk_0710[a].mUnk_16 = 0;
    func_ov129_020dd1f4(a);
    func_ov129_020dbd48(a);
}

void UnkStruct_020dbc74::func_ov129_020dd480(s32 a) {
    if (mUnk_0710[a].mUnk_10 != 0) {
        mUnk_0710[a].mUnk_10--;
        return;
    }
    mUnk_0710[a].mUnk_14 = 4;
    mUnk_0710[a].mUnk_16 = 0;
    mUnk_1098 = 2;
}

void UnkStruct_020dbc74::func_ov129_020dd470(s32 a) {
    mUnk_0710[a].mUnk_15 = 0;
}

void UnkStruct_020dbc74::func_ov129_020dd370() {
    if (mUnk_1080 == 5 && mUnk_1084 == 0) {
        return;
    }
    for (s32 i = 0; i < 24; i++) {
        s32 v2 = mUnk_0710[i].mUnk_00 >> 12;
        s32 v3 = mUnk_0710[i].mUnk_04 >> 12;
        s32 v1 = (mUnk_1080 == 5) ? (1) : (0);
        if (mUnk_0710[i].mUnk_14 == 4) {
            v1 = 1;
        }
        if (mUnk_1080 != 5) {
            if (mUnk_0710[i].mUnk_16 != 0) {
                func_ov127_0209a024(data_ov127_020b425c[0], v2, v3, -1, v1);
            }
        } else if (mUnk_0710[i].mUnk_19 == 0 && mUnk_0710[i].mUnk_17 != 0) {
            DrawNumberByDivision(v2, v3, mUnk_0710[i].mUnk_17, 0, -1, 0, 60);
        }
    }
}

void UnkStruct_020dbc74::func_ov129_020dd30c(s32 a) {
    for (s32 i = 0; i < 32; i++) {
        if (mUnk_0a10[i].mUnk_14 == 0) {
            mUnk_0a10[i].mUnk_14 = 1;
            mUnk_0a10[i].mUnk_15 = 1;
            mUnk_0a10[i].mUnk_00 = mUnk_0710[a].mUnk_00;
            mUnk_0a10[i].mUnk_04 = mUnk_0710[a].mUnk_04;
            mUnk_0a10[i].mUnk_10 = 0;
            mUnk_0a10[i].mUnk_12 = 0;
            return;
        }
    }
}

void UnkStruct_020dbc74::func_ov129_020dd2a8() {
    for (s32 i = 0; i < 32; i++) {
        if (mUnk_0a10[i].mUnk_14 != 0) {
            mUnk_0a10[i].mUnk_10++;
            if (mUnk_0a10[i].mUnk_10 >= 4) {
                mUnk_0a10[i].mUnk_10 = 0;
                mUnk_0a10[i].mUnk_12++;
                if (mUnk_0a10[i].mUnk_12 >= 6) {
                    mUnk_0a10[i].mUnk_15 = 0;
                    mUnk_0a10[i].mUnk_14 = 0;
                }
            }
        }
    }
}

void UnkStruct_020dbc74::func_ov129_020dd240() {
    for (s32 i = 0; i < 32; i++) {
        if (mUnk_0a10[i].mUnk_15 != 0) {
            func_ov127_0209a024(data_ov127_020b3fa4[mUnk_0a10[i].mUnk_12], mUnk_0a10[i].mUnk_00 >> 12,
                                mUnk_0a10[i].mUnk_04 >> 12, -1, -1);
        }
    }
}

void UnkStruct_020dbc74::func_ov129_020dd1f4(s32 a) {
    mUnk_0d10[a].mUnk_00 = mUnk_0710[a].mUnk_00;
    mUnk_0d10[a].mUnk_04 = mUnk_0710[a].mUnk_04;
    mUnk_0d10[a].mUnk_0a = mUnk_0710[a].mUnk_17;
    mUnk_0d10[a].mUnk_0e = mUnk_0710[a].mUnk_1b;
    mUnk_0d10[a].mUnk_0c = 1;
    mUnk_0d10[a].mUnk_08 = 24;
}

void UnkStruct_020dbc74::func_ov129_020dd19c() {
    for (s32 i = 0; i < 24; i++) {
        if (mUnk_0d10[i].mUnk_0c != 0 && mUnk_0d10[i].mUnk_08 != 0) {
            mUnk_0d10[i].mUnk_08--;
            if ((s16) mUnk_0d10[i].mUnk_08 <= 0) {
                mUnk_0d10[i].mUnk_0d = 1;
            }
        }
    }
}

void UnkStruct_020dbc74::func_ov129_020dd110() {
    if (mUnk_1080 == 5 && mUnk_1084 == 0) {
        return;
    }
    for (s32 i = 0; i < 24; i++) {
        if (mUnk_0d10[i].mUnk_0d != 0) {
            DrawNumberByDivision(mUnk_0d10[i].mUnk_00 >> 12, mUnk_0d10[i].mUnk_04 >> 12, mUnk_0d10[i].mUnk_0a, 0, -1, 0,
                                 60);
        }
    }
}

void UnkStruct_020dbc74::func_ov129_020dd0c4() {
    if (mUnk_1080 != 5) {
        return;
    }
    if (mUnk_1084 > 128) {
        return;
    }
    if (mUnk_1084 == 0) {
        return;
    }
    DrawAlternatingEntry(224, 160);
}

void UnkStruct_020dbc74::func_ov129_020dd0b0() {
    mUnk_0e98[0].mUnk_04 = 0;
    mUnk_0e98[0].mUnk_06 = 1;
}

void UnkStruct_020dbc74::func_ov129_020dd070() {
    mUnk_0e98[0].mUnk_04 = 1;
    mUnk_0e98[0].mUnk_05 = 0;
    mUnk_0e98[0].mUnk_06 = 1;
    mUnk_0e98[0].mUnk_00 = 40;
    mUnk_0e98[0].mUnk_02 = 0;
    mUnk_0e98[0].mUnk_07 = 0;
    mUnk_0e98[0].mUnk_08 = 0;
    mUnk_0e90 = 0x70000;
    mUnk_0e94 = 0x8e000;
}

void UnkStruct_020dbc74::func_ov129_020dd01c() {
    if (mUnk_0e98[0].mUnk_04 == 0) {
        return;
    }
    (this->*data_ov129_02121e54[mUnk_0e98[0].mUnk_05])(0);
}

void UnkStruct_020dbc74::func_ov129_020dcf8c(s32 a) {
    BOOL v1 = mUnk_01fc.mUnk_00 < 0;
    if (!v1) {
        return;
    }
    if (mUnk_0e98[a].mUnk_00 != 0) {
        mUnk_0e98[a].mUnk_00--;
        if (mUnk_0e98[a].mUnk_00 == 24) {
            func_ov130_021232a8(118);
        }
        return;
    }
    mUnk_0e98[a].mUnk_05 = 1;
    mUnk_0e98[a].mUnk_02 = 0;
}

void UnkStruct_020dbc74::func_ov129_020dce8c(s32 a) {
    mUnk_0e98[a].mUnk_02++;
    if (mUnk_0e98[a].mUnk_02 < data_ov129_02115750[mUnk_0e98[a].mUnk_08]) {
        return;
    }
    mUnk_0e98[a].mUnk_02 = 0;
    mUnk_0e98[a].mUnk_08++;
    if (mUnk_0e98[a].mUnk_08 == 4) {
        mUnk_1090 = 64;
    }
    if (mUnk_0e98[a].mUnk_08 == 5) {
        func_ov129_020dcae8();
        func_ov130_021232a8(117);
    }
    if (mUnk_0e98[a].mUnk_08 < 14) {
        mUnk_0e98[a].mUnk_07 = data_ov129_02115670[mUnk_0e98[a].mUnk_08];
        return;
    }
    mUnk_0e98[a].mUnk_00 = 180;
    mUnk_0e98[a].mUnk_05 = 2;
    mUnk_0e98[a].mUnk_08 = 0;
    mUnk_0e98[a].mUnk_02 = 0;
    mUnk_1080++;
}

void UnkStruct_020dbc74::func_ov129_020dcda8(s32 a) {
    mUnk_0e98[a].mUnk_02++;
    if (mUnk_0e98[a].mUnk_02 >= data_ov129_0211562c[mUnk_0e98[a].mUnk_08]) {
        mUnk_0e98[a].mUnk_02 = 0;
        mUnk_0e98[a].mUnk_08++;
        mUnk_0e98[a].mUnk_08 &= 3;
    }
    mUnk_0e98[a].mUnk_07 = data_ov129_02115628[mUnk_0e98[a].mUnk_08];
    if (mUnk_1080 >= 4) {
        return;
    }
    if (mUnk_0e98[a].mUnk_00 != 0) {
        mUnk_0e98[a].mUnk_00--;
        return;
    }
    mUnk_0e98[a].mUnk_05 = 3;
    mUnk_0e98[a].mUnk_08 = 0;
    mUnk_0e98[a].mUnk_02 = 0;
    mUnk_0e98[a].mUnk_00 = 0;
}

void UnkStruct_020dbc74::func_ov129_020dcd94(s32 a) {
    mUnk_0e98[a].mUnk_07 = 0;
}

void UnkStruct_020dbc74::func_ov129_020dccc0(s32 a) {
    mUnk_0e98[a].mUnk_02++;
    if (mUnk_0e98[a].mUnk_02 < data_ov129_0211564c[mUnk_0e98[a].mUnk_08]) {
        return;
    }
    mUnk_0e98[a].mUnk_02 = 0;
    mUnk_0e98[a].mUnk_08++;
    if (mUnk_0e98[a].mUnk_08 >= 12) {
        if (mUnk_1080 == 5) {
            mUnk_0e98[a].mUnk_08 = 7;
            return;
        }
        mUnk_0e98[a].mUnk_05 = 3;
        mUnk_0e98[a].mUnk_08 = 0;
        mUnk_0e98[a].mUnk_02 = 0;
        mUnk_0e98[a].mUnk_00 = 0;
        mUnk_1096 = 0;
    } else {
        mUnk_0e98[a].mUnk_07 = data_ov129_02115664[mUnk_0e98[a].mUnk_08];
    }
}

void UnkStruct_020dbc74::func_ov129_020dcc20() {
    if (mUnk_1094 != 0) {
        s32 v1 = 144;
        if (data_0203bcd4 == 85) {
            v1 += 38;
        }
        DrawNumberByDivision(v1, 88, mUnk_1088, 1, -1, -1, 0);
    }
    if (mUnk_0e98[0].mUnk_06 == 0) {
        return;
    }
    func_ov127_02099ea8(data_ov127_020b44c8[mUnk_0e98[0].mUnk_07], mUnk_0e90 >> 12, mUnk_0e94 >> 12, -1, -1);
}

void UnkStruct_020dbc74::func_ov129_020dcbd4() {
    if (mUnk_1096 != 0) {
        return;
    }
    if (mUnk_0e98[0].mUnk_05 == 2) {
        mUnk_0e98[0].mUnk_00 = 60;
        return;
    }
    mUnk_0e98[0].mUnk_00 = 60;
    mUnk_0e98[0].mUnk_05 = 2;
    mUnk_0e98[0].mUnk_08 = 0;
    mUnk_0e98[0].mUnk_02 = 0;
}

void UnkStruct_020dbc74::func_ov129_020dcbac() {
    mUnk_0e98[0].mUnk_05 = 4;
    mUnk_0e98[0].mUnk_08 = 0;
    mUnk_0e98[0].mUnk_02 = 0;
    mUnk_1096 = 1;
}

void UnkStruct_020dbc74::func_ov129_020dcb9c() {
    mUnk_0e98_1.mUnk_0c[0].mUnk_14 = 0;
    mUnk_0e98_1.mUnk_0c[0].mUnk_15 = 0;
}

void UnkStruct_020dbc74::func_ov129_020dcb64() {
    mUnk_0e98_1.mUnk_0c[0].mUnk_14 = 1;
    mUnk_0e98_1.mUnk_0c[0].mUnk_15 = 1;
    mUnk_0e98_1.mUnk_0c[0].mUnk_16 = 0;
    mUnk_0e98_1.mUnk_0c[0].mUnk_17 = 0;
    mUnk_0e98_1.mUnk_0c[0].mUnk_10 = 0;
    mUnk_0e98_1.mUnk_0c[0].mUnk_00 = 0x97000;
    mUnk_0e98_1.mUnk_0c[0].mUnk_04 = -0x46000;
}

void UnkStruct_020dbc74::func_ov129_020dcb10() {
    if (mUnk_0e98_1.mUnk_0c[0].mUnk_14 == 0) {
        return;
    }
    (this->*data_ov129_02121e0c[mUnk_0e98_1.mUnk_0c[0].mUnk_17])(0);
}

void UnkStruct_020dbc74::func_ov129_020dcb0c() {}

void UnkStruct_020dbc74::func_ov129_020dcae8() {
    mUnk_0e98_1.mUnk_0c[0].mUnk_17 = 1;
    mUnk_0e98_1.mUnk_0c[0].mUnk_16 = 1;
    mUnk_0e98_1.mUnk_0c[0].mUnk_08 = 0;
    mUnk_0e98_1.mUnk_0c[0].mUnk_0c = -0x4000;
}

void UnkStruct_020dbc74::func_ov129_020dca58(s32 a) {
    mUnk_0e98_1.mUnk_0c[a].mUnk_04 += mUnk_0e98_1.mUnk_0c[a].mUnk_0c;
    mUnk_0e98_1.mUnk_0c[a].mUnk_0c -= 256;
    mUnk_0e98_1.mUnk_0c[a].mUnk_10 += 0x400;
    if ((mUnk_0e98_1.mUnk_0c[a].mUnk_04 >> 12) > -240) {
        return;
    }
    mUnk_0e98_1.mUnk_0c[a].mUnk_04 = -0xf0000;
    mUnk_0e98_1.mUnk_0c[a].mUnk_17 = 2;
    mUnk_0e98_1.mUnk_0c[a].mUnk_12 = 48;
}

void UnkStruct_020dbc74::func_ov129_020dc9f4(s32 a) {
    if (mUnk_0e98_1.mUnk_0c[a].mUnk_12 != 0) {
        mUnk_0e98_1.mUnk_0c[a].mUnk_12--;
        return;
    }
    mUnk_0e98_1.mUnk_0c[a].mUnk_17 = 3;
    mUnk_0e98_1.mUnk_0c[a].mUnk_0c = 0;
    mUnk_0e98_1.mUnk_0c[a].mUnk_18 = 1;
    mUnk_0e98_1.mUnk_0c[a].mUnk_19 = 0;
    func_ov129_020de44c();
}

void UnkStruct_020dbc74::func_ov129_020dc840(s32 a) {
    mUnk_0e98_1.mUnk_0c[a].mUnk_00 += mUnk_0e98_1.mUnk_0c[a].mUnk_08;
    mUnk_0e98_1.mUnk_0c[a].mUnk_04 += mUnk_0e98_1.mUnk_0c[a].mUnk_0c;
    mUnk_0e98_1.mUnk_0c[a].mUnk_0c += 0x400;
    if (mUnk_0e98_1.mUnk_0c[a].mUnk_08 > 0) {
        mUnk_0e98_1.mUnk_0c[a].mUnk_10 += 0x400;
    } else {
        mUnk_0e98_1.mUnk_0c[a].mUnk_10 -= 0x400;
    }
    s32 v2 = mUnk_0e98_1.mUnk_0c[a].mUnk_04 >> 12;
    s32 v3 = mUnk_0e98_1.mUnk_0c[a].mUnk_19;
    if (v3 >= 6) {
        if (v2 >= 208) {
            mUnk_0e98_1.mUnk_0c[a].mUnk_15 = 0;
            mUnk_0e98_1.mUnk_0c[a].mUnk_14 = 0;
        }
        return;
    }
    if (mUnk_0e98_1.mUnk_0c[a].mUnk_18 != 0) {
        if (v2 < data_ov129_021156a8[v3] - data_ov129_02115690[v3]) {
            return;
        }
        mUnk_0e98_1.mUnk_0c[a].mUnk_08 = data_ov129_02115630[((func_0200e6f4() >> 16) & 0x7fff) * 2 >> 15];
        mUnk_0e98_1.mUnk_0c[a].mUnk_0c = -0x3000;
        mUnk_0e98_1.mUnk_0c[a].mUnk_18--;
        func_ov130_02123270(116, mUnk_0e98_1.mUnk_0c[a].mUnk_00);
        if (mUnk_0e98_1.mUnk_0c[a].mUnk_18 == 0) {
            mUnk_0e98_1.mUnk_0c[a].mUnk_19++;
        }
    } else {
        mUnk_0e98_1.mUnk_0c[a].mUnk_18 = 1;
    }
}

const s32 data_ov129_02115630[2] = {0xc00, -0xc00};

void UnkStruct_020dbc74::func_ov129_020dc76c() {
    if (mUnk_0eb9 == 0) {
        return;
    }
    s32 x = mUnk_0ea4 >> 12;
    s32 y = mUnk_0ea8 >> 12;
    s32 k = mUnk_0eba;
    s32 elems[4];
    data_02080304_inline4(elems, mUnk_0eb4, 0x1000);
    func_ov127_0209a240(data_ov127_020b41fc[k], x, y, -1, elems);
}

void UnkStruct_020dbc74::func_ov129_020dc748() {
    for (s32 i = 0; i < 16; i++) {
        mUnk_0ec0[i].mUnk_10 = 0;
        mUnk_0ec0[i].mUnk_11 = 0;
    }
}

void UnkStruct_020dbc74::func_ov129_020dc6cc(s32 a, s32 b, s32 c) {
    for (s32 i = 0; i < 16; i++) {
        if (mUnk_0ec0[i].mUnk_10 == 0) {
            mUnk_0ec0[i].mUnk_10 = 1;
            mUnk_0ec0[i].mUnk_11 = 1;
            mUnk_0ec0[i].mUnk_00 = a;
            mUnk_0ec0[i].mUnk_04 = b;
            mUnk_0ec0[i].mUnk_08 = -4096;
            mUnk_0ec0[i].mUnk_13 = c;
            mUnk_0ec0[i].mUnk_0c = 16;
            mUnk_0ec0[i].mUnk_12 = 0;
            mUnk_0ec0[i].mUnk_14 = 2;
            mUnk_0ec0[i].mUnk_15 = 0;
            return;
        }
    }
}

void UnkStruct_020dbc74::func_ov129_020dc5d4() {
    for (s32 i = 0; i < 16; i++) {
        if (mUnk_0ec0[i].mUnk_10 != 0) {
            if (mUnk_0ec0[i].mUnk_12 == 0) {
                mUnk_0ec0[i].mUnk_0c--;
                if ((s16) mUnk_0ec0[i].mUnk_0c <= 0) {
                    mUnk_0ec0[i].mUnk_0c = 48;
                    mUnk_0ec0[i].mUnk_12++;
                }
            } else if (mUnk_0ec0[i].mUnk_12 == 1) {
                mUnk_0ec0[i].mUnk_0c--;
                if ((s16) mUnk_0ec0[i].mUnk_0c <= 0) {
                    mUnk_0ec0[i].mUnk_0c = 0;
                    mUnk_0ec0[i].mUnk_12++;
                }
            } else if (mUnk_0ec0[i].mUnk_14 != 0) {
                mUnk_0ec0[i].mUnk_15++;
                if (mUnk_0ec0[i].mUnk_15 >= 8) {
                    mUnk_0ec0[i].mUnk_14--;
                    func_ov129_020c03d4(mUnk_0ec0[i].mUnk_13, 1);
                    mUnk_0ec0[i].mUnk_15 = 0;
                }
            } else {
                mUnk_0ec0[i].mUnk_10 = 0;
                mUnk_0ec0[i].mUnk_11 = 0;
            }
        }
    }
}

void UnkStruct_020dbc74::func_ov129_020dc4ec() {
    for (s32 i = 0; i < 16; i++) {
        if (mUnk_0ec0[i].mUnk_11 != 0) {
            s32 v3 = mUnk_0ec0[i].mUnk_00 >> 12;
            s32 v1 = mUnk_0ec0[i].mUnk_04 >> 12;
            u8 v2 = mUnk_0ec0[i].mUnk_13;
            func_ov127_02099e54(data_ov129_0211bc44[v2 + 14], v3 - 8, v1, 0);
            s32 v4;
            switch (v2) {
                case 0:
                    v4 = 20;
                    break;
                case 1:
                    v4 = 80;
                    break;
                case 2:
                    v4 = 0;
                    break;
                case 3:
                    v4 = 40;
                    break;
                default:
                    v4 = 60;
                    break;
            }
            func_ov127_02099e54(data_ov129_021201a8[v4 + 2], v3 + 8, v1, 0);
        }
    }
}

void UnkStruct_020dbc74::func_ov129_020dc4a8() {
    for (s32 i = 0; i < 4; i++) {
        mUnk_1040[i].mUnk_04 = 0;
        mUnk_1040[i].mUnk_05 = 0;
        data_0208b590 = data_0208b590 & ~1;
    }
    mUnk_109a = 0;
}

void UnkStruct_020dbc74::func_ov129_020dc3f8() {
    for (s32 i = 0; i < 4; i++) {
        if ((data_02088854[i] & 2) != 0) {
            mUnk_1040[i].mUnk_04 = 1;
            mUnk_1040[i].mUnk_05 = 1;
            mUnk_1040[i].mUnk_06 = 0;
            mUnk_1040[i].mUnk_00 = 224;
            if (data_0203bcd4 == 85) {
                mUnk_1040[i].mUnk_00 -= 16;
            }
            mUnk_1040[i].mUnk_02 = 16;
            if (i == data_020887f0) {
                data_0208b590 = data_0208b590 | 1;
            }
        }
    }
}

void UnkStruct_020dbc74::func_ov129_020dc18c() {
    for (s32 i = 0; i < 4; i++) {
        if (mUnk_1040[i].mUnk_04 != 0) {
            if (mUnk_1040[i].mUnk_06 == 0) {
                if (mUnk_1040[i].mUnk_04 != 0 && mUnk_1097 == i && mUnk_1080 == 2 && mUnk_1098 == 0) {
                    BOOL v1 = FALSE;
                    if (data_0208b4c8[mUnk_1097].mDown != 0 && data_0208b4c8[mUnk_1097].mUnk_01 != 0) {
                        v1 = TRUE;
                    }
                    if (v1) {
                        s32 v2 = 24;
                        if (data_0203bcd4 == 85) {
                            v2 += 16;
                        }
                        s32 v3 = data_0208b4c8[mUnk_1097].mX - mUnk_1040[i].mUnk_00;
                        s32 v4 = data_0208b4c8[mUnk_1097].mY - mUnk_1040[i].mUnk_02;
                        if (v3 > -v2 && v3 < v2 && v4 > -12 && v4 < 12) {
                            mUnk_109a++;
                            mUnk_0100.func_ov129_020c02d4(mUnk_1097);
                            func_ov127_020996ac(mUnk_1097 + 28);
                            if (mUnk_109a < data_02088804) {
                                func_ov127_0209987c(21, 128, 80, 0, -1, 16);
                            }
                            mUnk_1098 = 1;
                            mUnk_1040[i].mUnk_06++;
                            mUnk_1040[i].mUnk_07 = 0;
                        }
                    }
                }
            } else {
                mUnk_1040[i].mUnk_07++;
                if (mUnk_1040[i].mUnk_07 >= 96) {
                    mUnk_1040[i].mUnk_07 = 0;
                    mUnk_1040[i].mUnk_06 = 0;
                    mUnk_1040[i].mUnk_04 = 0;
                    mUnk_1040[i].mUnk_05 = 0;
                    func_ov127_020996ac(21);
                    if (i == data_020887f0) {
                        data_0208b590 = data_0208b590 & ~1;
                    }
                    mUnk_1098 = 2;
                }
            }
        }
    }
}

void UnkStruct_020dbc74::func_ov129_020dc138() {
    u8 v1 = data_020887f0;
    if (mUnk_1040[v1].mUnk_04 == 0) {
        return;
    }
    if (v1 != mUnk_1097) {
        data_0208b590 = data_0208b590 & ~1;
    } else {
        data_0208b590 = data_0208b590 | 1;
    }
}

s32 UnkStruct_020dbc74::func_ov129_020dc130() {
    return 0;
}

void UnkStruct_020dbc74::func_ov129_020dc118() {
    mUnk_1097 = mFirstPlayer;
    mUnk_1098 = 0;
}

void UnkStruct_020dbc74::func_ov129_020dc024() {
    if (mUnk_1080 != 2) {
        return;
    }
    if (mUnk_1098 == 1) {
        mUnk_1099 = 0;
    }
    if (mUnk_1098 != 2) {
        return;
    }
    if (mUnk_1099 < 32) {
        mUnk_1099++;
        return;
    }
    mUnk_1098 = 0;
    func_ov129_020dbed8(mUnk_1097);
    do {
        mUnk_1097++;
        if (mUnk_1097 >= 4) {
            mUnk_1097 = 0;
        }
    } while ((data_02088854[mUnk_1097] & 2) == 0);
    mUnk_0100.func_ov129_020c031c(mUnk_1097);
    func_ov127_0209987c(mUnk_1097 + 28, 128, 80, 0, -1, 4);
}

void UnkStruct_020dbc74::func_ov129_020dbffc() {
    for (s32 i = 0; i < 4; i++) {
        mUnk_1060[i].mUnk_04 = 0;
        mUnk_1060[i].mUnk_05 = 0;
    }
}

void UnkStruct_020dbc74::func_ov129_020dbfc4() {
    for (s32 i = 0; i < 4; i++) {
        if ((data_02088854[i] & 2) != 0) {
            mUnk_1060[i].mUnk_04 = 1;
        }
    }
}

void UnkStruct_020dbc74::func_ov129_020dbf54() {
    for (s32 i = 0; i < 4; i++) {
        if (mUnk_1060[i].mUnk_05 != 0 && i != data_020887f0) {
            func_ov127_02099dc8(data_ov127_020b6ef0[i], mUnk_1060[i].mUnk_00, mUnk_1060[i].mUnk_02, -1, -1);
        }
    }
}

void UnkStruct_020dbc74::func_ov129_020dbeec(s32 a) {
    mUnk_1060[a].mUnk_05 = 1;
    mUnk_1060[a].mUnk_00 = data_0208b4c8[mUnk_1097].mX;
    mUnk_1060[a].mUnk_02 = data_0208b4c8[mUnk_1097].mY;
    mUnk_1060[a].mUnk_02 -= 24;
}

void UnkStruct_020dbc74::func_ov129_020dbed8(s32 a) {
    mUnk_1060[a].mUnk_05 = 0;
}

void UnkStruct_020dbc74::func_ov129_020dbdfc(s32 a) {
    s32 v3 = mUnk_0710[a].mUnk_00 >> 12;
    s32 v4 = mUnk_0710[a].mUnk_04 >> 12;
    u8 v1 = mUnk_0710[a].mUnk_1c;
    u16 v2 = 0xe380 + v1 * 4;
    if (v1 == 9) {
        v2 = 512;
    }
    u32 v5 = (u16) ((v3 >> 3) - 2 + ((v4 >> 3) - 2 << 5)) * 2;
    for (s32 i = 0; i < 4; i++) {
        u16 *v6 = (u16 *) ((u8 *) ((u16 *) G2S_GetBG2ScrPtr() + i * 32) + v5);
        u16 v7 = v2 + i * 32;
        for (s32 j = 0; j < 4; j++) {
            if (v2 == 512) {
                v7 = v2;
            }
            MIi_CpuClear16(v7, v6, 2);
            v6++;
            v7++;
        }
    }
}

void UnkStruct_020dbc74::func_ov129_020dbd48(s32 a) {
    s32 x;
    u16 *scr;
    s32 v1;
    u16 off;
    u16 val;
    s32 y;
    s32 i;
    s32 j;
    v1 = data_ov129_02115638[mUnk_0710[a].mUnk_1b];
    x = mUnk_0710[a].mUnk_00 >> 15;
    y = mUnk_0710[a].mUnk_04 >> 15;
    off = (u16) (x - 2 + ((y - 2) << 5));
    for (i = 0; i < 4; i++) {
        scr = (u16 *) G2S_GetBG2ScrPtr() + i * 32 + off;
        val = i * 32 + v1;
        for (j = 0; j < 4; j++) {
            MIi_CpuClear16(val, scr, 2);
            scr++;
            val++;
        }
    }
}

void UnkStruct_020dbc74::func_ov129_020dbcd4() {
    if (mUnk_1090 == 0) {
        return;
    }
    mUnk_1090--;
    s32 v3 = mUnk_1090;
    s32 v1;
    if (v3 == 0) {
        v1 = 0;
    } else {
        s32 v2;
        if (v3 >= 48) {
            v1 = 2;
            v2 = 3;
        } else if (v3 >= 32) {
            v1 = 1;
            v2 = 3;
        } else {
            v1 = 1;
            v2 = 2;
        }
        if (((v3 >> v2) & 1) == 0) {
            v1 = -v1;
        }
    }
    func_02023b80(0, v1);
}

UnkStruct_020dbc74::~UnkStruct_020dbc74() {}
