#include "ov010/code_020e6320.h"
#include "ov010/code_020e5ac4.h"
#include "ov010/code_020e4ef8.h"
#include "main/code_020119e8.h"
#include "main/code_0201fb30.h"
#include "ov000/code_020986e0.h"
#include "ov010/code_02108bec.h"
#include "ov010/code_020e39dc.h"
#include "ov010/code_020e24a8.h"
#include "ov000/code_020a9c8c.h"
#include "ov000/code_020a3e04.h"
#include "autoload_3/data_0208b320.h"

static inline Vec3 *func_ov010_020e2a3c_inline3(UnkStruct_02039208 *p) {
    return p;
}

static inline BOOL func_ov010_020e2a3c_inline2(UnkStruct_021284e8 *a) {
    return a->mUnk_7ac == 3;
}

static inline BOOL func_ov010_020e2a3c_inline(UnkStruct_021284e8 *a) {
    return a->mUnk_79c != 0 || a->mUnk_7c1 != 0;
}

static inline BOOL func_ov010_020e3198_inline(UnkStruct_021284e8 *a) {
    return a->mUnk_7ac == 4;
}

static inline BOOL func_ov010_020e3198_inline2(UnkStruct_021284e8 *a) {
    return data_0208b350[a->mUnk_11e] != 0;
}

void func_ov000_020ab110(UnkStruct_020a6c28 *a);

inline UnkStruct_02039208::UnkStruct_02039208() {}

s8 data_ov010_02129480[3];
UnkStruct_020e4010 *data_ov010_02129484;
UnkStruct_020a6c28 data_ov010_0212989c[16];
UnkStruct_0201d9b8 data_ov010_0212955c[16];
UnkStruct_020a4820 data_ov010_021294ac;
extern "C" const s16 data_ov010_02121878[2] = {0x4000, -16384};
extern "C" const s32 data_ov010_02121894[2] = {0x3a00, -14848};
extern "C" const s32 data_ov010_02121884[2] = {0x1d00, -7424};
extern "C" const s32 data_ov010_0212187c[2] = {0xb00, 0x500};
extern "C" const s32 data_ov010_0212188c[2] = {0xb00, 0xe00};
extern "C" const Unk0216c014 data_ov010_021218b4 = {0, 0x4000, 0x4000};
extern "C" const Unk0216c014 data_ov010_0212189c = {0, 0, 0};
extern "C" const Unk0216c014 data_ov010_021218a8 = {0, 0, 0x8000};
extern "C" const Unk0200ace4 data_ov010_021218c0 = {0, 0, 0x8000, 0x8000};
extern "C" const Unk020a47a0 data_ov010_021218ec = {0, 0, 0x3000, 0x3000, 7, 1, 0x373, 0, 0, func_ov010_020e3198};

void func_ov010_020e4138(void) {
    func_0207ff4c(data_ov010_0212989c, 16, 0xb8, (void (*)(void *)) func_ov000_020ab110);
}

void func_ov010_020e4114(void) {
    func_0207ff4c(data_ov010_0212955c, 16, 0x34, func_0201d9e4);
}

UnkStruct_020e4010::UnkStruct_020e4010() {
    data_ov010_02129484 = this;
    for (s32 i = 0; i < 3; i++) {
        data_ov010_02129480[i] = 0;
    }
}

UnkStruct_020e4010::~UnkStruct_020e4010() {
    data_ov010_02129484 = 0;
}

BOOL UnkStruct_020e4010::func_ov010_020e4008() {
    return 1;
}

void UnkStruct_020e4010::func_ov010_020e3f58() {
    UnkStruct_020391e8 v2;
    s16 v1[2];
    v1[0] = 0;
    v1[1] = 0;
    s32 i = 0;
    UnkStruct_020e3c0c *v3 = mUnk_004;
    for (; i < 16; i++) {
        if (v3->mUnk_80 != 0) {
            v2.mUnk_04 = v3->mUnk_3c.x;
            v2.mUnk_08 = v3->mUnk_3c.y;
            v3->mUnk_58.func_0200b3f4(v3->mUnk_0c.x, v3->mUnk_0c.y + 0x4000, (u8) (v3->mUnk_84 | (v3->mUnk_85 ^ 1)), 0,
                                      3, &v2, 0, v1, 0);
        }
        v3++;
    }
}

