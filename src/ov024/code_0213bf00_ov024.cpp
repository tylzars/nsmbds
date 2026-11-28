#include "ov024/code_0213bf00_ov024.h"

static inline BOOL func_ov024_0213c1c4_inline(Unk0213f470Fn *a, Unk0213f470Fn *b) {
    if (a == b) {
        return TRUE;
    }
    return FALSE;
}

inline UnkStruct_02039208::UnkStruct_02039208() {}

inline UnkStruct_020986e0::~UnkStruct_020986e0() {}

inline UnkStruct_0213f470::~UnkStruct_0213f470() {}

void UnkStruct_0213f470::func_ov000_0209da90(s32 a) {
    u8 v1 = data_020ca850 & mUnk_11f;
    if (v1 == 0 && mUnk_0f == 0) {
        func_ov000_020ab9ac((UnkStruct_020a8140 *) &mUnk_564);
    }
    UnkStruct_020986e0::func_ov000_0209da90(a);
}

BOOL UnkStruct_0213f470::func_ov024_0213c054() {
    if (func_ov000_0209dab8() == 0) {
        return FALSE;
    }
    func_ov000_020aba48((UnkStruct_020a8140 *) &mUnk_564);
    return TRUE;
}

BOOL UnkStruct_0213f470::func_v3() {
    return TRUE;
}

// non-matching: the loads from mUnk_690 are ldrsh into r5 with str r5, [sp, #16] before them, not ldrh into r6, lr and
// ip with str r5, [sp, #16] after the three strh; push {r4, r5, lr} and sub sp, sp, #28, not push {r4, r5, r6, lr}; 15
// words differ (first +0x0)
void UnkStruct_0213f470::func_ov010_020cecc8() {
    mUnk_3f4.func_020196dc(3, (Unk020196dc *) &mUnk_670);
    if (mUnk_6c1 == 0) {
        return;
    }
    UnkStruct_02039208 a = mUnk_650;
    UnkStruct_020391f8 b = mUnk_690;
    a.mUnk_08 = a.mUnk_08 - 0x2000;
    func_02044814(&data_0208b6e8, a.mUnk_04, a.mUnk_08, a.mUnk_0c);
    func_02044888(&data_0208b6e8, b.mUnk_06);
    func_02044a24(&data_0208b6e8, 0, mUnk_6a4, 0);
    func_020448b4(&data_0208b6e8, b.mUnk_04);
    func_02044a24(&data_0208b6e8, 0, -mUnk_6a4, 0);
    func_0204485c(&data_0208b6e8, b.mUnk_08);
    mUnk_4bc.mUnk_60 = data_0208b6e8;
    mUnk_4bc.func_v3((Vec3 *) &mUnk_f0);
}

BOOL UnkStruct_0213f470::func_v20() {
    func_ov024_0213d694();
    Unk0213f470Fn *v1 = mUnk_69c;
    if (func_ov024_0213c1c4_inline(v1, &data_ov024_0213fa88) || func_ov024_0213c1c4_inline(v1, &data_ov024_0213fa80)) {
        func_ov000_0209adb0(0);
    } else if (func_ov024_0213c664() != 0) {
        func_ov000_0209adb0(0);
    }
    return TRUE;
}

