#include "main/code_02024f1c.h"
#include "ov130/unk_types.h"
#include "main/code_0202509c.h"
#include "main/code_02018220.h"
#include "main/code_02023f04.h"

u16 data_0203d318 = 0x181;
u16 data_0203d31c = 0x181;
Unk0203d320 data_0203d320 = {func_0202584c, 0x1470147};

inline UnkStruct_0203d2d0::~UnkStruct_0203d2d0() {}

s32 UnkStruct_0203d330::func_v9() {
    s32 i;
    if (mUnk_64 != 0 && mUnk_79 != 0) {
        for (i = 0; i < 4; i++) {
            mUnk_64[i].func_v3();
        }
    }
    if (mUnk_74 != 0 && mUnk_6c > 0) {
        mUnk_74 = mUnk_74 - 1;
        if (mUnk_74 == 0) {
            func_0201846c(0x98, 0, 0, 1, 0);
        }
    }
    return 1;
}

s32 UnkStruct_0203d330::func_v3() {
    if (mUnk_64 != 0) {
        delete[] mUnk_64;
        mUnk_64 = 0;
    }
    func_ov130_0212b9b0();
    func_02024f1c();
    func_02023f04(0);
    return 1;
}

void func_02024f1c(void) {
    data_0203d318 = 0x181;
    data_0203d31c = 0x181;
}
