#include "ov054/code_021571e0_ov054.h"
#include "main/code_020119e8.h"
#include "ov054/unk_types.h"
#include "ov000/code_020986e0.h"
#include "ov010/code_02108bec.h"
#include "main/code_02010094.h"
#include "autoload_2/code_0204c568.h"
#include "main/code_0200da60.h"
#include "main/code_0201e64c.h"
#include "main/code_020204d0.h"
#include "ov000/code_020a0500.h"
#include "ov054/code_021565ac_ov054.h"

Unk0216d620Fn data_ov054_02171780 = &UnkStruct_0216d620::func_ov054_02157580;
Unk0216d620Fn data_ov054_02171778 = &UnkStruct_0216d620::func_ov054_021573f0;

Unk0204c9a4W data_ov054_0216d60c = {{(UnkStruct_0201325c * (*) (void) ) func_ov054_02157a10, 0x3e, 0x4c},
                                    UnkStruct_0216d620::func_ov054_02157a08};

extern "C" const u16 data_ov054_0216c0b0[2] = {0x53, 0x42};
extern "C" const u16 data_ov054_0216c0b4[2] = {0x42, 0x53};
extern "C" const s32 data_ov054_0216c0b8[3] = {-65536, 0, 0x10000};
extern "C" const s32 data_ov054_0216c0c4[5] = {-262144, -131072, 0, 0x20000, 0x40000};

inline UnkStruct_02039208::UnkStruct_02039208() {}

inline UnkStruct_0216d620::~UnkStruct_0216d620() {}

UnkStruct_0216d620 *func_ov054_02157a10(void) {
    return new UnkStruct_0216d620;
}

BOOL UnkStruct_0216d620::func_ov054_02157a08() {
    return 1;
}

