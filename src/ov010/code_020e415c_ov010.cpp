#include "ov010/code_020e6320.h"
#include "ov010/code_020e5ac4.h"
#include "ov010/code_020e4ef8.h"
#include "main/code_020119e8.h"
#include "main/code_0201fb30.h"
#include "ov000/code_020986e0.h"
#include "ov010/code_02108bec.h"
#include "ov010/code_020e39dc.h"
#include "ov010/code_020e24a8.h"
#include "main/code_02025a44.h"

static inline s32 func_ov010_020e51c8_inline(s32 v2) {
    return data_ov000_020cae1c[v2];
}

static inline Vec3 *func_ov010_020e5920_inline(UnkStruct_02039208 *p) {
    return p;
}

static inline BOOL func_ov010_020e481c_inline(UnkStruct_021284e8 *a) {
    return a->mUnk_7ac == 3;
}

inline UnkStruct_02039208::UnkStruct_02039208() {}

s16 data_ov010_0212a41c;
UnkStruct_020e683c *data_ov010_0212a420;
extern "C" const s32 data_ov010_021219bc[2] = {0x1800, -0x1800};
extern "C" const u8 data_ov010_021219b4[8] = {5, 4, 3, 4, 3, 0, 0, 0};
extern "C" const u8 data_ov010_021219ac[8] = {3, 3, 6, 3, 6, 0, 0, 0};
extern "C" const u16 data_ov010_021219c4[4] = {0, 1, 0xe, 1};
extern "C" const s32 data_ov010_021219cc[4] = {0x2000, 0x2400, 0x2c00, 0x3000};
extern "C" const s32 data_ov010_021219dc[4] = {-0x1000, 0x1000, -0x1000, 0x1000};
extern "C" const s32 data_ov010_021219ec[8] = {0x10000, 0x20000, 0x30000, 0x40000, 0x50000, 0x60000, 0x70000, 0x80000};
extern "C" const s32 data_ov010_02121a0c[8] = {-0x4000, 0x4000, -0x4000, 0x4000, 0x4000, 0x4000, -0x4000, -0x4000};
extern "C" const u8 data_ov010_02121a2c[40] = {0,    1,    2,    3,    4,    0xff, 0xff, 0xff, 5,    6,
                                               7,    8,    0xff, 0xff, 0xff, 0xff, 9,    10,   0xb,  0xff,
                                               0xff, 0xff, 0xff, 0xff, 0xc,  0xd,  0xe,  0xf,  0xff, 0xff,
                                               0xff, 0xff, 0x10, 0x11, 0x12, 0xff, 0xff, 0xff, 0xff, 0xff};
extern "C" const s32 data_ov010_02121a54[4][4] = {{0x2d00, 0x3f00, 0x3c00, 0x3e00},
                                                  {0x3c00, 0x3800, 0x3b00, 0x2900},
                                                  {0x3f00, 0x4500, 0x3c00, 0x3600},
                                                  {0x4200, 0x3900, 0x3e00, 0x3800}};
extern "C" const s32 data_ov010_02121a94[40] = {-0x4000, 0,      0x6000,  0x1000, -0x6000, 0x1000, -0x1000, 0x2800,
                                                -0x1000, 0x1000, 0x4000,  0,      0x5000,  0x3000, -0x5000, 0x3000,
                                                0x1000,  0x2800, 0x1000,  0x1000, -0x4000, 0x6c00, 0x6000,  0x3000,
                                                -0x6000, 0x3000, -0x1800, 0x3000, -0x1800, 0x1800, 0x4000,  0x6c00,
                                                0x5000,  0x1000, -0x5000, 0x1000, 0x1800,  0x3000, 0x1800,  0x1800};
extern "C" const s32 data_ov010_02121b34[40] = {0,       0,      0x6000,  0x1000, -0x6000, 0x1000, -0x1000, 0x2800,
                                                -0x1000, 0x1000, -0x4000, 0x3600, 0x5000,  0x3000, -0x5000, 0x3000,
                                                0x1000,  0x2800, 0x1000,  0x1000, 0x4000,  0x3c00, 0x6000,  0x3000,
                                                -0x6000, 0x3000, -0x1800, 0x3000, -0x1800, 0x1800, 0,       0x6c00,
                                                0x5000,  0x1000, -0x5000, 0x1000, 0x1800,  0x3000, 0x1800,  0x1800};
extern "C" const s32 data_ov010_02121bd4[40] = {-0x4000, 0,      0x2800,  0x800,  -0x2800, 0x800,  -0x1000, 0x2800,
                                                -0x1000, 0x1000, 0x4000,  0,      0x3000,  0x1800, -0x3000, 0x1800,
                                                0x1000,  0x2800, 0x1000,  0x1000, -0x4000, 0x6c00, 0x3000,  0x1800,
                                                -0x3000, 0x1800, -0x1800, 0x3000, -0x1800, 0x1800, 0x4000,  0x6c00,
                                                0x2800,  0x800,  -0x2800, 0x800,  0x1800,  0x3000, 0x1800,  0x1800};
extern "C" const s32 data_ov010_02121c74[40] = {0,       0,      0x2800,  0x800,  -0x2800, 0x800,  -0x1000, 0x2800,
                                                -0x1000, 0x1000, -0x4000, 0x3600, 0x3000,  0x1800, -0x3000, 0x1800,
                                                0x1000,  0x2800, 0x1000,  0x1000, 0x4000,  0x3c00, 0x3000,  0x1800,
                                                -0x3000, 0x1800, -0x1800, 0x3000, -0x1800, 0x1800, 0,       0x6c00,
                                                0x2800,  0x800,  -0x2800, 0x800,  0x1800,  0x3000, 0x1800,  0x1800};

