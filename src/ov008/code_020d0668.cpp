#include "ov008/code_020d0668.h"

void UnkStruct_020e67ec::func_ov008_020d0a4c() {
    func_ov000_020c0fa0();
}

void func_ov008_020d08dc(UnkStruct_020e67ec *a) {
    static void (UnkStruct_020e67ec::*v1[11])() = {
        &UnkStruct_020e67ec::func_ov008_020d0788, &UnkStruct_020e67ec::func_ov008_020d0708,
        &UnkStruct_020e67ec::func_ov008_020d06fc, &UnkStruct_020e67ec::func_ov008_020d06c8,
        &UnkStruct_020e67ec::func_ov008_020d06bc, &UnkStruct_020e67ec::func_ov008_020d0708,
        &UnkStruct_020e67ec::func_ov008_020d0708, &UnkStruct_020e67ec::func_ov008_020d0708,
        &UnkStruct_020e67ec::func_ov008_020d0708, &UnkStruct_020e67ec::func_ov008_020d06b0,
        &UnkStruct_020e67ec::func_ov008_020d06c8};
    (a->*v1[data_ov000_020cc2c0])();
}

static inline BOOL func_ov008_020d0788_inline1(void) {
    return data_0208b4f0[0] != 0 && data_0208b4ec[0] != 0;
}

void UnkStruct_020e67ec::func_ov008_020d0788() {
    if (data_ov008_020e5a2c != -1) {
        return;
    }
    if (data_ov008_020ee414 == 0) {
        return;
    }
    if (!func_ov008_020d0788_inline1()) {
        return;
    }
    s32 a = func_02055a0c(data_02085884[1], data_0208b4e8[0], data_0208b4f4[0]);
    switch (a) {
        case 0:
        case 1:
        case 2:
        case 3:
        case 4:
        case 5:
        case 6:
        case 7:
            if ((u16) (data_02088c3c.mUnk_00[a] & 0x40) == 0) {
                return;
            }
            data_ov008_020e5a2c = a & 7;
            if (a != data_02088bdc.mUnk_20) {
                func_ov008_020d1478(&data_ov008_020ee49c, 0);
                func_02012398(0xe9, 0);
            } else {
                func_ov008_020d1478(&data_ov008_020ee49c, 1);
                func_02012398(0xe9, 0);
            }
            break;
    }
}

void UnkStruct_020e67ec::func_ov008_020d0708() {
    switch (data_ov000_020cc2c0) {
        case 1:
            func_ov000_020c1dac();
            break;
        case 5:
            func_ov000_020c189c();
            break;
        case 6:
            func_ov000_020c1850();
            break;
        case 7:
            func_ov000_020c17e4();
            break;
        case 8:
            func_ov000_020c1708();
            break;
    }
}

void UnkStruct_020e67ec::func_ov008_020d06fc() {
    func_ov000_020c15e8();
}

void UnkStruct_020e67ec::func_ov008_020d06c8() {
    if (data_ov000_020cc2c0 == 3) {
        func_ov000_020c1cd4();
    } else {
        func_ov000_020c164c();
    }
}

void UnkStruct_020e67ec::func_ov008_020d06bc() {
    func_ov000_020c18f0();
}

void UnkStruct_020e67ec::func_ov008_020d06b0() {
    func_ov000_020c14e0();
}

s32 func_ov008_020d068c(void) {
    return data_02087652[data_02087634].mUnk_00 & 0x800;
}

s32 func_ov008_020d0668(void) {
    return data_02087652[data_02087634].mUnk_00 & 0x400;
}