void UnkStruct_020e4010::func_ov010_020e3f1c() {
    s32 i = 0;
    UnkStruct_020e3c0c *v1 = mUnk_004;
    for (; i < 16; i++) {
        if (v1->mUnk_80 != 0) {
            v1->func_ov010_020e39dc();
        }
        v1++;
    }
}

void UnkStruct_020e4010::func_ov010_020e3ee0() {
    s32 i = 0;
    UnkStruct_020e3c0c *v1 = mUnk_004;
    for (; i < 16; i++) {
        if (v1->mUnk_80 != 0) {
            v1->func_ov010_020e2a10();
        }
        v1++;
    }
}

BOOL UnkStruct_020e4010::func_ov010_020e3e8c(s8 a, UnkStruct_02039208 *b, u8 c, UnkStruct_02039208 *d) {
    UnkStruct_020e3c0c *v1 = mUnk_004;
    for (s32 i = 0; i < 16; i++) {
        if (v1->mUnk_80 == 0) {
            return v1->func_ov010_020e3a8c(a, b, c, d, i);
        }
        v1++;
    }
    return 0;
}

BOOL func_ov010_020e3e84(void) {
    return 1;
}

BOOL func_ov010_020e3e6c(void) {
    return data_ov010_02129484->func_ov010_020e4008();
}

void func_ov010_020e3e54(void) {
    data_ov010_02129484->func_ov010_020e3f58();
}

void func_ov010_020e3e3c(void) {
    data_ov010_02129484->func_ov010_020e3f1c();
}

void func_ov010_020e3e24(void) {
    data_ov010_02129484->func_ov010_020e3ee0();
}

BOOL func_ov010_020e3dec(s8 a, UnkStruct_02039208 *b, u8 c, UnkStruct_02039208 *d) {
    return data_ov010_02129484->func_ov010_020e3e8c(a, b, c, d);
}

BOOL func_ov010_020e3d90(s8 a, UnkStruct_02039208 *b, u8 c) {
    if (data_ov010_02129480[a] >= 2) {
        return 0;
    }
    UnkStruct_02039208 v1(0x1e99, 0x1e99, 0x1e99);
    return func_ov010_020e3dec(a, b, c, &v1);
}

BOOL UnkStruct_02039208::func_ov010_020e3d4c(u8 b, UnkStruct_02039208 *c) {
    if (data_ov010_02129480[2] >= 12) {
        return 0;
    }
    return func_ov010_020e3dec(2, this, b, c);
}

BOOL UnkStruct_02039208::func_ov010_020e3ce4(u8 b) {
    if (data_ov010_02129480[2] >= 12) {
        return 0;
    }
    UnkStruct_02039208 v1(0x1e99, 0x1e99, 0x1e99);
    return func_ov010_020e3dec(3, this, b, &v1);
}

UnkStruct_020e3c0c::UnkStruct_020e3c0c() {
    mUnk_80 = 0;
    mUnk_81 = 0;
    mUnk_82 = -1;
    mUnk_04 = 0;
}

UnkStruct_020e3c0c::~UnkStruct_020e3c0c() {}

void UnkStruct_020e3c0c::func_ov010_020e3bc4() {
    s32 v1 = mUnk_74;
    s32 v2 = mUnk_2c.y;
    if (v2 < v1) {
        s32 v3 = v2 - mUnk_70;
        if (v3 <= v1) {
            v1 = v3;
        }
        mUnk_2c.y = v1;
    } else if (v2 > v1) {
        s32 v3 = v2 + mUnk_70;
        if (v3 >= v1) {
            v1 = v3;
        }
        mUnk_2c.y = v1;
    }
}

void UnkStruct_020e3c0c::func_ov010_020e3b98(UnkStruct_02039208 *a) {
    if ((func_ov000_020a6d18(a->x, a->y) & 0x3000) != 0) {
        mUnk_84 = 0x10;
    } else {
        mUnk_84 = 0;
    }
}

