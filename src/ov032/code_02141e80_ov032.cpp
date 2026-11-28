#include "ov032/code_02141e80_ov032.h"

inline UnkStruct_02039208::UnkStruct_02039208() {}

inline UnkStruct_020986e0::~UnkStruct_020986e0() {}

UnkStruct_02143a00::~UnkStruct_02143a00() {}

void UnkStruct_02143a00::func_ov000_0209d988() {}

BOOL UnkStruct_02143a00::func_v21() {
    mUnk_599 = 0;
    if (((UnkStruct_0209a0f4 *) this)->UnkStruct_0209a0f4::func_ov000_0209ad1c() != 0) {
        mUnk_599 = 1;
    }
    return FALSE;
}

void UnkStruct_02143a00::func_ov032_02141fd4() {
    UnkStruct_02039208 v1;
    v1.mUnk_04 = mUnk_4c4.mUnk_04;
    v1.mUnk_08 = mUnk_4c4.mUnk_08;
    v1.mUnk_0c = 0x80000;
    UnkStruct_020986e0 *v2 = (UnkStruct_020986e0 *) func_ov000_020a0b64(0x42, 5, &v1, 0, 0, 0);
    if (v2 != 0) {
        v2->mUnk_5c.mUnk_04 = v2->mUnk_5c.mUnk_04 - 0x8000;
        v2->mUnk_d0 = data_ov032_021438ac[mUnk_598];
        v2->mUnk_d4 = data_ov032_0214390c[mUnk_598];
    }
}

void UnkStruct_02143a00::func_ov000_0209cbf8() {
    func_02020608(mUnk_11e);
    UnkStruct_02039208 v1;
    v1.mUnk_04 = mUnk_5c.mUnk_04;
    v1.mUnk_08 = mUnk_5c.mUnk_08;
    v1.mUnk_0c = mUnk_5c.mUnk_0c;
    Unk020986e0B *v3 = &mUnk_8c;
    v1.mUnk_04 = v1.mUnk_04 + v3->mUnk_04.x;
    v1.mUnk_08 = v1.mUnk_08 + v3->mUnk_04.y;
    func_ov000_0209ab90(1, v3->mUnk_04.x, v3->mUnk_04.y, mUnk_11e);
    func_02012398(0x7b, (Unk02012038 *) &v1);
    func_ov032_0214353c(data_ov032_021439b8, 0);
}

void UnkStruct_02143a00::func_ov000_0209d2a0() {
    func_02020608(mUnk_11e);
    UnkStruct_02039208 v1;
    v1.mUnk_04 = mUnk_5c.mUnk_04;
    v1.mUnk_08 = mUnk_5c.mUnk_08;
    v1.mUnk_0c = mUnk_5c.mUnk_0c;
    Unk020986e0B *v3 = &mUnk_8c;
    v1.mUnk_04 = v1.mUnk_04 + v3->mUnk_04.x;
    v1.mUnk_08 = v1.mUnk_08 + v3->mUnk_04.y;
    func_ov000_0209ab90(1, v3->mUnk_04.x, v3->mUnk_04.y, mUnk_11e);
    func_020200d4(mUnk_11e, 10);
    func_02012398(0x178, (Unk02012038 *) &v1);
    func_02012398(0x7b, (Unk02012038 *) &v1);
    func_ov032_0214353c(data_ov032_02143970, 0);
}

void UnkStruct_02143a00::func_ov000_0209d158() {
    func_ov000_0209d2a0();
}

void UnkStruct_02143a00::func_ov000_0209d568() {
    Unk02020608 *v2 = func_02020608(mUnk_11e);
    Unk020986e0B *v3 = &mUnk_8c;
    UnkStruct_02039208 v1;
    v1.mUnk_04 = mUnk_5c.mUnk_04;
    v1.mUnk_08 = mUnk_5c.mUnk_08;
    v1.mUnk_0c = mUnk_5c.mUnk_0c;
    v1.mUnk_04 = v1.mUnk_04 + v3->mUnk_04.x;
    v1.mUnk_08 = v1.mUnk_08 + v3->mUnk_04.y;
    if (v2->mUnk_7b9 < 10) {
        v2->mUnk_7b9 = v2->mUnk_7b9 + 1;
    }
    if (v2->mUnk_7b9 > 8) {
        v2->mUnk_7b9 = 8;
    }
    func_ov000_0209ab90(v2->mUnk_7b9, v3->mUnk_04.x, v3->mUnk_04.y, mUnk_11e);
    func_02012398(0x7b, (Unk02012038 *) &v1);
    func_ov032_0214353c(data_ov032_02143990, 0);
}

