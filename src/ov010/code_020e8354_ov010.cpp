#include "ov010/code_020e8168.h"
#include "main/code_020119e8.h"
#include "ov010/code_02108bec.h"
#include "autoload_3/data_0208b6e8.h"
#include "main/code_02025a44.h"

static inline Vec3 *func_ov010_020e8168_inline(UnkStruct_02039208 *p) {
    return p;
}

static inline BOOL func_ov010_020e8410_inline(UnkStruct_021284e8 *a) {
    return a->mUnk_7ac == 3;
}

inline UnkStruct_02039208::UnkStruct_02039208() {}

extern "C" const Unk020a47a0 data_ov010_02121e78 = {0, 0, 0x6000, 0x6000, 4, 0, 1, 0, 0, NULL};
extern "C" const Unk0200ace4 data_ov010_02121e68 = {0, 0x8000, 0x10000, 0x10000};
extern "C" const Unk0216c014 data_ov010_02121e44 = {0, 0x4000, 0};
extern "C" const Unk0216c014 data_ov010_02121e50 = {0, 0, 0x4000};
extern "C" const Unk0216c014 data_ov010_02121e5c = {0, 0, -0x4000};

inline UnkStruct_020030e8::~UnkStruct_020030e8() {}

UnkStruct_020e8aec::UnkStruct_020e8aec() {}

UnkStruct_020e8aec::~UnkStruct_020e8aec() {}

s32 UnkStruct_020e8aec::func_v2() {
    void *v1 = func_02009cb4(0x54f);
    if (v1 != 0) {
        if (mUnk_04.func_02019948((NNSG3dResFileHeader *) v1, 0, 0) != 0) {
            return 1;
        }
        func_0205a2d8(mUnk_04.mUnk_58, 1, 0x80);
        func_0205a2d8(mUnk_04.mUnk_58, 1, 0x400);
    }
    return 0;
}