UnkStruct_020e683c::UnkStruct_020e683c() {
    data_ov010_0212a420 = this;
    mUnk_3aa4 = 0;
    s8 i = 0;
    for (; i < 32; i++) {
        mUnk_04[i].mUnk_aa = i;
    }
}

UnkStruct_020e683c::~UnkStruct_020e683c() {
    data_ov010_0212a420 = 0;
}

BOOL UnkStruct_020e683c::func_ov010_020e6834() {
    return 1;
}

BOOL UnkStruct_020e683c::func_ov010_020e6764(s32 a, UnkStruct_02039208 *b, u32 c, s16 d, s8 e, u32 f) {
    s8 i;
    UnkStruct_020e6334 *v1 = mUnk_04;
    if (mUnk_3aa4 >= 32) {
        func_ov010_020e65cc(mUnk_3a84[0]);
    }
    i = 0;
    for (; i < 32; i++) {
        if (v1->mUnk_ab == 0) {
            v1->func_ov010_020e5ac4(a, b, c, d, e, f);
            if (a == 22) {
                func_ov010_020e4538();
            }
            mUnk_3a84[mUnk_3aa4] = i;
            mUnk_3aa4 = mUnk_3aa4 + 1;
            return 1;
        }
        v1++;
    }
    return 0;
}

void UnkStruct_020e683c::func_ov010_020e6710() {
    s8 i = 0;
    for (; i < mUnk_3aa4; i++) {
        mUnk_04[mUnk_3a84[i]].func_ov010_020e59a8();
    }
}

void UnkStruct_020e683c::func_ov010_020e66bc() {
    s8 i = 0;
    for (; i < mUnk_3aa4; i++) {
        mUnk_04[mUnk_3a84[i]].func_ov010_020e5964();
    }
}

void UnkStruct_020e683c::func_ov010_020e65cc(s32 a) {
    s8 i = 0;
    for (; i < mUnk_3aa4; i++) {
        if (a == mUnk_3a84[i]) {
            mUnk_04[mUnk_3a84[i]].func_ov010_020e59ec();
            if (mUnk_04[mUnk_3a84[i]].mUnk_ac == 22) {
                func_ov010_020e4510();
            }
            s8 j = i + 1;
            while (j < mUnk_3aa4) {
                mUnk_3a84[i] = mUnk_3a84[j];
                i++;
                j++;
            }

            mUnk_3aa4 -= 1;
            return;
        }
    }
}

BOOL func_ov010_020e65b4(void) {
    return data_ov010_0212a420->func_ov010_020e6834();
}

BOOL func_ov010_020e657c(s8 a, UnkStruct_02039208 *b, s8 c) {
    return data_ov010_0212a420->func_ov010_020e6764(a, b, 0, 0, c, 0);
}

void func_ov010_020e653c(u32 a, UnkStruct_02039208 *b, u32 c, s16 d, s8 e, u32 f) {
    data_ov010_0212a420->func_ov010_020e6764(a, b, c, d, e, f);
}

void func_ov010_020e6524(void) {
    data_ov010_0212a420->func_ov010_020e6710();
}

void func_ov010_020e650c(void) {
    data_ov010_0212a420->func_ov010_020e66bc();
}

void func_ov010_020e64f0(s32 a) {
    data_ov010_0212a420->func_ov010_020e65cc(a);
}

extern "C" const s32 *data_ov010_02126a14[4] = {data_ov010_02121bd4, data_ov010_02121c74, data_ov010_02121a94,
                                                data_ov010_02121b34};

UnkStruct_020e6320::UnkStruct_020e6320() {}

UnkStruct_020e6334::UnkStruct_020e6334() {
    mUnk_aa = 0;
    mUnk_ab = 0;
    mUnk_ac = 0;
    Unk020e6334Fn v1 = 0;
    mUnk_04 = v1;
    mUnk_0c = v1;
}

UnkStruct_020e6334::~UnkStruct_020e6334() {}

UnkStruct_020e6320::~UnkStruct_020e6320() {}