BOOL UnkStruct_0213f470::func_ov024_0213c240() {
    if (func_v13(0xa0, data_0208b720) == 0) {
        return FALSE;
    }
    if (mUnk_0c == 0x37) {
        mUnk_f0 = 0x1e00;
        mUnk_f4 = 0x1e00;
        mUnk_f8 = 0x1e00;
        func_ov000_020a47a0((UnkStruct_020a4820 *) &mUnk_120, (Unk020ca8b8 *) this, (Unk020a47a0 *) data_ov024_0213f178,
                            0);
        ((UnkStruct_020abcfc *) &mUnk_1d0)
            ->func_ov000_020ab010((s32) this, (Unk020abcfcB *) data_ov024_0213f0fc, 0,
                                  (Unk020abcfcB *) data_ov024_0213f108, 0);
        mUnk_6a4 = 0x8000;
        mUnk_6ba = 0;
        mUnk_8c.mUnk_04.x = 0;
        mUnk_8c.mUnk_04.y = 0x8000;
        mUnk_8c.mUnk_04.z = 0;
        mUnk_36c.mUnk_04 = 0x30;
        mUnk_36c.mUnk_08 = 0x30;
        mUnk_384.mUnk_04 = 0;
        mUnk_384.mUnk_08 = 8;
        mUnk_378.mUnk_04 = 0x30;
        mUnk_378.mUnk_08 = 0x30;
    } else {
        func_ov024_0213c520(func_ov024_0213c548);
        func_ov024_0213c5b4(this);
        mUnk_f0 = 0x3000;
        mUnk_f4 = 0x3000;
        mUnk_f8 = 0x3000;
        func_ov000_020a47a0((UnkStruct_020a4820 *) &mUnk_120, (Unk020ca8b8 *) this, (Unk020a47a0 *) data_ov024_0213f15c,
                            0);
        ((UnkStruct_020abcfc *) &mUnk_1d0)
            ->func_ov000_020ab010((s32) this, (Unk020abcfcB *) data_ov024_0213f0fc, 0,
                                  (Unk020abcfcB *) data_ov024_0213f114, 0);
        mUnk_6a4 = 0xa000;
        mUnk_6ba = 1;
        mUnk_8c.mUnk_04.x = 0;
        mUnk_8c.mUnk_04.y = 0xc000;
        mUnk_8c.mUnk_04.z = 0;
        mUnk_36c.mUnk_04 = 0x30;
        mUnk_36c.mUnk_08 = 0x40;
        mUnk_384.mUnk_04 = 0;
        mUnk_384.mUnk_08 = 0xc;
        mUnk_378.mUnk_04 = 0x30;
        mUnk_378.mUnk_08 = 0x40;
    }
    mUnk_238 = mUnk_5c.mUnk_04;
    func_ov000_020a46bc((UnkStruct_020a4820 *) &mUnk_120);
    mUnk_564.func_ov000_020aafc0((Unk020abcfcB *) &mUnk_650, (Unk020abcfcB *) &mUnk_660, (s8 *) &mUnk_11e,
                                 (Unk020abcfcB *) data_ov024_0213f120, (Unk020abcfcB *) data_ov024_0213f12c,
                                 (Unk020abcfcB *) data_ov024_0213f138, 0);
    mUnk_564.mUnk_04 = (s32) this;
    mUnk_564.mUnk_24 = &mUnk_61c;
    mUnk_61c.func_0201d960(&mUnk_650, 0);
    mUnk_61c.mUnk_18 = &mUnk_564;
    mUnk_2bd = func_ov000_0209acd4(this, &mUnk_5c);
    mUnk_a2 = data_ov024_0213f0dc[mUnk_2bd];
    mUnk_4a0.mUnk_04 = 0;
    mUnk_4a0.mUnk_08 = 0x8000;
    mUnk_4ac.mUnk_04 = 0;
    mUnk_4ac.mUnk_08 = 0;
    mUnk_bc = -0x300;
    mUnk_4b9 = 0xff;
    mUnk_4b8 = 0;
    mUnk_49c = -1;
    mUnk_6c1 = 0;
    mUnk_6b4 = 0;
    mUnk_6ae = 0;
    mUnk_680.mUnk_04 = 0;
    mUnk_680.mUnk_08 = 0;
    mUnk_680.mUnk_0c = 0;
    mUnk_d0 = data_ov024_0213f0ec[mUnk_2bd];
    mUnk_d4 = 0;
    mUnk_d8 = 0;
    mUnk_e0 = 0;
    mUnk_e4 = -0x4000;
    mUnk_e8 = 0;
    func_ov024_0213d6dc(&data_ov024_0213fa88);
    return TRUE;
}

void UnkStruct_0213f470::func_ov024_0213c520(NNSG3dSbcCallBackFunc a) {
    mUnk_3f4.func_02019838(a, 0, 6, 2);
}

