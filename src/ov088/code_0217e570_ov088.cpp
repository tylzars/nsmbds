#include "ov088/code_0217e570_ov088.h"
#include "registers.h"
#include "ov000/code_020986e0.h"
#include "ov000/code_020a3e04.h"
#include "ov000/code_020ac7bc.h"
#include "ov010/code_020d9fe4.h"
#include "main/code_02003bf8.h"
#include "main/code_02005230.h"
#include "main/code_02006b64.h"
#include "main/code_02009560.h"
#include "main/code_0201a834.h"
#include "code_01ff9010.h"
#include "code_02061d7c.h"
#include "code_0204430c.h"
#include "ov088/unk_types.h"
#include "autoload_2/code_0204c568.h"
#include "ov010/code_02108bec.h"
#include "main/code_020119e8.h"
#include "ov010/code_020f51f0.h"
#include "main/code_02005eb0.h"
#include "main/code_0201da28.h"
#include "ov012/code_02130e10.h"
#include "ov000/code_020adc74.h"
#include "main/code_0200aed8.h"
#include "autoload_3/data_0208b6e8.h"
#include "code_02044cc8.h"

inline UnkStruct_020030e8::~UnkStruct_020030e8() {}

inline UnkStruct_02039208::UnkStruct_02039208() {}

Unk0204c9a4W data_ov088_02182050 = {{func_ov088_0217e9e4, 0xe4, 0xbf}, func_ov088_0217e690};

UnkStruct_0201325c *func_ov088_0217e9e4(void) {
    return new UnkStruct_02182064();
}

s32 UnkStruct_02182064::TryInitOnCreate() {
    if (func_v13(0x40, data_0208b720) == 0) {
        return FALSE;
    }
    Unk02181f44A v1 = *(Unk02181f44A *) &mUnk_08;
    s32 v2 = v1.mUnk_1c << 11;
    if (v2 == 0) {
        v2 = 0x800;
    }
    mScale.x = v2;
    mScale.y = v2;
    mScale.z = v2;
    mUnk_4f4 = v1.mUnk_18 << 10;
    mUnk_4fa = v1.mUnk_14 << 6;
    mUnk_4f8 = (u16) (v1.mUnk_10 << 12) + mUnk_4fa * data_02088bd8;
    mUnk_9c.mUnk_08 = MUL_FIXED12_ROUNDED(mUnk_4f4, data_02080304[(mUnk_4f8 >> 4) * 2]);
    mUnk_484.func_0201bd60(this, 0, 0, -0x70000, 0x40000, -0x40000, mUnk_9c.mUnk_08, 0, &mScale);
    mUnk_484.func_0201c080();
    mUnk_3b4 = 1;
    return TRUE;
}

s32 UnkStruct_02182064::TryCreateModelsOrLocateTex() {
    return mUnk_3f4.func_02019948(func_02009cb4(0x5d9), 0, 0) != 0;
}

s32 UnkStruct_02182064::Release() {
    mUnk_484.func_0201c01c();
    return TRUE;
}

void UnkStruct_02182064::NotifyEndRequested() {}

s32 UnkStruct_02182064::DrawObject() {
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

BOOL UnkStruct_02182064::AdvanceNormalState() {
    mUnk_4f8 = mUnk_4f8 + mUnk_4fa;
    mUnk_9c.mUnk_08 = MUL_FIXED12_ROUNDED(mUnk_4f4, data_02080304[(mUnk_4f8 >> 4) * 2]);
    mUnk_484.mAngle = mUnk_9c.mUnk_08;
    mUnk_484.RefreshPointsFromOwner();
    func_ov000_0209adb0(0);
    return TRUE;
}

BOOL func_ov088_0217e690(void) {
    func_02009c64(0x5d9, 0);
    return TRUE;
}
