#include "ov012/code_0212f900.h"
#include "main/code_020119e8.h"
#include "ov000/code_020986e0.h"
#include "ov010/code_02108bec.h"
#include "ov012/code_02130e10.h"
#include "ov010/unk_types.h"
#include "autoload_2/code_0204c568.h"

inline UnkStruct_02039208::UnkStruct_02039208() {}

inline UnkStruct_020030e8::~UnkStruct_020030e8() {}

UnkStruct_0201325c *func_ov012_02130ed0(void) {
    return new UnkStruct_02132200();
}

BOOL func_ov012_02130e9c(void) {
    func_02009c64(0x615, 0);
    func_02009c64(0x616, 0);
    return 1;
}

BOOL UnkStruct_02132200::func_ov012_02130e10(Unk02132200Fn *a) {
    if (mUnk_4a0 != a) {
        if (mUnk_4a0 != 0) {
            mUnk_4a5 = -1;
            (this->*(*mUnk_4a0))();
        }
        mUnk_4a0 = a;
        mUnk_4a5 = 0;
        (this->*(*mUnk_4a0))();
    }
    return 1;
}

void UnkStruct_02132200::func_ov012_02130dc8() {
    if (mUnk_4a0 == 0) {
        func_ov012_02130e10(&data_ov012_02132520);
    }
    (this->*(*mUnk_4a0))();
}

BOOL UnkStruct_02132200::func_ov012_02130dc0() {
    return 0;
}

BOOL UnkStruct_02132200::func_ov012_02130d84() {
    s32 s = mUnk_4a5;
    if (s == 0) {
        mUnk_4a5 = s + 1;
    } else if (s != -1) {
        func_ov012_02130dc0();
    }
    return 1;
}

s32 UnkStruct_02132200::func_v15() {
    if ((mUnk_08 & 1) == 0) {
        if (mUnk_3f4.func_02019948((NNSG3dResFileHeader *) func_02009cb4(0x615), 0, 0) == 0) {
            return 0;
        }
    } else {
        if (mUnk_3f4.func_02019948((NNSG3dResFileHeader *) func_02009cb4(0x616), 0, 0) == 0) {
            return 0;
        }
    }
    return 1;
}

s32 UnkStruct_02132200::func_v0() {
    if (func_v13(0x40, data_0208b720) == 0) {
        return 0;
    }
    u32 f = mUnk_08;
    mUnk_4a4 = (f >> 16) & 0xf;
    mUnk_9c.mUnk_08 = data_ov012_02131f38[(f >> 4) & 0xf];
    if (mUnk_4a4 == 0) {
        mUnk_5c.x += data_ov012_02131f2c[(f >> 12) & 0xf];
        mUnk_5c.y += data_ov012_02131f48[(f >> 8) & 0xf];
    } else {
        mUnk_5c.x += data_ov012_02131f74[(f >> 12) & 0xf];
        mUnk_5c.y += data_ov012_02131f58[(f >> 8) & 0xf];
    }
    mUnk_5c.z = 0;
    if (mUnk_4a4 != 0) {
        mUnk_ec.x = 0x900;
        mUnk_ec.y = 0x900;
        mUnk_ec.z = 0x900;
        mUnk_484.mUnk_04 = 0;
        mUnk_484.mUnk_08 = 0xc000;
        mUnk_490.mUnk_04 = 0;
        mUnk_490.mUnk_08 = 0;
    } else {
        mUnk_ec.x = 0x1200;
        mUnk_ec.y = 0x1200;
        mUnk_ec.z = 0x1200;
        mUnk_484.mUnk_04 = 0;
        mUnk_484.mUnk_08 = 0x18000;
        mUnk_490.mUnk_04 = 0;
        mUnk_490.mUnk_08 = 0;
    }
    mUnk_49d = 0xff;
    mUnk_49c = 0;
    func_ov012_02130e10(&data_ov012_02132520);
    return 1;
}

BOOL UnkStruct_02132200::func_v20() {
    func_ov012_02130dc8();
    ((UnkStruct_020986e0 *) this)->func_ov000_0209adb0(0);
    return 1;
}

s32 UnkStruct_02132200::func_v9() {
    UnkStruct_02039208 a(mUnk_5c);
    UnkStruct_020391f8 b(mUnk_9c);
    ((UnkStruct_020986e0 *) this)->func_ov000_02099440();
    func_ov000_020a04c0(&a, &b, 1);
    func_02044814(&data_0208b6e8, a.x, a.y, a.z);
    func_02044888(&data_0208b6e8, b.mUnk_06);
    func_020448b4(&data_0208b6e8, b.mUnk_04);
    func_02044a24(&data_0208b6e8, 0, mUnk_484.mUnk_08, 0);
    func_0204485c(&data_0208b6e8, b.mUnk_08);
    func_02044a24(&data_0208b6e8, 0, -mUnk_484.mUnk_08, 0);
    *(MtxFx43 *) ((u8 *) this + 0x454) = data_0208b6e8;
    mUnk_3f4.func_v3((Vec3 *) &mUnk_35c.x);
    return 1;
}

void UnkStruct_02132200::func_v12() {}

s32 UnkStruct_02132200::func_v3() {
    return 1;
}

UnkStruct_02132200::~UnkStruct_02132200() {}

Unk02132200Fn data_ov012_02132520 = (Unk02132200Fn) &UnkStruct_02132200::func_ov012_02130d84;

const s32 data_ov012_02131f2c[3] = {0, -0x20000, 0x20000};
const s16 data_ov012_02131f38[8] = {0, 0x2000, 0x4000, 0x6000, -0x8000, -0x6000, -0x4000, -0x2000};
const s32 data_ov012_02131f48[4] = {0, -0x20000, -0x40000, -0x60000};
const s32 data_ov012_02131f58[7] = {0, -0x4000, -0x8000, -0xc000, -0x10000, -0x18000, -0x1c000};
const s32 data_ov012_02131f74[9] = {0, -0x4000, 0x4000, -0x8000, 0x8000, -0x10000, 0x10000, -0x14000, 0x14000};
Unk0204c9a4W data_ov012_021321ec = {{func_ov012_02130ed0, 0x4d, 0x59}, func_ov012_02130e9c};