BOOL UnkStruct_020e6334::func_ov010_020e5ac4(s32 a, UnkStruct_02039208 *b, u32 c, s16 d, s8 e, u32 f) {
    static Unk020e5ac4 v1[25] = {{&UnkStruct_020e6334::func_ov010_020e58e0, &UnkStruct_020e6334::func_ov010_020e588c,
                                  &UnkStruct_020e6334::func_ov010_020e57c4},
                                 {&UnkStruct_020e6334::func_ov010_020e58e0, &UnkStruct_020e6334::func_ov010_020e588c,
                                  &UnkStruct_020e6334::func_ov010_020e57c4},
                                 {&UnkStruct_020e6334::func_ov010_020e58e0, &UnkStruct_020e6334::func_ov010_020e588c,
                                  &UnkStruct_020e6334::func_ov010_020e57c4},
                                 {&UnkStruct_020e6334::func_ov010_020e58e0, &UnkStruct_020e6334::func_ov010_020e588c,
                                  &UnkStruct_020e6334::func_ov010_020e57c4},
                                 {&UnkStruct_020e6334::func_ov010_020e58e0, &UnkStruct_020e6334::func_ov010_020e588c,
                                  &UnkStruct_020e6334::func_ov010_020e57c4},
                                 {&UnkStruct_020e6334::func_ov010_020e58e0, &UnkStruct_020e6334::func_ov010_020e588c,
                                  &UnkStruct_020e6334::func_ov010_020e57c4},
                                 {&UnkStruct_020e6334::func_ov010_020e58e0, &UnkStruct_020e6334::func_ov010_020e588c,
                                  &UnkStruct_020e6334::func_ov010_020e57c4},
                                 {&UnkStruct_020e6334::func_ov010_020e58e0, &UnkStruct_020e6334::func_ov010_020e588c,
                                  &UnkStruct_020e6334::func_ov010_020e57c4},
                                 {&UnkStruct_020e6334::func_ov010_020e58e0, &UnkStruct_020e6334::func_ov010_020e588c,
                                  &UnkStruct_020e6334::func_ov010_020e57c4},
                                 {&UnkStruct_020e6334::func_ov010_020e58e0, &UnkStruct_020e6334::func_ov010_020e588c,
                                  &UnkStruct_020e6334::func_ov010_020e57c4},
                                 {&UnkStruct_020e6334::func_ov010_020e553c, &UnkStruct_020e6334::func_ov010_020e54f0,
                                  &UnkStruct_020e6334::func_ov010_020e5428},
                                 {&UnkStruct_020e6334::func_ov010_020e553c, &UnkStruct_020e6334::func_ov010_020e54f0,
                                  &UnkStruct_020e6334::func_ov010_020e5428},
                                 {&UnkStruct_020e6334::func_ov010_020e553c, &UnkStruct_020e6334::func_ov010_020e54f0,
                                  &UnkStruct_020e6334::func_ov010_020e5428},
                                 {&UnkStruct_020e6334::func_ov010_020e553c, &UnkStruct_020e6334::func_ov010_020e54f0,
                                  &UnkStruct_020e6334::func_ov010_020e5428},
                                 {&UnkStruct_020e6334::func_ov010_020e553c, &UnkStruct_020e6334::func_ov010_020e54f0,
                                  &UnkStruct_020e6334::func_ov010_020e5428},
                                 {&UnkStruct_020e6334::func_ov010_020e5424, &UnkStruct_020e6334::func_ov010_020e53dc,
                                  &UnkStruct_020e6334::func_ov010_020e5338},
                                 {&UnkStruct_020e6334::func_ov010_020e5424, &UnkStruct_020e6334::func_ov010_020e53dc,
                                  &UnkStruct_020e6334::func_ov010_020e50b4},
                                 {&UnkStruct_020e6334::func_ov010_020e5424, &UnkStruct_020e6334::func_ov010_020e53dc,
                                  &UnkStruct_020e6334::func_ov010_020e4fac},
                                 {&UnkStruct_020e6334::func_ov010_020e4f74, &UnkStruct_020e6334::func_ov010_020e4ef8,
                                  &UnkStruct_020e6334::func_ov010_020e4ed4},
                                 {&UnkStruct_020e6334::func_ov010_020e4eb8, &UnkStruct_020e6334::func_ov010_020e4e68,
                                  &UnkStruct_020e6334::func_ov010_020e4de8},
                                 {&UnkStruct_020e6334::func_ov010_020e4dcc, &UnkStruct_020e6334::func_ov010_020e4d7c,
                                  &UnkStruct_020e6334::func_ov010_020e4de8},
                                 {&UnkStruct_020e6334::func_ov010_020e4c3c, &UnkStruct_020e6334::func_ov010_020e4b6c,
                                  &UnkStruct_020e6334::func_ov010_020e4a6c},
                                 {&UnkStruct_020e6334::func_ov010_020e481c, &UnkStruct_020e6334::func_ov010_020e4710,
                                  &UnkStruct_020e6334::func_ov010_020e4550},
                                 {&UnkStruct_020e6334::func_ov010_020e4378, &UnkStruct_020e6334::func_ov010_020e4280,
                                  &UnkStruct_020e6334::func_ov010_020e415c},
                                 {&UnkStruct_020e6334::func_ov010_020e57c0, &UnkStruct_020e6334::func_ov010_020e573c,
                                  &UnkStruct_020e6334::func_ov010_020e555c}};
    mUnk_ab = 1;
    mUnk_ac = a;
    mUnk_2c.x = b->x;
    mUnk_2c.y = b->y;
    mUnk_2c.z = b->z;
    mUnk_7c = c;
    mUnk_a8 = d;
    mUnk_af = e;
    mUnk_b0 = f;
    mUnk_3c.x = 0;
    mUnk_3c.y = 0;
    mUnk_3c.z = 0;
    Unk020e6334Fn v2 = 0;
    mUnk_0c = v2;
    mUnk_04 = v1[mUnk_ac].mUnk_08;
    (this->*v1[mUnk_ac].mUnk_00)();
    func_ov010_020e59f8(v1[mUnk_ac].mUnk_10);
    return 1;
}

void UnkStruct_020e6334::func_ov010_020e59f8(Unk020e6334Fn a) {
    if (mUnk_0c == a) {
        return;
    }
    if (mUnk_0c != 0) {
        mUnk_ad = -1;
        (this->*mUnk_0c)();
    }
    mUnk_0c = a;
    mUnk_ad = 0;
    (this->*mUnk_0c)();
}

void UnkStruct_020e6334::func_ov010_020e59ec() {
    mUnk_ab = 0;
}

void UnkStruct_020e6334::func_ov010_020e59a8() {
    if (mUnk_04 != 0) {
        (this->*mUnk_04)();
    }
}

void UnkStruct_020e6334::func_ov010_020e5964() {
    if (mUnk_0c != 0) {
        (this->*mUnk_0c)();
    }
}

void UnkStruct_020e6334::func_ov010_020e5940() {
    VEC_Add(func_ov010_020e5920_inline(&mUnk_2c), &mUnk_3c, func_ov010_020e5920_inline(&mUnk_2c));
}

void UnkStruct_020e6334::func_ov010_020e5920(UnkStruct_02039208 *a) {
    VEC_Add(func_ov010_020e5920_inline(&mUnk_2c), (Vec3 *) &a->x, func_ov010_020e5920_inline(&mUnk_2c));
}

