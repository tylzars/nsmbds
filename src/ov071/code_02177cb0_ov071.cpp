#include "ov071/code_02177cb0_ov071.h"
#include "ov000/code_020a3e04.h"
#include "ov000/code_020986e0.h"
#include "autoload_2/code_0204c568.h"
#include "code_01ffef50.h"
#include "main/code_02005230.h"
#include "main/code_02009560.h"
#include "main/code_020119e8.h"
#include "main/code_0200ce10.h"
#include "main/code_0200aed8.h"
#include "main/code_02021d78.h"
#include "main/code_02013c00.h"
#include "main/code_0200a234.h"
#include "main/code_02003bf8.h"
#include "ov071/unk_types.h"
#include "ov010/code_02108bec.h"
#include "ov000/code_020a2c24.h"
#include "ov054/code_0216f70c_ov054.h"

inline UnkStruct_02039208::UnkStruct_02039208() {}

const Unk020a47a0 data_ov071_02179288 = {0, 0, 0x8000, 0x8000, 4, 0, 0x83, 0, 0, func_ov000_02098c78};

Unk0204c9a4W data_ov071_02179710 = {{func_ov071_02178350, 0x99, 0xb1}, func_ov071_02178334};
const s32 data_ov071_02179280[] = {0x1000, -0x1000};

UnkStruct_0201325c *func_ov071_02178350(void) {
    return new UnkStruct_02178264;
}

BOOL func_ov071_02178334(void) {
    LoadFileTableToObjVramOnce(21);
    return TRUE;
}

UnkStruct_02178264::UnkStruct_02178264() {
    UnkStruct_02039208 v1 = func_ov000_020a069c(0, 0)->func_ov000_020a0728();
    mUnk_2bd = mUnk_5c.x < v1.x ? UNK_020986e0_A_0 : UNK_020986e0_A_1;
    Unk02178264Fn v2 = 0;
    mCurrentFunc = v2;
    mPrevFunc = v2;
    mUnk_3f4.x = mUnk_5c.x;
    mUnk_3f4.y = mUnk_5c.y;
    mUnk_3f4.z = mUnk_5c.z;
    mUnk_42c = 1;
    mScale.x = 0x1000;
    mScale.y = 0x1000;
    mScale.z = 0x1000;
}

UnkStruct_02178264::~UnkStruct_02178264() {
    data_ov000_020ca874 = 0;
}

s32 UnkStruct_02178264::TryCreateModelsOrLocateTex() {
    return 1;
}

s32 UnkStruct_02178264::TryInitOnCreate() {
    mUnk_414 = mUnk_5c.x - 0x60000;
    mUnk_418 = mUnk_5c.x + 0x60000;
    mUnk_41c = mUnk_5c.y + 0x8000;
    mUnk_420 = mUnk_5c.y - 0x8000;
    mUnk_c4 = 0x100;
    mUnk_dc.x = data_ov071_02179280[mUnk_2bd];
    mUnk_bc = 0;
    mUnk_c0 = 0;
    data_ov000_020ca918.x = mUnk_5c.x;
    data_ov000_020ca918.y = mUnk_5c.y;
    data_ov000_020ca918.z = mUnk_5c.z;
    mUnk_120.func_ov000_020a47a0(this, &data_ov071_02179288, 0);
    mUnk_120.func_ov000_020a46bc();
    mUnk_384.mUnk_04 = 0;
    mUnk_384.mUnk_08 = 0;
    mUnk_36c.mUnk_04 = 0x100;
    mUnk_36c.mUnk_08 = 0xc0;
    SetCurrentFunc(&UnkStruct_02178264::func_ov071_02177d48, 0);
    return 1;
}

s32 UnkStruct_02178264::DrawObject() {
    UnkStruct_02039208 v1(mUnk_5c.x, mUnk_5c.y, 0);
    AddMainOamEntriesScrolled(data_ov054_0216fd78[0], v1.x, v1.y, 0, 0, 3, 0, 0, 0, 0);
    return 1;
}

void UnkStruct_02178264::ResolveContactWithPlayer(UnkStruct_020a4820 *a, UnkStruct_020986e0 *b) {
    if (b->func_v25(this, 0, 0x4000, 0) == 0) {
        return;
    }
    SetCurrentFunc(&UnkStruct_02178264::func_ov071_02177cb0, 0);
}

BOOL UnkStruct_02178264::AdvanceNormalState() {
    func_ov000_020a08c4();
    func_ov000_020a085c();
    AdvancePositionByAngle();
    AdvanceCurrentFuncOrDefault(0);
    RequestEndIfOutOfBounds(0);
    data_ov000_020ca918.x = mUnk_5c.x;
    data_ov000_020ca918.y = mUnk_5c.y;
    data_ov000_020ca918.z = mUnk_5c.z;
    data_ov000_020ca874 = 1;
    return TRUE;
}

BOOL UnkStruct_02178264::SetCurrentFunc(Unk02178264Fn newFunc, s32 b) {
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

void UnkStruct_02178264::AdvanceCurrentFuncOrDefault(s32 a) {
    if (mCurrentFunc == 0) {
        SetCurrentFunc(&UnkStruct_02178264::func_ov071_02177d48, 0);
    }
    (this->*mCurrentFunc)(a);
}

BOOL UnkStruct_02178264::func_ov071_02177d48(s32 a) {
    s8 v1 = mCurrentFuncStep;
    if (v1 != -1) {
        if (v1 == 0) {
            mCurrentFuncStep = v1 + 1;
            mUnk_dc.x = data_ov071_02179280[mUnk_2bd];
            mUnk_c4 = 0x100;
            mUnk_bc = -0x100;
            mUnk_11d = 0;
        } else if (mUnk_2bd != 0 && mUnk_2bd == 1) {
            if (mUnk_414 > mUnk_5c.x) {
                mUnk_2bd = 0;
                mUnk_dc.x = data_ov071_02179280[mUnk_2bd];
            }
        } else {
            if (mUnk_418 < mUnk_5c.x) {
                mUnk_2bd = 1;
                mUnk_dc.x = data_ov071_02179280[mUnk_2bd];
            }
        }
    }
    return TRUE;
}

BOOL UnkStruct_02178264::func_ov071_02177cb0(s32 a) {
    s8 v1 = mCurrentFuncStep;
    if (v1 != -1) {
        if (v1 == 0) {
            mCurrentFuncStep = v1 + 1;
            mUnk_cc.x = 0;
            mUnk_cc.y = 0;
            mUnk_c4 = 0;
            mUnk_bc = 0;
            mUnk_424 = 0x3c;
            mUnk_11d = 1;
        } else {
            if (func_020433b0(&mUnk_424) == 0) {
                SetCurrentFunc(&UnkStruct_02178264::func_ov071_02177d48, 0);
                return TRUE;
            }
        }
    }
    return TRUE;
}
