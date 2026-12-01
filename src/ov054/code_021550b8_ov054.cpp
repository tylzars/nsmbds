#include "ov054/code_021550b8_ov054.h"
#include "ov054/code_02153db4_ov054.h"
#include "ov054/unk_types.h"
#include "ov010/code_02108bec.h"

inline UnkStruct_02039208::UnkStruct_02039208() {}

Unk0216d168Fn data_ov054_02171750 = &UnkStruct_0216d168::func_ov054_021556c4;
Unk0216d168Fn data_ov054_02171758 = &UnkStruct_0216d168::func_ov054_02155520;

// non-matching: regs, sched: mov r0, #512 and rsb r0, r0, #0 before str r0, [r4, #188] vs mov r0, #512 and rsb r1, r0,
// #0 right after the func_ov000_020a46bc call; zero kept in r1 vs r2 for the strb, strh and str stores after it; 21
// words differ (first +0x1f8)
s32 UnkStruct_0216d168::func_v0() {
    if (func_v13(0x40, data_0208b720) == 0) {
        return 0;
    }
    func_ov054_02155390(func_ov054_021553b8);
    func_ov054_0215545c(this);
    mUnk_3e9 = 1;
    u32 v1 = mUnk_08;
    mUnk_4e0 = v1 & 0xf;
    if (((v1 >> 4) & 0xf) != 0) {
        mUnk_5c.x = mUnk_5c.x + 0x8000;
    }
    mUnk_4e4 = 0x1000;
    mUnk_4e8 = mUnk_4e4;
    if (mUnk_4e0 == 0) {
        ((UnkStruct_020a6c28 *) &mUnk_1d0)
            ->func_ov000_020ab010((s32) this, &data_ov054_0216c014, &data_ov054_0216c020, &data_ov054_0216c04c, 0);
        mUnk_ec.x = 0x1000;
        mUnk_ec.y = 0x1000;
        mUnk_ec.z = 0x1000;
        mUnk_2bc = 1;
        mUnk_3c0 = 1;
    } else {
        ((UnkStruct_020a6c28 *) &mUnk_1d0)
            ->func_ov000_020ab010((s32) this, &data_ov054_0216c05c, &data_ov054_0216c02c, &data_ov054_0216c03c, 0);
        mUnk_ec.x = 0x2000;
        mUnk_ec.y = 0x2000;
        mUnk_ec.z = 0x2000;
        mUnk_2bc = 2;
        mUnk_3c0 = 2;
    }
    mUnk_1d0.mUnk_64.mUnk_04 = mUnk_5c.x;
    mUnk_120.func_ov000_020a47a0((Unk020ca8b8 *) this, &data_ov054_0216c06c, 0);
    mUnk_4d4 = MUL_FIXED12_ROUNDED(mUnk_ec.y, 0xc000);
    mUnk_4d8 = MUL_FIXED12_ROUNDED(mUnk_ec.y, 0xc000);
    mUnk_4a4 = 0;
    mUnk_4a8 = mUnk_4d4;
    mUnk_4ac = MUL_FIXED12_ROUNDED(mUnk_ec.x, 0x8000);
    mUnk_4b0 = mUnk_4d8;
    mUnk_120.mUnk_14.mUnk_00 = mUnk_4a4;
    mUnk_120.mUnk_14.mUnk_04 = mUnk_4a8;
    mUnk_120.mUnk_14.mUnk_08 = mUnk_4ac;
    mUnk_120.mUnk_14.mUnk_0c = mUnk_4b0;
    mUnk_120.func_ov000_020a46bc();
    mUnk_8c.x = mUnk_4a4;
    mUnk_8c.y = mUnk_4a8;
    mUnk_8c.z = 0;
    mUnk_506 = 0;
    mUnk_505 = 0;
    mUnk_4ec[0] = 0;
    mUnk_4ec[1] = 0;
    mUnk_4f2[0] = 0;
    mUnk_4f2[1] = 0;
    mUnk_bc = -0x200;
    mUnk_49d = 0xff;
    mUnk_49c = 0;
    mUnk_484.mUnk_04 = 0;
    mUnk_484.mUnk_08 = 0;
    mUnk_490.mUnk_04 = 0;
    mUnk_490.mUnk_08 = 0;
    mUnk_3b4 = mUnk_3b4 & ~6;
    func_ov054_02155cec(&data_ov054_02171750);
    return 1;
}

