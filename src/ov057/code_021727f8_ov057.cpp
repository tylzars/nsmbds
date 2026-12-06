#include "ov057/code_021726c0_ov057.h"
#include "ov057/unk_types.h"
#include "autoload_2/code_0204c568.h"
#include "autoload_3/data_02085b10.h"
#include "main/code_02005230.h"
#include "main/code_02009560.h"
#include "ov010/code_020d9fe4.h"
#include "ov011/code_0212b160.h"
#include "registers.h"
#include "code_02061d7c.h"
#include "code_02044cc8.h"
#include "code_01ff9010.h"

static inline Unk02175574Fn func_ov057_021727f8_inline1() {
    return (Unk02175574Fn) &UnkStruct_02175574::func_ov057_02172b30;
}

static inline Unk02175574Fn func_ov057_021727f8_inline3() {
    return (Unk02175574Fn) &UnkStruct_02175574::func_ov057_02172c7c;
}

static inline Unk02175574Fn func_ov057_021727f8_inline4() {
    return (Unk02175574Fn) &UnkStruct_02175574::func_ov057_02172c7c;
}

static inline Unk02175574Fn func_ov057_021727f8_inline2() {
    return (Unk02175574Fn) &UnkStruct_02175574::func_ov057_02172b30;
}

inline UnkStruct_02039208::UnkStruct_02039208() {}

UnkStruct_0201325c *func_ov057_02173098(void) {
    return new UnkStruct_02175574;
}

BOOL LoadWPileNsbtxAndWanwanFiles(void) {
    LoadWPileNsbtx();
    LoadWanwanFiles();
    return TRUE;
}

s32 UnkStruct_02175574::TryCreateModelsOrLocateTex() {
    return mUnk_460.TryLocateWPileTex();
}

BOOL UnkStruct_02175574::SetCurrentFunc(Unk02175574Fn newFunc, s32 b) {
    if (mCurrentFunc != newFunc) {
        if (mCurrentFunc != 0) {
            mCurrentFuncStep = -1;
            (this->*mCurrentFunc)(b);
        }
        mCurrentFunc = newFunc;
        mCurrentFuncStep = 0;
        (this->*mCurrentFunc)(b);
    }
    return TRUE;
}

void UnkStruct_02175574::AdvanceCurrentFunc(s32 a) {
    (this->*mCurrentFunc)(a);
}

void UnkStruct_02175574::func_ov057_02172eb8(s32 a) {
    s32 *v1 = &mUnk_470;
    v1[1] = a;
    UnkStruct_02039208 v2(mUnk_5c.x, mUnk_5c.y, 0x81000);
    s32 *v3 = v1 + a;
    for (; v1 < v3; v1++) {
        UnkStruct_0201325c *v4 = func_ov000_020a0b64(0x2d, 0, &v2, 0, 0, 0);
        if (v4 != 0) {
            *v1 = v4->mUnk_04;
        } else {
            *v1 = 0;
        }
    }
}

void UnkStruct_02175574::func_ov057_02172e68() {
    s32 *v1 = &mUnk_470;
    s32 *v2 = v1 + v1[1];
    for (; v1 < v2; v1++) {
        if (*v1 != 0) {
            UnkStruct_0201325c *v3 = func_0204d6a8(*v1);
            if (v3 == 0) {
                *v1 = 0;
            } else {
                v3->func_ov057_0217501c();
                *v1 = 0;
            }
        }
    }
}

void UnkStruct_02175574::func_ov057_02172e18() {
    s32 *v1 = &mUnk_470;
    s32 *v2 = v1 + v1[1];
    for (; v1 < v2; v1++) {
        if (*v1 != 0) {
            UnkStruct_0201325c *v3 = func_0204d6a8(*v1);
            if (v3 == 0) {
                *v1 = 0;
            } else {
                v3->func_ov057_021750b4();
                *v1 = 0;
            }
        }
    }
}

s32 UnkStruct_02175574::func_ov057_02172d9c() {
    UnkStruct_020a6c28 *v1 = mUnk_3f4.mUnk_0c[0];
    while (v1 != 0) {
        UnkStruct_0212c2e4 *v2 = (UnkStruct_0212c2e4 *) v1->mUnk_04;
        if (v2 != 0) {
            BOOL v3 = v2->mUnk_11c == 1;
            if (v3) {
                if ((v2->mUnk_778 & PLAYER_FLAG_GROUND_POUND_DIVE) != 0) {
                    BOOL isGiant = v2->mPower == 3;
                    return isGiant ? 2 : 1;
                }
            }
        }
        v1 = v1->mUnk_28[0];
    }
    return 0;
}

void UnkStruct_02175574::func_ov057_02172d04() {
    s32 v1 = mUnk_480;
    UnkStruct_020391e8 *v2 = &mUnk_3f4.mUnk_3c;
    UnkStruct_020391e8 v4 = *v2;
    UnkStruct_020391e8 *v3 = &mUnk_3f4.mUnk_48;
    UnkStruct_020391e8 v5 = *v3;
    v4.mUnk_08 = v1;
    UnkStruct_020391e8 v6 = v4;
    UnkStruct_020391e8 v7 = v5;
    mUnk_3f4.func_ov000_020ab560(&v6, &v7, 0);
}