void UnkStruct_02143a00::func_ov000_0209d920() {
    func_ov032_0214353c(data_ov032_021439a8, 0);
    func_02012398(0x7b, (Unk02012038 *) &mUnk_5c);
}

void UnkStruct_02143a00::func_ov000_0209d014() {
    UnkStruct_02039208 v1;
    v1.mUnk_04 = mUnk_5c.mUnk_04;
    v1.mUnk_08 = mUnk_5c.mUnk_08;
    v1.mUnk_0c = mUnk_5c.mUnk_0c;
    Unk020986e0B *v3 = &mUnk_8c;
    v1.mUnk_04 = v1.mUnk_04 + v3->mUnk_04.x;
    v1.mUnk_08 = v1.mUnk_08 + v3->mUnk_04.y;
    func_ov000_0209ab90(1, v3->mUnk_04.x, v3->mUnk_04.y, mUnk_11e);
    func_02012398(0x7b, (Unk02012038 *) &v1);
    func_ov032_0214353c(data_ov032_02143998, 0);
}

void UnkStruct_02143a00::func_ov000_0209d84c() {
    UnkStruct_02039208 v1;
    Unk020986e0B *v3 = &mUnk_8c;
    v1.mUnk_04 = mUnk_5c.mUnk_04;
    v1.mUnk_08 = mUnk_5c.mUnk_08;
    v1.mUnk_0c = mUnk_5c.mUnk_0c;
    v1.mUnk_04 = v1.mUnk_04 + v3->mUnk_04.x;
    v1.mUnk_08 = v1.mUnk_08 + v3->mUnk_04.y;
    func_ov032_02141fd4();
    func_ov000_0209ab90(1, v3->mUnk_04.x, v3->mUnk_04.y, mUnk_11e);
    func_02012398(0x7b, (Unk02012038 *) &v1);
    func_ov032_0214353c(data_ov032_021439b0, 0);
}

BOOL UnkStruct_02143a00::func_v3() {
    func_ov000_020a4658(mUnk_4dc.mUnk_00);
    return TRUE;
}

void UnkStruct_02143a00::func_v12() {}

// non-matching: str r3, [sp, #16] before ldrh r3, [r4, #164] and strh r3, [sp, #24], not ldrh ip, [r4, #164] and strh
// ip, [sp, #24] before str r3, [sp, #16]; 3 words differ (first +0x4c)
BOOL UnkStruct_02143a00::func_v9() {
    UnkStruct_02039208 v1 = mUnk_5c;
    u16 v3 = *(u16 *) &mUnk_9c.mUnk_04;
    u16 v4 = *(u16 *) &mUnk_9c.mUnk_06;
    UnkStruct_020391f8 v2;
    v2.mUnk_04 = v3;
    v2.mUnk_06 = v4;
    v2.mUnk_08 = *(u16 *) &mUnk_9c.mUnk_08;
    func_ov000_020a04c0(&v1, (s32) &v2, 1);
    func_02044814(&data_0208b6e8, v1.mUnk_04, v1.mUnk_08, v1.mUnk_0c);
    func_0204485c(&data_0208b6e8, v2.mUnk_08);
    func_02044888(&data_0208b6e8, v2.mUnk_06);
    mUnk_3f4.mUnk_60 = data_0208b6e8;
    if (mUnk_599 != 0) {
        mUnk_3f4.mUnk_04.mFlag = mUnk_3f4.mUnk_04.mFlag | 4;
    } else {
        mUnk_3f4.mUnk_04.mFlag = mUnk_3f4.mUnk_04.mFlag & ~4;
    }
    mUnk_3f4.func_v3((Vec3 *) &mUnk_f0);
    func_ov032_021432a8();
    return TRUE;
}

