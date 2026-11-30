#include "ov040/code_02145d04_ov040.h"
#include "ov040/unk_types.h"

inline UnkStruct_02039208::UnkStruct_02039208() {}

BOOL UnkStruct_021469c4::func_ov040_02145d04(u32 a) {
    func_ov000_020af30c(data_ov000_020cad40, mUnk_4b8.x >> 12, -mUnk_4b8.y >> 12, 0, 0);
    func_ov000_0209ee64(mUnk_4b8.x, mUnk_4b8.y, 2, 1, 0, 3, 7);
    UnkStruct_02039208 b;
    b.x = mUnk_4b8.x;
    b.y = mUnk_4b8.y;
    b.z = mUnk_4b8.z;
    b.z = mUnk_5c.z;
    func_02022220(b);
    mUnk_4b8.y = mUnk_4b8.y - 0x10000;
    mUnk_532 = mUnk_532 + 1;
    if (mUnk_532 >= a) {
        return TRUE;
    }
    return FALSE;
}

BOOL UnkStruct_021469c4::func_ov040_02145dec() {
    s32 v1 = mUnk_535;
    if (v1 == 0) {
        mUnk_535 = v1 + 1;
        mUnk_bc = -0x300;
        u32 v2 = mUnk_518;
        if (v2 >= 8) {
            v2 = 0;
        }
        mUnk_b4 = 0;
        Unk02143634A *v3 = (Unk02143634A *) func_0204d66c(0x10a, 0);
        mUnk_4c8.x = data_ov040_021464e4[v2][0];
        mUnk_4c8.y = data_ov040_021464e8[v2][0];
        mUnk_4c8.z = data_ov040_021464ec[v2][0];
        if (v3 != 0) {
            Vec3 *x = &v3->mUnk_5c;
            mUnk_4c8.x = x->x;
            mUnk_4c8.y = x->y;
            mUnk_4c8.z = x->z;
            mUnk_4c8.y = mUnk_4c8.y - 0x10000;
            mUnk_4c8.x = mUnk_4c8.x - 0x8000;
        }
        ((UnkStruct_0200abc4 *) &mUnk_4d8)->func_0200abc4((Unk0200abc4 *) &mUnk_4c8, (s32) &mUnk_5c, 0x50000, 0x28);
        mUnk_4c8.x = mUnk_4c8.x + 0x10000;
        mUnk_520 = 0;
        mUnk_524 = 0;
        mUnk_528 = 0;
        func_ov040_021460bc();
        func_ov040_02146084();
        func_02012398(0x1b5, (Unk02012038 *) &mUnk_5c);
    } else if (v1 != -1) {
        if (v1 == 1) {
            if (((UnkStruct_0200abc4 *) &mUnk_4d8)->func_0200ab24((Unk0200abc4 *) &mUnk_5c) != 0) {
                mUnk_cc.x = 0;
                mUnk_b4 = 0;
                ((UnkStruct_020a4820 *) &mUnk_120)->func_ov000_020a46bc();
                mUnk_535 = mUnk_535 + 1;
                mUnk_cc.y = 0x2000;
                mUnk_4a8.x = mUnk_5c.x;
                mUnk_4a8.y = mUnk_5c.y;
                mUnk_4a8.z = mUnk_5c.z;
                func_02012398(0x1b6, (Unk02012038 *) &mUnk_5c);
            }
            mUnk_9c.mUnk_06 = mUnk_9c.mUnk_06 + 0x800;
            func_ov040_02146084();
            func_ov040_021460bc();
        } else if (v1 == 2) {
            func_ov040_02146118();
            func_ov000_020a08a4();
            func_ov000_0209c85c();
            if (mUnk_1d0.func_ov000_020a917c() != 0) {
                if (mUnk_cc.y < 0) {
                    mUnk_cc.y = -mUnk_cc.y;
                    if (mUnk_cc.y <= 0x300) {
                        mUnk_cc.y = 0;
                        mUnk_cc.x = 0;
                    }
                    mUnk_cc.y = mUnk_cc.y >> 1;
                    if (mUnk_cc.y > 0) {
                        func_02012398(0x1b6, (Unk02012038 *) &mUnk_5c);
                    }
                }
            }
            mUnk_9c.mUnk_06 = mUnk_9c.mUnk_06 + 0x800;
            func_ov040_021460bc();
            if (mUnk_cc.y != 0) {
                func_ov040_02146084();
            }
        } else {
            func_ov040_02146118();
            mUnk_9c.mUnk_06 = mUnk_9c.mUnk_06 + 0x800;
            func_ov040_021460bc();
        }
    }
    return TRUE;
}

void UnkStruct_021469c4::func_ov040_02146084() {
    mUnk_528 = func_02022890(mUnk_528, 0xcc, mUnk_5c, 0, 0, 0, 0);
}

void UnkStruct_021469c4::func_ov040_021460bc() {
    mUnk_520 = func_02022890(mUnk_520, 0xcd, mUnk_5c, 0, 0, 0, 0);
    mUnk_524 = func_02022890(mUnk_524, 0xce, mUnk_5c, 0, 0, 0, 0);
}

BOOL UnkStruct_021469c4::func_ov040_02146118() {
    if ((u16) (mUnk_1c0 & 1) != 0) {
        data_ov000_020ca298 = mUnk_1c7;
        func_ov000_020a4658(&mUnk_120);
        func_ov040_0214623c(&data_ov040_02146c48);
        Unk02020608 *v1;
        if (func_020202a0() == 1) {
            v1 = (Unk02020608 *) func_020205ec();
        } else {
            v1 = func_02020608(data_ov000_020ca298);
        }
        func_02012398(0x1b5, (Unk02012038 *) &mUnk_5c);
        v1->mUnk_780 = v1->mUnk_780 | 0x800000;
        UnkStruct_02039208 a;
        a.x = mUnk_5c.x;
        a.y = mUnk_5c.y;
        a.z = mUnk_5c.z;
        func_02020080((Unk0202004c *) &a);
    }
    return FALSE;
}

s32 UnkStruct_021469c4::func_v41() {
    mUnk_cc.y = 0x2000;
}

void UnkStruct_021469c4::func_ov040_021461f4() {
    if (mUnk_4a0 == 0) {
        func_ov040_0214623c(&data_ov040_02146c40);
    }
    (this->*(*mUnk_4a0))();
}

BOOL UnkStruct_021469c4::func_ov040_0214623c(Unk021469c4Fn *a) {
    if (mUnk_4a0 != a) {
        if (mUnk_4a0 != 0) {
            mUnk_535 = -1;
            (this->*(*mUnk_4a0))();
        }
        mUnk_4a0 = a;
        mUnk_535 = 0;
        (this->*(*mUnk_4a0))();
    }
    return TRUE;
}

BOOL func_ov040_021462c8(void) {
    func_02009c64(0x575, 0);
    return TRUE;
}

// non-matching: size: str r0, [r4, #1240] after str r0, [r4, #1224] vs add r0, r4, r0 and a bl after str r1, [r4,
// #1224], with the stored value in r0 vs r1; size 0x6c vs 0x78
UnkStruct_021469c4 *func_ov040_021462ec(void) {
    return new UnkStruct_021469c4();
}

UnkStruct_02146aec::~UnkStruct_02146aec() {}

s32 UnkStruct_02146aec::func_v0() {
    mUnk_3e6 = 1;
    mUnk_3b4 = 1;
    return TRUE;
}

BOOL UnkStruct_02146aec::func_v20() {
    return TRUE;
}

UnkStruct_02146aec *func_ov040_02146440(void) {
    return new UnkStruct_02146aec();
}
