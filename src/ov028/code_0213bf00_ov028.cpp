#include "ov028/code_0213bf00_ov028.h"
#include "ov000/code_020986e0.h"
#include "ov010/code_02108bec.h"

static inline BOOL func_ov028_0213c0f0_inline(Unk021413e4Fn *a, Unk021413e4Fn *b) {
    if (a == b) {
        return TRUE;
    }
    return FALSE;
}

inline UnkStruct_02039208::UnkStruct_02039208() {}

UnkStruct_021413e4::~UnkStruct_021413e4() {}

UnkStruct_0201325c *func_ov028_0213bf90(UnkStruct_02039208 *a) {
    return func_ov000_020a0b64(0x71, 0x1000000, a, 0, 0, 0);
}

s32 UnkStruct_021413e4::func_v3() {
    return TRUE;
}

void UnkStruct_021413e4::func_v12() {}

// non-matching: ldr r2 and mvn r1, #21 vs ldr r1 and mvn r2, #21; strh r1, [sp, #26] before str r2,
// [sp, #44] and strh r3, [sp, #24], not after both; 5 words differ (first +0x84)
void UnkStruct_021413e4::func_v68() {
    UnkStruct_02039208 v1;
    if (mUnk_2bd != 0) {
        mUnk_3f4.func_020196dc(3, (Unk020196dc *) &v1);
    } else {
        mUnk_3f4.func_020196dc(6, (Unk020196dc *) &v1);
    }
    mUnk_3f4.func_020196dc(7, (Unk020196dc *) &mUnk_52c);
    u16 v2 = mUnk_584;
    if (v2 == 0) {
        if (mUnk_5be == 2) {
            mUnk_5be = mUnk_5be - 1;
            v2 = 1;
        }
    }
    if (v2 != 0) {
        s16 v4[2];
        UnkStruct_020391e8 v3;
        v4[0] = 0;
        v4[1] = -0x16;
        v3.mUnk_04 = 0x1000;
        v3.mUnk_08 = 0x1000;
        mUnk_4bc.func_0200b3f4(mUnk_51c.x, mUnk_51c.y, mUnk_2bd, 0, 3, (Unk020391e8 *) &v3, mUnk_9c.mUnk_04, v4, 0);
    }
    mUnk_51c.x = v1.x;
    mUnk_51c.y = v1.y;
    mUnk_51c.z = v1.z;
}

BOOL UnkStruct_021413e4::func_v20() {
    if (mUnk_57e != 0) {
        mUnk_57e = mUnk_57e - 1;
    }
    if (mUnk_5b0 != 0) {
        mUnk_5b0 = mUnk_5b0 - 1;
    }
    if (mUnk_59c != 0) {
        mUnk_59c = mUnk_59c - 1;
    }
    if (mUnk_59e != 0) {
        mUnk_59e = mUnk_59e - 1;
        if (mUnk_59e == 1) {
            mUnk_4b8 = 0;
        }
        func_ov028_02140bec();
    }
    if (mUnk_580 != 0) {
        mUnk_580 = mUnk_580 - 1;
        if (mUnk_580 == 1) {
            mUnk_580 = 0;
            UnkStruct_021261d4D *v4 = (UnkStruct_021261d4D *) func_0204d6a8(mUnk_510);
            if (v4 != 0) {
                v4->func_ov010_020de06c();
            }
        }
    }
    if (mUnk_574 != 0 && mUnk_33c != 0) {
        u32 v1 = mUnk_33c - 1;
        u64 v2 = data_0208af3c;
        if ((v2 & (1ULL << v1)) != 0) {
            mUnk_56c = 1;
            func_ov028_02140cac(&data_ov028_02141538);
        }
    }
    func_ov028_02140c64();
    if (mUnk_574 != 0) {
        func_ov028_0213fd08();
    } else {
        func_ov028_0213fd2c();
    }
    Unk021413e4Fn *v3 = mUnk_504;
    BOOL v5 = func_ov028_0213c0f0_inline(v3, &data_ov028_021415b0);
    if (v5 != 0 || func_ov028_0213c0f0_inline(v3, &data_ov028_02141540) != 0 ||
        func_ov028_0213c0f0_inline(v3, &data_ov028_021415c0) != 0 ||
        func_ov028_0213c0f0_inline(v3, &data_ov028_02141510) != 0 ||
        func_ov028_0213c0f0_inline(v3, &data_ov028_02141500) != 0 ||
        func_ov028_0213c0f0_inline(v3, &data_ov028_02141520) != 0 ||
        func_ov028_0213c0f0_inline(v3, &data_ov028_021415c8) != 0 ||
        func_ov028_0213c0f0_inline(v3, &data_ov028_021415b8) != 0 ||
        func_ov028_0213c0f0_inline(v3, &data_ov028_02141530) != 0 ||
        func_ov028_0213c0f0_inline(v3, &data_ov028_021415a8) != 0 ||
        func_ov028_0213c0f0_inline(v3, &data_ov028_02141528) != 0 || v5 != 0) {
        mUnk_5ae = 1;
        func_ov028_0213faac();
    } else {
        mUnk_5ae = 0;
        mUnk_5b2 = -0x3000;
    }
    if (func_ov028_0213c0f0_inline(mUnk_504, &data_ov028_02141518) == 0 && mUnk_56c == 0) {
        func_ov010_020fa838(mUnk_5c.x);
        mUnk_568 = mUnk_568 & ~4;
    }
    return TRUE;
}

