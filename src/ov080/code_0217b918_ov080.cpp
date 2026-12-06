#include "ov080/code_0217b918_ov080.h"
#include "autoload_2/code_0204c568.h"
#include "main/code_020119e8.h"
#include "ov080/code_021799c0_ov080.h"
#include "ov000/code_020986e0.h"
#include "ov000/code_020a3e04.h"
#include "ov000/code_020abcfc.h"
#include "ov000/code_020a0500.h"
#include "main/code_02009560.h"
#include "main/code_0200ce10.h"
#include "main/code_02013c00.h"
#include "main/unk_types.h"
#include "code_01ffef50.h"
#include "autoload_2/code_02043380.h"
#include "ov080/unk_types.h"
#include "ov010/code_02108bec.h"
#include "main/code_02010094.h"
#include "main/code_0201e64c.h"
#include "main/code_020204d0.h"

inline UnkStruct_02039208::UnkStruct_02039208() {}

UnkStruct_0201325c *func_ov080_0217bfb4() {
    return new UnkStruct_0217b918();
}

BOOL func_ov080_0217bf9c() {
    LoadGasagosoFiles();
    return TRUE;
}

BOOL UnkStruct_0217b918::SetCurrentFunc(Unk0217b918Fn *newFuncEntry) {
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

void UnkStruct_0217b918::AdvanceCurrentFuncOrDefault() {
    if (mCurrentFuncEntry == 0) {
        SetCurrentFunc(&data_ov080_0217db10);
    }
    (this->*(*mCurrentFuncEntry))();
}

BOOL UnkStruct_0217b918::func_ov080_0217be58(UnkStruct_021284e8 *a) {
    s32 v1[4];
    func_0201eef8(mUnk_410, v1);
    s32 v3 = v1[0];
    s32 v5 = v3 + v1[2];
    s32 v4 = v1[1];
    s32 v6 = v4 - v1[3];
    UnkStruct_02039208 *v2 = &a->mUnk_5c;
    if (v3 <= v2->x && v2->x <= v5 && v4 >= v2->y && v2->y >= v6) {
        return TRUE;
    }
    return FALSE;
}

UnkStruct_0201325c *UnkStruct_0217b918::func_ov080_0217bd28(UnkStruct_021284e8 *a) {
    if (func_ov000_020a0bf8(this, 0x75) >= 6) {
        return NULL;
    }
    UnkStruct_02039208 v1;
    s8 v7 = a->mUnk_11e;
    UnkStruct_02039208 *v8 = &a->mUnk_5c;
    UnkStruct_02039208 v2(*v8);
    v1.x = a->mUnk_5c.x + 0x80000;
    v1.y = data_ov080_0217d2e0[mUnk_40c & 3] - data_ov000_020cad94[v7];
    v1.z = 0x80000;
    s32 v4;
    if (v2.y >= -0x268000) {
        v4 = a->mUnk_5c.x - 0x40000;
    } else {
        v4 = a->mUnk_5c.x;
    }
    s32 v5 = data_ov080_0217d2d0[mUnk_40c & 3] - data_ov000_020cad94[v7];
    UnkStruct_0201325c *v6 = func_ov000_020a0b64(0x75, 0x10000041, &v1, 0, 0, 0);
    v1.x = v4;
    v1.y = v5;
    func_ov000_020a0b64(0x75, 0x10000041, &v1, 0, 0, 0);
    return v6;
}

void UnkStruct_0217b918::func_ov080_0217bc84(UnkStruct_021284e8 *a, s32 b) {
    if (b == 0) {
        if (mUnk_408 != 0) {
            mUnk_408 = mUnk_408 - 1;
            return;
        }
        func_ov080_0217bd28(a);
        mUnk_408 = data_ov080_0217d2f0[mUnk_40c & 7];
        mUnk_40c = mUnk_40c + 1;
    } else {
        if (mUnk_40a != 0) {
            mUnk_40a = mUnk_40a - 1;
            return;
        }
        func_ov080_0217bd28(a);
        mUnk_40a = data_ov080_0217d2f0[mUnk_40c & 7];
        mUnk_40c = mUnk_40c + 1;
    }
}

BOOL UnkStruct_0217b918::func_ov080_0217bad0() {
    s8 v1 = mCurrentFuncStep;
    if (v1 == 0) {
        mCurrentFuncStep = v1 + 1;
        mUnk_408 = 0;
        mUnk_40a = 0;
        mUnk_40c = 0;
    } else if (v1 != -1) {
        UnkStruct_021284e8 *v2;
        UnkStruct_021284e8 *v3;
        if (GetSlotCount() == 1) {
            v2 = GetCurrentSlotObject();
            if (func_ov080_0217be58(v2) != 0) {
                func_ov080_0217bc84(v2, 0);
            }
        } else {
            v2 = GetObjectBySlot(0);
            v3 = GetObjectBySlot(1);
            if (mUnk_40f == 0) {
                u8 v4 = 0;
                if (v2 != 0 && func_ov080_0217be58(v2) != 0) {
                    v4 |= 1;
                }
                if (v3 != 0 && func_ov080_0217be58(v3) != 0) {
                    v4 = v4 | 2;
                }
                if (v4 == 3) {
                    if (v2->mUnk_5c.x > v3->mUnk_5c.x) {
                        func_ov080_0217bc84(v2, 0);
                    } else {
                        func_ov080_0217bc84(v3, 0);
                    }
                } else if ((v4 & 1) != 0) {
                    func_ov080_0217bc84(v2, 0);
                } else if ((v4 & 2) != 0) {
                    func_ov080_0217bc84(v3, 0);
                }
            } else {
                if (func_ov080_0217be58(v2) != 0) {
                    func_ov080_0217bc84(v2, 0);
                }
                if (func_ov080_0217be58(v3) != 0) {
                    func_ov080_0217bc84(v3, 1);
                }
            }
        }
    }
    return TRUE;
}

s32 UnkStruct_0217b918::TryInitOnCreate() {
    mUnk_410 = mUnk_08 >> 8;
    mUnk_11d = 0;
    mUnk_3b4 = 1;
    SetCurrentFunc(&data_ov080_0217db10);
    return TRUE;
}

void UnkStruct_0217b918::func_ov080_0217b9fc() {
    if (GetSlotCount() == 1) {
        u8 v1 = GetObjectBySlot(data_020887f0)->mUnk_2be;
        if (v1 == mUnk_2be) {
            return;
        }
        RequestEndAndAdjustEntry(1);
    } else {
        u8 v1 = GetObjectBySlot(0)->mUnk_2be;
        u8 v2 = GetObjectBySlot(1)->mUnk_2be;
        if (v1 == mUnk_2be) {
            return;
        }
        if (v2 == mUnk_2be) {
            return;
        }
        RequestEndAndAdjustEntry(1);
    }
}

s32 UnkStruct_0217b918::AdvanceOnExecute() {
    AdvanceCurrentFuncOrDefault();
    func_ov080_0217b9fc();
    return TRUE;
}

Unk0217b918Fn data_ov080_0217db10 = &UnkStruct_0217b918::func_ov080_0217bad0;

const s32 data_ov080_0217d2e0[4] = {0x20000, 0x10000, 0x20000, 0x20000};
const u16 data_ov080_0217d2f0[8] = {0xf0, 0x12c, 0xf0, 0x12c, 0xf0, 0xb4, 0xf0, 0x12c};
const s32 data_ov080_0217d2d0[4] = {0x20000, 0x20000, 0x18000, 0x10000};
Unk0204c9a4W data_ov080_0217d810 = {{func_ov080_0217bfb4, 0x3f, 0x4d}, func_ov080_0217bf9c};