BOOL UnkStruct_020e3c0c::func_ov010_020e3a8c(s8 a, UnkStruct_02039208 *b, u8 c, UnkStruct_02039208 *d, u8 e) {
    mUnk_80 = 1;
    mUnk_81 = a;
    mUnk_0c.x = b->x;
    mUnk_0c.y = b->y;
    mUnk_0c.z = b->z;
    mUnk_1c.x = b->x;
    mUnk_1c.y = b->y;
    mUnk_1c.z = b->z;
    mUnk_85 = c;
    mUnk_88 = func_0201f000(&mUnk_0c);
    mUnk_3c.x = 0x1000;
    mUnk_3c.y = 0x1000;
    mUnk_3c.z = 0x1000;
    mUnk_58.func_0200b510(data_ov011_0212ed10, 0, 1, 0x1000, 0);
    mUnk_86 = e;
    func_ov010_020e3b98(&mUnk_0c);
    data_ov010_02129480[mUnk_81] = data_ov010_02129480[mUnk_81] + 1;
    if (mUnk_81 == 2) {
        func_ov010_020e2fd8();
    } else if (mUnk_81 == 3) {
        func_ov010_020e2d4c();
    } else {
        func_ov010_020e34b4();
    }
    data_ov010_0212989c[mUnk_86].func_ov000_020ab0b0();
    return 1;
}

void UnkStruct_020e3c0c::func_ov010_020e3a3c() {
    if (data_ov010_02129480[mUnk_81] != 0) {
        data_ov010_02129480[mUnk_81]--;
    }
    mUnk_80 = 0;
    mUnk_81 = 0;
    mUnk_82 = -1;
    mUnk_04 = 0;
}

void UnkStruct_020e3c0c::func_ov010_020e39dc() {
    mUnk_58.func_0200b44c();
    if (mUnk_04 != 0) {
        mUnk_1c.x = mUnk_0c.x;
        mUnk_1c.y = mUnk_0c.y;
        mUnk_1c.z = mUnk_0c.z;
        (this->*mUnk_04)(0);
    }
}

BOOL UnkStruct_020e3c0c::func_ov010_020e3908(Unk020e3c0cFn a, s32 b) {
    if (mUnk_04 != a) {
        if (mUnk_04 != 0) {
            mUnk_83 = -1;
            (this->*mUnk_04)(b);
        }
        mUnk_04 = a;
        mUnk_83 = 0;
        (this->*mUnk_04)(b);
    }
    return 1;
}