s32 UnkStruct_021413e4::func_v0() {
    if (func_v13(0xc0, data_0208b720) == 0) {
        return FALSE;
    }
    func_ov028_0213c840(func_ov028_0213c868);
    func_ov028_0213c8d4(this);
    mUnk_ec.x = 0x1000;
    mUnk_ec.y = 0x1000;
    mUnk_ec.z = 0x1000;
    u32 v1 = mUnk_08;
    mUnk_56c = v1 & 0xf;
    mUnk_570 = (v1 >> 4) & 0xf;
    mUnk_560 = (v1 >> 28) & 0xf;
    mUnk_574 = (v1 >> 24) & 0xf;
    mUnk_5b4 = (v1 >> 8) & 0xf;
    mUnk_2bd = func_ov000_0209acd4(this, &mUnk_5c);
    mUnk_9c.mUnk_06 = data_ov000_020c4ec8[mUnk_2bd];
    mUnk_58c = data_ov028_02140e84[mUnk_570];
    mUnk_548 = data_ov028_02140f38[mUnk_570];
    *mUnk_4e4.mUnk_14 = mUnk_548;
    ((UnkStruct_020a6c28 *) &mUnk_1d0)
        ->func_ov000_020ab010((s32) this, (Unk020abcfcB *) data_ov028_02140ef0, 0, (Unk020abcfcB *) data_ov028_02140efc,
                              0);
    mUnk_120.func_ov000_020a47a0((Unk020ca8b8 *) this, (Unk020a47a0 *) data_ov028_02140f68, 0);
    s32 v2 = MUL_FIXED12_ROUNDED(mUnk_9c.mUnk_06, 0x800);
    mUnk_4d4 = MUL_FIXED12_ROUNDED(v2, mUnk_ec.x);
    mUnk_4d8 = MUL_FIXED12_ROUNDED(mUnk_ec.y, 0xd000);
    mUnk_4dc = MUL_FIXED12_ROUNDED(mUnk_ec.x, 0xb600);
    mUnk_4e0 = MUL_FIXED12_ROUNDED(mUnk_ec.y, 0xd000);
    mUnk_120.func_ov000_020a46bc();
    mUnk_120.mUnk_14.mUnk_00 = mUnk_4d4;
    mUnk_120.mUnk_14.mUnk_04 = mUnk_4d8;
    mUnk_120.mUnk_14.mUnk_08 = mUnk_4dc;
    mUnk_120.mUnk_14.mUnk_0c = mUnk_4e0;
    mUnk_36c.mUnk_04 = 0x20;
    mUnk_36c.mUnk_08 = 0x20;
    mUnk_384.mUnk_04 = 0;
    mUnk_384.mUnk_08 = 0x20;
    mUnk_378.mUnk_04 = 0x40;
    mUnk_378.mUnk_08 = 0x40;
    mUnk_4a0.mUnk_04 = 0;
    mUnk_4a0.mUnk_08 = 0x12000;
    mUnk_4ac.mUnk_04 = 0;
    mUnk_4ac.mUnk_08 = -0x1000;
    mUnk_8c.x = 0;
    mUnk_8c.y = 0x10000;
    mUnk_8c.z = 0;
    mUnk_bc = -0x300;
    mUnk_dc.x = 0x2000;
    mUnk_dc.y = -0x4000;
    mUnk_dc.z = 0;
    mUnk_4b9 = 0xff;
    mUnk_4b8 = 0;
    mUnk_49c = -1;
    mUnk_3e9 = 1;
    mUnk_57e = 0;
    mUnk_580 = 0;
    mUnk_57c = 0;
    mUnk_588 = 0;
    mUnk_568 = 0;
    mUnk_5a2 = 0;
    mUnk_5aa = 0;
    mUnk_578 = 0;
    mUnk_5b9 = 0;
    mUnk_5ba = 0;
    mUnk_54c = 0;
    mUnk_5b7 = 0;
    mUnk_5b6 = 0;
    mUnk_5ae = 0;
    mUnk_5b2 = -0x3000;
    mUnk_55c = 0;
    mUnk_554 = 0;
    mUnk_558 = 0;
    mUnk_5b5 = 0;
    mUnk_514 = 0;
    mUnk_518 = 0;
    if (mUnk_574 == 0) {
        mUnk_120.mUnk_14.mUnk_12 = mUnk_120.mUnk_14.mUnk_12 & ~0x80;
        *(u16 *) ((u8 *) this + 0x148) = *(u16 *) ((u8 *) this + 0x148) & ~2;
        func_ov028_02140cac(&data_ov028_02141518);
    } else {
        mUnk_2c6 = 0x80;
        *(u16 *) ((u8 *) this + 0x2c8) = 0;
        mUnk_5c.z = 0xc0000;
        mUnk_33c = 0;
        mUnk_33d = 0;
        func_ov028_02140cac(&data_ov028_021415b0);
    }
    mUnk_590 = 0;
    mUnk_3e6 = 1;
    mUnk_3b4 = 1;
    return TRUE;
}

