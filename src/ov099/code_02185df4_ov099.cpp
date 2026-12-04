#include "ov099/code_02185df4_ov099.h"
#include "ov000/code_020bb6f0.h"
#include "ov099/unk_types.h"
#include "autoload_2/code_0204c568.h"

Unk0204c9a4W data_ov099_021864d0 = {{func_ov099_0218624c, 0xe5, 0xc0}, func_ov099_02185eb4};

Unk021864e4Fn data_ov099_02186614[4] = {
    &UnkStruct_021864e4::func_ov099_021860f0, &UnkStruct_021864e4::func_ov099_02186080,
    &UnkStruct_021864e4::func_ov099_02186028, &UnkStruct_021864e4::func_ov099_02185fb4};

Unk021864e4Fn data_ov099_02186634[4] = {
    &UnkStruct_021864e4::func_ov099_021860a4, &UnkStruct_021864e4::func_ov099_0218602c,
    &UnkStruct_021864e4::func_ov099_02185fdc, &UnkStruct_021864e4::func_ov099_02185f5c};

UnkStruct_0201325c *func_ov099_0218624c() {
    return new UnkStruct_021864e4();
}

s32 UnkStruct_021864e4::func_v0() {
    Unk021864e4A a = *(Unk021864e4A *) &mUnk_08;
    mUnk_2bd = a.mUnk_00 >> 28 & 1;
    mUnk_ec.x = 0x1000;
    mUnk_ec.y = 0x1000;
    mUnk_ec.z = 0x1000;
    mUnk_40c = a.mUnk_00 << 4 >> 28;
    if (mUnk_40c < 1) {
        mUnk_40c = 1;
    }
    if (mUnk_40c > 4) {
        mUnk_40c = 4;
    }
    s32 b = (u8) (a.mUnk_00 << 8 >> 28);
    if (b < 1) {
        b = 1;
    }
    if (b > 3) {
        b = 3;
    }
    mUnk_40d = 1 << b - 1;
    if ((data_0208af3c & mUnk_334) != 0) {
        mUnk_404 = 3;
        func_ov099_02185f30(2);
        data_ov000_020cac9c = data_ov000_020cac9c | mUnk_40d;
    } else {
        mUnk_404 = 0;
        func_ov099_02185f30(0);
        data_ov000_020cac9c = data_ov000_020cac9c & ~mUnk_40d;
    }
    mUnk_3b4 = 1;
    return 1;
}

s32 UnkStruct_021864e4::func_v3() {
    return 1;
}

void UnkStruct_021864e4::func_v12() {}

s32 UnkStruct_021864e4::func_v9() {
    return 1;
}

BOOL UnkStruct_021864e4::func_v20() {
    func_ov099_02185ebc();
    func_ov000_0209adb0(0);
    return 1;
}

void UnkStruct_021864e4::func_ov099_021860f0() {}

void UnkStruct_021864e4::func_ov099_021860a4() {
    if ((data_0208af3c & mUnk_334) == 0) {
        return;
    }
    func_ov099_02185f30(1);
}

void UnkStruct_021864e4::func_ov099_02186080() {
    data_ov000_020cac9c = data_ov000_020cac9c | mUnk_40d;
    mUnk_408 = 1;
}

void UnkStruct_021864e4::func_ov099_0218602c() {
    mUnk_408 = mUnk_408 - 1;
    if (mUnk_408 != 0) {
        return;
    }
    mUnk_408 = 2;
    mUnk_404 = mUnk_404 + 1;
    if (mUnk_404 < 3) {
        return;
    }
    func_ov099_02185f30(2);
}

void UnkStruct_021864e4::func_ov099_02186028() {}

void UnkStruct_021864e4::func_ov099_02185fdc() {
    if ((data_0208af3c & mUnk_334) != 0) {
        return;
    }
    func_ov099_02185f30(3);
}

void UnkStruct_021864e4::func_ov099_02185fb4() {
    data_ov000_020cac9c = data_ov000_020cac9c & ~mUnk_40d;
    mUnk_408 = 1;
}

void UnkStruct_021864e4::func_ov099_02185f5c() {
    mUnk_408 = mUnk_408 - 1;
    if (mUnk_408 != 0) {
        return;
    }
    mUnk_408 = 2;
    mUnk_404 = mUnk_404 - 1;
    if (mUnk_404 != 0) {
        return;
    }
    func_ov099_02185f30(0);
}

void UnkStruct_021864e4::func_ov099_02185f30(s32 a) {
    mUnk_3fc = a;
    mUnk_3f4 = data_ov099_02186634[a];
    mUnk_400 = 1;
}

void UnkStruct_021864e4::func_ov099_02185ebc() {
    if (mUnk_400 != 0) {
        (this->*data_ov099_02186614[mUnk_3fc])();
        mUnk_400 = 0;
    }
    (this->*mUnk_3f4)();
}

BOOL func_ov099_02185eb4() {
    return 1;
}

UnkStruct_021864e4::~UnkStruct_021864e4() {}

