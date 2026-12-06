#include "ov066/code_02176050_ov066.h"
#include "main/code_020119e8.h"
#include "ov066/unk_types.h"
#include "ov011/code_0212b160.h"
#include "ov010/code_02108bec.h"
#include "autoload_2/code_0204c568.h"
#include "autoload_2/code_0204d23c.h"
#include "itcm/code_01ffd0b0.h"
#include "ov000/code_020986e0.h"
#include "ov042/unk_types.h"
#include "ov042/code_0214e308.h"
#include "autoload_3/data_0208b6e8.h"
#include "main/code_02025a44.h"
#include "main/code_02006b64.h"
#include "main/code_02009560.h"
#include "main/code_0200aed8.h"
#include "main/code_020204d0.h"
#include "main/code_02022a50.h"
#include "ov000/code_020a0500.h"
#include "ov000/code_020bbbdc.h"
#include "ov066/code_021759a0_ov066.h"
#include "code_0205a340.h"
#include "code_02044cc8.h"

static inline BOOL func_ov066_02177260_inline(s32 a, s32 b) {
    if (a == b) {
        return TRUE;
    }
    return FALSE;
}

inline UnkStruct_02039208::UnkStruct_02039208() {}

static inline Unk02178b04Fn data_ov066_02178a80_inline() {
    return &UnkStruct_02178b04::func_ov066_02177260;
}
static inline Unk02178b04Fn data_ov066_02178a78_inline() {
    return &UnkStruct_02178b04::func_ov066_0217784c;
}
static inline Unk02178b04Fn data_ov066_02178a88_inline() {
    return &UnkStruct_02178b04::func_ov066_02177260;
}
static inline Unk02178b04Fn data_ov066_02178ac8_inline() {
    return &UnkStruct_02178b04::func_ov066_0217784c;
}
static inline Unk02178b04Fn data_ov066_02178a68_inline() {
    return &UnkStruct_02178b04::func_ov066_0217784c;
}
static inline Unk02178b04Fn data_ov066_02178ae8_inline() {
    return &UnkStruct_02178b04::func_ov066_0217784c;
}
static inline Unk02178b04Fn data_ov066_02178ae0_inline() {
    return &UnkStruct_02178b04::func_ov066_02177dc8;
}
static inline Unk02178b04Fn data_ov066_02178ad8_inline() {
    return &UnkStruct_02178b04::func_ov066_02178468;
}
static inline Unk02178b04Fn data_ov066_02178ad0_inline() {
    return &UnkStruct_02178b04::func_ov066_02177ac8;
}
static inline Unk02178b04Fn data_ov066_02178a70_inline() {
    return &UnkStruct_02178b04::func_ov066_0217784c;
}
static inline Unk02178b04Fn data_ov066_02178ac0_inline() {
    return &UnkStruct_02178b04::func_ov066_02177dc8;
}
static inline Unk02178b04Fn data_ov066_02178ab8_inline() {
    return &UnkStruct_02178b04::func_ov066_0217784c;
}
static inline Unk02178b04Fn data_ov066_02178ab0_inline() {
    return &UnkStruct_02178b04::func_ov066_02178088;
}
static inline Unk02178b04Fn data_ov066_02178aa8_inline() {
    return &UnkStruct_02178b04::func_ov066_02178088;
}
static inline Unk02178b04Fn data_ov066_02178aa0_inline() {
    return &UnkStruct_02178b04::func_ov066_02177dc8;
}
static inline Unk02178b04Fn data_ov066_02178a98_inline() {
    return &UnkStruct_02178b04::func_ov066_0217784c;
}
static inline Unk02178b04Fn data_ov066_02178a90_inline() {
    return &UnkStruct_02178b04::func_ov066_02178468;
}

UnkStruct_0201325c *func_ov066_02178810(void) {
    return new UnkStruct_02178b04;
}

BOOL func_ov066_021787ac(void) {
    func_02009c64(0x55f, 0);
    func_02009c64(0x561, 0);
    func_02009c64(0x55e, 0);
    func_02009c64(0x560, 0);
    func_02009c64(0x562, 0);
    LoadTogezoPaipoAndShellFiles();
    return TRUE;
}

s32 UnkStruct_02178b04::TryCreateModelsOrLocateTex() {
    NNSG3dResFileHeader *v1 = FindSlotFileData(0x561);
    void *v2 = FindSlotFileData(0x560);
    if (mUnk_3f4[0].TryInitModelAndAnm(v1, v2, 0, 0, 0) == 0) {
        return FALSE;
    }
    mUnk_3f4[0].func_02019440(0, 0, 0x800, 0);
    NNSG3dResFileHeader *v3 = FindSlotFileData(0x55f);
    void *v4 = FindSlotFileData(0x55e);
    if (mUnk_3f4[1].TryInitModelAndAnm(v3, v4, 0, 0, 0) == 0) {
        return FALSE;
    }
    void *v5 = FindSlotFileData(0x562);
    return mUnk_544.func_02018cf4(&mUnk_3f4[1].mUnk_04, v5, 0, mUnk_3f4[1].mUnk_5c) != 0;
}

BOOL UnkStruct_02178b04::SetCurrentFunc(Unk02178b04Fn newFunc, s32 b) {
    if (mCurrentFunc != newFunc) {
        if (mCurrentFunc != 0) {
            mCurrentFuncStep = -1;
            (this->*mCurrentFunc)(b);
        }
        mPrevFunc = mCurrentFunc;
        mCurrentFunc = newFunc;
        mCurrentFuncStep = 0;
        (this->*mCurrentFunc)(b);
    }
    return TRUE;
}

void UnkStruct_02178b04::AdvanceCurrentFunc(s32 a) {
    (this->*mCurrentFunc)(a);
}

