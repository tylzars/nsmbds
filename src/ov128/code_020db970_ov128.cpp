#include "ov128/code_020db970_ov128.h"

void func_ov128_020db970(UnkStruct_020db4a4 *a) {
    s32 v1;
    s16 v2;
    s16 v3;
    s16 v8;
    UnkStruct_020db4a4 *v4;
    UnkStruct_020db4a4 *v5;
    UnkStruct_020db4a4 *v6;
    UnkStruct_020db4a4 *v7;
    if (data_ov128_02104384 != NULL) {
        v1 = data_ov128_02104384->mUnk_a8;
    } else {
        v1 = 0;
    }
    if (v1 < 5) {
        data_ov128_021060f4 = 6;
        data_ov128_021060e8 = 6;
        data_ov128_020ff974 = 5;
    } else if (v1 < 10) {
        data_ov128_021060f4 = 8;
        data_ov128_021060e8 = 7;
        data_ov128_020ff974 = 8;
    } else {
        data_ov128_021060f4 = 10;
        data_ov128_021060e8 = 8;
        data_ov128_020ff974 = 10;
    }
    data_ov128_020ff97c = data_ov128_021060e8 * data_ov128_021060f4;
    data_ov128_020ff980 = data_ov128_020ff97c;
    do {
        for (v2 = 0; v2 < 8; v2++) {
            if (v2 < data_ov128_021060e8) {
                data_ov128_020ff9b4[v2] = data_ov128_021060f4;
            } else {
                data_ov128_020ff9b4[v2] = 0;
            }
        }
        for (v3 = 0, v4 = a; v3 < 80; v3++) {
            v4->func_ov128_020dc1dc(v3);
            if (v3 < data_ov128_020ff980) {
                v4->mUnk_38 = func_ov128_020db774();
            }
            v4++;
        }
        data_ov128_021060f0 = NULL;
        data_ov128_021060ec = NULL;
        data_ov128_021060e0 = 0;
        data_ov128_021060fc = 0;
        data_ov128_020ff978 = 0;
        data_ov128_021060f8 = a;
        for (v8 = 0; v8 < data_ov128_020ff980 - 1; v8++) {
            v5 = &a[v8];
            v6 = &a[v8 + 1];
            v7 = v5->mUnk_08;
            v5->mUnk_08 = v6;
            v6->mUnk_04 = v5;
            while (v6->mUnk_08 != NULL) {
                v6 = v6->mUnk_08;
            }
            v6->mUnk_08 = v7;
        }
    } while (func_ov128_020db8f8() == 0);
}

void UnkStruct_020db4a4::func_v0() {
    if (mUnk_3a == 0) {
        return;
    }
    if (mUnk_39 == 0) {
        return;
    }
    if (mUnk_39 == 3) {
        if ((data_0208b668 & 8) != 0) {
            return;
        }
        if (data_ov128_021060f0 != NULL && data_ov128_021060ec != NULL) {
            if (data_ov128_021060e0 < 8) {
                return;
            }
        }
    }
    func_ov127_02099dc8(data_ov128_02106100[data_ov128_020ff9d4[(mUnk_38 + 1) * 5 + (mUnk_30 >> 12)]],
                        (mUnk_0c.mUnk_04 >> 12) + 24, (mUnk_0c.mUnk_08 >> 12) + 24, -1, -1);
}

