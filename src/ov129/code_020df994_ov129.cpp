#include "ov129/code_020ddc4c_ov129.h"
#include "main/code_0200da60.h"
#include "main/code_020018ec.h"
#include "main/code_02003bf8.h"
#include "main/code_02006b64.h"
#include "main/code_02023f80.h"
#include "code_020459ac.h"
#include "code_02061d7c.h"
#include "code_02063894.h"
#include "code_02067258.h"

void UnkStruct_020def04::func_ov129_020df994() {
    if (mUnk_2424 > 0) {
        mUnk_23fe = 0;
    }
    mUnk_2424 = 0;
    if (mUnk_2420 >= 0) {
        func_ov127_020996ac(mUnk_2420 + 28);
    }
    if (mUnk_2420 < 0) {
        mUnk_2420 = mUnk_bc;
    } else {
        mUnk_2420 += 1;
    }
    if (mUnk_2420 >= data_02088804) {
        mUnk_2420 = 0;
    }
    func_ov127_0209987c(mUnk_2420 + 28, 128, 184, 0, -1, 4);
    mUnk_2400 = 1;
    mUnk_2448 = &UnkStruct_020def04::func_ov129_020df340;
}

void UnkStruct_020def04::func_ov129_020dfa68() {
    BOOL v1 = mUnk_23cc.mUnk_00 < 0;
    if (v1) {
        mUnk_2448 = &UnkStruct_020def04::func_ov129_020df994;
    }
}

void UnkStruct_020def04::func_ov129_020dfaa4() {
    mUnk_242e += 1;
    mUnk_2448 = &UnkStruct_020def04::func_ov129_020dfa68;
}

// non-matching: size: no sub sp, sp, #16 at entry and no add sp, sp, #16 before each of the seven returns; size 0xf0 vs 0x110
BOOL UnkStruct_020def04::func_ov129_020dfad4() {
    if (mUnk_2414 <= 0) {
        return 0;
    }
    if (mUnk_2424 <= 0) {
        return 0;
    }
    if (mUnk_2424 >= 3) {
        return 0;
    }
    s32 v1 = mUnk_2420;
    BOOL v2 = 0;
    if (data_0208b4c8[v1].mUnk_00 != 0) {
        if (data_0208b4c8[v1].mUnk_01 != 0) {
            v2 = 1;
        }
    }
    if (v2 == 0) {
        return 0;
    }
    s32 v3 = data_0203bcd4;
    s32 v4 = data_0208b4c8[v1].mUnk_03;
    s32 v5 = data_0208b4c8[v1].mUnk_02;
    if (v3 == 74) {
        if (v5 >= 0 && v5 <= 48 && v4 >= 80 && v4 <= 111) {
            return 1;
        }
    } else {
        if (v5 >= 0 && v5 <= 70 && v4 >= 144 && v4 <= 176) {
            return 1;
        }
    }
    return 0;
}

void UnkStruct_020def04::func_ov129_020dfbe4(s32 a) {
    if (mUnk_240c >= 0) {
        func_ov127_020996ac(mUnk_240c);
    }
    mUnk_240c = a;
    if (mUnk_240c < 0) {
        return;
    }
    func_ov127_0209987c(mUnk_240c, 128, 24, 0, -1, 16);
}

void UnkStruct_020def04::func_ov129_020dfc48() {
    mUnk_23fd = 1;
    for (s32 i = 0; i < 21; i++) {
        if (mUnk_097c[i].mUnk_00 == 0) {
            continue;
        }
        if (mUnk_097c[i].mUnk_02 == 1) {
            mUnk_23fd = 0;
            continue;
        }
        if (mUnk_097c[i].mUnk_01 == 0) {
            mUnk_23fd = 0;
            continue;
        }
        if (i == mUnk_23f8) {
            continue;
        }
        mUnk_097c[i].mUnk_14.mUnk_08 += 256;
        if (mUnk_097c[i].mUnk_14.mUnk_08 >= 16384) {
            mUnk_097c[i].mUnk_14.mUnk_08 = 16384;
        }
        mUnk_097c[i].mUnk_08.mUnk_04 += mUnk_097c[i].mUnk_14.mUnk_04;
        mUnk_097c[i].mUnk_08.mUnk_08 += mUnk_097c[i].mUnk_14.mUnk_08;
        if (mUnk_097c[i].mUnk_08.mUnk_08 >= 0x100000) {
            mUnk_097c[i].mUnk_00 = 0;
        } else {
            mUnk_23fd = 0;
        }
    }
}

