#include "ov077/code_021799c0_ov077.h"

inline UnkStruct_020391e8::UnkStruct_020391e8() {}

inline UnkStruct_020391e8::~UnkStruct_020391e8() {}

inline UnkStruct_020986e0::~UnkStruct_020986e0() {}

inline UnkStruct_02123dc4B::~UnkStruct_02123dc4B() {}

BOOL UnkStruct_0217c6b8::func_ov077_0217a26c() {
    if (mUnk_17c0 == 0) {
        func_ov000_020a4658(&mUnk_120);
        func_ov000_020a4658((u8 *) &mUnk_1298);
        mUnk_1350.mUnk_04 = mUnk_5c.mUnk_04;
        mUnk_1350.mUnk_08 = mUnk_5c.mUnk_08;
        mUnk_1350.mUnk_0c = mUnk_5c.mUnk_0c;
        mUnk_d0 = mUnk_d0 >> 1;
        mUnk_17a0 = 0;
        mUnk_17a4 = 0;
        mUnk_17b8 = 5;
        mUnk_17c3 = 1;
        mUnk_17c0 = mUnk_17c0 + 1;
    } else if (mUnk_17c0 != -1) {
        UnkStruct_02003080 *v1 = &mUnk_13a0[mUnk_17a0];
        v1->mUnk_04 = mUnk_d0;
        v1->mUnk_08 = mUnk_d4;
        v1->mUnk_0c = mUnk_d8;
        mUnk_17a0 = mUnk_17a0 + 1;
        if (mUnk_17a0 >= 64) {
            mUnk_17a0 = 0;
        }
        func_ov000_020a08a4();
        func_ov000_0209c85c();
        if (mUnk_17b8 == 0) {
            mUnk_1350.func_ov000_020a0aac_inline(*(Unk02039208A *) &mUnk_13a0[mUnk_17a4].mUnk_04);
            mUnk_17a4 = mUnk_17a4 + 1;
            if (mUnk_17a4 >= 64) {
                mUnk_17a4 = 0;
            }
        } else {
            mUnk_17b8 = mUnk_17b8 - 1;
        }
    }
    return TRUE;
}

BOOL UnkStruct_0217c6b8::func_v20() {
    Unk0200ace4 a;

    if (mUnk_3d2 != 0) {
        mUnk_3d2 = mUnk_3d2 - 1;
    }
    func_ov077_0217c1e8();
    func_ov077_0217c0e8();
    a.mUnk_00 = mUnk_384.mUnk_04 << 12;
    a.mUnk_04 = mUnk_384.mUnk_08 << 12;
    a.mUnk_08 = mUnk_36c.mUnk_04 << 11;
    a.mUnk_0c = mUnk_36c.mUnk_08 << 11;
    if (func_0200ae9c((Unk0200ace4 *) &mUnk_5c, &a, 0) != 0) {
        func_ov000_02099884(mUnk_3e4);
    }
    return TRUE;
}

BOOL UnkStruct_0217c6b8::func_v15() {
    if (mUnk_3f4.func_02019948((NNSG3dResFileHeader *) func_02009cb4(0x60b), 0, 0) == 0) {
        return FALSE;
    }
    if (mUnk_4a0.func_02019948((NNSG3dResFileHeader *) func_02009cb4(0x60c), 0, 0) == 0) {
        return FALSE;
    }
    return mUnk_530.func_02019948((NNSG3dResFileHeader *) func_02009cb4(0x559), 0, 0) != 0;
}

