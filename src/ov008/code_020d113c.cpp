#include "ov008/code_020d113c.h"

inline UnkStruct_02039208::UnkStruct_02039208() {}
inline UnkStruct_020a3a5c::~UnkStruct_020a3a5c() {}
inline UnkStruct_020e5940::~UnkStruct_020e5940() {}

Unk020ee49c::~Unk020ee49c() {}

Unk020ee3d4::~Unk020ee3d4() {}

UnkStruct_020e67ec *func_ov008_020d14f8(void) {
    return new UnkStruct_020e67ec();
}

void Unk020ee49c::func_ov008_020d1478(s32 b) {
    mUnk_04 = 0x333;
    mUnk_00 = 0x1000;
    mUnk_08 = 0;
    mUnk_0c = 30;
    mUnk_14 = b;
    switch (mUnk_14) {
        case 2:
            mUnk_0c = 50;
            data_ov008_020e5a2c = data_02088bdc.mUnk_20;
            break;
        case 0:
            data_ov008_020ee414 = 0;
            break;
        default:
            mUnk_04 = 0x333;
            mUnk_08 = 0x8000;
            break;
    }
}

void Unk020ee49c::func_ov008_020d12ac() {
    if (data_ov008_020e5a2c == -1) {
        return;
    }
    mUnk_00 = (MUL_FIXED12_ROUNDED(mUnk_04, data_02080304[((u16) (s16) mUnk_08 >> 4) * 2]) & ~0xff) + 0x1000;
    mUnk_08 = mUnk_08 + 0x1000;
    switch (mUnk_14) {
        case 2:
            if (mUnk_0c > 0) {
                mUnk_0c = mUnk_0c - 1;
                mUnk_10 = 0;
            }
            if (mUnk_0c == 0) {
                mUnk_04 = MUL_FIXED12_ROUNDED(mUnk_04, 0xf5c);
                mUnk_10 = mUnk_10 + 1;
            }
            if (data_ov008_020ee414 == 0) {
                return;
            }
            if (mUnk_10 <= 20) {
                return;
            }
            if (mUnk_0c != 0) {
                return;
            }
            if (((0x1000 - mUnk_00) << 4) != 0) {
                return;
            }
            mUnk_00 = 0x1000;
            mUnk_08 = 0;
            data_ov008_020e5a2c = -1;
            break;
        case 0:
            if (mUnk_0c >= 0) {
                mUnk_0c = mUnk_0c - 1;
            }
            if (mUnk_0c != 0) {
                return;
            }
            data_ov008_020ee3bc = data_ov008_020e5a2c;
            func_02012398(0x30, 0);
            data_ov008_020ee414 = 0;
            break;
        default:
            if ((u32) mUnk_08 >= 0x10000) {
                data_ov008_020e5a2c = -1;
            }
            break;
    }
}

void UnkStruct_020e67ec::func_ov008_020d113c() {
    static void (UnkStruct_020e67ec::*v1[11])() = {
        &UnkStruct_020e67ec::func_ov008_020d0a58, &UnkStruct_020e67ec::func_ov008_020d0a58,
        &UnkStruct_020e67ec::func_ov008_020d0a4c, &UnkStruct_020e67ec::func_ov008_020d0a4c,
        &UnkStruct_020e67ec::func_ov008_020d0a4c, &UnkStruct_020e67ec::func_ov008_020d0a4c,
        &UnkStruct_020e67ec::func_ov008_020d0a4c, &UnkStruct_020e67ec::func_ov008_020d0a4c,
        &UnkStruct_020e67ec::func_ov008_020d0a4c, &UnkStruct_020e67ec::func_ov008_020d0a58,
        &UnkStruct_020e67ec::func_ov008_020d0a58};
    (this->*v1[data_ov000_020cc2c0])();
}

// non-matching: static initializer registers ~UnkStruct_02039208 for data_ov008_020ee48c, not
// ~UnkStruct_02003080; 1 word differs (+0xf0)
UnkStruct_020141b8 data_ov008_020ee58c;
UnkStruct_02039208 data_ov008_020ee48c;
Unk020ee49c data_ov008_020ee49c;
Unk020ee3d4 data_ov008_020ee3d4;
void (UnkStruct_020e67ec::*data_ov008_020ee4b4[])() = {
    &UnkStruct_020e67ec::func_ov008_020cefd4, &UnkStruct_020e67ec::func_ov008_020ced90,
    &UnkStruct_020e67ec::func_ov008_020ce674, &UnkStruct_020e67ec::func_ov008_020ce330,
    &UnkStruct_020e67ec::func_ov008_020ce228};
