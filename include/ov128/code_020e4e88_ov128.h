#pragma once

#include "types.h"
#include "registers.h"
#include "ov128/unk_types.h"
#include "ov128/code_020db970_ov128.h"
#include "ov128/code_020e1108_ov128.h"
#include "ov128/code_020b8920_ov128.h"
#include "ov128/code_020b9e2c_ov128.h"
#include "main/code_02003bf8.h"
#include "main/code_02007f70.h"
#include "main/code_02021108.h"
#include "main/code_0200aed8.h"
#include "main/code_0201cd7c.h"
#include "main/code_02023f04.h"
#include "main/code_020018ec.h"
#include "autoload_2/code_02043fe0.h"
#include "code_02061d7c.h"
#include "code_02066e64.h"
#include "code_0206320c.h"
#include "code_02063894.h"

extern const u8 data_ov128_020fb98c[];
extern void *data_ov128_021000fc[];

struct Unk020e6094A {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ u8 mUnk_10;
    /* 11 */ u8 mUnk_11;
    /* 12 */ u8 mUnk_12;
    /* 13 */ u8 mUnk_13;
    /* 14 */ u8 mUnk_14;
    /* 15 */ u8 mUnk_15;
    /* 16 */ u8 mUnk_16;
    /* 17 */ u8 pad_17[0x1];
};

struct Unk020e6094D {
    /* 00 */ s32 mUnk_00;
    /* 04 */ u16 mUnk_04;
    /* 06 */ u8 mUnk_06;
    /* 07 */ u8 mUnk_07;
    /* 08 */ s32 mUnk_08;
};

class UnkStruct_020e6094 : public UnkStruct_020bb3b4 {
public:
    virtual ~UnkStruct_020e6094();
    virtual s32 func_v0();
    void func_ov128_020e60dc();
    void func_ov128_020e6144();
    void func_ov128_020e6204(s32 a, s32 b, s32 c);
    void func_ov128_020e62e8();
    void func_ov128_020e6310();
    void func_ov128_020e65a4();
    void func_ov128_020e65e0();
    void func_ov128_020e6610();
    void func_ov128_020e664c(s32 a);
    void func_ov128_020e672c(s32 a);
    void func_ov128_020e67d8();
    void func_ov128_020e67dc();
    void func_ov128_020e6834();
    void func_ov128_020e685c();
    void func_ov128_020e686c();
    void func_ov128_020e68b4();
    void func_ov128_020e68b8();
    void func_ov128_020e68f8();
    void func_ov128_020e6938();
    void func_ov128_020e69bc(s32 a);
    void func_ov128_020e6a04();
    void func_ov128_020e6a4c();
    void func_ov128_020e6b1c();
    void func_ov128_020e6b2c();
    void func_ov128_020e6b44();
    void func_ov128_020e6b54();
    void func_ov128_020e6b64();
    void func_ov128_020e6b68();
    void func_ov128_020e6c24();
    void func_ov128_020e6c6c();
    void func_ov128_020e6cd8();
    void func_ov128_020e6d08();
    void func_ov128_020e6d5c();
    void func_ov128_020e6d78();
    void func_ov128_020e6e0c();
    void func_ov128_020e6fa8();
    void func_ov128_020e7220();
    void func_ov128_020e72bc();
    void func_ov128_020e737c();
    void func_ov128_020e73c4();
    void func_ov128_020e75d4();
    void func_ov128_020e7734();
    void func_ov128_020e7798();
    void func_ov128_020e7ae4(s32 a);
    void func_ov128_020e7824();
    void func_ov128_020e78c4();
    void func_ov128_020e7b1c(s32 a);
    void func_ov128_020e7c00();
    void func_ov128_020e7de4();
    BOOL func_ov128_020e8004();
    void func_ov128_020e80f0();
    void func_ov128_020e8138();
    void func_ov128_020e8268();
    void func_ov128_020e82a0(s32 a);
    void func_ov128_020e8388(s32 a);
    void func_ov128_020e8420(s32 a);
    void func_ov128_020e84fc(s32 a);
    void func_ov128_020e8510();
    void func_ov128_020e85d8();
    void func_ov128_020e87bc();
    void func_ov128_020e8840();
    void func_ov128_020e88d0();
    void func_ov128_020e8980();
    void func_ov128_020e8a1c();
    void func_ov128_020e8a90();
    virtual s32 func_v6();
    virtual s32 func_v9();
    virtual void func_v19(s32 a);