// non-matching: frame, regs: sub sp, sp, #20 and add sp, sp, #20, not #28; the last loop keeps its counter in r4 with the zero
// stores through r3, not the counter in r3 with zero in r2; 21 words differ (first +0x4)
s32 UnkStruct_020def04::func_v19(s32 a) {
    if (a == -1) {
        mUnk_242e = 0;
        mUnk_2404 = 0;
        mUnk_2401 = 1;
    } else {
        func_ov129_020dfbe4(-1);
        mUnk_0ed8.func_ov127_0209f828();
        mUnk_2404 += 1;
    }
    mUnk_23cc.func_ov129_020bcaf0(mUnk_bc);
    mUnk_0e68.func_ov130_02125a7c(&data_ov129_02120d10, 1, 1, 1, 1);
    mUnk_0e68.mUnk_31 = 0;
    mUnk_0e68.mUnk_28 = func_ov127_02099ae0();
    mUnk_0ea0.func_ov130_02125a7c(&data_ov129_02120d08, 1, 1, 1, 1);
    mUnk_0ea0.mUnk_31 = 0;
    mUnk_0ea0.mUnk_28 = func_ov127_02099ae0();
    mUnk_0e68.func_ov130_02125760(3);
    mUnk_241c = -1;
    mUnk_23e0.mUnk_04 = 0;
    mUnk_23e0.mUnk_08 = 0;
    mUnk_23ec.mUnk_04 = mUnk_23e0.mUnk_04;
    mUnk_23ec.mUnk_08 = mUnk_23e0.mUnk_08;
    func_ov127_02099af0(32);
    for (s32 i = 0; i < 21; i++) {
        mUnk_097c[i].mUnk_00 = 0;
        mUnk_097c[i].mUnk_02 = 0;
        mUnk_097c[i].mUnk_01 = 0;
        mUnk_097c[i].mUnk_03 = 0;
        mUnk_097c[i].mUnk_04 = -1;
        mUnk_097c[i].mUnk_08.mUnk_04 = 0;
        mUnk_097c[i].mUnk_08.mUnk_08 = 0;
        mUnk_097c[i].mUnk_20.mUnk_04 = 0;
        mUnk_097c[i].mUnk_20.mUnk_08 = 0;
        mUnk_097c[i].mUnk_14.mUnk_04 = 0;
        mUnk_097c[i].mUnk_14.mUnk_08 = 0;
    }
    mUnk_2414 = ((func_0200e6f4() >> 16 & 0x7fff) * 9 >> 15) + 12;
    u16 v1 = func_0200e6f4() >> 16 & 0x7fff;
    s32 v2 = v1 << 1;
    s32 i;
    for (i = 0; i < mUnk_2414; i++) {
        mUnk_097c[i].mUnk_2c = v2 + (i * 65536) / mUnk_2414;
        mUnk_097c[i].mUnk_08.mUnk_04 = 0;
        mUnk_097c[i].mUnk_08.mUnk_08 = 196608;
        func_02045c28((Unk02039208 *) &mUnk_097c[i].mUnk_08, (s16) mUnk_097c[i].mUnk_2c);
        mUnk_097c[i].mUnk_08.mUnk_04 += 524288;
        mUnk_097c[i].mUnk_08.mUnk_08 += 393216;
        mUnk_097c[i].mUnk_00 = 1;
    }
    for (s32 j = 0; j < mUnk_2414; j++) {
        s32 v3 = (func_0200e6f4() >> 16 & 0x7fff) * mUnk_2414 >> 15;
        if (v3 != j) {
            u16 v4 = mUnk_097c[j].mUnk_2c;
            mUnk_097c[j].mUnk_2c = mUnk_097c[v3].mUnk_2c;
            mUnk_097c[v3].mUnk_2c = v4;
            s32 v5 = mUnk_097c[j].mUnk_08.mUnk_04;
            s32 v6 = mUnk_097c[j].mUnk_08.mUnk_08;
            mUnk_097c[j].mUnk_08.mUnk_04 = mUnk_097c[v3].mUnk_08.mUnk_04;
            mUnk_097c[j].mUnk_08.mUnk_08 = mUnk_097c[v3].mUnk_08.mUnk_08;
            mUnk_097c[v3].mUnk_08.mUnk_04 = v5;
            mUnk_097c[v3].mUnk_08.mUnk_08 = v6;
        }
    }
    mUnk_2420 = -1;
    mUnk_23f8 = -1;
    mUnk_23fc = 0;
    mUnk_2448 = &UnkStruct_020def04::func_ov129_020dfaa4;
    mUnk_2408 = 0;
    mUnk_2410 = 0;
    mUnk_2418 = 2;
    mUnk_23fd = 0;
    mUnk_242c = 0;
    reg_G2_BLDCNT = 0;
    G2x_SetBlendAlpha_(&reg_G2S_DB_BLDCNT, 4, 8, 6, 10);
    for (i = 0; i < 4; i++) {
        mUnk_2444[i] = 0;
        mUnk_2434[i] = 0;
    }
    mUnk_240c = -1;
    mUnk_2424 = 0;
    mUnk_2430 = 0;
    mUnk_23fe = 0;
    mUnk_2400 = 0;
    mUnk_23ff = 0;
    mUnk_2428 = 0;
}