s32 UnkStruct_021413e4::func_v15() {
    void *v1 = func_02009cb4(0x573);
    void *v2 = func_02009cb4(0x57c);
    if (mUnk_3f4.func_02019530((NNSG3dResFileHeader *) v1, v2, 0, 0, 0) == 0) {
        return FALSE;
    }
    void *v3 = func_02009cb4(0x574);
    return ((UnkStruct_02018c3c *) &mUnk_4e4)->func_02018e74((Unk02018e74B *) &mUnk_3f4.mUnk_04, v3, 0, 0) != 0;
}

void UnkStruct_021413e4::func_ov028_0213c840(NNSG3dSbcCallBackFunc a) {
    mUnk_3f4.func_02019838(a, 0, 6, 2);
}

void func_ov028_0213c868(NNSG3dRS *a) {
    if (a->mC[1] != 7) {
        return;
    }
    UnkStruct_021413e4 *v1 = (UnkStruct_021413e4 *) a->mRenderObj->mPtrUser;
    if (v1 == 0) {
        return;
    }
    if (v1->mUnk_5ae == 0) {
        return;
    }
    a->mJntAnmResult->mFlag = a->mJntAnmResult->mFlag & ~2;
    func_020446f4(&data_0208b6e8, v1->mUnk_5b2);
    func_0200b26c((s32 *) &data_0208b6e8, (s32 *) &a->mJntAnmResult->mRot);
}

void UnkStruct_021413e4::func_ov028_0213c8d4(void *a) {
    mUnk_3f4.mUnk_04.mPtrUser = a;
}

