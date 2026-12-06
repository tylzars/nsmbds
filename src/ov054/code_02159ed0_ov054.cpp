#include "ov054/code_02159ed0_ov054.h"
#include "ov054/code_0215a2e0_ov054.h"
#include "main/code_020119e8.h"
#include "ov054/unk_types.h"
#include "ov000/code_020986e0.h"
#include "ov010/code_02108bec.h"
#include "autoload_3/data_0208b6e8.h"
#include "main/code_02025a44.h"
#include "ov000/code_020a2c24.h"
#include "autoload_2/code_0204c568.h"
#include "main/code_02009560.h"
#include "main/code_02021d78.h"
#include "ov000/code_020b2408.h"
#include "ov010/code_020e6320.h"
#include "code_0205a340.h"
#include "code_02044cc8.h"
#include "code_02059220.h"
#include "code_0205a094.h"

Unk0204c9a4W data_ov054_0216dec4 = {{(UnkStruct_0201325c * (*) (void) ) func_ov054_0215b6f0, 0x104, 0x104},
                                    func_ov054_0215b69c};

inline UnkStruct_02039208::UnkStruct_02039208() {}

static inline BOOL func_ov054_0215a6f4_inline(s8 a) {
    return a == 3;
}

static inline void func_ov054_0215acd0_inline(UnkStruct_02039208 &a, s32 b, s32 c, s32 d) {
    a.x = b;
    a.y = c;
    a.z = d;
}

template <class T> static inline void func_ov054_0215b024_inline(T *a, s32 b) {
    a->SetCurrentFunc(&T::func_ov054_0215b358, b);
}

template <class T> static inline Unk0216ded8Fn func_v9_inline(T *a) {
    return &T::func_ov054_0215b43c;
}

UnkStruct_0216ded8 *func_ov054_0215b6f0(void) {
    return new UnkStruct_0216ded8();
}

BOOL func_ov054_0215b69c(void) {
    func_02009c64(0x5b4, 0);
    func_02009c64(0x5b3, 0);
    func_02009c64(0xc50b0528, 0);
    func_02009c64(0x529, 0);
    return 1;
}

s32 UnkStruct_0216ded8::TryCreateModelsOrLocateTex() {
    NNSG3dResFileHeader *v1 = FindSlotFileData(0x5b4);
    void *v2 = FindSlotFileData(0x5b3);
    if (mUnk_3f4.TryInitModelAndAnm(v1, v2, 0, 0, 0) == 0) {
        return 0;
    }
    if (mUnk_49c.InitModelRenderObject(FindSlotFileData(0x529), 0, 0) == 0) {
        return 0;
    }
    return mUnk_52c.InitModelRenderObject(FindSlotFileData(0xc50b0528), 0, 0) != 0;
}

void UnkStruct_0216ded8::SetCurrentFunc(Unk0216ded8Fn b, s32 c) {
    if (mCurrentFunc != 0) {
        mCurrentFuncStep = -1;
        (this->*(mCurrentFunc))(c);
    }
    mCurrentFunc = b;
    mCurrentFuncStep = 0;
    (this->*(mCurrentFunc))(c);
}

void UnkStruct_0216ded8::AdvanceCurrentFunc(s32 a) {
    (this->*mCurrentFunc)(a);
}

BOOL UnkStruct_0216ded8::func_ov054_0215b43c(s32 a) {
    if (mCurrentFuncStep == 0) {
        mUnk_3f4.func_02019440(0, 0, 0x800, 0);
        mCurrentFuncStep = mCurrentFuncStep + 1;
    } else if (mCurrentFuncStep != -1) {
        u32 v1 = (mUnk_08 >> 20) & 0xf;
        if (v1 != 0) {
            mHoldTimer = mHoldTimer - 1;
            if (mHoldTimer <= 0) {
                mUnk_cc.x = -mUnk_cc.x;
                mSavedVelocityX = mUnk_cc.x;
                mHoldTimer = gWaveHoldTimerStartValues[v1];
            }
        }
        AdvanceWavePosition();
        mUnk_3f4.mUnk_90.func_0201feb8();
    }
    return 1;
}