void func_ov024_0213c548(NNSG3dRS *a) {
    if (a->mC[1] != 3) {
        return;
    }
    UnkStruct_0213f470 *v1 = (UnkStruct_0213f470 *) a->mRenderObj->mPtrUser;
    if (v1 == 0) {
        return;
    }
    if (v1->mUnk_6c5 == 0) {
        return;
    }
    a->mJntAnmResult->mFlag = a->mJntAnmResult->mFlag & ~2;
    func_020446b4(&data_0208b6e8, v1->mUnk_6ac);
    func_0200b26c((s32 *) &data_0208b6e8, (s32 *) &a->mJntAnmResult->mRot);
}

void UnkStruct_0213f470::func_ov024_0213c5b4(void *a) {
    mUnk_3f4.mUnk_04.mPtrUser = a;
}

BOOL UnkStruct_0213f470::func_ov024_0213c5bc() {
    void *v1 = func_02009cb4(0x568);
    void *v2 = func_02009cb4(0x567);
    if (mUnk_3f4.func_02019530((NNSG3dResFileHeader *) v1, v2, 0, 0, 0) == 0) {
        return FALSE;
    }
    void *v3 = func_02009cb4(0x56a);
    void *v4 = func_02009cb4(0x569);
    if (mUnk_4bc.func_02019530((NNSG3dResFileHeader *) v3, v4, 0, 0, 0) != 0) {
        return TRUE;
    }
    return FALSE;
}

BOOL UnkStruct_0213f470::func_ov024_0213c664() {
    if (data_02085abc & 2) {
        return FALSE;
    }
    if (func_ov000_020a6c9c(&mUnk_564) != 0) {
        return FALSE;
    }
    Unk0200ace4 a;
    a.mUnk_00 = 0;
    a.mUnk_04 = 0x8000;
    a.mUnk_08 = 0x10000;
    a.mUnk_0c = 0x10000;
    if (func_0200aed8((Unk0200ace4 *) &mUnk_650, &a, mUnk_2be) != 0 ||
        func_ov000_0209ae88(&mUnk_650, &a, mUnk_2be) != 0) {
        return TRUE;
    }
    return FALSE;
}