void UnkStruct_020e6334::func_ov010_020e58fc() {
    mUnk_3c.y = mUnk_3c.y + mUnk_78;
    if (mUnk_3c.y < mUnk_4c.y) {
        mUnk_3c.y = mUnk_4c.y;
    }
}

void UnkStruct_020e6334::func_ov010_020e58e0() {
    mUnk_a0 = func_02020608(mUnk_af)->mUnk_2be;
}

void UnkStruct_020e6334::func_ov010_020e588c() {
    func_0200d578(data_ov054_0216fd50[mUnk_ac], mUnk_2c.x, mUnk_2c.y, 12, 0, 1, 0, 0, 0, 0);
}

void UnkStruct_020e6334::func_ov010_020e57c4() {
    UnkStruct_021284e8 *v1 = func_02020608(mUnk_af);
    if (mUnk_a0 != v1->mUnk_2be) {
        func_ov010_020e64f0(mUnk_aa);
        return;
    }
    if (mUnk_ad == 0) {
        mUnk_ad = mUnk_ad + 1;
        mUnk_ae = 0x28;
        return;
    }
    if (mUnk_ad == -1) {
        return;
    }
    mUnk_3c.y = mUnk_3c.y + 0x100;
    if (mUnk_3c.y > 0xc00) {
        mUnk_3c.y = 0xc00;
    }
    func_ov010_020e5940();
    s32 v2 = -data_ov000_020cad94[mUnk_af];
    if (mUnk_ac == 8) {
        v2 = v2 - 0x8000;
    } else {
        v2 = v2 - 0x3000;
    }
    if (mUnk_2c.y > v2) {
        mUnk_2c.y = v2;
    }
    if (mUnk_ae != 0) {
        mUnk_ae = mUnk_ae - 1;
    } else {
        func_ov010_020e64f0(mUnk_aa);
    }
}

void UnkStruct_020e6334::func_ov010_020e57c0() {}

void UnkStruct_020e6334::func_ov010_020e573c() {
    UnkStruct_020391e8 v1;
    v1.mUnk_04 = mUnk_5c.x;
    v1.mUnk_08 = mUnk_5c.y;
    func_0200d578(data_ov011_0212ee74[mUnk_b0], mUnk_2c.x, mUnk_2c.y + 0x8000, 0, (u8) mUnk_94, 3, (s32 *) &v1, 0, 0,
                  0);
}

void UnkStruct_020e6334::func_ov010_020e555c() {
    if (mUnk_ad == 0) {
        mUnk_ad = mUnk_ad + 1;
        mUnk_3c.y = 0x3000;
        mUnk_4c.y = -0x4000;
        mUnk_78 = -0x300;
        mUnk_5c.x = 0x1000;
        mUnk_5c.y = 0x1000;
        mUnk_a0 = 0;
        mUnk_a2 = 0;
        mUnk_a4 = 0;
        mUnk_a6 = 0;
        mUnk_90 = 5;
        mUnk_94 = 0;
        return;
    }
    if (mUnk_ad == -1) {
        return;
    }
    if (mUnk_a0 == 0) {
        func_ov010_020e58fc();
        func_ov010_020e5940();
        if (mUnk_3c.y <= -0x1800) {
            mUnk_ae = 8;
            mUnk_a0 = 1;
        }
    } else if (mUnk_a0 == 1) {
        if (mUnk_ae != 0) {
            mUnk_ae = mUnk_ae - 1;
        }
        if (mUnk_ae == 0) {
            if (mUnk_b0 == 7) {
                mUnk_a0 = 2;
            } else {
                func_ov010_020e64f0(mUnk_aa);
            }
        }
    }
    if (mUnk_b0 != 7) {
        return;
    }
    if (mUnk_a2 == 0) {
        mUnk_5c.x = mUnk_5c.x + 0x80;
        if (mUnk_5c.x >= 0x1800) {
            mUnk_5c.x = 0x1800;
            mUnk_a2 = 1;
        }
    } else {
        mUnk_5c.x = mUnk_5c.x - 0x80;
        if (mUnk_5c.x <= 0x1000) {
            mUnk_5c.x = 0x1000;
            mUnk_a2 = 0;
            mUnk_a4 = mUnk_a4 + 1;
            if (mUnk_a4 >= 4) {
                func_ov010_020e64f0(mUnk_aa);
            }
        }
    }
    mUnk_5c.y = mUnk_5c.x;
    if (mUnk_90 != 0) {
        mUnk_90 = mUnk_90 - 1;
    }
    if (mUnk_90 != 0) {
        return;
    }
    mUnk_90 = 5;
    mUnk_a6 = mUnk_a6 + 1;
    if (mUnk_a6 >= 4) {
        mUnk_a6 = 0;
    }
    mUnk_94 = data_ov010_021219c4[mUnk_a6];
}

void UnkStruct_020e6334::func_ov010_020e553c() {
    mUnk_a0 = 0;
    mUnk_a2 = 0;
    mUnk_a4 = mUnk_ac - 10;
    mUnk_a6 = 0;
}

void UnkStruct_020e6334::func_ov010_020e54f0() {
    func_0200d578(data_ov011_0212f08c[mUnk_a2], mUnk_2c.x, mUnk_2c.y, 0, 0, 0, 0, 0, 0, 0);
}

