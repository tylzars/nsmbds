#include "ov054/code_02157a40_ov054.h"
#include "main/code_020119e8.h"
#include "ov054/unk_types.h"
#include "ov000/code_020986e0.h"
#include "ov010/code_02108bec.h"
#include "autoload_2/code_0204c568.h"
#include "main/code_0200ce10.h"
#include "ov000/code_020b2408.h"
#include "ov010/code_020ced44.h"
#include "ov010/code_020d0da4.h"

Unk0216d774Fn data_ov054_02171790 = &UnkStruct_0216d774::func_ov054_02158150;
Unk0216d774Fn data_ov054_02171788 = &UnkStruct_0216d774::func_ov054_02157fc4;
Unk0216d774Fn data_ov054_02171798 = &UnkStruct_0216d774::func_ov054_02157e38;

Unk0204c9a4W data_ov054_0216d744 = {{(UnkStruct_0201325c * (*) (void) ) func_ov054_02158574, 0x101, 0x89}, 0};

extern "C" const u16 data_ov054_0216c0d8[8] = {0, 2, 1, 4, 0, 2, 1, 0x14};
extern "C" const s32 data_ov054_0216c0e8[8] = {8, 9, 1, 0xb, 8, 9, 1, 0x19};

Unk020ab18cA data_ov054_0216d750 = {-0xb000,
                                    0x13000,
                                    0xa000,
                                    0,
                                    (void *) func_ov010_020cf384,
                                    (Unk020abcfcFn) func_ov010_020cf210,
                                    (Unk020abcfcFn) func_ov010_020cf0f0};

inline UnkStruct_02039208::UnkStruct_02039208() {}

inline UnkStruct_0216d774::~UnkStruct_0216d774() {}

UnkStruct_0216d774 *func_ov054_02158574(void) {
    return new UnkStruct_0216d774;
}