s32 UnkStruct_0216d168::func_v15() {
    return mUnk_3f4.func_02019948((NNSG3dResFileHeader *) func_02009cb4(0x563), 0, 0) != 0;
}

void UnkStruct_0216d168::func_ov054_02155390(NNSG3dSbcCallBackFunc a) {
    mUnk_3f4.func_02019838(a, 0, 6, 2);
}

void func_ov054_021553b8(NNSG3dRS *a) {
    if (a->mC[1] == 1) {
        UnkStruct_0216d168 *v1 = (UnkStruct_0216d168 *) a->mRenderObj->mPtrUser;
        if (v1 != 0) {
            a->mJntAnmResult->mFlag = a->mJntAnmResult->mFlag & ~1;
            a->mJntAnmResult->mScale.x = v1->mUnk_4e4;
            a->mJntAnmResult->mScale.y = 0x1000;
            a->mJntAnmResult->mScale.z = 0x1000;
        }
    }
    if (a->mC[1] == 2) {
        UnkStruct_0216d168 *v1 = (UnkStruct_0216d168 *) a->mRenderObj->mPtrUser;
        if (v1 != 0) {
            a->mJntAnmResult->mFlag = a->mJntAnmResult->mFlag & ~1;
            a->mJntAnmResult->mScale.x = v1->mUnk_4e8;
            a->mJntAnmResult->mScale.y = 0x1000;
            a->mJntAnmResult->mScale.z = 0x1000;
        }
    }
}

void UnkStruct_0216d168::func_ov054_0215545c(void *a) {
    mUnk_3f4.mUnk_04.mPtrUser = a;
}

void UnkStruct_0216d168::func_v33() {
    mUnk_5c.z = 0x80000;
    func_ov054_02155cec(&data_ov054_02171750);
    mUnk_120.mUnk_14.mUnk_18 = (Unk020a4820Fn) func_ov054_02155d78;
}

void UnkStruct_0216d168::func_v32() {
    func_ov000_020990d4();
    mUnk_1d0.func_ov000_020aa990(mUnk_1d0.mUnk_7c);
    func_ov000_02099040();
}

void UnkStruct_0216d168::func_v36() {
    if (mUnk_11e == -1) {
        return;
    }
    func_ov011_0212bde0(func_02020608(mUnk_11e), this);
    mUnk_11e = -1;
    mUnk_288.func_0201d954(0);
    mUnk_1d0.mUnk_7c = 0;
    mUnk_2c6 = mUnk_2c6 & 0xfffe;
    mUnk_502 = 0;
}

void UnkStruct_0216d168::func_v35() {}

BOOL UnkStruct_0216d168::func_ov054_02155520() {
    if (mUnk_504 == 0) {
        mUnk_504 = mUnk_504 + 1;
    }
    return 1;
}

BOOL UnkStruct_0216d168::func_v28() {
    func_ov000_020a08a4();
    func_ov000_0209c85c();
    func_ov000_020990d4();
    mUnk_1d0.func_ov000_020aa990(mUnk_1d0.mUnk_7c);
    func_ov000_02099040();
    if (func_ov000_02098fbc() != 0) {
        func_ov000_0209ab90(1, 0, 0x18000, mUnk_11e);
        func_v55();
    }
    if ((mUnk_1d0.mUnk_7c & 0x1f40) != 0) {
        mUnk_502 = mUnk_502 + 1;
        if (mUnk_502 <= 3) {
            func_ov000_020998e4(0x300, 0x800, 0x800);
        } else {
            mUnk_502 = 3;
            mUnk_cc.x = 0;
            mUnk_cc.y = 0;
        }
        if (mUnk_cc.y == 0) {
            mUnk_340 = 0;
            mUnk_cc.x = 0;
            UnkStruct_0216d168::func_v33();
            mUnk_11e = -1;
            return 1;
        }
    } else if ((mUnk_1d0.mUnk_7c & 0xe000) != 0) {
        mUnk_cc.y = -0xd00;
    }
    u8 v1 = mUnk_2bd;
    if ((mUnk_1d0.mUnk_7c & (0x15 << v1)) != 0) {
        mUnk_2bd = v1 ^ 1;
        mUnk_cc.x = -mUnk_cc.x;
        mUnk_dc.x = -mUnk_dc.x;
        func_02012398(0x16f, (Unk02012038 *) &mUnk_5c);
    }
    func_ov000_0209c820(-0x300);
    func_ov000_0209adb0((u32) ((mUnk_2c6 & 2) << 15) >> 16);
    return 1;
}