BOOL UnkStruct_02178b04::func_ov066_02178468(s32 a) {
    s32 v1[2];
    if (mUnk_5e0 & 2) {
        return TRUE;
    }
    s8 v2 = mCurrentFuncStep;
    if (v2 == 0) {
        mUnk_3f4[1].func_02019440(0, 0, 0x800, 0);
        mUnk_c4 = 0x60;
        mUnk_dc.x = 0x2000;
        mCurrentFuncStep = mCurrentFuncStep + 1;
    } else if (v2 != -1) {
        UnkStruct_021284e8 *v3 = func_ov066_02176930(mUnk_5dc, &v1[0], &v1[1]);
        s8 v4 = v3->mUnk_11e;
        func_ov000_020a08c4();
        func_ov000_020a0a70();
        UnkStruct_02039208 *v7 = &data_ov000_020caed8[v4];
        mUnk_5c.x = mUnk_5c.x + v7->x;
        mUnk_1d0.func_01fff93c(0);
        func_02043604(&mUnk_9c.mUnk_06, func_02043b6c(v1[0], -v1[1]), 0x10, 0x200);
        mUnk_3f4[0].mUnk_90.func_0201feb8();
        mUnk_3f4[1].mUnk_90.func_0201feb8();
        mUnk_544.func_02018c54();
    }
    return TRUE;
}

BOOL UnkStruct_02178b04::func_ov066_02178088(s32 a) {
    s32 v1[2];
    UnkStruct_021284e8 *v2 = func_ov066_02176930(mUnk_5dc, &v1[0], &v1[1]);
    s8 v3 = mCurrentFuncStep;
    s8 v4 = v2->mUnk_11e;
    if (v3 == 0) {
        mUnk_3f4[1].func_02019440(0, 0, 0x800, 0);
        mUnk_5e3 = 0;
        if (mUnk_5c.x > data_ov000_020cae1c[v4] + (data_ov000_020cada4[v4] >> 1)) {
            mUnk_dc.x = data_ov066_0217889c[1];
        } else {
            mUnk_dc.x = data_ov066_0217889c[0];
        }
        mUnk_cc.x = -mUnk_dc.x;
        mUnk_c4 = 0x120;
        s32 v9 = mScale.x;
        s32 v10 = mScale.y;
        mUnk_120.mUnk_14.mUnk_00 = ((s64) data_ov066_021788b0.mUnk_00 * v9 + 0x800 >> 12);
        mUnk_120.mUnk_14.mUnk_04 = ((s64) data_ov066_021788b0.mUnk_04 * v10 + 0x800 >> 12);
        mUnk_120.mUnk_14.mUnk_08 = ((s64) data_ov066_021788b0.mUnk_08 * v9 + 0x800 >> 12);
        mUnk_120.mUnk_14.mUnk_0c = ((s64) data_ov066_021788b0.mUnk_0c * v10 + 0x800 >> 12);
        mUnk_120.mUnk_14.mUnk_12 = mUnk_120.mUnk_14.mUnk_12 & ~0x93;
        StartSoundId(0x7d, &mUnk_5c);
        mCurrentFuncStep = mCurrentFuncStep + 1;
    } else if (v3 != -1) {
        func_ov000_020a08c4();
        func_ov000_020a0a70();
        UnkStruct_02039208 *v7 = &data_ov000_020caed8[v4];
        mUnk_5c.x = mUnk_5c.x + v7->x;
        if (mUnk_cc.x == mUnk_dc.x) {
            if (mUnk_5e3 < 3) {
                mUnk_5e3 = mUnk_5e3 + 1;
            }
            if (mUnk_5c.x > data_ov000_020cae1c[v4] + (data_ov000_020cada4[v4] >> 1)) {
                mUnk_dc.x = data_ov066_0217889c[1];
            } else {
                mUnk_dc.x = data_ov066_0217889c[0];
            }
            mUnk_c4 = mUnk_c4 - 0x60;
            if (mUnk_c4 < 0x60) {
                mUnk_c4 = 0x60;
            }
        }
        func_02043604((&mUnk_9c.mUnk_06), func_02043b6c(v1[0], -v1[1]), 0x10, 0x200);
        s32 v5 = mScale.x + 0x20;
        if (v5 > 0x1000) {
            v5 = 0x1000;
            if (mUnk_5e3 == 3) {
                mScale.x = v5;
                mScale.y = v5;
                mScale.z = v5;
                s32 v9 = mScale.x;
                s32 v10 = mScale.y;
                mUnk_120.mUnk_14.mUnk_00 = ((s64) data_ov066_021788b0.mUnk_00 * v9 + 0x800 >> 12);
                mUnk_120.mUnk_14.mUnk_04 = ((s64) data_ov066_021788b0.mUnk_04 * v10 + 0x800 >> 12);
                mUnk_120.mUnk_14.mUnk_08 = (data_ov066_021788b0.mUnk_08 * (s64) v9 + 0x800 >> 12);
                mUnk_120.mUnk_14.mUnk_0c = ((s64) data_ov066_021788b0.mUnk_0c * v10 + 0x800 >> 12);
                SetCurrentFunc(data_ov066_02178ae0_inline(), 0);
                return TRUE;
            }
        } else if (v5 > 0x800) {
            mUnk_120.mUnk_14.mUnk_12 = mUnk_120.mUnk_14.mUnk_12 | 0x93;
        }
        mScale.x = v5;
        mScale.y = v5;
        mScale.z = v5;
        s32 v9 = mScale.x;
        s32 v10 = mScale.y;
        mUnk_120.mUnk_14.mUnk_00 = ((s64) data_ov066_021788b0.mUnk_00 * v9 + 0x800 >> 12);
        mUnk_120.mUnk_14.mUnk_04 = ((s64) data_ov066_021788b0.mUnk_04 * v10 + 0x800 >> 12);
        mUnk_120.mUnk_14.mUnk_08 = (data_ov066_021788b0.mUnk_08 * (s64) v9 + 0x800 >> 12);
        mUnk_120.mUnk_14.mUnk_0c = ((s64) data_ov066_021788b0.mUnk_0c * v10 + 0x800 >> 12);
        mUnk_3f4[0].mUnk_90.func_0201feb8();
        mUnk_3f4[1].mUnk_90.func_0201feb8();
        mUnk_544.func_02018c54();
    }
    return TRUE;
}