// non-matching: func_ov000_02098814 is called with a copy of a at sp+36 (str ip, [sp, #36]) and r2 from add r2, sp,
// #36, not r2 from add r2, sp, #4; sub sp, sp, #52, not sub sp, sp, #36; size 0x3e4 vs 0x3cc
BOOL UnkStruct_0213f470::func_ov024_0213c710() {
    s8 v1 = mUnk_6c6;
    if (v1 == 0) {
        mUnk_6c6 = v1 + 1;
        mUnk_6c3 = 0;
        mUnk_6bf = 0;
        mUnk_6c0 = 1;
        mUnk_2cc = 0x20;
        mUnk_6c4 = 0;
        mUnk_6b8 = 0;
    } else if (v1 == -1) {
        mUnk_6ae = 0;
        *(u16 *) ((u8 *) this + 0x148) = *(u16 *) ((u8 *) this + 0x148) | 0x400;
        *(u16 *) ((u8 *) this + 0x14a) = *(u16 *) ((u8 *) this + 0x14a) & ~0x8000;
    } else {
        func_ov000_020a08a4();
        func_ov000_0209c85c();
        func_ov024_0213d1e8();
        if (mUnk_2cc == 0) {
            mUnk_6c0 = 0;
            if (mUnk_6c3 != 0) {
                mUnk_650.mUnk_04 = mUnk_670.mUnk_04;
                mUnk_650.mUnk_08 = mUnk_670.mUnk_08;
                mUnk_650.mUnk_0c = mUnk_670.mUnk_0c;
            } else {
                UnkStruct_02039208 a = ((UnkStruct_02039208(*)(UnkStruct_02039208 *, Vec3 *)) func_02045b90)(
                    &mUnk_670, (Vec3 *) &mUnk_650.mUnk_04);
                a.mUnk_0c = 0;
                {
                    UnkStruct_02039208 b = func_ov000_02098814(a);
                    a.mUnk_04 = b.mUnk_04;
                    a.mUnk_08 = b.mUnk_08;
                    a.mUnk_0c = b.mUnk_0c;
                }
                func_02045abc((Unk02039208 *) &a, 0x2000);
                mUnk_650.mUnk_04 = mUnk_650.mUnk_04 + a.mUnk_04;
                mUnk_650.mUnk_08 = mUnk_650.mUnk_08 + a.mUnk_08;
                s32 c = mUnk_670.mUnk_04 - mUnk_650.mUnk_04;
                if (c < 0) {
                    c = -c;
                }
                s32 d = mUnk_670.mUnk_08 - mUnk_650.mUnk_08;
                if (d < 0) {
                    d = -d;
                }
                if (c < 0x4000 && d < 0x4000) {
                    mUnk_6c3 = 1;
                }
            }
            if (mUnk_690.mUnk_04 != 0) {
                mUnk_690.mUnk_04 = mUnk_690.mUnk_04 + 0x800;
                if (mUnk_690.mUnk_04 >= -0x400 && mUnk_690.mUnk_04 < 0x400) {
                    mUnk_690.mUnk_04 = 0;
                }
            }
        } else {
            mUnk_6c4 = mUnk_6c4 + 1;
            func_ov024_0213cd4c();
            mUnk_690.mUnk_04 = mUnk_690.mUnk_04 + data_ov024_0213f0e0[(mUnk_6c4 >> 2) & 1];
        }
        BOOL v2;
        if (mUnk_5c.mUnk_08 - mUnk_650.mUnk_08 < 0x10000) {
            v2 = FALSE;
            if (mUnk_6c3 == 0) {
                if (((mUnk_3f4.mUnk_90.mUnk_04 << 4) >> 16) == 0x37) {
                    v2 = TRUE;
                }
            }
        } else {
            v2 = TRUE;
        }
        if (v2 == 0 && mUnk_6b8 == 0) {
            mUnk_6b8 = 1;
            func_02012398(0x8e, (Unk02012038 *) &mUnk_5c);
            mUnk_3f4.func_02019440(1, 0x40000000, 0x800, 0);
        }
        if (((u32) (mUnk_3f4.mUnk_90.mUnk_04 << 4) >> 16) >= 0x38) {
            mUnk_6c1 = 0;
        }
        if (mUnk_6b8 != 0 && mUnk_3f4.mUnk_90.func_0201fe34() == 1) {
            if (mUnk_6a0 == &data_ov024_0213fa80) {
                func_ov024_0213d6dc(mUnk_6a0);
            } else if (mUnk_6a0 == &data_ov024_0213fa70) {
                if (mUnk_2bd == func_ov000_0209acd4(this, &mUnk_5c)) {
                    func_ov024_0213d6dc(&data_ov024_0213fa88);
                } else {
                    func_ov024_0213d6dc(&data_ov024_0213fa80);
                }
            } else if (mUnk_2bd == func_ov000_0209acd4(this, &mUnk_5c)) {
                func_ov024_0213d6dc(mUnk_6a0);
            } else {
                func_ov024_0213d6dc(&data_ov024_0213fa80);
            }
            mUnk_3e9 = 0;
        }
        if (v2 == 0 && mUnk_6b8 != 0) {
            mUnk_3f4.mUnk_90.func_0201feb8();
        }
        if (mUnk_6c0 == 0) {
            mUnk_4bc.mUnk_90.func_0201feb8();
        }
    }
    return TRUE;
}

BOOL UnkStruct_0213f470::func_ov024_0213cadc() {
    s8 v1 = mUnk_6c6;
    if (v1 == 0) {
        mUnk_6c6 = v1 + 1;
        if (mUnk_6ae != 0) {
            mUnk_6b0 = 0xc0;
        } else {
            mUnk_6b0 = 0x80;
        }
    } else if (v1 != -1) {
        func_ov000_020a08a4();
        func_ov000_0209c85c();
        func_ov024_0213d1e8();
        func_ov024_0213cc5c();
        if (mUnk_6b0 != 0) {
            mUnk_6b0 = mUnk_6b0 - 1;
        } else {
            func_ov024_0213d6dc(&data_ov024_0213fa68);
        }
        mUnk_3f4.mUnk_90.func_0201feb8();
    }
    return TRUE;
}