BOOL UnkStruct_0216d168::func_ov054_021556c4() {
    s8 v1 = mUnk_504;
    if (v1 == 0) {
        mUnk_504 = v1 + 1;
        mUnk_bc = -0x200;
    } else if (v1 != -1) {
        if (mUnk_506 != 0) {
            mUnk_506 = mUnk_506 - 1;
        }
        func_ov000_020a08a4();
        func_ov000_0209c85c();
        if ((func_ov000_020991f8() & 1) != 0) {
            mUnk_4f6 = 1;
            mUnk_4f0 = 0;
            mUnk_cc.x = 0;
            if (mUnk_31c.x != 0) {
                mUnk_4f0 = 1;
                mUnk_4dc = mUnk_31c.x;
            }
        } else if (mUnk_4f6 != 0) {
            mUnk_4f6 = 0;
            if (mUnk_4f0 != 0) {
                mUnk_cc.x = mUnk_4dc;
            } else {
                mUnk_cc.x = 0;
            }
            mUnk_4f0 = 0;
        }
        func_ov054_02155be0();
        if (mUnk_506 != 0) {
            if (mUnk_4f8[0] != 0) {
                func_ov054_02155938(0);
            }
            if (mUnk_4f8[1] != 0) {
                func_ov054_02155938(1);
            }
        }
        if (mUnk_506 == 1) {
            mUnk_500 = 0;
            mUnk_505 = 4;
        }
        if (mUnk_4e0 == 0) {
            u8 v2 = mUnk_506;
            if (v2 >= 12) {
                mUnk_4e4 = 0x1000 - (17 - v2) * 0x2cc;
            } else if (v2 >= 7) {
                mUnk_4e4 = 0x200;
            } else if (v2 < 3) {
                mUnk_4e4 = 0x1000;
            } else {
                mUnk_4e4 = (6 - v2) * 0x380 + 0x200;
            }
        } else {
            u8 v2 = mUnk_506;
            if (v2 >= 25) {
                mUnk_4e4 = 0x1000 - (33 - v2) * 0x1c0;
            } else if (v2 >= 15) {
                mUnk_4e4 = 0x200;
            } else if (v2 >= 3) {
                mUnk_4e4 = 0x200 + (14 - v2) * 0x12a;
            } else {
                mUnk_4e4 = 0x1000;
            }
        }
        mUnk_4e8 = func_01ffc9c0(0x1000, mUnk_4e4);
        u8 v3 = mUnk_506;
        if (v3 != 0) {
            if (v3 == 1) {
                mUnk_4a8 = mUnk_4d4;
                mUnk_4b0 = mUnk_4d8;
            } else {
                s32 v4 = func_01ffc9c0(mUnk_4d4, 0x2000 - mUnk_4e4);
                mUnk_4a8 = v4;
                mUnk_4b0 = v4;
            }
            mUnk_120.mUnk_14.mUnk_00 = mUnk_4a4;
            mUnk_120.mUnk_14.mUnk_04 = mUnk_4a8;
            mUnk_120.mUnk_14.mUnk_08 = mUnk_4ac;
            mUnk_120.mUnk_14.mUnk_0c = mUnk_4b0;
        }
    }
    return 1;
}

