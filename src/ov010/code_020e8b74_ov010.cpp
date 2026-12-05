#include "ov010/code_020e8168.h"
#include "main/code_020119e8.h"
#include "ov010/code_02108bec.h"
#include "autoload_3/data_0208b6e8.h"

static inline Vec3 *func_ov010_020e8168_inline(UnkStruct_02039208 *p) {
    return p;
}

static inline BOOL func_ov010_020e8410_inline(UnkStruct_021284e8 *a) {
    return a->mUnk_7ac == 3;
}

inline UnkStruct_02039208::UnkStruct_02039208() {}

inline UnkStruct_020030e8::~UnkStruct_020030e8() {}

UnkStruct_020e8f90::UnkStruct_020e8f90() {}

UnkStruct_020e8f90::~UnkStruct_020e8f90() {}

s32 UnkStruct_020e8f90::func_v2() {
    void *v1 = func_02009cb4(0x4d2);
    if (v1 != 0) {
        if (mUnk_04.func_02019948((NNSG3dResFileHeader *) v1, 0, 0) != 0) {
            return 1;
        }
    }
    return 0;
}

void UnkStruct_020e8f90::func_v3(s32 a) {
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
    func_02044a24(&data_0208b6e8, 0, 0, 0);
    func_0204485c(&data_0208b6e8, v3.mUnk_08);
    func_02044a24(&data_0208b6e8, 0, 0, 0);
    mUnk_04.mUnk_60 = data_0208b6e8;
    mUnk_04.func_v3(func_ov010_020e8168_inline(&v1->mUnk_4c));
}

BOOL UnkStruct_020e73e0::func_ov010_020e8df4() {
    mUnk_aa = 4;
    func_ov010_020e7084(&UnkStruct_020e73e0::func_ov010_020e8dc8);
    func_ov010_020e6f78(&UnkStruct_020e73e0::func_ov010_020e8c80);
    return 1;
}

extern "C" const Unk0200ace4 data_ov010_02121e94 = {0, 0x8000, 0x10000, 0x10000};
extern "C" const Unk020a47a0 data_ov010_02121ea4 = {0, 0, 0x6000, 0x6000, 4, 0, 1, 0, 0, NULL};

BOOL UnkStruct_020e73e0::func_ov010_020e8dc8() {
    if (mUnk_b1 == 0) {
        mUnk_b1 = mUnk_b1 + 1;
    } else {
        ((UnkStruct_020e6334 *) this)->func_ov010_020e69f4();
    }
    return 1;
}

BOOL UnkStruct_020e73e0::func_ov010_020e8c80() {
    if (mUnk_b2 == 0) {
        mUnk_9c = 0x800;
        mUnk_9e = 1;
        mUnk_3c = UnkStruct_02039208(-0x1c00, 0x4c00, 0);
        mUnk_74 = -0x300;
        mUnk_70 = -0x4800;
        mUnk_b2 = mUnk_b2 + 1;
    } else if (mUnk_b2 != -1) {
        func_ov010_020e6f30();
        func_ov010_020e6f0c();
        func_02012314(0x137, &mUnk_2c);
        mUnk_5c.mUnk_08 = mUnk_5c.mUnk_08 + mUnk_9c;
        if (mUnk_9e != 0) {
            if (func_ov010_020e8b74() == 2) {
                mUnk_3c.x = -mUnk_3c.x;
                mUnk_3c.y = 0;
                mUnk_9c = -0xc00;
                func_02022b64(0x86, &mUnk_2c);
                func_02012314(0x137, &mUnk_2c);
                mUnk_9e = 0;
            }
        }
        if (func_0200aed8((Unk0200ace4 *) &mUnk_2c, (Unk0200ace4 *) &data_ov010_02121e94, mUnk_b3) != 0 ||
            func_ov000_0209ae88(&mUnk_2c, (Unk0200ace4 *) &data_ov010_02121e94, mUnk_b3) != 0) {
            func_ov010_020e7188();
        }
    }
    return 1;
}

BOOL UnkStruct_020e73e0::func_ov010_020e8b74() {
    UnkStruct_020a4820 *v3 = &data_ov010_0212a704;
    v3->func_ov000_020a4714();
    if ((v3->func_ov000_020a445c(&mUnk_2c, (Unk020a47a0 *) &data_ov010_02121ea4, 0, 0) & 1) != 0) {
        UnkStruct_021284e8 *v1 = func_ov000_020a3d68(v3);
        if (v1 != 0) {
            if (!func_ov010_020e8410_inline(v1)) {
                if (func_ov011_0212bba4((UnkStruct_020986e0 *) v1) == 1) {
                    func_02012398(0xe2, &mUnk_2c);
                    return 2;
                }
                if (func_ov011_0212bba4((UnkStruct_020986e0 *) v1) == 2) {
                    func_02012398(0xe2, &mUnk_2c);
                    return 2;
                }
                v1->func_v25(0, 0, 0x4000, 0);
                return 1;
            }
            func_02012398(0x70, &mUnk_2c);
            return 2;
        }
    }
    return 0;
}
