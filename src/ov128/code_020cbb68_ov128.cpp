#include "ov128/code_020cbb68_ov128.h"
#include "ov128/code_020cbfbc_ov128.h"
#include "main/unk_types.h"
#include "ov128/code_020cd144_ov128.h"
#include "ov128/code_020cdb5c_ov128.h"
#include "ov128/code_020cdf2c_ov128.h"
#include "ov128/unk_types.h"

extern void *data_ov127_020b3a8c[];
extern void *data_ov127_020b3a50[];
extern void *data_ov127_020b3a14[];
extern void *data_ov127_020b39b4[];
extern void *data_ov127_020b3930[];
extern void *data_ov127_020b38f4[];

typedef struct Unk020feea8 {
    /* 00 */ UnkStruct_020cbb68 *(*mUnk_00)(void);
    /* 04 */ s16 mUnk_04;
    /* 06 */ s16 mUnk_06;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 *mUnk_10;
} Unk020feea8;

s32 data_ov128_020fee98 = 1;
s32 data_ov128_020fee9c[3] = {13, 18, 47};
Unk020feea8 data_ov128_020feea8 = {func_ov128_020ce1b4, 349, 349, 2, 6, data_ov128_020fee9c};
u16 data_ov128_020fef30[36] = {0, 0, 0, 0, 0, 0,  1, 2, 4, 3, 0,  1,  2, 6, 5, 0,  1,  2,
                               8, 7, 0, 1, 2, 10, 9, 0, 1, 2, 12, 11, 0, 1, 2, 14, 13, 0};
s32 data_ov128_020feee4[6] = {5, 5, 5, 5, 5, 5};
s32 data_ov128_020fef14[7] = {0, 2, 3, 4, 6, 8, 16};
s32 data_ov128_02105c14;
s32 data_ov128_02105c18;
s32 data_ov128_02105c1c;
void *data_ov128_02105c20[15] = {data_ov127_020b2d40.mUnk_00, data_ov127_020b2d40.mUnk_04, data_ov127_020b2d40.mUnk_08,
                                 data_ov127_020b2d40.mUnk_14, data_ov127_020b2d40.mUnk_18, data_ov127_020b2d40.mUnk_34,
                                 data_ov127_020b2d40.mUnk_38, data_ov127_020b2d40.mUnk_2c, data_ov127_020b2d40.mUnk_30,
                                 data_ov127_020b2d40.mUnk_1c, data_ov127_020b2d40.mUnk_20, data_ov127_020b2d40.mUnk_24,
                                 data_ov127_020b2d40.mUnk_28, data_ov127_020b2d40.mUnk_0c, data_ov127_020b2d40.mUnk_10};
void **data_ov128_020feefc[6] = {data_ov127_020b3a8c, data_ov127_020b3a50, data_ov127_020b3a14,
                                 data_ov127_020b39b4, data_ov127_020b3930, data_ov127_020b38f4};

static inline void func_020cbb68_v0_inline(u16 a, void *b, u32 c, u32 d) {
    MIi_CpuClear16(a, (void *) ((u32) b + c), d);
}

static inline s32 func_ov128_020cd144_inline(void) {
    return data_ov128_02104860;
}

UnkStruct_020cbb68 *func_ov128_020ce1b4(void) {
    return new UnkStruct_020cbb68();
}

// non-matching: no mov r0, sl before the bl at +0x14; no mov r9, #44 or add r9, r9, #40 in the loop, c in r9, not r8;
// the constant in fp is stored by str fp, [sp, #4] in each iteration, not loaded by ldr r2 before the first call and
// ldr r0 after the second; size 0x278 vs 0x288
s32 UnkStruct_020cbb68::func_v0() {
    func_ov127_02099af0(32);
    func_ov128_020bbdc0();
    data_0208b594 = 17;
    data_0208b590 = 24;
    void *v1 = func_020087f0(0xcd08);
    void *v2 = func_020087f0(0xcd09);
    void *v3 = func_020087f0(0xcd14);
    void *v4 = func_020087f0(0xcd07);
    func_02067258((u8 *) v1, (u16 *) HW_OBJ_VRAM);
    func_020cbb68_v0_inline(0, (void *) HW_OBJ_VRAM, 0x3000, 0x1000);
    GX_LoadOBJPltt(v2, 0, 32);
    func_02067258((u8 *) v3, (u16 *) HW_DB_OBJ_VRAM);
    GXS_LoadOBJPltt(v4, 0, 256);
    func_020087c0(v1);
    func_020087c0(v2);
    func_020087c0(v3);
    func_020087c0(v4);
    G2x_SetBlendAlpha_(&reg_G2_BLDCNT, 0, 1, 16, 8);
    reg_G2S_DB_BLDCNT = 0;
    Unk020b32dc *a = (Unk020b32dc *) data_ov127_020b32dc;
    s32 b;
    do {
        a->mUnk_00 = (a->mUnk_00 & ~0xc00) | 0x400;
        a->mUnk_04 &= ~0xf000;
        b = a->mUnk_06;
        a++;
    } while (b != 0xffff);
    reg_G2_BG0CNT = (reg_G2_BG0CNT & ~3) | 1;
    mUnk_2520.func_ov127_0209dc5c();
    if (mUnk_2ddc.func_ov127_0209ec2c() == 0) {
        return 0;
    }
    s32 d = 44;
    s32 c;
    for (c = 0; c < 5; c++) {
        UnkStruct_020391e8 e(d << 12, 0x80000);
        mUnk_314c[c].func_ov128_020cc614(&e);
        e.mUnk_08 = 0x10000;
        mUnk_328c[c].func_ov128_020cc614(&e);
        d += 40;
    }
    mUnk_33cc = 0;
    mUnk_33ce = 0;
    mUnk_9c = func_ov128_020b9254();
    mUnk_a0 = mUnk_9c;
    s32 f = func_ov128_020b921c();
    if (data_ov128_02104384 != 0) {
        data_ov128_02104384->mUnk_a8 = f;
    }
    mUnk_33dc = 0;
    func_ov128_020bc140();
    func_v19(-1);
    return 1;
}