BOOL UnkStruct_0213f470::func_ov024_0213cb80() {
    s8 v1 = mUnk_6c6;
    if (v1 == 0) {
        mUnk_6c6 = v1 + 1;
        mUnk_d0 = 0;
        mUnk_d4 = 0;
        mUnk_d8 = 0;
        mUnk_3f4.func_02019440(0, 0x40000000, 0x800, 0);
        mUnk_3e9 = 1;
        mUnk_6be = 1;
        *(u16 *) ((u8 *) this + 0x148) = *(u16 *) ((u8 *) this + 0x148) & ~0x400;
        *(u16 *) ((u8 *) this + 0x14a) = *(u16 *) ((u8 *) this + 0x14a) | 0x8000;
    } else if (v1 != -1) {
        func_ov000_020a08a4();
        func_ov000_0209c85c();
        func_ov024_0213d1e8();
        func_ov024_0213cc5c();
        if (mUnk_3f4.mUnk_90.func_0201fe34() == 1) {
            func_ov024_0213d6dc(&data_ov024_0213fa60);
        }
        mUnk_3f4.mUnk_90.func_0201feb8();
    }
    return TRUE;
}

void UnkStruct_0213f470::func_ov024_0213cc5c() {
    mUnk_564.mUnk_7c = 0;
    if (mUnk_6be == 0) {
        return;
    }
    u32 v1 = (u32) (mUnk_3f4.mUnk_90.mUnk_04 << 4) >> 16;
    if (v1 == 7) {
        mUnk_6c1 = 1;
        mUnk_650.mUnk_04 = mUnk_670.mUnk_04;
        mUnk_650.mUnk_08 = mUnk_670.mUnk_08;
        mUnk_650.mUnk_0c = mUnk_670.mUnk_0c;
        mUnk_650.mUnk_04 = mUnk_650.mUnk_04 + data_ov024_0213f0e4[mUnk_2bd];
        mUnk_650.mUnk_08 = mUnk_650.mUnk_08 - 0x8000;
        mUnk_660.mUnk_04 = data_ov024_0213f0f4[mUnk_2bd];
        mUnk_660.mUnk_08 = 0x2000;
        mUnk_690.mUnk_06 = mUnk_a2;
        mUnk_6c2 = 0;
        mUnk_6b2 = data_ov024_0213f0e0[0];
    } else if (v1 > 7) {
        func_ov024_0213cd4c();
        mUnk_690.mUnk_04 = mUnk_690.mUnk_04 + mUnk_6b2;
    }
}

void UnkStruct_0213f470::func_ov024_0213cd4c() {
    mUnk_660.mUnk_08 = mUnk_660.mUnk_08 - 0x300;
    if (mUnk_660.mUnk_08 <= -0x4000) {
        mUnk_660.mUnk_08 = -0x4000;
    }
    {
        UnkStruct_02039208 a = ((UnkStruct_02039208(*)(UnkStruct_02039208 *, Vec3 *)) func_02045bdc)(
            &mUnk_650, (Vec3 *) &mUnk_660.mUnk_04);
        UnkStruct_02039208 b =
            ((UnkStruct_02039208(*)(UnkStruct_02039208 *, Vec3 *)) func_02045bdc)(&a, (Vec3 *) &mUnk_680.mUnk_04);
        mUnk_650.mUnk_04 = b.mUnk_04;
        mUnk_650.mUnk_08 = b.mUnk_08;
        mUnk_650.mUnk_0c = b.mUnk_0c;
    }
    ((UnkStruct_020a8140 *) &mUnk_564)->func_ov000_020a917c();
    if ((mUnk_564.mUnk_7c & 0x1f40) != 0) {
        mUnk_660.mUnk_08 = 0;
        if (mUnk_6c2 >= 2) {
            mUnk_660.mUnk_04 = 0;
            mUnk_6b2 = 0;
        } else {
            mUnk_660.mUnk_08 = 0x1000;
            mUnk_6c2 = mUnk_6c2 + 1;
            mUnk_6b2 = mUnk_6b2 - 0x100;
        }
        Unk020986e0B *c = (Unk020986e0B *) &mUnk_564.mUnk_54;
        mUnk_680.mUnk_04 = c->mUnk_04.x;
        mUnk_680.mUnk_08 = c->mUnk_04.y;
        mUnk_680.mUnk_0c = c->mUnk_04.z;
    } else {
        mUnk_680.mUnk_04 = 0;
        mUnk_680.mUnk_08 = 0;
        mUnk_680.mUnk_0c = 0;
    }
    ((UnkStruct_020a8140 *) &mUnk_564)->func_ov000_020aa990(0);
    if (func_01ffe778((Unk01ffe778 *) &mUnk_564, 0, 0) != 0) {
        mUnk_660.mUnk_04 = -mUnk_660.mUnk_04;
    }
}

