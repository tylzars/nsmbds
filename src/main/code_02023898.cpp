#include "main/code_02025f50.h"
#include "main/code_020046d8.h"
#include "main/code_02007f70.h"
#include "main/code_020236bc.h"
#include "main/code_020247a8.h"
#include "code_02066e98.h"
#include "code_01ffc968.h"
#include "code_01ff9010.h"
#include "code_02060d30.h"
#include "code_02061d7c.h"
#include "code_02063894.h"
#include "autoload_2/code_02043380.h"
#include "code_020624c8.h"
#include "registers.h"
#include "autoload_3/data_0208b580.h"
#include "autoload_3/data_0208b584.h"
#include "main/code_02008a6c.h"

#pragma thumb on
UnkStruct_02023a8c::~UnkStruct_02023a8c() {}

UnkStruct_02023a8c::UnkStruct_02023a8c() {}

void UnkStruct_02023a8c::UpdateFade() {
    s32 a = mUnk_04;
    func_02023934();
    if (mUnk_04 != a) {
        a = -(mUnk_04 << 4) >> 12;
        GXx_SetMasterBrightness_(&reg_GX_MASTER_BRIGHT, a);
        GXx_SetMasterBrightness_(&reg_GXS_DB_MASTER_BRIGHT, a);
        if (a <= -16) {
            FlushCacheRangeOrAll(&data_0208b580, 2);
            GX_LoadBGPltt(&data_0208b580, 0, 2);
            GXS_LoadBGPltt(&data_0208b580, 0, 2);
        }
    }
}

s32 UnkStruct_02023a8c::StartFadeIn(s32 a, s32 b) {
    if (a == 0) {
        mUnk_08 = -0x1000;
    } else {
        mUnk_08 = FX_Div(-0x1000, a << 12);
    }
    return IsFadeClear();
}

s32 UnkStruct_02023a8c::StartFadeOut(s32 a, s32 b) {
    if (a == 0) {
        mUnk_08 = 0x1000;
    } else {
        mUnk_08 = FX_Div(0x1000, a << 12);
    }
    return IsFaded();
}

s32 UnkStruct_02023a8c::IsFadeClear() {
    if (mUnk_04 == 0) {
        return 1;
    }
    return 0;
}

s32 UnkStruct_02023a8c::IsFaded() {
    if (mUnk_04 == 0x1000) {
        return 1;
    }
    return 0;
}

s32 UnkStruct_02023a8c::IsFading() {
    if (IsFadeClear() == 0 && IsFaded() == 0) {
        return 1;
    }
    return 0;
}

void UnkStruct_02023a8c::SetFaded() {
    mUnk_04 = 0x1000;
}

void UnkStruct_02023a8c::SetFadeClear() {
    mUnk_04 = 0;
}

void UnkStruct_02023a8c::func_02023934() {
    s32 a = mUnk_08;
    s32 b = a >= 0 ? 0x1000 : 0;
    if (a < 0) {
        a = -a;
    }
    ApproachTargetValue(&mUnk_04, b, a);
}

UnkStruct_02023920::~UnkStruct_02023920() {}

UnkStruct_02023920::UnkStruct_02023920() {}

void UnkStruct_02023920::UpdateFade() {
    s32 a = mUnk_04;
    func_02023934();
    if (mUnk_04 != a) {
        s32 b = mUnk_0c != 0 ? 16 : -16;
        a = (mUnk_04 * b) >> 12;
        if (a != 0) {
            G2x_SetBlendBrightness_(&reg_G2_BLDCNT, 63, a);
            G2x_SetBlendBrightness_(&reg_G2S_DB_BLDCNT, 63, a);
        } else {
            reg_G2_BLDCNT = 0;
            reg_G2S_DB_BLDCNT = 0;
        }
    }
}
#pragma thumb off

u16 data_0208b580;