void UnkStruct_020cbb68::func_v19(s32 a) {
    mUnk_33d0[0] = 0;
    mUnk_33d0[1] = 6;
    mUnk_33d0[2] = 6;
    mUnk_33d0[3] = 6;
    mUnk_33d0[4] = 6;
    mUnk_2ddc.func_ov127_0209e6a8(4, 5, mUnk_33d0);
    mUnk_2ddc.mUnk_2ea = 1;
    mUnk_2ddc.mUnk_24 = 2;
    func_ov128_020cce9c(5);
    s32 b;
    for (b = 0; b < 5; b++) {
        mUnk_314c[b].func_ov128_020cc568();
        mUnk_328c[b].func_ov128_020cc568();
    }
    func_ov128_020bfdc8();
    data_ov128_020fe5c0 = 1;
    data_ov128_02105c14 = 0;
    data_ov128_02105c1c = 0;
    data_ov128_02105c18 = 0;
    mUnk_33de = 0;
    data_ov128_020fee98 = 1;
    mUnk_33cc = 1;
}

BOOL UnkStruct_020cbb68::func_v20(s32 a) {
    switch (mUnk_33cc - 14) {
        case 0: {
            s32 b = mUnk_314c->func_ov128_020ccb3c(mUnk_328c);
            if (b == -1) {
                func_ov127_020996ac(11);
            } else if (b == 1) {
                func_ov127_020996ac(9);
            }
            mUnk_33ce = 0;
            mUnk_33cc++;
            break;
        }
        case 1:
            if (mUnk_2ddc.func_ov127_0209e7d0() != 0) {
                s32 b = mUnk_314c->func_ov128_020ccb3c(mUnk_328c);
                if (b == -1) {
                    func_ov128_020bf620();
                    mUnk_33ce = 0;
                } else if (b == 1) {
                    s32 e = data_ov128_020fef14[mUnk_314c->func_ov128_020cca04(0)];
                    func_ov128_020bee78(e * data_ov128_02104860);
                    mUnk_33ce = 0;
                } else {
                    func_ov128_020bf4d0();
                    mUnk_33ce = 30;
                }
                mUnk_33cc++;
            }
            break;
        case 2:
            if (data_ov128_02104844 == 1) {
                s32 b = mUnk_314c->func_ov128_020ccb3c(mUnk_328c);
                mUnk_314c->func_ov128_020cca04(0);
                if (b == -1) {
                    mUnk_33cc++;
                    break;
                }
                return 1;
            } else if (func_0204354c(&mUnk_33ce, 0, 1) != 0) {
                func_ov127_020996ac(47);
            }
            break;
        case 3: {
            s32 c = data_ov128_02104384 != 0 ? data_ov128_02104384->mUnk_9c : 0;
            if (c != 0) {
                return 1;
            }
            s32 d;
            for (d = 0; d < 5; d++) {
                ((UnkStruct_020cbcb8 *) &mUnk_314c[d])->func_ov128_020cbf4c();
                mUnk_328c[d].func_ov128_020cbf4c();
            }
            mUnk_33ce = 60;
            mUnk_33cc++;
            break;
        }
        case 4:
            if (func_0204354c(&mUnk_33ce, 0, 1) != 0) {
                return 1;
            }
            break;
    }
    return 0;
}

void UnkStruct_020cbb68::func_v21() {
    s32 a = mUnk_a8;
    if (a < 5) {
        a = 1;
    } else if (a < 10) {
        a = 2;
    } else if (a < 15) {
        a = 3;
    } else {
        a = 4;
    }
    func_ov128_020bfa64(a);
}