BOOL UnkStruct_0213f470::func_ov024_0213cea4() {
    s8 v1 = mUnk_6c6;
    if (v1 == 0) {
        mUnk_6c6 = v1 + 1;
        mUnk_d0 = 0;
        mUnk_d4 = 0;
        mUnk_6c5 = 1;
        mUnk_6bc = 0;
    } else if (v1 != -1) {
        mUnk_d0 = 0;
        func_ov000_020a08a4();
        func_ov000_0209c85c();
        func_ov024_0213d1e8();
        mUnk_6ac = mUnk_6ac + data_ov024_0213f194[mUnk_6bc];
        u8 v2 = 0;
        if ((mUnk_6bc & 1) == 0) {
            s16 v3 = data_ov024_0213f144[mUnk_6bc];
            if (mUnk_6ac <= v3) {
                v2++;
                mUnk_6ac = v3;
            }
        } else {
            s16 v3 = data_ov024_0213f144[mUnk_6bc];
            if (mUnk_6ac >= v3) {
                v2++;
                mUnk_6ac = v3;
            }
        }
        if (v2 != 0) {
            mUnk_6bc = mUnk_6bc + 1;
            if (mUnk_6bc >= 0xc) {
                func_ov024_0213d6dc(mUnk_6a0);
            }
        }
    }
    return TRUE;
}

BOOL UnkStruct_0213f470::func_ov024_0213cfbc() {
    s8 v1 = mUnk_6c6;
    if (v1 == 0) {
        mUnk_6c6 = v1 + 1;
        mUnk_d0 = 0;
        mUnk_a2 = data_ov011_0212e224[mUnk_2bd];
        mUnk_2bd = mUnk_2bd ^ 1;
    } else if (v1 != -1) {
        func_ov000_020a08a4();
        func_ov000_0209c85c();
        func_ov024_0213d1e8();
        if (func_ov000_020993ec((s16 *) data_ov024_0213f0dc, (s16 *) data_ov024_0213f0d8) != 0) {
            func_ov024_0213d6dc(&data_ov024_0213fa88);
        }
        mUnk_3f4.mUnk_90.func_0201feb8();
    }
    return TRUE;
}

BOOL UnkStruct_0213f470::func_ov024_0213d070() {
    s8 v1 = mUnk_6c6;
    if (v1 == 0) {
        mUnk_6c6 = v1 + 1;
        mUnk_3f4.func_02019440(2, 0, 0x800, 0);
        mUnk_4bc.func_02019440(0, 0, 0x800, 0);
        mUnk_d0 = data_ov024_0213f0ec[mUnk_2bd];
        mUnk_6a8 = 0;
    } else if (v1 != -1) {
        func_ov000_020a08a4();
        func_ov000_0209c85c();
        u32 v2 = func_ov024_0213d1e8();
        if (v2 & 1) {
            mUnk_6b6 = 1;
            mUnk_6b4 = 0;
            mUnk_d0 = data_ov024_0213f0ec[mUnk_2bd];
            if (mUnk_31c.mUnk_04 != 0) {
                mUnk_6b4 = 1;
                mUnk_6a8 = mUnk_31c.mUnk_04;
            }
        } else if (mUnk_6b6 != 0) {
            mUnk_6b6 = 0;
            if (mUnk_6b4 != 0) {
                mUnk_d0 = mUnk_6a8;
            } else {
                mUnk_5c.mUnk_04 = mUnk_6c.mUnk_04;
                ((UnkStruct_020a8140 *) &mUnk_1d0)->func_ov000_020a917c();
                func_ov024_0213d6dc(&data_ov024_0213fa80);
            }
            mUnk_6b4 = 0;
        }
        if (v2 & 4) {
            if (mUnk_d0 != 0) {
                func_ov024_0213d6dc(&data_ov024_0213fa80);
            }
        }
        mUnk_3f4.mUnk_90.func_0201feb8();
    }
    return TRUE;
}

