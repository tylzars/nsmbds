#include "ov128/code_020cd144_ov128.h"

// non-matching: regs, sched: the data_ov128_02104384 load is in r3 and e in r4, not r2 and r3; the ldr of
// data_ov128_02104860 is before the ldr [r1, r5, lsl #2], not after it; the ldrne r1, [r3, #168] is before the mla, not
// after it; 9 words differ (first +0x7c4)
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
                s32 g = data_ov128_02104384 != 0 ? data_ov128_02104384->mUnk_9c : 0;
                s32 h = data_ov128_02104384 != 0 ? data_ov128_02104384->mUnk_a8 : 0;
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
                s32 g = data_ov128_02104384 != 0 ? data_ov128_02104384->mUnk_9c : 0;
                s32 h = data_ov128_02104384 != 0 ? data_ov128_02104384->mUnk_a8 : 0;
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
                mUnk_2ddc.func_ov127_0209e4cc((s16) a, mUnk_33d0);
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
                mUnk_2ddc.func_ov127_0209e4cc((s16) a, mUnk_33d0);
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
                s32 d = data_ov128_02104384 != 0 ? data_ov128_02104384->mUnk_9c : 0;
                s32 e = data_ov128_02104384 != 0 ? data_ov128_02104384->mUnk_a8 : 0;
                func_ov128_020b914c(d, e - 1);
                mUnk_33ce = 90;
            } else if (c == 1) {
                s32 e = data_ov128_02104384 != 0 ? data_ov128_02104384->mUnk_9c : 0;
                s32 g = data_ov128_020fef14[b] * data_ov128_02104860 + e;
                func_ov128_020b914c(g, (data_ov128_02104384 != 0 ? data_ov128_02104384->mUnk_a8 : 0) + 1);
                mUnk_33ce = 30;
            } else {
                s32 e = data_ov128_02104384 != 0 ? data_ov128_02104384->mUnk_9c : 0;
                s32 g = e + data_ov128_02104860;
                s32 f = data_ov128_02104384 != 0 ? data_ov128_02104384->mUnk_a8 : 0;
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
