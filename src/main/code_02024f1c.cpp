#include "main/code_02024f1c.h"

inline UnkStruct_0203d2d0::~UnkStruct_0203d2d0() {
}

BOOL UnkStruct_0203d330::func_02025000() {
    Unk02024fb8 *p = (Unk02024fb8 *) this;
    s32 i;
    if (p->mUnk_64 != 0 && p->mUnk_79 != 0) {
        for (i = 0; i < 4; i++) {
            (&p->mUnk_64[i])->func_vt_0c();
        }
    }
    if (p->mUnk_74 != 0 && p->mUnk_6c > 0) {
        p->mUnk_74 = p->mUnk_74 - 1;
        if (p->mUnk_74 == 0) {
            func_0201846c(0x98, 0, 0, 1, 0);
        }
    }
    return 1;
}

BOOL UnkStruct_0203d330::func_02024fb8() {
    Unk02024fb8 *p = (Unk02024fb8 *) this;
    if (p->mUnk_64 != 0) {
        func_0207ff0c(p->mUnk_64, 0x48, 8, func_ov130_02123dd8);
        p->mUnk_64 = 0;
    }
    func_ov130_0212b9b0();
    func_02024f1c();
    func_02023f04(0);
    return 1;
}

UnkStruct_0203d330::~UnkStruct_0203d330() {
}

void func_02024f1c(void) {
    data_0203d318 = 0x181;
    data_0203d31c = 0x181;
}