BOOL UnkStruct_0216ded8::func_ov054_0215b358(s32 a) {
    UnkStruct_02039208 *v1 = &mPosBeforeWave;
    if (mCurrentFuncStep == 0) {
        mUnk_cc.x = 0;
        mUnk_cc.y = 0x2000;
        mUnk_cc.z = 0;
        v1->x = mUnk_5c.x;
        v1->y = mUnk_5c.y;
        v1->z = mUnk_5c.z;
        mCurrentFuncStep = mCurrentFuncStep + 1;
    } else if (mCurrentFuncStep != -1) {
        mUnk_cc.y = mUnk_cc.y - 0x480;
        if (mUnk_cc.y <= -0x2000) {
            mUnk_cc.y = -0x2000;
        }
        mUnk_5c.y = mUnk_5c.y + mUnk_cc.y;
        if (mUnk_5c.y <= v1->y) {
            mUnk_5c.x = v1->x;
            mUnk_5c.y = v1->y;
            mUnk_5c.z = v1->z;
            SetCurrentFunc(&UnkStruct_0216ded8::func_ov054_0215b308, 1);
        }
    }
    return 1;
}

BOOL UnkStruct_0216ded8::func_ov054_0215b308(s32 a) {
    if (mCurrentFuncStep == 0) {
        mUnk_6c0.mUnk_6b = 0;
        mUnk_6c0.mUnk_6b = 0x10;
        mUnk_5f4 = 1;
        mCurrentFuncStep = mCurrentFuncStep + 1;
    } else if (mCurrentFuncStep != -1) {
        mUnk_5f4 = 2;
    }
    return 1;
}

BOOL UnkStruct_0216ded8::func_ov054_0215b270(s32 a) {
    if (mCurrentFuncStep == 0) {
        mUnk_6c0.mUnk_6b = 0;
        mUnk_6c0.mUnk_6b = 0x10;
        mUnk_5f5 = 1;
        mUnk_5f8 = 0;
        mUnk_5fc = a;
        mUnk_5bc = 1;
        mUnk_5f4 = 1;
        mCurrentFuncStep = mCurrentFuncStep + 1;
    } else if (mCurrentFuncStep != -1) {
        if (mUnk_5f5 != 0) {
            mUnk_5f8 = mUnk_5f8 + 1;
            mUnk_5f8 = mUnk_5f8 & 0x1f;
            if (mUnk_5f8 == 0) {
                mUnk_5f5 = 0;
            }
        }
        mUnk_5f4 = 2;
    }
    return 1;
}

BOOL UnkStruct_0216ded8::AdvanceWavePosition() {
    s32 v1;
    if (((mUnk_08 >> 28) & 0xf) != 0) {
        v1 = 0;
    } else {
        v1 = MUL_FIXED12_ROUNDED(data_02080304[(mWaveAngle >> 4) * 2], 0x10000);
    }
    mPosBeforeWave.func_ov000_020a0aac_inline(*&mUnk_cc);
    mUnk_5c.x = mPosBeforeWave.x;
    mUnk_5c.y = mPosBeforeWave.y + v1;
    mUnk_5c.z = mPosBeforeWave.z;
    mWaveAngle = (mWaveAngle + 0x200) & 0xffff;
    if (((mUnk_08 >> 12) & 0xf) == 1) {
        s32 v2 = mWaveAngle - 0x200;
        if (mWaveAngle >= 0x8000) {
            if (v2 < 0x8000) {
                mUnk_cc.x = -mUnk_cc.x;
                mSavedVelocityX = mUnk_cc.x;
            }
        }
    }
    return 1;
}

BOOL UnkStruct_0216ded8::func_ov054_0215b024(s32 a) {
    if (mKind == 3) {
        data_ov000_020cad40->func_ov000_020af844(mUnk_5dc.mUnk_04, mUnk_5dc.mUnk_08);
    }
    if (func_ov054_0215acd0(a) == 0) {
        return 0;
    }
    if (mKind < 4) {
        mUnk_3e4 = 1;
        if (((mUnk_08 >> 28) & 0xf) != 0) {
            data_ov000_020ca874 = 0;
            u16 v1 = 0;
            u32 v2 = (mUnk_08 >> 16) & 0xf;
            if (v2 != 0) {
                v1 = 1 << v2;
            }
            data_ov000_020ca8b0 = v1;
        }
    } else if (((mUnk_08 >> 28) & 0xf) != 0) {
        data_ov000_020ca874 = 0;
    }
    if (mUnk_5bc == 0) {
        SetCurrentFunc(&UnkStruct_0216ded8::func_ov054_0215b270, a);
    } else if (a == 0x80000) {
        func_ov054_0215b024_inline(this, a);
    } else {
        SetCurrentFunc(&UnkStruct_0216ded8::func_ov054_0215b308, a);
    }
    return 1;
}