BOOL UnkStruct_0216d620::SetCurrentFunc(Unk0216d620Fn *a) {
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

void UnkStruct_0216d620::AdvanceCurrentFuncOrDefault() {
    if (mCurrentFuncEntry == 0) {
        SetCurrentFunc(&data_ov054_02171780);
    }
    (this->*(*mCurrentFuncEntry))();
}

BOOL UnkStruct_0216d620::func_ov054_021578c4(UnkStruct_021284e8 *a) {
    s32 v1[4];
    func_0201eef8(mUnk_429, v1);
    s32 v3 = v1[0];
    s32 v4 = v3 + v1[2];
    s32 v5 = v1[1];
    s32 v6 = v5 - v1[3];
    UnkStruct_02039208 *v2 = &a->mUnk_5c;
    if (v3 <= v2->x && v2->x <= v4 && v5 >= v2->y && v2->y >= v6) {
        return 1;
    }
    return 0;
}

s32 UnkStruct_0216d620::func_ov054_02157898() {
    for (s32 i = 0; i < 8; i++) {
        if (mUnk_3f4[i] == 0) {
            return i;
        }
    }
    return -1;
}

void UnkStruct_0216d620::func_ov054_02157768(s8 a) {
    UnkStruct_02039208 v2(0, 0, 0x80000);
    s32 b;
    u32 c;
    v2.y = 0x10000 - data_ov000_020cad94[a];
    s32 v3 = data_ov000_020cae1c[a] + (data_ov000_020cada4[a] >> 1);
    s32 v1 = 0;
    if (mUnk_414[a] == 0x42) {
        v1 = 4;
    }
    if (mUnk_414[a] == 0x53) {
        v1 = 1;
    }
    s32 v4 = func_ov054_02157898();
    if (v4 == -1) {
        return;
    }
    u32 v6 = (AdvanceRandomAndSetCaller() & 0x7fff) * 3;
    c = v6 >> 15;
    c = (s8) c;
    b = v3 + data_ov054_0216c0c4[mUnk_426[a] - 1];
    b += data_ov054_0216c0b8[c];
    v2.x = b;
    UnkStruct_0201325c *v5 = func_ov000_020a0b64(mUnk_414[a], v1, &v2, 0, 0, 0);
    if (v5 != 0) {
        mUnk_3f4[v4] = v5->mUnk_04;
    }
}

void UnkStruct_0216d620::func_ov054_021576e8(UnkStruct_021284e8 *a) {
    s8 v1 = a->mUnk_11e;
    if (mUnk_426[v1] != 0) {
        return;
    }
    mUnk_426[v1] = 5;
    mUnk_41c[v1] = a;
    mUnk_414[v1] = data_ov054_0216c0b0[((AdvanceRandomAndSetCaller() & 0x7fff) * 2) >> 15];
}

BOOL UnkStruct_0216d620::func_ov054_02157580() {
    s32 j;
    s8 v1 = mCurrentFuncStep;
    if (v1 == 0) {
        mCurrentFuncStep = v1 + 1;
    } else if (v1 != -1) {
        if (GetSlotCount() == 1) {
            if ((data_ov000_020ca2c0 & 0x1e) != 0) {
                UnkStruct_021284e8 *v2 = GetCurrentSlotObject();
                if (func_ov054_021578c4(v2) != 0) {
                    func_ov054_021576e8(v2);
                }
            }
        } else {
            if ((data_ov000_020ca2c0 & 0xa) != 0) {
                UnkStruct_021284e8 *v2 = GetObjectBySlot(0);
                if (func_ov054_021578c4(v2) != 0) {
                    func_ov054_021576e8(v2);
                }
            }
            if ((data_ov000_020ca2c0 & 0x14) != 0) {
                UnkStruct_021284e8 *v2 = GetObjectBySlot(1);
                if (func_ov054_021578c4(v2) != 0) {
                    func_ov054_021576e8(v2);
                }
            }
        }
        for (j = 0; j < 8; j++) {
            if (mUnk_3f4[j] != 0) {
                if (func_0204d6a8(mUnk_3f4[j]) == 0) {
                    mUnk_3f4[j] = 0;
                }
            }
        }

        for (j = 0; j < 2; j++) {
            if (mUnk_426[j] != 0) {
                func_ov054_02157768(j);
                mUnk_426[j] = mUnk_426[j] - 1;
            }
        }
    }
    return 1;
}
BOOL UnkStruct_0216d620::func_ov054_021573f0() {
    s8 v1 = mCurrentFuncStep;
    u32 a;
    if (v1 == 0) {
        mCurrentFuncStep = v1 + 1;
        UnkStruct_021284e8 *v6 = GetCurrentSlotObject();
        mUnk_426[0] = 5;
        mUnk_41c[0] = v6;
        mUnk_414[0] = data_ov054_0216c0b4[mUnk_424];
    } else if (v1 != -1) {
        if (mUnk_426[0] != 0) {
            s8 v2 = mUnk_41c[0]->mUnk_11e;
            UnkStruct_02039208 v3(0, 0, 0x80000);
            v3.y = 0x10000 - data_ov000_020cad94[v2];
            s32 v4 = data_ov000_020cae1c[v2] + (data_ov000_020cada4[v2] >> 1);
            if (func_ov000_020a0bf8(this, mUnk_414[0]) < 6) {
                u32 v7 = AdvanceRandomAndSetCaller() & 0x7fff;
                a = v7 * 3 >> 15;
                a = (s32) a;
                v3.x = v4 + data_ov054_0216c0c4[mUnk_426[0] - 1] + *(data_ov054_0216c0b8 + a);
                if (mUnk_414[0] == 0x42) {
                    func_ov000_020a0b64(mUnk_414[0], 4, &v3, 0, 0, 0);
                }
                if (mUnk_414[0] == 0x53) {
                    CreateObjectByKind(0x94, 1, &v3);
                }
            }
            mUnk_426[0] = mUnk_426[0] - 1;
        } else {
            this->RequestEnd();
        }
    }
    return 1;
}

s32 UnkStruct_0216d620::TryInitOnCreate() {
    s32 i;
    u32 v1 = mUnk_08;
    mUnk_429 = v1 >> 8;
    mUnk_425 = (v1 >> 28) & 0xf;
    mUnk_426[0] = 0;
    mUnk_426[1] = 0;
    mUnk_11d = 0;
    mUnk_3b4 = 1;
    for (i = 0; i < 8; i++) {
        mUnk_3f4[i] = 0;
    }
    if (mUnk_425 == 0) {
        SetCurrentFunc(&data_ov054_02171780);
    } else {
        mUnk_424 = (v1 >> 24) & 0xf;
        SetCurrentFunc(&data_ov054_02171778);
    }
    return 1;
}

void UnkStruct_0216d620::func_ov054_021572c8() {
    if (GetSlotCount() == 1) {
        UnkStruct_021284e8 *v1 = GetObjectBySlot(data_020887f0);
        if (v1->mUnk_2be == mUnk_2be) {
            return;
        }
        RequestEndAndAdjustEntry(1);
    } else {
        u8 v2 = GetObjectBySlot(0)->mUnk_2be;
        u8 v3 = GetObjectBySlot(1)->mUnk_2be;
        if (v2 == mUnk_2be) {
            return;
        }
        if (v3 == mUnk_2be) {
            return;
        }
        RequestEndAndAdjustEntry(1);
    }
}

s32 UnkStruct_0216d620::AdvanceOnExecute() {
    AdvanceCurrentFuncOrDefault();
    if (mUnk_425 == 0) {
        func_ov054_021572c8();
    }
    return 1;
}
