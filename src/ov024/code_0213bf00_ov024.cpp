#include "ov024/code_0213bf00_ov024.h"
#include "main/code_020119e8.h"
#include "ov010/code_02108bec.h"
#include "ov024/code_0213d9e0_ov024.h"
#include "ov024/code_0213e58c_ov024.h"
#include "autoload_2/code_0204c568.h"

static inline BOOL func_ov024_0213c1c4_inline(Unk0213f470Fn *a, Unk0213f470Fn *b) {
    if (a == b) {
        return TRUE;
    }
    return FALSE;
}

inline UnkStruct_02039208::UnkStruct_02039208() {}

UnkStruct_0201325c *func_ov024_0213d84c(void) {
    return new UnkStruct_0213f470;
}

UnkStruct_0201325c *func_ov024_0213d7bc(void) {
    return new UnkStruct_0213f58c;
}

BOOL func_ov024_0213d768(void) {
    func_02009c64(0x568, 0);
    func_02009c64(0x56a, 0);
    func_02009c64(0x567, 0);
    func_02009c64(0x569, 0);
    return TRUE;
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

void UnkStruct_0213f470::func_ov024_0213d694() {
    if (mUnk_69c == 0) {
        func_ov024_0213d6dc(&data_ov024_0213fa88);
    }
    (this->*(*mUnk_69c))();
}

void UnkStruct_0213f470::func_v60(UnkStruct_020a4820 *a, UnkStruct_020986e0 *b) {
    s32 v2 = mUnk_120.mUnk_3c[4];
    u8 v1 = mUnk_2bd;
    if ((v1 == 1 && v2 > 0) || (v1 == 0 && v2 < 0)) {
        if (func_ov024_0213c1c4_inline(mUnk_69c, &data_ov024_0213fa88)) {
            func_ov024_0213d6dc(&data_ov024_0213fa80);
        }
    }
}

void UnkStruct_0213f470::func_v61(UnkStruct_020a4820 *a, UnkStruct_020986e0 *b) {
    if (!func_ov024_0213c1c4_inline(mUnk_69c, &data_ov024_0213fa88) &&
        !func_ov024_0213c1c4_inline(mUnk_69c, &data_ov024_0213fa70) &&
        !func_ov024_0213c1c4_inline(mUnk_69c, &data_ov024_0213fa80)) {
        return;
    }
    u8 v1 = 0;
    if (mUnk_6ba != 0) {
        s32 v2 = ((UnkStruct_020986e0 *) this)->func_ov000_0209a80c(a, 0x480, 1, 1);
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
            v1 += 1;
        }
    } else {
        s32 v2 = ((UnkStruct_020986e0 *) this)->func_ov000_0209a80c(a, 0x480, 1, 0);
        if (v2 != 0) {
            if (v2 != 2) {
                mUnk_6a0 = mUnk_69c;
                func_ov024_0213d6dc(&data_ov024_0213fa78);
                mUnk_6ae = 0;
                func_02012398(0x88, &mUnk_5c);
            }
        } else {
            v1 += 1;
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
    mUnk_9c.mUnk_06 = data_ov024_0213f0dc[mUnk_2bd];
    mUnk_cc.x = data_ov024_0213f0ec[mUnk_2bd];
}

void UnkStruct_0213f470::func_v50() {
    if (!func_ov024_0213c1c4_inline(mUnk_69c, &data_ov024_0213fa88) &&
        !func_ov024_0213c1c4_inline(mUnk_69c, &data_ov024_0213fa70) &&
        !func_ov024_0213c1c4_inline(mUnk_69c, &data_ov024_0213fa80)) {
        return;
    }
    UnkStruct_021284e8 *v1 = func_02020608(mUnk_11e);
    UnkStruct_02039208 a = mUnk_5c;
    UnkStruct_02039208 &v2 = mUnk_8c;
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
    VEC_Add(v3, (Vec3 *) &v2.x, v3);
    func_02012398(0x70, &a);
    mUnk_6a0 = mUnk_69c;
    if (mUnk_6ba == 0) {
        mUnk_6ae = 1;
    }
    func_ov024_0213d6dc(&data_ov024_0213fa78);
    func_02012398(0x88, &a);
}

void UnkStruct_0213f470::func_v44() {
    UnkStruct_020986e0::func_v44();
}

void UnkStruct_0213f470::func_v49() {}

u32 UnkStruct_0213f470::func_ov024_0213d1e8() {
    u32 v1 = 0;
    if (func_ov000_020990d4() != 0) {
        mUnk_cc.y = 0;
        v1 |= 1;
    }
    if (((UnkStruct_020a6c28 *) &mUnk_1d0)->func_ov000_020aa990(0) != 0) {
        v1 |= 2;
    }
    s32 a = 0;
    s32 b = 0;
    if (mUnk_5c.x < mUnk_6c.x) {
        a = -1;
    } else {
        b = -1;
    }
    if (mUnk_1d0.func_01ffe778((u32 *) &a, 0) != 0) {
        v1 |= 4;
    }
    mUnk_1d0.func_01ffe778((u32 *) &b, 0);
    return v1;
}

BOOL UnkStruct_0213f470::func_ov024_0213d070() {
    s8 v1 = mUnk_6c6;
    if (v1 == 0) {
        mUnk_6c6 = v1 + 1;
        mUnk_3f4.func_02019440(2, 0, 0x800, 0);
        mUnk_4bc.func_02019440(0, 0, 0x800, 0);
        mUnk_cc.x = data_ov024_0213f0ec[mUnk_2bd];
        mUnk_6a8 = 0;
    } else if (v1 != -1) {
        func_ov000_020a08a4();
        func_ov000_0209c85c();
        u32 v2 = func_ov024_0213d1e8();
        if (v2 & 1) {
            mUnk_6b6 = 1;
            mUnk_6b4 = 0;
            mUnk_cc.x = data_ov024_0213f0ec[mUnk_2bd];
            if (mUnk_31c.x != 0) {
                mUnk_6b4 = 1;
                mUnk_6a8 = mUnk_31c.x;
            }
        } else if (mUnk_6b6 != 0) {
            mUnk_6b6 = 0;
            if (mUnk_6b4 != 0) {
                mUnk_cc.x = mUnk_6a8;
            } else {
                mUnk_5c.x = mUnk_6c.x;
                ((UnkStruct_020a6c28 *) &mUnk_1d0)->func_ov000_020a917c();
                func_ov024_0213d6dc(&data_ov024_0213fa80);
            }
            mUnk_6b4 = 0;
        }
        if (v2 & 4) {
            if (mUnk_cc.x != 0) {
                func_ov024_0213d6dc(&data_ov024_0213fa80);
            }
        }
        mUnk_3f4.mUnk_90.func_0201feb8();
    }
    return TRUE;
}

BOOL UnkStruct_0213f470::func_ov024_0213cfbc() {
    s8 v1 = mUnk_6c6;
    if (v1 == 0) {
        mUnk_6c6 = v1 + 1;
        mUnk_cc.x = 0;
        mUnk_9c.mUnk_06 = data_ov011_0212e224[mUnk_2bd];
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

BOOL UnkStruct_0213f470::func_ov024_0213cea4() {
    s8 v1 = mUnk_6c6;
    if (v1 == 0) {
        mUnk_6c6 = v1 + 1;
        mUnk_cc.x = 0;
        mUnk_cc.y = 0;
        mUnk_6c5 = 1;
        mUnk_6bc = 0;
    } else if (v1 != -1) {
        mUnk_cc.x = 0;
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

void UnkStruct_0213f470::func_ov024_0213cd4c() {
    mUnk_660.y = mUnk_660.y - 0x300;
    if (mUnk_660.y <= -0x4000) {
        mUnk_660.y = -0x4000;
    }
    {
        UnkStruct_02039208 a = func_02045bdc(&mUnk_650, (Vec3 *) &mUnk_660.x);
        UnkStruct_02039208 b = func_02045bdc(&a, (Vec3 *) &mUnk_680.x);
        mUnk_650.x = b.x;
        mUnk_650.y = b.y;
        mUnk_650.z = b.z;
    }
    ((UnkStruct_020a6c28 *) &mUnk_564)->func_ov000_020a917c();
    if ((mUnk_564.mUnk_7c & 0x1f40) != 0) {
        mUnk_660.y = 0;
        if (mUnk_6c2 >= 2) {
            mUnk_660.x = 0;
            mUnk_6b2 = 0;
        } else {
            mUnk_660.y = 0x1000;
            mUnk_6c2 = mUnk_6c2 + 1;
            mUnk_6b2 = mUnk_6b2 - 0x100;
        }
        UnkStruct_02039208 *c = (UnkStruct_02039208 *) &mUnk_564.mUnk_54;
        mUnk_680.x = c->x;
        mUnk_680.y = c->y;
        mUnk_680.z = c->z;
    } else {
        mUnk_680.x = 0;
        mUnk_680.y = 0;
        mUnk_680.z = 0;
    }
    mUnk_564.func_ov000_020aa990(0);
    if (mUnk_564.func_01ffe778(0, 0) != 0) {
        mUnk_660.x = -mUnk_660.x;
    }
}

void UnkStruct_0213f470::func_ov024_0213cc5c() {
    mUnk_564.mUnk_7c = 0;
    if (mUnk_6be == 0) {
        return;
    }
    u32 v1 = (u32) (mUnk_3f4.mUnk_90.mUnk_04 << 4) >> 16;
    if (v1 == 7) {
        mUnk_6c1 = 1;
        mUnk_650.x = mUnk_670.x;
        mUnk_650.y = mUnk_670.y;
        mUnk_650.z = mUnk_670.z;
        mUnk_650.x = mUnk_650.x + data_ov024_0213f0e4[mUnk_2bd];
        mUnk_650.y = mUnk_650.y - 0x8000;
        mUnk_660.x = data_ov024_0213f0f4[mUnk_2bd];
        mUnk_660.y = 0x2000;
        mUnk_690.mUnk_06 = mUnk_9c.mUnk_06;
        mUnk_6c2 = 0;
        mUnk_6b2 = data_ov024_0213f0e0[0];
    } else if (v1 > 7) {
        func_ov024_0213cd4c();
        mUnk_690.mUnk_04 = mUnk_690.mUnk_04 + mUnk_6b2;
    }
}

BOOL UnkStruct_0213f470::func_ov024_0213cb80() {
    s8 v1 = mUnk_6c6;
    if (v1 == 0) {
        mUnk_6c6 = v1 + 1;
        mUnk_cc.x = 0;
        mUnk_cc.y = 0;
        mUnk_cc.z = 0;
        mUnk_3f4.func_02019440(0, 0x40000000, 0x800, 0);
        mUnk_3e9 = 1;
        mUnk_6be = 1;
        mUnk_120.mUnk_14.mUnk_14 = mUnk_120.mUnk_14.mUnk_14 & ~0x400;
        mUnk_120.mUnk_14.mUnk_16 = mUnk_120.mUnk_14.mUnk_16 | 0x8000;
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
        mUnk_120.mUnk_14.mUnk_14 = mUnk_120.mUnk_14.mUnk_14 | 0x400;
        mUnk_120.mUnk_14.mUnk_16 = mUnk_120.mUnk_14.mUnk_16 & ~0x8000;
    } else {
        func_ov000_020a08a4();
        func_ov000_0209c85c();
        func_ov024_0213d1e8();
        if (mUnk_2cc == 0) {
            mUnk_6c0 = 0;
            if (mUnk_6c3 != 0) {
                mUnk_650.x = mUnk_670.x;
                mUnk_650.y = mUnk_670.y;
                mUnk_650.z = mUnk_670.z;
            } else {
                UnkStruct_02039208 a = func_02045b90(
                    &mUnk_670, (Vec3 *) &mUnk_650.x);
                a.z = 0;
                {
                    UnkStruct_02039208 b = func_ov000_02098814(a);
                    a.x = b.x;
                    a.y = b.y;
                    a.z = b.z;
                }
                func_02045abc((UnkStruct_02039208 *) &a, 0x2000);
                mUnk_650.x = mUnk_650.x + a.x;
                mUnk_650.y = mUnk_650.y + a.y;
                s32 c = mUnk_670.x - mUnk_650.x;
                if (c < 0) {
                    c = -c;
                }
                s32 d = mUnk_670.y - mUnk_650.y;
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
        } else if (mUnk_2cc != 0) {
            mUnk_6c4 = mUnk_6c4 + 1;
            func_ov024_0213cd4c();
            mUnk_690.mUnk_04 = mUnk_690.mUnk_04 + data_ov024_0213f0e0[(mUnk_6c4 >> 2) & 1];
        }
        BOOL v2;
        if (mUnk_5c.y - mUnk_650.y < 0x10000) {
            v2 = FALSE;
            if (mUnk_6c3 == 0) {
                if (((u32) (mUnk_3f4.mUnk_90.mUnk_04 << 4) >> 16) == 0x37) {
                    v2 = TRUE;
                }
            }
        } else {
            v2 = TRUE;
        }
        if (v2 == 0 && mUnk_6b8 == 0) {
            mUnk_6b8 = 1;
            func_02012398(0x8e, &mUnk_5c);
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

s32 UnkStruct_0213f470::func_v15() {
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

void UnkStruct_0213f470::func_ov024_0213c5b4(void *a) {
    mUnk_3f4.mUnk_04.mPtrUser = a;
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

void UnkStruct_0213f470::func_ov024_0213c520(NNSG3dSbcCallBackFunc a) {
    mUnk_3f4.func_02019838(a, 0, 6, 2);
}

s32 UnkStruct_0213f470::func_v0() {
    if (func_v13(0xa0, data_0208b720) == 0) {
        return FALSE;
    }
    if (mUnk_0c == 0x37) {
        mUnk_ec.x = 0x1e00;
        mUnk_ec.y = 0x1e00;
        mUnk_ec.z = 0x1e00;
        mUnk_120.func_ov000_020a47a0(this, &data_ov024_0213f178, 0);
        ((UnkStruct_020a6c28 *) &mUnk_1d0)
            ->func_ov000_020ab010((s32) this, (Unk020abcfcB *) data_ov024_0213f0fc, 0,
                                  (Unk020abcfcB *) data_ov024_0213f108, 0);
        mUnk_6a4 = 0x8000;
        mUnk_6ba = 0;
        mUnk_8c.x = 0;
        mUnk_8c.y = 0x8000;
        mUnk_8c.z = 0;
        mUnk_36c.mUnk_04 = 0x30;
        mUnk_36c.mUnk_08 = 0x30;
        mUnk_384.mUnk_04 = 0;
        mUnk_384.mUnk_08 = 8;
        mUnk_378.mUnk_04 = 0x30;
        mUnk_378.mUnk_08 = 0x30;
    } else {
        func_ov024_0213c520(func_ov024_0213c548);
        func_ov024_0213c5b4(this);
        mUnk_ec.x = 0x3000;
        mUnk_ec.y = 0x3000;
        mUnk_ec.z = 0x3000;
        mUnk_120.func_ov000_020a47a0(this, &data_ov024_0213f15c, 0);
        ((UnkStruct_020a6c28 *) &mUnk_1d0)
            ->func_ov000_020ab010((s32) this, (Unk020abcfcB *) data_ov024_0213f0fc, 0,
                                  (Unk020abcfcB *) data_ov024_0213f114, 0);
        mUnk_6a4 = 0xa000;
        mUnk_6ba = 1;
        mUnk_8c.x = 0;
        mUnk_8c.y = 0xc000;
        mUnk_8c.z = 0;
        mUnk_36c.mUnk_04 = 0x30;
        mUnk_36c.mUnk_08 = 0x40;
        mUnk_384.mUnk_04 = 0;
        mUnk_384.mUnk_08 = 0xc;
        mUnk_378.mUnk_04 = 0x30;
        mUnk_378.mUnk_08 = 0x40;
    }
    mUnk_1d0.mUnk_64.mUnk_04 = mUnk_5c.x;
    mUnk_120.func_ov000_020a46bc();
    mUnk_564.func_ov000_020aafc0(&mUnk_650, &mUnk_660, (s8 *) &mUnk_11e, (Unk020abcfcB *) data_ov024_0213f120,
                                 (Unk020abcfcB *) data_ov024_0213f12c, (Unk020abcfcB *) data_ov024_0213f138, 0);
    mUnk_564.mUnk_04 = (UnkStruct_020986e0 *) this;
    mUnk_564.mUnk_24 = &mUnk_61c;
    mUnk_61c.func_0201d960(&mUnk_650, 0);
    mUnk_61c.mUnk_18 = &mUnk_564;
    mUnk_2bd = func_ov000_0209acd4(this, &mUnk_5c);
    mUnk_9c.mUnk_06 = data_ov024_0213f0dc[mUnk_2bd];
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
    mUnk_680.x = 0;
    mUnk_680.y = 0;
    mUnk_680.z = 0;
    mUnk_cc.x = data_ov024_0213f0ec[mUnk_2bd];
    mUnk_cc.y = 0;
    mUnk_cc.z = 0;
    mUnk_dc.x = 0;
    mUnk_dc.y = -0x4000;
    mUnk_dc.z = 0;
    func_ov024_0213d6dc(&data_ov024_0213fa88);
    return TRUE;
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

void UnkStruct_0213f470::func_v68() {
    mUnk_3f4.func_020196dc(3, &mUnk_670);
    if (mUnk_6c1 == 0) {
        return;
    }
    UnkStruct_02039208 a = mUnk_650;
    UnkStruct_020391f8 b = mUnk_690;
    a.y = a.y - 0x2000;
    func_02044814(&data_0208b6e8, a.x, a.y, a.z);
    func_02044888(&data_0208b6e8, b.mUnk_06);
    func_02044a24(&data_0208b6e8, 0, mUnk_6a4, 0);
    func_020448b4(&data_0208b6e8, b.mUnk_04);
    func_02044a24(&data_0208b6e8, 0, -mUnk_6a4, 0);
    func_0204485c(&data_0208b6e8, b.mUnk_08);
    mUnk_4bc.mUnk_60 = data_0208b6e8;
    mUnk_4bc.func_v3((Vec3 *) &mUnk_ec.x);
}

s32 UnkStruct_0213f470::func_v3() {
    return TRUE;
}

s32 UnkStruct_0213f470::func_v7() {
    if (UnkStruct_020986e0::func_v7() == 0) {
        return FALSE;
    }
    func_ov000_020aba48((UnkStruct_020a6c28 *) &mUnk_564);
    return TRUE;
}

void UnkStruct_0213f470::func_v8(s32 a) {
    u8 v1 = data_ov000_020ca850 & mUnk_11f;
    if (v1 == 0 && mUnk_0f == 0) {
        func_ov000_020ab9ac((UnkStruct_020a6c28 *) &mUnk_564);
    }
    UnkStruct_020986e0::func_v8(a);
}

Unk0204c9a4W data_ov024_0213f450 = {{func_ov024_0213d84c, 0x37, 0x45}, func_ov024_0213d768};

const s32 data_ov024_0213f0e4[2] = {0x4000, -0x4000};

const Unk020a47a0 data_ov024_0213f15c = {0, 0xe000, 0xc000, 0xe000, 4, 0, 0xd3, 0xfffc, 0, func_ov000_02098c78};

const s32 data_ov024_0213f0f4[2] = {0xc00, -0xc00};

const s16 data_ov024_0213f0d8[2] = {0x400, -0x400};

Unk0213f470Fn data_ov024_0213fa88 = &UnkStruct_0213f470::func_ov024_0213d070;

const s16 data_ov024_0213f194[18] = {-0x800, 0x800, -0x600, 0x600, -0x400, 0x400, -0x200, 0x200, -0x100,
                                     0x100,  -0x80, 0x80,   -0x40, 0x40,   -0x20, 0x20,   -0x10, 0x10};

const s32 data_ov024_0213f0ec[2] = {0x800, -0x800};

Unk0213f470Fn data_ov024_0213fa80 = &UnkStruct_0213f470::func_ov024_0213cfbc;

const Unk020a47a0 data_ov024_0213f178 = {0, 0x8000, 0x8000, 0x8000, 4, 0, 0xd3, 0xfffc, 0, func_ov000_02098c78};

const s32 data_ov024_0213f120[3] = {0, 0, 0};

const s32 data_ov024_0213f12c[3] = {-0x40000000, 0, 0x8000};

const s32 data_ov024_0213f138[3] = {0, 0x2000, 0x3000};

Unk0213f470Fn data_ov024_0213fa70 = &UnkStruct_0213f470::func_ov024_0213cea4;

Unk0204c9a4W data_ov024_0213f45c = {{func_ov024_0213d7bc, 0x38, 0x46}, func_ov024_0213d768};

Unk0213f470Fn data_ov024_0213fa78 = &UnkStruct_0213f470::func_ov024_0213cb80;

const s32 data_ov024_0213f108[3] = {0, 0x4000, 0x6000};

const s32 data_ov024_0213f114[3] = {0, 0x6000, 0x6000};

const s16 data_ov024_0213f144[12] = {-0x1000, 0x1000, -0xc00, 0xc00, -0x800, 0x800,
                                     -0x400,  0x400,  -0x200, 0x200, -0x100, 0x100};

Unk0213f470Fn data_ov024_0213fa60 = &UnkStruct_0213f470::func_ov024_0213cadc;

const s32 data_ov024_0213f0fc[3] = {0, 0, 0};

const s16 data_ov024_0213f0e0[2] = {0x400, -0x400};

Unk0213f470Fn data_ov024_0213fa68 = &UnkStruct_0213f470::func_ov024_0213c710;

const s16 data_ov024_0213f0dc[2] = {0x2000, -0x2000};
