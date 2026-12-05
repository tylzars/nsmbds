#include "ov009/code_020d7d24.h"
#include "main/code_020119e8.h"
#include "ov009/unk_types.h"
#include "autoload_3/data_0208b6e8.h"

inline UnkStruct_02039208::UnkStruct_02039208() {}

Unk0204c9a4W data_ov009_020dafd0 = {{func_ov009_020d8848, 0x136, 0x12d}, func_ov009_020d84e4};

const Unk020d98f4 data_ov009_020d98f4[5] = {
    {0xa4, 0, -0x80, 0xa8, 0, -0x8d, 0x1e, 0}, {0xd2, 0, -0x80, 0xc5, 0, -0x8c, 0x23, 0},
    {0xaa, 0, -0x87, 0xa8, 0, -0x92, 0x19, 0}, {0x93, 0, -0x83, 0x96, 0, -0x90, 0x14, 0},
    {0xaa, 0, -0x80, 0xae, 0, -0x92, 0x14, 0},
};

UnkStruct_020d875c *data_ov009_020dc164;

Unk020d7d24Fn data_ov009_020dc168[4] = {
    &UnkStruct_020d7d24::func_ov009_020d8400,
    &UnkStruct_020d7d24::func_ov009_020d8360,
    &UnkStruct_020d7d24::func_ov009_020d813c,
    &UnkStruct_020d7d24::func_ov009_020d7f48,
};

void func_ov009_020d88c8(s32 *a, s32 b, s16 c) {
    s32 v1 = data_02080304[((u16) c >> 4) * 2];
    *a = *a + MUL_FIXED12_ROUNDED(v1, b);
}

void func_ov009_020d8870(s32 *a, s32 b, s16 c) {
    s32 v1 = data_02080304[((u16) c >> 4) * 2 + 1];
    *a = *a + MUL_FIXED12_ROUNDED(v1, b);
}

UnkStruct_0201325c *func_ov009_020d8848(void) {
    return new UnkStruct_020d875c();
}

UnkStruct_020d875c::UnkStruct_020d875c() {
    mUnk_1c8 = NULL;
}

UnkStruct_020d875c::~UnkStruct_020d875c() {}

UnkStruct_020d7d24::UnkStruct_020d7d24() {
    mUnk_00 = 0;
}

UnkStruct_020d7d24::~UnkStruct_020d7d24() {}

s32 UnkStruct_020d875c::func_v0() {
    if (!func_v13(0x80, data_0208b720)) {
        return FALSE;
    }
    data_ov009_020dc164 = this;
    func_ov009_020d8514(this);
    return TRUE;
}

s32 UnkStruct_020d875c::func_v15() {
    void *v1 = func_02009cb4(0x571);
    void *v2 = func_02009cb4(0x570);
    return mUnk_120.func_02019530((NNSG3dResFileHeader *) v1, v2, 0, 0, 0) != 0;
}

s32 UnkStruct_020d875c::func_v3() {
    data_ov009_020dc164 = NULL;
    return TRUE;
}

s32 UnkStruct_020d875c::func_v9() {
    if (mUnk_1c8->mUnk_907 != 0) {
        return TRUE;
    }
    for (s32 v1 = 0; v1 < 5; v1++) {
        if (mUnk_1cc[v1].mUnk_00 != 0) {
            UnkStruct_02039208 v2(mUnk_1cc[v1].mUnk_18, mUnk_1cc[v1].mUnk_18, mUnk_1cc[v1].mUnk_18);
            func_02044814(&data_0208b6e8, mUnk_1cc[v1].mUnk_28.x, mUnk_1cc[v1].mUnk_28.y, mUnk_1cc[v1].mUnk_28.z);
            func_0204485c(&data_0208b6e8, mUnk_1cc[v1].mUnk_06);
            func_02044888(&data_0208b6e8, mUnk_1cc[v1].mUnk_04);
            mUnk_120.func_v4(&data_0208b6e8, &v2);
        }
    }
    return TRUE;
}

s32 UnkStruct_020d875c::func_v6() {
    if (mUnk_1c8->mUnk_906 != 0) {
        return TRUE;
    }
    for (s32 v1 = 0; v1 < 5; v1++) {
        mUnk_1cc[v1].func_ov009_020d8490();
    }
    mUnk_120.mUnk_90.func_0201feb8();
    return TRUE;
}

