#pragma once

#include "types.h"
#include "ov128/unk_types.h"
#include "ov128/code_020b8920_ov128.h"
#include "ov128/code_020ba9ac_ov128.h"
#include "main/code_0202509c.h"

class UnkStruct_020cbb38;
typedef void (UnkStruct_020cbb38::*Unk020cbb38Fn)(s32);

typedef struct Unk020cbb38A {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ u16 mUnk_08;
    /* 0a */ u8 pad_0a[0x2];
    /* 0c */ u8 mUnk_0c;
    /* 0d */ u8 mUnk_0d;
    /* 0e */ u8 mUnk_0e;
    /* 0f */ u8 mUnk_0f;
} Unk020cbb38A;

typedef struct Unk020cbb38B {
    /* 00 */ u8 pad_00[0x36];
    /* 36 */ u8 mUnk_36;
    /* 37 */ u8 mUnk_37;
    /* 38 */ u8 mUnk_38;
    /* 39 */ u8 pad_39[0x7];
} Unk020cbb38B;

class UnkStruct_020cbb38 : public UnkStruct_020bb3b4 {
public:
    virtual ~UnkStruct_020cbb38();
    void func_ov128_020caf98();
    void func_ov128_020c8374();
    void func_ov128_020c83bc();
    void func_ov128_020c83cc();
    void func_ov128_020c84e0();
    void func_ov128_020c8508();
    void func_ov128_020c8584();
    void func_ov128_020c8600(s32 a);
    void func_ov128_020c8644();
    void func_ov128_020c866c();
    void func_ov128_020c8688();
    void func_ov128_020c86a8();
    void func_ov128_020c86c8();
    void func_ov128_020c871c(s32 a);
    void func_ov128_020c878c(s32 a);
    void func_ov128_020c8790(s32 a);
    void func_ov128_020c8830(s32 a);
    void func_ov128_020c8844();
    void func_ov128_020c889c();
    void func_ov128_020c88d4();
    void func_ov128_020c88e8();
    void func_ov128_020c894c(s32 a);
    void func_ov128_020c89bc(s32 a);
    void func_ov128_020c8a20(s32 a);
    void func_ov128_020c8aa0(s32 a);
    void func_ov128_020c8ab4();
    void func_ov128_020c8b18();
    void func_ov128_020c8b80(s32 a);
    void func_ov128_020c8bd8();
    void func_ov128_020c8c00();
    void func_ov128_020c8c7c(s32 a);
    void func_ov128_020c8cec(s32 a);
    void func_ov128_020c8cf0(s32 a);
    void func_ov128_020c8dcc(s32 a);
    void func_ov128_020c8de0();
    void func_ov128_020c8e44();
    void func_ov128_020c8eac();
    void func_ov128_020c8ed4(s32 a);
    void func_ov128_020c8f30();
    void func_ov128_020c8f80();

    /* 2520 */ Unk020cbb38B mUnk_2520[112];
    /* 4120 */ Unk020cbb38A mUnk_4120[2];
    /* 4140 */ Unk020cbb38A mUnk_4140[2];
    /* 4160 */ Unk020cbb38A mUnk_4160[1];
    /* 4170 */ Unk020cbb38A mUnk_4170[2];
    /* 4190 */ s32 mUnk_4190;
    /* 4194 */ s32 mUnk_4194;
    /* 4198 */ u8 pad_4198[0x4];
    /* 419c */ s32 mUnk_419c;
    /* 41a0 */ u8 pad_41a0[0x8];
    /* 41a8 */ u16 mUnk_41a8;
    /* 41aa */ u8 pad_41aa[0x2];
    /* 41ac */ u16 mUnk_41ac;
    /* 41ae */ u8 mUnk_41ae;
    /* 41af */ u8 mUnk_41af;
    /* 41b0 */ u8 pad_41b0[0x1];
    /* 41b1 */ u8 mUnk_41b1;
    /* 41b2 */ u8 mUnk_41b2;
    /* 41b3 */ u8 mUnk_41b3;
    /* 41b4 */ u8 mUnk_41b4;
    /* 41b5 */ u8 pad_41b5[0x3];
};

extern Unk020cbb38Fn data_ov128_02105b2c[];
extern Unk020cbb38Fn data_ov128_02105b6c[];
extern Unk020cbb38Fn data_ov128_02105b0c[];