void func_ov032_0214257c(NNSG3dRS *a) {
    s32 v2;
    if ((a->mFlag & 0x10) != 0) {
        v2 = a->mCurrentNodeDesc;
    } else {
        v2 = -1;
    }
    NNSG3dJntAnmResult *v1 = a->mJntAnmResult;
    UnkStruct_02143a00 *v3 = (UnkStruct_02143a00 *) a->mRenderObj->mPtrUser;
    if (v2 != 6) {
        return;
    }
    v1->mFlag = v1->mFlag & ~2;
    func_02044734(&data_0208b6e8, v3->mUnk_594);
    func_0200b26c((s32 *) &data_0208b6e8, (s32 *) &v1->mRot);
}

BOOL UnkStruct_02143a00::func_v20() {
    if (func_ov000_020a6d18(mUnk_4d0.mUnk_04, mUnk_4d0.mUnk_08) == 0) {
        func_ov000_02099884(1);
        return TRUE;
    }
    func_ov032_021434d4(0);
    func_ov000_0209adb0(0);
    s32 v1 = mUnk_4b4.mUnk_04;
    s32 v2 = mUnk_5c.mUnk_04;
    s32 v3 = mUnk_4b4.mUnk_08;
    s32 v4 = mUnk_5c.mUnk_08;
    mUnk_134 = v1 - v2;
    mUnk_138 = v3 - v4;
    func_ov000_020a4714(mUnk_4dc.mUnk_00);
    return TRUE;
}

BOOL UnkStruct_02143a00::func_ov032_02142654() {
    if (func_v13(0x80, data_0208b720) == 0) {
        return FALSE;
    }
    if (mUnk_0c == 0x17) {
        mUnk_598 = 0;
    } else if (mUnk_0c == 0x18) {
        mUnk_598 = 1;
    } else if (mUnk_0c == 0x19) {
        mUnk_598 = 2;
    } else if (mUnk_0c == 0x1a) {
        mUnk_598 = 3;
    }
    u8 v1 = mUnk_598;
    mUnk_8c.mUnk_04.x = data_ov032_021438fc[v1];
    mUnk_8c.mUnk_04.y = data_ov032_021438cc[v1];
    mUnk_8c.mUnk_04.z = 0;
    mUnk_4c4.mUnk_04 = mUnk_5c.mUnk_04 + data_ov032_0214387c[mUnk_598];
    mUnk_4c4.mUnk_08 = mUnk_5c.mUnk_08 + data_ov032_0214388c[mUnk_598];
    mUnk_4d0.mUnk_04 = mUnk_5c.mUnk_04 + data_ov032_021438dc[mUnk_598];
    mUnk_4d0.mUnk_08 = mUnk_5c.mUnk_08 + data_ov032_021438ec[mUnk_598];
    mUnk_596 = mUnk_08 & 1;
    mUnk_594 = 0;
    mUnk_3f4.func_02019838(func_ov032_0214257c, 0, 6, 2);
    mUnk_3f4.mUnk_04.mPtrUser = this;
    mUnk_5c.mUnk_0c = -0x100000;
    mUnk_f0 = 0x1000;
    mUnk_f4 = 0x1000;
    mUnk_f8 = 0x1000;
    func_ov000_020a47a0((UnkStruct_020a4820 *) &mUnk_120, (Unk020ca8b8 *) this, &data_ov032_0214391c, 0);
    func_ov000_020a46bc((UnkStruct_020a4820 *) &mUnk_120);
    func_ov000_020a47a0((UnkStruct_020a4820 *) mUnk_4dc.mUnk_00, (Unk020ca8b8 *) this, &data_ov032_0214391c, 0);
    u8 v2 = mUnk_598;
    mUnk_4dc.mUnk_14.mUnk_00 = data_ov032_0214391c.mUnk_00 + data_ov032_0214389c[v2];
    mUnk_4dc.mUnk_14.mUnk_04 = data_ov032_0214391c.mUnk_04 + data_ov032_021438bc[v2];
    func_ov000_020a46bc((UnkStruct_020a4820 *) mUnk_4dc.mUnk_00);
    func_ov032_02143468();
    mUnk_9c.mUnk_08 = data_ov032_02143858[mUnk_598];
    mUnk_bc = 0;
    func_ov032_0214353c(data_ov032_02143980, 0);
    mUnk_3b4 = mUnk_3b4 & ~6;
    return TRUE;
}

