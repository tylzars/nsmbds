#include "ov070/code_021759a0_ov070.h"
#include "main/code_020119e8.h"
#include "ov070/code_02176f60_ov070.h"
#include "ov000/code_020986e0.h"
#include "ov000/code_020a3e04.h"
#include "autoload_2/code_0204c568.h"
#include "autoload_2/code_0204d23c.h"
#include "code_01ffcedc.h"
#include "code_01ffef50.h"
#include "code_0204430c.h"
#include "main/code_02005230.h"
#include "main/code_02003bf8.h"
#include "main/code_02009560.h"
#include "main/code_0200a234.h"
#include "main/code_02022a50.h"
#include "ov070/unk_types.h"
#include "ov011/code_0212b160.h"
#include "ov010/code_02108bec.h"
#include "main/code_020204d0.h"

inline UnkStruct_02039208::UnkStruct_02039208() {}

UnkStruct_0201325c *func_ov070_02175dc0(void) {
    return new UnkStruct_0217749c;
}

BOOL func_ov070_02175db4(void) {
    return LoadKeronpaAndKeronpaBodyFiles();
}

BOOL UnkStruct_0217749c::SetCurrentFunc(Unk0217749cFn newFunc, s32 b) {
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

void UnkStruct_0217749c::AdvanceCurrentFunc(s32 a) {
    (this->*mCurrentFunc)(a);
}

s32 UnkStruct_0217749c::func_ov070_02175c14(UnkStruct_020986e0 *a) {
    UnkStruct_02039208 v1;
    s8 v2 = a->mUnk_11e;
    v1.x = data_ov000_020cae1c[v2];
    v1.x = v1.x + data_ov000_020cada4[v2];
    v1.x = v1.x + 0x10000;
    v1.y = mUnk_5c.y;
    v1.z = 0x80000;
    UnkStruct_0201325c *v3 = func_ov000_020a0b64(0x6c, 0, &v1, 0, 0, 0);
    if (v3 != 0) {
        return v3->mUnk_04;
    }
    return 0;
}

BOOL UnkStruct_0217749c::func_ov070_02175ad8(s32 a) {
    s8 v1 = mCurrentFuncStep;
    if (v1 == 0) {
        mUnk_3fc = 0;
        mCurrentFuncStep = mCurrentFuncStep + 1;
    } else if (v1 != -1) {
        UnkStruct_020986e0 *v2 = (UnkStruct_020986e0 *) GetCurrentSlotObject();
        if (v2 == 0) {
            RequestEndAndAdjustEntry(0);
            return TRUE;
        }
        if (mUnk_2be != v2->mUnk_2be) {
            RequestEndAndAdjustEntry(0);
            return TRUE;
        }
        if (func_ov000_02098908(v2, mUnk_403) != 0) {
            if (mUnk_3fc == 0) {
                if (mUnk_400 != 0) {
                    mUnk_400 = mUnk_400 - 1;
                } else {
                    mUnk_3fc = func_ov070_02175c14(v2);
                    mUnk_400 = 0x10e;
                }
            } else if (func_0204d6a8(mUnk_3fc) == 0) {
                mUnk_3fc = 0;
            }
        } else if (mUnk_3fc != 0) {
            UnkStruct_020986e0 *v3 = (UnkStruct_020986e0 *) func_0204d6a8(mUnk_3fc);
            if (v3 != 0) {
                v3->mUnk_2ca = 1;
            } else {
                mUnk_3fc = 0;
                mUnk_400 = 0;
            }
        }
    }
    return TRUE;
}

s32 UnkStruct_0217749c::TryInitOnCreate() {
    mUnk_403 = (mUnk_08 & 0xff00) >> 8;
    mUnk_11d = 0;
    mUnk_3b4 = 1;
    mCurrentFunc = 0;
    SetCurrentFunc(&UnkStruct_0217749c::func_ov070_02175ad8, 0);
    return TRUE;
}

s32 UnkStruct_0217749c::AdvanceOnExecute() {
    AdvanceCurrentFunc(0);
    return TRUE;
}

Unk0204c9a4W data_ov070_02177488 = {{func_ov070_02175dc0, 0x6b, 0x7b}, func_ov070_02175db4};
