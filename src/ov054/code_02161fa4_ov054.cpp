#include "ov054/code_02161fa4_ov054.h"
#include "main/code_020119e8.h"
#include "ov010/code_02108bec.h"
#include "ov054/code_021621a8_ov054.h"
#include "ov054/unk_types.h"
#include "ov000/code_020986e0.h"
#include "ov054/code_021636f0_ov054.h"
#include "ov054/code_02163c0c_ov054.h"
#include "ov054/code_0216f70c_ov054.h"
#include "autoload_3/data_0208b6e8.h"
#include "autoload_3/data_02085a04.h"
#include "main/code_02025a44.h"
#include "autoload_2/code_0204c568.h"
#include "main/code_02005eb0.h"
#include "main/code_02009560.h"
#include "main/code_020204d0.h"
#include "ov000/code_020ac7bc.h"
#include "ov000/code_020bd6b4.h"
#include "ov000/code_020c090c.h"
#include "code_0205a340.h"
#include "code_02044cc8.h"

Unk0204c9a4W data_ov054_0216ff64 = {{(UnkStruct_0201325c * (*) (void) ) func_ov054_021626cc, 0x9e, 0xba},
                                    LoadSFlagNsbmdAndNsbca};
Unk0204c9a4W data_ov054_0216ff58 = {{(UnkStruct_0201325c * (*) (void) ) func_ov054_02162684, 0x9f, 0xbb},
                                    LoadSFlagNsbmdAndNsbca};

inline UnkStruct_02039208::UnkStruct_02039208() {}

UnkStruct_0216ff78 *func_ov054_021626cc(void) {
    return new UnkStruct_0216ff78;
}

UnkStruct_0216ff78 *func_ov054_02162684(void) {
    return new UnkStruct_0216ff78;
}

UnkStruct_02162628::UnkStruct_02162628() {
    mUnk_40.x = 0x600;
    mUnk_40.y = 0x600;
    mUnk_40.z = 0x600;
    mUnk_54 = 0;
    mUnk_56 = 0;
    mUnk_50 = 0x30;
    mUnk_58 = 0;
    mUnk_30.z = 0x200000;
    mUnk_00 = 0;
}

BOOL UnkStruct_02162628::func_ov054_021624bc() {
    UnkStruct_021284e8 *v1 = GetObjectBySlot(0);
    UnkStruct_02039208 v2;
    mUnk_00->mUnk_90.func_0201feb8();
    if (mUnk_50 != 0) {
        mUnk_50 -= 1;
        s32 v3 = mUnk_40.x;
        if (mUnk_58 != 0) {
            v3 -= 0x80;
            if (v3 < 0xc00) {
                v3 = 0xc00;
            }
        } else {
            v3 += 0xe0;
            if (v3 > 0x1000) {
                mUnk_58 += 1;
                v3 = 0x1000;
            }
        }
        mUnk_40.x = v3;
        mUnk_40.y = v3;
        mUnk_40.z = v3;
        mUnk_30.x = (v1->mUnk_5c.x & data_02085aa4) - 0x10000 - data_ov000_020cae1c[0];
        {
            UnkStruct_02039208 v4 = func_ov011_0212bbdc(v1);
            mUnk_30.y = v4.y + 0x8000 + data_ov000_020cad94[0];
        }
        v2.x = func_ov000_020be490() << 12;
        v2.y = -(data_ov000_020cad8c[0] + 0x20000);
        v2.z = 0x200000;
        mUnk_04.func_0200abc4(&v2, (s32) &mUnk_30, 0x60000, 0x40);
        return 0;
    }
    if (mUnk_04.func_0200ab24(&mUnk_30) != 0) {
        return 1;
    }
    return 0;
}

