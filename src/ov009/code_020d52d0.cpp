#include "ov009/code_020d52d0.h"
#include "main/code_020119e8.h"
#include "ov009/unk_types.h"

inline UnkStruct_02039208::UnkStruct_02039208() {}

Unk020d52d0Fn data_ov009_020dbf5c[8] = {
    data_ov009_020dac18, data_ov009_020dac50, data_ov009_020dac48, data_ov009_020dac40,
    data_ov009_020dac38, data_ov009_020dac20, data_ov009_020dac28, data_ov009_020dac30,
};

Unk0204c9a4W data_ov009_020dac58 = {{func_ov009_020d5958, 0x132, 0x129}, func_ov009_020d5330};

UnkStruct_0201325c *func_ov009_020d5958(void) {
    return new UnkStruct_020d52d0();
}

const u16 data_ov009_020d98d4[6] = {0x7, 0x14, 0x1e, 0x27, 0xffff, 0x0};
const u16 data_ov009_020d98e0[8] = {0xa, 0x28, 0x50, 0x71, 0x9a, 0xb9, 0xffff, 0x0};

s32 UnkStruct_020d52d0::func_v0() {
    return func_v13(0x80, data_0208b720);
}

void func_ov009_020d58ac(void *a) {
    UnkStruct_020d52d0 *v1 = (UnkStruct_020d52d0 *) a;
    v1->mUnk_120.func_02019440(2, 0, 0x800, 0);
    v1->mUnk_5c.x = -0x40000;
    v1->mUnk_5c.y = -0xa0000;
    v1->mUnk_5c.z = 0;
    v1->mUnk_9c.mUnk_04 = 0;
    v1->mUnk_9c.mUnk_06 = -0x8000;
    v1->mUnk_9c.mUnk_08 = 0;
    v1->mUnk_ec.x = 0x1200;
    v1->mUnk_ec.y = 0x1200;
    v1->mUnk_ec.z = 0x1200;
    v1->mUnk_b4 = 0;
    v1->mUnk_c4 = 0;
    v1->func_ov009_020d5364(0);
}

s32 UnkStruct_020d52d0::func_v15() {
    void *v1 = func_02009cb4(0x57e);
    void *v2 = func_02009cb4(0x581);
    return mUnk_120.func_02019530((NNSG3dResFileHeader *) v1, v2, 0, 0, 0) != 0;
}

s32 UnkStruct_020d52d0::func_v3() {
    return TRUE;
}

void UnkStruct_020d52d0::func_v12() {}

s32 UnkStruct_020d52d0::func_v9() {
    if (mUnk_1d4->mUnk_907 != 0) {
        return TRUE;
    }
    func_02044814(&data_0208b6e8, mUnk_5c.x, mUnk_5c.y, mUnk_5c.z);
    func_0204496c(&data_0208b6e8, mUnk_9c.mUnk_04, mUnk_9c.mUnk_06, mUnk_9c.mUnk_08);
    mUnk_120.func_v4(&data_0208b6e8, &mUnk_ec);
    return TRUE;
}

s32 UnkStruct_020d52d0::func_v6() {
    if (mUnk_1d4->mUnk_906 != 0) {
        return TRUE;
    }
    ((UnkStruct_020986e0 *) this)->func_ov000_020a0814();
    ((UnkStruct_020986e0 *) this)->func_ov000_020a07dc(0);
    mUnk_120.mUnk_90.func_0201feb8();
    (this->*mUnk_1c8)();
    if (mUnk_1d0 < 6) {
        mUnk_1d4->func_ov009_020cd224((Unk020cd224 *) this);
    }
    return TRUE;
}

void UnkStruct_020d52d0::func_ov009_020d570c() {
    if (mUnk_1d4->mUnk_004 != 6) {
        return;
    }
    mUnk_5c.x = 0x40000;
    mUnk_120.func_02019440(0, 0x40000000, 0x1000, 0);
    func_ov009_020d5364(1);
    mUnk_1e0 = 0;
}