extern "C" const Unk0216c014 data_ov054_0216c13c = {0xc0000000, 0, 0x20000};

BOOL UnkStruct_0216ded8::func_ov054_0215acd0(s32 a) {
    Unk0216ded8Fn v1 = &UnkStruct_0216ded8::func_ov054_0215b43c;
    BOOL v2 = mCurrentFunc == v1;
    if (v2 == 0) {
        return 0;
    }
    UnkStruct_02039208 v3;
    UnkStruct_02039208 v4;
    if (mKind >= 4) {
        if (a == 0x80000) {
            func_ov054_0215acd0_inline(v3, mUnk_5c.x, mUnk_5c.y + 0x10000, mUnk_5c.z + 0x10000);
            func_ov054_0215acd0_inline(v4, mUnk_5c.x, mUnk_5c.y + 0x18000, 0x200000);
        } else if (a == 0xc0000) {
            func_ov054_0215acd0_inline(v3, mUnk_5c.x, mUnk_5c.y - 0x10000, mUnk_5c.z + 0x10000);
            func_ov054_0215acd0_inline(v4, mUnk_5c.x, mUnk_5c.y - 0x18000, 0x200000);
        }
        u32 v5 = (((mUnk_08 >> 24) & 0xf) << 16) & 0xf0000;
        data_ov000_020ca2a4.mUnk_00 = ((Unk0209bf10B *) this)->mUnk_33c;
        data_ov000_020ca2cc.mUnk_00 = 0;
        if (data_ov000_020ca2a4.mUnk_00b[0] != 0) {
            data_ov000_020ca2cc.mUnk_00 |= (u64) 1 << (data_ov000_020ca2a4.mUnk_00b[0] - 1);
        }
        if (data_ov000_020ca2a4.mUnk_00b[1] != 0) {
            data_ov000_020ca2cc.mUnk_00 |= (u64) 1 << (data_ov000_020ca2a4.mUnk_00b[1] - 1);
        }
        Unk0209bf10B *v6 = CreateObjectByKind(gChildKindIds[mKind - 4], v5 | 0x10000100, &v3);
        if (v6 == 0) {
            return 0;
        }
        func_02022244(v4);
        StartSoundId(7, &v3);
        v6->mUnk_33c = data_ov000_020ca2a4.mUnk_00;
        v6->mUnk_334 = data_ov000_020ca2cc.mUnk_00;
        mChildId = v6->mUnk_04;
    } else {
        if (a == 0x80000) {
            func_ov054_0215acd0_inline(v3, mUnk_5c.x, mUnk_5c.y + 0x3000, mUnk_5c.z + 0x10000);
            func_ov054_0215acd0_inline(v4, mUnk_5c.x, mUnk_5c.y + 0x18000, 0x200000);
        } else if (a == 0xc0000) {
            func_ov054_0215acd0_inline(v3, mUnk_5c.x, mUnk_5c.y, mUnk_5c.z + 0x10000);
            func_ov054_0215acd0_inline(v4, mUnk_5c.x, mUnk_5c.y - 0x18000, 0x200000);
        }
        if (mUnk_5bc == 0) {
            func_02022244(v4);
        }
        func_ov000_0209e49c(&v3, mKind, mUnk_5f2, a, 0, 1);
    }
    return 1;
}

