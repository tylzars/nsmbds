#include "ov009/code_020d76e0.h"
#include "main/code_020119e8.h"
#include "ov009/unk_types.h"

inline UnkStruct_02039208::UnkStruct_02039208() {}

Unk0204c9a4W data_ov009_020daf4c = {{func_ov009_020d7cf0, 0x135, 0x12c}, func_ov009_020d7740};

Unk020d76e0Fn data_ov009_020dc11c[9] = {
    &UnkStruct_020d76e0::func_ov009_020d7abc, &UnkStruct_020d76e0::func_ov009_020d7a68,
    &UnkStruct_020d76e0::func_ov009_020d7a1c, &UnkStruct_020d76e0::func_ov009_020d79b0,
    &UnkStruct_020d76e0::func_ov009_020d7964, &UnkStruct_020d76e0::func_ov009_020d78f0,
    &UnkStruct_020d76e0::func_ov009_020d7858, &UnkStruct_020d76e0::func_ov009_020d77bc,
    &UnkStruct_020d76e0::func_ov009_020d77a0,
};

UnkStruct_0201325c *func_ov009_020d7cf0(void) {
    return new UnkStruct_020d76e0();
}

s32 UnkStruct_020d76e0::func_v0() {
    return func_v13(0xa0, data_0208b720);
}

void func_ov009_020d7c3c(void *a) {
    UnkStruct_020d76e0 *v1 = (UnkStruct_020d76e0 *) a;
    v1->mUnk_5c.x = -0x74000;
    v1->mUnk_5c.y = -0xa0000;
    v1->mUnk_5c.z = 0;
    v1->mUnk_9c.mUnk_04 = 0;
    v1->mUnk_9c.mUnk_06 = 0x4000;
    v1->mUnk_9c.mUnk_08 = 0;
    v1->mUnk_a8.mUnk_04 = 0;
    v1->mUnk_a8.mUnk_06 = 0x4000;
    v1->mUnk_a8.mUnk_08 = 0;
    v1->mUnk_ec.x = 0x1200;
    v1->mUnk_ec.y = 0x1200;
    v1->mUnk_ec.z = 0x1200;
    v1->mUnk_b4 = 0x800;
    v1->mUnk_120.func_02019440(0, 0, 0x1000, 0);
    v1->func_ov009_020d7774(0);
}

s32 UnkStruct_020d76e0::func_v15() {
    void *v1 = func_02009cb4(0x5b7);
    void *v2 = func_02009cb4(0x5b8);
    return mUnk_120.func_02019530((NNSG3dResFileHeader *) v1, v2, 0, 0, 0) != 0;
}

s32 UnkStruct_020d76e0::func_v3() {
    return TRUE;
}

void UnkStruct_020d76e0::func_v12() {}

s32 UnkStruct_020d76e0::func_v9() {
    if (mUnk_1d4->mUnk_907 != 0) {
        return TRUE;
    }
    func_02044814(&data_0208b6e8, mUnk_5c.x, mUnk_5c.y, mUnk_5c.z);
    func_0204496c(&data_0208b6e8, mUnk_9c.mUnk_04, mUnk_9c.mUnk_06, mUnk_9c.mUnk_08);
    mUnk_120.mUnk_60 = data_0208b6e8;
    mUnk_120.func_v3(&mUnk_ec);
    return TRUE;
}

s32 UnkStruct_020d76e0::func_v6() {
    if (mUnk_1d4->mUnk_906 != 0) {
        return TRUE;
    }
    mUnk_1d8 = mUnk_1d8 + 1;
    ((UnkStruct_020986e0 *) this)->func_ov000_020a0814();
    ((UnkStruct_020986e0 *) this)->func_ov000_020a07dc(0);
    (this->*mUnk_1c8)();
    mUnk_120.mUnk_90.func_0201feb8();
    return TRUE;
}

void UnkStruct_020d76e0::func_ov009_020d7abc() {
    if (mUnk_1d4->mUnk_004 != 3) {
        return;
    }
    func_ov009_020d7774(1);
}