BOOL UnkStruct_020e3c0c::func_ov010_020e3568() {
    if (mUnk_83 == 0) {
        mUnk_83 = mUnk_83 + 1;
    } else if (mUnk_83 != -1) {
        if (func_0200aed8((Unk0200ace4 *) &mUnk_0c, (Unk0200ace4 *) &data_ov010_021218c0, mUnk_88) != 0 ||
            func_ov000_0209ae88(&mUnk_0c, (Unk0200ace4 *) &data_ov010_021218c0, mUnk_88) != 0) {
            func_ov010_020e3a3c();
            return 1;
        }
        UnkStruct_020a6c28 *v1 = &data_ov010_0212989c[mUnk_86];
        UnkStruct_0201d9b8 *v2 = &data_ov010_0212955c[mUnk_86];
        VEC_Add(func_ov010_020e2a3c_inline3(&mUnk_0c), &mUnk_2c, func_ov010_020e2a3c_inline3(&mUnk_0c));
        func_ov010_020e3bc4();
        ((UnkStruct_020a6c28 *) v1)->func_ov000_020ab05c();
        data_ov010_0212955c[mUnk_86].func_0201d954(0);
        ((UnkStruct_020a6c28 *) v1)
            ->func_ov000_020a9090(&mUnk_0c, (UnkStruct_02039208 *) &mUnk_2c, (s8 *) &mUnk_81, &data_ov010_0212189c,
                                  &data_ov010_021218a8, &data_ov010_021218b4, v2, 0);
        func_ov010_020e3b98(&mUnk_0c);
        if (mUnk_0c.func_ov000_0209c590(&mUnk_1c, 1, 1) == 2) {
            func_02012398(0x125, &mUnk_0c);
            func_ov010_020e3488();
            return 1;
        }
        u32 v3 = ((UnkStruct_020a6c28 *) v1)->mUnk_7c;
        if ((v3 & 0xff7f) != 0) {
            if ((v3 & 0xe03f) != 0) {
                func_02012398(0x125, &mUnk_0c);
                func_ov010_020e3488();
                return 1;
            }
            if ((v3 & 0x1f40) != 0 &&
                ((v3 & 0x400) == 0 ||
                 ((UnkStruct_0201c1e4 *) &data_ov010_0212955c[mUnk_86])->func_0201c1e4(0x200) == 0)) {
                if (((UnkStruct_020a6c28 *) v1)->func_ov000_020a8140() != 0x3000) {
                    BOOL v4 = ((UnkStruct_020a6c28 *) v1)->func_ov000_020a805c();
                    u8 v5 = ((UnkStruct_020a6c28 *) v1)->func_ov000_020a7fd4();
                    if (((UnkStruct_020a6c28 *) v1)->func_ov000_020a7ecc(mUnk_85) >= 0x2d16) {
                        func_02012398(0x125, &mUnk_0c);
                        func_ov010_020e3488();
                        return 1;
                    }
                    func_ov010_020e3428(v4, v5);
                }
            } else {
                func_02012398(0x125, &mUnk_0c);
                func_ov010_020e3488();
                return 1;
            }
        }
        if (func_ov010_020e30d8() != 0 ||
            (v2->func_0201d940() != 0 && (u16) (v2->func_0201d940()->mUnk_4e & 0x1000) != 0)) {
            if ((u16) (data_ov010_021294ac.mUnk_a0 & 1) != 0) {
                UnkStruct_020a4820 *v8 = (UnkStruct_020a4820 *) &data_ov010_021294ac;
                UnkStruct_021284e8 *v6 = (UnkStruct_021284e8 *) func_ov000_020a3d68(v8);
                UnkStruct_021284e8 *v7 = (UnkStruct_021284e8 *) func_ov000_020a3d68(v8);
                if (func_ov000_02098dd8(mUnk_0c.y, (UnkStruct_020a4820 *) v8, v7->mUnk_11e) == 0) {
                    if (func_ov010_020e2a3c_inline2(v6) || (v6->mUnk_778 & 0x400000) != 0) {
                        func_02012398(0x125, &mUnk_0c);
                    }
                    func_ov010_020e3488();
                    return 1;
                }
            } else {
                func_ov010_020e3488();
                return 1;
            }
        }
        mUnk_87 = mUnk_87 + 1;
        if (mUnk_87 > 2) {
            mUnk_87 = 0;
            func_ov010_020e653c(0x12, &mUnk_0c, 0, 0, 0, mUnk_84);
        }
    }
    return 1;
}

void UnkStruct_020e3c0c::func_ov010_020e34b4() {
    if (func_ov000_020a7684(mUnk_0c.x, mUnk_0c.y) != 0) {
        func_02012398(0x125, &mUnk_0c);
        func_ov010_020e3488();
        return;
    }
    func_ov010_020e3b98(&mUnk_0c);
    mUnk_4c.mUnk_06 = data_ov010_02121878[mUnk_85];
    mUnk_2c.x = data_ov010_02121894[mUnk_85];
    mUnk_2c.y = -0x3000;
    mUnk_2c.z = 0;
    mUnk_70 = -0x700;
    mUnk_74 = -0x4000;
    func_ov010_020e3908((Unk020e3c0cFn) &UnkStruct_020e3c0c::func_ov010_020e3568, 0);
}

void UnkStruct_020e3c0c::func_ov010_020e3488() {
    func_02022b64(0xac, &mUnk_0c);
    func_02022b64(0xad, &mUnk_0c);
    func_ov010_020e3a3c();
}

void UnkStruct_020e3c0c::func_ov010_020e3428(s32 a, u8 b) {
    s32 v1 = 0;
    if (mUnk_85 == b) {
        v1 = 1;
    }
    mUnk_2c.x = data_ov000_020c4ec4[mUnk_85] * data_ov010_02121908[a][v1];
    mUnk_2c.y = data_ov010_02121930[a][v1];
    mUnk_2c.z = 0;
}

