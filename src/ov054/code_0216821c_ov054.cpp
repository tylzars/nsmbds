#include "ov054/code_0216821c_ov054.h"

inline UnkStruct_02039208::UnkStruct_02039208() {}

inline UnkStruct_020986e0::~UnkStruct_020986e0() {}

BOOL UnkStruct_0217084c::func_ov054_0216821c() {
    s8 v1 = mUnk_41a;
    if (v1 == 0) {
        mUnk_41a = v1 + 1;
        mUnk_412 = 0;
    } else if (v1 != -1) {
        if (mUnk_40c != 0) {
            mUnk_40c -= 1;
        }
        if (mUnk_412 == 0) {
            if ((data_0208af3c & ((u64) 1 << mUnk_419)) != 0) {
                mUnk_412 = 1;
                mUnk_40c = mUnk_40e;
                mUnk_413 = mUnk_419 + 1;
            }
        } else if (mUnk_412 == 1) {
            if (mUnk_40c == 0) {
                mUnk_40c = mUnk_40e;
                func_ov000_020995a4(mUnk_413, 0, 1, 0, 0);
                mUnk_413 = mUnk_413 + 1;
                if (mUnk_413 > mUnk_414) {
                    if (mUnk_416 != 0) {
                        mUnk_412 = 2;
                    } else {
                        ((Unk0204ccec *) this)->func_0204d08c();
                    }
                }
            }
        } else if (mUnk_412 == 2) {
            if ((data_0208af3c & ((u64) 1 << mUnk_419)) == 0) {
                mUnk_412 = 3;
                mUnk_40c = mUnk_40e;
                mUnk_413 = mUnk_419 + 1;
            }
        } else {
            if (mUnk_40c == 0) {
                mUnk_40c = mUnk_40e;
                func_ov000_020995a4(mUnk_413, 0, 0, 0, 0);
                mUnk_413 = mUnk_413 + 1;
                if (mUnk_413 > mUnk_414) {
                    mUnk_412 = 0;
                }
            }
        }
    }
    return 1;
}
