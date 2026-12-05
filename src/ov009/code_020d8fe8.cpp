#include "ov009/code_020d8fe8.h"
#include "ov009/unk_types.h"
#include "autoload_3/data_0208b6e8.h"

inline UnkStruct_02039208::UnkStruct_02039208() {}

UnkStruct_020d950c *data_ov009_020dc1a0;

const Unk020d9930 data_ov009_020d9930[2] = {{0x28, -30, 0x6500}, {0x32, -40, -0x6000}};

Unk0204c9a4W data_ov009_020db134 = {{func_ov009_020d95f8, 0x139, 0x130}, func_ov009_020d929c};

Unk020d8fe8Fn data_ov009_020dc1a4[4] = {
    &UnkStruct_020d8fe8::func_ov009_020d91ac,
    &UnkStruct_020d8fe8::func_ov009_020d914c,
    &UnkStruct_020d8fe8::func_ov009_020d90c8,
    &UnkStruct_020d8fe8::func_ov009_020d9060,
};

UnkStruct_0201325c *func_ov009_020d95f8(void) {
    return new UnkStruct_020d950c();
}

UnkStruct_020d950c::UnkStruct_020d950c() {
    mUnk_1c8 = NULL;
}

UnkStruct_020d950c::~UnkStruct_020d950c() {}

UnkStruct_020d8fe8::UnkStruct_020d8fe8() {
    mUnk_00 = 0;
}

UnkStruct_020d8fe8::~UnkStruct_020d8fe8() {}

s32 UnkStruct_020d950c::func_v0() {
    if (!func_v13(0x60, data_0208b720)) {
        return FALSE;
    }
    data_ov009_020dc1a0 = this;
    func_ov009_020d92d0(this);
    return TRUE;
}

s32 UnkStruct_020d950c::func_v15() {
    void *v1 = func_02009cb4(0x5ef);
    void *v2 = func_02009cb4(0x5ee);
    return mUnk_120.func_02019530((NNSG3dResFileHeader *) v1, v2, 0, 0, 0) != 0;
}

s32 UnkStruct_020d950c::func_v3() {
    data_ov009_020dc1a0 = NULL;
    return TRUE;
}

s32 UnkStruct_020d950c::func_v9() {
    if (mUnk_1c8->mUnk_907 != 0) {
        return TRUE;
    }
    for (s32 v1 = 0; v1 < 2; v1++) {
        if (mUnk_1cc[v1].mUnk_00 != 0) {
            UnkStruct_02039208 v2(mUnk_1cc[v1].mUnk_10, mUnk_1cc[v1].mUnk_10, mUnk_1cc[v1].mUnk_10);
            func_02044814(&data_0208b6e8, mUnk_1cc[v1].mUnk_14.x, mUnk_1cc[v1].mUnk_14.y, mUnk_1cc[v1].mUnk_14.z);
            func_02044888(&data_0208b6e8, mUnk_1cc[v1].mUnk_04);
            mUnk_120.func_v4(&data_0208b6e8, &v2);
        }
    }
    return TRUE;
}

s32 UnkStruct_020d950c::func_v6() {
    if (mUnk_1c8->mUnk_906 != 0) {
        return TRUE;
    }
    for (s32 v1 = 0; v1 < 2; v1++) {
        mUnk_1cc[v1].func_ov009_020d91d0();
    }
    mUnk_120.mUnk_90.func_0201feb8();
    return TRUE;
}

void func_ov009_020d92d0(UnkStruct_020d950c *a) {
    UnkStruct_020d950c *v1 = a;
    v1->mUnk_120.func_02019440(0, 0, 0x400, 0);
    for (s32 v2 = 0; v2 < 2; v2++) {
        v1->mUnk_1cc[v2].func_ov009_020d8fe8(v2);
    }
}

BOOL func_ov009_020d929c(void) {
    func_02009c64(0x5ef, 0);
    func_02009c64(0x5ee, 0);
    return TRUE;
}

void UnkStruct_020d8fe8::func_ov009_020d91d0() {
    if (data_ov009_020dc1a4[mUnk_00] != NULL) {
        (this->*data_ov009_020dc1a4[mUnk_00])();
    }
    if (mUnk_00 == 0) {
        return;
    }
    s32 v1 = data_02080304[((u16) mUnk_02 >> 4) * 2];
    mUnk_14.y = mUnk_14.y + MUL_FIXED12_ROUNDED(v1, mUnk_0c);
    s32 v2 = data_02080304[((u16) mUnk_04 >> 4) * 2];
    mUnk_14.x = mUnk_14.x + MUL_FIXED12_ROUNDED(v2, mUnk_08);
}

void UnkStruct_020d8fe8::func_ov009_020d91ac() {
    if (data_ov009_020dc1a0->mUnk_1c8->mUnk_004 == 1) {
        mUnk_00 = 1;
    }
}

void UnkStruct_020d8fe8::func_ov009_020d914c() {
    if (data_ov009_020dc1a0->mUnk_1c8->mUnk_004 == 3) {
        mUnk_00 = 2;
        data_ov009_020dc1a0->mUnk_120.mUnk_90.mUnk_08 = 0x800;
        return;
    }
    mUnk_02 = mUnk_02 + (((func_0200e6f4() >> 16) & 0x7ff) + 0x100);
}

void UnkStruct_020d8fe8::func_ov009_020d90c8() {
    UnkStruct_020d950c *v1 = data_ov009_020dc1a0;
    if (v1->mUnk_1c8->mUnk_004 == 5) {
        v1->mUnk_120.mUnk_90.mUnk_08 = 0x800;
        mUnk_00 = 3;
        mUnk_08 = 0x14cd;
        mUnk_02 = 0x4000;
        return;
    }
    func_02043464(&mUnk_08, 0x333, 4);
    mUnk_02 = mUnk_02 + (((func_0200e6f4() >> 16) & 0x7ff) + 0x100);
}

void UnkStruct_020d8fe8::func_ov009_020d9060() {
    const Unk020d9930 *v1 = &data_ov009_020d9930[mUnk_01];
    func_020433f8(&mUnk_04, v1->mUnk_02, 0x550);
    func_02043464(&mUnk_10, 0, 10);
    if (mUnk_14.x > 0x120000 || mUnk_14.x < -0x20000) {
        mUnk_00 = 0;
        mUnk_08 = 0;
        mUnk_0c = 0;
    }
}

void UnkStruct_020d8fe8::func_ov009_020d8fe8(s32 a) {
    s8 c;
    u32 d;
    s32 b;
    mUnk_00 = 0;
    c = ((const Unk020d9930 *) (&data_ov009_020d9930[a]))->mUnk_01;
    d = ((const Unk020d9930 *) (&data_ov009_020d9930[a]))->mUnk_00;
    b = c << 1 << 11;
    mUnk_14.x = -0x20000 - (d << 12);
    mUnk_14.y = b;
    mUnk_14.z = 0;
    mUnk_01 = a;
    mUnk_08 = 0x733;
    mUnk_0c = 0x400;
    mUnk_04 = 0x4000;
    mUnk_02 = a << 14;
    mUnk_10 = 0xc00;
}