BOOL UnkStruct_0217c6b8::func_ov077_02179f04() {
    if (func_v13(0x40, data_0208b720) == 0) {
        return FALSE;
    }
    func_0205a2d8((Unk0205a094 *) mUnk_3f4.mUnk_58, 1, 0x80);
    func_0205a2d8((Unk0205a094 *) mUnk_3f4.mUnk_58, 1, 0x400);
    func_0205a2d8((Unk0205a094 *) mUnk_4a0.mUnk_58, 1, 0x80);
    func_0205a2d8((Unk0205a094 *) mUnk_4a0.mUnk_58, 1, 0x400);
    func_0205a2d8((Unk0205a094 *) mUnk_530.mUnk_58, 1, 0x80);
    func_0205a2d8((Unk0205a094 *) mUnk_530.mUnk_58, 1, 0x400);
    mUnk_17b0 = mUnk_08 & 0xf;
    if (mUnk_17b0 < 2) {
        mUnk_17c5 = 0;
        mUnk_17ac = mUnk_5c.mUnk_08 + data_ov077_0217c4dc[mUnk_17b0];
    } else {
        mUnk_17c5 = 1;
        mUnk_17ac = mUnk_5c.mUnk_04 + data_ov077_0217c4bc[mUnk_17b0];
    }
    mUnk_36c.mUnk_04 = 0x200;
    mUnk_36c.mUnk_08 = 0xc0;
    mUnk_378.mUnk_04 = 0x200;
    mUnk_378.mUnk_08 = 0xc0;
    mUnk_f0 = 0x1000;
    mUnk_f4 = 0x1000;
    mUnk_f8 = 0x1000;
    mUnk_484.mUnk_04 = 0;
    mUnk_484.mUnk_08 = 0;
    mUnk_490.mUnk_04 = 0;
    mUnk_490.mUnk_08 = 0;
    mUnk_49d = 0xff;
    mUnk_49c = 0;
    func_ov000_020a47a0((UnkStruct_020a4820 *) &mUnk_120, (Unk020ca8b8 *) this, &data_ov077_0217c4ec, 0);
    func_ov000_020a47a0((UnkStruct_020a4820 *) &mUnk_1298, (Unk020ca8b8 *) this, &data_ov077_0217c508, 0);
    mUnk_5c.mUnk_04 = mUnk_5c.mUnk_04 + data_ov077_0217c46c[mUnk_17b0];
    mUnk_5c.mUnk_08 = mUnk_5c.mUnk_08 + data_ov077_0217c47c[mUnk_17b0];
    mUnk_5c.mUnk_0c = -0x10000;
    mUnk_1350.mUnk_04 = mUnk_5c.mUnk_04;
    mUnk_1350.mUnk_08 = mUnk_5c.mUnk_08;
    mUnk_1350.mUnk_0c = mUnk_5c.mUnk_0c;
    mUnk_9c.mUnk_04 = data_ov077_0217c458[mUnk_17b0];
    mUnk_9c.mUnk_06 = data_ov077_0217c450[mUnk_17b0];
    mUnk_17b4 = 0;
    mUnk_17c1 = 0;
    mUnk_17c3 = 0;
    mUnk_17c4 = 0;
    mUnk_3d2 = 0;
    mUnk_17c6 = 0;
    mUnk_1294 = 0;
    func_ov077_0217c238(&data_ov077_0217c818);
    return TRUE;
}

BOOL UnkStruct_0217c6b8::func_v9() {
    UnkStruct_02039208 a = mUnk_5c;
    UnkStruct_020391f8 b = mUnk_9c;

    func_ov000_02099440();
    if (mUnk_3d2 != 0) {
        if (mUnk_17c2 == 0) {
            b.mUnk_06 = 0x2000;
        } else {
            b.mUnk_06 = -0x2000;
        }
    }
    func_ov000_020a04c0(&a, &b, 1);
    func_02044814(&data_0208b6e8, a.mUnk_04, a.mUnk_08, a.mUnk_0c);
    func_0204485c(&data_0208b6e8, b.mUnk_08);
    if (mUnk_2bd != 0) {
        func_020448b4(&data_0208b6e8, b.mUnk_04);
    } else {
        func_020448b4(&data_0208b6e8, (s16) -b.mUnk_04);
    }
    func_02044888(&data_0208b6e8, b.mUnk_06);
    if (mUnk_17c5 == 0) {
        *(MtxFx43 *) ((u8 *) this + 0x454) = data_0208b6e8;
        mUnk_3f4.func_v3((Vec3 *) &mUnk_35c.mUnk_04);
    } else {
        *(MtxFx43 *) ((u8 *) this + 0x500) = data_0208b6e8;
        mUnk_4a0.func_v3((Vec3 *) &mUnk_35c.mUnk_04);
    }
    b.mUnk_04 = 0;
    b.mUnk_06 = 0;
    b.mUnk_08 = mUnk_9c.mUnk_08;
    for (s32 i = 0; i < 3; i++) {
        a.mUnk_04 = mUnk_1370[i].mUnk_04;
        a.mUnk_08 = mUnk_1370[i].mUnk_08;
        a.mUnk_0c = mUnk_1370[i].mUnk_0c;
        func_ov000_020a04c0(&a, &b, 1);
        func_02044814(&data_0208b6e8, a.mUnk_04, a.mUnk_08, a.mUnk_0c);
        func_02044888(&data_0208b6e8, b.mUnk_06);
        if (mUnk_2bd != 0) {
            func_020448b4(&data_0208b6e8, b.mUnk_04);
        } else {
            func_020448b4(&data_0208b6e8, (s16) -b.mUnk_04);
        }
        func_0204485c(&data_0208b6e8, b.mUnk_08);
        *(MtxFx43 *) ((u8 *) this + 0x590) = data_0208b6e8;
        mUnk_530.func_v3((Vec3 *) &mUnk_f0);
    }
    return TRUE;
}

void UnkStruct_0217c6b8::func_v12() {
    func_ov000_020a4658(&mUnk_120);
    func_ov000_020a4658((u8 *) &mUnk_1298);
}

BOOL UnkStruct_0217c6b8::func_v3() {
    func_ov000_020a4658(&mUnk_120);
    func_ov000_020a4658((u8 *) &mUnk_1298);
    return TRUE;
}

UnkStruct_0217c6b8::~UnkStruct_0217c6b8() {}