void UnkStruct_0216d168::func_ov054_02155938(s32 a) {
    UnkStruct_021284e8 *v1 = func_02020608(a);
    if ((v1->mUnk_1d0.mUnk_7c & 0xe000) != 0) {
        mUnk_4fc[a] = 0;
        mUnk_4f8[a] = 0;
        mUnk_4ec[a] = 0;
        mUnk_4f2[a] = 8;
        return;
    }
    v1->mUnk_b4 = 0;
    if (mUnk_4e0 == 0) {
        if (func_ov054_02155b6c(v1, a) != 0) {
            mUnk_4c4[a] = data_ov054_0216c004[mUnk_4e0];
            mUnk_4fc[a] = 1;
        } else if (mUnk_506 == 1) {
            if (mUnk_4fc[a] == 0) {
                mUnk_4c4[a] = 0x2d00;
                mUnk_4fc[a] = 2;
            }
        }
    } else {
        if (func_ov054_02155b6c(v1, a) != 0) {
            mUnk_4c4[a] = data_ov054_0216c004[mUnk_4e0];
            mUnk_4fc[a] = 1;
        } else if (mUnk_506 < 3) {
            if (mUnk_4fc[a] == 0) {
                mUnk_4c4[a] = 0x2d00;
                mUnk_4fc[a] = 2;
            }
        }
    }
    v1->mUnk_5c.y = mUnk_4b4.y + data_ov054_0216c00c[mUnk_4e0];
    v1->mUnk_5c.x = mUnk_4cc[a];
    if (mUnk_506 == 1) {
        func_02012398(0x172, (Unk02012038 *) &mUnk_5c);
        if (mUnk_4fc[a] == 0) {
            return;
        }
        if (mUnk_4fc[a] == 2) {
            func_ov011_0212be70((UnkStruct_0209a0f4 *) v1, mUnk_4c4[a], 0, 0, 1, 0);
        } else {
            func_ov011_0212be70((UnkStruct_0209a0f4 *) v1, mUnk_4c4[a], 0, 1, 1, 0);
        }
        v1->mUnk_b4 = 0;
        mUnk_4fc[a] = 0;
        mUnk_4f8[a] = 0;
        mUnk_4ec[a] = 0;
    } else {
        v1->mUnk_77c = v1->mUnk_77c | 0x80;
    }
}

BOOL UnkStruct_0216d168::func_ov054_02155b6c(UnkStruct_021284e8 *a, s32 b) {
    if (mUnk_4ec[b] != 0) {
        if (a->func_ov011_0212c630() == 0) {
            mUnk_4ec[b] = 0;
            return 1;
        }
    } else if (a->func_ov011_0212c63c() != 0) {
        return 1;
    }
    return 0;
}

BOOL UnkStruct_0216d168::func_ov054_02155be0() {
    if (mUnk_500 != 0) {
        if (mUnk_506 == 0) {
            mUnk_506 = data_ov054_0216c000[mUnk_4e0];
        }
    }
    if (mUnk_500 == 0 && mUnk_506 == 0 && mUnk_505 == 0 && (u16) (mUnk_120.mUnk_a0 & 1) != 0) {
        if (func_ov000_020a0048((UnkStruct_020a0048 *) func_ov000_020a3d68((Unk02099b6c *) &mUnk_120)) != 0) {
            mUnk_120.mUnk_14.mUnk_18 = 0;
            func_ov054_02155cec(&data_ov054_02171758);
        }
    }
    return 1;
}

void UnkStruct_0216d168::func_v57() {}

void UnkStruct_0216d168::func_v56() {}

s32 UnkStruct_0216d168::func_v41() {
    mUnk_cc.y = 0x2000;
}

void UnkStruct_0216d168::func_ov054_02155ca4() {
    if (mUnk_4a0 == 0) {
        func_ov054_02155cec(&data_ov054_02171750);
    }
    (this->*(*mUnk_4a0))();
}

BOOL UnkStruct_0216d168::func_ov054_02155cec(Unk0216d168Fn *a) {
    if (mUnk_4a0 != a) {
        if (mUnk_4a0 != 0) {
            mUnk_504 = -1;
            (this->*(*mUnk_4a0))();
        }
        mUnk_4a0 = a;
        mUnk_504 = 0;
        (this->*(*mUnk_4a0))();
    }
    return TRUE;
}

