#include "ov019/code_02131214_ov019.h"

inline UnkStruct_02039208::UnkStruct_02039208() {}

BOOL UnkStruct_0213746c::func_v9() {
    UnkStruct_02039208 a;
    UnkStruct_020391f8 b;
    s32 i;
    if (mUnk_8be != 0 && mUnk_8bf == 0) {
        a.mUnk_04 = mUnk_7fc.mUnk_04;
        a.mUnk_08 = mUnk_7fc.mUnk_08;
        a.mUnk_0c = mUnk_7fc.mUnk_0c;
        a.mUnk_0c = 0x180000;
        b.mUnk_04 = mUnk_9c.mUnk_04;
        b.mUnk_06 = mUnk_9c.mUnk_06;
        b.mUnk_08 = mUnk_9c.mUnk_08;
        func_ov000_020a04c0(&a, &b, 1);
        func_02044814(&data_0208b6e8, a.mUnk_04, a.mUnk_08, a.mUnk_0c);
        func_020448e0(&data_0208b6e8, b.mUnk_04, b.mUnk_06, b.mUnk_08);
        mUnk_414.mUnk_60 = data_0208b6e8;
        if (mUnk_8c3 != 0) {
            func_02059e90((Unk0205a094 *) mUnk_414.mUnk_58, 1);
            mUnk_414.func_v3((Vec3 *) &mUnk_f0);
            func_02059e90((Unk0205a094 *) mUnk_414.mUnk_58, 0);
        } else {
            mUnk_414.func_v3((Vec3 *) &mUnk_f0);
        }
        for (i = 0; i <= mUnk_8b2; i++) {
            a.mUnk_04 = mUnk_d44[i].mUnk_04;
            a.mUnk_08 = mUnk_d44[i].mUnk_08;
            a.mUnk_0c = mUnk_d44[i].mUnk_0c;
            a.mUnk_0c = 0x180000;
            b.mUnk_04 = mUnk_d74[i].mUnk_04;
            b.mUnk_06 = mUnk_d74[i].mUnk_06;
            b.mUnk_08 = mUnk_d74[i].mUnk_08;
            func_ov000_020a04c0(&a, &b, 1);
            func_02044814(&data_0208b6e8, a.mUnk_04, a.mUnk_08, a.mUnk_0c);
            func_020448e0(&data_0208b6e8, b.mUnk_04, b.mUnk_06, b.mUnk_08);
            mUnk_4a4[i].mUnk_60 = data_0208b6e8;
            if (mUnk_8c3 != 0) {
                func_02059e90((Unk0205a094 *) mUnk_4a4[i].mUnk_58, 1);
                mUnk_4a4[i].func_v3((Vec3 *) &mUnk_f0);
                func_02059e90((Unk0205a094 *) mUnk_4a4[i].mUnk_58, 0);
            } else {
                mUnk_4a4[i].func_v3((Vec3 *) &mUnk_f0);
            }
        }
        a.mUnk_04 = mUnk_80c.mUnk_04;
        a.mUnk_08 = mUnk_80c.mUnk_08;
        a.mUnk_0c = mUnk_80c.mUnk_0c;
        b.mUnk_04 = mUnk_84c.mUnk_04;
        b.mUnk_06 = mUnk_84c.mUnk_06;
        b.mUnk_08 = mUnk_84c.mUnk_08;
        func_ov000_020a04c0(&a, &b, 1);
        func_02044814(&data_0208b6e8, a.mUnk_04, a.mUnk_08, a.mUnk_0c);
        func_020448e0(&data_0208b6e8, b.mUnk_04, b.mUnk_06, b.mUnk_08);
        mUnk_69c.mUnk_60 = data_0208b6e8;
        if (mUnk_8c3 != 0) {
            func_02059e90((Unk0205a094 *) mUnk_69c.mUnk_58, 1);
            mUnk_69c.func_v3((Vec3 *) &mUnk_35c.mUnk_04);
            func_02059e90((Unk0205a094 *) mUnk_69c.mUnk_58, 0);
        } else {
            mUnk_69c.func_v3((Vec3 *) &mUnk_35c.mUnk_04);
        }
        func_ov019_02131aec();
        return 1;
    }
    a.mUnk_04 = mUnk_5c.mUnk_04;
    a.mUnk_08 = mUnk_5c.mUnk_08;
    a.mUnk_0c = mUnk_5c.mUnk_0c;
    b.mUnk_04 = mUnk_9c.mUnk_04;
    b.mUnk_06 = mUnk_9c.mUnk_06;
    b.mUnk_08 = mUnk_9c.mUnk_08;
    func_ov000_020a04c0(&a, &b, 1);
    func_02044814(&data_0208b6e8, a.mUnk_04, a.mUnk_08, a.mUnk_0c);
    func_020448e0(&data_0208b6e8, b.mUnk_04, b.mUnk_06, b.mUnk_08);
    mUnk_414.mUnk_60 = data_0208b6e8;
    if (mUnk_8c3 != 0) {
        func_02059e90((Unk0205a094 *) mUnk_414.mUnk_58, 1);
        mUnk_414.func_v3((Vec3 *) &mUnk_f0);
        func_02059e90((Unk0205a094 *) mUnk_414.mUnk_58, 0);
    } else {
        mUnk_414.func_v3((Vec3 *) &mUnk_f0);
    }
    mUnk_414.func_020196dc(2, (Unk020196dc *) &mUnk_7fc);
    VEC_Subtract((Unk0213746cF *) &mUnk_7fc, (Vec3 *) &mUnk_5c.mUnk_04, (Unk0213746cF *) &mUnk_7fc);
    mUnk_7d0.mUnk_00 = mUnk_7fc.mUnk_04 - mUnk_7f0.mUnk_04;
    mUnk_7d0.mUnk_04 = mUnk_7fc.mUnk_08 + mUnk_7f0.mUnk_08;
    mUnk_7d0.mUnk_08 = mUnk_7fc.mUnk_04 + mUnk_7f0.mUnk_04;
    mUnk_7d0.mUnk_0c = mUnk_7fc.mUnk_08 - mUnk_7f0.mUnk_08;
    mUnk_764.func_ov000_020ab40c(&mUnk_7d0, (UnkStruct_020391e8 *) ((u8 *) this + 0xec));
    for (i = 0; i < 3; i++) {
        if (i <= mUnk_8b2) {
            a.mUnk_04 = mUnk_5c.mUnk_04;
            a.mUnk_08 = mUnk_5c.mUnk_08;
            a.mUnk_0c = mUnk_5c.mUnk_0c;
            a.mUnk_08 += data_ov019_02137138[i];
            b.mUnk_04 = mUnk_d74[i].mUnk_04;
            b.mUnk_06 = mUnk_d74[i].mUnk_06;
            b.mUnk_08 = mUnk_d74[i].mUnk_08;
            func_ov000_020a04c0(&a, &b, 1);
            func_02044814(&data_0208b6e8, a.mUnk_04, a.mUnk_08, a.mUnk_0c);
            func_020448e0(&data_0208b6e8, b.mUnk_04, b.mUnk_06, b.mUnk_08);
            mUnk_4a4[i].mUnk_60 = data_0208b6e8;
            if (mUnk_8c3 != 0) {
                func_02059e90((Unk0205a094 *) mUnk_4a4[i].mUnk_58, 1);
                mUnk_4a4[i].func_v3((Vec3 *) &mUnk_f0);
                func_02059e90((Unk0205a094 *) mUnk_4a4[i].mUnk_58, 0);
            } else {
                mUnk_4a4[i].func_v3((Vec3 *) &mUnk_f0);
            }
            mUnk_4a4[i].func_020196dc(0, (Unk020196dc *) ((u8 *) this + 0xd44) + i);
            VEC_Subtract((Unk0213746cF *) ((u8 *) this + 0xd44) + i, (Vec3 *) &mUnk_5c.mUnk_04,
                         (Unk0213746cF *) ((u8 *) this + 0xd44) + i);
            mUnk_c24[i].mUnk_00 = mUnk_d44[i].mUnk_04 - mUnk_954[i].mUnk_04;
            mUnk_c24[i].mUnk_04 = mUnk_d44[i].mUnk_08 + mUnk_954[i].mUnk_08;
            mUnk_c24[i].mUnk_08 = mUnk_d44[i].mUnk_04 + mUnk_954[i].mUnk_04;
            mUnk_c24[i].mUnk_0c = mUnk_d44[i].mUnk_08 - mUnk_954[i].mUnk_08;
            mUnk_99c[i].func_ov000_020ab40c(&mUnk_c24[i], (UnkStruct_020391e8 *) ((u8 *) this + 0xec));
            if (mUnk_93d[i] != 6) {
                func_ov019_02131b3c(i);
                s32 t = (i != 0) ? mUnk_d14[i].mUnk_08 : mUnk_d14[i].mUnk_08 - 0x6000;
                mUnk_c78[i].mUnk_00 = mUnk_d14[i].mUnk_04 - mUnk_978[i].mUnk_04;
                mUnk_c78[i].mUnk_04 = t + mUnk_978[i].mUnk_08;
                mUnk_c78[i].mUnk_08 = mUnk_d14[i].mUnk_04 + mUnk_978[i].mUnk_04;
                mUnk_c78[i].mUnk_0c = t - mUnk_978[i].mUnk_08;
                mUnk_ae0[i].func_ov000_020ab40c(&mUnk_c78[i], (UnkStruct_020391e8 *) ((u8 *) this + 0xec));
            }
        }
    }
    ((UnkStruct_020986e0 *) this)->func_ov000_02099440();
    a.mUnk_04 = mUnk_80c.mUnk_04;
    a.mUnk_08 = mUnk_80c.mUnk_08;
    a.mUnk_0c = mUnk_80c.mUnk_0c;
    b.mUnk_04 = mUnk_84c.mUnk_04;
    b.mUnk_06 = mUnk_84c.mUnk_06;
    b.mUnk_08 = mUnk_84c.mUnk_08;
    func_ov000_020a04c0(&a, &b, 1);
    func_02044814(&data_0208b6e8, a.mUnk_04, a.mUnk_08, a.mUnk_0c);
    func_020448e0(&data_0208b6e8, b.mUnk_04, b.mUnk_06, b.mUnk_08);
    mUnk_69c.mUnk_60 = data_0208b6e8;
    if (mUnk_8c3 != 0 || (mUnk_8bd & 4) != 0) {
        func_02059e90((Unk0205a094 *) mUnk_69c.mUnk_58, 1);
        mUnk_69c.func_v3((Vec3 *) &mUnk_35c.mUnk_04);
        func_02059e90((Unk0205a094 *) mUnk_69c.mUnk_58, 0);
    } else {
        mUnk_69c.func_v3((Vec3 *) &mUnk_35c.mUnk_04);
    }
    func_ov019_02131aec();
    return 1;
}
