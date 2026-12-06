#include "ov101/code_02186b84_ov101.h"
#include "ov000/code_020986e0.h"
#include "ov000/code_020a25ac.h"
#include "ov000/code_020a3e04.h"
#include "main/code_0201b518.h"
#include "main/code_02005230.h"
#include "main/code_02009560.h"
#include "main/code_02013c00.h"
#include "code_0204430c.h"
#include "ov101/unk_types.h"
#include "autoload_3/data_0208b6e8.h"
#include "autoload_2/code_0204c568.h"
#include "code_02044cc8.h"

inline UnkStruct_02039208::UnkStruct_02039208() {}

const s16 data_ov101_0218742c[2] = {0x80, -0x80};
const s32 data_ov101_02187430[2] = {0x48000, 0x20000};
const s16 data_ov101_02187438[4] = {0, 0x4000, -0x8000, -0x4000};
const Unk020a47a0 data_ov101_02187440 = {0, 0, 0x10000, 0x10000, 4, 0, 0x83, 0, 0, func_ov000_02098c78};
Unk0204c9a4W data_ov101_021876d8 = {{func_ov101_02187250, 0x82, 0x94}, func_ov101_0218721c};

UnkStruct_0201325c *func_ov101_02187250(void) {
    return new UnkStruct_02187180;
}

BOOL func_ov101_0218721c(void) {
    func_02009c64(0x553, 0);
    func_02009c64(0x552, 0);
    return TRUE;
}

UnkStruct_02187180::UnkStruct_02187180() {
    Unk02187180Fn v1 = 0;
    mCurrentFunc = v1;
    mPrevFunc = v1;
    mScale.x = 0x1000;
    mScale.y = 0x1000;
    mScale.z = 0x1000;
}

UnkStruct_02187180::~UnkStruct_02187180() {}

s32 UnkStruct_02187180::TryCreateModelsOrLocateTex() {
    return mUnk_3f4.func_02019530(func_02009cb4(0x553), func_02009cb4(0x552), 0, 0, 0) != 0;
}

s32 UnkStruct_02187180::TryInitOnCreate() {
    if (func_v13(0x60, data_0208b720) == 0) {
        return FALSE;
    }
    mUnk_36c.mUnk_04 = 0xb0;
    mUnk_36c.mUnk_08 = 0xb0;
    mUnk_384.mUnk_04 = 0;
    mUnk_384.mUnk_08 = 0;
    mUnk_378.mUnk_04 = 0xb0;
    mUnk_378.mUnk_08 = 0xb0;
    u32 v1 = mUnk_08;
    mUnk_4d4 = data_ov101_0218742c[(v1 >> 4) & 1];
    mUnk_9c.mUnk_08 = data_ov101_02187438[v1 & 3];
    for (s32 i = 0; i < 2; i++) {
        mUnk_4ac[i].z = mUnk_5c.z;
    }
    mUnk_120.func_ov000_020a47a0(this, &data_ov101_02187440, 0);
    mUnk_120.mUnk_aa = 1;
    mUnk_120.func_ov000_020a46bc();
    func_ov101_02186b84();
    return TRUE;
}

s32 UnkStruct_02187180::DrawObject() {
    UnkStruct_02039208 v1;
    UnkStruct_020391f8 v2;
    UnkStruct_02039208 v3(0x1000, 0x1000, 0x1000);
    v1.x = mUnk_5c.x;
    v1.y = mUnk_5c.y;
    v1.z = mUnk_5c.z;
    v2.mUnk_04 = mUnk_9c.mUnk_04;
    v2.mUnk_06 = mUnk_9c.mUnk_06;
    v2.mUnk_08 = mUnk_9c.mUnk_08;
    func_ov000_020a04c0(&v1, &v2, 0);
    func_02044814(&data_0208b6e8, v1.x, v1.y, v1.z);
    func_0204485c(&data_0208b6e8, v2.mUnk_08);
    mUnk_3f4.mUnk_60 = data_0208b6e8;
    mUnk_3f4.DrawWithScale(&v3);
    return TRUE;
}

BOOL UnkStruct_02187180::AdvanceNormalState() {
    AdvanceCurrentFuncOrDefault(0);
    mUnk_3f4.mUnk_90.func_0201feb8();
    func_ov000_0209adb0(0);
    return TRUE;
}

BOOL UnkStruct_02187180::SetCurrentFunc(Unk02187180Fn newFunc, s32 b) {
    if (mCurrentFunc != newFunc) {
        if (mCurrentFunc != 0) {
            mCurrentFuncStep = -1;
            (this->*mCurrentFunc)(b);
        }
        mPrevFunc = mCurrentFunc;
        mCurrentFunc = newFunc;
        mCurrentFuncStep = 0;
        (this->*mCurrentFunc)(b);
    }
    return TRUE;
}

void UnkStruct_02187180::AdvanceCurrentFuncOrDefault(s32 a) {
    if (mCurrentFunc == 0) {
        SetCurrentFunc(&UnkStruct_02187180::func_ov101_02186c5c, 0);
    }
    (this->*mCurrentFunc)(a);
}

BOOL UnkStruct_02187180::func_ov101_02186c5c(s32 a) {
    s8 v1 = mCurrentFuncStep;
    if (v1 != -1) {
        switch (v1) {
            case 0:
                mCurrentFuncStep = v1 + 1;
                break;

            default:
                mUnk_9c.mUnk_08 = mUnk_9c.mUnk_08 + mUnk_4d4;
                func_ov101_02186b84();
                break;
        }
    }
    return TRUE;
}

void UnkStruct_02187180::func_ov101_02186b84() {
    u16 v1 = mUnk_9c.mUnk_08;
    s16 v2 = data_02080304[(v1 >> 4) * 2 + 1];
    s16 v3 = data_02080304[(v1 >> 4) * 2];
    s32 v5 = MUL_FIXED12_ROUNDED(data_ov101_02187430[0], v2);
    s32 v4 = MUL_FIXED12_ROUNDED(data_ov101_02187430[0], v3);
    mUnk_120.mUnk_14.mUnk_00 = v5;
    mUnk_120.mUnk_14.mUnk_04 = v4 - 0x3000;
    mUnk_4ac[0].x = mUnk_5c.x + v5;
    mUnk_4ac[0].y = mUnk_5c.y + v4;
    mUnk_4ac[1].x = mUnk_5c.x + MUL_FIXED12_ROUNDED(data_ov101_02187430[1], v2);
    mUnk_4ac[1].y = mUnk_5c.y + MUL_FIXED12_ROUNDED(data_ov101_02187430[1], v3);
}
