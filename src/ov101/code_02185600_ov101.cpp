#include "ov101/code_02185600_ov101.h"
#include "ov000/code_02099b6c.h"
#include "ov000/code_0209ef98.h"
#include "ov000/code_020a3e04.h"
#include "main/code_02003bf8.h"
#include "main/code_02005230.h"
#include "main/code_02009560.h"
#include "main/code_02013c00.h"
#include "code_0204430c.h"

inline UnkStruct_02039208::UnkStruct_02039208() {}

inline UnkStruct_020986e0::~UnkStruct_020986e0() {}

BOOL UnkStruct_02185cd8::func_ov101_02185600(s32 a) {
    s8 v1 = mUnk_5e8;
    if (v1 == 0) {
        mUnk_5e8 = v1 + 1;
    } else if (v1 != -1) {
        mUnk_514.func_02018c54();
        func_02012314(0x87, &mUnk_5c);
    }
    return TRUE;
}

void UnkStruct_02185cd8::func_ov101_02185650(s32 a) {
    if (mUnk_5c8 == 0) {
        func_ov101_021856b8(data_ov101_02187460, 0);
    }
    (this->*mUnk_5c8)(a);
}

BOOL UnkStruct_02185cd8::func_ov101_021856b8(Unk02185cd8Fn a, s32 b) {
    if (mUnk_5c8 != a) {
        if (mUnk_5c8 != 0) {
            mUnk_5e8 = -1;
            (this->*mUnk_5c8)(b);
        }
        mUnk_5d0 = mUnk_5c8;
        mUnk_5c8 = a;
        mUnk_5e8 = 0;
        (this->*mUnk_5c8)(b);
    }
    return TRUE;
}

BOOL UnkStruct_02185cd8::func_v20() {
    func_ov101_02185650(0);
    func_ov000_0209adb0(0);
    mUnk_55c.func_ov000_020ab2cc();
    return TRUE;
}

BOOL UnkStruct_02185cd8::func_v9() {
    Unk021872a8 *v3 = &data_ov101_021872a8[mUnk_5e9];
    UnkStruct_02039208 v1(mUnk_5c.mUnk_04 + v3->mUnk_00, mUnk_5c.mUnk_08 + v3->mUnk_04, mUnk_5c.mUnk_0c + v3->mUnk_08);
    UnkStruct_020391f8 v2 = mUnk_9c;
    func_ov000_020a04c0(&v1, &v2, 0);
    func_02044814(&data_0208b6e8, v1.mUnk_04, v1.mUnk_08, v1.mUnk_0c);
    func_0204485c(&data_0208b6e8, v2.mUnk_08);
    mUnk_3f4.mUnk_60 = data_0208b6e8;
    mUnk_3f4.func_v3((Vec3 *) &mUnk_f0);
    v1.mUnk_04 = mUnk_5c.mUnk_04;
    v1.mUnk_08 = mUnk_5c.mUnk_08;
    v1.mUnk_0c = mUnk_5c.mUnk_0c;
    v2.mUnk_04 = mUnk_550.mUnk_04;
    v2.mUnk_06 = mUnk_550.mUnk_06;
    v2.mUnk_08 = mUnk_550.mUnk_08;
    func_ov000_020a04c0(&v1, &v2, 0);
    func_02044814(&data_0208b6e8, v1.mUnk_04, v1.mUnk_08, v1.mUnk_0c);
    func_0204485c(&data_0208b6e8, v2.mUnk_08);
    mUnk_484.mUnk_60 = data_0208b6e8;
    mUnk_484.func_v3((Vec3 *) &mUnk_540.mUnk_04);
    return TRUE;
}

BOOL UnkStruct_02185cd8::func_ov101_021859a4() {
    s8 v1 = mUnk_5e9;
    if (func_v13(0x60, data_0208b720) == 0) {
        return FALSE;
    }
    mUnk_36c.mUnk_04 = 0x50;
    mUnk_36c.mUnk_08 = 0x50;
    mUnk_384.mUnk_04 = 0;
    mUnk_384.mUnk_08 = 0;
    mUnk_378.mUnk_04 = 0x50;
    mUnk_378.mUnk_08 = 0x50;
    mUnk_f0 = 0x1000;
    mUnk_f4 = 0x1000;
    mUnk_f8 = 0x1000;
    mUnk_5c.mUnk_0c = 0x100000;
    mUnk_9c.mUnk_04 = 0;
    mUnk_9c.mUnk_06 = 0;
    mUnk_9c.mUnk_08 = data_ov101_0218727c[v1];
    mUnk_540.mUnk_04 = 0x1000;
    mUnk_540.mUnk_08 = 0x1000;
    mUnk_540.mUnk_0c = 0x1000;
    mUnk_550.mUnk_04 = 0;
    mUnk_550.mUnk_06 = 0;
    mUnk_550.mUnk_08 = data_ov101_02187284[v1];
    ((UnkStruct_020a4820 *) &mUnk_120)->func_ov000_020a47a0((Unk020ca8b8 *) this, &data_ov101_021872d8[v1], 0);
    ((UnkStruct_020a4820 *) &mUnk_120)->func_ov000_020a46bc();
    mUnk_55c.func_ov000_020ab7b8(this, &data_ov101_0218728c, 0, 0, 0);
    mUnk_55c.func_ov000_020ab3b4();
    return TRUE;
}

BOOL UnkStruct_02185cd8::func_v15() {
    if (mUnk_3f4.func_02019948((NNSG3dResFileHeader *) func_02009cb4(0x4e2), 0, 0) == 0) {
        return FALSE;
    }
    if (mUnk_514.func_02018cf4((Unk02018e74B *) &mUnk_3f4.mUnk_04, func_02009cb4(0x4e4), 0, 0) == 0) {
        return FALSE;
    }
    return mUnk_484.func_02019948((NNSG3dResFileHeader *) func_02009cb4(0x502), 0, 0) != 0;
}

UnkStruct_02185cd8::~UnkStruct_02185cd8() {}

UnkStruct_02185cd8::UnkStruct_02185cd8() {
    Unk02185cd8Fn v1 = *(Unk02185cd8Fn *) &data_020848dc;
    mUnk_5c8 = v1;
    mUnk_5d0 = v1;
    mUnk_5e9 = func_ov101_02185d8c(mUnk_08);
}

s8 func_ov101_02185d8c(u32 a) {
    return a & 3;
}

void UnkStruct_02098c78::func_ov101_02185d9c(UnkStruct_02098c78 *b) {
    UnkStruct_020986e0 *v1 = mUnk_04;
    UnkStruct_020986e0 *v2 = b->mUnk_04;
    BOOL v3 = v2->mUnk_11c == 1;
    if (v3 != 0) {
        v2->func_v25(v1, 0, 0x4000, 0);
    }
}

BOOL func_ov101_02185dec(void) {
    func_02009c64(0x4e2, 0);
    func_02009c64(0x502, 0);
    func_02009c64(0x4e4, 0);
    return TRUE;
}

UnkStruct_02185cd8 *func_ov101_02185e30(void) {
    return new UnkStruct_02185cd8;
}