s32 UnkStruct_0216ded8::TryInitOnCreate() {
    mUnk_5dc.mUnk_04 = mUnk_5c.x >> 12;
    mUnk_5dc.mUnk_08 = -(mUnk_5c.y >> 12);
    if (data_ov000_020cad40->func_ov000_020af790(mUnk_5dc.mUnk_04, mUnk_5dc.mUnk_08) != 0) {
        return 0;
    }
    if (func_v13(0x60, data_0208b720) == 0) {
        return 0;
    }
    u32 v1 = mUnk_08;
    if (((v1 >> 12) & 0xf) == 2) {
        mSavedVelocityX = 0;
        mUnk_cc.x = 0;
        mUnk_cc.y = 0;
        mUnk_cc.z = 0;
    } else if (((v1 >> 8) & 1) != 0) {
        mSavedVelocityX = 0xa00;
        mUnk_cc.x = 0xa00;
        mUnk_cc.y = 0;
        mUnk_cc.z = 0;
    } else {
        mSavedVelocityX = -0xa00;
        mUnk_cc.x = -0xa00;
        mUnk_cc.y = 0;
        mUnk_cc.z = 0;
    }
    mKind = v1 & 7;
    mWaveAngle = 0;
    mPosBeforeWave.x = mUnk_5c.x;
    mPosBeforeWave.y = mUnk_5c.y;
    mPosBeforeWave.z = mUnk_5c.z;
    mScale.x = 0x1000;
    mScale.y = 0x1000;
    mScale.z = 0x1000;
    func_ov054_0215a9ec();
    mUnk_608.func_ov000_020ab010(this, &data_ov054_0216c160, &data_ov054_0216c13c, &data_ov054_0216c148, 0);
    mUnk_5f4 = 0;
    mUnk_5f5 = 0;
    mChildId = 0;
    u32 v2 = (mUnk_08 >> 20) & 0xf;
    if (v2 == 1) {
        mHoldTimer = 0xc0;
    } else if (v2 == 2) {
        mHoldTimer = 0x199;
    }
    mUnk_36c.mUnk_04 = 0x100;
    mUnk_36c.mUnk_08 = 0x60;
    mUnk_384.mUnk_04 = 0;
    mUnk_384.mUnk_08 = 0x10;
    mUnk_378.mUnk_04 = 0;
    mUnk_378.mUnk_08 = 0;
    mUnk_5f3 = 0;
    if (((mUnk_08 >> 28) & 0xf) != 0) {
        mUnk_5bc = 0;
        func_ov054_0215a29c();
        if (mKind >= 4) {
            UnkStruct_0201325c *v3 = FindNextObjectOfKind(0xf2, 0);
            if (v3 != 0) {
                v3->RequestEnd();
            }
        }
    } else {
        mUnk_5bc = 1;
    }
    SetCurrentFunc(&UnkStruct_0216ded8::func_ov054_0215b43c, 1);
    return 1;
}

void UnkStruct_0216ded8::func_ov054_0215a9ec() {
    Unk020ab18cA v1;
    v1.mUnk_00 = -0x8000;
    v1.mUnk_04 = 0xf000;
    v1.mUnk_08 = 0x6000;
    v1.mUnk_0c = 0;
    v1.mUnk_10 = (void *) func_ov054_0215a6f4;
    v1.mUnk_14 = (Unk020abcfcFn) func_ov054_0215a8d8;
    v1.mUnk_18 = (Unk020abcfcFn) func_ov054_0215a540;
    mUnk_6c0.func_ov000_020ab7b8(this, &v1, 0, 0, &mScale);
    mUnk_6c0.mUnk_60 = 0x40000;
    mUnk_6c0.mUnk_6b = 0x10;
    mUnk_6c0.func_ov000_020ab3b4();
}

u32 UnkStruct_0216ded8::func_ov054_0215a964() {
    u32 v1 = 0;
    if (mUnk_608.func_ov000_020aa990(0) != 0) {
        v1 |= 1;
    }
    if (mUnk_608.func_01fff93c(0) != 0) {
        v1 |= 2;
    }
    u32 *v2;
    if (mSavedVelocityX != 0) {
        v2 = (u32 *) &mSavedVelocityX;
    } else {
        v2 = 0;
    }
    u32 v3 = mUnk_608.func_01ffe778(v2, 0);
    if ((v3 & 0x15) != 0) {
        v1 |= 4;
    }
    if ((v3 & 0x2a) != 0) {
        v1 |= 8;
    }
    return v1;
}

void func_ov054_0215a8d8(UnkStruct_0216ded8 *a, SlotPlayer *b) {
    if (a->mCallbackTimer > 0) {
        return;
    }
    if (b->mUnk_0c != 21) {
        return;
    }
    a->mUnk_5f2 = b->mUnk_11e;
    if (!func_ov054_0215a6f4_inline(b->mPower) && b->mUnk_cc.y >= 0) {
        a->func_ov054_0215b024(0x80000);
        return;
    }
    if ((b->mPrevContactFlags & 2) != 0) {
        a->mUnk_5f4 = 1;
        a->mCallbackTimer = 1;
    }
}