void UnkStruct_020e3c0c::func_ov010_020e33c8(s32 a, u8 b) {
    s32 v1 = 0;
    if (mUnk_85 == b) {
        v1 = 1;
    }
    mUnk_2c.x = data_ov000_020c4ec4[mUnk_85] * data_ov010_02121958[a][v1];
    mUnk_2c.y = data_ov010_02121980[a][v1];
    mUnk_2c.z = 0;
}

void func_ov010_020e3198(UnkStruct_020a4820 *self, UnkStruct_020a4820 *b) {
    if ((u16) (b->mUnk_14.mUnk_14 & 2) == 0) {
        return;
    }
    UnkStruct_020986e0 *v1 = (UnkStruct_020986e0 *) self->mUnk_04;
    UnkStruct_020986e0 *v2 = (UnkStruct_020986e0 *) b->mUnk_04;
    self->mUnk_a6 = self->mUnk_a6 | 2;
    if (v2->mUnk_11c == 2) {
        if ((v2->mUnk_3b4 & 0x20) != 0) {
            return;
        }
        v2->mUnk_3ee = (u32) (v1->mUnk_cc.x & 0x80000000) >> 31;
        if (v2->mUnk_340 != 5) {
            v2->func_ov000_020a0b5c(v1->mUnk_11e);
        }
        v2->mUnk_3b4 = v2->mUnk_3b4 | 0x20;
    } else if (v2->mUnk_11c == 1) {
        s8 v3 = v2->mUnk_11e;
        if (func_ov000_02098dd8(v1->mUnk_5c.y, self, v3) != 0) {
            return;
        }
        if (v3 == v1->mUnk_11e) {
            self->mUnk_a0 = self->mUnk_a0 & ~1;
            return;
        }
        UnkStruct_021284e8 *v4 = func_02020608(v3);
        if (func_ov010_020e2a3c_inline(v4)) {
            self->mUnk_a0 = self->mUnk_a0 & ~1;
            return;
        }
        if (func_ov010_020e3198_inline(v4)) {
            v4->func_v25(0, 0, 0x4000, 0);
            return;
        }
        if ((v4->mUnk_77c & 0x4000000) != 0) {
            return;
        }
        if (func_ov010_020e2a3c_inline2(v4)) {
            return;
        }
        if (func_ov010_020e3198_inline2(v4)) {
            return;
        }
        if ((v4->mUnk_778 & 0x400000) != 0) {
            return;
        }
        UnkStruct_020391e8 v5;
        v5.mUnk_04 = data_ov000_020c4ec4[(u8) ((u32) (v1->mUnk_cc.x & 0x80000000) >> 31)] * 0x1600;
        v5.mUnk_08 = 0;
        v4->func_v30(&v5);
    }
}

BOOL UnkStruct_020e3c0c::func_ov010_020e30d8() {
    UnkStruct_021284e8 *v1 = func_02020608(mUnk_81);
    UnkStruct_020a4820 *v2 = &data_ov010_021294ac;
    data_ov000_020ca8b8->mUnk_cc.x = mUnk_2c.x;
    data_ov000_020ca8b8->func_ov000_020a0b5c(mUnk_81);
    v2->func_ov000_020a4714();
    v2->func_ov000_020a445c(&mUnk_0c, (Unk020a47a0 *) &data_ov010_021218ec, v1->mUnk_120.mUnk_a4, 0);
    if ((u16) (v2->mUnk_a0 & 0x331) != 0) {
        if ((u8) (v2->mUnk_a5 & 1) != 0) {
            func_02012398(0x125, &mUnk_0c);
        }
        return 1;
    }
    return 0;
}