void UnkStruct_02178b04::func_ov066_02177fd8(s32 a) {
    UnkStruct_021284e8 *v1 = GetObjectBySlot(a);
    s32 v2 = func_0200acc4(a);
    s32 v3 = v1->mUnk_5c.x;
    if (v3 <= v2 - 0x18000) {
        if (mUnk_5c.x > v2 + 0x18000) {
            mUnk_dc.x = data_ov066_0217889c[1];
        } else {
            mUnk_dc.x = data_ov066_0217889c[0];
        }
    } else if (v3 >= v2 + 0x18000) {
        if (mUnk_5c.x > v2 - 0x18000) {
            mUnk_dc.x = data_ov066_0217889c[1];
        } else {
            mUnk_dc.x = data_ov066_0217889c[0];
        }
    } else {
        if (mUnk_5c.x > v2) {
            mUnk_dc.x = data_ov066_0217889c[1];
        } else {
            mUnk_dc.x = data_ov066_0217889c[0];
        }
    }
}

BOOL UnkStruct_02178b04::func_ov066_02177dc8(s32 a) {
    s32 v1[2];
    if (mUnk_5e0 & 2) {
        return TRUE;
    }
    UnkStruct_021284e8 *v2 = func_ov066_02176930(mUnk_5dc, &v1[0], &v1[1]);
    s8 v3 = mCurrentFuncStep;
    s8 v4 = v2->mUnk_11e;
    if (v3 == 0) {
        mUnk_1d0.func_ov000_020ab010(this, &data_ov066_021788a4, 0, 0, 0);
        mUnk_3f4[1].func_02019440(0, 0, 0x800, 0);
        func_ov066_02177fd8(v4);
        mUnk_c4 = 0x60;
        mCurrentFuncStep = mCurrentFuncStep + 1;
    } else if (v3 != -1) {
        func_ov000_020a08c4();
        func_ov000_020a0a70();
        UnkStruct_02039208 *v7 = &data_ov000_020caed8[v4];
        mUnk_5c.x = mUnk_5c.x + v7->x;
        mUnk_1d0.func_01fff93c(0);
        if (mUnk_cc.x == mUnk_dc.x) {
            func_ov066_02177fd8(v4);
        }
        func_02043604(&mUnk_9c.mUnk_06, func_02043b6c(v1[0], -v1[1]), 0x10, 0x200);
        if ((mUnk_08 & 0x10) && mUnk_2ca != 0) {
            SetCurrentFunc(data_ov066_02178ad8_inline(), 0);
            return TRUE;
        }
        if (mUnk_5d8 != 0) {
            mUnk_5d8 = mUnk_5d8 - 1;
        } else {
            if (func_ov000_020a0bf8(this, 0x28) < 4) {
                SetCurrentFunc(data_ov066_02178ad0_inline(), 0);
                return TRUE;
            }
            mUnk_5d8 = 0x8c;
        }
        mUnk_3f4[0].mUnk_90.func_0201feb8();
        mUnk_3f4[1].mUnk_90.func_0201feb8();
        mUnk_544.func_02018c54();
    }
    return TRUE;
}

void UnkStruct_02178b04::func_ov066_02177cfc(UnkStruct_020986e0 *a) {
    s32 v1;
    UnkStruct_021284e8 *v2 = func_ov066_02176930(mUnk_5dc, &v1, 0);
    s32 v3 = v2->mUnk_cc.x >> 1;
    u8 v4 = (v1 & 0x80000000) >> 31;
    s32 v5 = v1;
    if (v5 < 0) {
        v5 = -v5;
    }
    if (v5 < 0x20) {
        if (v4 != 0) {
            v3 = v3 - 0x200;
            if (v3 < -0x2000) {
                v3 = -0x2000;
            }
        } else {
            v3 = v3 + 0x200;
            if (v3 > 0x2000) {
                v3 = 0x2000;
            }
        }
    } else {
        if (v4 != 0) {
            v3 = v3 - 0x800;
            if (v3 < -0x2000) {
                v3 = -0x2000;
            }
        } else {
            v3 = v3 + 0x800;
            if (v3 > 0x2000) {
                v3 = 0x2000;
            }
        }
    }
    a->mUnk_2bd = (v3 & 0x80000000) >> 31;
    a->mUnk_cc.x = v3;
    a->mUnk_cc.y = 0x3000;
    a->mUnk_cc.z = 0;
}

BOOL UnkStruct_02178b04::func_ov066_02177ac8(s32 a) {
    s32 v1[2];
    if (mUnk_5e0 & 2) {
        return TRUE;
    }
    s8 v2 = mCurrentFuncStep;
    if (v2 == 0) {
        UnkStruct_021526e0 *v3 = (UnkStruct_021526e0 *) CreateWithMaskedParam(&mUnk_5c, ((mUnk_08 & 1) << 4) | 1);
        if (v3 != 0) {
            v3->mFirstCarrierObjectId = mUnk_04;
            v3->mIsCarried = 1;
            mUnk_5ac = v3->mUnk_04;
        }
        mUnk_3f4[1].func_02019440(1, 0x40000000, 0x800, 0);
        mCurrentFuncStep = mCurrentFuncStep + 1;
    } else if (v2 != -1) {
        UnkStruct_021284e8 *v4 = func_ov066_02176930(mUnk_5dc, &v1[0], &v1[1]);
        s32 v5 = v4->mUnk_11e;
        func_ov000_020a08c4();
        func_ov000_020a0a70();
        UnkStruct_02039208 *v7 = &data_ov000_020caed8[v5];
        mUnk_5c.x = mUnk_5c.x + v7->x;
        mUnk_1d0.func_01fff93c(0);
        if (mUnk_cc.x == mUnk_dc.x) {
            func_ov066_02177fd8(v5);
        }
        func_02043604(&mUnk_9c.mUnk_06, func_02043b6c(v1[0], -v1[1]), 0x10, 0x200);
        if ((mUnk_08 & 0x10) && mUnk_2ca != 0) {
            SetCurrentFunc(data_ov066_02178a90_inline(), 0);
            return TRUE;
        }
        if ((((u32) mUnk_3f4[1].mUnk_90.mUnk_04 << 4) >> 16) == 0x3b && mUnk_5ac != 0) {
            UnkStruct_021526e0 *v6 = (UnkStruct_021526e0 *) func_0204d6a8(mUnk_5ac);
            if (v6 != 0) {
                v6->mIsCarried = 0;
                func_ov066_02177cfc(v6);
            }
            mUnk_5ac = 0;
        }
        if (mUnk_3f4[1].mUnk_90.func_0201fe34() != 0) {
            SetCurrentFunc(data_ov066_02178ac0_inline(), 0);
            return TRUE;
        }
        mUnk_3f4[0].mUnk_90.func_0201feb8();
        mUnk_3f4[1].mUnk_90.func_0201feb8();
        mUnk_544.func_02018c54();
    }
    return TRUE;
}