void UnkStruct_020e8aec::func_v3(s32 a) {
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

BOOL UnkStruct_020e73e0::func_ov010_020e8930() {
    mUnk_aa = 3;
    func_ov010_020e7084(&UnkStruct_020e73e0::func_ov010_020e8904);
    func_ov010_020e6f78(&UnkStruct_020e73e0::func_ov010_020e85f0);
    return 1;
}

BOOL UnkStruct_020e73e0::func_ov010_020e8904() {
    if (mUnk_b1 == 0) {
        mUnk_b1 = mUnk_b1 + 1;
    } else {
        ((UnkStruct_020e6334 *) this)->func_ov010_020e69f4();
    }
    return 1;
}

BOOL UnkStruct_020e73e0::func_ov010_020e85f0() {
    if (mUnk_b2 == 0) {
        mUnk_8c = 0;
        mUnk_90 = 0;
        mUnk_7c = 1;
        s32 v1 = ((u16) mUnk_ac >> 4) << 1;
        UnkStruct_02039208 v0(MUL_FIXED12_ROUNDED(data_02080304[v1 + 1], 0x2800),
                              MUL_FIXED12_ROUNDED(data_02080304[v1], 0x2800), 0);
        mUnk_3c = v0;
        mUnk_b2 = mUnk_b2 + 1;
    } else if (mUnk_b2 != -1) {
        func_ov010_020e6f0c();
        mUnk_5c.mUnk_08 = mUnk_5c.mUnk_08 + 0x400;
        UnkStruct_02039208 v1;
        v1.func_ov010_02105640_inline(mUnk_2c.x, mUnk_2c.y, 0x101000);
        if (func_ov010_020e8354() != 0) {
            mUnk_7c = 0;
            func_02022134(0x1b, v1);
            func_02022134(0x1c, v1);
            func_02022134(0x1d, v1);
            s32 v4 = -0xa0000 - data_ov000_020cad94[data_02085a7c];
            func_020220d8(0x1e, v1, &v4);
            func_02012398(0x177, &mUnk_2c);
            func_ov010_020e7188();
        } else if (func_ov010_020e8410() != 0) {
            mUnk_7c = 0;
            func_ov010_020e7188();
        } else if (func_0200aed8((Unk0200ace4 *) &mUnk_2c, (Unk0200ace4 *) &data_ov010_02121e68, mUnk_b3) != 0 ||
                   func_ov000_0209ae88(&mUnk_2c, (Unk0200ace4 *) &data_ov010_02121e68, mUnk_b3) != 0) {
            mUnk_7c = 0;
            func_ov010_020e7188();
        }
        if (mUnk_7c != 0) {
            s16 v5[3];
            v1.x = mUnk_2c.x;
            v1.y = mUnk_2c.y;
            v1.z = mUnk_2c.z;
            UnkStruct_02039208 v2;
            v2.x = mUnk_3c.x;
            v2.y = mUnk_3c.y;
            v2.z = mUnk_3c.z;
            UnkStruct_02039208 v3 = v2.func_02045908();
            v5[0] = -v3.x;
            v5[1] = -v3.y;
            v5[2] = -v3.z;
            v1.func_ov010_02105640_inline(mUnk_2c.x, mUnk_2c.y, mUnk_2c.z);
            mUnk_8c = func_02022824(mUnk_8c, 0x14, v1, v5, 0, 0, (s32 *) func_02021cfc());
            v1.func_ov010_02105640_inline(mUnk_2c.x, mUnk_2c.y, mUnk_2c.z);
            mUnk_90 = func_02022824(mUnk_90, 0x15, v1, v5, 0, 0, 0);
        }
    }
    return 1;
}

BOOL UnkStruct_020e73e0::func_ov010_020e8410() {
    UnkStruct_020a4820 *v3 = &data_ov010_0212a704;
    u32 a;
    v3->func_ov000_020a4714();
    if ((v3->func_ov000_020a445c(&mUnk_2c, (Unk020a47a0 *) &data_ov010_02121e78, 0, 0) & 1) != 0) {
        UnkStruct_021284e8 *v1 = func_ov000_020a3d68(v3);
        if (v1 != 0) {
            UnkStruct_02039208 v2;
            a = mUnk_2c.y;
            v2.x = mUnk_2c.x;
            v2.y = a;
            v2.z = 0x101000;
            if (func_ov011_0212bba4((UnkStruct_020986e0 *) v1) == 1) {
                func_02012398(0x1b4, &mUnk_2c);
                func_02022220(v2);
                return 1;
            }
            if (func_ov011_0212bba4((UnkStruct_020986e0 *) v1) == 2) {
                func_02012398(0x1b4, &mUnk_2c);
                func_02022220(v2);
                return 1;
            }
            if (func_ov010_020e8410_inline(v1)) {
                func_02012398(0x70, &mUnk_2c);
                func_02022220(v2);
            } else {
                if (func_ov000_02098dd8(mUnk_2c.y, v3, v1->mUnk_11e) != 0) {
                    return 1;
                }
                s32 v4 = -0xa0000 - data_ov000_020cad94[data_02085a7c];
                func_02022134(0x1b, v2);
                func_02022134(0x1c, v2);
                func_02022134(0x1d, v2);
                func_020220d8(0x1e, v2, &v4);
                v1->func_v25(0, 0, 0x4000, 0);
            }
            return 1;
        }
    }
    return 0;
}

s32 UnkStruct_020e73e0::func_ov010_020e8354() {
    u32 v1 = data_ov010_0212a7b4.func_ov000_020a9090(
        &mUnk_2c, &mUnk_3c, (s8 *) &mUnk_b0, (Unk0216c014 *) &data_ov010_02121e5c, (Unk0216c014 *) &data_ov010_02121e50,
        (Unk0216c014 *) &data_ov010_02121e44, &data_ov010_0212a6d0, 0);
    if ((v1 & 0x1f40) != 0) {
        return 1;
    }
    if ((v1 & 0xe000) != 0) {
        return 2;
    }
    s32 v2 = mUnk_3c.x;
    if (v2 > 0) {
        if ((v1 & 0x15) != 0) {
            return 3;
        }
    }
    if (v2 < 0) {
        if ((v1 & 0x2a) != 0) {
            return 3;
        }
    }
    return 0;
}
