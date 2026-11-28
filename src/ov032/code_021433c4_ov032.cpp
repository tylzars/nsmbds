#include "ov032/code_021433c4_ov032.h"

inline UnkStruct_02039208::UnkStruct_02039208() {}

BOOL UnkStruct_02143a00::func_ov032_021433c4() {
    u8 v1 = mUnk_598;
    u8 v2 = mUnk_59a;
    if ((u8) (v1 + 0xff) <= 1) {
        v2 = (v2 ^ 1) & 0xff;
    }
    s16 v3 = data_ov032_02143854[v2];
    mUnk_9c.mUnk_06 = mUnk_9c.mUnk_06 + data_ov032_02143850[v2];
    if (v2 != 0) {
        if (mUnk_9c.mUnk_06 <= v3) {
            mUnk_2bd = mUnk_59a;
            mUnk_9c.mUnk_06 = v3;
            return TRUE;
        }
    } else if (mUnk_9c.mUnk_06 >= v3) {
        mUnk_2bd = mUnk_59a;
        mUnk_9c.mUnk_06 = v3;
        return TRUE;
    }
    return FALSE;
}

void UnkStruct_02143a00::func_ov032_02143468() {
    if ((mUnk_598 & 2) != 0) {
        mUnk_2bd = func_ov000_0209ac8c(this, &mUnk_5c) ^ 1;
    } else {
        mUnk_2bd = func_ov000_0209acd4(this, &mUnk_5c) ^ 1;
    }
    u8 v1 = mUnk_2bd;
    if ((u8) (mUnk_598 + 0xff) <= 1) {
        v1 = (v1 ^ 1) & 0xff;
    }
    mUnk_9c.mUnk_06 = data_ov032_02143854[v1];
}

void UnkStruct_02143a00::func_ov032_021434d4(s32 a) {
    if (mUnk_49c == 0) {
        func_ov032_0214353c(data_ov032_021439c0, 0);
    }
    (this->*mUnk_49c)(a);
}

BOOL UnkStruct_02143a00::func_ov032_0214353c(Unk02143a00Fn a, s32 b) {
    if (mUnk_49c != a) {
        if (mUnk_49c != 0) {
            mUnk_59b = -1;
            (this->*mUnk_49c)(b);
        }
        mUnk_49c = a;
        mUnk_59b = 0;
        (this->*mUnk_49c)(b);
    }
    return TRUE;
}

BOOL UnkStruct_02143a00::func_v15() {
    void *v1 = func_02009cb4(0xc71205f1);
    void *v2 = func_02009cb4(0xc71105f0);
    return mUnk_3f4.func_02019530((NNSG3dResFileHeader *) v1, v2, 0, 0, 0) != 0;
}

BOOL func_ov032_02143678(void) {
    func_02009c64(0xc71205f1, 0);
    func_02009c64(0xc71105f0, 0);
    return TRUE;
}

UnkStruct_02143a00 *func_ov032_021436ac(void) {
    return new UnkStruct_02143a00;
}

UnkStruct_02143a00 *func_ov032_02143714(void) {
    return new UnkStruct_02143a00;
}

UnkStruct_02143a00 *func_ov032_0214377c(void) {
    return new UnkStruct_02143a00;
}

UnkStruct_02143a00 *func_ov032_021437e4(void) {
    return new UnkStruct_02143a00;
}