void UnkStruct_02178b04::func_ov066_02177a40() {
    mUnk_3f4[1].func_02019440(2, 0x40000000, 0x800, 0);
    mUnk_5e0 = mUnk_5e0 | 2;
    mUnk_5b4.x = mUnk_5c.x;
    mUnk_5b4.y = mUnk_5c.y;
    mUnk_5b4.z = mUnk_5c.z;
    mUnk_5c4.mUnk_04 = mUnk_9c.mUnk_04;
    mUnk_5c4.mUnk_06 = mUnk_9c.mUnk_06;
    mUnk_5c4.mUnk_08 = mUnk_9c.mUnk_08;
    mUnk_5d0 = 0x1000;
    mUnk_120.func_ov000_020a4658();
}

static inline BOOL func_ov066_02176c28_inline(s32 a, s32 b) {
    if (a == b) {
        return TRUE;
    }
    return FALSE;
}

static inline BOOL func_ov066_02176c28_inlineB(Unk02178b04Fn *a, Unk02178b04Fn b) {
    return *a == b;
}

BOOL UnkStruct_02178b04::func_ov066_021779e4() {
    mUnk_5d4 = mUnk_5d4 - 0x5c;
    if (mUnk_5d4 < 0x2280) {
        if (mUnk_5da & 2) {
            mUnk_11d = 1;
        } else {
            mUnk_11d = 0;
        }
        mUnk_5da = mUnk_5da + 1;
        if (mUnk_5d4 <= 0) {
            return TRUE;
        }
    }
    return FALSE;
}

BOOL UnkStruct_02178b04::func_ov066_0217784c(s32 a) {
    s32 v3;
    s32 v4;
    s8 v1 = mCurrentFuncStep;
    if (v1 == 0) {
        mUnk_2c6 = mUnk_2c6 | 0x120;
        mUnk_5e2 = -1;
        mUnk_5d8 = 0x60;
        mUnk_2c6 = mUnk_2c6 | 0x80;
        mCurrentFuncStep = mCurrentFuncStep + 1;
    } else if (v1 == -1) {
        mUnk_2c6 = mUnk_2c6 & ~0x80;
    } else {
        if (mUnk_5d4 < 0x2280 && func_ov066_021779e4() != 0) {
            RequestEndAndAdjustEntry(mUnk_3e4);
            return TRUE;
        }
        if (mScale.x < 0x1000) {
            s32 v2 = mScale.x + 0x40;
            if (v2 > 0x1000) {
                v2 = 0x1000;
            }
            mScale.x = v2;
            mScale.y = v2;
            mScale.z = v2;
            v3 = mScale.x;
            v4 = mScale.y;
            v3 = (s32) v3;
            mUnk_120.mUnk_14.mUnk_00 = ((s64) data_ov066_021788b0.mUnk_00 * v3 + 0x800 >> 12);
            mUnk_120.mUnk_14.mUnk_04 = ((s64) data_ov066_021788b0.mUnk_04 * v4 + 0x800 >> 12);
            mUnk_120.mUnk_14.mUnk_08 = ((s64) data_ov066_021788b0.mUnk_08 * v3 + 0x800 >> 12);
            mUnk_120.mUnk_14.mUnk_0c = ((s64) data_ov066_021788b0.mUnk_0c * v4 + 0x800 >> 12);
        }
        func_ov000_020a0a70();
        if (mUnk_5d8 != 0) {
            mUnk_5d8 = mUnk_5d8 - 1;
        } else {
            func_020433f8((&mUnk_9c.mUnk_06), 0, 0xc0);
        }
        mUnk_3f4[0].mUnk_90.func_0201feb8();
    }
    return TRUE;
}