void UnkStruct_020cbb68::func_ov128_020cd144() {
    switch (mUnk_33cc) {
        case 1:
            if (mUnk_b3 == 0) {
                mUnk_b2 = 1;
                mUnk_b3 = 1;
                mUnk_b0 = 0;
            }
            if (mUnk_2ddc.func_ov127_0209dfc4() != 0) {
                mUnk_33cc++;
            }
            break;

        case 2:
            if (mUnk_2ddc.func_ov127_0209e7d0() != 0) {
                mUnk_33ce = 16;
                mUnk_33cc++;
                break;
            }
            {
                s32 a = mUnk_33d0[0];
                if (a > 0) {
                    s32 b = a - 1;
                    if (a != 0) {
                        if (mUnk_314c[b].mUnk_3b == 0) {
                            mUnk_314c[b].mUnk_3b = 1;
                            mUnk_328c[b].mUnk_3b = 1;
                        }
                    }
                }
            }
            break;

        case 3:
            mUnk_33ce--;
            if (mUnk_33ce == 0) {
                mUnk_33cc++;
            }
            break;

        case 4: {
            u8 a = data_0208b4c4;
            s32 b = 0;
            if (data_0208b4c8[a].mUnk_00 != 0) {
                b = data_0208b4c8[a].mUnk_01 != 0;
            }
            if (b == 0) {
                break;
            }
            if (mUnk_314c->func_ov128_020ccd68() == 0) {
                break;
            }
            if (data_ov128_02105c1c != 0) {
                break;
            }
            u8 c = data_0208b4c4;
            s32 d = data_0208b4c8[c].mUnk_02;
            s32 e = data_0208b4c8[c].mUnk_03;
            if (mUnk_314c->func_ov128_020ccd94(2) != 0) {
                s32 f = d - 128;
                if (f < 0) {
                    f = -f;
                }
                if (f >= 72) {
                    break;
                }
                f = e - 88;
                if (f < 0) {
                    f = -f;
                }
                if (f >= 20) {
                    break;
                }
                data_ov128_02105c14 = 1;
                data_ov128_02105c1c = 1;
                mUnk_33cc++;
                data_ov128_02104874 = 1;
                func_ov130_021232a8(0x115);
                s32 g = (data_ov128_02104384 != 0) ? (data_ov128_02104384->mUnk_9c) : (0);
                s32 h = (data_ov128_02104384 != 0) ? (data_ov128_02104384->mUnk_a8) : (0);
                func_ov128_020b914c(g, h);
            } else {
                s32 f = d - 128;
                if (f < 0) {
                    f = -f;
                }
                if (f >= 72) {
                    break;
                }
                f = e - 88;
                if (f < 0) {
                    f = -f;
                }
                if (f >= 20) {
                    break;
                }
                data_ov128_02105c14 = 1;
                data_ov128_02105c1c = 1;
                mUnk_33cc++;
                data_ov128_02104874 = 1;
                func_ov130_021232a8(0x115);
                s32 g = (data_ov128_02104384 != 0) ? (data_ov128_02104384->mUnk_9c) : (0);
                s32 h = (data_ov128_02104384 != 0) ? (data_ov128_02104384->mUnk_a8) : (0);
                func_ov128_020b914c(g, h);
                s32 i = 0;
                for (s32 j = 0; j < 5; j++) {
                    if (mUnk_314c[j].mUnk_3b == 3) {
                        i++;
                    }
                }

                if (i < 2) {
                    func_ov130_021232a8(0x108);
                } else {
                    func_ov130_021232a8(0x109);
                }
            }
            break;
        }

        case 5:
            if (data_ov128_02105c1c != 0) {
                if (mUnk_314c->func_ov128_020ccd94(2) != 0) {
                    if (mUnk_2ddc.func_ov127_0209e7d0() != 0) {
                        mUnk_33cc++;
                        break;
                    }
                }
            }
            if (mUnk_2ddc.func_ov127_0209e7d0() != 0) {
                s32 a = mUnk_314c->func_ov128_020ccdc0(6);
                if (a == 0) {
                    break;
                }
                mUnk_33d0[0] = 0;
                mUnk_2ddc.mUnk_2ea = 0;
                mUnk_2ddc.func_ov127_0209e4cc(a, mUnk_33d0);
            } else {
                s32 a = mUnk_314c->func_ov128_020ccdec(6);
                if (a > -1) {
                    if (mUnk_33d0[0] != 0) {
                        mUnk_314c[a].mUnk_3b = 5;
                        mUnk_33d0[0]--;
                    }
                }
            }
            break;

        case 6:
            mUnk_328c->func_ov128_020cc980();
            mUnk_33cc++;
            break;

        case 7:
            if (mUnk_328c->func_ov128_020ccd94(1) != 0 && mUnk_2ddc.func_ov127_0209e7d0() != 0) {
                if (--data_ov128_020fee98 == 0) {
                    mUnk_33cc++;
                    break;
                }
                mUnk_33cc = 4;
                data_ov128_02105c14 = 0;
                data_ov128_02105c1c = 0;
                data_ov128_02105c18 = 0;
                break;
            }
            if (mUnk_2ddc.func_ov127_0209e7d0() != 0) {
                s32 a = mUnk_328c->func_ov128_020ccdc0(6);
                if (a == 0) {
                    break;
                }
                mUnk_33d0[0] = 0;
                mUnk_2ddc.mUnk_2ea = 0;
                mUnk_2ddc.func_ov127_0209e4cc(a, mUnk_33d0);
            } else {
                s32 a = mUnk_328c->func_ov128_020ccdec(6);
                if (a > -1) {
                    if (mUnk_33d0[0] != 0) {
                        mUnk_328c[a].mUnk_3b = 5;
                        mUnk_33d0[0]--;
                    }
                }
            }
            break;

        case 8: {
            mUnk_b2 = 0;
            for (s32 a = 0; a < 5; a++) {
                mUnk_328c[a].mUnk_3b = 2;
            }

            mUnk_33cc++;
            break;
        }

        case 9: {
            BOOL a = func_ov128_020cc6e8((UnkStruct_020cbcb8 *) mUnk_314c);
            BOOL b = func_ov128_020cc6e8(mUnk_328c);
            if (a != 0 || b != 0) {
                func_ov130_021232a8(0x116);
            }
            mUnk_33cc++;
            break;
        }

        case 10:
            if (mUnk_314c->func_ov128_020ccd94(8) != 0) {
                if (mUnk_328c->func_ov128_020ccd94(8) != 0) {
                    mUnk_33ce = 20;
                    mUnk_33cc++;
                }
            }
            break;

        case 11:
            mUnk_33ce--;
            if (mUnk_33ce == 0) {
                for (s32 a = 0; a < 5; a++) {
                    mUnk_314c[a].mUnk_3c = 1;
                    mUnk_328c[a].mUnk_3c = 1;
                }

                mUnk_314c->func_ov128_020cc6c8();
                mUnk_328c->func_ov128_020cc6c8();
                func_ov130_021232a8(0x10b);
                mUnk_33ce = 60;
                mUnk_33cc++;
            }
            break;

        case 12: {
            mUnk_33ce--;
            if (mUnk_33ce != 0) {
                break;
            }
            s32 a = mUnk_328c->func_ov128_020cca04(&mUnk_33d0[3]);
            s32 b = mUnk_314c->func_ov128_020cca04(&mUnk_33d0[1]);
            if (data_ov128_02105c1c != 0 && data_ov128_02105c1c != 0) {
                func_ov127_0209987c(a + 39, 128, 72, 0, -1, 1);
                func_ov127_0209987c(b + 39, 128, 120, 0, -1, 2);
                if (a != b) {
                    mUnk_33d0[3] = 6;
                    mUnk_33d0[4] = 6;
                    mUnk_33d0[1] = 6;
                    mUnk_33d0[2] = 6;
                } else if (mUnk_33d0[3] != mUnk_33d0[1]) {
                    mUnk_33d0[4] = 6;
                    mUnk_33d0[2] = 6;
                }
            }
            s32 c = mUnk_314c->func_ov128_020ccb3c(mUnk_328c);
            if (c == -1) {
                s32 d = (data_ov128_02104384 != 0) ? (data_ov128_02104384->mUnk_9c) : (0);
                s32 e = (data_ov128_02104384 != 0) ? (data_ov128_02104384->mUnk_a8) : (0);
                func_ov128_020b914c(d, e - 1);
                mUnk_33ce = 90;
            } else if (c == 1) {
                s32 e = (data_ov128_02104384 != 0) ? (data_ov128_02104384->mUnk_9c) : (0);
                s32 g = data_ov128_020fef14[b] * func_ov128_020cd144_inline() + e;
                func_ov128_020b914c(g, ((data_ov128_02104384 != 0) ? (data_ov128_02104384->mUnk_a8) : (0)) + 1);
                mUnk_33ce = 30;
            } else {
                s32 e = (data_ov128_02104384 != 0) ? (data_ov128_02104384->mUnk_9c) : (0);
                s32 g = e + data_ov128_02104860;
                s32 f = (data_ov128_02104384 != 0) ? (data_ov128_02104384->mUnk_a8) : (0);
                func_ov128_020b914c(g, f + 1);
                mUnk_33ce = 90;
            }
            mUnk_33cc++;
            break;
        }

        case 13:
            mUnk_33ce--;
            if (mUnk_33ce != 0) {
                break;
            }
            {
                s32 a = mUnk_314c->func_ov128_020ccb3c(mUnk_328c);
                if (a == -1) {
                    mUnk_2ddc.func_ov127_0209df2c();
                    if (data_ov128_02104384 != 0) {
                        if (data_ov128_02104384->mUnk_a8 > 0) {
                            data_ov128_02104384->mUnk_a8--;
                        }
                    }
                    func_ov128_020ba26c(5);
                } else if (a == 1) {
                    mUnk_2ddc.func_ov127_0209de3c();
                    UnkStruct_020bb3b4 *b = data_ov128_02104384;
                    if (b != 0) {
                        if (b->mUnk_a8 < 9999) {
                            b->mUnk_a8++;
                        }
                        if (b->mUnk_a8 > b->mUnk_ac) {
                            b->mUnk_ac = b->mUnk_a8;
                        }
                    }
                    func_ov128_020b949c(mUnk_a8);
                    func_ov128_020ba26c(4);
                } else {
                    func_ov128_020ba26c(7);
                    func_ov130_021232a8(0x104);
                    func_ov130_021232a8(0xfd);
                }
            }
            mUnk_b2 = 0;
            mUnk_33ce = 0;
            mUnk_33cc++;
            break;
    }

    for (s32 a = 0; a < 5; a++) {
        mUnk_314c[a].func_v1();
        mUnk_328c[a].func_v1();
    }

    data_ov128_02105c14 = 0;
}

