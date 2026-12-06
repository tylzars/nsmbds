#include "ov066/code_021759a0_ov066.h"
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
#include "main/code_02010094.h"
#include "main/code_0201e64c.h"
#include "main/code_020204d0.h"
inline UnkStruct_02039208::UnkStruct_02039208() {}

UnkStruct_0201325c *func_ov066_02176020(void) {
    return new UnkStruct_0217895c;
}

BOOL func_ov066_02176008(void) {
    func_ov066_021787ac();
    return TRUE;
}

BOOL UnkStruct_0217895c::SetCurrentFunc(Unk0217895cFn *newFuncEntry) {
    if (mCurrentFuncEntry != newFuncEntry) {
        if (mCurrentFuncEntry != 0) {
            mCurrentFuncStep = -1;
            (this->*(*mCurrentFuncEntry))();
        }
        mCurrentFuncEntry = newFuncEntry;
        mCurrentFuncStep = 0;
        (this->*(*mCurrentFuncEntry))();
    }
    return TRUE;
}

void UnkStruct_0217895c::AdvanceCurrentFuncOrDefault() {
    if (mCurrentFuncEntry == 0) {
        SetCurrentFunc(&data_ov066_02178c20);
    }
    (this->*(*mCurrentFuncEntry))();
}

BOOL UnkStruct_0217895c::func_ov066_02175ec4(UnkStruct_021284e8 *a) {
    s32 v1[4];
    func_0201eef8(mUnk_40d, v1);
    s32 v4 = v1[0] + v1[2];
    s32 v5 = v1[1] - v1[3];
    UnkStruct_02039208 *v2 = &a->mUnk_5c;
    if (v1[0] <= v2->x && v2->x <= v4 && v1[1] >= v2->y && v2->y >= v5) {
        return TRUE;
    }
    return FALSE;
}

Unk0209bf10B *UnkStruct_0217895c::func_ov066_02175e28(UnkStruct_021284e8 *a) {
    UnkStruct_02039208 v1(0, mUnk_5c.y, 0x80000);
    s32 v3 = a->mUnk_11e;
    u32 v2 = mUnk_40e | 0x110;
    if (mUnk_40c == 0) {
        v2 = v2 | 0x2000;
    } else {
        v2 = v2 | v3 << 12;
    }
    v1.x = data_ov000_020cae1c[v3] + data_ov000_020cada4[v3] + 0x8000;
    Unk0209bf10B *v4 = CreateObjectByKind(0x28, v2, &v1);
    if (v4 != 0) {
        ((UnkStruct_02178b04 *) v4)->mUnk_5b0 = mUnk_04;
    }
    return v4;
}

void UnkStruct_0217895c::func_ov066_02175d8c(UnkStruct_021284e8 *a, s32 b) {
    if (mUnk_2cc != 0) {
        return;
    }
    if (b == 0) {
        if (mUnk_3f8 != 0) {
            return;
        }
        if (mUnk_408 != 0) {
            mUnk_408--;
            return;
        }
        mUnk_400 = func_ov066_02175e28(a)->mUnk_04;
        mUnk_408 = 0x80;
    } else {
        if (mUnk_3fc != 0) {
            return;
        }
        if (mUnk_40a != 0) {
            mUnk_40a--;
            return;
        }
        mUnk_404 = func_ov066_02175e28(a)->mUnk_04;
        mUnk_40a = 0x80;
    }
}

void UnkStruct_0217895c::func_ov066_02175d78(UnkStruct_020986e0 *a) {
    if (a != 0) {
        a->mUnk_2ca = 1;
    }
}

BOOL UnkStruct_0217895c::func_ov066_02175b64() {
    if (mCurrentFuncStep == 0) {
        mCurrentFuncStep++;
        mUnk_408 = 0;
        mUnk_40a = 0;
        mUnk_2cc = 0;
        mUnk_400 = 0;
        mUnk_404 = 0;
    } else if (mCurrentFuncStep != -1) {
        mUnk_3f8 = (UnkStruct_020986e0 *) func_0204d6a8(mUnk_400);
        if (GetSlotCount() == 1) {
            UnkStruct_021284e8 *v1 = GetCurrentSlotObject();
            if (func_ov066_02175ec4(v1) != 0) {
                func_ov066_02175d8c(v1, 0);
            } else {
                func_ov066_02175d78(mUnk_3f8);
            }
        } else {
            mUnk_3fc = (UnkStruct_020986e0 *) func_0204d6a8(mUnk_404);
            UnkStruct_021284e8 *v2;
            UnkStruct_021284e8 *v1 = GetObjectBySlot(0);
            v2 = GetObjectBySlot(1);
            if (mUnk_40c == 0) {
                u8 v3 = 0;
                if (v1 != 0) {
                    if (func_ov066_02175ec4(v1) != 0) {
                        v3 |= 1;
                    }
                }
                if (v2 != 0) {
                    if (func_ov066_02175ec4(v2) != 0) {
                        v3 |= 2;
                    }
                }
                if (v3 == 3) {
                    if (v1->mUnk_5c.x > v2->mUnk_5c.x) {
                        func_ov066_02175d8c(v1, 0);
                    } else {
                        func_ov066_02175d8c(v2, 0);
                    }
                } else if (v3 & 1) {
                    func_ov066_02175d8c(v1, 0);
                } else if (v3 & 2) {
                    func_ov066_02175d8c(v2, 0);
                } else {
                    func_ov066_02175d78(mUnk_3f8);
                }
            } else {
                if (func_ov066_02175ec4(v1) != 0) {
                    func_ov066_02175d8c(v1, 0);
                } else {
                    func_ov066_02175d78(mUnk_3f8);
                }
                if (func_ov066_02175ec4(v2) != 0) {
                    func_ov066_02175d8c(v2, 1);
                } else {
                    func_ov066_02175d78(mUnk_3fc);
                }
            }
        }
    }
    return TRUE;
}

s32 UnkStruct_0217895c::TryInitOnCreate() {
    u32 v1 = mUnk_08;
    mUnk_40c = v1 & 0xf;
    mUnk_40e = (v1 >> 4) & 0xf;
    mUnk_40d = v1 >> 8;
    mUnk_11d = 0;
    mUnk_3b4 = 1;
    SetCurrentFunc(&data_ov066_02178c20);
    return TRUE;
}

void UnkStruct_0217895c::func_ov066_02175a7c() {
    if (GetSlotCount() == 1) {
        u8 v3 = GetObjectBySlot(data_020887f0)->mUnk_2be;
        if (v3 == mUnk_2be) {
            return;
        }
        RequestEndAndAdjustEntry(1);
        return;
    }
    u8 v1 = GetObjectBySlot(0)->mUnk_2be;
    u8 v2 = GetObjectBySlot(1)->mUnk_2be;
    if (v1 != mUnk_2be && v2 != mUnk_2be) {
        RequestEndAndAdjustEntry(1);
    }
}

s32 UnkStruct_0217895c::AdvanceOnExecute() {
    AdvanceCurrentFuncOrDefault();
    func_ov066_02175a7c();
    return TRUE;
}

Unk0204c9a4W data_ov066_02178948 = {{func_ov066_02176020, 0x3b, 0x49}, func_ov066_02176008};
Unk0217895cFn data_ov066_02178c20 = &UnkStruct_0217895c::func_ov066_02175b64;
