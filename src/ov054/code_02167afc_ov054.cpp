#include "ov054/code_02167afc_ov054.h"

inline UnkStruct_020391e8::UnkStruct_020391e8() {}

inline UnkStruct_020391e8::~UnkStruct_020391e8() {}

inline UnkStruct_02039208::UnkStruct_02039208() {}

inline UnkStruct_020986e0::~UnkStruct_020986e0() {}

UnkStruct_0217084c::~UnkStruct_0217084c() {}

BOOL UnkStruct_0217084c::func_v3() {
    return 1;
}

void UnkStruct_0217084c::func_v12() {}

BOOL UnkStruct_0217084c::func_v20() {
    func_ov054_021692ac();
    func_ov054_02167be4();
    return 1;
}

void UnkStruct_0217084c::func_ov054_02167be4() {
    if (func_020202a0() == 1) {
        Unk02020608 *v1 = func_02020608(data_020887f0);
        if (v1->mUnk_2be == mUnk_2be) {
            return;
        }
        func_ov000_02099884(0);
    } else {
        u8 v2 = func_02020608(0)->mUnk_2be;
        u8 v3 = func_02020608(1)->mUnk_2be;
        if (v2 == mUnk_2be) {
            return;
        }
        if (v3 == mUnk_2be) {
            return;
        }
        func_ov000_02099884(0);
    }
}