void UnkStruct_020e3c0c::func_ov010_020e2fd8() {
    UnkStruct_020391e8 v1;
    u8 v2 = mUnk_85;
    u8 v3 = v2 & 1;
    u8 v4 = (v2 & 2) >> 1;
    mUnk_4c.mUnk_06 = data_ov010_02121878[v2 & 1];
    s32 v5 = 0;
    u32 a;
    a = mUnk_0c.y >> 12;
    data_ov000_020ca858(mUnk_0c.x >> 12, a, &v1.mUnk_04, &v1.mUnk_08);
    if (v1.mUnk_04 <= -0x50 || v1.mUnk_04 >= 0x50) {
        v5 = 1;
    }
    mUnk_2c.x = data_ov010_0212188c[v5];
    mUnk_2c.y = data_ov010_0212187c[v5];
    if (v3 != 0) {
        mUnk_2c.x = -mUnk_2c.x;
    }
    if (v4 != 0) {
        mUnk_2c.y = -mUnk_2c.y;
    }
    mUnk_2c.z = 0;
    mUnk_70 = 0;
    mUnk_74 = 0;
    func_ov010_020e3908((Unk020e3c0cFn) &UnkStruct_020e3c0c::func_ov010_020e2e1c, 0);
}

BOOL UnkStruct_020e3c0c::func_ov010_020e2e1c() {
    if (mUnk_83 == 0) {
        mUnk_83 = mUnk_83 + 1;
    } else if (mUnk_83 != -1) {
        if (func_0200aed8((Unk0200ace4 *) &mUnk_0c, (Unk0200ace4 *) &data_ov010_021218c0, mUnk_88) != 0 ||
            func_ov000_0209ae88(&mUnk_0c, (Unk0200ace4 *) &data_ov010_021218c0, mUnk_88) != 0) {
            func_ov010_020e3a3c();
            return 1;
        }
        VEC_Add(func_ov010_020e2a3c_inline3(&mUnk_0c), &mUnk_2c, func_ov010_020e2a3c_inline3(&mUnk_0c));
        if (mUnk_0c.func_ov000_0209c590(&mUnk_1c, 1, 1) == 2) {
            func_02012398(0x125, &mUnk_0c);
            func_ov010_020e3488();
            return 1;
        }
        if (func_ov010_020e2dc4() != 0) {
            UnkStruct_020a4820 *v4 = &data_ov010_021294ac;
            UnkStruct_021284e8 *v1 = func_ov000_020a3d68(v4);
            UnkStruct_021284e8 *v2 = func_ov000_020a3d68(v4);
            s32 v3 = v2->mUnk_11e;
            if (!func_ov010_020e2a3c_inline(v1)) {
                if (func_ov000_02098dd8(mUnk_0c.y, v4, v3) == 0) {
                    if (func_ov010_020e2a3c_inline2(v1) || (v1->mUnk_778 & 0x400000) != 0) {
                        func_02012398(0x125, &mUnk_0c);
                        func_ov010_020e3488();
                    } else {
                        v1->func_v25(0, 0, 0x4000, 0);
                    }
                    return 1;
                }
            }
        }
    }
    return 1;
}

BOOL UnkStruct_020e3c0c::func_ov010_020e2dc4() {
    data_ov010_021294ac.func_ov000_020a4714();
    ((UnkStruct_020a4820 *) &data_ov010_021294ac)
        ->func_ov000_020a445c(&mUnk_0c, (Unk020a47a0 *) &data_ov010_021218d0, 0, 0);
    return (u16) (data_ov010_021294ac.mUnk_a0 & 1) != 0;
}

void UnkStruct_020e3c0c::func_ov010_020e2d4c() {
    mUnk_4c.mUnk_06 = data_ov010_02121878[mUnk_85];
    mUnk_2c.x = data_ov010_02121884[mUnk_85];
    mUnk_2c.y = -0x1800;
    mUnk_2c.z = 0;
    mUnk_70 = -0x700;
    mUnk_74 = -0x4000;
    func_ov010_020e3908((Unk020e3c0cFn) &UnkStruct_020e3c0c::func_ov010_020e2a3c, 0);
}

extern "C" const Unk020a47a0 data_ov010_021218d0 = {0, 0, 0x3000, 0x3000, 4, 0, 3, 0, 0, NULL};
extern "C" const s32 data_ov010_02121908[5][2] = {
    {0x3a00, 0x3a00}, {0x3800, 0x3a00}, {0x3800, 0x3a00}, {0x3300, 0x3a00}, {0x3100, 0x3a00}};
extern "C" const s32 data_ov010_02121958[5][2] = {
    {0x2a00, 0x2a00}, {0x2800, 0x2a00}, {0x2800, 0x2a00}, {0x2300, 0x2a00}, {0x2100, 0x2a00}};