s32 UnkStruct_020def04::func_vd9() {
    mUnk_23cc.func_ov129_020bc9b0();
    mUnk_0d6c.func_ov129_020c06dc();
    if (mUnk_2401 == 1) {
        func_ov129_020b9018(mUnk_2404, 222, 60, -1, 1);
    }
    if (mUnk_2400 == 1) {
        if (mUnk_2420 == data_020887f0) {
            if (mUnk_23fe == 1) {
                func_ov127_0209a024(data_ov129_02120df0[0], data_0203bcd4 == 74 ? 24 : 38,
                                    data_0203bcd4 == 74 ? 96 : 160, -1, 1);
            } else {
                func_ov127_0209a024(data_ov129_02120df0[1], data_0203bcd4 == 74 ? 24 : 38,
                                    data_0203bcd4 == 74 ? 96 : 160, -1, 1);
            }
        }
        func_ov127_0209a024(data_ov129_02120d60[mUnk_2424], 24, 64, -1, 1);
    }
    if (mUnk_23ff == 1) {
        func_ov129_020b90e4(mUnk_2420, 128, 144, -1, -1);
        s32 v1;
        if (mUnk_23fc == 1) {
            func_ov127_02099e54(data_ov129_0211bc44[mUnk_2420 + 8], 120, 160, 0);
            switch (mUnk_2420) {
                case 0:
                    v1 = 20;
                    break;
                case 1:
                    v1 = 80;
                    break;
                case 2:
                    v1 = 0;
                    break;
                case 3:
                    v1 = 40;
                    break;
                default:
                    v1 = 60;
                    break;
            }
            func_ov129_020b8ef4(136, 160, 1, 0, 0, 1, v1);
        } else {
            func_ov127_02099e54(data_ov129_0211bc44[mUnk_2420 + 14], 120, 160, 0);
            switch (mUnk_2420) {
                case 0:
                    v1 = 20;
                    break;
                case 1:
                    v1 = 80;
                    break;
                case 2:
                    v1 = 0;
                    break;
                case 3:
                    v1 = 40;
                    break;
                default:
                    v1 = 60;
                    break;
            }
            func_ov129_020b8ef4(136, 160, 1, 0, 0, 1, v1);
        }
    }
    mUnk_242c += 192;
    func_02023b44((data_02080304[(mUnk_242c >> 4) * 2] + 128) / 256,
                  (data_02080304[(mUnk_242c >> 4) * 2] + 128) / 256 + 8);
    func_02023b30((128 - data_02080304[(mUnk_242c >> 4) * 2]) / 256, (128 - data_02080304[(mUnk_242c >> 4) * 2]) / 256);
    func_ov127_0209a024(data_ov129_02120ccc[mUnk_2418], 128, 96, -1, 1);
    for (s32 i = 0; i < 21; i++) {
        if (mUnk_097c[i].mUnk_00 != 0) {
            u8 v2 = 1;
            if (mUnk_23f8 == i) {
                v2 = 0;
            }
            if (mUnk_241c == 0) {
                mUnk_0e68.mUnk_33 = 0;
                mUnk_0e68.mUnk_2f = v2;
                mUnk_0e68.mUnk_2c = mUnk_097c[i].mUnk_2c + 0x8000;
                mUnk_0e68.func_ov130_021257a8(mUnk_097c[i].mUnk_08.mUnk_04 >> 12, mUnk_097c[i].mUnk_08.mUnk_08 >> 12);
            } else {
                mUnk_0ea0.mUnk_33 = 0;
                mUnk_0ea0.mUnk_2f = v2;
                mUnk_0ea0.mUnk_2c = mUnk_097c[i].mUnk_2c + 0x8000;
                mUnk_0ea0.func_ov130_021257a8(mUnk_097c[i].mUnk_08.mUnk_04 >> 12, mUnk_097c[i].mUnk_08.mUnk_08 >> 12);
            }
        }
    }
    mUnk_c0.func_ov127_0209f7d4();
    mUnk_0ed8.func_ov127_0209f854();
    return 1;
}