BOOL UnkStruct_0216d774::SetCurrentFunc(Unk0216d774Fn *a) {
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

void UnkStruct_0216d774::AdvanceCurrentFuncOrDefault() {
    if (mCurrentFuncEntry == 0) {
        SetCurrentFunc(&data_ov054_02171788);
    }
    (this->*(*mCurrentFuncEntry))();
}

BOOL UnkStruct_0216d774::func_ov054_021582b0() {
    if (mCurrentFuncEntry == &data_ov054_02171790) {
        s8 v4;
        if (mUnk_411 != 0) {
            s8 v1 = mUnk_40d;
            if (v1 != -1) {
                mUnk_4c3 = v1;
                v4 = mUnk_40f;
            }
            v1 = mUnk_40e;
            if (v1 != -1) {
                mUnk_4c3 = v1;
                v4 = mUnk_410;
            }
            mUnk_41c.func_ov000_020ab350();
            func_ov000_0209eefc(mUnk_5c.x, mUnk_5c.y + 0x8000, v4, 0, 1, mUnk_4c3, 1);
            func_020200d4(mUnk_4c3, 10);
            RequestEndAndAdjustEntry(0);
            return 1;
        }
        s32 v2 = 0;
        if (mUnk_412 != 0) {
            mUnk_4c3 = 0;
            s8 v3 = mUnk_407;
            if (v3 != -1) {
                mUnk_4c3 = v3;
            }
            v3 = mUnk_408;
            if (v3 != -1) {
                mUnk_4c3 = v3;
            }
            mUnk_4c0 = 2;
            v2 = 1;
        }
        if (mUnk_413 == 2) {
            mUnk_4c3 = 0;
            s8 v3 = mUnk_405;
            if (v3 != -1) {
                mUnk_4c3 = v3;
            }
            v3 = mUnk_406;
            if (v3 != -1) {
                mUnk_4c3 = v3;
            }
            mUnk_4c0 = 3;
            v2 = 2;
        }
        if (v2 != 0) {
            mUnk_4c2 = 0;
            if (v2 == 1) {
                SetCurrentFunc(&data_ov054_02171788);
            } else {
                SetCurrentFunc(&data_ov054_02171798);
            }
            if (mUnk_4c1 == 0) {
                if (data_ov054_0216c0e8[(u16) ((mUnk_4b8 << 2) + mUnk_4ba)] == 2) {
                    func_ov054_021581fc();
                    mUnk_4c1 = 1;
                }
            }
            return 1;
        }
    }
    return 0;
}

void UnkStruct_0216d774::func_ov054_021581fc() {
    s32 v2 = data_ov054_0216c0e8[(u16) ((mUnk_4b8 << 2) + mUnk_4ba)];
    u8 v3 = mUnk_4c0;
    u8 v4 = mUnk_4c2;
    u32 e = v2 | 0x80000 | (v4 << 31) | (v3 << 5);
    UnkStruct_02039208 v1(mUnk_5c);
    func_ov000_020a0b64(0x1f, e, &v1, 0, 0, 0);
    if (v2 != 2) {
        StartSoundId(0x174, &mUnk_5c);
    } else {
        StartSoundId(0x16c, &mUnk_5c);
    }
}

BOOL UnkStruct_0216d774::func_ov054_02158150() {
    s8 v1 = mCurrentFuncStep;
    if (v1 == 0) {
        mCurrentFuncStep = v1 + 1;
        mUnk_4bc = 9;
    } else if (v1 != -1) {
        if (func_ov054_021582b0() != 0) {
            return 1;
        }
        if (mUnk_4c1 == 0) {
            if (mUnk_4bc != 0) {
                mUnk_4bc = mUnk_4bc - 1;
            } else {
                mUnk_4bc = 9;
                mUnk_4ba = (mUnk_4ba + 1) & 3;
                mUnk_4be = data_ov054_0216c0d8[(u16) ((mUnk_4b8 << 2) + mUnk_4ba)];
            }
        }
    }
    return 1;
}

BOOL UnkStruct_0216d774::func_ov054_02157fc4() {
    s8 v1 = mCurrentFuncStep;
    if (v1 == 0) {
        mUnk_cc.y = 0x2000;
        mCurrentFuncStep = mCurrentFuncStep + 1;
    } else if (v1 != -1) {
        mUnk_cc.y = mUnk_cc.y - 0x400;
        if (mUnk_cc.y <= -0x2000) {
            mUnk_cc.y = -0x2000;
        }
        if (mUnk_cc.y > 0) {
            mUnk_3f4.mUnk_04 = mUnk_3f4.mUnk_04 + 0x80;
            if (mUnk_3f4.mUnk_04 >= 0x1480) {
                mUnk_3f4.mUnk_04 = 0x1480;
            }
        } else {
            mUnk_3f4.mUnk_04 = mUnk_3f4.mUnk_04 - 0x80;
            if (mUnk_3f4.mUnk_04 <= 0x1000) {
                mUnk_3f4.mUnk_04 = 0x1000;
            }
        }
        mUnk_3f4.mUnk_08 = mUnk_3f4.mUnk_04;
        func_ov000_020a0a70();
        func_ov054_021582b0();
        if (mUnk_400 >= mUnk_5c.y) {
            mUnk_5c.y = mUnk_400;
            mUnk_40b = 0;
            mUnk_40c = 0;
            mUnk_3f4.mUnk_04 = 0x1000;
            mUnk_3f4.mUnk_08 = 0x1000;
            data_ov000_020cad40->WriteTileValueFromTable((mUnk_5c.x - 0x8000) >> 12, -((mUnk_5c.y + 0x10000) >> 12), 1,
                                                         0);
            SetPointValue(mUnk_49c.x, mUnk_49c.y, 1);
            mUnk_4c1 = 1;
            if (data_ov054_0216c0e8[(u16) ((mUnk_4b8 << 2) + mUnk_4ba)] != 2) {
                func_ov054_021581fc();
            }
            this->RequestEnd();
        }
    }
    return 1;
}

BOOL UnkStruct_0216d774::func_ov054_02157e38() {
    s8 v1 = mCurrentFuncStep;
    if (v1 == 0) {
        mUnk_cc.y = -0x2000;
        mCurrentFuncStep = mCurrentFuncStep + 1;
    } else if (v1 != -1) {
        mUnk_cc.y = mUnk_cc.y + 0x400;
        if (mUnk_cc.y >= 0x2000) {
            mUnk_cc.y = 0x2000;
        }
        if (mUnk_cc.y > 0) {
            mUnk_3f4.mUnk_04 = mUnk_3f4.mUnk_04 + 0x80;
            if (mUnk_3f4.mUnk_04 >= 0x1480) {
                mUnk_3f4.mUnk_04 = 0x1480;
            }
        } else {
            mUnk_3f4.mUnk_04 = mUnk_3f4.mUnk_04 - 0x80;
            if (mUnk_3f4.mUnk_04 <= 0x1000) {
                mUnk_3f4.mUnk_04 = 0x1000;
            }
        }
        mUnk_3f4.mUnk_08 = mUnk_3f4.mUnk_04;
        func_ov000_020a0a70();
        func_ov054_021582b0();
        if (mUnk_400 <= mUnk_5c.y) {
            mUnk_5c.y = mUnk_400;
            mUnk_40b = 0;
            mUnk_40c = 0;
            mUnk_3f4.mUnk_04 = 0x1000;
            mUnk_3f4.mUnk_08 = 0x1000;
            data_ov000_020cad40->WriteTileValueFromTable((mUnk_5c.x - 0x8000) >> 12, -((mUnk_5c.y + 0x10000) >> 12), 1,
                                                         0);
            SetPointValue(mUnk_49c.x, mUnk_49c.y, 1);
            mUnk_4c1 = 1;
            if (data_ov054_0216c0e8[(u16) ((mUnk_4b8 << 2) + mUnk_4ba)] != 2) {
                func_ov054_021581fc();
            }
            this->RequestEnd();
        }
    }
    return 1;
}

s32 UnkStruct_0216d774::TryInitOnCreate() {
    mUnk_49c.x = mUnk_5c.x;
    mUnk_49c.y = mUnk_5c.y;
    mUnk_49c.z = mUnk_5c.z;
    if (GetPointValue(mUnk_5c.x, mUnk_5c.y) != 0) {
        mUnk_4c1 = 1;
        *data_ov000_020ca2ac |= 1;
        data_ov000_020cad40->WriteTileValueFromTable((mUnk_5c.x - 0x8000) >> 12, -((mUnk_5c.y + 0x10000) >> 12), 1, 0);
        return 0;
    }
    mUnk_4b8 = mUnk_08 & 0xf;
    mScale.x = 0x1000;
    mScale.y = 0x1000;
    mScale.z = 0x1000;
    mUnk_48c.x = mScale.x;
    mUnk_48c.y = mScale.y;
    mUnk_48c.z = mScale.z;
    mUnk_4ac.mUnk_04 = 0x1000;
    mUnk_4ac.mUnk_08 = 0x1000;
    mUnk_41c.func_ov000_020ab7b8(this, &data_ov054_0216d750, 0, 0, &mUnk_48c);
    mUnk_41c.func_ov000_020ab3b4();
    mUnk_3dd = 1;
    mUnk_400 = mUnk_5c.y;
    mUnk_4ba = 0;
    mUnk_4be = 0;
    ((UnkStruct_020cee6c *) this)->func_ov010_020cee6c();
    SetCurrentFunc(&data_ov054_02171790);
    UnkStruct_0216d774::DrawObject();
    return 1;
}

s32 UnkStruct_0216d774::AdvanceOnExecute() {
    AdvanceCurrentFuncOrDefault();
    mUnk_41c.func_ov000_020ab2cc();
    mUnk_412 = 0;
    mUnk_413 = 0;
    mUnk_405 = -1;
    mUnk_406 = -1;
    mUnk_407 = -1;
    mUnk_408 = -1;
    mUnk_40d = -1;
    mUnk_40e = -1;
    mUnk_411 = 0;
    return 1;
}

s32 UnkStruct_0216d774::DrawObject() {
    AddMainOamEntriesScrolled(data_ov011_0212f180[8], mUnk_5c.x, mUnk_5c.y + mUnk_3f4.mUnk_08 * 8, 0x20, 0, 0,
                              &mUnk_3f4, 0, 0, 0);
    if (mUnk_4c1 == 0) {
        AddMainOamEntriesScrolled(data_ov011_0212f0d8[mUnk_4be], mUnk_5c.x,
                                  mUnk_5c.y + MUL_FIXED12_ROUNDED(mUnk_4ac.mUnk_08, 0x8000), 0x20, 0, 3, &mUnk_4ac, 0,
                                  0, 0);
    }
    return 1;
}

s32 UnkStruct_0216d774::Release() {
    mUnk_41c.func_ov000_020ab350();
    return 1;
}
