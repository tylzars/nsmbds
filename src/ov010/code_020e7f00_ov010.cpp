#include "ov010/code_020e6c10.h"
#include "ov010/code_02108bec.h"
#include "ov010/code_020e8168.h"
#include "main/code_020119e8.h"
#include "autoload_3/data_0208b6e8.h"

static inline Vec3 *func_ov010_020e8168_inline(UnkStruct_02039208 *p) {
    return p;
}

static inline BOOL func_ov010_020e7490_inline(UnkStruct_021284e8 *a) {
    return a->mUnk_7ac == 3;
}

inline UnkStruct_02039208::UnkStruct_02039208() {}

extern "C" const Unk020a47a0 data_ov010_02121e0c = {0, 0x10000, 0x4000, 0x8000, 4, 0, 1, 0, 0, NULL};
extern "C" const Unk020a47a0 data_ov010_02121e28 = {0, 0x10000, 0x8000, 0x4000, 4, 0, 1, 0, 0, NULL};
extern "C" const Unk0200ace4 data_ov010_02121dfc = {0, 0x10000, 0x10000, 0x10000};
extern "C" const s32 data_ov010_02121df4[2] = {0x1400, -0x1400};

inline UnkStruct_020030e8::~UnkStruct_020030e8() {}

UnkStruct_020e82cc::UnkStruct_020e82cc() {}

UnkStruct_020e82cc::~UnkStruct_020e82cc() {}

s32 UnkStruct_020e82cc::func_v2() {
    void *v1 = func_02009cb4(0x589);
    if (v1 != 0) {
        if (mUnk_04.func_02019948((NNSG3dResFileHeader *) v1, 0, 0) != 0) {
            return 1;
        }
    }
    return 0;
}

void UnkStruct_020e82cc::func_v3(s32 a) {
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
    func_02044a24(&data_0208b6e8, 0, 0x10000, 0);
    func_0204485c(&data_0208b6e8, v3.mUnk_08);
    func_02044a24(&data_0208b6e8, 0, -0x10000, 0);
    mUnk_04.mUnk_60 = data_0208b6e8;
    mUnk_04.func_v3(func_ov010_020e8168_inline(&v1->mUnk_4c));
}

BOOL UnkStruct_020e73e0::func_ov010_020e812c() {
    mUnk_aa = 2;
    func_ov010_020e7084(&UnkStruct_020e73e0::func_ov010_020e8100);
    func_ov010_020e6f78(&UnkStruct_020e73e0::func_ov010_020e800c);
    return 1;
}

BOOL UnkStruct_020e73e0::func_ov010_020e8100() {
    if (mUnk_b1 == 0) {
        mUnk_b1 = mUnk_b1 + 1;
    } else {
        ((UnkStruct_020e6334 *) this)->func_ov010_020e69f4();
    }
    return 1;
}

BOOL UnkStruct_020e73e0::func_ov010_020e800c() {
    if (mUnk_b2 == 0) {
        mUnk_b2 = mUnk_b2 + 1;
        mUnk_3c.x = data_ov010_02121df4[mUnk_ab];
        mUnk_3c.y = 0x2800;
        mUnk_74 = -0x200;
        mUnk_70 = -0x8000;
        mUnk_5c.mUnk_04 = 0;
        mUnk_5c.mUnk_06 = 0;
        mUnk_5c.mUnk_08 = 0;
    } else if (mUnk_b2 != -1) {
        if (mUnk_ab != 0) {
            mUnk_5c.mUnk_08 = mUnk_5c.mUnk_08 + 0x800;
        } else {
            mUnk_5c.mUnk_08 = mUnk_5c.mUnk_08 - 0x800;
        }
        func_ov010_020e6f30();
        func_ov010_020e6f0c();
        if (func_ov010_020e7f00() == 0) {
            if (func_0200aed8((Unk0200ace4 *) &mUnk_2c, (Unk0200ace4 *) &data_ov010_02121dfc, mUnk_b3) != 0 ||
                func_ov000_0209ae88(&mUnk_2c, (Unk0200ace4 *) &data_ov010_02121dfc, mUnk_b3) != 0) {
                func_ov010_020e7188();
            }
        }
    }
    return 1;
}

BOOL UnkStruct_020e73e0::func_ov010_020e7f00() {
    s16 v1;
    u16 v2;
    UnkStruct_020a4820 *v4 = &data_ov010_0212a704;
    v4->func_ov000_020a4714();
    v1 = mUnk_5c.mUnk_08;
    if (v1 < 0) {
        v1 = -v1;
    }
    if ((u32) (v1 - 0x2000) <= 0x4000) {
        v2 = v4->func_ov000_020a445c(&mUnk_2c, (Unk020a47a0 *) &data_ov010_02121e0c, 0, 0);
    } else {
        v2 = v4->func_ov000_020a445c(&mUnk_2c, (Unk020a47a0 *) &data_ov010_02121e28, 0, 0);
    }
    if ((v2 & 1) != 0) {
        UnkStruct_021284e8 *v3 = func_ov000_020a3d68(v4);
        if (func_ov000_02098dd8(mUnk_2c.y, v4, v4->mUnk_a7) != 0) {
            return 0;
        }
        if (v3 != 0) {
            if (!func_ov010_020e7490_inline(v3)) {
                if (func_ov011_0212bba4((UnkStruct_020986e0 *) v3) != 1) {
                    v3->func_v25(0, 0, 0x4000, 0);
                }
            }
        }
    }
    return 0;
}