void UnkStruct_02162628::func_ov054_021623a0() {
    UnkStruct_02039208 v1(mUnk_30);
    if (mUnk_56 != 0) {
        v1.x += data_ov000_020cae1c[0];
        v1.y -= data_ov000_020cad94[0];
        if ((mUnk_50 & 0x8000) == 0) {
            u16 v3 = mUnk_54;
            UnkStruct_020391f8 v2;
            v2.mUnk_04 = 0;
            v2.mUnk_06 = 0;
            v2.mUnk_08 = v3;
            func_ov000_020a04c0(&v1, &v2, 1);
            func_02044814(&data_0208b6e8, v1.x, v1.y, v1.z);
            ConcatRotationsYXZ(&data_0208b6e8, v2.mUnk_04, v2.mUnk_06, v2.mUnk_08);
            mUnk_00->mUnk_60 = data_0208b6e8;
            mUnk_00->DrawWithScale(&mUnk_40);
        }
    }
}

BOOL LoadSFlagNsbmdAndNsbca(void) {
    func_02009c64(0x5c5, 0);
    func_02009c64(0x5c4, 0);
    return 1;
}

s32 UnkStruct_0216ff78::TryCreateModelsOrLocateTex() {
    NNSG3dResFileHeader *v1 = FindSlotFileData(0x5c5);
    void *v2 = FindSlotFileData(0x5c4);
    return mSFlagNsbmdAndNsbca.TryInitModelAndAnm(v1, v2, 0, 0, 0) != 0;
}

BOOL UnkStruct_0216ff78::func_ov054_021622ac() {
    BOOL v2 = GetObjectBySlot(0)->mUnk_7a9 == 5;
    if (v2 != 0) {
        return 0;
    }
    u8 v1;
    if (mUnk_0c == 0x9e) {
        v1 = func_ov000_0209ac8c(this, &mUnk_5c);
    } else {
        v1 = func_ov000_0209acd4(this, &mUnk_5c);
    }
    return v1 != mUnk_518;
}

s32 UnkStruct_0216ff78::TryInitOnCreate() {
    if (func_v13(0x80, data_0208b720) == 0) {
        return 0;
    }
    mUnk_49c.InitForOwner(this);
    if (data_02085a1c != 0 || func_02006790() != 0) {
        if (data_ov000_020ca2ac != 0) {
            *data_ov000_020ca2ac |= 1;
        }
        mUnk_49c.RefreshProgressFromPosition();
        return 0;
    }
    if (mUnk_0c == 0x9e) {
        mUnk_518 = func_ov000_0209ac8c(this, &mUnk_5c);
        if ((mUnk_08 & 1) != 0) {
            mUnk_5c.x += 0x8000;
        }
    } else {
        mUnk_518 = func_ov000_0209acd4(this, &mUnk_5c);
        if ((mUnk_08 & 1) != 0) {
            mUnk_5c.y += 0x8000;
        }
    }
    mUnk_519 = 0;
    mUnk_4bc.mUnk_00 = &mSFlagNsbmdAndNsbca;
    return 1;
}

BOOL UnkStruct_0216ff78::AdvanceNormalState() {
    if (mUnk_519 == 0) {
        if (func_ov054_021622ac() != 0) {
            UnkStruct_021284e8 *v1 = GetObjectBySlot(0);
            func_02006740();
            mUnk_49c.RefreshProgressFromPosition();
            mUnk_4bc.mUnk_56 = 1;
            StartSoundId(0x13a, &v1->mUnk_5c);
            mUnk_519 = 1;
            mUnk_3e9 = 1;
            mUnk_3e4 = 1;
        } else {
            RequestEndIfOutOfBounds(0);
        }
    } else if (mUnk_4bc.func_ov054_021624bc() != 0) {
        RequestEndAndAdjustEntry(1);
        return 1;
    }
    return 1;
}

s32 UnkStruct_0216ff78::DrawObject() {
    mUnk_4bc.func_ov054_021623a0();
    return 1;
}

void UnkStruct_0216ff78::NotifyEndRequested() {}

s32 UnkStruct_0216ff78::Release() {
    if (mUnk_3e4 != 0) {
        data_ov000_020cc0d4 = 1;
    }
    return 1;
}

inline UnkStruct_0216ff78::~UnkStruct_0216ff78() {}
