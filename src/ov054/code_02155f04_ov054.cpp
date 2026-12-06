#include "ov054/code_02155f04_ov054.h"
#include "main/code_020119e8.h"
#include "ov054/unk_types.h"
#include "ov000/code_020986e0.h"
#include "ov010/code_02108bec.h"
#include "autoload_3/data_0208af3c.h"
#include "autoload_2/code_0204c568.h"
#include "main/code_020076ac.h"
#include "main/code_0201e64c.h"
#include "ov054/code_021550b8_ov054.h"
#include "ov054/code_021565ac_ov054.h"

Unk0204c9a4W data_ov054_0216d284 = {{(UnkStruct_0201325c * (*) (void) ) func_ov054_02156638, 0x57, 0x6e}, 0};

extern "C" const Unk020a47a0 data_ov054_0216c088 = {0, 0, 0x10000, 0x10000, 4, 0, 3, 0xfffe, 0, NULL};

inline UnkStruct_02039208::UnkStruct_02039208() {}

Unk0216d298Fn data_ov054_02171760 = &UnkStruct_0216d298::func_ov054_02156124;

inline UnkStruct_0216d298::~UnkStruct_0216d298() {}

UnkStruct_0216d298 *func_ov054_02156638(void) {
    return new UnkStruct_0216d298;
}

BOOL UnkStruct_0216d298::SetCurrentFunc(Unk0216d298Fn *a) {
    if (mCurrentFuncEntry != a) {
        if (mCurrentFuncEntry != 0) {
            mCurrentFuncStep = -1;
            (this->*(*mCurrentFuncEntry))();
        }
        mCurrentFuncEntry = a;
        mCurrentFuncStep = 0;
        (this->*(*mCurrentFuncEntry))();
    }
    return 1;
}

void UnkStruct_0216d298::AdvanceCurrentFuncOrDefault() {
    if (mCurrentFuncEntry == 0) {
        SetCurrentFunc(&data_ov054_02171760);
    }
    (this->*(*mCurrentFuncEntry))();
}

void UnkStruct_0216d298::func_ov054_021564c0(UnkStruct_021284e8 *a) {
    func_0201e864(mUnk_410, mUnk_411);
    if (mUnk_418 != 0) {
        data_02088f48.mUnk_00.mUnk_5c0[a->mUnk_11e] = 8;
        data_0208b098[a->mUnk_11e] = data_0208b098[a->mUnk_11e] | 2;
    }
    if (mUnk_411 != 0) {
        func_0201e744();
        return;
    }
    func_0201e35c(data_0208b084, a->mUnk_11e);
    a->func_v53();
}

BOOL UnkStruct_0216d298::func_ov054_02156274() {
    if ((u16) (mUnk_120.mUnk_a0 & 1) != 0) {
        UnkStruct_021284e8 *v1 = func_ov000_020a3d68((UnkStruct_020a4820 *) &mUnk_120);
        if (mUnk_40c == 0) {
            if (v1->mPower == 3) {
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
                mUnk_404 = v1;
                v1->func_ov010_0211f274(1);
                mUnk_11f = mUnk_11f & ~4;
                data_ov000_020ca8d0 = data_ov000_020ca8d0 | 1;
            }
        } else {
            if (mUnk_41c == 0) {
                mUnk_41a = 10;
                mUnk_41c = 3;
                mUnk_420 = 1;
                mUnk_404 = v1;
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

BOOL UnkStruct_0216d298::func_ov054_02156124() {
    s8 v1 = mCurrentFuncStep;
    if (v1 == 0) {
        mCurrentFuncStep = v1 + 1;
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
    mUnk_120.func_ov000_020a47a0(this, &data_ov054_0216c088, 0);
    mUnk_120.mUnk_14.mUnk_00 = mUnk_3f4[0];
    mUnk_120.mUnk_14.mUnk_04 = mUnk_3f4[1];
    mUnk_120.mUnk_14.mUnk_08 = mUnk_3f4[2];
    mUnk_120.mUnk_14.mUnk_0c = mUnk_3f4[3];
    mUnk_120.func_ov000_020a46bc();
    SetCurrentFunc(&data_ov054_02171760);
    return 1;
}

BOOL UnkStruct_0216d298::func_v20() {
    AdvanceCurrentFuncOrDefault();
    func_ov000_0209adb0(0);
    return TRUE;
}

s32 UnkStruct_0216d298::func_v9() {
    return 1;
}
