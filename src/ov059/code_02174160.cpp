#include "ov059/code_02174160.h"

inline UnkStruct_020391e8::UnkStruct_020391e8() {}

inline UnkStruct_020391e8::~UnkStruct_020391e8() {}

inline UnkStruct_02039208::UnkStruct_02039208() {}

inline UnkStruct_020986e0::~UnkStruct_020986e0() {}

inline UnkStruct_021749a4::UnkStruct_021749a4() {}

UnkStruct_021749a4::~UnkStruct_021749a4() {}

BOOL UnkStruct_021749a4::func_v3() {
    mUnk_484.func_ov000_020ab350();
    return TRUE;
}

BOOL UnkStruct_021749a4::func_v9() {
    func_02044814(&data_0208b6e8, mUnk_5c.mUnk_04, mUnk_5c.mUnk_08, mUnk_5c.mUnk_0c);
    func_020448b4(&data_0208b6e8, mUnk_9c.mUnk_04);
    mUnk_3f4.mUnk_60 = data_0208b6e8;
    mUnk_3f4.func_v3((Vec3 *) &mUnk_f0);
    return TRUE;
}

BOOL UnkStruct_021749a4::func_v20() {
    func_ov059_02174530(0);
    mUnk_484.func_ov000_020ab2cc();
    return TRUE;
}

BOOL UnkStruct_021749a4::func_ov059_02174314() {
    if (func_v13(0x40, data_0208b720) == 0) {
        return FALSE;
    }
    mUnk_3b4 = 1;
    mUnk_384.mUnk_04 = 0;
    mUnk_384.mUnk_08 = 0;
    mUnk_36c.mUnk_04 = 0x18;
    mUnk_36c.mUnk_08 = 0x30;
    mUnk_378.mUnk_04 = 0x18;
    mUnk_378.mUnk_08 = 0x30;
    mUnk_f0 = 0x1000;
    mUnk_f4 = 0x1000;
    mUnk_f8 = 0x1000;
    mUnk_9c.mUnk_04 = 0;
    mUnk_484.func_ov000_020ab81c(this, -0xc000, 0x18000, 0xc000, -0x18000, 0, 0, 0, 0, 0, 0);
    mUnk_484.func_ov000_020ab3b4();
    mUnk_4f8 = 0;
    mUnk_4f0 = *(Unk021749a4Fn *) &data_020848dc;
    func_ov059_02174564(data_ov059_02174988, 0);
    return TRUE;
}

BOOL UnkStruct_021749a4::func_ov059_0217441c(s32 a) {
    s8 v1 = mUnk_4fc;
    if (v1 == 0) {
        mUnk_4fc = v1 + 1;
        mUnk_d0 = 0;
        mUnk_d4 = 0x8000;
        mUnk_d8 = 0;
        mUnk_e0 = 0;
        mUnk_e4 = 0x8000;
        mUnk_e8 = 0;
        mUnk_bc = 0;
        func_02012398(0x1c1, (Unk02012038 *) &mUnk_5c);
    } else if (v1 != -1) {
        if (func_ov000_0209adb0(0) != 0) {
            return TRUE;
        }
        func_ov000_020a0a70();
        mUnk_9c.mUnk_04 = mUnk_9c.mUnk_04 + 0x1000;
        UnkStruct_02039208 v2 = mUnk_5c;
        v2.mUnk_08 -= 0x18000;
        mUnk_4f8 = func_02022890(mUnk_4f8, 0x9a, v2, 0, 0, 0, 0);
    }
    return TRUE;
}

BOOL UnkStruct_021749a4::func_ov059_02174514(s32 a) {
    s8 v1 = mUnk_4fc;
    if (v1 == 0) {
        mUnk_4fc = v1 + 1;
    }
    return TRUE;
}

void UnkStruct_021749a4::func_ov059_02174530(s32 a) {
    (this->*mUnk_4f0)(a);
}

BOOL UnkStruct_021749a4::func_ov059_02174564(Unk021749a4Fn a, s32 b) {
    if (mUnk_4f0 != a) {
        if (mUnk_4f0 != 0) {
            mUnk_4fc = -1;
            (this->*mUnk_4f0)(b);
        }
        mUnk_4f0 = a;
        mUnk_4fc = 0;
        (this->*mUnk_4f0)(b);
    }
    return TRUE;
}

BOOL UnkStruct_021749a4::func_v15() {
    return mUnk_3f4.func_02019948((NNSG3dResFileHeader *) func_02009cb4(0x5a4), 0, 0) != 0;
}

BOOL func_ov059_02174670(void) {
    func_02009c64(0x5a4, 0);
    return TRUE;
}

UnkStruct_021749a4 *func_ov059_02174694(void) {
    return new UnkStruct_021749a4;
}