void func_ov009_020d8514(UnkStruct_020d875c *a) {
    UnkStruct_020d875c *v1 = a;
    v1->mUnk_120.func_02019440(0, 0, 0x800, 0);
    for (s32 v2 = 0; v2 < 5; v2++) {
        v1->mUnk_1cc[v2].func_ov009_020d7d24(v2);
    }
}

BOOL func_ov009_020d84e4(void) {
    func_02009c64(0x571, 0);
    func_02009c64(0x570, 0);
    return TRUE;
}

void UnkStruct_020d7d24::func_ov009_020d8490() {
    if (data_ov009_020dc168[mUnk_00]) {
        (this->*data_ov009_020dc168[mUnk_00])();
    }
}

void UnkStruct_020d7d24::func_ov009_020d8400() {
    if (data_ov009_020dc164->mUnk_1c8->mUnk_004 != 5) {
        return;
    }
    mUnk_10 = mUnk_10 + 1;
    if (mUnk_10 <= mUnk_01 * 15 + 8) {
        return;
    }
    mUnk_00 = 1;
    mUnk_24 = 0x10;
    mUnk_10 = 0;
    func_ov009_020d7eb8(1, 0x87);
    const Unk020d98f4 *v1 = &data_ov009_020d98f4[mUnk_01];
    mUnk_20 = v1->mUnk_06 << 12;
}

void UnkStruct_020d7d24::func_ov009_020d8360() {
    const Unk020d98f4 *v1 = &data_ov009_020d98f4[mUnk_01];
    func_020437a4(&mUnk_28.x, v1->mUnk_04 << 12, 0xa000, 0x4cd);
    if (func_ov009_020d7ed4()) {
        mUnk_00 = 2;
        mUnk_24 = 0x29;
        mUnk_10 = 0;
        func_ov009_020d7eb8(0, 0x11f);
        mUnk_02 = func_0200e6f4() >> 16 & 0xff;
    }
    func_02043464(&mUnk_18, 0x11f, 0x29);
    mUnk_14 = mUnk_14 + 1;
}

void UnkStruct_020d7d24::func_ov009_020d813c() {
    switch (mUnk_0c) {
        case 0:
            if (func_ov009_020d7ed4() && mUnk_14 > 0x1e) {
                func_ov009_020d7e50(2, 3, 0, 1);
            }
            break;
        case 1:
            func_ov009_020d8870(&mUnk_28.x, 0x4cd, mUnk_04);
            if (func_ov009_020d7ed4() && mUnk_14 > 0x3c) {
                func_ov009_020d7e50(2, 3, 0, 1);
            }
            break;
        case 2: {
            s32 v1 = mUnk_0d * 0x4cd;
            func_ov009_020d88c8(&mUnk_28.x, v1, mUnk_04);
            func_ov009_020d8870(&mUnk_28.y, v1, mUnk_04);
            func_ov009_020d7da0();
            if (mUnk_14 > 0x19) {
                func_ov009_020d7e50(0, 1, 0x11f, 0);
            }
            break;
        }
        case 3:
            func_ov009_020d88c8(&mUnk_28.x, mUnk_0d << 11, mUnk_04);
            func_ov009_020d7da0();
            if (mUnk_14 > 0x19) {
                func_ov009_020d7e50(0, 1, 0x171, 0);
            }
            break;
    }
    func_ov009_020d7e2c();
    if (data_ov009_020dc164->mUnk_1c8->mUnk_004 >= 9) {
        if (mUnk_10 > mUnk_02 && mUnk_14 == 0) {
            mUnk_10 = 0;
            mUnk_00 = 3;
            mUnk_0c = 4;
            mUnk_04 = 0x4000;
            mUnk_02 = (func_0200e6f4() >> 16 & 0xff) + 0x3c;
            mUnk_0d = mUnk_0d == 1 ? -1 : 1;
            data_ov009_020dc164->mUnk_120.mUnk_90.mUnk_08 = 0x2000;
        }
        mUnk_10 = mUnk_10 + 1;
    }
    mUnk_04 = mUnk_04 + 0x666;
    mUnk_14 = mUnk_14 + 1;
}