void func_ov054_0215a6f4(UnkStruct_0216ded8 *a, SlotPlayer *b) {
    if (a->mCallbackTimer > 0) {
        return;
    }
    switch (b->mUnk_0c) {
        case 21: {
            a->mUnk_5f2 = b->mUnk_11e;
            if ((b->mUnk_778 & PLAYER_FLAG_GROUND_POUND_DIVE) != 0 && !func_ov054_0215a6f4_inline(b->mPower)) {
                a->func_ov054_0215b024(0xc0000);
                return;
            }
            if ((b->mPrevContactFlags & 2) == 0) {
                return;
            }
            if (func_ov054_0215a6f4_inline(b->mPower)) {
                b->func_ov010_02102108();
                return;
            }
            a->mCallbackTimer = 0x18;
            a->mUnk_5f4 = 1;
            UnkStruct_020391e8 v1;
            s32 v2 = a->mSavedVelocityX;
            if (v2 > 0) {
                v1 = UnkStruct_020391e8(-0x800, 0);
            } else if (v2 < 0) {
                v1 = UnkStruct_020391e8(0x800, 0);
            } else if (func_ov000_0209acd4(a, &a->mUnk_5c) != 0) {
                v1 = UnkStruct_020391e8(-0x800, 0);
            } else {
                v1 = UnkStruct_020391e8(0x800, 0);
            }
            b->mUnk_b4 = v1.mUnk_04;
            b->mUnk_b8 = v1.mUnk_04;
            break;
        }
        case 54:
        case 123:
            if (b->mUnk_11e >= 0) {
                a->func_ov054_0215b024(0xc0000);
            }
            break;
        case 31: {
            UnkStruct_02039208 *v3 = &b->mUnk_5c;
            func_ov054_0215acd0_inline(b->mUnk_5c, v3->x, a->mUnk_5c.y + 0x8000, v3->z);
            break;
        }
    }
}

void func_ov054_0215a540(UnkStruct_0216ded8 *a, SlotPlayer *b) {
    if (a->mCallbackTimer > 0) {
        return;
    }
    switch (b->mUnk_0c) {
        case 21: {
            if (GetBlueShellSlideKind(b) == 2) {
                a->func_ov054_0215b024(0x80000);
            }
            a->func_ov054_0215a964();
            s32 v1 = a->mSavedVelocityX;
            s32 v2 = a->mUnk_5c.x;
            s32 v3 = b->mUnk_5c.x;
            if (v1 < 0) {
                if (v3 + 0x4000 >= v2 + 0x8000) {
                    return;
                }
                if ((b->mPrevContactFlags & 0x400) == 0) {
                    return;
                }
                if (a->mUnk_5f4 == 0) {
                    a->mUnk_cc.x = 0xa00;
                    a->mCallbackTimer = 1;
                } else {
                    a->mCallbackTimer = 0x20;
                }
            } else if (v1 > 0) {
                if (v3 - 0x4000 <= v2 - 0x8000) {
                    return;
                }
                if ((b->mPrevContactFlags & 0x800) == 0) {
                    return;
                }
                if (a->mUnk_5f4 != 0) {
                    a->mCallbackTimer = 0x20;
                } else {
                    a->mUnk_cc.x = -0xa00;
                    a->mCallbackTimer = 1;
                }
            }
            break;
        }
        case 40:
        case 54:
        case 94:
        case 95:
        case 123:
            if (b->mUnk_11e >= 0) {
                a->func_ov054_0215b024(0x80000);
            }
            break;
    }
}

BOOL UnkStruct_0216ded8::AdvanceNormalState() {
    AdvanceCurrentFunc(0);
    if (mUnk_5bc == 0) {
        func_ov054_0215a29c();
    }
    if (mCallbackTimer <= 0) {
        if ((mUnk_6c0.mUnk_64 & 0x20000000) != 0) {
            u8 v8 = data_ov000_020ca850 & 0x24;
            s32 v7 = gCurrentSlot;
            if (v8 != 0) {
                return 1;
            }
            u32 v1 = func_ov000_0209acd4(this, &mUnk_5c) ^ 1;
            Unk0216ded8Fn v2 = &UnkStruct_0216ded8::func_ov054_0215b308;
            s32 v3;
            BOOL v4 = mCurrentFunc == v2;
            if (v4) {
                v3 = 0x600;
            } else {
                v3 = 0x300;
            }
            func_020200d4((s8) v7, 10);
            AddTransientToPool(0x16, &mUnk_5c, 0, 0, mUnk_11e, v3 | v1);
            StartSoundId(0x177, &mUnk_5c);
            if (mKind >= 4) {
                func_ov054_0215acd0(0xc0000);
            }
            mUnk_5f3 = 1;
            mUnk_6c0.func_ov000_020ab350();
            if (((mUnk_08 >> 28) & 0xf) != 0) {
                data_ov000_020ca874 = 0;
                if (mKind >= 4) {
                    RequestEndAndAdjustEntry(0);
                } else {
                    u16 v5 = 0;
                    u32 v6 = (mUnk_08 >> 16) & 0xf;
                    if (v6 != 0) {
                        v5 = 1 << v6;
                    }
                    data_ov000_020ca8b0 = v5;
                    RequestEndAndAdjustEntry(1);
                }
            } else {
                RequestEndAndAdjustEntry(1);
            }
            return 1;
        } else {
            mUnk_6c0.func_ov000_020ab2cc();
        }
    } else {
        mCallbackTimer = mCallbackTimer - 1;
        if (mUnk_5f4 == 0) {
            mUnk_6c0.func_ov000_020ab2cc();
            if (mCallbackTimer == 0) {
                mUnk_cc.x = mSavedVelocityX;
            }
        } else {
            mUnk_6c0.func_ov000_020ab350();
            if (mCallbackTimer == 0) {
                func_ov054_0215a9ec();
            }
        }
    }
    RequestEndIfOutOfBounds(0);
    return 1;
}