    /* 2520 */ s32 mUnk_2520;
    /* 2524 */ s32 mUnk_2524;
    /* 2528 */ s32 mUnk_2528;
    /* 252c */ s32 mUnk_252c;
    /* 2530 */ u16 mUnk_2530;
    /* 2532 */ u8 pad_2532[0x2];
    /* 2534 */ u8 mUnk_2534;
    /* 2535 */ u8 mUnk_2535;
    /* 2536 */ u8 mUnk_2536;
    /* 2537 */ u8 mUnk_2537;
    /* 2538 */ s32 mUnk_2538;
    /* 253c */ s32 mUnk_253c;
    /* 2540 */ u16 mUnk_2540;
    /* 2542 */ u16 mUnk_2542;
    /* 2544 */ u8 mUnk_2544;
    /* 2545 */ u8 mUnk_2545;
    /* 2546 */ u8 mUnk_2546;
    /* 2547 */ u8 pad_2547[0x1];
    /* 2548 */ s32 mUnk_2548;
    /* 254c */ Unk020e6094D mUnk_254c[1];
    /* 2558 */ s32 mUnk_2558;
    /* 255c */ s32 mUnk_255c;
    /* 2560 */ s32 mUnk_2560;
    /* 2564 */ u8 mUnk_2564;
    /* 2565 */ u8 mUnk_2565;
    /* 2566 */ u8 mUnk_2566;
    /* 2567 */ u8 mUnk_2567;
    /* 2568 */ Unk020e6094A mUnk_2568[64];
    /* 2b68 */ s32 mUnk_2b68;
    /* 2b6c */ s32 mUnk_2b6c;
    /* 2b70 */ s32 mUnk_2b70;
    /* 2b74 */ s32 mUnk_2b74;
    /* 2b78 */ s32 mUnk_2b78;
    /* 2b7c */ s32 mUnk_2b7c;
    /* 2b80 */ s32 mUnk_2b80;
    /* 2b84 */ s32 mUnk_2b84[36];
    /* 2c14 */ s32 mUnk_2c14[36];
    /* 2ca4 */ s32 mUnk_2ca4;
    /* 2ca8 */ u16 mUnk_2ca8[36];
    /* 2cf0 */ u16 mUnk_2cf0[36];
    /* 2d38 */ u16 mUnk_2d38[36];
    /* 2d80 */ u16 mUnk_2d80;
    /* 2d82 */ u16 mUnk_2d82;
    /* 2d84 */ u16 mUnk_2d84;
    /* 2d86 */ u16 mUnk_2d86;
    /* 2d88 */ u8 mUnk_2d88[5][10];
    /* 2dba */ u8 mUnk_2dba[36];
    /* 2dde */ u8 mUnk_2dde[36];
    /* 2e02 */ u8 mUnk_2e02[36];
    /* 2e26 */ u8 mUnk_2e26[36];
    /* 2e4a */ u8 mUnk_2e4a[36];
    /* 2e6e */ u8 mUnk_2e6e[32];
    /* 2e8e */ u8 mUnk_2e8e[16];
    /* 2e9e */ u8 mUnk_2e9e;
    /* 2e9f */ u8 mUnk_2e9f;
    /* 2ea0 */ u8 mUnk_2ea0;
    /* 2ea1 */ u8 mUnk_2ea1;
    /* 2ea2 */ u8 mUnk_2ea2;
    /* 2ea3 */ u8 mUnk_2ea3;
    /* 2ea4 */ u8 mUnk_2ea4;
    /* 2ea5 */ u8 mUnk_2ea5;
    /* 2ea6 */ u8 mUnk_2ea6;
    /* 2ea7 */ u8 mUnk_2ea7;
    /* 2ea8 */ u8 mUnk_2ea8;
    /* 2ea9 */ u8 mUnk_2ea9;
};

UnkStruct_020e6064 *func_ov128_020e6064(void);