BOOL UnkStruct_02143a00::func_ov032_0214288c(s32 a) {
    if (mUnk_59b == 0) {
        UnkStruct_02039208 v1;
        v1.mUnk_04 = mUnk_5c.mUnk_04;
        v1.mUnk_08 = mUnk_5c.mUnk_08;
        v1.mUnk_0c = mUnk_5c.mUnk_0c;
        Unk020986e0B *v3 = &mUnk_8c;
        v1.mUnk_04 = v1.mUnk_04 + v3->mUnk_04.x;
        v1.mUnk_08 = v1.mUnk_08 + v3->mUnk_04.y;
        func_02022220(v1);
        func_ov000_020a4658(&mUnk_120);
        func_ov000_020a4658(mUnk_4dc.mUnk_00);
        func_ov000_02099884(1);
        mUnk_59b = mUnk_59b + 1;
    }
    return TRUE;
}

BOOL UnkStruct_02143a00::func_ov032_02142938(s32 a) {
    UnkStruct_020391e8 v1(0);
    if (mUnk_59b == 0) {
        mUnk_3f4.func_02019440(data_ov032_02143860[mUnk_596], 0x40000000, -0x1000, 0);
        mUnk_3f4.mUnk_90.mUnk_04 = (u16) (mUnk_3f4.mUnk_90.func_0201fe88() - 1) << 12;
        u8 v2 = mUnk_598;
        if ((v2 & 2) != 0) {
            mUnk_d0 = -data_ov032_02143868[v2 & 1];
            mUnk_d4 = 0;
            mUnk_d8 = 0;
            mUnk_e0 = -data_ov032_02143868[mUnk_598 & 1];
            mUnk_e4 = 0;
            mUnk_e8 = 0;
        } else {
            mUnk_d0 = 0;
            mUnk_d4 = -data_ov032_02143868[v2 & 1];
            mUnk_d8 = 0;
            s32 v4 = -data_ov032_02143868[mUnk_598 & 1];
            mUnk_e0 = 0;
            mUnk_e4 = v4;
            mUnk_e8 = 0;
        }
        mUnk_590 = 0x20;
        mUnk_59a = mUnk_59a ^ 1;
        mUnk_59b = mUnk_59b + 1;
    } else if (mUnk_59b != -1) {
        if (mUnk_590 != 0) {
            mUnk_590 = mUnk_590 - 1;
            func_ov000_020a0a70();
        }
        func_ov032_021433c4();
        if (mUnk_596 != 0) {
            func_02043604(&mUnk_594, 0, 6, 0x1800);
        }
        mUnk_3f4.mUnk_90.func_0201feb8();
        s32 v3 = mUnk_3f4.mUnk_90.mUnk_04;
        if (v3 == 0x2e000 || v3 == 0x3b000 || v3 == 0x49000) {
            func_02012398(0x78, (Unk02012038 *) &mUnk_5c);
        }
        if (mUnk_3f4.mUnk_90.func_0201fe34() != 0) {
            if ((mUnk_598 & 2) != 0) {
                mUnk_5c.mUnk_04 = mUnk_58c;
                mUnk_590 = data_ov032_0214384c[mUnk_596];
                func_ov032_0214353c(data_ov032_02143978, 0);
                return TRUE;
            } else {
                mUnk_5c.mUnk_08 = mUnk_58c;
                mUnk_590 = data_ov032_0214384c[mUnk_596];
                func_ov032_0214353c(data_ov032_02143988, 0);
                return TRUE;
            }
        }
    }
    return TRUE;
}