BOOL UnkStruct_021413e4::func_v23() {
    mUnk_9c.mUnk_04 = mUnk_9c.mUnk_04 + 0x300;
    func_ov000_020a08a4();
    func_ov000_020a0a70();
    mUnk_3f4.mUnk_90.func_0201feb8();
    if (func_v21() != 0) {
        mUnk_11d = 0;
        mUnk_340 = 0;
        func_ov028_02140cac(&data_ov028_02141548);
    }
    return TRUE;
}

BOOL UnkStruct_021413e4::func_ov028_0213c948() {
    if (mUnk_5c1 == 0) {
        mUnk_5c1 = mUnk_5c1 + 1;
        mUnk_cc.x = 0;
        mUnk_cc.y = 0;
        mUnk_5bd = 0;
        mUnk_3f4.func_02019440(7, 0, 0x2000, 0);
        mUnk_590 = 0x20;
        *mUnk_4e4.mUnk_14 = 0x1000;
    } else if (mUnk_5c1 != -1) {
        if (mUnk_5bd == 0) {
            if (mUnk_590 != 0) {
                mUnk_590 = mUnk_590 - 1;
            }
            if (mUnk_590 == 0) {
                mUnk_5bd = 1;
                mUnk_590 = 0x28;
            }
        } else if (mUnk_5bd == 1) {
            if (mUnk_590 != 0) {
                mUnk_590 = mUnk_590 - 1;
            }
            if (mUnk_590 == 0) {
                mUnk_5bd = 2;
            }
        } else {
            func_ov000_020a08a4();
            func_ov000_0209c85c();
            Unk0200ace4 v1;
            v1.mUnk_00 = 0;
            v1.mUnk_04 = mUnk_384.mUnk_08 << 12;
            v1.mUnk_08 = 0x10000;
            v1.mUnk_0c = mUnk_378.mUnk_08 << 11;
            if (func_0200ae9c((Unk0200ace4 *) &mUnk_5c, &v1, (s8) data_02085a7c) != 0) {
                mUnk_11d = 0;
                ((UnkStruct_0201325c *) this)->func_0204d08c();
            }
        }
        mUnk_3f4.mUnk_90.func_0201feb8();
    }
    return TRUE;
}

BOOL UnkStruct_021413e4::func_ov028_0213caac() {
    if (mUnk_5c1 == 0) {
        mUnk_5c1 = mUnk_5c1 + 1;
        mUnk_2cc = 0x10;
    } else if (mUnk_5c1 != -1) {
        if (mUnk_2cc == 0) {
            data_ov000_020ca298 = func_02020608(data_02085a7c)->mUnk_11e;
            ((UnkStruct_0201325c *) this)->func_0204d08c();
            data_02088f48.mUnk_5a8 = 4;
            func_ov000_020a189c(1);
        }
    }
    return TRUE;
}

BOOL UnkStruct_021413e4::func_ov028_0213cb38() {
    Unk0200ace4 v2;
    {
        UnkStruct_02039208 v1 = mUnk_52c;
        func_0202004c((Unk0202004c *) &v1);
    }
    func_0202002c(1);
    if (mUnk_5c1 == 0) {
        mUnk_5c1 = mUnk_5c1 + 1;
        mUnk_cc.x = 0x4000;
        mUnk_cc.y = 0x7000;
        mUnk_3f4.func_02019440(0x10, 0x40000000, 0x800, 0);
        mUnk_5bb = 0;
        func_02012398(0x195, (Unk02012038 *) &mUnk_5c);
        func_02012398(0x191, (Unk02012038 *) &mUnk_5c);
    } else if (mUnk_5c1 != -1) {
        func_ov000_020a08a4();
        if (mUnk_cc.y <= -0x2000 && mUnk_5bb == 0) {
            mUnk_5bb = 1;
            mUnk_3f4.func_02019440(0x11, 0x40000000, 0x800, 0);
        }
        func_ov000_0209c85c();
        v2.mUnk_00 = 0;
        v2.mUnk_04 = mUnk_384.mUnk_08 << 12;
        v2.mUnk_08 = 0x10000;
        v2.mUnk_0c = mUnk_378.mUnk_08 << 11;
        if (func_0200ae9c((Unk0200ace4 *) &mUnk_5c, &v2, (s8) data_02085a7c) != 0) {
            mUnk_11d = 0;
            func_ov028_02140cac(&data_ov028_02141548);
            data_ov000_020ca28c = 0;
        }
        mUnk_3f4.mUnk_90.func_0201feb8();
    }
    return TRUE;
}

