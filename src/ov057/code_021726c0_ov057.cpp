#include "ov057/code_021726c0_ov057.h"
#include "ov057/unk_types.h"
#include "autoload_2/code_0204c568.h"

inline UnkStruct_02039208::UnkStruct_02039208() {}

void UnkStruct_ov057_021726c0::func_ov057_021726c0(UnkStruct_02039208 *a, s32 b) {
    a->func_ov010_020f5d70(&data_ov010_0212acf0);
    func_ov010_020f5d4c(&mUnk_08);
    s32 v3 = b << 10 >> 16;
    s32 v1 = (u16) v3 << 16;
    s32 v4 = b << 8 >> 16;
    *((vu32 *) 0x04000500) = 1;
    *((vu32 *) 0x04000488) = 0;
    *((vu32 *) 0x0400048c) = v1 | 0xfe00u;
    *((vu32 *) 0x0400048c) = 0;
    *((vu32 *) 0x04000488) = (u32) ((u16) v4 << 16);
    *((vu32 *) 0x04000494) = 0xfe00;
    *((vu32 *) 0x04000488) = (u32) ((u16) v4 << 16) | 0x100;
    *((vu32 *) 0x04000494) = 0x200;
    *((vu32 *) 0x04000488) = 0x100;
    *((vu32 *) 0x04000494) = v1 | (u32) 0x200;
    *((vu32 *) 0x04000504) = 0;
}

void UnkStruct_ov057_021726c0::func_ov057_0217278c() {
    func_ov010_020f5f90(&mUnk_00, &mUnk_08, 0, 0, 0);
}

BOOL UnkStruct_ov057_021726c0::func_ov057_021727b0() {
    return mUnk_00.func_02018bc8((NNSG3dResFileHeader *) func_02009cb4(0x5fe)) != 0;
}

void func_ov057_021727e0(void) {
    func_02009c64(0x5fe, 0);
}

UnkStruct_02175574::~UnkStruct_02175574() {}

s32 UnkStruct_02175574::func_v3() {
    if (mUnk_48a != 1) {
        if (mUnk_48a == 2) {
            func_ov057_02172e18();
        }
    } else {
        func_ov057_02172e68();
    }
    mUnk_3f4.func_ov000_020ab350();
    return TRUE;
}

s32 UnkStruct_02175574::func_v9() {
    UnkStruct_02039208 v1(mUnk_5c);
    v1.x = v1.x & -0x1000;
    v1.y = v1.y & -0x1000;
    func_01ff9010();
    G3_LoadMtx43(&data_02085b20);
    mUnk_460.func_ov057_021726c0(&v1, mUnk_480);
    return TRUE;
}

BOOL UnkStruct_02175574::func_v20() {
    if (func_ov000_0209adb0(0) != 0) {
        return TRUE;
    }
    func_ov057_02172f4c(0);
    mUnk_3f4.func_ov000_020ab2cc();
    return TRUE;
}

s32 UnkStruct_02175574::func_v0() {
    mUnk_48a = 0;
    u32 v1 = func_ov010_020cdc4c(mUnk_5c.x, mUnk_5c.y) & 0xf;
    if (v1 >= 3) {
        return FALSE;
    }
    if (func_v13(0x40, data_0208b720) == 0) {
        return FALSE;
    }
    mUnk_48a = 1;
    mUnk_489 = v1;
    mUnk_36c.mUnk_04 = 0xf8;
    mUnk_36c.mUnk_08 = 0x8c;
    mUnk_384.mUnk_04 = 0;
    mUnk_384.mUnk_08 = 0x36;
    mUnk_378.mUnk_04 = 0x10;
    mUnk_378.mUnk_08 = 0x6c;
    u32 v2 = mUnk_08 & 0xf;
    if (v2 > 1) {
        func_020045ec();
    }
    func_ov057_02172eb8(v2);
    s32 v3 = 0x31000;
    v3 -= v1 << 16;
    mUnk_480 = v3;
    mUnk_484 = v3;
    mUnk_460.func_ov057_0217278c();
    mUnk_3f4.func_ov000_020ab81c(this, -0x7000, v3, 0x6000, -0xf000, 0, 0, 0, 0, 0, 0);
    mUnk_3f4.func_ov000_020ab3b4();
    mUnk_478 = 0;
    func_ov057_02172f88(data_ov057_02175540, 0);
    return TRUE;
}

BOOL UnkStruct_02175574::func_ov057_02172b30(s32 a) {
    s8 v1 = mUnk_488;
    if (v1 == 0) {
        mUnk_488 = v1 + 1;
        if (mUnk_48b != 0) {
            mUnk_484 = 0x1000;
        } else {
            mUnk_484 = mUnk_484 - 0x10000;
        }
    } else if (v1 != -1) {
        s32 v2 = mUnk_480;
        mUnk_480 = v2 - 0x2000;
        func_ov057_02172d04();
        s32 v3 = mUnk_484;
        if (v2 - 0x2000 <= v3) {
            mUnk_480 = v3;
            func_ov057_02172d04();
            u32 v4;
            if (mUnk_48b != 0) {
                v4 = 3;
            } else {
                v4 = mUnk_489 + 1;
            }
            u32 v5 = v4 & 0xf;
            mUnk_489 = v5;
            u32 v6 = func_ov010_020cdc4c(mUnk_5c.x, mUnk_5c.y);
            v6 = v6 & ~0xf;
            v6 = v6 | v5;
            func_ov010_020cdb80(mUnk_5c.x, mUnk_5c.y, (u16) v6);
            if (v5 < 3) {
                func_ov057_02172f88(data_ov057_02175558, 0);
            } else {
                mUnk_48a = 2;
                for (s32 i = 0; i < 3; i++) {
                    func_ov000_020a0b64(0x42, 0xb, &mUnk_5c, 0, 0, 0);
                }
                ((UnkStruct_0201325c *) this)->func_0204d08c();
                if (mUnk_3d8 != 0) {
                    *mUnk_3d8 = 0;
                }
            }
        }
    }
    return TRUE;
}

