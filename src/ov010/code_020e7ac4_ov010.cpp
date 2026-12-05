#include "ov010/code_020e6c10.h"
#include "ov010/code_02108bec.h"
#include "autoload_3/data_0208b6e8.h"

static inline Vec3 *func_ov010_020e6f0c_inline(UnkStruct_02039208 *p) {
    return p;
}

static inline BOOL func_ov010_020e7490_inline(UnkStruct_021284e8 *a) {
    return a->mUnk_7ac == 3;
}

inline UnkStruct_02039208::UnkStruct_02039208() {}

UnkStruct_020e7e78::UnkStruct_020e7e78() {}

UnkStruct_020e7e78::~UnkStruct_020e7e78() {}

s32 UnkStruct_020e7e78::func_v2() {
    void *v1 = func_02009cb4(0x527);
    if (v1 != 0) {
        if (mUnk_04.func_02019948((NNSG3dResFileHeader *) v1, 0, 0) != 0) {
            return 1;
        }
        func_0205a2d8(mUnk_04.mUnk_58, 1, 0x80);
        func_0205a2d8(mUnk_04.mUnk_58, 1, 0x400);
    }
    return 0;
}

void UnkStruct_020e7e78::func_v3(s32 a) {
    UnkStruct_020e73e0 *v1 = (UnkStruct_020e73e0 *) a;
    UnkStruct_02039208 v2;
    UnkStruct_02039208 *p = &v1->mUnk_2c;
    v2.x = p->x;
    v2.y = p->y;
    v2.z = p->z;
    UnkStruct_020391f8 v3(v1->mUnk_5c);
    func_ov000_020a04c0(&v2, &v3, 1);
    func_02044814(&data_0208b6e8, v2.x, v2.y, v2.z);
    func_02044888(&data_0208b6e8, v3.mUnk_06);
    func_020448b4(&data_0208b6e8, v3.mUnk_04);
    func_0204485c(&data_0208b6e8, v3.mUnk_08);
    mUnk_04.mUnk_60 = data_0208b6e8;
    mUnk_04.func_v3(func_ov010_020e6f0c_inline(&v1->mUnk_4c));
}

BOOL UnkStruct_020e73e0::func_ov010_020e7ce4() {
    mUnk_aa = 1;
    func_ov010_020e7084(&UnkStruct_020e73e0::func_ov010_020e7ccc);
    func_ov010_020e6f78(&UnkStruct_020e73e0::func_ov010_020e7bb4);
    return 1;
}

extern "C" const s16 data_ov010_02121dbc[2] = {0, -0x8000};
extern "C" const s32 data_ov010_02121dc0[2] = {0xf00, -0xf00};
extern "C" const Unk0200ace4 data_ov010_02121dc8 = {0, 0x8000, 0x8000, 0x8000};
extern "C" const Unk020a47a0 data_ov010_02121dd8 = {0, 0, 0x4000, 0x4000, 4, 0, 1, 0, 0, NULL};

BOOL UnkStruct_020e73e0::func_ov010_020e7ccc() {
    ((UnkStruct_020e6334 *) this)->func_ov010_020e69f4();
    return 1;
}

BOOL UnkStruct_020e73e0::func_ov010_020e7bb4() {
    if (mUnk_b2 == 0) {
        mUnk_b2 = mUnk_b2 + 1;
        mUnk_3c.x = data_ov010_02121dc0[mUnk_ac & 1];
        mUnk_3c.y = 0x2600;
        mUnk_70 = -0x4000;
        mUnk_74 = -0x1e0;
        mUnk_5c.mUnk_06 = data_ov010_02121dbc[mUnk_ac & 1];
        mUnk_8c = 9;
    } else if (mUnk_b2 != -1) {
        if (mUnk_8c != 0) {
            mUnk_8c = mUnk_8c - 1;
        }
        if (mUnk_8c == 1) {
            mUnk_2c.z = 0x1c0000;
        }
        mUnk_5c.mUnk_08 = mUnk_5c.mUnk_08 - 0x800;
        func_ov010_020e6f30();
        func_ov010_020e6f0c();
        if (func_ov010_020e7ae8() == 0) {
            if (func_0200aed8((Unk0200ace4 *) &mUnk_2c, (Unk0200ace4 *) &data_ov010_02121dc8, mUnk_b3) != 0 ||
                func_ov000_0209ae88(&mUnk_2c, (Unk0200ace4 *) &data_ov010_02121dc8, mUnk_b3) != 0) {
                func_ov010_020e7188();
            }
        }
    }
    return 1;
}

BOOL UnkStruct_020e73e0::func_ov010_020e7ae8() {
    UnkStruct_020a4820 *v2 = &data_ov010_0212a704;
    v2->func_ov000_020a4714();
    if ((v2->func_ov000_020a445c(&mUnk_2c, (Unk020a47a0 *) &data_ov010_02121dd8, 0, 0) & 1) != 0) {
        UnkStruct_021284e8 *v1 = func_ov000_020a3d68(v2);
        if (func_ov000_02098dd8(mUnk_2c.y, v2, v2->mUnk_a7) != 0) {
            return 0;
        }
        if (v1 != 0) {
            if (!func_ov010_020e7490_inline(v1)) {
                if (func_ov011_0212bba4((UnkStruct_020986e0 *) v1) != 1) {
                    v1->func_v25(0, 0, 0x4000, 0);
                }
            }
        }
    }
    return 0;
}

void func_ov010_020e7ac4(UnkStruct_020a4820 *self, UnkStruct_020a4820 *b) {
    UnkStruct_020986e0 *v1 = (UnkStruct_020986e0 *) b->mUnk_04;
    if (v1->mUnk_11c == 2) {
        if (v1->mUnk_0c == 0x59) {
            self->mUnk_9c = 1;
        }
    }
}