void UnkStruct_020e6334::func_ov010_020e5428() {
    if (mUnk_ad == 0) {
        mUnk_ad = mUnk_ad + 1;
        mUnk_ae = 0;
    } else if (mUnk_ad != -1) {
        mUnk_ae = mUnk_ae + 1;
        if (mUnk_ae >= data_ov010_021219ac[mUnk_a4]) {
            mUnk_ae = 0;
            mUnk_a0 = mUnk_a0 + 1;
            if (mUnk_a0 >= data_ov010_021219b4[mUnk_a4]) {
                func_ov010_020e64f0(mUnk_aa);
                return;
            }
        }
        mUnk_a2 = data_ov010_02121a2c[(u8) (mUnk_a4 << 3) + mUnk_a0];
    }
}

void UnkStruct_020e6334::func_ov010_020e5424() {}

void UnkStruct_020e6334::func_ov010_020e53dc() {
    func_0200d578(&data_ov052_0215c4a8, mUnk_2c.x, mUnk_2c.y, 12, 0, 1, 0, 0, 0, 0);
}

void UnkStruct_020e6334::func_ov010_020e5338() {
    if (mUnk_ad == 0) {
        mUnk_ad = mUnk_ad + 1;
        mUnk_3c.y = 0x2800;
        mUnk_ae = 0x28;
        mUnk_a0 = 0;
    } else if (mUnk_ad != -1) {
        mUnk_3c.y = mUnk_3c.y - 0x100;
        if (mUnk_3c.y < 0) {
            mUnk_3c.y = 0;
        }
        if (mUnk_ae == 0) {
            func_ov010_020e59f8(data_ov010_021267cc);
        } else {
            mUnk_ae = mUnk_ae - 1;
            func_ov010_020e5940();
            mUnk_a0 = mUnk_a0 + 1;
        }
    }
}

void UnkStruct_020e6334::func_ov010_020e51c8() {
    s32 c;
    if (mUnk_ad == 0) {
        mUnk_ad = mUnk_ad + 1;
        s32 v1 = func_020202e0(mUnk_af) + 1;
        if (v1 >= 8) {
            v1 = 8;
        }
        func_020202f0(mUnk_af, v1);
    } else if (mUnk_ad != -1) {
        s32 v1 = func_020202e0(mUnk_af);
        UnkStruct_02039208 a;
        UnkStruct_02039208 b;
        s32 v2 = data_02085a7c;
        s32 v4 = func_ov010_020e51c8_inline(v2);
        s32 v3 = data_ov000_020cad94[v2];
        s32 v5 = -v3;
        b.x = data_ov010_021219ec[v1 - 1];
        b.y = 0x20000;
        b.z = 0;
        c = v5 - mUnk_2c.y;
        a.x = mUnk_2c.x - v4;
        a.y = c;
        a.z = 0;
        if (func_02043e30((UnkStruct_02039208 *) (&a), (UnkStruct_02039208 *) (&b), 0x8000) == 1) {
            if (func_020202c0(mUnk_af) < v1) {
                func_020202d0(mUnk_af, v1);
            }
            func_02012398(0x17b, &mUnk_2c);
            func_ov010_020e64f0(mUnk_aa);
            return;
        }
        mUnk_2c.x = a.x + v4;
        mUnk_2c.y = v5 - a.y;
        mUnk_a0 = mUnk_a0 + 1;
    }
}

void UnkStruct_020e6334::func_ov010_020e50b4() {
    s32 v3 = data_02085a7c;
    s32 v1;
    s32 v2 = data_ov000_020cae1c[v3];
    v1 = -data_ov000_020cad94[v3];
    if (mUnk_ad == 0) {
        mUnk_ad = mUnk_ad + 1;
        mUnk_a0 = 0;
        mUnk_3c.x = 0x1800;
        mUnk_3c.y = 0;
        mUnk_3c.z = 0;
        mUnk_4c.x = 0x4000;
        mUnk_4c.y = -0x8000;
        mUnk_4c.z = 0;
        mUnk_78 = 0x300;
        mUnk_80 = mUnk_2c.x;
        mUnk_84 = mUnk_2c.y;
        mUnk_2c.x = v2 + mUnk_80;
        mUnk_2c.y = v1 - mUnk_84;
    } else if (mUnk_ad != -1) {
        func_ov010_020e58fc();
        mUnk_80 = mUnk_80 + mUnk_3c.x;
        mUnk_84 = mUnk_84 + mUnk_3c.y;
        mUnk_a0 = mUnk_a0 + 1;
        mUnk_2c.x = v2 + mUnk_80;
        mUnk_2c.y = v1 - mUnk_84;
        if (mUnk_84 >= 0xe0000) {
            func_ov010_020e64f0(mUnk_aa);
        }
    }
}

void UnkStruct_020e6334::func_ov010_020e4fac() {
    s32 v1;
    s32 v2;
    if (mUnk_ad == 0) {
        UnkStruct_021284e8 *v3 = data_ov000_020ca858(mUnk_2c.x >> 12, mUnk_2c.y >> 12, &v1, &v2);
        mUnk_ad = mUnk_ad + 1;
        mUnk_a0 = 0;
        mUnk_3c.x = data_ov010_021219bc[v3->mUnk_2bd ^ 1];
        mUnk_3c.y = 0;
        mUnk_3c.z = 0;
        mUnk_4c.x = 0x4000;
        mUnk_4c.y = -0x8000;
        mUnk_4c.z = 0;
        mUnk_78 = -0x300;
    } else if (mUnk_ad != -1) {
        func_ov010_020e58fc();
        func_ov010_020e5940();
        mUnk_a0 = mUnk_a0 + 1;
        s32 v4 = data_ov000_020cad94[data_02085a7c];
        if (-(v4 + mUnk_2c.y) >= 0xe0000) {
            func_ov010_020e64f0(mUnk_aa);
        }
    }
}