BOOL UnkStruct_02178b04::func_ov066_02177260(s32 a) {
    s32 v6;
    s32 v7;
    UnkStruct_021284e8 *v1 = GetObjectBySlot(mUnk_5e2);
    UnkStruct_020a6c28 *v8 = &v1->mUnk_1d0;
    v1->mUnk_780 = v1->mUnk_780 | 0x200000;
    s8 v2 = mCurrentFuncStep;
    if (v2 == 0) {
        CreateEmitterAt(0xcb, &mUnk_5c);
        data_ov000_020caccc[v1->mUnk_11e] = 1;
        UnkStruct_02039208 *v3 = &v1->mUnk_5c;
        mUnk_5c.x = v3->x;
        mUnk_5c.y = v3->y;
        mUnk_5c.z = v3->z;
        UnkStruct_020391f8 *v4 = &v1->mUnk_9c;
        mUnk_9c.mUnk_04 = v4->mUnk_04;
        mUnk_9c.mUnk_06 = v4->mUnk_06;
        mUnk_9c.mUnk_08 = v4->mUnk_08;
        v1->mUnk_b4 = 0;
        mUnk_2bd = v1->mUnk_2bd;
        mUnk_cc.y = -0x1800;
        mUnk_2c6 = mUnk_2c6 | 0x80;
        mCurrentFuncStep = mCurrentFuncStep + 1;
    } else if (v2 == -1) {
        mUnk_5e2 = -1;
        v1->mUnk_780 = v1->mUnk_780 & ~0x100000;
        v1->mUnk_754 = 0;
        data_ov000_020caccc[v1->mUnk_11e] = 0;
        mUnk_5c.z = 0x80000;
        mUnk_2c6 = mUnk_2c6 & ~0x80;
    } else {
        if (func_ov066_021779e4() != 0) {
            mUnk_5e2 = -1;
            v1->mUnk_780 = v1->mUnk_780 & ~0x100000;
            v1->mUnk_754 = 0;
            RequestEndAndAdjustEntry(mUnk_3e4);
            return TRUE;
        }
        if (v1->mUnk_754 != mUnk_04) {
            SetCurrentFunc(data_ov066_02178ab8_inline(), 0);
            return TRUE;
        }
        if (mScale.x < 0x1000) {
            s32 v5 = mScale.x + 0x40;
            if (v5 > 0x1000) {
                v5 = 0x1000;
            }
            mScale.x = v5;
            mScale.y = v5;
            mScale.z = v5;
            v6 = mScale.x;
            v7 = mScale.y;
            v6 = (s32) v6;
            mUnk_120.mUnk_14.mUnk_00 = ((s64) data_ov066_021788b0.mUnk_00 * v6 + 0x800 >> 12);
            mUnk_120.mUnk_14.mUnk_04 = ((s64) data_ov066_021788b0.mUnk_04 * v7 + 0x800 >> 12);
            mUnk_120.mUnk_14.mUnk_08 = ((s64) data_ov066_021788b0.mUnk_08 * v6 + 0x800 >> 12);
            mUnk_120.mUnk_14.mUnk_0c = ((s64) data_ov066_021788b0.mUnk_0c * v7 + 0x800 >> 12);
        }
        if (v8->mUnk_7c & 0x1f40) {
            if (func_ov066_02177260_inline(v1->mPower, 3) != 0) {
                SetCurrentFunc(data_ov066_02178a78_inline(), 0);
                return TRUE;
            }
            if (mUnk_cc.y < 0) {
                mUnk_cc.y = 0;
                if (v8->func_ov000_020a8140() != 0x3000) {
                    mUnk_5c.y = v1->mUnk_5c.y;
                } else {
                    mUnk_5c.y = -((-v1->mUnk_5c.y) & -0x10000);
                }
            }
        }
        if (v1->mUnk_788 & 0xc00) {
            mUnk_cc.x = 0;
            mUnk_5c.x = v1->mUnk_5c.x;
        }
        if (v1->mUnk_788 & 2) {
            mUnk_cc.y = 0;
            mUnk_5c.y = v1->mUnk_5c.y;
        }
        if (v1->mUnk_7a0 != 0) {
            if (func_ov066_02177260_inline(v1->mPower, 3) != 0) {
                mUnk_bc = -0x100;
                mUnk_c0 = -0x1300;
            } else if (v1->func_ov011_0212c8ec() != 0) {
                mUnk_bc = -0x100;
                mUnk_c0 = 0xd00;
            } else if (v1->func_ov011_0212c8dc() != 0) {
                mUnk_bc = -0x100;
                mUnk_c0 = -0x1300;
            } else {
                mUnk_bc = -0x80;
                mUnk_c0 = -0x300;
            }
            if (((UnkStruct_020986e0 *) v1)->func_ov011_0212c8cc() != 0) {
                mUnk_2bd = 1;
                mUnk_c4 = 0x100;
                mUnk_dc.x = -0x1000;
            } else if (((UnkStruct_020986e0 *) v1)->func_ov011_0212c8bc() == 0) {
                mUnk_c4 = 0x80;
                mUnk_dc.x = 0;
            } else {
                mUnk_2bd = 0;
                mUnk_c4 = 0x100;
                mUnk_dc.x = 0x1000;
            }
        } else {
            mUnk_c4 = 0x80;
            mUnk_bc = -0x80;
            mUnk_dc.x = 0;
            mUnk_c0 = -0x300;
        }
        if (mUnk_2bd == 1) {
            mUnk_9c.mUnk_06 = mUnk_9c.mUnk_06 - 0x200;
            if (mUnk_9c.mUnk_06 < -0x2000) {
                mUnk_9c.mUnk_06 = -0x2000;
            }
        } else {
            mUnk_9c.mUnk_06 = mUnk_9c.mUnk_06 + 0x200;
            if (mUnk_9c.mUnk_06 > 0x2000) {
                mUnk_9c.mUnk_06 = 0x2000;
            }
        }
        func_ov000_020a08c4();
        func_ov000_020a085c();
        func_ov000_020a0a70();
        s32 v9 = data_ov000_020cae1c[mUnk_5e2];
        if (v9 > mUnk_5c.x) {
            mUnk_5c.x = v9;
            if (mUnk_cc.x < 0) {
                mUnk_cc.x = 0;
            }
        } else {
            s32 v10 = v9 + data_ov000_020cada4[mUnk_5e2];
            if (v10 < mUnk_5c.x) {
                mUnk_5c.x = v10;
                if (mUnk_cc.x > 0) {
                    mUnk_cc.x = 0;
                }
            }
        }
        s32 v11 = data_ov000_020ca2b4;
        if (v11 != 0 && mUnk_5c.x > v11) {
            mUnk_5c.x = v11;
            if (mUnk_cc.x > 0) {
                mUnk_cc.x = 0;
            }
        }
        s32 v12 = mUnk_5e2;
        if (-data_ov000_020cad94[v12] < mUnk_5c.y + 0x10000) {
            mUnk_5c.y = -0x10000 - data_ov000_020cad74[v12];
            if (mUnk_cc.y > 0) {
                mUnk_cc.y = 0;
            }
        }
        UnkStruct_02039208 *v13 = &v1->mUnk_5c;
        v13->x = mUnk_5c.x;
        v13->y = mUnk_5c.y;
        v13->z = mUnk_5c.z;
        UnkStruct_020391f8 *v14 = &v1->mUnk_9c;
        v14->mUnk_04 = mUnk_9c.mUnk_04;
        v14->mUnk_06 = mUnk_9c.mUnk_06;
        v14->mUnk_08 = mUnk_9c.mUnk_08;
        v1->mUnk_2bd = mUnk_2bd;
        mUnk_3f4[0].mUnk_90.func_0201feb8();
    }
    return TRUE;
}

