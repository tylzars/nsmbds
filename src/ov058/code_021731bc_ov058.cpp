#include "ov058/code_021731bc_ov058.h"
#include "ov058/unk_types.h"
#include "ov000/code_020986e0.h"
#include "autoload_2/code_0204c568.h"
#include "main/code_020204d0.h"
#include "ov058/code_021726c0_ov058.h"

inline UnkStruct_02039208::UnkStruct_02039208() {}

UnkStruct_0201325c *func_ov058_02173600(void) {
    return new UnkStruct_021737bc;
}

BOOL func_ov058_021735e8(void) {
    LoadTogepukuFiles();
    return TRUE;
}

BOOL UnkStruct_021737bc::SetCurrentFunc(Unk021737bcFn newFunc) {
    if (mCurrentFunc != newFunc) {
        if (mCurrentFunc != 0) {
            mCurrentFuncStep = -1;
            (this->*mCurrentFunc)();
        }
        mCurrentFunc = newFunc;
        mCurrentFuncStep = 0;
        (this->*mCurrentFunc)();
    }
    return TRUE;
}

void UnkStruct_021737bc::AdvanceCurrentFunc() {
    (this->*mCurrentFunc)();
}

s32 UnkStruct_021737bc::func_ov058_02173424(UnkStruct_020986e0 *a) {
    UnkStruct_02039208 v1;
    s8 v2 = a->mUnk_11e;
    UnkStruct_02039208 *v7 = &data_ov000_020caed8[v2];
    u8 v3 = (v7->x & 0x80000000) >> 31;
    s32 v4 = data_ov000_020cada4[v2];
    s32 v5 = data_ov000_020cae1c[v2] + (v4 >> 1);
    v1.x = v5;
    v1.x = v5 + data_ov000_020c4ec4[v3] * ((v4 >> 1) + 0x20000);
    v1.y = mUnk_5c.y;
    v1.z = 0x80000;
    Unk0209bf10B *v6 = CreateObjectByKind(0x102, 0x10, &v1);
    if (v6 != 0) {
        ((Togepuku *) v6)->mUnk_4ac = ((Unk0209bf10B *) this)->mUnk_04;
        return v6->mUnk_04;
    }
    return 0;
}

BOOL UnkStruct_021737bc::func_ov058_021732d4() {
    s8 v1 = mCurrentFuncStep;
    if (v1 == 0) {
        mUnk_2cc = 0;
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
        if (func_ov000_02098908(v2, mUnk_402) != 0) {
            if (mUnk_3fc == 0) {
                if (mUnk_400 != 0) {
                    mUnk_400 = mUnk_400 - 1;
                } else if (mUnk_2cc == 0) {
                    mUnk_3fc = func_ov058_02173424(v2);
                }
            } else if (func_0204d6a8(mUnk_3fc) == 0) {
                mUnk_3fc = 0;
                mUnk_400 = 0x80;
            }
        } else if (mUnk_3fc != 0) {
            UnkStruct_020986e0 *v3 = (UnkStruct_020986e0 *) func_0204d6a8(mUnk_3fc);
            if (v3 != 0) {
                v3->mUnk_2ca = 1;
            } else {
                mUnk_3fc = 0;
                mUnk_400 = 0x80;
            }
        }
    }
    return TRUE;
}

s32 UnkStruct_021737bc::TryInitOnCreate() {
    mUnk_402 = mUnk_08 >> 8;
    mUnk_11d = 0;
    mUnk_3b4 = 1;
    SetCurrentFunc(&UnkStruct_021737bc::func_ov058_021732d4);
    return TRUE;
}

s32 UnkStruct_021737bc::AdvanceOnExecute() {
    AdvanceCurrentFunc();
    return TRUE;
}

Unk0204c9a4W data_ov058_021737a8 = {{func_ov058_02173600, 0x9d, 0xb7}, func_ov058_021735e8};