BOOL UnkStruct_021413e4::func_ov028_0213cce4() {
    {
        UnkStruct_02039208 v1 = mUnk_52c;
        func_0202004c((Unk0202004c *) &v1);
    }
    if (mUnk_5c1 == 0) {
        mUnk_5c1 = mUnk_5c1 + 1;
        mUnk_3f4.func_02019440(0xf, 0x40000000, 0x800, 0);
        mUnk_cc.x = 0;
        mUnk_cc.y = 0;
        mUnk_56c = 1;
    } else if (mUnk_5c1 != -1) {
        func_ov000_020a08a4();
        func_ov000_0209c85c();
        func_ov000_020991f8();
        if (mUnk_3f4.mUnk_90.func_0201fe34() != 0) {
            func_ov028_02140cac(&data_ov028_02141508);
        }
        mUnk_3f4.mUnk_90.func_0201feb8();
    }
    return TRUE;
}

BOOL UnkStruct_021413e4::func_ov028_0213cdd4() {
    {
        UnkStruct_02039208 v1 = mUnk_52c;
        func_0202004c((Unk0202004c *) &v1);
    }
    if (mUnk_5c1 == 0) {
        mUnk_5c1 = mUnk_5c1 + 1;
        mUnk_3f4.func_02019440(0, 0, 0x800, 0);
        mUnk_cc.x = 0;
        mUnk_cc.y = 0;
        mUnk_2bd = 0;
        mUnk_582 = 1;
    } else if (mUnk_5c1 != -1) {
        func_ov000_020a08a4();
        func_ov000_0209c85c();
        func_ov000_020991f8();
        if (func_ov028_0213fde8(1) != 0) {
            func_ov028_02140cac(&data_ov028_02141550);
        }
        mUnk_3f4.mUnk_90.func_0201feb8();
    }
    return TRUE;
}

BOOL UnkStruct_021413e4::func_ov028_0213cec8() {
    {
        UnkStruct_02039208 v1 = mUnk_52c;
        func_0202004c((Unk0202004c *) &v1);
    }
    if (mUnk_5c1 == 0) {
        mUnk_5c1 = mUnk_5c1 + 1;
        mUnk_590 = 4;
        mUnk_5bd = 0;
        data_ov000_020ca8d0 = data_ov000_020ca8d0 | 0x8000;
    } else if (mUnk_5c1 != -1) {
        func_ov000_020a08a4();
        func_ov000_0209c85c();
        func_ov000_020991f8();
        if (mUnk_590 != 0) {
            mUnk_590 = mUnk_590 - 1;
        }
        if (mUnk_5bd == 0) {
            if (mUnk_590 == 0) {
                mUnk_3f4.func_02019440(0xd, 0x40000000, 0x1000, 0);
                mUnk_5bd = 1;
                func_02012398(0x36, (Unk02012038 *) &mUnk_5c);
            }
        } else {
            if (((mUnk_3f4.mUnk_90.mUnk_04 + 0x1000) & -0x1000) == 0x34000) {
                func_02012398(0x3d, (Unk02012038 *) &mUnk_5c);
            }
            if (mUnk_3f4.mUnk_90.func_0201fe34() != 0) {
                BOOL v2 = 0;
                if (mUnk_9c.mUnk_06 != data_ov000_020c4ec8[0]) {
                    v2 = 1;
                }
                if (v2 == 0) {
                    func_ov028_02140cac(&data_ov028_02141550);
                } else {
                    func_ov028_02140cac(&data_ov028_02141558);
                }
            }
        }
        mUnk_3f4.mUnk_90.func_0201feb8();
    }
    return TRUE;
}