void UnkStruct_020d7d24::func_ov009_020d7f48() {
    if (mUnk_0c == 4) {
        if (func_020433f8(&mUnk_04, 0x1000, 0x222)) {
            if (func_020433f8(&mUnk_06, mUnk_08, 0x500)) {
                mUnk_08 *= -1;
            }
            if (mUnk_10 > mUnk_02) {
                s32 v2;
                UnkStruct_020d7d24 *v1 = data_ov009_020dc164->mUnk_1cc;
                for (v2 = 0; v2 < 5; v2++, v1++) {
                    if (v1->mUnk_00 == 2) {
                        return;
                    }
                }
                mUnk_10 = 0;
                mUnk_0c = 5;
                data_ov009_020dc164->mUnk_120.mUnk_90.mUnk_08 = 0x1000;
                mUnk_06 = 0;
            }
            mUnk_10 = mUnk_10 + 1;
        } else {
            func_ov009_020d88c8(&mUnk_28.x, mUnk_0d * 0x19a, mUnk_04);
            func_ov009_020d7e2c();
        }
    } else if (mUnk_0c == 5) {
        UnkStruct_02039208 v3(0xc0000, -0x8a000, 0x1000);
        const Unk020d98f4 *v6 = &data_ov009_020d98f4[mUnk_01];
        s32 v4 = (v6->mUnk_08 << 12) / 100;
        mUnk_0a = func_ov009_020d7f24(&mUnk_28, &v3);
        func_020433f8(&mUnk_04, mUnk_0a, 0x222);
        s32 v5 = 0x11;
        if (mUnk_28.x < 0xbb000 || mUnk_28.x > 0xc5000) {
            func_ov009_020d88c8(&mUnk_28.x, v4, mUnk_04);
            v5 = v5 & 0x10;
        }
        if (mUnk_28.y < -0x8a000) {
            v5 = v5 & 1;
            mUnk_28.y = mUnk_28.y + 0x19a;
        }
        if (v5 == 0x11) {
            mUnk_00 = 0;
            mUnk_10 = 0;
            mUnk_14 = 0;
        }
    }
    func_ov009_020d7da0();
}

s16 UnkStruct_020d7d24::func_ov009_020d7f24(UnkStruct_02039208 *a, UnkStruct_02039208 *b) {
    return func_02043b6c(b->x - a->x, b->y - a->y);
}

BOOL UnkStruct_020d7d24::func_ov009_020d7ed4() {
    s32 v1 = mUnk_1c * mUnk_14 - (mUnk_24 * (mUnk_14 * mUnk_14) >> 1);
    mUnk_28.y = mUnk_28.y + v1;
    if (v1 < 0 && mUnk_28.y < mUnk_20) {
        mUnk_28.y = mUnk_20;
        return TRUE;
    }
    return FALSE;
}

void UnkStruct_020d7d24::func_ov009_020d7eb8(s32 a, s32 b) {
    mUnk_0c = a;
    mUnk_14 = 0;
    mUnk_1c = b;
    mUnk_20 = mUnk_28.y;
}

void UnkStruct_020d7d24::func_ov009_020d7e50(s32 a, s32 b, s32 c, u8 d) {
    if ((func_0200e6f4() >> 16 & 1) == 0) {
        a = b;
    }
    func_ov009_020d7eb8(a, c);
    if (d == 0) {
        return;
    }
    mUnk_0d = (func_0200e6f4() >> 16 & 1) != 0 ? 1 : -1;
}

void UnkStruct_020d7d24::func_ov009_020d7e2c() {
    if (mUnk_28.x < 0x78000) {
        mUnk_28.x = 0x78000;
        return;
    }
    if (mUnk_28.x > 0xc3000) {
        mUnk_28.x = 0xc3000;
    }
}

void UnkStruct_020d7d24::func_ov009_020d7da0() {
    s32 v1 = mUnk_28.y;
    if (v1 < -0x92000) {
        mUnk_28.y = -0x92000;
        return;
    }
    s32 v2 = mUnk_28.x - 0xbb000;
    s32 v3 = v1 + 0x17f000;
    s32 v4 = 0xec64000 - MUL_FIXED12_ROUNDED(v2, v2);
    if (MUL_FIXED12_ROUNDED(v3, v3) <= v4) {
        return;
    }
    mUnk_28.y = FX_Sqrt(v4) - 0x17f000;
}

void UnkStruct_020d7d24::func_ov009_020d7d24(s32 a) {
    u32 b;
    mUnk_00 = 0;
    const Unk020d98f4 *v1 = &data_ov009_020d98f4[a];
    b = v1->mUnk_02;
    mUnk_28.x = v1->mUnk_00 << 12;
    mUnk_28.y = b << 12;
    mUnk_28.z = -0x64000;
    mUnk_18 = 0x66;
    mUnk_10 = 0;
    mUnk_14 = 0;
    mUnk_01 = a;
    mUnk_0c = 1;
    mUnk_0d = 1;
    mUnk_06 = 0;
    mUnk_08 = 0x2000;
}