void UnkStruct_020e6334::func_ov010_020e4f74() {
    mUnk_14.func_0200b510(data_ov011_0212ed10, 1, 2, 0x1000, 0);
}

void UnkStruct_020e6334::func_ov010_020e4ef8() {
    s16 v1[2];
    UnkStruct_020391e8 v2;
    v1[0] = 0;
    v1[1] = 0;
    v2.mUnk_04 = 0x1000;
    v2.mUnk_08 = 0x1000;
    mUnk_14.func_0200b3f4(mUnk_2c.x, mUnk_2c.y + 0x4000, mUnk_b0, 0, 3, &v2, 0, v1, 0);
}

void UnkStruct_020e6334::func_ov010_020e4ed4() {
    if (mUnk_14.func_0200b44c() != 0) {
        func_ov010_020e64f0(mUnk_aa);
    }
}

void UnkStruct_020e6334::func_ov010_020e4eb8() {
    mUnk_a0 = 0;
    mUnk_a2 = 5;
    mUnk_ae = 2;
}

void UnkStruct_020e6334::func_ov010_020e4e68() {
    func_0200d578(data_ov011_0212ee5c[mUnk_a0], mUnk_2c.x, mUnk_2c.y, 4, 0, 0, 0, 0, 0, 0);
}

void UnkStruct_020e6334::func_ov010_020e4de8() {
    if (mUnk_ad == 0) {
        mUnk_ad = mUnk_ad + 1;
        mUnk_a0 = 0;
        mUnk_ae = 2;
    } else if (mUnk_ad != -1) {
        if (func_020433c8(&mUnk_ae) == 0) {
            mUnk_a0 = mUnk_a0 + 1;
            if (mUnk_a0 <= mUnk_a2) {
                mUnk_ae = 2;
            } else {
                mUnk_a0 = mUnk_a2;
                func_ov010_020e64f0(mUnk_aa);
            }
        }
    }
}

void UnkStruct_020e6334::func_ov010_020e4dcc() {
    mUnk_a0 = 0;
    mUnk_a2 = 4;
    mUnk_ae = 2;
}

void UnkStruct_020e6334::func_ov010_020e4d7c() {
    func_0200d578(data_ov011_0212ed70[mUnk_a0], mUnk_2c.x, mUnk_2c.y, 4, 0, 0, 0, 0, 0, 0);
}

void UnkStruct_020e6334::func_ov010_020e4c3c() {
    u32 v1 = func_0200e6f4() & 0x7fff;
    const s32 *v2;
    u32 b;
    b = v1 * 3 >> 15;
    v2 = data_ov010_02121a54[b];
    UnkStruct_02039208 a(mUnk_2c);
    a.x = a.x - 0xc000;
    s32 i = 0;
    for (; i < 4; i++) {
        s32 v3;
        s32 v4;
        mUnk_b4[i].mUnk_04.x = a.x;
        mUnk_b4[i].mUnk_04.y = a.y;
        mUnk_b4[i].mUnk_04.z = a.z;
        a.x = a.x + 0x6c00;
        if (mUnk_a8 == 1) {
            b = v1 * 3 >> 15;
            v2 = data_ov010_02121a54[(s32) b];
            v3 = -data_ov010_021219cc[3 - i];
            v4 = v2[3 - i];
        } else {
            b = v1 * 3 >> 15;
            v2 = v2;
            v2 = data_ov010_02121a54[b];
            v3 = data_ov010_021219cc[i];
            v4 = v2[i];
        }
        mUnk_b4[i].mUnk_14.x = v3;
        mUnk_b4[i].mUnk_14.y = v4;
        mUnk_b4[i].mUnk_14.z = 0;
        mUnk_b4[i].mUnk_00 = (func_0200e6f4() & 0x7fff) * 3 >> 15;
        mUnk_b4[i].mUnk_01 = (func_0200e6f4() & 0x7fff) * 3 >> 15 & 1;
    }

    mUnk_4c.x = 0;
    mUnk_4c.y = -0x7fff;
    mUnk_4c.z = 0;
    mUnk_a0 = 0;
    mUnk_78 = -0x400;
    mUnk_ae = 0x3c;
}

void UnkStruct_020e6334::func_ov010_020e4b6c() {
    u8 v1[3] = {0, 2, 0xff};
    u8 v3 = v1[mUnk_b0 & 3];
    UnkStruct_020391e8 v2;
    if ((mUnk_b0 & 0x100) != 0) {
        v2.mUnk_04 = 0x800;
        v2.mUnk_08 = 0x800;
    } else {
        v2.mUnk_04 = 0x1000;
        v2.mUnk_08 = 0x1000;
    }
    s32 i = 0;
    for (; i < 4; i++) {
        func_0200d578(data_ov011_0212ea58[mUnk_b4[i].mUnk_01], mUnk_b4[i].mUnk_04.x, mUnk_b4[i].mUnk_04.y, 0, v3, 1,
                      (s32 *) &v2, 0, 0, 0);
    }
}

