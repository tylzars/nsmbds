#include "ov010/code_020e6320.h"
#include "ov010/code_020e5ac4.h"
#include "ov010/code_020e4ef8.h"
#include "main/code_020119e8.h"
#include "main/code_0201fb30.h"
#include "ov000/code_020986e0.h"
#include "ov010/code_02108bec.h"
#include "ov010/code_020e39dc.h"
#include "ov010/code_020e24a8.h"
#include "ov010/code_020e6c10.h"
#include "ov010/code_020e8168.h"
#include "ov000/code_020a9c8c.h"
#include "ov000/code_020a3e04.h"

static inline Vec3 *func_ov010_020e6f0c_inline(UnkStruct_02039208 *p) {
    return p;
}

static inline BOOL func_ov010_020e7490_inline(UnkStruct_021284e8 *a) {
    return a->mUnk_7ac == 3;
}

inline UnkStruct_02039208::UnkStruct_02039208() {}

extern "C" const s32 data_ov010_02121d24[2] = {0x2000, -0x2000};
extern "C" const s32 data_ov010_02121d1c[2] = {-0x1200, 0x1200};
extern "C" const s32 data_ov010_02121d2c[2] = {0x100, -0x100};
extern "C" const s32 data_ov010_02121d34[2] = {1, 0};
UnkStruct_020a6c28 data_ov010_0212a7b4;
extern "C" const s32 data_ov010_02121d14[2] = {-0x100, 0x100};
extern "C" const Unk0200ace4 data_ov010_02121d3c = {0, 0x8000, 0x40000, 0x8000};
extern "C" const Unk020a47a0 data_ov010_02121da0 = {0x4000, 0x7000, 0x4000, 0xd000, 4,
                                                    0,      0x11,   0,      0,      func_ov010_020e7ac4};
UnkStruct_0201d9b8 data_ov010_0212a6d0;
extern "C" const Unk020a47a0 data_ov010_02121d4c = {0, 0xd000, 0x8000, 0x3000, 4, 0, 0x11, 0, 0, func_ov010_020e7ac4};
UnkStruct_020e6da4 *data_ov010_0212a680;
extern "C" const Unk020a47a0 data_ov010_02121d68 = {0, 0x1000, 0x8000, 0x3000, 4, 0, 0x11, 0, 0, func_ov010_020e7ac4};
extern "C" const Unk020a47a0 data_ov010_02121d84 = {-0x4000, 0x7000, 0x4000, 0xd000, 4,
                                                    0,       0x11,   0,      0,      func_ov010_020e7ac4};
UnkStruct_020a4820 data_ov010_0212a704;
Unk020e73e0Fn data_ov010_0212a6a8[5] = {
    &UnkStruct_020e73e0::func_ov010_020e787c, &UnkStruct_020e73e0::func_ov010_020e7ce4,
    &UnkStruct_020e73e0::func_ov010_020e812c, &UnkStruct_020e73e0::func_ov010_020e8930,
    &UnkStruct_020e73e0::func_ov010_020e8df4};

BOOL UnkStruct_020e73e0::func_ov010_020e7864() {
    ((UnkStruct_020e6334 *) this)->func_ov010_020e69f4();
    return 1;
}