void UnkStruct_020d52d0::func_ov009_020d5634() {
    u16 v1 = data_ov009_020d98e0[mUnk_1e0];
    if (v1 == (u32) (mUnk_120.mUnk_90.mUnk_04 << 4) >> 16) {
        func_02012398(0x104, &mUnk_5c);
        if (mUnk_08 != 0 && mUnk_1e0 == 1) {
            func_02011e7c(0x6e, 0);
        }
        mUnk_1e0 = mUnk_1e0 + 1;
    }
    if (mUnk_120.mUnk_90.func_0201fe34() != 1) {
        return;
    }
    func_ov009_020d8cf4(mUnk_1d4->mUnk_030, (Unk020cd224 *) this, 2);
    mUnk_120.func_02019440(1, 0x40000000, 0x1000, 0);
    func_ov009_020d5364(2);
    mUnk_1d4->func_ov009_020cd41c(7);
    mUnk_1e0 = 0;
}

void UnkStruct_020d52d0::func_ov009_020d55b0() {
    u16 v1 = data_ov009_020d98d4[mUnk_1e0];
    if (v1 == (u32) (mUnk_120.mUnk_90.mUnk_04 << 4) >> 16) {
        func_02012398(0x104, &mUnk_5c);
        mUnk_1e0 = mUnk_1e0 + 1;
    }
    if (mUnk_120.mUnk_90.func_0201fe34() != 1) {
        return;
    }
    mUnk_b4 = 0x2300;
    mUnk_a8.mUnk_04 = 0;
    mUnk_a8.mUnk_06 = -0x4000;
    mUnk_a8.mUnk_08 = 0;
    func_ov009_020d5364(3);
}

void UnkStruct_020d52d0::func_ov009_020d5578() {
    if (mUnk_5c.x >= -0x20000) {
        return;
    }
    mUnk_b4 = 0;
    func_ov009_020d5364(4);
}

void UnkStruct_020d52d0::func_ov009_020d5504() {
    if (mUnk_1d4->mUnk_004 != 9) {
        return;
    }
    mUnk_b4 = 0x2600;
    mUnk_c4 = 0;
    mUnk_a8.mUnk_04 = 0;
    mUnk_a8.mUnk_06 = 0x4000;
    mUnk_a8.mUnk_08 = 0;
    mUnk_9c.mUnk_04 = 0;
    mUnk_9c.mUnk_06 = 0x4000;
    mUnk_9c.mUnk_08 = 0;
    mUnk_120.func_02019440(2, 0, 0x1000, 0);
    func_ov009_020d5364(5);
}

void UnkStruct_020d52d0::func_ov009_020d5480() {
    u32 v1 = ((u32) mUnk_120.mUnk_90.mUnk_04 << 4) >> 16;
    if (v1 == 3 || v1 == 13) {
        func_02012398(0x104, &mUnk_5c);
    }
    mUnk_1dc = func_02022890(mUnk_1dc, 7, mUnk_5c, NULL, NULL, NULL, NULL);
    if (mUnk_5c.x <= 0x120000) {
        return;
    }
    mUnk_b4 = 0;
    func_ov009_020d5364(6);
}

void UnkStruct_020d52d0::func_ov009_020d5424() {
    if (mUnk_1d4->mUnk_004 != 0x17) {
        return;
    }
    mUnk_1d8 = 0x7400;
    mUnk_ec.x = 0x400;
    mUnk_ec.y = 0x400;
    mUnk_ec.z = 0x400;
    mUnk_9c.mUnk_04 = 0;
    mUnk_9c.mUnk_06 = -0x4000;
    mUnk_9c.mUnk_08 = 0;
    func_ov009_020d5364(7);
}

void UnkStruct_020d52d0::func_ov009_020d5390() {
    mUnk_1d8 += 0x20;
    if (mUnk_1d8 >= 0xc000) {
        mUnk_1d8 = 0xc000;
    }
    mUnk_5c.x = data_02080304[((u16) (s16) mUnk_1d8 >> 4) * 2] * 0xf6 + 0xbb000;
    mUnk_5c.y = -(data_02080304[((u16) (s16) mUnk_1d8 >> 4) * 2 + 1] * 0xf6 + 0x181000);
}

void UnkStruct_020d52d0::func_ov009_020d5364(s32 a) {
    mUnk_1d0 = a;
    mUnk_1dc = 0;
    mUnk_1c8 = data_ov009_020dbf5c[a];
}

BOOL func_ov009_020d5330(void) {
    func_02009c64(0x57e, 0);
    func_02009c64(0x581, 0);
    return TRUE;
}