// non-matching: addeq r1, r2, #1 with no ldrsheq r1, [r0, #144] before it, not ldrsheq r1, [r0, #144] then addeq r1,
// r1, #1; size 0x230 vs 0x234
BOOL UnkStruct_02143a00::func_ov032_02142bb8(s32 a) {
    if (mUnk_59b == 0) {
        if (mUnk_596 == 0) {
            mUnk_3f4.func_02019440(0, 0, 0x1000, 0);
        }
        mUnk_d0 = 0;
        mUnk_d4 = 0;
        mUnk_d8 = 0;
        mUnk_e0 = 0;
        mUnk_e4 = 0;
        mUnk_e8 = 0;
        mUnk_59b = mUnk_59b + 1;
    } else if (mUnk_59b != -1) {
        u8 v1 = func_ov032_021433c4();
        if (v1 != 0) {
            mUnk_592 = 0;
            func_ov032_02142e88();
        }
        if (mUnk_596 != 0) {
            func_ov032_02142dec();
        }
        if (mUnk_590 != 0) {
            if (mUnk_592 == 0) {
                mUnk_590 = mUnk_590 - 1;
            }
            if (mUnk_596 != 0) {
                u8 v2 = (mUnk_08 & 0x30) >> 4;
                if ((v2 == 0 && mUnk_590 == 0x28) || (v2 == 1 && (mUnk_590 == 0x10 || mUnk_590 == 0x40)) ||
                    (v2 == 2 && (mUnk_590 == 8 || mUnk_590 == 0x30 || mUnk_590 == 0x58)) ||
                    (v2 == 3 && (mUnk_590 == 0x10 || mUnk_590 == 0x1b || mUnk_590 == 0x26 || mUnk_590 == 0x31 ||
                                 mUnk_590 == 0x3c || mUnk_590 == 0x47))) {
                    if (v1 != 0) {
                        func_ov032_02143324();
                        mUnk_592 = 1;
                    } else if (mUnk_592 == 0) {
                        mUnk_590 = mUnk_590 + 1;
                    }
                }
            }
        } else if (v1 != 0) {
            func_ov032_0214353c(data_ov032_02143960, 0);
            return TRUE;
        }
        mUnk_3f4.mUnk_90.func_0201feb8();
        s32 v3 = mUnk_3f4.mUnk_90.mUnk_04;
        if (v3 == 0x6000 || v3 == 0x13000 || v3 == 0x21000) {
            func_02012398(0x78, (Unk02012038 *) &mUnk_5c);
        }
    }
    return TRUE;
}

void UnkStruct_02143a00::func_ov032_02142dec() {
    s32 v1;
    s32 v2;
    func_ov000_020a069c(&v1, &v2);
    s32 v3;
    if (v1 > -0x50 && v1 < 0x50) {
        v3 = 0;
    } else {
        v3 = 1;
    }
    if ((mUnk_598 & 2) != 0) {
        mUnk_597 = mUnk_2bd;
    } else {
        mUnk_597 = ((u32) v2 & 0x80000000) >> 31;
    }
    func_02043604(&mUnk_594, data_ov032_02143938[(mUnk_598 << 2) + (v3 << 1) + mUnk_597], 8, 0x400);
}

void UnkStruct_02143a00::func_ov032_02142e88() {
    if ((mUnk_598 & 2) != 0) {
        mUnk_59a = func_ov000_0209ac8c(this, &mUnk_5c);
    } else {
        mUnk_59a = func_ov000_0209acd4(this, &mUnk_5c);
    }
}

BOOL UnkStruct_02143a00::func_ov032_02142ebc(s32 a) {
    UnkStruct_020391e8 v1(0);
    if (mUnk_59b == 0) {
        mUnk_3f4.func_02019440(data_ov032_02143860[mUnk_596], 0x40000000, 0x1000, 0);
        u8 v2 = mUnk_598;
        if ((v2 & 2) != 0) {
            mUnk_d0 = data_ov032_02143868[v2 & 1];
            mUnk_d4 = 0;
            mUnk_d8 = 0;
            mUnk_e0 = data_ov032_02143868[mUnk_598 & 1];
            mUnk_e4 = 0;
            mUnk_e8 = 0;
        } else {
            mUnk_d0 = 0;
            mUnk_d4 = data_ov032_02143868[v2 & 1];
            mUnk_d8 = 0;
            s32 v4 = data_ov032_02143868[mUnk_598 & 1];
            mUnk_e0 = 0;
            mUnk_e4 = v4;
            mUnk_e8 = 0;
        }
        mUnk_590 = 0x20;
        func_ov032_02143468();
        func_ov032_02142e88();
        mUnk_59b = mUnk_59b + 1;
    } else if (mUnk_59b != -1) {
        if (mUnk_590 != 0) {
            mUnk_590 = mUnk_590 - 1;
            func_ov000_020a0a70();
        }
        func_ov032_021433c4();
        if (mUnk_596 != 0 && (((u32) mUnk_3f4.mUnk_90.mUnk_04 << 4) >> 16) > 8) {
            func_ov032_02142dec();
        }
        mUnk_3f4.mUnk_90.func_0201feb8();
        s32 v3 = mUnk_3f4.mUnk_90.mUnk_04;
        if (v3 == 0x2e000 || v3 == 0x3b000 || v3 == 0x49000) {
            func_02012398(0x78, (Unk02012038 *) &mUnk_5c);
        }
        if (mUnk_3f4.mUnk_90.func_0201fe34() != 0) {
            if ((mUnk_598 & 2) != 0 && mUnk_596 == 0) {
                mUnk_590 = 0x38;
            } else {
                mUnk_590 = data_ov032_0214384c[mUnk_596];
            }
            func_ov032_0214353c(data_ov032_021439a0, 0);
            return TRUE;
        }
    }
    return TRUE;
}

