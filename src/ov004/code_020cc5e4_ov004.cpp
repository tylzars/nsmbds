#include "ov004/code_020cc2e0_ov004.h"
#include "autoload_2/code_0204c568.h"
#include "autoload_3/data_02085880.h"
#include "autoload_3/data_02087630.h"

void (UnkStruct_020ccaf4::*data_ov004_020ccdc0[3])() = {&UnkStruct_020ccaf4::func_ov004_020cc6a8,
                                                        &UnkStruct_020ccaf4::func_ov004_020cc5e8,
                                                        &UnkStruct_020ccaf4::func_ov004_020cc5e4};

const s32 data_ov004_020ccc18[4] = {0, 0x2a4, 0x168, 0x10a};
const s32 data_ov004_020ccc28[4] = {3, 0x34, 0x34, 0x34};
const s32 data_ov004_020ccc38[8] = {-100, -120, -140, -160, -40, -60, -80, -100};

UnkStruct_0201325c *func_ov004_020ccbf0(void) {
    return new UnkStruct_020ccb0c();
}

Unk0204c9a4W data_ov004_020ccd30 = {{func_ov004_020ccbf0, 0x13b, 0x132}, NULL};

Unk0200bed4A *data_ov004_020ccd3c[8] = {
    &data_ov054_0216f614,
    &data_ov054_0216f654,
    &data_ov054_0216f64c,
    &data_ov054_0216f644,
    &data_ov054_0216f63c,
    &data_ov054_0216f634,
    &data_ov054_0216f644,
    &data_ov054_0216f62c,
};

UnkStruct_020ccb0c::UnkStruct_020ccb0c() {}

UnkStruct_020ccb0c::~UnkStruct_020ccb0c() {}

UnkStruct_020ccaf4::UnkStruct_020ccaf4() {
    mUnk_00 = 0;
    mUnk_01 = 0;
    mUnk_04 = 0;
}

UnkStruct_020ccaf4::~UnkStruct_020ccaf4() {}

s32 UnkStruct_020ccb0c::func_v0() {
    data_0208588c[0] = (Unk02003bf8E *) func_02009c64(0x78b, 0);
    for (s32 i = 0; i < 8; i++) {
        mUnk_120[i].mUnk_1c = i;
    }
    mUnk_2a4 = 20;
    mUnk_298 = 0;
    mUnk_29c = 300;
    mUnk_2a0 = 0;
    mUnk_220.func_020144a8();
    mUnk_220.func_0201443c();
    void *p = func_020087f0(func_02017190(3));
    mUnk_220.func_02014268();
    s32 v = 12;
    mUnk_220.func_020146d0(p, &v);
    func_020087c0(p);
    return 1;
}

s32 UnkStruct_020ccb0c::func_v3() {
    return 1;
}

s32 UnkStruct_020ccb0c::func_v9() {
    switch (mUnk_298) {
        case 0:
            for (s32 i = 0; i < 8; i++) {
                mUnk_120[i].func_ov004_020cc90c();
            }
            break;
        case 1:
        case 2:
            mUnk_220.func_020144bc(mUnk_2a0, 0, 0);
            mUnk_220.func_020145f8(0, 0);
            func_0201486c(0, 0, 0);
            break;
    }
    return 1;
}

void UnkStruct_020ccaf4::func_ov004_020cc90c() {
    if (mUnk_00 == 1) {
        func_0200d87c(data_ov004_020ccd3c[mUnk_1c], mUnk_14, mUnk_08, 0, 0, 0, 0, 0, 0, 0);
    } else if (mUnk_00 == 2) {
        func_0200421c(mUnk_1c, data_ov004_020ccd3c[mUnk_1c], 0, 0, 0, 0, 0, 0, 0, 0, 0);
    }
}

void UnkStruct_020ccb0c::func_ov004_020cc89c() {
    if (mUnk_2a4 != 0) {
        mUnk_2a4 = mUnk_2a4 - 1;
        if (mUnk_2a4 == 0) {
            func_02011e7c(20, 0);
        }
    }
    for (s32 i = 0; i < 8; i++) {
        mUnk_120[i].func_ov004_020cc720();
    }
    if (mUnk_29c > 0) {
        mUnk_29c = mUnk_29c - 1;
    } else {
        mUnk_298 = 1;
    }
}

void UnkStruct_020ccb0c::func_ov004_020cc7ac() {
    u16 a = data_02087650[data_02087634].mUnk_02;
    if ((a & 1) != 0) {
        func_02012398(0xe9, 0);
        if (mUnk_2a0 == 0) {
            if (func_02012e08(data_02088bdc.mUnk_33c.mUnk_10, 5, &data_02088bdc) != 0) {
                func_020131fc(9, data_02088bdc.mUnk_20 | 0x200);
            }
        } else {
            func_020131fc(4, 0);
        }
        mUnk_298 = 2;
    } else if ((a & 0x40) != 0) {
        if (mUnk_2a0 > 0) {
            func_02012398(0xe5, 0);
            mUnk_2a0 = mUnk_2a0 - 1;
        }
    } else if ((a & 0x80) != 0) {
        if (mUnk_2a0 < 1) {
            func_02012398(0xe5, 0);
            mUnk_2a0 = mUnk_2a0 + 1;
        }
    }
}

s32 UnkStruct_020ccb0c::func_v6() {
    switch (mUnk_298) {
        case 0:
            func_ov004_020cc89c();
            break;
        case 1:
            func_ov004_020cc7ac();
            break;
    }
    return 1;
}

void UnkStruct_020ccaf4::func_ov004_020cc720() {
    if (data_ov004_020ccdc0[mUnk_00] != 0) {
        (this->*data_ov004_020ccdc0[mUnk_00])();
    }
}

void UnkStruct_020ccaf4::func_ov004_020cc6a8() {
    u8 b = mUnk_1c;
    Unk02003bf8B *a = data_0208588c[0]->mEntries;
    mUnk_14 = a[b].mX;
    mUnk_18 = a[b].mY;
    mUnk_08 = data_ov004_020ccc38[mUnk_1c];
    mUnk_0c = data_ov004_020ccc38[mUnk_1c] << 12;
    mUnk_01 = 0;
    mUnk_04 = 0;
    mUnk_00 = 1;
}

void UnkStruct_020ccaf4::func_ov004_020cc5e8() {
    s32 a;
    s32 b;
    s32 c;
    s32 d;
    s32 e;
    u32 f;
    e = data_ov004_020ccc18[mUnk_01];
    a = mUnk_04;
    d = e;
    f = a * a;
    c = a * d - f * data_ov004_020ccc28[mUnk_01];
    b = c >> 1;
    mUnk_0c = mUnk_0c - b * 5;
    mUnk_08 = mUnk_0c >> 12;
    if (mUnk_0c > mUnk_18 << 12 && mUnk_10 < mUnk_0c) {
        mUnk_04 = 0;
        mUnk_01 = mUnk_01 + 1;
        if (mUnk_01 >= 4) {
            mUnk_00 = 2;
            return;
        }
    }
    mUnk_10 = mUnk_0c;
    mUnk_04 = mUnk_04 + 1;
}

void UnkStruct_020ccaf4::func_ov004_020cc5e4() {}