BOOL UnkStruct_02175574::func_ov057_02172c7c(s32 a) {
    s8 v1 = mUnk_488;
    if (v1 == 0) {
        mUnk_488 = v1 + 1;
    } else if (v1 != -1) {
        s32 v2 = func_ov057_02172d9c();
        if (v2 != 1) {
            if (v2 == 2) {
                mUnk_48b = 1;
                func_ov057_02172f88(data_ov057_02175550, 0);
            }
        } else {
            mUnk_48b = 0;
            func_ov057_02172f88(data_ov057_02175548, 0);
        }
    }
    return TRUE;
}

void UnkStruct_02175574::func_ov057_02172d04() {
    s32 v1 = mUnk_480;
    UnkStruct_020391e8 *v2 = &mUnk_3f4.mUnk_3c;
    UnkStruct_020391e8 v4 = *v2;
    UnkStruct_020391e8 *v3 = &mUnk_3f4.mUnk_48;
    UnkStruct_020391e8 v5 = *v3;
    v4.mUnk_08 = v1;
    UnkStruct_020391e8 v6 = v4;
    UnkStruct_020391e8 v7 = v5;
    mUnk_3f4.func_ov000_020ab560(&v6, &v7, 0);
}

s32 UnkStruct_02175574::func_ov057_02172d9c() {
    UnkStruct_020a6c28 *v1 = mUnk_3f4.mUnk_0c[0];
    while (v1 != 0) {
        Unk02175574A *v2 = (Unk02175574A *) v1->mUnk_04;
        if (v2 != 0) {
            BOOL v3 = v2->mUnk_11c == 1;
            if (v3) {
                if ((v2->mUnk_778 & 0x800000) != 0) {
                    BOOL v4 = v2->mUnk_7ac == 3;
                    return v4 ? 2 : 1;
                }
            }
        }
        v1 = v1->mUnk_28[0];
    }
    return 0;
}

void UnkStruct_02175574::func_ov057_02172e18() {
    s32 *v1 = &mUnk_470;
    s32 *v2 = v1 + v1[1];
    for (; v1 < v2; v1++) {
        if (*v1 != 0) {
            UnkStruct_0201325c *v3 = func_0204d6a8(*v1);
            if (v3 == 0) {
                *v1 = 0;
            } else {
                v3->func_ov057_021750b4();
                *v1 = 0;
            }
        }
    }
}

void UnkStruct_02175574::func_ov057_02172e68() {
    s32 *v1 = &mUnk_470;
    s32 *v2 = v1 + v1[1];
    for (; v1 < v2; v1++) {
        if (*v1 != 0) {
            UnkStruct_0201325c *v3 = func_0204d6a8(*v1);
            if (v3 == 0) {
                *v1 = 0;
            } else {
                v3->func_ov057_0217501c();
                *v1 = 0;
            }
        }
    }
}

void UnkStruct_02175574::func_ov057_02172eb8(s32 a) {
    s32 *v1 = &mUnk_470;
    v1[1] = a;
    UnkStruct_02039208 v2(mUnk_5c.x, mUnk_5c.y, 0x81000);
    s32 *v3 = v1 + a;
    for (; v1 < v3; v1++) {
        UnkStruct_0201325c *v4 = func_ov000_020a0b64(0x2d, 0, &v2, 0, 0, 0);
        if (v4 != 0) {
            *v1 = v4->mUnk_04;
        } else {
            *v1 = 0;
        }
    }
}

void UnkStruct_02175574::func_ov057_02172f4c(s32 a) {
    (this->*mUnk_478)(a);
}

BOOL UnkStruct_02175574::func_ov057_02172f88(Unk02175574Fn a, s32 b) {
    if (mUnk_478 != a) {
        if (mUnk_478 != 0) {
            mUnk_488 = -1;
            (this->*mUnk_478)(b);
        }
        mUnk_478 = a;
        mUnk_488 = 0;
        (this->*mUnk_478)(b);
    }
    return TRUE;
}

s32 UnkStruct_02175574::func_v15() {
    return mUnk_460.func_ov057_021727b0();
}

BOOL func_ov057_0217307c(void) {
    func_ov057_021727e0();
    func_ov057_021753b8();
    return TRUE;
}

UnkStruct_0201325c *func_ov057_02173098(void) {
    return new UnkStruct_02175574;
}

Unk0204c9a4W data_ov057_02175560 = {{func_ov057_02173098, 0x2c, 0x3a}, func_ov057_0217307c};
const s32 data_ov057_021754d0 = 0;
const s32 data_ov057_021754cc = 0x1000;
