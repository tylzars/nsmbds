#include "ov078/code_0217aa48_ov078.h"
#include "ov078/code_0217ae78_ov078.h"
#include "ov000/code_020986e0.h"
#include "main/code_02013c00.h"
#include "main/code_020204d0.h"
#include "ov078/unk_types.h"
#include "ov010/code_02108bec.h"
#include "ov078/code_021799c0_ov078.h"
#include "main/code_02005230.h"
#include "main/code_0200da60.h"
#include "autoload_2/code_0204c568.h"
#include "main/code_02010094.h"
#include "main/code_0201e64c.h"

UnkStruct_0201325c *func_ov078_0217b1bc() {
    return new UnkStruct_0217b4d4;
}

BOOL func_ov078_0217b1a4() {
    LoadHojiroFiles();
    return TRUE;
}

BOOL UnkStruct_0217b4d4::SetCurrentFunc(Unk0217b4d4Fn *newFuncEntry) {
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

void UnkStruct_0217b4d4::AdvanceCurrentFuncOrDefault() {
    if (mCurrentFuncEntry == 0) {
        SetCurrentFunc(&data_ov078_0217b5f0);
    }
    (this->*(*mCurrentFuncEntry))();
}

BOOL UnkStruct_0217b4d4::func_ov078_0217b060(UnkStruct_020986e0 *a) {
    s32 v1[4];
    func_0201eef8(mUnk_423, v1);
    s32 v2 = v1[0] + v1[2];
    s32 v3 = v1[1] - v1[3];
    UnkStruct_02039208 *v4 = &a->mUnk_5c;
    if (v1[0] <= v4->x && v4->x <= v2 && v1[1] >= v4->y && v4->y >= v3) {
        return TRUE;
    }
    return FALSE;
}

Unk0217b4d4Fn data_ov078_0217b5f0 = &UnkStruct_0217b4d4::func_ov078_0217ac18;

inline UnkStruct_02039208::UnkStruct_02039208() {}

void UnkStruct_0217b4d4::func_ov078_0217afac() {
    if (mUnk_41f == 0) {
        return;
    }
    UnkStruct_02039208 v1 = mUnk_3f4;
    v1.x += data_ov078_0217b2c8[mUnk_41f - 1];
    v1.y += data_ov078_0217b2bc[mUnk_420];
    func_ov000_020a0b64(0x42, (mUnk_421 << 28) | 6, &v1, 0, 0, 0);
    mUnk_41f--;
}

UnkStruct_0201325c *UnkStruct_0217b4d4::func_ov078_0217ae78(UnkStruct_020986e0 *a) {
    UnkStruct_02039208 v1;
    s32 v2 = a->mUnk_11e;
    mUnk_41e = ((AdvanceRandomAndSetCaller() & 0x7fff) * 3) >> 15;
    v1.x = data_ov000_020cae1c[v2] + data_ov000_020cada4[v2] + 0x30000;
    v1.y = data_ov078_0217b2d4[mUnk_41e] - data_ov000_020cad94[v2];
    v1.z = 0x80000;
    s32 v3 = v1.x + 0x10000;
    s32 v4 = v1.y + data_ov078_0217b2b0[mUnk_41e];
    u32 v5 = 2;
    u32 v7 = ((AdvanceRandomAndSetCaller() & 0x7fff) * 7) >> 15;
    if (v7 != 4) {
        v5 |= 0x10;
    } else {
        v5 |= 0x2010;
    }
    UnkStruct_0201325c *v6 = func_ov000_020a0b64(0x4a, v5, &v1, 0, 0, 0);
    v1.x = v3;
    v1.y = v4;
    func_ov000_020a0b64(0x4a, 0x1012, &v1, 0, 0, 0);
    return v6;
}

void UnkStruct_0217b4d4::func_ov078_0217add4(UnkStruct_020986e0 *a, s32 b) {
    if (b == 0) {
        if (mUnk_418 != 0) {
            mUnk_418--;
            return;
        }
        func_ov078_0217ae78(a);
        mUnk_418 = data_ov078_0217b2e0[mUnk_41c & 7];
        mUnk_41c++;
    } else {
        if (mUnk_41a != 0) {
            mUnk_41a--;
            return;
        }
        func_ov078_0217ae78(a);
        mUnk_41a = data_ov078_0217b2e0[mUnk_41c & 7];
        mUnk_41c++;
    }
}

BOOL UnkStruct_0217b4d4::func_ov078_0217ac18() {
    s8 v1 = mCurrentFuncStep;
    if (v1 == 0) {
        mCurrentFuncStep = v1 + 1;
        mUnk_418 = 0;
        mUnk_41a = 0;
        mUnk_41c = 0;
        mUnk_410 = 0;
        mUnk_414 = 0;
    } else if (v1 != -1) {
        if (GetSlotCount() == 1) {
            UnkStruct_020986e0 *v2 = (UnkStruct_020986e0 *) GetCurrentSlotObject();
            if (func_ov078_0217b060(v2) != 0) {
                func_ov078_0217add4(v2, 0);
            }
        } else {
            UnkStruct_020986e0 *v3;
            UnkStruct_020986e0 *v2 = (UnkStruct_020986e0 *) GetObjectBySlot(0);
            v3 = (UnkStruct_020986e0 *) GetObjectBySlot(1);
            if (mUnk_422 == 0) {
                u8 v4 = 0;
                if (v2 != 0) {
                    if (func_ov078_0217b060(v2) != 0) {
                        v4 |= 1;
                    }
                }
                if (v3 != 0) {
                    if (func_ov078_0217b060(v3) != 0) {
                        v4 |= 2;
                    }
                }
                if (v4 == 3) {
                    if (v2->mUnk_5c.x > v3->mUnk_5c.x) {
                        func_ov078_0217add4(v2, 0);
                    } else {
                        func_ov078_0217add4(v3, 0);
                    }
                } else if ((v4 & 1) != 0) {
                    func_ov078_0217add4(v2, 0);
                } else if ((v4 & 2) != 0) {
                    func_ov078_0217add4(v3, 0);
                }
            } else {
                if (func_ov078_0217b060(v2) != 0) {
                    func_ov078_0217add4(v2, 0);
                }
                if (func_ov078_0217b060(v3) != 0) {
                    func_ov078_0217add4(v3, 1);
                }
            }
        }
    }
    return TRUE;
}

s32 UnkStruct_0217b4d4::TryInitOnCreate() {
    mUnk_423 = mUnk_08 >> 8;
    mUnk_11d = 0;
    mUnk_3b4 = 1;
    mUnk_41f = 0;
    mUnk_420 = 0;
    mUnk_421 = 0;
    mUnk_41e = 0;
    SetCurrentFunc(&data_ov078_0217b5f0);
    return TRUE;
}

void UnkStruct_0217b4d4::func_ov078_0217ab34() {
    if (GetSlotCount() == 1) {
        UnkStruct_021284e8 *v1 = GetObjectBySlot(data_020887f0);
        if ((v1)->mUnk_2be == mUnk_2be) {
            return;
        }
        RequestEndAndAdjustEntry(1);
    } else {
        u8 v2 = (GetObjectBySlot(0))->mUnk_2be;
        u8 v3 = (GetObjectBySlot(1))->mUnk_2be;
        if (v2 == mUnk_2be) {
            return;
        }
        if (v3 == mUnk_2be) {
            return;
        }
        RequestEndAndAdjustEntry(1);
    }
}

s32 UnkStruct_0217b4d4::AdvanceOnExecute() {
    AdvanceCurrentFuncOrDefault();
    func_ov078_0217afac();
    func_ov078_0217ab34();
    return TRUE;
}

Unk0204c9a4W data_ov078_0217b4c0 = {{func_ov078_0217b1bc, 0x3d, 0x4b}, func_ov078_0217b1a4};
const s32 data_ov078_0217b2c8[3] = {0x40000, 0x30000, 0x20000};
const s32 data_ov078_0217b2bc[3] = {-0x28000, 0x38000, 0x38000};
const s32 data_ov078_0217b2d4[3] = {-0x40000, -0xb0000, -0x80000};
const s32 data_ov078_0217b2b0[3] = {-0x60000, 0x60000, 0x60000};
const u16 data_ov078_0217b2e0[8] = {0xf0, 0xf0, 0xb4, 0xf0, 0xf0, 0xf0, 0xf0, 0x78};