void UnkStruct_020db4a4::func_v1(s32 a) {
    switch (mUnk_39) {
        case 0:
            mUnk_34--;
            if (mUnk_34 != 0) {
                return;
            }
            data_ov128_020ff97c--;
            func_ov128_020dc050(a);
            return;
        case 2:
            if (mUnk_36 != a) {
                func_ov128_020dc050(a);
                return;
            }
            if (func_ov128_020dbe9c() == 0) {
                return;
            }
            if (data_ov128_021060f0 == NULL) {
                data_ov128_021060f0 = this;
                mUnk_39 = 3;
                func_ov130_021232a8(0x117);
                return;
            }
            if (func_ov128_020dbf60(data_ov128_021060f0) != 0) {
                data_ov128_021060ec = this;
                data_ov128_021060e0 = 32;
                mUnk_39 = 3;
                func_ov130_021232a8(0x118);
                if (data_ov128_02104874 == 0) {
                    data_ov128_02104874 = 1;
                }
                return;
            }
            func_ov130_021232bc(9);
            data_ov128_021060f0->mUnk_39 = 2;
            data_ov128_021060f0 = NULL;
            return;
        case 3:
            if (func_ov128_020dbe9c() == 0) {
                return;
            }
            mUnk_39 = 2;
            if (data_ov128_021060f0 != this) {
                return;
            }
            if (data_ov128_021060ec != NULL) {
                return;
            }
            func_ov130_021232a8(0x119);
            data_ov128_021060f0 = NULL;
            return;
        case 1:
        case 4:
            func_02043464(&mUnk_0c.mUnk_04, mUnk_18.mUnk_04, mUnk_24.mUnk_04);
            func_02043464(&mUnk_0c.mUnk_08, mUnk_18.mUnk_08, mUnk_24.mUnk_08);
            func_02043464(&mUnk_30, 0x4000, 0x300);
            if (func_02045ddc((Unk020391e8 *) &mUnk_0c, &mUnk_18.mUnk_04) != 0) {
                return;
            }
            if (mUnk_30 != 0x4000) {
                return;
            }
            mUnk_39 = 2;
            func_02043464(&data_ov128_021060fc, 0, 1);
            mUnk_24.mUnk_04 = 0;
            mUnk_24.mUnk_08 = 0;
            return;
        case 5:
            if (func_0204354c(&mUnk_34, 0, 1) == 0) {
                return;
            }
            func_02043464(&mUnk_0c.mUnk_04, -0x30000, 0x10000);
            return;
    }
}

static inline BOOL func_ov128_020dbe9c_inline(u8 a) {
    if (data_0208b4c8[a].mUnk_00 != 0) {
        if (data_0208b4c8[a].mUnk_01 != 0) {
            return 1;
        }
    }
    return 0;
}

// non-matching: movne r0, #1 / mov r0, #0 then cmp r0, #0 after the two ldrb tests, not mov r2, #0 before the first
// ldrb and movne r2, #1 then cmp r2, #0; size 0xc8 vs 0xc4
BOOL UnkStruct_020db4a4::func_ov128_020dbe9c() {
    u8 v1;
    s32 v3;
    s32 v4;
    if (data_ov128_020ff970 == 0) {
        return 0;
    }
    if (func_ov128_020db878() == 0) {
        v1 = data_0208b4c4;
        if (func_ov128_020dbe9c_inline(v1) != 0) {
            v3 = data_0208b4c8[v1].mUnk_02 - (mUnk_0c.mUnk_04 >> 12);
            v4 = data_0208b4c8[v1].mUnk_03 - (mUnk_0c.mUnk_08 >> 12);
            if (v3 > 7 && v3 < 40 && v4 > 0 && v4 < 49) {
                return 1;
            }
        }
    }
    return 0;
}

// non-matching: sub sp, sp, #4 at entry and add sp, sp, #4 before both pops, push {r4, r5, lr} not push {r4, r5, r6,
// lr}; the smull pairs and the lsr/asr between them are in a different order; size 0xbc vs 0xa4
BOOL UnkStruct_020db4a4::func_ov128_020dbf60(UnkStruct_020db4a4 *a) {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    if (a->mUnk_38 == mUnk_38) {
        v1 = a->mUnk_36;
        v2 = mUnk_36;
        v3 = v2 % 5 - v1 % 5;
        if (v3 < 0) {
            v3 = -v3;
        }
        v4 = v2 / 5 - v1 / 5;
        if (v3 < 2) {
            if (v4 < 0) {
                v4 = -v4;
            }
            if (v4 < 2) {
                return 1;
            }
        }
    }
    return 0;
}

void UnkStruct_020db4a4::func_ov128_020dc004(s32 a) {
    mUnk_34 = (4 - a % 5) << 1;
    mUnk_39 = 5;
}

