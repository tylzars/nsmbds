#include "ov130/code_02123c78_ov130.h"
#include "ov130/unk_types.h"
#include "main/code_0200e73c.h"

inline UnkStruct_020391e8::UnkStruct_020391e8() {}

inline UnkStruct_020391e8::~UnkStruct_020391e8() {}

void UnkStruct_0212aec4::func_ov130_0212ada0(s32 a, s32 b, s32 c, s32 d, u8 *e, u8 f) {
    s32 v1;
    for (v1 = 0; a != e[v1]; v1++) {
    }
    mUnk_4c = a;
    mUnk_50 = 1;
    mUnk_78 = f;
    if (mUnk_78 != 0) {
        mUnk_54 = 0;
    } else {
        mUnk_54 = 1;
    }
    mUnk_58 = 0;
    mUnk_5c = c;
    mUnk_60 = d;
    mUnk_68 = 0;
    s32 v2 = data_02088804 - 1;
    if (b > v2) {
        mUnk_64 = v2;
    } else {
        mUnk_64 = b;
    }
    if (a == data_020887f0) {
        mUnk_6c = 1;
    } else {
        mUnk_6c = 0;
    }
    mUnk_70 = 0;
    mUnk_74 = 0;
    func_ov130_0212469c(0, 384, (u8) (v1 * data_ov130_02138b4c[v2] + data_ov130_02138b48[v2]), 0, 0);
    Unk02088850 *v3 = &data_02088850[a];
    if (v3->mUnk_1d == 0) {
        v3 = 0;
    }
    func_02018220(v3, 2, a, 0, 0);
}

UnkStruct_0212aec4::~UnkStruct_0212aec4() {}

UnkStruct_0212aec4::UnkStruct_0212aec4() : mUnk_40(0) {}