s32 UnkStruct_020cbb68::func_v6() {
    mUnk_33da++;
    mUnk_2ddc.func_ov127_0209eb84();
    func_ov128_020cd144();
    func_ov128_020bfce0();
    return 1;
}

s32 UnkStruct_020cbb68::func_v9() {
    mUnk_2520.func_ov127_0209dc5c();
    if (mUnk_33cc > 3 && mUnk_33cc < 17) {
        s32 a = -1;
        if (mUnk_33cc > 14 && (mUnk_33da & 8) != 0) {
            if (mUnk_314c->func_ov128_020ccb3c(mUnk_328c) == 1) {
                a = 6 - mUnk_314c->func_ov128_020cca04(0);
            }
        }
        s32 b;
        for (b = 0; b < 6; b++) {
            if (b != a) {
                func_ov127_02099ea8(data_ov127_020b32c4[b], 40, b * 16 + 12, -1, -1);
            }
        }
        func_ov127_02099ea8(data_ov127_020b32dc, 40, 56, -1, -1);
    }
    func_ov128_020bafe4(12, 12, 0);
    func_ov128_020bb07c(224, 20, 1);
    if (mUnk_33dc < mUnk_a8) {
        mUnk_33dc = mUnk_a8;
    }
    func_ov128_020b949c(mUnk_33dc);
    func_ov128_020bfb64();
    func_ov128_020cbfbc();
    s32 c;
    for (c = 4; c >= 0; c--) {
        s32 d = mUnk_314c[c].mUnk_3a;
        if (!((mUnk_33d0[1] == d || mUnk_33d0[2] == d) && (mUnk_33da & 8) == 0)) {
            mUnk_314c[c].func_v0();
        }
    }
    s32 e;
    for (e = 4; e >= 0; e--) {
        s32 f = mUnk_328c[e].mUnk_3a;
        if (!((mUnk_33d0[3] == f || mUnk_33d0[4] == f) && (mUnk_33da & 8) == 0)) {
            mUnk_328c[e].func_v0();
        }
    }
    mUnk_2ddc.func_ov127_0209e8bc();
    return 1;
}