s32 UnkStruct_02178b04::TryInitOnCreate() {
    s32 v1[2];
    if (func_v13(0xc0, data_0208b720) == 0) {
        return FALSE;
    }
    mUnk_5dc = (mUnk_08 & 0x3000) >> 12;
    UnkStruct_021284e8 *v2 = func_ov066_02176930(mUnk_5dc, &v1[0], 0);
    mUnk_5c.z = 0x80000;
    mUnk_8c.x = 0;
    mUnk_8c.y = 0x8000;
    mUnk_8c.z = 0;
    mUnk_cc.x = 0;
    mUnk_cc.y = 0;
    mUnk_cc.z = 0;
    mUnk_3de = 1;
    mUnk_5d4 = 0x1e000;
    mUnk_5da = 0;
    mUnk_580 = *&data_ov066_021788b0;
    mUnk_120.func_ov000_020a47a0(this, &mUnk_580, 0);
    mUnk_120.func_ov000_020a46bc();
    if (mUnk_08 & 0x100) {
        s32 v3 = v2->mUnk_11e;
        mUnk_5c.x = data_ov000_020cae1c[v3] + MUL_FIXED12_ROUNDED(data_ov000_020cadb4[v3], 0x80000);
        mUnk_2bd = 0;
        mScale.x = 1;
        mScale.y = 1;
        mScale.z = 1;
        mUnk_9c.mUnk_06 = 0;
        SetCurrentFunc(data_ov066_02178ab0_inline(), 0);
    } else {
        mUnk_2bd = (v1[0] & 0x80000000) >> 31;
        mScale.x = 0x1000;
        mScale.y = 0x1000;
        mScale.z = 0x1000;
        mUnk_9c.mUnk_06 = data_ov066_02178898[mUnk_2bd];
        SetCurrentFunc(data_ov066_02178aa0_inline(), 0);
    }
    return TRUE;
}

BOOL UnkStruct_02178b04::AdvanceNormalState() {
    AdvanceCurrentFunc(0);
    if (mUnk_5e0 & 2) {
        mUnk_5d0 = mUnk_5d0 - 0x300;
        if (mUnk_5d0 < -0x4000) {
            mUnk_5d0 = -0x4000;
        }
        mUnk_5b4.y = mUnk_5b4.y + mUnk_5d0;
        mUnk_3f4[1].mUnk_90.func_0201feb8();
        if (mUnk_5e0 & 1) {
            mUnk_5c.x = mUnk_5b4.x;
            mUnk_5c.y = mUnk_5b4.y;
            mUnk_5c.z = mUnk_5b4.z;
        }
    }
    if (func_ov066_02176198() != 0) {
        RequestEndAndAdjustEntry(mUnk_3e4);
    }
    return TRUE;
}

void UnkStruct_02178b04::ResolveContactWithPlayer(UnkStruct_020a4820 *a, UnkStruct_020986e0 *b) {
    UnkStruct_021284e8 *v1 = (UnkStruct_021284e8 *) b;
    if (func_ov066_02176c28_inline(v1->mUnk_7a9, 6)) {
        mUnk_3c6[v1->mUnk_11e] = 0x20;
        return;
    }
    if (func_ov066_02176c28_inline(v1->mPower, 3)) {
        if (mScale.x < 0x1000) {
            return;
        }
        mUnk_11e = v1->mUnk_11e;
        mUnk_3ee = func_ov000_020a047c(b);
        UnkStruct_020986e0::ReactToPowerThreeContact();
        return;
    }
    if (func_ov066_02176c28_inlineB(&mCurrentFunc, data_ov066_02178a98_inline())) {
        mUnk_3c6[v1->mUnk_11e] = 0;
        if (mUnk_5c.y + 0x2000 < v1->mUnk_5c.y) {
            return;
        }
        if (v1->mUnk_cc.y >= 0) {
            return;
        }
        if (v1->mUnk_788 & 1) {
            return;
        }
        if (v1->IsFreeOfPinnedStates() == 0) {
            return;
        }
        if (v1->mUnk_754 != 0) {
            return;
        }
        v1->mUnk_754 = mUnk_04;
        v1->mUnk_780 = v1->mUnk_780 | 0x100000;
        mUnk_5e2 = v1->mUnk_11e;
        SetCurrentFunc(data_ov066_02178a88_inline(), 0);
        return;
    }
    if (func_ov066_02176c28_inlineB(&mCurrentFunc, data_ov066_02178aa8_inline())) {
        if (v1->mUnk_788 & 1) {
            return;
        }
        if (mScale.x <= 0x800) {
            return;
        }
        s32 v3 = func_ov000_0209a80c(a, 0x480, 1, 0);
        if (v3 == 0) {
            return;
        }
        if (v3 != 1) {
            return;
        }
        if (mUnk_5e0 & 2) {
            return;
        }
        mUnk_11e = v1->mUnk_11e;
        mUnk_3b4 = mUnk_3b4 | 0x2000;
        return;
    }
    if (func_ov066_02176c28_inlineB(&mCurrentFunc, data_ov066_02178a80_inline())) {
        return;
    }
    s32 v3 = func_ov000_0209a80c(a, 0x480, 1, 0);
    if (v3 != 0) {
        if (v3 != 1) {
            return;
        }
        if (mUnk_5e0 & 2) {
            return;
        }
        mUnk_11e = v1->mUnk_11e;
        mUnk_3b4 = mUnk_3b4 | 0x2000;
    } else {
        if (GetBlueShellSlideKind(b) == 1) {
            return;
        }
        v1->TryTakeDamage(this, 0, 0x4000, 0);
    }
}

