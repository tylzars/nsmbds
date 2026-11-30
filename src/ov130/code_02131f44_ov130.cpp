#include "ov130/code_02131f44_ov130.h"
#include "ov130/code_021251b0_ov130.h"
#include "main/code_02023f80.h"
#include "main/code_0202509c.h"
#include "main/code_020018ec.h"
#include "main/unk_types.h"
#include "code_02043380.h"
#include "code_02046644.h"

inline UnkStruct_020391e8::UnkStruct_020391e8() {}

inline UnkStruct_020391e8::~UnkStruct_020391e8() {}

inline UnkStruct_0203d2d0::~UnkStruct_0203d2d0() {}

inline UnkStruct_02138de4::UnkStruct_02138de4() : mUnk_f8(0), mUnk_104(0) {}

UnkStruct_02138de4 *func_ov130_02131f44(void) {
    return new UnkStruct_02138de4();
}

UnkStruct_0213008c::UnkStruct_0213008c() : mUnk_00(0), mUnk_0c(0) {}

UnkStruct_02138f3c::~UnkStruct_02138f3c() {}

void UnkStruct_02132210::func_v3() {
    if (func_ov130_021374a0() == 0) {
        return;
    }
    func_ov130_02126290(((void **) &data_02042590)[mUnk_44 + mUnk_10], mUnk_04, mUnk_06);
}

void UnkStruct_02132210::func_ov130_021321bc(s32 a) {
    func_ov130_0212469c(1, data_ov130_02138e30[a], 65, 12, 16);
    mUnk_44 = data_ov130_02138e34[a];
    mUnk_40 = a;
}

UnkStruct_02132210::~UnkStruct_02132210() {}

UnkStruct_02132210::UnkStruct_02132210() {}

void UnkStruct_021323a8::func_v3() {
    s32 v1;
    if (func_ov130_021374e8() == 1) {
        v1 = func_02046c78() == 0;
    } else {
        v1 = func_ov130_021374a0() == 0;
    }
    func_ov130_02126290(((void **) &data_02042590)[data_ov130_02138e38[v1] + mUnk_10], mUnk_04, mUnk_06);
}

BOOL UnkStruct_021323a8::func_ov130_021322e0(s32 a) {
    BOOL v1 = func_ov130_021245d0(a);
    if (v1 != 0) {
        func_ov130_021247b8();
        mUnk_11 = 0;
    }
    return v1;
}

void UnkStruct_021323a8::func_ov130_02132314() {
    UnkStruct_020391e8 v1(0);
    v1.mUnk_04 = mUnk_44;
    v1.mUnk_08 = mUnk_48;
    func_ov130_0212456c(&v1, 0x8000);
}

void UnkStruct_021323a8::func_ov130_02132354() {
    s32 v1;
    if (func_ov130_021374e8() == 1) {
        v1 = 128;
    } else {
        v1 = 104;
    }
    mUnk_44 = v1 << 12;
    mUnk_48 = 0xa8000;
    func_ov130_0212469c(1, v1, 216, 96, 24);
}

UnkStruct_021323a8::~UnkStruct_021323a8() {
    mUnk_40 = data_020391e8;
}

UnkStruct_021323a8::UnkStruct_021323a8() {
    mUnk_40 = data_020391e8;
}

void UnkStruct_02132574::func_ov130_02132434(s32 a) {
    s32 v1;
    if (func_ov130_021374e8() == 1) {
        if (func_02046c78() != 0) {
            v1 = (mUnk_4c * 3 + a) * 2 + 96;
        } else {
            v1 = (mUnk_4c * 3 + a) * 2 + 173;
        }
    } else {
        if (func_ov130_021374a0() != 0) {
            v1 = (mUnk_4c * 3 + a) * 2 + 96;
        } else {
            v1 = (mUnk_4c * 3 + a) * 2 + 173;
        }
    }
    func_ov130_02126290(((void **) &data_02042590)[v1 + mUnk_10], mUnk_04, mUnk_06);
}

void UnkStruct_02132574::func_ov130_021324e8() {
    UnkStruct_020391e8 v1(0);
    v1.mUnk_04 = mUnk_44;
    v1.mUnk_08 = mUnk_48;
    func_ov130_0212456c(&v1, 0x20000);
}

void UnkStruct_02132574::func_ov130_02132528(s32 a) {
    mUnk_44 = 0x80000;
    mUnk_48 = 0x68000;
    func_ov130_0212469c(1, -128, 104, 80, 12);
    mUnk_4c = a;
}

UnkStruct_02132574::~UnkStruct_02132574() {
    mUnk_40 = data_020391e8;
}

UnkStruct_02132574::UnkStruct_02132574() {
    mUnk_40 = data_020391e8;
}