u32 UnkStruct_0213f470::func_ov024_0213d1e8() {
    u32 v1 = 0;
    if (func_ov000_020990d4() != 0) {
        mUnk_d4 = 0;
        v1 |= 1;
    }
    if (((UnkStruct_020a8140 *) &mUnk_1d0)->func_ov000_020aa990(0) != 0) {
        v1 |= 2;
    }
    s32 a = 0;
    s32 b = 0;
    if (mUnk_5c.mUnk_04 < mUnk_6c.mUnk_04) {
        a = -1;
    } else {
        b = -1;
    }
    if (func_01ffe778((Unk01ffe778 *) &mUnk_1d0, (u32 *) &a, 0) != 0) {
        v1 |= 4;
    }
    func_01ffe778((Unk01ffe778 *) &mUnk_1d0, (u32 *) &b, 0);
    return v1;
}

void UnkStruct_0213f470::func_ov000_0209cfc0() {}

void UnkStruct_0213f470::func_ov000_0209d568() {
    UnkStruct_020986e0::func_ov000_0209d568();
}

void UnkStruct_0213f470::func_ov000_0209ce08() {
    if (!func_ov024_0213c1c4_inline(mUnk_69c, &data_ov024_0213fa88) &&
        !func_ov024_0213c1c4_inline(mUnk_69c, &data_ov024_0213fa70) &&
        !func_ov024_0213c1c4_inline(mUnk_69c, &data_ov024_0213fa80)) {
        return;
    }
    Unk02020608 *v1 = func_02020608(mUnk_11e);
    UnkStruct_02039208 a = mUnk_5c;
    Unk020986e0B *v2 = &mUnk_8c;
    if (v1->mUnk_7b7 < 10) {
        v1->mUnk_7b7 = v1->mUnk_7b7 + 1;
    }
    v1->mUnk_7b8 = v1->mUnk_7b8 + 1;
    v1->mUnk_7b8 = v1->mUnk_7b8 % 4;
    if (v1->mUnk_7b7 > 8) {
        v1->mUnk_7b7 = 8;
    }
    func_ov000_0209ab90(v1->mUnk_7b7, 0, 0x18000, v1->mUnk_11e);
    Vec3 *v3 = (Vec3 *) ((u8 *) &a + 4);
    VEC_Add(v3, &v2->mUnk_04, v3);
    func_02012398(0x70, (Unk02012038 *) &a);
    mUnk_6a0 = mUnk_69c;
    if (mUnk_6ba == 0) {
        mUnk_6ae = 1;
    }
    func_ov024_0213d6dc(&data_ov024_0213fa78);
    func_02012398(0x88, (Unk02012038 *) &a);
}