BOOL UnkStruct_020e73e0::func_ov010_020e7630() {
    if (mUnk_b2 == 0) {
        mUnk_b2 = mUnk_b2 + 1;
        mUnk_98 = data_ov010_02121d34[mUnk_ab];
        mUnk_94 = 0;
        mUnk_3c.x = data_ov010_02121d24[mUnk_ab];
        mUnk_3c.y = 0x1600;
        mUnk_3c.z = 0;
        mUnk_90 = 0;
        mUnk_a6 = 0x40;
        mUnk_8c = 0x20;
        mUnk_7c = 9;
        mUnk_88 = 0;
        mUnk_5c.mUnk_04 = 0;
        mUnk_5c.mUnk_06 = 0x4000;
        mUnk_5c.mUnk_08 = 0;
    } else if (mUnk_b2 != -1) {
        if (mUnk_7c != 0) {
            mUnk_7c = mUnk_7c - 1;
        }
        if (mUnk_8c != 0) {
            mUnk_8c = mUnk_8c - 1;
        }
        if (mUnk_7c == 1) {
            mUnk_2c.z = 0x180000;
        }
        mUnk_90 = mUnk_90 + 1;
        if ((mUnk_98 & 0x80) == 0 && mUnk_a6 == 0) {
            u8 v1 = mUnk_98 & 1;
            mUnk_3c.x = mUnk_3c.x + data_ov010_02121d2c[v1];
            if (mUnk_3c.x == data_ov010_02121d24[v1]) {
                mUnk_a6 = 0x30;
                mUnk_98 = mUnk_98 + 1;
                if (mUnk_94 != 0) {
                    mUnk_98 = 0xff;
                }
            }
        }
        if ((mUnk_90 & 1) == 0 && (mUnk_94 < 1 || mUnk_3c.y != 0)) {
            u8 v2 = mUnk_94 & 1;
            mUnk_3c.y = mUnk_3c.y + data_ov010_02121d14[v2];
            if (mUnk_3c.y == data_ov010_02121d1c[v2]) {
                mUnk_94 = mUnk_94 + 1;
            }
        }
        if (mUnk_ab != 0) {
            mUnk_5c.mUnk_04 = mUnk_5c.mUnk_04 - 0x800;
        } else {
            mUnk_5c.mUnk_04 = mUnk_5c.mUnk_04 + 0x800;
        }
        func_02012314(0x136, &mUnk_2c);
        func_ov010_020e6f0c();
        if (func_ov010_020e7490() == 0) {
            if (func_0200aed8((Unk0200ace4 *) &mUnk_2c, (Unk0200ace4 *) &data_ov010_02121d3c, mUnk_b3) != 0 ||
                func_ov000_0209ae88(&mUnk_2c, (Unk0200ace4 *) &data_ov010_02121d3c, mUnk_b3) != 0) {
                func_ov010_020e7188();
            }
        }
    }
    return 1;
}

BOOL UnkStruct_020e73e0::func_ov010_020e7490() {
    UnkStruct_020a4820 *v4 = &data_ov010_0212a704;
    v4->mUnk_9c = 0;
    v4->func_ov000_020a4714();
    u16 v1;
    s16 v2 = mUnk_5c.mUnk_04;
    if (v2 >= 0 && v2 <= 0x4000) {
        v1 = v4->func_ov000_020a445c(&mUnk_2c, (Unk020a47a0 *) &data_ov010_02121d4c, 0, 0);
    } else if (v2 < -0x4000) {
        v1 = v4->func_ov000_020a445c(&mUnk_2c, (Unk020a47a0 *) &data_ov010_02121d68, 0, 0);
    } else if (v2 > 0x4000) {
        v1 = v4->func_ov000_020a445c(&mUnk_2c, (Unk020a47a0 *) &data_ov010_02121da0, 0, 0);
    } else {
        v1 = v4->func_ov000_020a445c(&mUnk_2c, (Unk020a47a0 *) &data_ov010_02121d84, 0, 0);
    }
    if ((v1 & 1) != 0) {
        if (func_ov000_02098dd8(mUnk_2c.y, v4, v4->mUnk_a7) != 0) {
            return 0;
        }
        UnkStruct_021284e8 *v3 = func_ov000_020a3d68(v4);
        if (v3 != 0) {
            if (!func_ov010_020e7490_inline(v3)) {
                if (func_ov011_0212bba4((UnkStruct_020986e0 *) v3) != 1) {
                    v3->func_v25(0, 0, 0x4000, 0);
                }
            }
        }
    }
    if (mUnk_8c == 0) {
        if ((v1 & 0x10) != 0) {
            if (v4->mUnk_9c != 0) {
                func_ov010_020e7188();
                return 1;
            }
        }
    }
    return 0;
}

UnkStruct_020e73e0::UnkStruct_020e73e0() {
    func_ov010_020e7188();
}

UnkStruct_020e73e0::~UnkStruct_020e73e0() {}

BOOL UnkStruct_020e73e0::func_ov010_020e72f0(s32 a, UnkStruct_02039208 *b, s32 c, u8 d, s32 e) {
    UnkStruct_02039208 *v1 = (UnkStruct_02039208 *) e;
    mUnk_a9 = a;
    mUnk_2c.x = b->x;
    mUnk_2c.y = b->y;
    mUnk_2c.z = b->z;
    mUnk_a4 = c;
    mUnk_ab = d;
    mUnk_b3 = func_0201f000(&mUnk_2c);
    if (v1 == 0) {
        mUnk_4c.x = 0x1000;
        mUnk_4c.y = 0x1000;
        mUnk_4c.z = 0x1000;
    } else {
        mUnk_4c.x = v1->x;
        mUnk_4c.y = v1->y;
        mUnk_4c.z = v1->z;
    }
    (this->*data_ov010_0212a6a8[mUnk_a9])();
    if (mUnk_aa != -1) {
        if (data_ov010_0212a680->mUnk_1684[mUnk_aa] == 0) {
            mUnk_a8 = 0;
            return 0;
        }
    }
    mUnk_a8 = 1;
    return 1;
}