s32 UnkStruct_02178b04::DrawObject() {
    UnkStruct_02039208 v1;
    UnkStruct_020391f8 v2;
    func_ov000_02099440();
    if ((mUnk_5e1 & 1) == 0) {
        v1.x = mUnk_5c.x;
        v1.y = mUnk_5c.y;
        v1.z = mUnk_5c.z;
        v2.mUnk_04 = mUnk_9c.mUnk_04;
        v2.mUnk_06 = mUnk_9c.mUnk_06;
        v2.mUnk_08 = mUnk_9c.mUnk_08;
        func_02044814(&data_0208b6e8, v1.x, v1.y, v1.z);
        func_0204485c(&data_0208b6e8, v2.mUnk_08);
        func_02044888(&data_0208b6e8, v2.mUnk_06);
        func_020448b4(&data_0208b6e8, v2.mUnk_04);
        mUnk_3f4[0].mUnk_60 = data_0208b6e8;
        if (mUnk_5de & 1) {
            mUnk_3f4[0].mUnk_04.mFlag = mUnk_3f4[0].mUnk_04.mFlag | 4;
        } else {
            mUnk_3f4[0].mUnk_04.mFlag = mUnk_3f4[0].mUnk_04.mFlag & ~4;
        }
        mUnk_3f4[0].DrawWithScale(&mUnk_35c);
    }
    if ((mUnk_5e1 & 2) == 0) {
        if (mUnk_5e0 & 2) {
            v1.x = mUnk_5b4.x;
            v1.y = mUnk_5b4.y;
            v1.z = mUnk_5b4.z;
        } else {
            v1.x = mUnk_5c.x;
            v1.y = mUnk_5c.y;
            v1.z = mUnk_5c.z;
        }
        v2.mUnk_04 = mUnk_9c.mUnk_04;
        v2.mUnk_06 = mUnk_9c.mUnk_06;
        v2.mUnk_08 = mUnk_9c.mUnk_08;
        func_02044814(&data_0208b6e8, v1.x, v1.y, v1.z);
        func_0204485c(&data_0208b6e8, v2.mUnk_08);
        func_02044888(&data_0208b6e8, v2.mUnk_06);
        func_020448b4(&data_0208b6e8, v2.mUnk_04);
        mUnk_3f4[1].mUnk_60 = data_0208b6e8;
        if (mUnk_5de & 2) {
            mUnk_3f4[1].mUnk_04.mFlag = mUnk_3f4[1].mUnk_04.mFlag | 4;
        } else {
            mUnk_3f4[1].mUnk_04.mFlag = mUnk_3f4[1].mUnk_04.mFlag & ~4;
        }
        mUnk_3f4[1].DrawWithScale(&mUnk_35c);
        mUnk_3f4[1].TryGetNodePosition(4, &mUnk_59c);
    }
    return TRUE;
}

UnkStruct_021284e8 *UnkStruct_02178b04::func_ov066_02176930(s32 a, s32 *b, s32 *c) {
    switch (a) {
        case 0:
        case 1: {
            UnkStruct_021284e8 *v1 = GetObjectBySlot(a);
            UnkStruct_02039208 *v2 = &v1->mUnk_5c;
            UnkStruct_02039208 *v3 = &v1->mUnk_8c;
            if (b != 0) {
                *b = v2->x + v3->x - (mUnk_5c.x + mUnk_8c.x);
                *b = *b >> 12;
            }
            if (c != 0) {
                *c = v2->y + v3->y - (mUnk_5c.y + mUnk_8c.y);
                *c = *c >> 12;
            }
            return v1;
        }
        case 2:
            break;
    }
    return func_ov000_020a069c(b, c);
}

void UnkStruct_02178b04::NotifyEndRequested() {}

s32 UnkStruct_02178b04::Release() {
    if (mUnk_08 & 0x10) {
        UnkStruct_020986e0 *v1 = (UnkStruct_020986e0 *) func_0204d6a8(mUnk_5b0);
        if (v1 != 0) {
            v1->mUnk_2cc = 0xff;
        }
    }
    if (mUnk_5ac != 0) {
        UnkStruct_020986e0 *v1 = (UnkStruct_020986e0 *) func_0204d6a8(mUnk_5ac);
        if (v1 != 0) {
            v1->RequestEndAndAdjustEntry(0);
        }
    }
    if (mUnk_5e2 != -1) {
        UnkStruct_021284e8 *v2 = GetObjectBySlot(mUnk_5e2);
        mUnk_5e2 = -1;
        v2->mUnk_780 = v2->mUnk_780 & ~0x100000;
        v2->mUnk_754 = 0;
        data_ov000_020caccc[v2->mUnk_11e] = 0;
    }
    return TRUE;
}

s32 UnkStruct_02178b04::ReactToHazard() {
    StartSoundId(0x70, &mUnk_5c);
    mUnk_2bd = mUnk_3e2;
    func_ov066_02177a40();
    mUnk_3e4 = 1;
    mUnk_5e1 = mUnk_5e1 | 1;
    mUnk_5e0 = mUnk_5e0 | 1;
    CreateEmitterAt(0xca, &mUnk_5c);
}

void UnkStruct_02178b04::ReactToStomp() {
    func_ov066_02177a40();
    mUnk_3e4 = 1;
    mUnk_5e1 = mUnk_5e1 | 1;
    mUnk_5e0 = mUnk_5e0 | 1;
    CreateEmitterAt(0xca, &mUnk_5c);
}

void UnkStruct_02178b04::ReactToEnemyContact() {
    func_ov066_02177a40();
    mUnk_580 = data_ov066_021788cc;
    mUnk_120.func_ov000_020a47a0(this, &mUnk_580, 0);
    mUnk_120.func_ov000_020a46bc();
    mUnk_cc.x = 0;
    mUnk_cc.y = 0;
    mUnk_cc.z = 0;
    SetCurrentFunc(data_ov066_02178a68_inline(), 0);
}

void UnkStruct_02178b04::ReactToProjectile() {
    func_ov000_0209d694();
    func_ov000_0209ab90(4, 0, 0x18000, mUnk_11e);
    StartSoundId(0x70, &mUnk_5c);
    func_ov066_02177a40();
    mUnk_580 = data_ov066_021788cc;
    mUnk_120.func_ov000_020a47a0(this, &mUnk_580, 0);
    mUnk_120.func_ov000_020a46bc();
    mUnk_cc.x = 0;
    mUnk_cc.y = 0;
    mUnk_cc.z = 0;
    SetCurrentFunc(data_ov066_02178a70_inline(), 0);
}