s32 UnkStruct_020cbb68::func_v3() {
    data_ov128_02105c14 = 0;
    data_ov128_02105c1c = 0;
    data_ov128_02105c18 = 0;
    return 1;
}

void func_ov128_020cce9c(s32 a) {
    s32 b;
    for (b = 0; b < 6; b++) {
        data_ov128_020feee4[b] = a;
    }
}

u8 func_ov128_020cce18(void) {
    u8 a = 0;
    s32 b = 0;
    s32 c;
    for (c = 0; c < 6; c++) {
        b += data_ov128_020feee4[c];
    }
    s32 e = (b * (s32) ((func_0200e6f4() & 0x7fffffff) >> 19)) >> 12;
    s32 d;
    for (d = 0; d < 6; d++) {
        e -= data_ov128_020feee4[d];
        if (e < 0) {
            data_ov128_020feee4[d] = data_ov128_020feee4[d] - 1;
            a = d;
            break;
        }
    }
    return a;
}

s32 UnkStruct_020cbc90::func_ov128_020ccdec(s32 b) {
    s32 c;
    for (c = 0; c < 5; c++) {
        if (b == this[c].mUnk_3b) {
            return c;
        }
    }
    return -1;
}

s32 UnkStruct_020cbc90::func_ov128_020ccdc0(s32 b) {
    s32 c = 0;
    s32 d;
    for (d = 0; d < 5; d++) {
        if (b == this[d].mUnk_3b) {
            c++;
        }
    }
    return c;
}

BOOL UnkStruct_020cbc90::func_ov128_020ccd94(s32 b) {
    s32 c;
    for (c = 0; c < 5; c++) {
        if (b != this[c].mUnk_3b) {
            return 0;
        }
    }
    return 1;
}

BOOL UnkStruct_020cbc90::func_ov128_020ccd68() {
    s32 b;
    for (b = 0; b < 5; b++) {
        if (this[b].mUnk_34 < 0x4000) {
            return 0;
        }
    }
    return 1;
}

s32 UnkStruct_020cbc90::func_ov128_020ccb3c(UnkStruct_020cbc90 *b) {
    s16 c[6] = {0, 0, 0, 0, 0, 0};
    s16 d[6] = {0, 0, 0, 0, 0, 0};
    s32 e = 0;
    s32 f = 0;
    s16 g = 6;
    s16 h = 6;
    s32 i = 0;
    s32 j = 0;
    s16 k = 6;
    s16 l = 6;
    s32 m;
    for (m = 0; m < 5; m++) {
        c[this[m].mUnk_3a]++;
        d[b[m].mUnk_3a]++;
    }
    s32 n;
    for (n = 0; n < 6; n++) {
        s32 o = c[n];
        if (e <= o) {
            f = e;
            h = g;
            e = o;
            g = n;
        } else if (f <= o) {
            f = o;
            h = n;
        }
        s32 p = d[n];
        if (i <= p) {
            j = i;
            l = k;
            i = p;
            k = n;
        } else if (j <= p) {
            j = p;
            l = n;
        }
    }
    if (e == f && g < h) {
        s16 q = g;
        g = h;
        h = q;
    }
    if (i == j && k < l) {
        s16 q = k;
        k = l;
        l = q;
    }
    if (e > i) {
        return 1;
    }
    if (e < i) {
        return -1;
    }
    if (f > j) {
        return 1;
    }
    if (f < j) {
        return -1;
    }
    if (e == 1 && i == 1) {
        return 0;
    }
    if (g > k) {
        return 1;
    }
    if (g < k) {
        return -1;
    }
    if (f == 1 && j == 1) {
        return 0;
    }
    if (h > l) {
        return 1;
    }
    return -(h < l);
}