BOOL UnkStruct_020e73e0::func_ov010_020e71d8(s32 a, UnkStruct_02039208 *b, s32 c, s32 d, UnkStruct_02039208 *e, s32 f) {
    UnkStruct_020391f8 *v1 = (UnkStruct_020391f8 *) f;
    mUnk_a9 = a;
    mUnk_2c.x = b->x;
    mUnk_2c.y = b->y;
    mUnk_2c.z = b->z;
    mUnk_a4 = c;
    mUnk_ac = d;
    mUnk_b3 = func_0201f000(&mUnk_2c);
    if (e == 0) {
        mUnk_4c.x = 0x1000;
        mUnk_4c.y = 0x1000;
        mUnk_4c.z = 0x1000;
    } else {
        mUnk_4c.x = e->x;
        mUnk_4c.y = e->y;
        mUnk_4c.z = e->z;
    }
    if (v1 == 0) {
        mUnk_5c.mUnk_04 = 0;
        mUnk_5c.mUnk_06 = 0;
        mUnk_5c.mUnk_08 = 0;
    } else {
        mUnk_5c.mUnk_04 = v1->mUnk_04;
        mUnk_5c.mUnk_06 = v1->mUnk_06;
        mUnk_5c.mUnk_08 = v1->mUnk_08;
    }
    (this->*data_ov010_0212a6a8[mUnk_a9])();
    if (mUnk_aa != -1) {
        if (data_ov010_0212a680->mUnk_1684[mUnk_aa] == 0) {
            mUnk_a8 = 0;
            return 0;
        }
    }
    mUnk_a8 = 1;
    return 1;
}

void UnkStruct_020e73e0::func_ov010_020e7188() {
    mUnk_a8 = 0;
    mUnk_b0 = -1;
    Unk020e73e0Fn v1 = 0;
    mUnk_0c = v1;
    mUnk_04 = v1;
    mUnk_ac = 0;
}

void UnkStruct_020e73e0::func_ov010_020e7144() {
    if (mUnk_04 != 0) {
        (this->*mUnk_04)();
    }
}

BOOL UnkStruct_020e73e0::func_ov010_020e7084(Unk020e73e0Fn a) {
    if (mUnk_04 != a) {
        if (mUnk_04 != 0) {
            mUnk_b1 = -1;
            (this->*mUnk_04)();
        }
        mUnk_04 = a;
        mUnk_b1 = 0;
        (this->*mUnk_04)();
    }
    return 1;
}

void UnkStruct_020e73e0::func_ov010_020e7038() {
    if (mUnk_0c != 0) {
        func_02043398(&mUnk_a4);
        func_02043398(&mUnk_a6);
        (this->*mUnk_0c)();
    }
}

BOOL UnkStruct_020e73e0::func_ov010_020e6f78(Unk020e73e0Fn a) {
    if (mUnk_0c != a) {
        if (mUnk_0c != 0) {
            mUnk_b2 = -1;
            (this->*mUnk_0c)();
        }
        mUnk_0c = a;
        mUnk_b2 = 0;
        (this->*mUnk_0c)();
    }
    return 1;
}

void UnkStruct_020e73e0::func_ov010_020e6f30() {
    s32 v1 = mUnk_70;
    s32 v2 = mUnk_3c.y;
    if (v2 < v1) {
        s32 v3 = v2 - mUnk_74;
        if (v3 <= v1) {
            v1 = v3;
        }
        mUnk_3c.y = v1;
        return;
    }
    if (v2 > v1) {
        s32 v3 = v2 + mUnk_74;
        if (v3 >= v1) {
            v1 = v3;
        }
        mUnk_3c.y = v1;
    }
}

void UnkStruct_020e73e0::func_ov010_020e6f0c() {
    VEC_Add(func_ov010_020e6f0c_inline(&mUnk_2c), &mUnk_3c, func_ov010_020e6f0c_inline(&mUnk_2c));
}

UnkStruct_020e6ebc::UnkStruct_020e6ebc() {}

UnkStruct_020e6ebc::~UnkStruct_020e6ebc() {}

s32 UnkStruct_020e6ebc::func_v2() {
    return 1;
}

void UnkStruct_020e6ebc::func_v3(s32 a) {}

UnkStruct_020e6da4::UnkStruct_020e6da4() {
    data_ov010_0212a680 = this;
    s32 i = 0;
    for (; i < 5; i++) {
        mUnk_1684[i] = 0;
    }
    mUnk_1698 = 0;
}

UnkStruct_020e6da4::~UnkStruct_020e6da4() {
    data_ov010_0212a680 = 0;
}