void func_ov054_02155d78(UnkStruct_02098c78 *a, UnkStruct_02098c78 *b) {
    UnkStruct_021284e8 *v1 = (UnkStruct_021284e8 *) b->mUnk_04;
    UnkStruct_0216d168 *v2 = (UnkStruct_0216d168 *) a->mUnk_04;
    s8 v3 = v1->mUnk_11e;
    if (v2->mUnk_4f8[v3] != 0) {
        return;
    }
    if (v2->mUnk_4f2[v3] != 0) {
        return;
    }
    if (v2->func_ov054_02155e10(a, v1) == 0) {
        return;
    }
    v2->mUnk_4f8[v3] = 1;
    v2->mUnk_4cc[v3] = v1->mUnk_5c.x;
    v2->mUnk_500 = 1;
    v1->mUnk_b4 = 0;
    if (v1->func_ov011_0212c7fc() != 0) {
        v2->mUnk_4ec[v3] = 1;
    }
}

BOOL UnkStruct_0216d168::func_ov054_02155e10(UnkStruct_02098c78 *a, UnkStruct_021284e8 *b) {
    UnkStruct_02039208 v8;
    UnkStruct_02039208 *v1 = &b->mUnk_5c;
    s32 v2 = v1->x;
    s32 v3 = v1->y;
    s32 v4 = v1->z;
    BOOL v5 = 0;
    if (b->mUnk_cc.y < 0) {
        s32 v6 = a->mUnk_20 << 1;
        s32 v7 = mUnk_5c.y;
        if (v6 - (v3 - v7) < 0xa000) {
            b->mUnk_778 = b->mUnk_778 | 0x40;
            b->mUnk_5c.x = v2;
            b->mUnk_5c.y = v7 + v6;
            b->mUnk_5c.z = v4;
            v5 = 1;
        }
    }
    return v5;
}

BOOL UnkStruct_0216d168::func_ov054_02155e80() {
    func_02009c64(0x563, 0);
    return 1;
}

UnkStruct_0216d168 *func_ov054_02155ea4(void) {
    return new UnkStruct_0216d168;
}

UnkStruct_0216d298::~UnkStruct_0216d298() {}

s32 UnkStruct_0216d298::func_v9() {
    return 1;
}

BOOL UnkStruct_0216d298::func_v20() {
    func_ov054_02156564();
    func_ov000_0209adb0(0);
    return TRUE;
}

s32 UnkStruct_0216d298::func_v0() {
    mUnk_410 = mUnk_08 & 0xf;
    mUnk_411 = (mUnk_08 >> 20) & 0xf;
    mUnk_414 = (mUnk_08 >> 4) & 0xf;
    mUnk_412 = (mUnk_08 >> 8) & 0xf;
    mUnk_416 = (mUnk_08 >> 16) & 3;
    mUnk_418 = (mUnk_08 >> 19) & 1;
    mUnk_40c = (mUnk_08 >> 28) & 0xf;
    mUnk_41e = (mUnk_08 >> 24) & 0xf;
    mUnk_41a = 0;
    mUnk_41c = 0;
    mUnk_420 = 0;
    mUnk_412 = mUnk_412 + 1;
    mUnk_414 = mUnk_414 + 1;
    s32 v1 = (mUnk_412 << 16) >> 1;
    s32 v2 = (mUnk_414 << 16) >> 1;
    mUnk_3f4[0] = v1;
    mUnk_3f4[1] = -v2;
    mUnk_3f4[2] = v1;
    mUnk_3f4[3] = v2;
    mUnk_120.func_ov000_020a47a0((Unk020ca8b8 *) this, &data_ov054_0216c088, 0);
    mUnk_120.mUnk_14.mUnk_00 = mUnk_3f4[0];
    mUnk_120.mUnk_14.mUnk_04 = mUnk_3f4[1];
    mUnk_120.mUnk_14.mUnk_08 = mUnk_3f4[2];
    mUnk_120.mUnk_14.mUnk_0c = mUnk_3f4[3];
    mUnk_120.func_ov000_020a46bc();
    func_ov054_021565ac(&data_ov054_02171760);
    return 1;
}