void UnkStruct_020db4a4::func_ov128_020dc050(s32 a) {
    if (a >= 20) {
        return;
    }
    if (mUnk_36 >= 20) {
        mUnk_0c.mUnk_04 = (112 - ((data_ov128_020ff97c >> 2) << 1)) << 12;
        mUnk_0c.mUnk_08 = -0x30000;
        data_ov128_021060e4 = this;
        mUnk_39 = 1;
    } else if (mUnk_39 == 0) {
        mUnk_0c.mUnk_04 = (112 - ((data_ov128_020ff97c >> 2) << 1)) << 12;
        mUnk_0c.mUnk_08 = -0x30000;
        mUnk_39 = 4;
        data_ov128_021060fc++;
    } else {
        mUnk_39 = 4;
        data_ov128_021060fc++;
    }
    mUnk_18.mUnk_04 = ((a % 5 << 5) + 48) << 12;
    mUnk_18.mUnk_08 = (a / 5 * 48) << 12;
    mUnk_36 = a;
    mUnk_24 = ((UnkStruct_020391e8(*)(UnkStruct_020391e8 *, s32 *)) func_02045fb8)(&mUnk_18, &mUnk_0c.mUnk_04);
    func_02045f14((Unk020391e8 *) &mUnk_24, 0x124);
    if (mUnk_24.mUnk_04 < 0) {
        mUnk_24.mUnk_04 = -mUnk_24.mUnk_04;
    }
    if (mUnk_24.mUnk_08 < 0) {
        mUnk_24.mUnk_08 = -mUnk_24.mUnk_08;
    }
}

void UnkStruct_020db4a4::func_ov128_020dc1dc(s32 a) {
    mUnk_36 = a;
    if (a >= 20) {
        mUnk_34 = 1;
    } else {
        mUnk_34 = a % 5 * 2 + 1;
    }
    mUnk_30 = 0;
    if (a == 19) {
        data_ov128_021060e4 = this;
    }
    mUnk_3a = 1;
    mUnk_24.mUnk_04 = 0;
    mUnk_24.mUnk_08 = 0;
    mUnk_39 = 0;
    mUnk_08 = NULL;
    mUnk_04 = mUnk_08;
}

void UnkStruct_020db3bc::func_ov128_020dc270() {
    if (data_ov128_020ff97c == 0) {
        return;
    }
    func_ov128_020b8934(232, 40, data_ov128_020ff97c, -1, -1, 0, 0);
    func_ov127_02099dc8(data_ov128_021012c4, 232, 24, -1, -1);
}

inline UnkStruct_020bbd50::UnkStruct_020bbd50() {}

BOOL UnkStruct_020db3bc::func_vd9() {
    UnkStruct_020db4a4 *v1;
    s32 v3;
    s32 v4;
    UnkStruct_020db4a4 *v2;
    mUnk_2520.func_ov127_0209dc5c();
    func_ov128_020bafe4(12, 12, 0);
    func_ov128_020bfb64();
    func_ov128_020bb07c(224, 20, 1);
    v1 = data_ov128_021060e4;
    v3 = 0;
    do {
        if (v1 == NULL) {
            break;
        }
        if (v1->mUnk_24.mUnk_08 > 0) {
            v1->func_v0();
        }
        v3++;
        v1 = v1->mUnk_04;
    } while (v3 < 20);
    v2 = data_ov128_021060e4;
    v4 = 0;
    do {
        if (v2 == NULL) {
            break;
        }
        if (v2->mUnk_24.mUnk_08 == 0) {
            v2->func_v0();
        }
        v4++;
        v2 = v2->mUnk_04;
    } while (v4 < 20);
    func_ov128_020dc270();
    mUnk_2ddc.func_ov127_0209e8bc();
    return 1;
}

