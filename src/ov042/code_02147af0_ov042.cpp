#include "ov042/code_02147af0_ov042.h"
#include "ov042/code_02148544.h"

inline UnkStruct_02039208::UnkStruct_02039208() {}

inline UnkStruct_020986e0::~UnkStruct_020986e0() {}

BOOL UnkStruct_02151d88::func_v6() {
    func_ov042_0214894c();
    func_ov042_02148854();
    mUnk_668.func_ov000_020ab2cc();
    if (mUnk_a39 == 0) {
        func_ov000_0209adb0(0);
    }
    mUnk_a38 = 0;
    mUnk_a3f[0] = -1;
    mUnk_a3f[1] = -1;
    return 1;
}

// non-matching: 21 words differ from +0x11c: mUnk_08 is loaded into r1 and the constant 0 for the strh stores sits in r0, expected r0 and r3; same size
BOOL UnkStruct_02151d88::func_v0() {
    if (mUnk_0c == 248) {
        mUnk_a24 = 1;
    } else {
        mUnk_a24 = 0;
    }
    if (func_v13(data_ov042_0215182c[mUnk_a24], data_0208b720) == 0) {
        return 0;
    }
    mUnk_3b4 = mUnk_3b4 & ~6;
    mUnk_5c.mUnk_08 = mUnk_5c.mUnk_08 - 0x1000;
    func_0205a2d8((Unk0205a094 *) mUnk_514.mUnk_58, 1, 128);
    func_0205a2d8((Unk0205a094 *) mUnk_514.mUnk_58, 1, 1024);
    if (mUnk_a24 != 0) {
        func_0205a2d8((Unk0205a094 *) mUnk_3f4.mUnk_58, 1, 128);
        func_0205a2d8((Unk0205a094 *) mUnk_3f4.mUnk_58, 1, 1024);
        func_0205a2d8((Unk0205a094 *) mUnk_484.mUnk_58, 1, 128);
        func_0205a2d8((Unk0205a094 *) mUnk_484.mUnk_58, 1, 1024);
    } else {
        func_0205a2d8((Unk0205a094 *) mUnk_5a4.mUnk_58, 1, 128);
        func_0205a2d8((Unk0205a094 *) mUnk_5a4.mUnk_58, 1, 1024);
        mUnk_5a4.func_02019440(0, 0x40000000, 0x1000, 0);
    }
    u32 v1 = mUnk_08;
    u8 i = 0;
    mUnk_a20 = v1 & 0xf;
    mUnk_a2c = (v1 >> 4) & 0xf;
    mUnk_a30 = (v1 >> 8) & 0xf;
    mUnk_9c.mUnk_04 = 0;
    mUnk_9c.mUnk_06 = 0;
    mUnk_9c.mUnk_08 = 0;
    mUnk_928 = 0;
    mUnk_92a = 0;
    mUnk_92c = 0;
    mUnk_934 = 0;
    mUnk_936 = 0;
    mUnk_938 = 0;
    s32 v2 = 0;
    for (i = 0; i < 16; i++) {
        mUnk_940[i].mUnk_00 = v2;
        mUnk_940[i].mUnk_02 = v2;
        mUnk_940[i].mUnk_04 = v2;
    }
    mUnk_a39 = v2;
    mUnk_a38 = v2;
    if (mUnk_a24 == 0) {
        mUnk_a2c = v2;
        mUnk_5c.mUnk_04 = mUnk_5c.mUnk_04 - 0x8000;
        mUnk_f0 = 0x1000;
        mUnk_f4 = 0x1000;
        mUnk_f8 = 0x1000;
        mUnk_a18 = 256;
        mUnk_a14 = mUnk_f0 * 20 / 16;
    } else {
        mUnk_f0 = 0x1000;
        mUnk_f4 = 0x1000;
        mUnk_f8 = 0x1000;
        if (mUnk_a2c != 0) {
            v2 = mUnk_a2c << 16;
        }
        mUnk_a18 = 256;
        mUnk_a14 = mUnk_f0 * 24 / 16;
    }
    s32 v3 = mUnk_f0;
    mUnk_a04 = v3;
    mUnk_a08 = v3;
    mUnk_a0c = v3;
    mUnk_a10 = mUnk_a04;
    mUnk_a3c = 0;
    mUnk_a3b = 0;
    if (mUnk_a24 == 0) {
        mUnk_64c.mUnk_00 = -0x20000;
        mUnk_64c.mUnk_04 = 0x4e000;
        mUnk_64c.mUnk_08 = 0x20000;
        mUnk_64c.mUnk_0c = 0;
    } else {
        mUnk_64c.mUnk_00 = -0x8000;
        mUnk_64c.mUnk_04 = v2 + 0x21000;
        mUnk_64c.mUnk_08 = 0x8000;
        mUnk_64c.mUnk_0c = 0;
    }
    mUnk_64c.mUnk_10 = (void *) func_ov042_02148b58;
    mUnk_64c.mUnk_14 = 0;
    mUnk_64c.mUnk_18 = (Unk020abcfcFn) func_ov042_02148ab0;
    mUnk_6d4.mUnk_04 = mUnk_f0;
    mUnk_6d4.mUnk_08 = mUnk_f4;
    mUnk_6e0 = mUnk_f8;
    mUnk_668.func_ov000_020ab7b8(this, &mUnk_64c, 0, 0, &mUnk_6d4);
    if (mUnk_a24 != 0) {
        mUnk_668.mUnk_60 = 0x80000;
        mUnk_668.mUnk_6b = 16;
    }
    mUnk_668.func_ov000_020ab3b4();
    func_ov042_02148994(&data_ov042_02152820);
    return 1;
}

BOOL UnkStruct_02151d88::func_v15() {
    if (mUnk_a24 == 0) {
        void *v1 = func_02009cb4(0x58d);
        void *v2 = func_02009cb4(0x58c);
        if (mUnk_5a4.func_02019530((NNSG3dResFileHeader *) v1, v2, 0, 0, 0) == 0) {
            return 0;
        }
        if (mUnk_514.func_02019948((NNSG3dResFileHeader *) func_02009cb4(0x58e), 0, 0) == 0) {
            return 0;
        }
    } else {
        if (mUnk_3f4.func_02019948((NNSG3dResFileHeader *) func_02009cb4(0xc7070531), 0, 0) == 0) {
            return 0;
        }
        if (mUnk_484.func_02019948((NNSG3dResFileHeader *) func_02009cb4(0xc705052f), 0, 0) == 0) {
            return 0;
        }
        if (mUnk_514.func_02019948((NNSG3dResFileHeader *) func_02009cb4(0xc7060530), 0, 0) == 0) {
            return 0;
        }
    }
    return 1;
}
