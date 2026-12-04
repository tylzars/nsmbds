#include "ov009/code_020d598c.h"
#include "main/code_020119e8.h"
#include "ov009/unk_types.h"

inline UnkStruct_02039208::UnkStruct_02039208() {}

Unk0204c9a4W data_ov009_020dacdc = {{func_ov009_020d5d58, 0x133, 0x12a}, func_ov009_020d59ec};

Unk020d598cFn data_ov009_020dbf9c[4] = {
    &UnkStruct_020d598c::func_ov009_020d5b48,
    &UnkStruct_020d598c::func_ov009_020d5ae0,
    &UnkStruct_020d598c::func_ov009_020d5a94,
    &UnkStruct_020d598c::func_ov009_020d5a40,
};

UnkStruct_0201325c *func_ov009_020d5d58(void) {
    return new UnkStruct_020d598c();
}

s32 UnkStruct_020d598c::func_v0() {
    return func_v13(0x40, data_0208b720);
}

void func_ov009_020d5cd8(void *a) {
    UnkStruct_020d598c *v1 = (UnkStruct_020d598c *) a;
    v1->mUnk_5c.x = 0x150000;
    v1->mUnk_5c.y = -0xa0000;
    v1->mUnk_5c.z = 0;
    v1->mUnk_9c.mUnk_04 = 0;
    v1->mUnk_9c.mUnk_06 = -0x4000;
    v1->mUnk_9c.mUnk_08 = 0;
    v1->mUnk_ec.x = 0x1932;
    v1->mUnk_ec.y = 0x1932;
    v1->mUnk_ec.z = 0x1932;
    v1->mUnk_b4 = 0;
    v1->func_ov009_020d5a10(0);
}

s32 UnkStruct_020d598c::func_v15() {
    return mUnk_120.func_02019948((NNSG3dResFileHeader *) func_02009cb4(0x5d5), 0, 0) != 0;
}

s32 UnkStruct_020d598c::func_v3() {
    return TRUE;
}

void UnkStruct_020d598c::func_v12() {}

s32 UnkStruct_020d598c::func_v9() {
    if (mUnk_1bc->mUnk_907 != 0) {
        return TRUE;
    }
    func_02044814(&data_0208b6e8, mUnk_5c.x, mUnk_5c.y, mUnk_5c.z);
    func_0204496c(&data_0208b6e8, mUnk_9c.mUnk_04, mUnk_9c.mUnk_06, mUnk_9c.mUnk_08);
    mUnk_120.mUnk_60 = data_0208b6e8;
    mUnk_120.func_v3(&mUnk_ec);
    return TRUE;
}

s32 UnkStruct_020d598c::func_v6() {
    if (mUnk_1bc->mUnk_906 != 0) {
        return TRUE;
    }
    mUnk_1c0 = mUnk_1c0 + 1;
    ((UnkStruct_020986e0 *) this)->func_ov000_020a0814();
    ((UnkStruct_020986e0 *) this)->func_ov000_020a07dc(0);
    (this->*mUnk_1b0)();
    mUnk_9c.mUnk_06 = mUnk_9c.mUnk_06 + 0x1000;
    mUnk_1bc->func_ov009_020cd224((Unk020cd224 *) this);
    return TRUE;
}

void UnkStruct_020d598c::func_ov009_020d5b48() {
    if (mUnk_1bc->mUnk_004 != 0xe) {
        return;
    }
    mUnk_b4 = 0x3100;
    mUnk_a8.mUnk_04 = 0;
    mUnk_a8.mUnk_06 = -0x4000;
    mUnk_a8.mUnk_08 = 0;
    func_ov009_020d5a10(1);
}

void UnkStruct_020d598c::func_ov009_020d5ae0() {
    mUnk_1c4 = func_02022890(mUnk_1c4, 6, mUnk_5c, NULL, NULL, NULL, NULL);
    if (mUnk_5c.x >= -0x20000) {
        return;
    }
    mUnk_5c.x = -0x20000;
    mUnk_b4 = 0;
    func_ov009_020d5a10(2);
}

void UnkStruct_020d598c::func_ov009_020d5a94() {
    if (mUnk_1c0 < 0x1e) {
        return;
    }
    mUnk_1bc->mUnk_0c4.func_ov009_020cc304();
    mUnk_1bc->func_ov009_020cd41c(0xf);
    func_02012398(0x103, NULL);
    func_ov009_020d5a10(3);
}

void UnkStruct_020d598c::func_ov009_020d5a40() {
    if (mUnk_1c0 == 4) {
        func_ov009_020d8cf4(mUnk_1bc->mUnk_030, (Unk020cd224 *) this, 1);
        return;
    }
    if (mUnk_1c0 != 8) {
        return;
    }
    func_ov009_020d8cf4(mUnk_1bc->mUnk_034, (Unk020cd224 *) this, 1);
}

void UnkStruct_020d598c::func_ov009_020d5a10(s32 a) {
    mUnk_1b8 = a;
    mUnk_1c4 = 0;
    mUnk_1c0 = 0;
    mUnk_1b0 = data_ov009_020dbf9c[a];
}

BOOL func_ov009_020d59ec(void) {
    func_02009c64(0x5d5, 0);
    return TRUE;
}