// non-matching: the first func_ov128_020b914c call holds data_ov128_02104384 in r1 and the mUnk_9c load in r2, not in
// r2 and r1; 10 words differ (first +0x234)
BOOL UnkStruct_020db3bc::func_vd6() {
    s32 v1;
    s32 v2;
    UnkStruct_020bb3b4 *v3;
    s32 v5;
    s32 v6;
    s32 v7;
    switch (mUnk_440c) {
        case 1:
            mUnk_440c++;
            if (mUnk_b3 == 0) {
                mUnk_b2 = 1;
                mUnk_b3 = 1;
                mUnk_b0 = 0;
            }
        case 2:
            data_ov128_020ff978 = (mUnk_4412 * 5) << 12;
            if (mUnk_4412 == 4) {
                if (func_ov128_020db878() == 0) {
                    mUnk_4412 = 0;
                    mUnk_440c++;
                }
            }
            break;
        case 3:
            if (func_ov128_020db7f8() == 0) {
                if (data_ov128_020ff970 == 1) {
                    data_ov128_020ff970 = 0;
                }
                v1 = data_ov128_020ff978 >> 12;
                if (data_ov128_020ff97c != 0 && v1 > 10 && v1 <= 18 && mUnk_2ddc.func_ov127_0209e7d0() != 0) {
                    mUnk_4412 = 0;
                    mUnk_2ddc.mUnk_2ea = 0;
                    mUnk_2ddc.func_ov127_0209e208(2, &mUnk_4412);
                    if (data_ov128_020ff97c == 2) {
                        mUnk_2ddc.mUnk_24 = 0;
                    }
                } else {
                    v2 = mUnk_4412 + 18;
                    if (v1 >= v2) {
                        BOOL v5;
                        if (data_ov128_021060f0 != NULL && data_ov128_021060ec != NULL) {
                            v5 = 1;
                        } else {
                            v5 = 0;
                        }
                        if (v5 == 0) {
                            data_ov128_020ff978 = v2 << 12;
                        }
                    }
                }
            } else if (data_ov128_020ff970 == 0) {
                if (func_ov128_020db8f8() != 0) {
                    data_ov128_020ff970 = 1;
                } else {
                    if (data_ov128_020ff980 != 0) {
                        if (mUnk_2ddc.mUnk_24 == 1) {
                            mUnk_2ddc.mUnk_24 = 0;
                        } else if (mUnk_2ddc.func_ov127_0209e75c() != 0) {
                            v3 = data_ov128_02104384;
                            if (v3 != NULL) {
                                if (v3->mUnk_a8 > 0) {
                                    v3->mUnk_a8--;
                                }
                            }
                            mUnk_2ddc.func_ov127_0209df2c();
                            func_ov128_020ba26c(5);
                            v3 = data_ov128_02104384;
                            v5 = data_ov128_020ff980;
                            v6 = (v3 != NULL ? v3->mUnk_9c : 0) - v5;
                            func_ov128_020b914c(v6, v3 != NULL ? v3->mUnk_a8 : 0);
                            mUnk_b2 = 0;
                            mUnk_440c++;
                        }
                    } else {
                        v3 = data_ov128_02104384;
                        if (v3 != NULL) {
                            if (v3->mUnk_a8 < 9999) {
                                v3->mUnk_a8++;
                            }
                            if (v3->mUnk_a8 > v3->mUnk_ac) {
                                v3->mUnk_ac = v3->mUnk_a8;
                            }
                        }
                        func_ov128_020b949c(mUnk_a8);
                        mUnk_2ddc.func_ov127_0209de3c();
                        func_ov128_020ba26c(4);
                        v3 = data_ov128_02104384;
                        v6 = v3 != NULL ? v3->mUnk_9c : 0;
                        v7 = v3 != NULL ? v3->mUnk_a8 : 0;
                        func_ov128_020b914c(data_ov128_020ff974 + v6, v7);
                        mUnk_b2 = 0;
                        mUnk_440c++;
                    }
                    data_ov128_020ff970 = 0;
                }
            }
            break;
    }
    func_ov128_020bfce0();
    mUnk_2ddc.func_ov127_0209eb84();
    func_ov128_020db4c8();
    return 1;
}

