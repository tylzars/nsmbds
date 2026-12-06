#include "ov054/code_02156d94_ov054.h"
#include "main/code_020119e8.h"
#include "ov054/unk_types.h"
#include "ov000/code_020986e0.h"
#include "ov010/code_02108bec.h"
#include "autoload_3/data_02088b4c.h"
#include "autoload_3/data_0208af3c.h"
#include "autoload_2/code_0204c568.h"
#include "ov054/code_021565ac_ov054.h"

Unk0204c9a4W data_ov054_0216d4dc = {{(UnkStruct_0201325c * (*) (void) ) func_ov054_021571b4, 0x5c, 0x77}, 0};

inline UnkStruct_02039208::UnkStruct_02039208() {}

Unk0216d4f0Fn data_ov054_02171770 = &UnkStruct_0216d4f0::func_ov054_02156f44;

inline UnkStruct_0216d4f0::~UnkStruct_0216d4f0() {}

UnkStruct_0216d4f0 *func_ov054_021571b4(void) {
    return new UnkStruct_0216d4f0;
}

BOOL UnkStruct_0216d4f0::SetCurrentFunc(Unk0216d4f0Fn *a) {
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

void UnkStruct_0216d4f0::AdvanceCurrentFuncOrDefault() {
    if (mCurrentFuncEntry == 0) {
        SetCurrentFunc(&data_ov054_02171770);
    }
    (this->*(*mCurrentFuncEntry))();
}

BOOL UnkStruct_0216d4f0::func_ov054_02156f44() {
    s8 v1 = mCurrentFuncStep;
    if (v1 == 0) {
        mCurrentFuncStep = v1 + 1;
    } else if (v1 != -1) {
        if (mUnk_3f8 != 0) {
            if ((s32) data_02088b94[0] > 0) {
                mUnk_408 = 1;
            }
            if (mUnk_408 != 0) {
                UnkStruct_02039208 v2(mUnk_5c.x, mUnk_5c.y, 0);
                func_ov000_020a0b64(0x42, 0xb, &v2, 0, 0, 0);
                if (mUnk_3fc != 0) {
                    mUnk_3fc = mUnk_3fc - 1;
                }
                if (mUnk_3fc == 0) {
                    mUnk_408 = 0;
                    mUnk_3fc = mUnk_400;
                }
            }
        } else {
            if (*(u16 *) &mUnk_33c != 0) {
                if ((mUnk_334 & data_0208af3c) != 0) {
                    mUnk_408 = 1;
                }
            }
            if (mUnk_408 != 0) {
                UnkStruct_02039208 v3(mUnk_5c.x, mUnk_5c.y, 0);
                func_ov000_020a0b64(0x42, (mUnk_404 << 4) | 4, &v3, 0, 0, 0);
                if (mUnk_3fc != 0) {
                    mUnk_3fc = mUnk_3fc - 1;
                }
                if (mUnk_3fc == 0) {
                    RequestEndAndAdjustEntry(1);
                }
            }
        }
    }
    return 1;
}

s32 UnkStruct_0216d4f0::TryInitOnCreate() {
    u32 v1 = mUnk_08;
    mUnk_3f8 = (v1 >> 28) & 0xf;
    if (mUnk_3f8 == 0 && data_ov000_020ca2a4.mUnk_00 != 0) {
        if ((data_ov000_020ca2cc.mUnk_00 & data_0208af3c) != 0) {
            return 0;
        }
    }
    mUnk_3fc = v1 & 0xff;
    if (mUnk_3fc == 0) {
        mUnk_3fc = 1;
    }
    mUnk_400 = mUnk_3fc;
    mUnk_404 = (v1 >> 8) & 0xf;
    mUnk_408 = 0;
    mUnk_3b4 = 1;
    mUnk_11d = 0;
    SetCurrentFunc(&data_ov054_02171770);
    return 1;
}

BOOL UnkStruct_0216d4f0::AdvanceNormalState() {
    AdvanceCurrentFuncOrDefault();
    RequestEndIfOutOfBounds(0);
    return 1;
}
