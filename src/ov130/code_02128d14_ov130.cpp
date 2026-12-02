#include "ov130/code_02128d14_ov130.h"
#include "ov130/code_021226e0_ov130.h"
#include "main/code_02023f80.h"
#include "main/code_02009560.h"
#include "main/code_02024f1c.h"
#include "main/code_020017bc.h"
#include "main/unk_types.h"

void UnkStruct_02138af8::func_ov130_02128d14() {
    mUnk_34c = func_ov130_02123178(mUnk_34c, 1, 55, 0);
}

void UnkStruct_02138af8::func_ov130_02128d38() {
    func_0200f3d8();
    mUnk_340 = 13;
}

void UnkStruct_02138af8::func_ov130_02128d50() {
    func_0200f3d8();
    func_020010e8();
    func_ov130_02128dc8(147);
    for (s32 v1 = 0; v1 < 4; v1++) {
        mUnk_1e4[v1].func_ov130_0212893c();
    }
    mUnk_348 = 0;
    if (mUnk_64.mUnk_14 >= 1) {
        mUnk_64.mUnk_11 = 1;
    }
    mUnk_340 = 3;
    func_ov130_021232bc(31);
    data_0203ab6c = 0;
}

void UnkStruct_02138af8::func_ov130_02128dc8(s32 a) {
    func_02018a14((u8 *)G2_GetBG0CharPtr(), 0, 15, (u16 *)G2_GetBG0ScrPtr(), 612, 24, 4);
    func_0201846c((s16) a, 0, 0, 1, 0);
}

void UnkStruct_02138af8::func_ov130_02128e30() {
    func_02018a14((u8 *)G2S_GetBG0CharPtr(), 0, 15, (u16 *)G2S_GetBG0ScrPtr(), 0, 32, 32);
    u16 v1 = 0;
    for (s32 v2 = 0; v2 < 4; v1++, v2++) {
        func_0201832c(v2, (v1 + 1) * 96 + 8, 16, 1, 0);
    }
}

s32 UnkStruct_02138af8::func_v3() {
    if (data_0203d2b0 == 0x14d) {
        if (mUnk_356 != 0) {
            func_020097ec();
        }
    } else if (data_0203d2b0 == 0x14a) {
        func_ov130_0212b9b0();
        func_02024f1c();
    }
    func_020090f8(21);
    return 1;
}

s32 UnkStruct_02138af8::func_v9() {
    mUnk_2f4.func_v3();
    mUnk_64.func_v3();
    for (s32 v1 = 0; v1 < 4; v1++) {
        mUnk_1e4[v1].func_v3();
    }
    if (mUnk_358 != 0) {
        for (s32 v2 = 0; v2 < 4; v2++) {
            mUnk_c4[v2].func_v3();
        }
    }
    return 1;
}