BOOL UnkStruct_020db3bc::func_v4(s32 a) {
    UnkStruct_020db4a4 *v1;
    s32 v2;
    s32 v3;
    switch (mUnk_440c) {
        case 4:
            func_ov127_020996ac(47);
            mUnk_440c++;
            break;
        case 5:
            if (mUnk_2ddc.func_ov127_0209e7d0() != 0) {
                if (data_ov128_020ff980 != 0) {
                    func_ov128_020bf594(data_ov128_020ff980);
                    mUnk_440e = -1;
                } else {
                    func_ov128_020bee78(data_ov128_020ff974);
                }
                mUnk_4412 = 0;
                mUnk_440c++;
            }
            break;
        case 6:
            if (data_ov128_021060f8 != NULL && data_ov128_021060f8->mUnk_3a != 0) {
                if (func_0204354c(&mUnk_440e, 0, 1) != 0) {
                    mUnk_440e = 16;
                    v3 = mUnk_4412;
                    v1 = data_ov128_021060e4;
                    v2 = 0;
                    if (v3 > 0) {
                        do {
                            if (v1 == NULL) {
                                break;
                            }
                            v2++;
                            v1 = v1->mUnk_04;
                        } while (v2 < v3);
                    }
                    if (v1 != NULL) {
                        v1->mUnk_3a = 0;
                    }
                    mUnk_4412++;
                }
            } else if ((u16) data_ov128_02104844 <= 1) {
                mUnk_440c++;
            }
            break;
        case 7:
            v2 = data_ov128_02104384 != NULL ? data_ov128_02104384->mUnk_9c : 0;
            if (v2 != 0) {
                return 1;
            }
            func_ov128_020db714();
            mUnk_440e = 30;
            mUnk_440c++;
            break;
        case 8:
            if (func_0204354c(&mUnk_440e, 0, 1) != 0) {
                return 1;
            }
            break;
    }
    return 0;
}

void UnkStruct_020db3bc::func_v3(s32 a) {
    func_ov128_020db970(mUnk_314c);
    data_ov128_020ff970 = 0;
    mUnk_4412 = 0;
    mUnk_2ddc.mUnk_2ea = 1;
    mUnk_2ddc.func_ov127_0209e6a8(4, 4, &mUnk_4412);
    mUnk_2ddc.mUnk_24 = 1;
    mUnk_440e = 0;
    mUnk_440c = 1;
    func_ov128_020bfdc8();
    data_ov128_020fe5c0 = 1;
}

// non-matching: no mov r0, r4 before the func_ov128_020bbdc0 call; size 0x12c vs 0x130
BOOL UnkStruct_020db3bc::func_ov128_020dc9c4() {
    void *v1;
    void *v2;
    func_ov127_02099af0(32);
    func_ov128_020bbdc0();
    v1 = func_020087f0(0xcd14);
    v2 = func_020087f0(0xcd07);
    func_02067258((u8 *) v1, (u16 *) HW_DB_OBJ_VRAM);
    GXS_LoadOBJPltt(v2, 0, 256);
    func_020087c0(v1);
    func_020087c0(v2);
    data_0208b594 = 17;
    data_0208b590 = 24;
    reg_G2_BG0CNT = (reg_G2_BG0CNT & ~3) | 1;
    reg_G2S_DB_BG1CNT = reg_G2S_DB_BG1CNT & ~3;
    mUnk_2520.func_ov127_0209dc5c();
    if (mUnk_2ddc.func_ov127_0209ec2c() == 0) {
        return 0;
    }
    func_ov128_020bc140();
    mUnk_9c = func_ov128_020b9254();
    mUnk_a0 = mUnk_9c;
    v1 = (void *) func_ov128_020b921c();
    if (data_ov128_02104384 != NULL) {
        data_ov128_02104384->mUnk_a8 = (s32) v1;
    }
    func_v3(-1);
    mUnk_440e = 0;
    return 1;
}

inline UnkStruct_020db3bc::UnkStruct_020db3bc() {}

UnkStruct_020db3bc *func_ov128_020dcaf4(void) {
    return new UnkStruct_020db3bc();
}

