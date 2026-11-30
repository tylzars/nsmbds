#include "ov078/code_0217aa48_ov078.h"
#include "ov000/code_02099b6c.h"
#include "main/code_02013c00.h"
#include "main/code_020204d0.h"

inline UnkStruct_020391e8::UnkStruct_020391e8() {}

inline UnkStruct_020391e8::~UnkStruct_020391e8() {}

inline UnkStruct_020986e0::~UnkStruct_020986e0() {}

UnkStruct_0217b4d4::~UnkStruct_0217b4d4() {}

BOOL UnkStruct_0217b4d4::func_v6() {
    func_ov078_0217b0d0();
    func_ov078_0217afac();
    func_ov078_0217ab34();
    return TRUE;
}

void UnkStruct_0217b4d4::func_ov078_0217ab34() {
    if (func_020202a0() == 1) {
        Unk02020608 *v1 = func_02020608(data_020887f0);
        if (((UnkStruct_020986e0 *) v1)->mUnk_2be == mUnk_2be) {
            return;
        }
        func_ov000_02099884(1);
    } else {
        u8 v2 = ((UnkStruct_020986e0 *) func_02020608(0))->mUnk_2be;
        u8 v3 = ((UnkStruct_020986e0 *) func_02020608(1))->mUnk_2be;
        if (v2 == mUnk_2be) {
            return;
        }
        if (v3 == mUnk_2be) {
            return;
        }
        func_ov000_02099884(1);
    }
}

BOOL UnkStruct_0217b4d4::func_ov078_0217abcc() {
    mUnk_423 = mUnk_08 >> 8;
    mUnk_11d = 0;
    mUnk_3b4 = 1;
    mUnk_41f = 0;
    mUnk_420 = 0;
    mUnk_421 = 0;
    mUnk_41e = 0;
    func_ov078_0217b118(&data_ov078_0217b5f0);
    return TRUE;
}

BOOL UnkStruct_0217b4d4::func_ov078_0217ac18() {
    s8 v1 = mUnk_426;
    if (v1 == 0) {
        mUnk_426 = v1 + 1;
        mUnk_418 = 0;
        mUnk_41a = 0;
        mUnk_41c = 0;
        mUnk_410 = 0;
        mUnk_414 = 0;
    } else if (v1 != -1) {
        if (func_020202a0() == 1) {
            UnkStruct_020986e0 *v2 = (UnkStruct_020986e0 *) func_020205ec();
            if (func_ov078_0217b060(v2) != 0) {
                func_ov078_0217add4(v2, 0);
            }
        } else {
            UnkStruct_020986e0 *v3;
            UnkStruct_020986e0 *v2 = (UnkStruct_020986e0 *) func_02020608(0);
            v3 = (UnkStruct_020986e0 *) func_02020608(1);
            if (mUnk_422 == 0) {
                u8 v4 = 0;
                if (v2 != 0) {
                    if (func_ov078_0217b060(v2) != 0) {
                        v4 |= 1;
                    }
                }
                if (v3 != 0) {
                    if (func_ov078_0217b060(v3) != 0) {
                        v4 |= 2;
                    }
                }
                if (v4 == 3) {
                    if (v2->mUnk_5c.mUnk_04 > v3->mUnk_5c.mUnk_04) {
                        func_ov078_0217add4(v2, 0);
                    } else {
                        func_ov078_0217add4(v3, 0);
                    }
                } else if ((v4 & 1) != 0) {
                    func_ov078_0217add4(v2, 0);
                } else if ((v4 & 2) != 0) {
                    func_ov078_0217add4(v3, 0);
                }
            } else {
                if (func_ov078_0217b060(v2) != 0) {
                    func_ov078_0217add4(v2, 0);
                }
                if (func_ov078_0217b060(v3) != 0) {
                    func_ov078_0217add4(v3, 1);
                }
            }
        }
    }
    return TRUE;
}

void UnkStruct_0217b4d4::func_ov078_0217add4(UnkStruct_020986e0 *a, s32 b) {
    if (b == 0) {
        if (mUnk_418 != 0) {
            mUnk_418--;
            return;
        }
        func_ov078_0217ae78(a);
        mUnk_418 = data_ov078_0217b2e0[mUnk_41c & 7];
        mUnk_41c++;
    } else {
        if (mUnk_41a != 0) {
            mUnk_41a--;
            return;
        }
        func_ov078_0217ae78(a);
        mUnk_41a = data_ov078_0217b2e0[mUnk_41c & 7];
        mUnk_41c++;
    }
}

Unk0217b4d4Fn data_ov078_0217b5f0 = &UnkStruct_0217b4d4::func_ov078_0217ac18;