BOOL UnkStruct_020e6da4::func_ov010_020e6c10() {
    mUnk_1698 = func_02045230(0x50, data_0208b720);
    s32 i = 0;
    UnkStruct_020e6ebc **v3;
    for (; i < 5; i++) {
        switch (i) {
            case 0:
                mUnk_1684[(u32) i] = new UnkStruct_020e7a3c();
                v3 = &mUnk_1684[(u32) i];
                break;
            case 1:
                mUnk_1684[(u32) i] = new UnkStruct_020e7e78();
                v3 = &mUnk_1684[(u32) i];
                break;
            case 2:
                mUnk_1684[(u32) i] = new UnkStruct_020e82cc();
                v3 = &mUnk_1684[(u32) i];
                break;
            case 3:
                mUnk_1684[(u32) i] = new UnkStruct_020e8aec();
                v3 = &mUnk_1684[(u32) i];
                break;
            case 4:
                mUnk_1684[(u32) i] = new UnkStruct_020e8f90();
                v3 = &mUnk_1684[(u32) i];
                break;
            default:
                continue;
        }
        Unk02044cc8 *v1 = func_02044b48(mUnk_1698);
        s32 v2 = (*v3)->func_v2();
        func_02044b48(v1);
        if (v2 == 0) {
            delete *v3;
            *v3 = 0;
        }
    }
    func_02044bf4(mUnk_1698);
    return 1;
}

BOOL UnkStruct_020e6da4::func_ov010_020e6bbc(s32 a, UnkStruct_02039208 *b, s32 c, u8 d, s32 e) {
    UnkStruct_020e73e0 *v1 = mUnk_04;
    s32 i = 0;
    for (; i < 32; i++) {
        if (v1->mUnk_a8 == 0) {
            return v1->func_ov010_020e72f0(a, b, c, d, e);
        }
        v1++;
    }
    return 0;
}

BOOL UnkStruct_020e6da4::func_ov010_020e6b60(s32 a, UnkStruct_02039208 *b, s32 c, s32 d, UnkStruct_02039208 *e, s32 f) {
    UnkStruct_020e73e0 *v1 = mUnk_04;
    s32 i = 0;
    for (; i < 32; i++) {
        if (v1->mUnk_a8 == 0) {
            return v1->func_ov010_020e71d8(a, b, c, d, e, f);
        }
        v1++;
    }
    return 0;
}

void UnkStruct_020e6da4::func_ov010_020e6b24() {
    s32 i = 0;
    UnkStruct_020e73e0 *v1 = mUnk_04;
    for (; i < 32; i++) {
        if (v1->mUnk_a8 != 0) {
            v1->func_ov010_020e7144();
        }
        v1++;
    }
}

void UnkStruct_020e6da4::func_ov010_020e6af8(UnkStruct_020e6334 *a) {
    mUnk_1684[a->mUnk_aa]->func_v3((s32) a);
}

void UnkStruct_020e6da4::func_ov010_020e6abc() {
    s32 i = 0;
    UnkStruct_020e73e0 *v1 = mUnk_04;
    for (; i < 32; i++) {
        if (v1->mUnk_a8 != 0) {
            v1->func_ov010_020e7038();
        }
        v1++;
    }
}

void UnkStruct_020e6da4::func_ov010_020e6a40() {
    s8 i = 0;
    UnkStruct_020e6ebc **v1 = mUnk_1684;
    for (; i < 5; i++) {
        if (*v1 != 0) {
            delete *v1;
            *v1 = 0;
        }
        v1++;
    }
    func_02045134(mUnk_1698);
    mUnk_1698 = 0;
}

void func_ov010_020e6a28(void) {
    data_ov010_0212a680->func_ov010_020e6c10();
}

void func_ov010_020e6a10(void) {
    data_ov010_0212a680->func_ov010_020e6b24();
}

void UnkStruct_020e6334::func_ov010_020e69f4() {
    data_ov010_0212a680->func_ov010_020e6af8(this);
}

void func_ov010_020e69dc(void) {
    data_ov010_0212a680->func_ov010_020e6abc();
}

BOOL func_ov010_020e69a4(s32 a, UnkStruct_02039208 *b, s32 c, u8 d, s32 e) {
    return data_ov010_0212a680->func_ov010_020e6bbc(a, b, c, d, e);
}

void func_ov010_020e6964(s32 a, UnkStruct_02039208 *b, s32 c, s32 d, UnkStruct_02039208 *e, s32 f) {
    data_ov010_0212a680->func_ov010_020e6b60(a, b, c, d, e, f);
}

void func_ov010_020e694c(void) {
    data_ov010_0212a680->func_ov010_020e6a40();
}
