#include "ov087/code_0217db60_ov087.h"
#include "ov000/code_020986e0.h"
#include "ov000/code_020a3e04.h"
#include "ov010/code_02101cbc.h"
#include "main/code_02005230.h"
#include "main/code_02009560.h"
#include "main/code_0200a234.h"
#include "main/code_0200aed8.h"
#include "main/code_0200ce10.h"
#include "main/code_0200da60.h"
#include "main/code_02013c00.h"
#include "main/code_02015590.h"
#include "autoload_2/code_02043380.h"
#include "code_0204430c.h"
#include "ov087/unk_types.h"
#include "ov010/code_02108bec.h"
#include "autoload_2/code_0204c568.h"
#include "autoload_3/data_0208b6e8.h"
#include "code_02044cc8.h"

inline UnkStruct_02039208::UnkStruct_02039208() {}

inline UnkStruct_020030e8::~UnkStruct_020030e8() {}

UnkStruct_0201325c *func_ov087_0217dfe8(void) {
    return new UnkStruct_0217f62c;
}

s32 UnkStruct_0217f62c::TryInitOnCreate() {
    if (func_v13(0x40, data_0208b720) == 0) {
        return FALSE;
    }
    mScale.x = 0x1000;
    mScale.y = 0x1000;
    mScale.z = 0x1000;
    mUnk_484.func_0201bc50(this, &data_ov087_0217f60c, &mScale);
    mUnk_484.func_0201c080();
    mUnk_3b4 = 1;
    mUnk_4f8 = 0;
    return TRUE;
}

s32 UnkStruct_0217f62c::TryCreateModelsOrLocateTex() {
    return mUnk_3f4.func_02019948(func_02009cb4(0x5fc), 0, 0) != 0;
}

s32 UnkStruct_0217f62c::Release() {
    mUnk_484.func_0201c01c();
    return TRUE;
}

void UnkStruct_0217f62c::NotifyEndRequested() {}

s32 UnkStruct_0217f62c::DrawObject() {
    UnkStruct_02039208 v1 = mUnk_5c;
    UnkStruct_020391f8 v2 = mUnk_9c;
    func_ov000_020a04c0(&v1, &v2, 1);
    func_02044814(&data_0208b6e8, v1.x, v1.y, v1.z);
    func_0204485c(&data_0208b6e8, v2.mUnk_08);
    func_020448b4(&data_0208b6e8, v2.mUnk_04);
    func_02044888(&data_0208b6e8, v2.mUnk_06);
    mUnk_3f4.mUnk_60 = data_0208b6e8;
    mUnk_3f4.DrawWithScale(&mScale);
    return TRUE;
}

BOOL UnkStruct_0217f62c::AdvanceNormalState() {
    if (mUnk_484.mUnk_10 != 0) {
        if (mUnk_b4 < 0x400) {
            mUnk_b4 += 2;
            if (mUnk_b4 >= 0x80) {
                mUnk_b4 += 2;
            }
        }
        mUnk_4f4 = mUnk_4f4 + (s16) mUnk_b4;
        if (mUnk_4f4 >= 0x4000) {
            mUnk_484.func_0201c01c();
        }
        mUnk_4f8 = 1;
    } else {
        if (mUnk_4f8 != 0) {
            mUnk_4f8 = 0;
            if (mUnk_b4 < 0x80) {
                mUnk_b4 = 0x80;
            }
        }
        if (mUnk_b4 > 0) {
            mUnk_b4 -= 2;
        }
        mUnk_4f4 = 0;
        if (mUnk_484.mUnk_52 == 0) {
            mUnk_484.func_0201c080();
        }
    }
    mUnk_9c.mUnk_04 = mUnk_9c.mUnk_04 + (s16) mUnk_b4;
    mUnk_484.func_0201bc30(MUL_FIXED12_ROUNDED(data_02080304[(mUnk_4f4 >> 4) * 2 + 1], 0x20000), mScale.y);
    mUnk_484.RefreshPointsFromOwner();
    func_ov000_0209adb0(0);
    return TRUE;
}

BOOL func_ov087_0217dc80(void) {
    func_02009c64(0x5fc, 0);
    return TRUE;
}

Unk0204c9a4W data_ov087_0217f600 = {{func_ov087_0217dfe8, 0xe3, 0xbe}, func_ov087_0217dc80};
Unk0201bc50A data_ov087_0217f60c = {0, 0, 0x20000, 0x80000, -0x80000, 0, 0};