void UnkStruct_020d76e0::func_ov009_020d7a68() {
    if (mUnk_1d8 < 0x1e) {
        return;
    }
    mUnk_b4 = 0;
    mUnk_b8 = 0;
    mUnk_120.func_02019440(1, 0x40000000, 0x1000, 0);
    func_ov009_020d7774(2);
}

void UnkStruct_020d76e0::func_ov009_020d7a1c() {
    if (!mUnk_120.mUnk_90.func_0201fe34()) {
        return;
    }
    mUnk_120.func_02019440(2, 0, 0x1000, 0);
    func_ov009_020d7774(3);
}

void UnkStruct_020d76e0::func_ov009_020d79b0() {
    if (mUnk_1d4->mUnk_004 != 5) {
        return;
    }
    mUnk_9c.mUnk_04 = 0;
    mUnk_9c.mUnk_06 = 0x4000;
    mUnk_9c.mUnk_08 = 0;
    mUnk_120.func_02019440(4, 0x40000000, 0x1000, 0);
    func_02012398(0x10c, &mUnk_5c);
    func_ov009_020d7774(4);
}

void UnkStruct_020d76e0::func_ov009_020d7964() {
    if (!mUnk_120.mUnk_90.func_0201fe34()) {
        return;
    }
    mUnk_120.func_02019440(3, 0, 0x1000, 0);
    func_ov009_020d7774(5);
}

void UnkStruct_020d76e0::func_ov009_020d78f0() {
    if (mUnk_1d4->mUnk_004 != 7) {
        return;
    }
    mUnk_9c.mUnk_04 = 0;
    mUnk_9c.mUnk_06 = -0x8000;
    mUnk_9c.mUnk_08 = 0;
    mUnk_120.func_02019440(5, 0x40000000, 0x1000, 0);
    func_02012398(0x10a, &mUnk_5c);
    func_ov009_020d7774(6);
}

void UnkStruct_020d76e0::func_ov009_020d7858() {
    if (mUnk_120.mUnk_90.func_0201fe34()) {
        mUnk_b4 = 0x2300;
        mUnk_a8.mUnk_04 = 0;
        mUnk_a8.mUnk_06 = -0x4000;
        mUnk_a8.mUnk_08 = 0;
    }
    if (mUnk_1d4->mUnk_004 != 9) {
        return;
    }
    mUnk_9c.mUnk_04 = 0;
    mUnk_9c.mUnk_06 = 0x4000;
    mUnk_9c.mUnk_08 = 0;
    mUnk_120.func_02019440(6, 0, 0x1000, 0);
    mUnk_b4 = 0;
    mUnk_c4 = 0;
    func_ov009_020d7774(7);
}

void UnkStruct_020d76e0::func_ov009_020d77bc() {
    mUnk_5c.x = ((UnkStruct_020d52d0 *) mUnk_1d4->mUnk_018)->mUnk_5c.x;
    if (mUnk_1d8 == 4) {
        UnkStruct_02039208 v1;
        func_02012398(0x10b, &mUnk_5c);
    }
    if (mUnk_1d4->mUnk_004 != 0x17) {
        return;
    }
    mUnk_ec.x = 0x400;
    mUnk_ec.y = 0x400;
    mUnk_ec.z = 0x400;
    mUnk_9c.mUnk_04 = 0;
    mUnk_9c.mUnk_06 = -0x4000;
    mUnk_9c.mUnk_08 = 0;
    func_ov009_020d7774(8);
}

void UnkStruct_020d76e0::func_ov009_020d77a0() {
    UnkStruct_020d52d0 *v1 = (UnkStruct_020d52d0 *) mUnk_1d4->mUnk_018;
    mUnk_5c.x = v1->mUnk_5c.x;
    mUnk_5c.y = v1->mUnk_5c.y;
}

void UnkStruct_020d76e0::func_ov009_020d7774(s32 a) {
    mUnk_1d0 = a;
    mUnk_1c8 = data_ov009_020dc11c[a];
    mUnk_1d8 = 0;
}

BOOL func_ov009_020d7740(void) {
    func_02009c64(0x5b7, 0);
    func_02009c64(0x5b8, 0);
    return TRUE;
}