s32 UnkStruct_020def04::func_vd6() {
    mUnk_0d6c.func_ov129_020c0afc();
    mUnk_23cc.func_ov129_020bc9f4();
    mUnk_0e68.func_ov130_021259e8();
    mUnk_0ea0.func_ov130_021259e8();
    if (mUnk_2408 > 0) {
        if (mUnk_23f8 == -1) {
            mUnk_2408 -= 1;
            if (mUnk_2408 <= 0) {
                if (mUnk_2414 >= 1) {
                    mUnk_2418 = 2;
                    mUnk_0e68.func_ov130_02125750();
                    mUnk_0ea0.func_ov130_02125750();
                }
            }
        } else {
            mUnk_2408 = 60;
        }
    }
    if (mUnk_2448 != 0) {
        (this->*mUnk_2448)();
    }
    mUnk_0ed8.func_ov127_0209f984();
    return 1;
}

BOOL UnkStruct_020def04::func_ov129_020e05bc() {
    func_02006674(1);
    reg_G2_BG2CNT = (reg_G2_BG2CNT & 0x43) | 0x1414;
    reg_G2_BG2CNT = reg_G2_BG2CNT & ~0x40;
    reg_G2_BG2OFS = 0;
    reg_G2_BG2CNT = (reg_G2_BG2CNT & ~3) | 3;
    reg_G2S_DB_BG2CNT = (reg_G2S_DB_BG2CNT & 0x43) | 0x1414;
    reg_G2S_DB_BG2CNT = reg_G2S_DB_BG2CNT & ~0x40;
    reg_G2S_DB_BG2OFS = 0;
    reg_G2S_DB_BG2CNT = (reg_G2S_DB_BG2CNT & ~3) | 3;
    reg_G2S_DB_BG3CNT = (reg_G2S_DB_BG3CNT & 0x43) | 0x1414;
    reg_G2S_DB_BG3CNT = reg_G2S_DB_BG3CNT & ~0x40;
    reg_G2S_DB_BG3OFS = 0;
    reg_G2S_DB_BG3CNT = (reg_G2S_DB_BG3CNT & ~3) | 3;
    void *a = func_020087f0(0xd603);
    func_02067258((u8 *) a, (u16 *) G2_GetBG2CharPtr());
    func_020087c0(a);
    void *b = func_020087f0(0xd600);
    func_02067258((u8 *) b, (u16 *) G2S_GetBG2CharPtr());
    func_020087c0(b);
    void *c = func_020087f0(0xd605);
    func_02067258((u8 *) c, (u16 *) G2_GetBG2ScrPtr());
    func_020087c0(c);
    void *d = func_020087f0(0xd602);
    func_02067258((u8 *) d, (u16 *) G2S_GetBG2ScrPtr());
    func_02067258((u8 *) d, (u16 *) G2S_GetBG3ScrPtr());
    func_020087c0(d);
    void *e = func_020087f0(0xd604);
    func_02007684(e, 416);
    GX_LoadBGPltt(e, 96, 416);
    func_020087c0(e);
    void *f = func_020087f0(0xd601);
    func_02007684(f, 416);
    GXS_LoadBGPltt(f, 96, 416);
    func_020087c0(f);
    reg_G2_BLDCNT = 0;
    G2x_SetBlendAlpha_(&reg_G2S_DB_BLDCNT, 4, 8, 6, 10);
    data_0208b594 |= 4;
    data_0208b590 |= 12;
    void *g = func_020087f0(0xe501);
    func_02067258((u8 *) g, (u16 *) 0x6400000);
    func_02067258((u8 *) g, (u16 *) 0x6600000);
    func_020087c0(g);
    void *h = func_020087f0(0xe500);
    func_02007684(h, 256);
    GX_LoadOBJPltt(h, 0, 256);
    GXS_LoadOBJPltt(h, 0, 256);
    func_020087c0(h);
    mUnk_0d6c.func_ov129_020c0b54();
    mUnk_0d6c.func_ov129_020c0530(655360, 1, -1);
    mUnk_0d6c.func_ov129_020c04c0(720896, 1, -1);
    mUnk_0d6c.mUnk_fa = 1;
    mUnk_0d6c.func_ov129_020c0b14();
    func_v19(-1);
    data_0208b594 |= 1;
    reg_G2_BG0CNT = (reg_G2_BG0CNT & ~3) | 1;
    mUnk_0ed8.func_ov127_0209f9f0();
    mUnk_c0.func_ov127_0209f7d4();
    data_ov129_02118560 = 128;
    data_ov129_0211856c = 160;
    return TRUE;
}

inline UnkStruct_020def04::UnkStruct_020def04() : mUnk_23e0(0), mUnk_23ec(0) {}

UnkStruct_020def04 *func_ov129_020e093c(void) {
    return new UnkStruct_020def04();
}

Unk020def04A::Unk020def04A() : mUnk_08(0), mUnk_14(0), mUnk_20(0) {}