void UnkStruct_020e6334::func_ov010_020e4a6c() {
    if (mUnk_ad == 0) {
        mUnk_ad = mUnk_ad + 1;
    } else if (mUnk_ad != -1) {
        mUnk_ae = mUnk_ae - 1;
        if (mUnk_ae == 0) {
            func_ov010_020e64f0(mUnk_aa);
        }
        mUnk_a0 = mUnk_a0 + 1;
        mUnk_a0 = mUnk_a0 & 7;
        s32 i = 0;
        for (; i < 4; i++) {
            mUnk_2c.x = mUnk_b4[i].mUnk_04.x;
            mUnk_2c.y = mUnk_b4[i].mUnk_04.y;
            mUnk_2c.z = mUnk_b4[i].mUnk_04.z;
            mUnk_3c.x = mUnk_b4[i].mUnk_14.x;
            mUnk_3c.y = mUnk_b4[i].mUnk_14.y;
            mUnk_3c.z = mUnk_b4[i].mUnk_14.z;
            func_ov010_020e58fc();
            func_ov010_020e5940();
            mUnk_b4[i].mUnk_14.x = mUnk_3c.x;
            mUnk_b4[i].mUnk_14.y = mUnk_3c.y;
            mUnk_b4[i].mUnk_14.z = mUnk_3c.z;
            mUnk_b4[i].mUnk_04.x = mUnk_2c.x;
            mUnk_b4[i].mUnk_04.y = mUnk_2c.y;
            mUnk_b4[i].mUnk_04.z = mUnk_2c.z;
            if (mUnk_a0 == 0) {
                mUnk_b4[i].mUnk_01 = mUnk_b4[i].mUnk_01 ^ 1;
            }
        }
    }
}

void UnkStruct_020e6334::func_ov010_020e481c() {
    s8 v1 = 0;
    mUnk_78 = -0x300;
    mUnk_4c.x = 0;
    mUnk_4c.y = -0x4000;
    mUnk_4c.z = 0;
    s8 v2 = mUnk_af & 3;
    if (data_ov010_0212a41c >= 16) {
        mUnk_ae = 0x40;
        mUnk_90 = 2;
    } else if (data_ov010_0212a41c >= 12) {
        mUnk_ae = 0x60;
        mUnk_90 = 3;
    } else {
        mUnk_ae = 0x80;
        mUnk_90 = 4;
    }
    if (v2 != 3) {
        if (func_ov010_020e481c_inline(func_02020608(v2)) != 0) {
            v1 = 2;
        }
    }
    if ((((func_0200e6f4() & 0x7fff) << 15) >> 15 & 1) != 0) {
        v1 = v1 + 1;
    }
    const s32 *v3 = data_ov010_02126a14[v1];
    u32 v4 = mUnk_b0 & 3;
    s32 i;
    UnkStruct_020e6320 *v5 = mUnk_144;
    for (i = 0; i < mUnk_90; i++) {
        mUnk_2c.z = 0;
        v5->mUnk_04.x = mUnk_2c.x;
        v5->mUnk_04.y = mUnk_2c.y;
        v5->mUnk_04.z = mUnk_2c.z;
        v5->mUnk_04.x = v5->mUnk_04.x + v3[0];
        v5->mUnk_04.y = v5->mUnk_04.y + v3[1];
        if (v4 == 0) {
            v5->mUnk_14.x = v3[2];
            v5->mUnk_14.y = v3[3];
        } else if (v4 == 1) {
            v5->mUnk_14.x = v3[4];
            v5->mUnk_14.y = v3[5];
        } else if (v4 == 2) {
            v5->mUnk_14.x = v3[6];
            v5->mUnk_14.y = v3[7];
        } else if (v4 == 3) {
            v5->mUnk_14.x = v3[8];
            v5->mUnk_14.y = v3[9];
        }
        if ((((func_0200e6f4() & 0x7fff) << 15) >> 15 & 1) != 0) {
            v5->mUnk_14.x = v5->mUnk_14.x + ((((func_0200e6f4() & 0x7fff) << 15) >> 15) & 0x7ff);
        } else {
            v5->mUnk_14.x = v5->mUnk_14.x - ((((func_0200e6f4() & 0x7fff) << 15) >> 15) & 0x7ff);
        }
        u32 v6 = (func_0200e6f4() & 0x7fff) << 15;
        v5->mUnk_14.y = v5->mUnk_14.y + ((v6 >> 15) & 0xfff);
        v5->mUnk_01 = (i & 1) << 1;
        v5++;
        v3 += 10;
    }
}

void UnkStruct_020e6334::func_ov010_020e4710() {
    u8 v1 = mUnk_b0 >> 8 & 0xf;
    s32 i;
    if (v1 >= 8) {
        v1 = 0;
    }
    UnkStruct_02039208 a;
    UnkStruct_020391f8 b(mUnk_6c);
    UnkStruct_020e6320 *v2 = mUnk_144;
    for (i = 0; i < mUnk_90; i++) {
        a.x = v2->mUnk_04.x;
        a.y = v2->mUnk_04.y;
        a.z = v2->mUnk_04.z;
        func_ov000_020a04c0(&a, &b, 1);
        func_0200d578(data_ov011_0212f23c[(u8) (v1 << 2) + v2->mUnk_01], a.x, a.y, 0, 0, 1, 0, 0, 0, 0);
        v2++;
    }
}

void UnkStruct_020e6334::func_ov010_020e4550() {
    s32 i;
    UnkStruct_020e6320 *v1;
    if (mUnk_ad == 0) {
        mUnk_a2 = 0;
        mUnk_ad = mUnk_ad + 1;
    } else if (mUnk_ad != -1) {
        mUnk_ae = mUnk_ae - 1;
        if (mUnk_ae == 0) {
            func_ov010_020e64f0(mUnk_aa);
            return;
        }
        mUnk_a2 = mUnk_a2 + 1;
        mUnk_a2 = mUnk_a2 & 7;
        v1 = mUnk_144;
        for (i = 0; i < mUnk_90; i++) {
            mUnk_2c.x = v1->mUnk_04.x;
            mUnk_2c.y = v1->mUnk_04.y;
            mUnk_2c.z = v1->mUnk_04.z;
            mUnk_3c.x = v1->mUnk_14.x;
            mUnk_3c.y = v1->mUnk_14.y;
            mUnk_3c.z = v1->mUnk_14.z;
            func_ov010_020e58fc();
            UnkStruct_02039208 a(mUnk_3c);
            if ((mUnk_b0 & 0x10) != 0) {
                a.x = a.x >> 8;
                a.y = a.y >> 8;
                a.z = a.z >> 8;
            }
            {
                UnkStruct_02039208 b(a.x, a.y, a.z);
                func_ov010_020e5920(&b);
            }
            v1->mUnk_14.x = mUnk_3c.x;
            v1->mUnk_14.y = mUnk_3c.y;
            v1->mUnk_14.z = mUnk_3c.z;
            v1->mUnk_04.x = mUnk_2c.x;
            v1->mUnk_04.y = mUnk_2c.y;
            v1->mUnk_04.z = mUnk_2c.z;
            if (mUnk_a2 == 0) {
                v1->mUnk_01 = v1->mUnk_01 + 1;
                v1->mUnk_01 = v1->mUnk_01 & 3;
            }
            v1++;
        }
    }
}