void UnkStruct_0216ded8::func_ov054_0215a29c() {
    UnkStruct_02039208 v1(mUnk_5c);
    v1.y = v1.y + 0xc000;
    data_ov000_020ca918.x = v1.x;
    data_ov000_020ca918.y = v1.y;
    data_ov000_020ca918.z = v1.z;
    data_ov000_020ca874 = 1;
}

s32 UnkStruct_0216ded8::DrawObject() {
    UnkStruct_02039208 v1;
    if (mUnk_5bc == 1) {
        v1.x = mUnk_5c.x;
        v1.y = mUnk_5c.y;
        v1.z = mUnk_5c.z;
        Unk0216ded8Fn v2 = func_v9_inline(this);
        UnkStruct_02019948 *v3;
        BOOL v5 = mCurrentFunc == v2;
        if (v5) {
            v3 = &mUnk_3f4;
        } else {
            Unk0216ded8Fn v4 = &UnkStruct_0216ded8::func_ov054_0215b358;
            BOOL v6 = mCurrentFunc == v4;
            if (v6) {
                v1.y = v1.y + 0x8000;
                v3 = &mUnk_49c;
            } else {
                v1.y = v1.y + 0x8000;
                v3 = &mUnk_52c;
            }
        }
        func_02044814(&data_0208b6e8, v1.x, v1.y, v1.z);
        ConcatRotationsYXZ(&data_0208b6e8, mUnk_9c.mUnk_04, mUnk_9c.mUnk_06, mUnk_9c.mUnk_08);
        func_0205a2d8(v3->mUnk_58, 1, 0x80);
        func_0205a2d8(v3->mUnk_58, 1, 0x400);
        v3->mUnk_60 = data_0208b6e8;
        if (mUnk_5f5 != 0) {
            func_0205a270(v3->mUnk_58, 1, 0x1f0000);
            NNS_G3dMdlSetMdlAlphaAll(v3->mUnk_58, mUnk_5f8);
        }
        v3->DrawWithScale(&mScale);
    }
    return 1;
}

extern "C" const Unk0216c014 data_ov054_0216c148 = {0xc0000000, 0x18000, 0x8000};
extern "C" const s32 gWaveHoldTimerStartValues[3] = {0, 0x180, 0x199};
extern "C" const u16 gChildKindIds[4] = {0x6b, 0x42, 0x6c, 0};
extern "C" const Unk0216c014 data_ov054_0216c160 = {0xc0000000, 0, -65536};

void UnkStruct_0216ded8::NotifyEndRequested() {}

s32 UnkStruct_0216ded8::Release() {
    mUnk_6c0.func_ov000_020ab350();
    if (((mUnk_08 >> 28) & 0xf) != 0) {
        data_ov000_020ca874 = 0;
    }
    if (mUnk_5f3 == 0 && mChildId != 0) {
        UnkStruct_0201325c *v2 = func_0204d6a8(mChildId);
        if (v2 != 0) {
            v2->RequestEnd();
        }
    }
    return 1;
}

void UnkStruct_0216ded8::ResolveContactWithPlayer(UnkStruct_020a4820 *a, UnkStruct_020986e0 *b) {}

BOOL UnkStruct_0216ded8::TryClaimContactFromPlayer(UnkStruct_020a4820 *a, UnkStruct_020a4820 *b) {
    return 1;
}