BOOL UnkStruct_0216d298::func_ov054_02156124() {
    s8 v1 = mUnk_422;
    if (v1 == 0) {
        mUnk_422 = v1 + 1;
    } else if (v1 != -1) {
        u8 v2 = 0;
        if (*(u16 *) &mUnk_33c != 0) {
            if ((data_0208af3c & mUnk_334) != 0) {
                v2++;
            }
        } else {
            v2++;
        }
        if (v2 != 0) {
            if (mUnk_420 == 0) {
                func_ov054_02156274();
            } else if (mUnk_420 == 1) {
                if (mUnk_41a != 0) {
                    mUnk_41a = mUnk_41a - 1;
                }
                if (mUnk_41c == 2 && mUnk_41a == 10) {
                    UnkStruct_02039208 v3 = mUnk_404->mUnk_5c;
                    if (mUnk_41e == 0) {
                        func_02012290(0x16a, &v3);
                    }
                }
                if (mUnk_41a == 1) {
                    func_ov054_021564c0(mUnk_404);
                }
            }
        }
    }
    return 1;
}

BOOL UnkStruct_0216d298::func_ov054_02156274() {
    if ((u16) (mUnk_120.mUnk_a0 & 1) != 0) {
        UnkStruct_021284e8 *v1 = (UnkStruct_021284e8 *) func_ov000_020a3d68((Unk02099b6c *) &mUnk_120);
        if (mUnk_40c == 0) {
            if (v1->mUnk_7ac == 3) {
                return 0;
            }
        }
        if (mUnk_416 == 1) {
            if ((v1->mUnk_778 & 0x10000) == 0) {
                return 0;
            }
        }
        if (v1->mUnk_7b0 != 0) {
            return 0;
        }
        if (mUnk_416 != 3 && mUnk_41e != 0) {
            mUnk_420 = 2;
            v1->func_ov010_0211f274(1);
            mUnk_11f = mUnk_11f & ~4;
            data_ov000_020ca8d0 = data_ov000_020ca8d0 | 1;
            func_ov054_021564c0(mUnk_404);
            return 1;
        }
        Unk02020608Fn1 v4 = data_ov054_0216d3a4;
        BOOL v5 = v1->mUnk_980 == v4;
        if (v5) {
            if (mUnk_41c == 0) {
                mUnk_41a = 0x58;
                mUnk_41c = 2;
                mUnk_420 = 1;
                mUnk_404 = (UnkStruct_0209a0f4 *) v1;
                v1->func_ov010_0211f274(1);
                mUnk_11f = mUnk_11f & ~4;
                data_ov000_020ca8d0 = data_ov000_020ca8d0 | 1;
            }
        } else {
            if (mUnk_41c == 0) {
                mUnk_41a = 10;
                mUnk_41c = 3;
                mUnk_420 = 1;
                mUnk_404 = (UnkStruct_0209a0f4 *) v1;
                v1->func_ov010_0211f274(1);
                mUnk_11f = mUnk_11f & ~4;
                data_ov000_020ca8d0 = data_ov000_020ca8d0 | 1;
                UnkStruct_02039208 *v6 = &v1->mUnk_5c;
                UnkStruct_02039208 v3 = *v6;
                func_02012290(0x16a, &v3);
            }
        }
        return 1;
    }
    return 0;
}

void UnkStruct_0216d298::func_ov054_021564c0(UnkStruct_0209a0f4 *a) {
    func_0201e864(mUnk_410, mUnk_411);
    if (mUnk_418 != 0) {
        data_02089508[a->mUnk_11e] = 8;
        data_0208b098[a->mUnk_11e] = data_0208b098[a->mUnk_11e] | 2;
    }
    if (mUnk_411 != 0) {
        func_0201e744();
        return;
    }
    func_0201e35c(data_0208b084, a->mUnk_11e);
    a->func_v53();
}

void UnkStruct_0216d298::func_ov054_02156564() {
    if (mUnk_408 == 0) {
        func_ov054_021565ac(&data_ov054_02171760);
    }
    (this->*(*mUnk_408))();
}