void UnkStruct_02178b04::ReactToPlayerAttack() {
    UnkStruct_021284e8 *v1 = GetObjectBySlot(mUnk_11e);
    if (v1->mUnk_7b9 < 10) {
        v1->mUnk_7b9 = v1->mUnk_7b9 + 1;
    }
    if (v1->mUnk_7b9 > 8) {
        v1->mUnk_7b9 = 8;
    }
    s32 v2 = v1->mUnk_7b9;
    func_ov000_0209aa04(v2, 0, 0x18000, mUnk_11e);
    if ((u32) v2 < 8) {
        StartSoundId(v2 + 0x70, &mUnk_5c);
    } else {
        StartSoundId(0x77, &mUnk_5c);
    }
    func_ov066_02177a40();
    mUnk_580 = data_ov066_021788cc;
    mUnk_120.func_ov000_020a47a0(this, &mUnk_580, 0);
    mUnk_120.func_ov000_020a46bc();
    mUnk_cc.x = 0;
    mUnk_cc.y = 0;
    mUnk_cc.z = 0;
    SetCurrentFunc(data_ov066_02178ac8_inline(), 0);
}

void UnkStruct_02178b04::ReactToBlueShellSlide() {
    GetObjectBySlot(mUnk_11e);
    func_ov000_0209ab90(4, 0, 0x18000, mUnk_11e);
    StartSoundId(0x70, &mUnk_5c);
    func_ov066_02177a40();
    mUnk_580 = data_ov066_021788cc;
    mUnk_120.func_ov000_020a47a0(this, &mUnk_580, 0);
    mUnk_120.func_ov000_020a46bc();
    mUnk_cc.x = 0;
    mUnk_cc.y = 0;
    mUnk_cc.z = 0;
    SetCurrentFunc(data_ov066_02178ae8_inline(), 0);
}

BOOL UnkStruct_02178b04::IsOutsideView() {
    Unk0200ace4 v1;
    UnkStruct_02039208 v2;
    mUnk_5de = 0;
    if ((mUnk_5e1 & 1) == 0) {
        v1.mUnk_00 = data_ov066_021788e8[0].mUnk_00;
        v1.mUnk_04 = data_ov066_021788e8[0].mUnk_04;
        v1.mUnk_08 = data_ov066_021788e8[0].mUnk_08;
        v1.mUnk_0c = data_ov066_021788e8[0].mUnk_0c;
        if (func_0200ae9c((Unk0200ace4 *) &mUnk_5c, &v1, gCurrentSlot) != 0) {
            mUnk_5de = mUnk_5de | 1;
        }
    }
    if ((mUnk_5e1 & 2) == 0) {
        v1.mUnk_00 = data_ov066_021788e8[1].mUnk_00;
        v1.mUnk_04 = data_ov066_021788e8[1].mUnk_04;
        v1.mUnk_08 = data_ov066_021788e8[1].mUnk_08;
        v1.mUnk_0c = data_ov066_021788e8[1].mUnk_0c;
        if (mUnk_5e0 & 2) {
            v2.x = mUnk_5b4.x;
            v2.y = mUnk_5b4.y;
            v2.z = mUnk_5b4.z;
        } else {
            v2.x = mUnk_5c.x;
            v2.y = mUnk_5c.y;
            v2.z = mUnk_5c.z;
        }
        if (func_0200ae9c((Unk0200ace4 *) &v2, &v1, gCurrentSlot) != 0) {
            mUnk_5de = mUnk_5de | 2;
        }
    }
    return FALSE;
}

BOOL UnkStruct_02178b04::func_ov066_02176198() {
    if (data_02085abc & 2) {
        return FALSE;
    }
    Unk0200ace4 v1;
    UnkStruct_02039208 v2;
    v1.mUnk_00 = data_ov066_021788e8[0].mUnk_00;
    v1.mUnk_04 = data_ov066_021788e8[0].mUnk_04;
    v1.mUnk_08 = data_ov066_021788e8[0].mUnk_08;
    v1.mUnk_0c = data_ov066_021788e8[0].mUnk_0c;
    u8 v3 = 0;
    if (func_0200aed8(&mUnk_5c, &v1, mUnk_2be) != 0 || func_ov000_0209ae88(&mUnk_5c, &v1, mUnk_2be) != 0) {
        v3++;
    }
    v1.mUnk_00 = data_ov066_021788e8[1].mUnk_00;
    v1.mUnk_04 = data_ov066_021788e8[1].mUnk_04;
    v1.mUnk_08 = data_ov066_021788e8[1].mUnk_08;
    v1.mUnk_0c = data_ov066_021788e8[1].mUnk_0c;
    if (mUnk_5e0 & 2) {
        v2.x = mUnk_5b4.x;
        v2.y = mUnk_5b4.y;
        v2.z = mUnk_5b4.z;
    } else {
        v2.x = mUnk_5c.x;
        v2.y = mUnk_5c.y;
        v2.z = mUnk_5c.z;
    }
    if (func_0200aed8(&v2, &v1, mUnk_2be) != 0 || func_ov000_0209ae88(&v2, &v1, mUnk_2be) != 0) {
        if (mUnk_5e0 & 2) {
            mUnk_5e1 = mUnk_5e1 | 2;
        }
        v3 = v3 + 1;
    }
    if (v3 == 2) {
        return TRUE;
    }
    return FALSE;
}

const s16 data_ov066_02178898[2] = {0x4000, -0x4000};
const s32 data_ov066_0217889c[2] = {0x2000, -0x2000};
const Unk0216c014 data_ov066_021788a4 = {0x80000000, 0, 0};
const Unk020a47a0 data_ov066_021788b0 = {0, 0x8000, 0x8000, 0x8000, 4, 0, 0x93, 0xffde, 0, func_ov000_02098c78};
const Unk020a47a0 data_ov066_021788cc = {0, 0, 0xc000, 0xc000, 5, 0, 3, 0, 0, func_ov000_02098c78};
const Unk0200ace4 data_ov066_021788e8[2] = {{0, 0, 0x10000, 0x10000}, {0, 0x8000, 0x10000, 0x10000}};
Unk0204c9a4W data_ov066_02178af0 = {{func_ov066_02178810, 0x27, 0x35}, func_ov066_021787ac};