s32 UnkStruct_020cbc90::func_ov128_020cca04(s16 *b) {
    s16 c[6] = {0, 0, 0, 0, 0, 0};
    s32 d = 0;
    s32 f = 0;
    s32 g = 0;
    s16 e = 6;
    s16 h = 6;
    s32 i;
    for (i = 0; i < 5; i++) {
        c[this[i].mUnk_3a]++;
    }
    s32 j;
    for (j = 0; j < 6; j++) {
        s32 k = c[j];
        if (f <= k) {
            g = f;
            h = e;
            f = k;
            e = j;
        } else if (g <= k) {
            g = k;
            h = j;
        }
    }
    if (f == g && e < h) {
        s16 l = e;
        e = h;
        h = l;
    }
    switch (f) {
        case 2:
            if (g == 2) {
                d = 2;
            } else {
                d = 1;
            }
            break;
        case 3:
            if (g == 2) {
                d = 4;
            } else {
                d = 3;
            }
            break;
        case 4:
            d = 5;
            break;
        case 5:
            d = 6;
            break;
    }
    if (b != 0) {
        if (f > 1) {
            b[0] = e;
        }
        if (g > 1) {
            b[1] = h;
        }
    }
    return d;
}

void UnkStruct_020cbc90::func_ov128_020cc980() {
    s16 b[6] = {0, 0, 0, 0, 0, 0};
    s32 c;
    for (c = 0; c < 5; c++) {
        b[this[c].mUnk_3a]++;
    }
    s32 d;
    for (d = 0; d < 5; d++) {
        if (b[this[d].mUnk_3a] == 1) {
            this[d].mUnk_3b = 4;
        }
    }
}

BOOL func_ov128_020cc6e8(UnkStruct_020cbcb8 *a) {
    s16 b[6] = {0, 0, 0, 0, 0, 0};
    s32 c = 0;
    s32 d = 0;
    s32 e = 6;
    s32 f = 6;
    s16 g;
    UnkStruct_020cbcb8 *w;
    for (g = 0; g < 5; g++) {
        b[a[g].mUnk_3a]++;
    }

    s16 h;
    for (h = 0; h < 6; h++) {
        s32 i = b[h];
        if (c <= i) {
            d = c;
            f = e;
            c = i;
            e = h;
        } else if (d <= i) {
            d = i;
            f = h;
        }
    }

    if (c == d && c > 1 && d > 1) {
        s32 j;
        for (j = 0; j < 5; j++) {
            if (e == a[j].mUnk_3a) {
                break;
            }
            if (f == a[j].mUnk_3a) {
                s32 k = f;
                f = e;
                e = k;
                break;
            }
        }
    }
    s32 l[5] = {0, 1, 2, 3, 4};
    s32 m;
    for (m = 4; m > 0; m--) {
        s32 n;
        for (n = 0; n < m; n++) {
            s32 o = l[n];
            s32 p = l[n + 1];
            s32 q;
            s32 r;
            u32 v;
            w = &a[o];
            v = a[p].mUnk_3a;
            if (w->mUnk_3a == e && c > 1) {
                q = -2;
            } else {
                w = &a[o];
                if (w->mUnk_3a == f && d > 1) {
                    q = -1;
                } else {
                    q = 0;
                }
            }
            if (v == e && c > 1) {
                r = -2;
            } else if (v == f && d > 1) {
                r = -1;
            } else {
                r = 0;
            }
            if (q > r) {
                l[n] = p;
                l[n + 1] = o;
            }
        }
    }

    s32 s;
    for (s = 0; s < 5; s++) {
        if (e == a[s].mUnk_3a && c > 1 || f == a[s].mUnk_3a && d > 1) {
            a[s].mUnk_3d = 1;
        } else {
            a[s].mUnk_3d = 0;
        }
    }

    s32 t;
    for (t = 0; t < 5; t++) {
        a[l[t]].func_ov128_020cbf94(t);
    }

    s32 u;
    for (u = 0; u < 5; u++) {
        if (u != l[u]) {
            return 1;
        }
    }

    return 0;
}

void UnkStruct_020cbc90::func_ov128_020cc6c8() {
    s32 b;
    for (b = 0; b < 5; b++) {
        this[b].mUnk_3b = 9;
    }
}

void UnkStruct_020cbc90::func_ov128_020cc614(UnkStruct_020391e8 *a) {
    mUnk_04.mUnk_04 = a->mUnk_04;
    mUnk_04.mUnk_08 = a->mUnk_08;
    UnkStruct_020391e8 *d = &mUnk_04;
    mUnk_10.mUnk_04 = d->mUnk_04;
    mUnk_10.mUnk_08 = d->mUnk_08;
    mUnk_04.mUnk_08 = func_v2();
    mUnk_04.mUnk_04 = 0x80000;
    {
        UnkStruct_020391e8 b = func_02045fb8(&mUnk_10, &mUnk_04.mUnk_04);
        mUnk_1c = b.func_02045f60(256);
    }
    if (mUnk_1c.mUnk_04 < 0) {
        mUnk_1c.mUnk_04 = -mUnk_1c.mUnk_04;
    }
    mUnk_34 = 0;
    mUnk_3c = 0;
    mUnk_3a = func_ov128_020cce18();
}