extern "C" const s32 data_ov010_02121980[5][2] = {
    {0x3000, 0x3000}, {0x4c00, 0x2000}, {0x4c00, 0x2000}, {0x6800, 0x1000}, {0x9400, 0x800}};
extern "C" const s32 data_ov010_02121930[5][2] = {
    {0x4000, 0x4000}, {0x5c00, 0x3000}, {0x5c00, 0x3000}, {0x7800, 0x2000}, {0xa400, 0x1000}};

BOOL UnkStruct_020e3c0c::func_ov010_020e2a3c() {
    if (mUnk_83 == 0) {
        mUnk_83 = mUnk_83 + 1;
    } else if (mUnk_83 != -1) {
        if (func_0200aed8((Unk0200ace4 *) &mUnk_0c, (Unk0200ace4 *) &data_ov010_021218c0, mUnk_88) != 0 ||
            func_ov000_0209ae88(&mUnk_0c, (Unk0200ace4 *) &data_ov010_021218c0, mUnk_88) != 0) {
            func_ov010_020e3a3c();
            return 1;
        }
        UnkStruct_020a6c28 *v1 = &data_ov010_0212989c[mUnk_86];
        VEC_Add(func_ov010_020e2a3c_inline3(&mUnk_0c), &mUnk_2c, func_ov010_020e2a3c_inline3(&mUnk_0c));
        func_ov010_020e3bc4();
        ((UnkStruct_020a6c28 *) v1)->func_ov000_020ab05c();
        data_ov010_0212955c[mUnk_86].func_0201d954(0);
        ((UnkStruct_020a6c28 *) v1)
            ->func_ov000_020a9090(&mUnk_0c, (UnkStruct_02039208 *) &mUnk_2c, (s8 *) &mUnk_81, &data_ov010_0212189c,
                                  &data_ov010_021218a8, &data_ov010_021218b4, &data_ov010_0212955c[mUnk_86], 0);
        if (mUnk_0c.func_ov000_0209c590(&mUnk_1c, 1, 1) == 2) {
            func_02012398(0x125, &mUnk_0c);
            func_ov010_020e3488();
            return 1;
        }
        u32 v2 = v1->mUnk_7c;
        if ((v2 & 0xff7f) != 0) {
            if ((v2 & 0xe03f) != 0) {
                func_02012398(0x125, &mUnk_0c);
                func_ov010_020e3488();
                return 1;
            }
            if ((v2 & 0x1f40) != 0) {
                if (v1->func_ov000_020a8140() != 0x3000) {
                    BOOL v3 = v1->func_ov000_020a805c();
                    u8 v4 = v1->func_ov000_020a7fd4();
                    if (v1->func_ov000_020a7ecc(mUnk_85) >= 0x2d16) {
                        func_02012398(0x125, &mUnk_0c);
                        func_ov010_020e3488();
                        return 1;
                    }
                    func_ov010_020e33c8(v3, v4);
                }
            }
        }
        if (func_ov010_020e2dc4() != 0) {
            UnkStruct_020a4820 *v8 = &data_ov010_021294ac;
            UnkStruct_021284e8 *v5 = func_ov000_020a3d68(v8);
            UnkStruct_021284e8 *v6 = func_ov000_020a3d68(v8);
            s32 v7 = v6->mUnk_11e;
            if (!func_ov010_020e2a3c_inline(v5)) {
                if (func_ov000_02098dd8(mUnk_0c.y, v8, v7) == 0) {
                    if (func_ov010_020e2a3c_inline2(v5) || (v5->mUnk_778 & 0x400000) != 0) {
                        func_02012398(0x125, &mUnk_0c);
                    } else {
                        v5->func_v25(0, 0, 0x4000, 0);
                    }
                    func_ov010_020e3488();
                    return 1;
                }
            }
        }
    }
    return 1;
}

void UnkStruct_020e3c0c::func_ov010_020e2a10() {
    if ((u8) mUnk_81 <= 1) {
        func_ov010_020e39dc();
    } else {
        func_ov010_020e3488();
    }
}
