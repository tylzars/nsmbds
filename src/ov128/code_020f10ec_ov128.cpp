#include "ov128/code_020f10ec_ov128.h"

// non-matching: size, frame: v4 in case 1: mov r7, #0 before the first cmp r0, #0, not after ldrb r0, [r0]; str r3,
// [r1, #3120] between its two ldrb loads; v4 in case 3: r0 with movne r0, #1, not r3 with mov r3, #0 before cmp r1, #0;
// size 0xb70 vs 0xb74
s32 UnkStruct_020ee5b0::func_v6() {
    if (mUnk_b3 == 0) {
        mUnk_b2 = 1;
        mUnk_b3 = 1;
        mUnk_b0 = 0;
    }
    mUnk_5c44.mUnk_04 = mUnk_5c38.mUnk_04;
    mUnk_5c44.mUnk_06 = mUnk_5c38.mUnk_06;
    mUnk_5c44.mUnk_08 = mUnk_5c38.mUnk_08;
    mUnk_5be8.mUnk_04 = mUnk_5bdc.mUnk_04;
    mUnk_5be8.mUnk_08 = mUnk_5bdc.mUnk_08;
    s32 v1 = mUnk_5c20.mUnk_08;
    s32 v2 = (mUnk_6f24 << 16) - 0x1d0000;
    switch (mUnk_6f10) {
        case 0:
            mUnk_6f18--;
            if (mUnk_6f18 == 60) {
                mUnk_6f10 = 1;
                func_ov127_0209987c(13, 128, 96, 0, -1, 16);
                func_ov130_021232bc(21);
            } else if (mUnk_6f18 == 120 || mUnk_6f18 == 180 || mUnk_6f18 == 240) {
                func_ov130_021232bc(22);
            }
            break;
        case 1: {
            s32 v4 = 0;
            if (mUnk_6f18 > 0) {
                mUnk_6f18--;
                if (mUnk_6f18 == 0) {
                    func_ov127_020996ac(13);
                }
            }
            u8 v3 = data_0208b4c4;
            u8 v5 = data_0208b4c8[v3].mUnk_00;
            if (v5 != 0) {
                if (data_0208b4c8[v3].mUnk_01 != 0) {
                    v4 = 1;
                }
            }
            if (v4 != 0) {
                mUnk_5c2c.mUnk_04 = data_0208b4c8[v3].mUnk_02;
                mUnk_5c2c.mUnk_08 = data_0208b4c8[v3].mUnk_03;
            } else if (v5 != 0) {
                UnkStruct_020391e8 v5;
                s32 v6 = data_0208b4c8[v3].mUnk_02;
                v5.mUnk_04 = ((v6 - mUnk_5c2c.mUnk_04) << 12) / 296;
                s32 v7 = data_0208b4c8[v3].mUnk_03;
                v5.mUnk_08 = ((v7 - mUnk_5c2c.mUnk_08) << 12) / 296;
                mUnk_5c2c.mUnk_04 = v6;
                mUnk_5c2c.mUnk_08 = v7;
                if (func_02045e10((UnkStruct_020391e8 *) &v5) >= 1024) {
                    v5.mUnk_04 = 0;
                    v5.mUnk_08 = 0;
                }
                s16 v8 = func_02043b6c(mUnk_5c14.mUnk_08, mUnk_5c14.mUnk_04);
                func_02045c28((UnkStruct_020391e8 *) &v5, (s16) -v8);
                v5.mUnk_08 *= 4;
                func_02045c28(&v5, v8);
                if (mUnk_5c14.mUnk_08 >= 0) {
                    if (v5.mUnk_08 > 0) {
                        v5.mUnk_08 = 0;
                    }
                }
                if (v5.mUnk_08 > 0) {
                    if (v5.mUnk_08 >= -mUnk_5c14.mUnk_08) {
                        mUnk_5c14.mUnk_08 = 0;
                        v5.mUnk_08 = 0;
                    }
                }
                mUnk_5c14.mUnk_04 += v5.mUnk_04;
                mUnk_5c14.mUnk_08 += v5.mUnk_08;
            }
            if (mUnk_5c14.mUnk_04 != 0 || mUnk_5c14.mUnk_08 != 0) {
                if (func_02045e10((UnkStruct_020391e8 *) &mUnk_5c14) >= 0x8000) {
                    if (func_02045cd0((UnkStruct_020391e8 *) &mUnk_5c14) != 0) {
                        func_02045f14((UnkStruct_020391e8 *) &mUnk_5c14, 0x8000);
                    }
                }
            }
            func_ov128_020eeeec();
            mUnk_5bdc.mUnk_04 += mUnk_5c14.mUnk_04;
            mUnk_5bdc.mUnk_08 += mUnk_5c14.mUnk_08;
            if (mUnk_5bdc.mUnk_08 >= mUnk_5be8.mUnk_08) {
                mUnk_5c0c += mUnk_5bdc.mUnk_08 - mUnk_5be8.mUnk_08;
            } else if (mUnk_5c0c > 0) {
                mUnk_5c0c += mUnk_5bdc.mUnk_08 - mUnk_5be8.mUnk_08;
                if (mUnk_5c0c < 0) {
                    mUnk_5c70 += -mUnk_5c0c / 128;
                    mUnk_5c0c = 0;
                }
            } else {
                mUnk_5c70 += (mUnk_5be8.mUnk_08 - mUnk_5bdc.mUnk_08) / 128;
            }
            if (mUnk_5c70 >= 0x37000) {
                mUnk_5c70 = 0x37000;
            }
            if (func_02045e10((UnkStruct_020391e8 *) &func_02045fb8(
                    &mUnk_5bdc, &mUnk_5c00.mUnk_04)) >= 0x30000) {
                mUnk_5c00.mUnk_04 = mUnk_5bdc.mUnk_04;
                mUnk_5c00.mUnk_08 = mUnk_5bdc.mUnk_08;
                if (mUnk_5c70 < 0x10000) {
                    func_ov130_02123270(0x11b, mUnk_5bdc.mUnk_04);
                } else if (mUnk_5c70 < 0x20000) {
                    func_ov130_02123270(0x11c, mUnk_5bdc.mUnk_04);
                } else {
                    func_ov130_02123270(0x11d, mUnk_5bdc.mUnk_04);
                }
            }
            mUnk_5c20.mUnk_08 = mUnk_5bdc.mUnk_08 - 0x190000;
            if (mUnk_5c20.mUnk_08 > v1) {
                mUnk_5c20.mUnk_08 = v1;
            }
            if (mUnk_5c20.mUnk_08 < 0) {
                mUnk_5c20.mUnk_08 = 0;
            }
            if (mUnk_5c20.mUnk_08 >= v2) {
                mUnk_5c20.mUnk_08 = v2;
            }
            if (func_02045e10((UnkStruct_020391e8 *) &mUnk_5c14) >= 16) {
                mUnk_5c38.mUnk_04 += (u16) (func_02045e10((UnkStruct_020391e8 *) &mUnk_5c14) * 10000 / mUnk_5c70);
                u16 v11 = func_02043b6c(mUnk_5c14.mUnk_04, mUnk_5c14.mUnk_08);
                func_020433f8(&mUnk_5c38.mUnk_08, v11, func_02045e10((UnkStruct_020391e8 *) &mUnk_5c14) / 16);
            }
            if (mUnk_6efd == 1 || mUnk_6ef4 <= 0) {
                mUnk_6f0c = 1;
                mUnk_6f10 = 4;
                break;
            }
            mUnk_6ef4--;
            mUnk_6ef8++;
            s32 v12 = mUnk_6ef4;
            if (v12 % 60 == 0) {
                func_ov130_021232bc(22);
            } else if (v12 < 600 && v12 % 30 == 0) {
                func_ov130_021232bc(22);
            } else if (v12 < 180 && v12 % 15 == 0) {
                func_ov130_021232bc(22);
            }
            if (mUnk_5bdc.mUnk_08 - mUnk_5c70 < (mUnk_6f20 << 12) + 0x10000) {
                func_ov128_020b949c(mUnk_6ef8);
                mUnk_6f10 = 2;
                func_ov130_021232a8(241);
            }
            break;
        }
        case 2:
            mUnk_6f28++;
            if (mUnk_6f28 >= 60) {
                func_ov128_020bc120(4);
                func_ov128_020ba26c(19);
                mUnk_6f2c = 180;
                mUnk_6f10 = 3;
            }
        case 3: {
            mUnk_b2 = 0;
            s32 v4 = 0;
            if (mUnk_6f2c > 0) {
                mUnk_6f2c--;
            }
            u8 v3 = data_0208b4c4;
            if (data_0208b4c8[v3].mUnk_00 != 0) {
                if (data_0208b4c8[v3].mUnk_01 != 0) {
                    v4 = 1;
                }
            }
            if (v4 != 0) {
                mUnk_6f2c = 0;
            }
            func_ov128_020eeeec();
            if (mUnk_5c14.mUnk_04 != 0 || mUnk_5c14.mUnk_08 != 0) {
                s32 v13 = func_02045e10((UnkStruct_020391e8 *) &mUnk_5c14);
                if (mUnk_5bdc.mUnk_08 < 0xc0000) {
                    v13 -= 128;
                }
                if (v13 < 0) {
                    mUnk_5c14.mUnk_04 = 0;
                    mUnk_5c14.mUnk_08 = 0;
                } else if (func_02045cd0((UnkStruct_020391e8 *) &mUnk_5c14) != 0) {
                    func_02045f14((UnkStruct_020391e8 *) &mUnk_5c14, v13);
                }
            }
            mUnk_5bdc.mUnk_04 += mUnk_5c14.mUnk_04;
            mUnk_5bdc.mUnk_08 += mUnk_5c14.mUnk_08;
            if (mUnk_5bdc.mUnk_08 < 0xe8000) {
                mUnk_6f14 = 0;
            } else {
                mUnk_6f14 = 1;
            }
            if (func_02045e10((UnkStruct_020391e8 *) &mUnk_5c14) >= 16) {
                mUnk_5c38.mUnk_04 += (s16) (func_02045e10((UnkStruct_020391e8 *) &mUnk_5c14) * 10000 / mUnk_5c70);
                mUnk_5c38.mUnk_08 = func_02043b6c(mUnk_5c14.mUnk_04, mUnk_5c14.mUnk_08);
            }
            mUnk_5c20.mUnk_08 = mUnk_5bdc.mUnk_08 - 0x190000;
            if (mUnk_5c20.mUnk_08 > v1) {
                mUnk_5c20.mUnk_08 = v1;
            }
            if (mUnk_5c20.mUnk_08 < 0) {
                mUnk_5c20.mUnk_08 = 0;
            }
            if (mUnk_5c20.mUnk_08 >= v2) {
                mUnk_5c20.mUnk_08 = v2;
            }
            break;
        }
        case 4:
            if (mUnk_6f28 < 60) {
                if (mUnk_5c14.mUnk_04 != 0 || mUnk_5c14.mUnk_08 != 0) {
                    s32 v14 = func_02045e10((UnkStruct_020391e8 *) &mUnk_5c14) + 256;
                    if (v14 >= 0x8000) {
                        v14 = 0x8000;
                    }
                    if (func_02045cd0((UnkStruct_020391e8 *) &mUnk_5c14) != 0) {
                        func_02045f14((UnkStruct_020391e8 *) &mUnk_5c14, v14);
                    }
                }
                mUnk_6f28++;
            } else if (mUnk_6f28 == 60) {
                if (mUnk_5c70 > 0) {
                    mUnk_5c70 -= 0x1000;
                    if (mUnk_5c70 <= 0) {
                        mUnk_5c70 = 0;
                        UnkStruct_02039208 v15(mUnk_5bdc.mUnk_04 - 0x80000,
                                               mUnk_5c20.mUnk_08 - mUnk_5bdc.mUnk_08 + 0x110000, 0x20000);
                        u32 v16 = func_02022890(0, 4, *(UnkStruct_02039208 *) &UnkStruct_02039208(v15), NULL, NULL,
                                                NULL, NULL);
                        u32 v17 = func_02022890(0, 5, *(UnkStruct_02039208 *) &UnkStruct_02039208(v15), NULL, NULL,
                                                NULL, NULL);
                        Unk02021bf0 *v18 = func_02022a04(v16);
                        if (v18 != NULL) {
                            v18->mUnk_5c = -32222;
                            v18->mUnk_68 = 0x2e14;
                            v18->mUnk_6c = 0x29cf;
                            v18->mUnk_70 = 0xc5f;
                        }
                        v18 = func_02022a04(v17);
                        if (v18 != NULL) {
                            v18->mUnk_68 = 0x4b17;
                            v18->mUnk_70 = 0x3999;
                        }
                        func_ov130_02123270(0x121, mUnk_5bdc.mUnk_04);
                        mUnk_6f28++;
                    }
                }
            } else {
                mUnk_6f28++;
                if (mUnk_6f28 >= 90) {
                    func_ov128_020bc120(15);
                    func_ov128_020ba26c(3);
                    mUnk_6f10 = 5;
                }
            }
            if (func_02045e10((UnkStruct_020391e8 *) &mUnk_5c14) >= 16) {
                mUnk_5c38.mUnk_04 += (s16) (func_02045e10((UnkStruct_020391e8 *) &mUnk_5c14) * 10000 / mUnk_5c70);
                mUnk_5c38.mUnk_08 = func_02043b6c(mUnk_5c14.mUnk_04, mUnk_5c14.mUnk_08);
            }
            break;
        case 5:
            mUnk_b2 = 0;
            break;
    }
    func_ov128_020f2f74();
    func_ov128_020ee86c();
    func_ov128_020ef914();
    return 1;
}