void UnkStruct_02132710::func_v3() {
    if ((func_ov130_021374e8() == 2 && func_ov130_021374a0() != 0) ||
        (func_ov130_021374e8() == 1 && func_02046c78() != 0)) {
        func_ov130_02126290(((void **) &data_02042590)[data_ov130_02138e2c[mUnk_4c] + mUnk_10], mUnk_04, mUnk_06);
    }
}

void UnkStruct_02132710::func_ov130_0213266c() {
    UnkStruct_020391e8 v1(0);
    v1.mUnk_04 = mUnk_44;
    v1.mUnk_08 = mUnk_48;
    func_ov130_0212456c(&v1, 0x20000);
}

void UnkStruct_02132710::func_ov130_021326ac(s32 a) {
    s16 v1 = data_ov130_02138e40[a];
    mUnk_44 = v1 << 12;
    mUnk_48 = 0x6c000;
    func_ov130_0212469c(1, (s16) (v1 - 256), 108, 12, 16);
    mUnk_4c = a;
}

UnkStruct_02132710::~UnkStruct_02132710() {
    mUnk_40 = data_020391e8;
}

UnkStruct_02132710::UnkStruct_02132710() {
    mUnk_40 = data_020391e8;
}

void UnkStruct_0213288c::func_v3() {
    s32 v1;
    if (mUnk_40 == 9) {
        func_ov130_02126290(((void **) &data_02042590)[35], mUnk_04, mUnk_06);
        v1 = 16;
    } else {
        v1 = 0;
    }
    func_ov130_02126290(((void **) &data_02042590)[(mUnk_40 + 1) % 10 + 34], mUnk_04 + v1, mUnk_06);
    func_ov130_02126290(((void **) &data_02042590)[34], mUnk_04 + v1 + 16, mUnk_06);
}

void UnkStruct_0213288c::func_ov130_02132844(s32 a) {
    func_ov130_0212469c(0, (s16) (a == 9 ? 124 : 128), 68, 0, 0);
    mUnk_40 = a;
}

UnkStruct_0213288c::~UnkStruct_0213288c() {}

UnkStruct_0213288c::UnkStruct_0213288c() {}

void UnkStruct_0213294c::func_v3() {
    func_ov130_02126290(((void **) &data_02042590)[51], mUnk_04, mUnk_06);
}

void UnkStruct_0213294c::func_ov130_02132914(s32 a) {
    func_ov130_0212469c(0, (s16) (a == 9 ? 104 : 112), 68, 0, 0);
}

UnkStruct_0213294c::~UnkStruct_0213294c() {}

UnkStruct_0213294c::UnkStruct_0213294c() {}

void UnkStruct_02132a54::func_v3() {
    func_ov130_02126290(((void **) &data_02042590)[mUnk_44 + 53], mUnk_04 - 88, mUnk_06 + 8);
    func_ov130_02126290(((void **) &data_02042590)[mUnk_40], mUnk_04, mUnk_06);
}

void UnkStruct_02132a54::func_ov130_02132a00(s32 a, s32 b) {
    func_ov130_0212469c(0, 128, 32, 0, 0);
    mUnk_40 = a;
    if (b > data_02088804 - 1) {
        mUnk_44 = data_02088804 - 1;
    } else {
        mUnk_44 = b;
    }
}

UnkStruct_02132a54::~UnkStruct_02132a54() {}

UnkStruct_02132a54::UnkStruct_02132a54() {}

void UnkStruct_02132d44::func_v3() {
    s32 v2;
    s32 v1 = mUnk_48;
    s32 v3 = 0;
    if (mUnk_4c != 0) {
        mUnk_50++;
        if (mUnk_50 >= 60) {
            mUnk_50 = 0;
        }
        if (mUnk_50 >= 36) {
            v2 = 5;
        } else {
            v2 = 6;
        }
    } else {
        v2 = -1;
    }
    if (v1 >= 100) {
        func_ov130_02125c28(0, ((void **) &data_02042590)[v1 / 100 + 4], mUnk_04 - 16, mUnk_06, -1, -1, 0x1000, 0x1000,
                            0, -1);
        v1 = v1 % 100;
        v3 = 1;
    }
    if (v3 != 0 || v1 >= 10) {
        func_ov130_02125c28(0, ((void **) &data_02042590)[v1 / 10 + 4], mUnk_04 - 8, mUnk_06, -1, -1, 0x1000, 0x1000, 0,
                            -1);
        v1 = v1 % 10;
    }
    func_ov130_02125c28(0, ((void **) &data_02042590)[v1 % 10 + 4], mUnk_04, mUnk_06, -1, -1, 0x1000, 0x1000, 0, -1);
    func_ov130_02125c28(0, ((void **) &data_02042590)[mUnk_40 + 63], mUnk_04, mUnk_06, v2, -1, 0x1000, 0x1000, 0, -1);
}