void UnkStruct_020cbc90::func_ov128_020cc568() {
    mUnk_04.mUnk_04 = mUnk_10.mUnk_04;
    mUnk_04.mUnk_08 = mUnk_10.mUnk_08;
    mUnk_04.mUnk_08 = func_v2();
    mUnk_04.mUnk_04 = 0x80000;
    {
        UnkStruct_020391e8 a = func_02045fb8(&mUnk_10, &mUnk_04.mUnk_04);
        mUnk_1c = a.func_02045f60(256);
    }
    if (mUnk_1c.mUnk_04 < 0) {
        mUnk_1c.mUnk_04 = -mUnk_1c.mUnk_04;
    }
    mUnk_3b = 0;
    mUnk_34 = 0;
    mUnk_3c = 0;
    mUnk_38 = 0;
    mUnk_3d = 0;
    mUnk_3a = func_ov128_020cce18();
}

void UnkStruct_020cbc90::func_v1() {
    if (mUnk_3b == 0) {
        return;
    }
    if (mUnk_3b == 1) {
        if (mUnk_38 != 0) {
            func_0204354c(&mUnk_38, 0, 1);
            return;
        }
        BOOL a = func_02043464(&mUnk_04.mUnk_08, mUnk_10.mUnk_08, mUnk_1c.mUnk_08);
        BOOL b = func_02043464(&mUnk_04.mUnk_04, mUnk_10.mUnk_04, mUnk_1c.mUnk_04);
        if (b != 0 && a != 0) {
            func_ov130_021232a8(264);
            mUnk_3b = 2;
            mUnk_3c = 1;
        }
    }
    if (mUnk_3c != 0) {
        func_02043464(&mUnk_34, 0x4000, 0x200);
    } else {
        func_02043464(&mUnk_34, 0, 0x200);
    }
    u8 c = mUnk_3b;
    if (c == 3) {
        func_02043464(&mUnk_04.mUnk_08, mUnk_10.mUnk_08 - 0x10000, 0x2000);
    } else if (c == 5) {
        BOOL a = func_02043464(&mUnk_04.mUnk_08, mUnk_10.mUnk_08, mUnk_1c.mUnk_08);
        BOOL b = func_02043464(&mUnk_04.mUnk_04, mUnk_10.mUnk_04, mUnk_1c.mUnk_04);
        if (b != 0 && a != 0) {
            func_ov130_021232a8(264);
            mUnk_3b = 2;
            mUnk_3c = 1;
        }
    } else if (c == 2) {
        func_02043464(&mUnk_04.mUnk_08, mUnk_10.mUnk_08, 0x4000);
    } else if (c == 4 && mUnk_34 == 0) {
        if (func_02043464(&mUnk_04.mUnk_08, func_v2(), 0x8000) != 0) {
            mUnk_04.mUnk_04 = 0x80000;
            mUnk_3b = 6;
            mUnk_3a = func_ov128_020cce18();
        }
    } else if (c == 7) {
        if (func_02043464(&mUnk_04.mUnk_04, mUnk_28.mUnk_04, 0x6000) != 0) {
            mUnk_3b = 8;
        }
    } else if (c == 9) {
        func_02043464(&mUnk_04.mUnk_08, 0x80000, 0x6000);
    } else if (c == 10) {
        if (func_0204354c(&mUnk_38, 0, 1) != 0) {
            func_02043464(&mUnk_04.mUnk_04, mUnk_28.mUnk_04, mUnk_1c.mUnk_04);
        }
    }
    if (data_ov128_02105c14 != 0) {
        if (mUnk_3b == 3) {
            mUnk_3b = 4;
            mUnk_3c = 0;
        }
        return;
    }
    if (data_ov128_02105c1c != 0) {
        return;
    }
    u8 d = data_0208b4c4;
    s32 e = 0;
    if (data_0208b4c8[d].mUnk_00 != 0) {
        e = data_0208b4c8[d].mUnk_01 != 0;
    }
    if (e == 0) {
        return;
    }
    u8 f = mUnk_3b;
    if ((u8) (f + 254) > 1) {
        return;
    }
    if (mUnk_34 != 0x4000) {
        return;
    }
    s32 g = data_0208b4c8[d].mUnk_02 - (mUnk_04.mUnk_04 >> 12);
    s32 h = data_0208b4c8[d].mUnk_03 - (mUnk_04.mUnk_08 >> 12);
    if (g <= 7 || g >= 41 || h <= -1 || h >= 49) {
        return;
    }
    if (f == 2) {
        func_ov130_021232bc(0x113);
        mUnk_3b = 3;
    } else {
        func_ov130_021232bc(276);
        mUnk_3b = 2;
    }
}

