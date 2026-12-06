#include "ov100/code_02187160_ov100.h"
#include "autoload_2/code_0204c568.h"
#include "ov000/code_020986e0.h"
#include "ov000/code_020a3e04.h"
#include "main/code_02003bf8.h"
#include "main/code_02005230.h"
#include "main/code_02009560.h"
#include "main/code_02013c00.h"
#include "code_0204430c.h"
#include "ov100/unk_types.h"
#include "ov011/code_0212b160.h"
#include "ov010/code_02108bec.h"
#include "autoload_3/data_0208b6e8.h"
#include "ov100/code_02186b1c_ov100.h"
#include "code_02044cc8.h"

inline UnkStruct_02039208::UnkStruct_02039208() {}

UnkStruct_0201325c *func_ov100_021873a0(void) {
    return new SquareLift();
}

BOOL LoadSquareLiftNsbmd(void) {
    func_02009c64(0x5d7, 0);
    return TRUE;
}

s32 SquareLift::TryCreateModelsOrLocateTex() {
    return mSquareLiftNsbmd.InitModelRenderObject(FindSlotFileData(0x5d7), 0, 0) != 0;
}

s32 SquareLift::TryInitOnCreate() {
    func_ov100_0218581c();
    if (func_v13(0x40, data_0208b720) == 0) {
        return FALSE;
    }
    if (UnkStruct_021891cc::TryInitOnCreate() == 0) {
        return FALSE;
    }
    func_ov100_02185828(&data_ov100_02188ee8, mUnk_534);
    return TRUE;
}

s32 SquareLift::DrawObject() {
    if (mUnk_4a2 != 0) {
        func_02044814(&data_0208b6e8, mUnk_5c.x, mUnk_5c.y, mUnk_5c.z);
        func_0204485c(&data_0208b6e8, mUnk_9c.mUnk_08);
        mSquareLiftNsbmd.mUnk_60 = data_0208b6e8;
        mSquareLiftNsbmd.DrawWithScale(&mScale);
    }
    return TRUE;
}

const Unk02188e4cA data_ov100_02188ee8 = {data_ov100_02188ef0, 4};
const Unk02188e4cB data_ov100_02188ef0[4] = {{0x18000, 0x18000, -0x18000, 0},
                                             {0x18000, 0x18000, -0x18000, 0x4000},
                                             {0x18000, 0x18000, -0x18000, 0x8000},
                                             {0x18000, 0x18000, -0x18000, 0xc000}};
Unk0204c9a4W data_ov100_02189518 = {{func_ov100_021873a0, 0xb5, 0xdc}, LoadSquareLiftNsbmd};