void func_ov010_020e4538(void) {
    data_ov010_0212a41c = data_ov010_0212a41c + 1;
}

void func_ov010_020e4510(void) {
    data_ov010_0212a41c = data_ov010_0212a41c - 1;
    if (data_ov010_0212a41c < 0) {
        data_ov010_0212a41c = 0;
    }
}

void UnkStruct_020e6334::func_ov010_020e4378() {
    s32 i = 0;
    u8 v1 = mUnk_b0 & 1;
    mUnk_78 = -0x300;
    mUnk_4c.x = i;
    mUnk_4c.y = -0x4000;
    mUnk_4c.z = i;
    UnkStruct_020e6320 *v2 = mUnk_144;
    for (; i < 4; i++) {
        v2->mUnk_04.x = mUnk_2c.x;
        v2->mUnk_04.y = mUnk_2c.y;
        v2->mUnk_04.z = mUnk_2c.z;
        v2->mUnk_04.x = v2->mUnk_04.x + (data_ov010_02121a0c[i] << v1);
        v2->mUnk_04.y = v2->mUnk_04.y + (data_ov010_02121a0c[i + 4] << v1);
        if (v1 != 0) {
            u32 v3 = ((func_0200e6f4() & 0x7fff) * 5) >> 15;
            v2->mUnk_04.x = v2->mUnk_04.x + (v3 << 12);
            u32 v4 = ((func_0200e6f4() & 0x7fff) * 5) >> 15;
            v2->mUnk_04.y = v2->mUnk_04.y + (v4 << 12);
        }
        v2->mUnk_14.x = data_ov010_021219dc[i];
        if ((((func_0200e6f4() & 0x7fff) << 1) >> 15) != 0) {
            u32 v5 = ((func_0200e6f4() & 0x7fff) * 5) >> 15;
            v2->mUnk_14.x = v2->mUnk_14.x + v5 * 0x300;
        } else {
            u32 v5 = ((func_0200e6f4() & 0x7fff) * 5) >> 15;
            v2->mUnk_14.x = v2->mUnk_14.x - v5 * 0x300;
        }
        v2->mUnk_14.y = ((((func_0200e6f4() & 0x7fff) * 5) >> 15) << 10) + 0x1000;
        v2->mUnk_01 = ((func_0200e6f4() & 0x7fff) << 2) >> 15;
        v2->mUnk_00 = i & 1;
        v2++;
    }
}

void UnkStruct_020e6334::func_ov010_020e4280() {
    UnkStruct_02039208 a;
    s32 i = 0;
    UnkStruct_020e6320 *v1 = mUnk_144;
    UnkStruct_020391f8 b = mUnk_6c;
    u8 v2 = mUnk_b0 & 1;
    for (; i < 4; i++) {
        a.x = v1->mUnk_04.x;
        a.y = v1->mUnk_04.y;
        a.z = v1->mUnk_04.z;
        func_ov000_020a04c0(&a, &b, 1);
        func_0200d578(data_ov054_0216fa18[v2 ^ 1][0][v1->mUnk_01][0], a.x, a.y, v1->mUnk_00, 0, 0, 0, 0, 0, 0);
        v1++;
    }
}

void UnkStruct_020e6334::func_ov010_020e415c() {
    s32 i;
    UnkStruct_020e6320 *v1 = mUnk_144;
    if (mUnk_ad == 0) {
        mUnk_ae = 0x80;
        mUnk_ad = mUnk_ad + 1;
    } else if (mUnk_ad != -1) {
        mUnk_ae = mUnk_ae - 1;
        if (mUnk_ae == 0) {
            func_ov010_020e64f0(mUnk_aa);
            return;
        }
        for (i = 0; i < 4; i++) {
            mUnk_2c.x = v1->mUnk_04.x;
            mUnk_2c.y = v1->mUnk_04.y;
            mUnk_2c.z = v1->mUnk_04.z;
            mUnk_3c.x = v1->mUnk_14.x;
            mUnk_3c.y = v1->mUnk_14.y;
            mUnk_3c.z = v1->mUnk_14.z;
            func_ov010_020e58fc();
            func_ov010_020e5940();
            v1->mUnk_14.x = mUnk_3c.x;
            v1->mUnk_14.y = mUnk_3c.y;
            v1->mUnk_14.z = mUnk_3c.z;
            v1->mUnk_04.x = mUnk_2c.x;
            v1->mUnk_04.y = mUnk_2c.y;
            v1->mUnk_04.z = mUnk_2c.z;
            if ((mUnk_ae & 3) == 0) {
                v1->mUnk_01 = v1->mUnk_01 + 1;
                if (v1->mUnk_01 == 4) {
                    v1->mUnk_01 = 0;
                }
            }
            v1++;
        }
    }
}