void UnkStruct_020cbc90::func_v0() {
    if (mUnk_3b == 0) {
        return;
    }
    func_ov127_02099dc8(data_ov128_02105c20[data_ov128_020fef30[(mUnk_3a + 1) * 5 + (mUnk_34 >> 12)]],
                        (mUnk_04.mUnk_04 >> 12) + 24, (mUnk_04.mUnk_08 >> 12) + 24, -1, -1);
}

s32 UnkStruct_020cbc90::func_v2() {
    return -0x60000;
}

void UnkStruct_020cbb68::func_ov128_020cbfbc() {
    if (mUnk_33cc > 3 && mUnk_33cc < 17) {
        s32 a = 176;
        s32 b;
        for (b = 0; b < 6; b++) {
            s32 c = 0;
            if ((b == mUnk_33d0[3] && b == mUnk_33d0[1]) || (b == mUnk_33d0[4] && b == mUnk_33d0[2])) {
                if ((mUnk_33da & 16) != 0) {
                    c = 1;
                } else {
                    c = 2;
                }
            } else if (b == mUnk_33d0[3] || b == mUnk_33d0[4]) {
                if ((mUnk_33da & 16) != 0) {
                    c = 2;
                }
            } else if (b == mUnk_33d0[1] || b == mUnk_33d0[2]) {
                if ((mUnk_33da & 16) != 0) {
                    c = 1;
                }
            }
            func_ov127_02099dc8(data_ov128_020feefc[b][c], 20, a, -1, -1);
            a -= 16;
        }
    }
    if (mUnk_33cc != 4) {
        return;
    }
    if (mUnk_314c->func_ov128_020ccd68() == 0) {
        return;
    }
    if (mUnk_314c->func_ov128_020ccd94(2) == 0) {
        func_ov127_02099dc8((void *) data_ov127_020b3320.mUnk_00, 128, 88, -1, -1);
    } else {
        func_ov127_02099dc8((void *) data_ov127_020b3320.mUnk_04, 128, 88, -1, -1);
    }
}

void UnkStruct_020cbcb8::func_ov128_020cbf94(s32 a) {
    mUnk_28.mUnk_04 = (a * 40 + 44) << 12;
    mUnk_28.mUnk_08 = 0x80000;
    mUnk_3b = 7;
}

void UnkStruct_020cbcb8::func_ov128_020cbf4c() {
    mUnk_28.mUnk_04 = -0x28000;
    mUnk_28.mUnk_08 = mUnk_04.mUnk_08;
    mUnk_38 = (0x80000 - mUnk_04.mUnk_04) / 0x10000;
    mUnk_1c.mUnk_04 = 0x10000;
    mUnk_1c.mUnk_08 = 0;
    mUnk_3b = 10;
}

s32 UnkStruct_020cbcb8::func_v2() {
    return -0x60000;
}

void UnkStruct_020cbcb8::func_v1() {
    if (mUnk_3b == 0) {
        return;
    }
    if (mUnk_3c != 0) {
        func_02043464(&mUnk_34, 0x4000, 0x200);
    } else {
        func_02043464(&mUnk_34, 0, 0x200);
    }
    u8 a = mUnk_3b;
    if (a == 5) {
        BOOL b = func_02043464(&mUnk_04.mUnk_08, mUnk_10.mUnk_08, mUnk_1c.mUnk_08);
        BOOL c = func_02043464(&mUnk_04.mUnk_04, mUnk_10.mUnk_04, mUnk_1c.mUnk_04);
        if (b == 0) {
            return;
        }
        if (c != 0) {
            mUnk_3b = 1;
        }
    } else if (a == 4 && mUnk_34 == 0) {
        if (func_02043464(&mUnk_04.mUnk_08, func_v2(), 0x8000) == 0) {
            return;
        }
        mUnk_04.mUnk_04 = 0x80000;
        mUnk_3b = 6;
        mUnk_3a = func_ov128_020cce18();
    } else if (a == 7) {
        if (func_02043464(&mUnk_04.mUnk_04, mUnk_28.mUnk_04, 0x6000) != 0) {
            mUnk_3b = 8;
        }
    } else if (a == 9) {
        func_02043464(&mUnk_04.mUnk_08, 0x10000, 0x6000);
    } else if (a == 1) {
        if (mUnk_38 != 0) {
            func_0204354c(&mUnk_38, 0, 1);
        } else {
            func_02043464(&mUnk_04.mUnk_08, mUnk_10.mUnk_08, mUnk_1c.mUnk_08);
            func_02043464(&mUnk_04.mUnk_04, mUnk_10.mUnk_04, mUnk_1c.mUnk_04);
        }
    } else if (a == 10) {
        if (func_0204354c(&mUnk_38, 0, 1) != 0) {
            func_02043464(&mUnk_04.mUnk_04, mUnk_28.mUnk_04, mUnk_1c.mUnk_04);
        }
    }
}

void UnkStruct_020cbcb8::func_v0() {
    if (mUnk_3b == 0) {
        return;
    }
    func_ov127_02099dc8(data_ov128_02105c20[data_ov128_020fef30[(mUnk_3a + 1) * 5 + (mUnk_34 >> 12)]],
                        (mUnk_04.mUnk_04 >> 12) + 24, (mUnk_04.mUnk_08 >> 12) + 24, -1, -1);
}

UnkStruct_020cbb68::~UnkStruct_020cbb68() {}
