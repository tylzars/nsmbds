#include "ov048/code_021475f0_ov048.h"

inline UnkStruct_02039208::UnkStruct_02039208() {}

inline UnkStruct_020986e0::~UnkStruct_020986e0() {}

inline UnkStruct_020030d8::~UnkStruct_020030d8() {}

inline UnkStruct_020030e8::~UnkStruct_020030e8() {}

// non-matching: size: ldr r0, [pc] at +0x38 loads its own pool word, not the word loaded by the earlier ldr r1, [pc];
// size 0x90 vs 0x8c, 0x98 vs 0x94
UnkStruct_02148934::~UnkStruct_02148934() {}

BOOL UnkStruct_02148934::func_v3() {
    mUnk_48c.func_0201c01c();
    return 1;
}

BOOL UnkStruct_02148934::func_v9() {
    func_02044814(&data_0208b6e8, mUnk_5c.mUnk_04, mUnk_5c.mUnk_08, mUnk_5c.mUnk_0c);
    func_0204485c(&data_0208b6e8, mUnk_9c.mUnk_08);
    mUnk_3fc.mUnk_60 = data_0208b6e8;
    mUnk_3fc.func_v3((Vec3 *) &mUnk_f0);
    return 1;
}

BOOL UnkStruct_02148934::func_v20() {
    func_ov048_02147abc(0);
    mUnk_48c.mUnk_4c = mUnk_500;
    mUnk_48c.func_v2();
    func_ov000_0209adb0(0);
    return 1;
}

BOOL UnkStruct_02148934::func_ov048_021477f0() {
    if (func_v13(0x40, data_0208b720) == 0) {
        return 0;
    }
    mUnk_3b4 = 1;
    mUnk_f0 = 0x2000;
    mUnk_f4 = 0x2000;
    mUnk_f8 = 0x2000;
    mUnk_5c.mUnk_0c = 0;
    mUnk_505 = 0;
    mUnk_500 = 0;
    mUnk_502 = mUnk_500;
    mUnk_3f4 = *(Unk02148934Fn *) &data_020848dc;
    func_ov048_02147af0(data_ov048_02148908, 0);
    mUnk_48c.func_0201bd60((Unk0201a834A *) this, 0, 0, 0x26000, 0x24000, -0x24000, 0, 0, 0);
    mUnk_48c.func_0201c080();
    return 1;
}

BOOL UnkStruct_02148934::func_ov048_021478e0(s32 a) {
    s8 v1 = mUnk_504;
    if (v1 == 0) {
        mUnk_504 = v1 + 1;
        mUnk_e0 = 0;
        mUnk_e4 = -0x2000;
        mUnk_e8 = 0;
        mUnk_bc = -0x300;
    } else if (v1 != -1) {
        func_ov000_020a08a4();
        func_ov000_0209c85c();
    }
    return 1;
}

BOOL UnkStruct_02148934::func_ov048_02147948(s32 a) {
    s8 v1 = mUnk_504;
    if (v1 == 0) {
        mUnk_504 = v1 + 1;
    } else if (v1 != -1) {
        mUnk_500 = mUnk_500 + mUnk_505;
        if (mUnk_500 <= -0x2a00) {
            mUnk_500 = -0x2a00;
            func_ov048_02147af0(data_ov048_02148918, 0);
        } else if (mUnk_500 >= 0x2a00) {
            mUnk_500 = 0x2a00;
            func_ov048_02147af0(data_ov048_02148910, 0);
        }
        mUnk_9c.mUnk_08 = mUnk_500;
        func_ov048_02147a34();
        s32 v2 = mUnk_502;
        s32 v3 = mUnk_500;
        if ((v2 >= 0 && v3 < 0) || (v2 <= 0 && v3 > 0)) {
            func_02012398(0x83, (Unk02012038 *) &mUnk_5c);
        }
        mUnk_502 = mUnk_500;
    }
    return 1;
}

void UnkStruct_02148934::func_ov048_02147a34() {
    s32 v2 = 0;
    UnkStruct_020a8140 *v1 = (UnkStruct_020a8140 *) mUnk_48c.mUnk_10;
    while (v1 != 0) {
        UnkStruct_020986e0 *v3 = v1->mUnk_04;
        UnkStruct_020a8140 *v4 = v1->mUnk_0c[0];
        if (v3->mUnk_11c == 1) {
            v2 = v2 + ((mUnk_5c.mUnk_04 - v3->mUnk_5c.mUnk_04) >> 13);
        }
        v1 = v4;
    }
    if (v2 < -64) {
        v2 = -64;
    } else if (v2 > 64) {
        v2 = 64;
    }
    s32 v5 = mUnk_505 + v2;
    if (v5 < -96) {
        v5 = -96;
    } else if (v5 > 96) {
        v5 = 96;
    }
    mUnk_505 = v5;
}

void UnkStruct_02148934::func_ov048_02147abc(s32 a) {
    (this->*mUnk_3f4)(a);
}

BOOL UnkStruct_02148934::func_ov048_02147af0(Unk02148934Fn a, s32 b) {
    if (mUnk_3f4 != a) {
        if (mUnk_3f4 != 0) {
            mUnk_504 = -1;
            (this->*mUnk_3f4)(b);
        }
        mUnk_3f4 = a;
        mUnk_504 = 0;
        (this->*mUnk_3f4)(b);
    }
    return 1;
}

BOOL UnkStruct_02148934::func_v15() {
    return mUnk_3fc.func_02019948((NNSG3dResFileHeader *) func_02009cb4(0x4b2), 0, 0) != 0;
}

BOOL func_ov048_02147bfc(void) {
    func_02009c64(0x4b2, 0);
    return 1;
}

inline UnkStruct_02148934::UnkStruct_02148934() {}

UnkStruct_02148934 *func_ov048_02147c20(void) {
    return new UnkStruct_02148934();
}