BOOL UnkStruct_02143a00::func_ov032_021430d8(s32 a) {
    if (mUnk_59b == 0) {
        mUnk_3f4.func_02019440(data_ov032_02143860[mUnk_596], 0x40000000, 0x1000, 0);
        if ((mUnk_598 & 2) != 0) {
            mUnk_58c = mUnk_5c.mUnk_04;
        } else {
            mUnk_58c = mUnk_5c.mUnk_08;
        }
        mUnk_d0 = 0;
        mUnk_d4 = 0;
        mUnk_d8 = 0;
        mUnk_e0 = 0;
        mUnk_e4 = 0;
        mUnk_e8 = 0;
        *(u16 *) &pad_148[0] = *(u16 *) &pad_148[0] & ~2;
        mUnk_14c = 0;
        mUnk_59b = mUnk_59b + 1;
    } else if (mUnk_59b == -1) {
        *(u16 *) &pad_148[0] = *(u16 *) &pad_148[0] | 2;
        mUnk_14c = (void *) func_ov000_02098c78;
    } else {
        UnkStruct_020391e8 v1(0);
        Unk02020608 *v3 = func_ov000_020a069c(&v1.mUnk_04, 0);
        if (v3->mUnk_7b0 != 0) {
            mUnk_590 = 0x38;
            return TRUE;
        }
        if (mUnk_590 != 0) {
            mUnk_590 = mUnk_590 - 1;
            return TRUE;
        }
        v1.mUnk_08 = v3->mUnk_5c.mUnk_08 - (mUnk_5c.mUnk_08 + mUnk_8c.mUnk_04.y);
        func_ov011_0212bbdc((UnkStruct_0209a0f4 *) v3);
        s32 v5 = v1.mUnk_04;
        if (v5 < 0) {
            v5 = -v5;
        }
        if (v5 < 0x1c && (mUnk_598 & 2) == 0 && mUnk_598 == 0) {
            return TRUE;
        }
        func_ov032_0214353c(data_ov032_02143968, 0);
    }
    return TRUE;
}

void UnkStruct_02143a00::func_ov032_021432a8() {
    MtxFx43 v1;
    mUnk_3f4.func_0201972c(6, &v1);
    Vec3 v2 = data_ov032_02143870;
    MTX_MultVec43(&v2, &v1, (Vec3 *) &mUnk_4a4.mUnk_04);
    v2.y = 0x6000;
    v2.x = 0;
    v2.z = 0;
    MTX_MultVec43(&v2, &v1, (Vec3 *) &mUnk_4b4.mUnk_04);
}

// non-matching: bne 0x4c over the ldrb r1, [r0, #1431] block, not ldrbeq r1, [r0, #1431] through orreq r1, r2, r0 then
// beq 0x60; and r1, r1, #255 at +0x74 before the call; size 0xa8 vs 0xa0
void UnkStruct_02143a00::func_ov032_02143324() {
    UnkStruct_02039208 v1;
    v1.mUnk_04 = mUnk_4a4.mUnk_04;
    v1.mUnk_08 = mUnk_4a4.mUnk_08;
    v1.mUnk_0c = mUnk_4a4.mUnk_0c;
    u32 v2;
    if ((mUnk_598 & 2) == 0) {
        v2 = mUnk_2bd | (u8) (mUnk_597 << 1);
    } else {
        v2 = (u8) (mUnk_598 & 1) | (u8) (mUnk_2bd << 1);
    }
    UnkStruct_02039208 v3(0x1e99, 0x1e99, 0x1e99);
    func_ov010_020e3d4c(&v1, v2, &v3);
}