BOOL UnkStruct_02175574::func_ov057_02172c7c(s32 a) {
    s8 v1 = mCurrentFuncStep;
    if (v1 == 0) {
        mCurrentFuncStep = v1 + 1;
    } else if (v1 != -1) {
        s32 v2 = func_ov057_02172d9c();
        if (v2 != 1) {
            if (v2 == 2) {
                mUnk_48b = 1;
                SetCurrentFunc(func_ov057_021727f8_inline1(), 0);
            }
        } else {
            mUnk_48b = 0;
            SetCurrentFunc(func_ov057_021727f8_inline2(), 0);
        }
    }
    return TRUE;
}

BOOL UnkStruct_02175574::func_ov057_02172b30(s32 a) {
    s8 v1 = mCurrentFuncStep;
    if (v1 == 0) {
        mCurrentFuncStep = v1 + 1;
        if (mUnk_48b != 0) {
            mUnk_484 = 0x1000;
        } else {
            mUnk_484 = mUnk_484 - 0x10000;
        }
    } else if (v1 != -1) {
        s32 v2 = mUnk_480;
        mUnk_480 = v2 - 0x2000;
        func_ov057_02172d04();
        s32 v3 = mUnk_484;
        if (v2 - 0x2000 <= v3) {
            mUnk_480 = v3;
            func_ov057_02172d04();
            u32 v4;
            if (mUnk_48b != 0) {
                v4 = 3;
            } else {
                v4 = mUnk_489 + 1;
            }
            u32 v5 = v4 & 0xf;
            mUnk_489 = v5;
            u32 v6 = GetPointValue(mUnk_5c.x, mUnk_5c.y);
            v6 = v6 & ~0xf;
            v6 = v6 | v5;
            SetPointValue(mUnk_5c.x, mUnk_5c.y, v6);
            if (v5 < 3) {
                SetCurrentFunc(func_ov057_021727f8_inline3(), 0);
            } else {
                mUnk_48a = 2;
                for (s32 i = 0; i < 3; i++) {
                    func_ov000_020a0b64(0x42, 0xb, &mUnk_5c, 0, 0, 0);
                }
                RequestEnd();
                if (mEntryFlagsPointer != 0) {
                    *mEntryFlagsPointer = 0;
                }
            }
        }
    }
    return TRUE;
}

s32 UnkStruct_02175574::TryInitOnCreate() {
    mUnk_48a = 0;
    u32 v1 = GetPointValue(mUnk_5c.x, mUnk_5c.y) & 0xf;
    if (v1 >= 3) {
        return FALSE;
    }
    if (func_v13(0x40, data_0208b720) == 0) {
        return FALSE;
    }
    mUnk_48a = 1;
    mUnk_489 = v1;
    mUnk_36c.mUnk_04 = 0xf8;
    mUnk_36c.mUnk_08 = 0x8c;
    mUnk_384.mUnk_04 = 0;
    mUnk_384.mUnk_08 = 0x36;
    mUnk_378.mUnk_04 = 0x10;
    mUnk_378.mUnk_08 = 0x6c;
    u32 v2 = mUnk_08 & 0xf;
    if (v2 > 1) {
        HaltWithRegisters();
    }
    func_ov057_02172eb8(v2);
    s32 v3 = 0x31000;
    v3 -= v1 << 16;
    mUnk_480 = v3;
    mUnk_484 = v3;
    mUnk_460.func_ov057_0217278c();
    mUnk_3f4.func_ov000_020ab81c(this, -0x7000, v3, 0x6000, -0xf000, 0, 0, 0, 0, 0, 0);
    mUnk_3f4.func_ov000_020ab3b4();
    mCurrentFunc = 0;
    SetCurrentFunc(func_ov057_021727f8_inline4(), 0);
    return TRUE;
}

BOOL UnkStruct_02175574::AdvanceNormalState() {
    if (RequestEndIfOutOfBounds(0) != 0) {
        return TRUE;
    }
    AdvanceCurrentFunc(0);
    mUnk_3f4.func_ov000_020ab2cc();
    return TRUE;
}

s32 UnkStruct_02175574::DrawObject() {
    UnkStruct_02039208 v1(mUnk_5c);
    v1.x = v1.x & -0x1000;
    v1.y = v1.y & -0x1000;
    NNS_G3dGeFlushBuffer();
    G3_LoadMtx43(&data_02085b20);
    mUnk_460.func_ov057_021726c0(&v1, mUnk_480);
    return TRUE;
}

s32 UnkStruct_02175574::Release() {
    if (mUnk_48a != 1) {
        if (mUnk_48a == 2) {
            func_ov057_02172e18();
        }
    } else {
        func_ov057_02172e68();
    }
    mUnk_3f4.func_ov000_020ab350();
    return TRUE;
}

Unk0204c9a4W data_ov057_02175560 = {{func_ov057_02173098, 0x2c, 0x3a}, LoadWPileNsbtxAndWanwanFiles};
const s32 data_ov057_021754cc = 0x1000;
const s32 data_ov057_021754d0 = 0;