// non-matching: mov r4, #1 at +0xdc and +0x13c, not add r0, r4, #1 followed by and r4, r0, #255 at the same sites; size
// 0x220 vs 0x228
void UnkStruct_0213f470::func_ov000_02098a10(UnkStruct_02098c78 *a, UnkStruct_020986e0 *b) {
    if (!func_ov024_0213c1c4_inline(mUnk_69c, &data_ov024_0213fa88) &&
        !func_ov024_0213c1c4_inline(mUnk_69c, &data_ov024_0213fa70) &&
        !func_ov024_0213c1c4_inline(mUnk_69c, &data_ov024_0213fa80)) {
        return;
    }
    u8 v1 = 0;
    if (mUnk_6ba != 0) {
        s32 v2 = ((UnkStruct_0209a0f4 *) this)->func_ov000_0209a80c((Unk02099b6c *) a, 0x480, 1, 1);
        if (v2 != 0) {
            if (v2 != 2) {
                Unk0213f470Fn *v3 = mUnk_69c;
                if (func_ov024_0213c1c4_inline(v3, &data_ov024_0213fa70)) {
                    mUnk_6bc = 0;
                } else {
                    mUnk_6a0 = v3;
                    func_ov024_0213d6dc(&data_ov024_0213fa70);
                }
            }
        } else {
            v1 = v1 + 1;
        }
    } else {
        s32 v2 = ((UnkStruct_0209a0f4 *) this)->func_ov000_0209a80c((Unk02099b6c *) a, 0x480, 1, 0);
        if (v2 != 0) {
            if (v2 != 2) {
                mUnk_6a0 = mUnk_69c;
                func_ov024_0213d6dc(&data_ov024_0213fa78);
                mUnk_6ae = 0;
                func_02012398(0x88, (Unk02012038 *) &mUnk_5c);
            }
        } else {
            v1 = v1 + 1;
        }
    }
    if (v1 == 0) {
        return;
    }
    if (func_ov000_02098998(a, b) != 0) {
        func_ov024_0213d6dc(&data_ov024_0213fa80);
        return;
    }
    if (b->func_v25(this, 0, 0x4000, 0) == 0) {
        return;
    }
    mUnk_2bd = func_ov000_020a0444(b);
    if (func_ov024_0213c1c4_inline(mUnk_69c, &data_ov024_0213fa80)) {
        func_ov024_0213d6dc(&data_ov024_0213fa88);
    }
    mUnk_a2 = data_ov024_0213f0dc[mUnk_2bd];
    mUnk_d0 = data_ov024_0213f0ec[mUnk_2bd];
}

void UnkStruct_0213f470::func_ov000_02098a90(UnkStruct_02098c78 *a, UnkStruct_020986e0 *b) {
    s32 v2 = mUnk_16c;
    u8 v1 = mUnk_2bd;
    if ((v1 == 1 && v2 > 0) || (v1 == 0 && v2 < 0)) {
        if (func_ov024_0213c1c4_inline(mUnk_69c, &data_ov024_0213fa88)) {
            func_ov024_0213d6dc(&data_ov024_0213fa80);
        }
    }
}

void UnkStruct_0213f470::func_ov024_0213d694() {
    if (mUnk_69c == 0) {
        func_ov024_0213d6dc(&data_ov024_0213fa88);
    }
    (this->*(*mUnk_69c))();
}

BOOL UnkStruct_0213f470::func_ov024_0213d6dc(Unk0213f470Fn *a) {
    if (mUnk_69c != a) {
        if (mUnk_69c != 0) {
            mUnk_6c6 = -1;
            (this->*(*mUnk_69c))();
        }
        mUnk_69c = a;
        mUnk_6c6 = 0;
        (this->*(*mUnk_69c))();
    }
    return TRUE;
}

BOOL func_ov024_0213d768(void) {
    func_02009c64(0x568, 0);
    func_02009c64(0x56a, 0);
    func_02009c64(0x567, 0);
    func_02009c64(0x569, 0);
    return TRUE;
}

UnkStruct_0213f58c *func_ov024_0213d7bc(void) {
    return new UnkStruct_0213f58c;
}

UnkStruct_0213f470 *func_ov024_0213d84c(void) {
    return new UnkStruct_0213f470;
}

UnkStruct_0213f58c::~UnkStruct_0213f58c() {}

Unk0213f470Fn data_ov024_0213fa88 = &UnkStruct_0213f470::func_ov024_0213d070;
Unk0213f470Fn data_ov024_0213fa80 = &UnkStruct_0213f470::func_ov024_0213cfbc;
Unk0213f470Fn data_ov024_0213fa70 = &UnkStruct_0213f470::func_ov024_0213cea4;
Unk0213f470Fn data_ov024_0213fa78 = &UnkStruct_0213f470::func_ov024_0213cb80;
Unk0213f470Fn data_ov024_0213fa60 = &UnkStruct_0213f470::func_ov024_0213cadc;
Unk0213f470Fn data_ov024_0213fa68 = &UnkStruct_0213f470::func_ov024_0213c710;