UnkStruct_020db4a4::UnkStruct_020db4a4() : mUnk_04(NULL), mUnk_08(NULL), mUnk_0c(0), mUnk_18(0), mUnk_24(0) {}

UnkStruct_020e1544::~UnkStruct_020e1544() {}

void UnkStruct_020e1544::func_ov128_020dcc0c() {
    s32 v1;
    for (v1 = 0; v1 < 3; v1++) {
        if (mUnk_2d18[v1].mUnk_15 != 0) {
            func_ov130_02125c28(0, data_ov128_02104358, mUnk_2d18[v1].mUnk_00 >> 12, mUnk_2d18[v1].mUnk_04 >> 12, -1,
                                -1, 0x1000, 0x1000, mUnk_2d18[v1].mUnk_10, -1);
        }
    }
}

void UnkStruct_020e1544::func_ov128_020dcc94() {
    s32 v1;
    for (v1 = 0; v1 < 3; v1++) {
        mUnk_2d18[v1].mUnk_00 = (data_ov128_020fb91c[v1] << 12) - mUnk_3abc[0].mUnk_00;
        mUnk_2d18[v1].mUnk_04 = -mUnk_3abc[0].mUnk_04;
        if (mUnk_2d18[v1].mUnk_16 != 0) {
            mUnk_2d18[v1].mUnk_10 -= 0x40;
            if ((s16) mUnk_2d18[v1].mUnk_10 <= -0x1000) {
                mUnk_2d18[v1].mUnk_10 = 0xf000;
                mUnk_2d18[v1].mUnk_16 = 0;
            }
        } else {
            mUnk_2d18[v1].mUnk_10 += 0x40;
            if ((s16) mUnk_2d18[v1].mUnk_10 >= 0x1000) {
                mUnk_2d18[v1].mUnk_10 = 0x1000;
                mUnk_2d18[v1].mUnk_16++;
            }
        }
    }
}

void UnkStruct_020e1544::func_ov128_020dcd48() {
    s32 v1;
    for (v1 = 0; v1 < 3; v1++) {
        if (mUnk_2d18[v1].mUnk_14 == 0) {
            mUnk_2d18[v1].mUnk_14 = 1;
            mUnk_2d18[v1].mUnk_15 = 1;
            mUnk_2d18[v1].mUnk_00 = (data_ov128_020fb91c[v1] << 12) - mUnk_3abc[0].mUnk_00;
            mUnk_2d18[v1].mUnk_04 = -mUnk_3abc[0].mUnk_04;
            mUnk_2d18[v1].mUnk_12 = 0;
            mUnk_2d18[v1].mUnk_10 = 0;
            mUnk_2d18[v1].mUnk_16 = 0;
        }
    }
}

void UnkStruct_020e1544::func_ov128_020dcdc0() {
    s32 v1;
    for (v1 = 0; v1 < 3; v1++) {
        mUnk_2d18[v1].mUnk_14 = 0;
        mUnk_2d18[v1].mUnk_15 = 0;
    }
}

void UnkStruct_020e1544::func_ov128_020dcde8(s32 a) {
    s32 v1;
    mUnk_3abc[a].mUnk_00 += mUnk_3abc[a].mUnk_08;
    mUnk_3abc[a].mUnk_04 += mUnk_3abc[a].mUnk_0c;
    if (mUnk_3abc[a].mUnk_08 <= -0x1000) {
        mUnk_3abc[a].mUnk_08 += 0x40;
    }
    if (mUnk_3abc[a].mUnk_0c >= 0x3000) {
        mUnk_3abc[a].mUnk_0c += 0x100;
    }
    v1 = mUnk_3abc[a].mUnk_04 >> 12;
    func_02023b94(mUnk_3abc[a].mUnk_00 >> 12, v1);
    if (v1 < 64) {
        return;
    }
    mUnk_3abc[a].mUnk_10 = 600;
    mUnk_3abc[a].mUnk_13 = 0;
    data_0208b594 &= ~4;
    func_ov128_020dcdc0();
}
