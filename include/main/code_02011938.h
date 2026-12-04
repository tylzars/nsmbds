#pragma once

#include "types.h"

struct Unk02088adc {
    /* 00 */ void (*mUnk_00)(u32 a, u32 b);
    /* 04 */ u32 mUnk_04;
    /* 08 */ u8 *mUnk_08[4];
    /* 18 */ u8 mUnk_18;
    /* 19 */ u8 pad_19[3];
};

struct Unk02088ab4A {
    /* 00 */ u8 *mUnk_00;
    /* 04 */ u8 mUnk_04;
    /* 05 */ u8 mUnk_05;
    /* 06 */ u8 pad_06[2];
};

class UnkStruct_02011968 {
public:
    UnkStruct_02011968();
    virtual ~UnkStruct_02011968();
    u8 func_020117c0();
    BOOL func_0201189c(u32 a, u32 b, u8 *c);
    void func_0201190c();

    /* 0x04 */ Unk02088ab4A mUnk_04[4];
    /* 0x24 */ u8 mUnk_24;
    /* 0x25 */ u8 mUnk_25;
    /* 0x26 */ u8 mUnk_26;
    /* 0x27 */ u8 pad_27;
};

extern UnkStruct_02011968 data_02088ab4;