BOOL UnkStruct_021413e4::func_ov028_0213d070() {
    if (mUnk_5c1 == 0) {
        mUnk_5c1 = mUnk_5c1 + 1;
        mUnk_5b5 = 1;
        data_ov000_020ca28c = 1;
        if (mUnk_574 == 0) {
            UnkStruct_021284e8 *v1 = (UnkStruct_021284e8 *) func_020205ec();
            v1->mUnk_778 = v1->mUnk_778 | 0x1000000;
            data_ov000_020ca8c0 = data_ov000_020ca8c0 | 3;
        }
    } else if (mUnk_5c1 != -1) {
        if (mUnk_574 != 0) {
            return TRUE;
        }
        if ((data_ov000_020ca8c0 & 0x80000) != 0) {
            func_ov028_02140cac(&data_ov028_021415a0);
        }
    }
    return TRUE;
}

BOOL UnkStruct_021413e4::func_ov028_0213d120() {
    u8 v1;
    if (mUnk_5c1 == 0) {
        mUnk_5c1 = mUnk_5c1 + 1;
        mUnk_cc.x = 0;
        mUnk_cc.y = 0x6000;
        mUnk_120.func_ov000_020a4658();
        mUnk_564 = 0;
        mUnk_5bd = 0;
        mUnk_5b8 = 0;
        mUnk_5bc = 0;
        mUnk_584 = 0;
        if (*mUnk_4e4.mUnk_14 == 0x2000) {
            *mUnk_4e4.mUnk_14 = mUnk_548;
        }
        if (mUnk_574 == 0) {
            data_ov000_020ca298 = func_02020608(data_02085a7c)->mUnk_11e;
            data_ov000_020ca8c0 = data_ov000_020ca8c0 | (1 << data_ov000_020ca298);
        }
    } else if (mUnk_5c1 != -1) {
        func_ov000_020a08a4();
        func_ov000_0209c85c();
        mUnk_564 = mUnk_564 + 0x1000;
        v1 = 0;
        if (mUnk_564 >= 0x10000) {
            mUnk_564 = 0x10000;
        }
        if (mUnk_5bd == 0) {
            if (mUnk_564 >= 0x10000) {
                mUnk_5bd = 1;
                mUnk_3f4.func_02019440(0xc, 0x40000000, 0x800, 0);
            }
        } else if (mUnk_5bd == 1) {
            if ((func_ov000_020991f8() & 1) != 0) {
                if (mUnk_5bc == 0) {
                    mUnk_cc.y = 0x3000;
                } else if (mUnk_5bc == 1) {
                    mUnk_cc.y = 0x1000;
                } else {
                    mUnk_cc.y = 0x800;
                    mUnk_5bd = 2;
                    mUnk_3f4.mUnk_90.func_0201fe74(0x40000000);
                }
                if (mUnk_574 != 0) {
                    mUnk_5bd = 3;
                    func_ov013_02138898(1);
                    mUnk_592 = 0xb4;
                    mUnk_4a0.mUnk_08 = 0xe000;
                }
                func_02012398(0x37, (Unk02012038 *) &mUnk_5c);
                func_02022b64(0x51, &mUnk_5c);
                mUnk_5bc = mUnk_5bc + 1;
            }
        } else if (mUnk_5bd == 2) {
            if ((func_ov000_020991f8() & 1) != 0) {
                if (mUnk_3f4.mUnk_90.func_0201fe34() != 0) {
                    v1 = 1;
                }
            }
        } else {
            if (mUnk_2bd == 0) {
                mUnk_9c.mUnk_04 = mUnk_9c.mUnk_04 + 0x1000;
            } else {
                mUnk_9c.mUnk_04 = mUnk_9c.mUnk_04 - 0x1000;
            }
            if (mUnk_592 != 0) {
                mUnk_592 = mUnk_592 - 1;
            }
            if (mUnk_592 == 0) {
                mUnk_11d = 0;
                ((UnkStruct_0201325c *) this)->func_0204d08c();
                func_ov010_020f982c(6, mUnk_2be);
            }
        }
        if (v1 != 0) {
            func_ov028_02140cac(&data_ov028_02141560);
        }
        if (mUnk_5bd != 3) {
            mUnk_9c.mUnk_04 = mUnk_564;
        }
        mUnk_3f4.mUnk_90.func_0201feb8();
    }
    return TRUE;
}
