#include "ov054/code_02166b2c_ov054.h"
#include "autoload_3/data_0208b6e8.h"
#include "autoload_3/data_0208b0f4.h"
#include "main/code_02009560.h"
#include "main/code_020119e8.h"
#include "code_0205a340.h"

extern "C" const u32 data_ov054_0216c40c[4] = {0xd, 0xd, 0xf, 0x1a4};
extern "C" const u32 data_ov054_0216c3fc[4] = {0xc, 0xc, 0xe, 0x1a2};
extern "C" const Unk02170528A data_ov054_0216c41c[4] = {{0, 1}, {0, 1}, {0, 1}, {0, 1}};

inline UnkStruct_02039208::UnkStruct_02039208() {}

BOOL func_ov054_02166f68(void) {
    u32 v1;
    u32 v2;
    switch (data_0208b168[0]->mUnk_0c) {
        case 0x28:
            v1 = 0x607;
            v2 = 0x606;
            break;
        default:
            v1 = 0x601;
            v2 = 0x600;
            break;
    }
    func_02009c64(v1, 0);
    func_02009c64(v2, 0);
    switch (data_0208b168[0]->mUnk_0c) {
        case 1:
        case 0x27:
        case 0x3a:
        case 0x41:
            func_02009c64(0x603, 0);
            func_02009c64(0x602, 0);
            break;
        case 0x2d:
            func_02009c64(0x605, 0);
            func_02009c64(0x604, 0);
            break;
    }
    return 1;
}

UnkStruct_02170528::UnkStruct_02170528() {
    mUnk_c0.x = 0x1000;
    mUnk_c0.y = 0x1000;
    mUnk_c0.z = 0x1000;
}

UnkStruct_02170528::~UnkStruct_02170528() {}

BOOL UnkStruct_02170528::TryInitModelAndAnimationByKind(s32 a) {
    mUnk_d8 = a;
    switch (mUnk_d8) {
        case 1: {
            u16 v1 = data_0208b168[0]->mUnk_0c;
            if (v1 != 1 && v1 == 0x2d) {
                mUnk_dc = 3;
                mUnk_d0 = 0x605;
                mUnk_d4 = 0x604;
                mUnk_ac = &data_ov054_0216c41c[mUnk_dc];
            } else {
                mUnk_dc = 2;
                mUnk_d0 = 0x603;
                mUnk_d4 = 0x602;
                mUnk_ac = &data_ov054_0216c41c[mUnk_dc];
            }
            break;
        }
        case 0:
        default:
            if (data_0208b168[0]->mUnk_0c == 0x28) {
                mUnk_dc = 1;
                mUnk_d0 = 0x607;
                mUnk_d4 = 0x606;
                mUnk_ac = &data_ov054_0216c41c[mUnk_dc];
            } else {
                mUnk_dc = 0;
                mUnk_d0 = 0x601;
                mUnk_d4 = 0x600;
                mUnk_ac = &data_ov054_0216c41c[mUnk_dc];
            }
            break;
    }
    mUnk_e4 = mUnk_ac->mUnk_04;
    NNSG3dResFileHeader *v2 = FindSlotFileData(mUnk_d0);
    void *v3 = FindSlotFileData(mUnk_d4);
    if (mUnk_04.TryInitModelAndAnm(v2, v3, 0, 0, 0) == 0) {
        return 0;
    }
    mUnk_04.StartAnimation(mUnk_e4, 0x40000000, 0x1000, 0);
    mUnk_e0 = 0;
    return 1;
}

BOOL UnkStruct_02170528::func_ov054_02166cb8() {
    func_02044814(&data_0208b6e8, mUnk_b0.x, mUnk_b0.y, mUnk_b0.z);
    mUnk_04.mUnk_60 = data_0208b6e8;
    UnkStruct_020194e0 *v1 = &mUnk_04;
    v1->DrawWithScale(&mUnk_c0);
    return 1;
}

BOOL UnkStruct_02170528::func_ov054_02166bf0() {
    s32 v1 = mUnk_ac->mUnk_00;
    if (mUnk_e4 != v1) {
        mUnk_e4 = v1;
        mUnk_04.StartAnimation(mUnk_e4, 0x40000000, 0x1000, 0);
        return 0;
    }
    if (mUnk_04.mUnk_90.func_0201fd1c(0) != 0 && mUnk_dc != 3) {
        StartSoundIdStacked(data_ov054_0216c3fc[mUnk_dc], &mUnk_b0);
    }
    mUnk_04.mUnk_90.func_0201feb8();
    if (mUnk_dc == 3 && mUnk_04.mUnk_90.func_0201fe34() == 0) {
        func_0201220c(data_ov054_0216c3fc[mUnk_dc], &mUnk_b0);
    }
    return mUnk_04.mUnk_90.func_0201fe34();
}

BOOL UnkStruct_02170528::func_ov054_02166b2c() {
    s32 v1 = mUnk_ac->mUnk_04;
    if (mUnk_e4 != v1) {
        mUnk_e4 = v1;
        mUnk_04.StartAnimation(mUnk_e4, 0x40000000, 0x1000, 0);
        mUnk_e0 = 0;
        return 0;
    }
    mUnk_04.mUnk_90.func_0201feb8();
    if (mUnk_04.mUnk_90.func_0201fe34() == 0) {
        if (mUnk_dc == 3) {
            func_0201220c(0x1a3, &mUnk_b0);
        }
    } else if (mUnk_e0 == 0) {
        StartSoundIdStacked(data_ov054_0216c40c[mUnk_dc], &mUnk_b0);
        mUnk_e0 = 1;
    }
    return mUnk_04.mUnk_90.func_0201fe34();
}
