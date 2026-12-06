#include "ov099/code_02185df4_ov099.h"
#include "ov000/code_020bb6f0.h"
#include "ov099/unk_types.h"
#include "autoload_2/code_0204c568.h"
#include "autoload_3/data_0208af3c.h"
#include "ov000/code_020ac7bc.h"

Unk0204c9a4W data_ov099_021864d0 = {{func_ov099_0218624c, 0xe5, 0xc0}, func_ov099_02185eb4};

Unk021864e4Fn gStateEnterFuncsOv099[4] = {
    &UnkStruct_021864e4::func_ov099_021860f0, &UnkStruct_021864e4::func_ov099_02186080,
    &UnkStruct_021864e4::func_ov099_02186028, &UnkStruct_021864e4::func_ov099_02185fb4};

Unk021864e4Fn gStateAdvanceFuncsOv099[4] = {
    &UnkStruct_021864e4::func_ov099_021860a4, &UnkStruct_021864e4::func_ov099_0218602c,
    &UnkStruct_021864e4::func_ov099_02185fdc, &UnkStruct_021864e4::func_ov099_02185f5c};

UnkStruct_0201325c *func_ov099_0218624c() {
    return new UnkStruct_021864e4();
}

s32 UnkStruct_021864e4::TryInitOnCreate() {
    Unk021864e4A a = *(Unk021864e4A *) &mUnk_08;
    mUnk_2bd = a.mUnk_00 >> 28 & 1;
    mScale.x = 0x1000;
    mScale.y = 0x1000;
    mScale.z = 0x1000;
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
        SetState(2);
        data_ov000_020cac9c = data_ov000_020cac9c | mUnk_40d;
    } else {
        mUnk_404 = 0;
        SetState(0);
        data_ov000_020cac9c = data_ov000_020cac9c & ~mUnk_40d;
    }
    mUnk_3b4 = 1;
    return 1;
}

s32 UnkStruct_021864e4::Release() {
    return 1;
}

void UnkStruct_021864e4::NotifyEndRequested() {}

s32 UnkStruct_021864e4::DrawObject() {
    return 1;
}

BOOL UnkStruct_021864e4::AdvanceNormalState() {
    AdvanceState();
    RequestEndIfOutOfBounds(0);
    return TRUE;
}

void UnkStruct_021864e4::func_ov099_021860f0() {}

void UnkStruct_021864e4::func_ov099_021860a4() {
    if ((data_0208af3c & mUnk_334) == 0) {
        return;
    }
    SetState(1);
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
    SetState(2);
}

void UnkStruct_021864e4::func_ov099_02186028() {}

void UnkStruct_021864e4::func_ov099_02185fdc() {
    if ((data_0208af3c & mUnk_334) != 0) {
        return;
    }
    SetState(3);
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
    SetState(0);
}

void UnkStruct_021864e4::SetState(s32 a) {
    mState = a;
    mStateFunc = gStateAdvanceFuncsOv099[a];
    mEnterPending = 1;
}

void UnkStruct_021864e4::AdvanceState() {
    if (mEnterPending != 0) {
        (this->*gStateEnterFuncsOv099[mState])();
        mEnterPending = 0;
    }
    (this->*mStateFunc)();
}

BOOL func_ov099_02185eb4() {
    return TRUE;
}
