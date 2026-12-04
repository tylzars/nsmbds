#pragma once

#include "types.h"
#include "registers.h"
#include "ov128/unk_types.h"
#include "ov128/code_020e4e88_ov128.h"
#include "main/code_02003bf8.h"
#include "main/code_02007f70.h"
#include "main/code_02023f80.h"
#include "main/unk_types.h"
#include "autoload_2/code_02043fe0.h"
#include "code_02061d7c.h"
#include "code_02066e64.h"
#include "code_0206320c.h"
#include "code_02063894.h"

class UnkStruct_020e90c0;
typedef void (UnkStruct_020e90c0::*Unk020e90c0Fn)(s32);

extern const u8 data_ov128_020fbaec[];
extern const u16 data_ov128_020fbaf0[];
extern const u8 data_ov128_020fbaf4[];
extern const u8 data_ov128_020fbafc[];
extern const u16 data_ov128_020fbb04[];
extern Unk0200bed4A *data_ov128_02101590[];
extern Unk0200bed4A *data_ov128_0210245c[];
extern Unk020e90c0Fn data_ov128_02106438[];
extern Unk020e90c0Fn data_ov128_021064a0[];
extern void *data_ov127_020b45e0[];

struct Unk020e90c0A {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ u16 mUnk_10;
    /* 12 */ u16 mUnk_12;
    /* 14 */ u16 mUnk_14;
    /* 16 */ u8 pad_16[0x2];
    /* 18 */ u8 mUnk_18;
    /* 19 */ u8 mUnk_19;
    /* 1a */ u8 mUnk_1a;
    /* 1b */ u8 mUnk_1b;
    /* 1c */ u8 mUnk_1c;
    /* 1d */ u8 mUnk_1d;
    /* 1e */ u8 mUnk_1e;
    /* 1f */ u8 pad_1f[0x1];
};

struct Unk020e90c0B {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ u16 mUnk_10;
    /* 12 */ u16 mUnk_12;
    /* 14 */ u8 mUnk_14;
    /* 15 */ u8 mUnk_15;
    /* 16 */ u8 mUnk_16;
    /* 17 */ u8 mUnk_17;
    /* 18 */ u8 mUnk_18;
    /* 19 */ u8 mUnk_19;
    /* 1a */ u8 pad_1a[0x2];
};

struct Unk020e90c0C {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ u16 mUnk_0c;
    /* 0e */ u16 mUnk_0e;
    /* 10 */ u16 mUnk_10;
    /* 12 */ u16 mUnk_12;
    /* 14 */ u16 mUnk_14;
    /* 16 */ u8 mUnk_16;
    /* 17 */ u8 mUnk_17;
    /* 18 */ u8 mUnk_18;
    /* 19 */ u8 mUnk_19;
    /* 1a */ u8 mUnk_1a;
    /* 1b */ u8 mUnk_1b;
    /* 1c */ u8 mUnk_1c;
    /* 1d */ u8 mUnk_1d;
    /* 1e */ u8 mUnk_1e;
    /* 1f */ u8 mUnk_1f;
    /* 20 */ u8 mUnk_20;
    /* 21 */ u8 mUnk_21;
    /* 22 */ u8 pad_22[0x2];
};

struct Unk020e90c0D {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ u16 mUnk_08;
    /* 0a */ u8 pad_0a[0x2];
    /* 0c */ u8 mUnk_0c;
    /* 0d */ u8 mUnk_0d;
    /* 0e */ u8 mUnk_0e;
    /* 0f */ u8 pad_0f[0x1];
};

struct Unk020e90c0E {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ u8 mUnk_08;
    /* 09 */ u8 mUnk_09;
    /* 0a */ u8 mUnk_0a;
    /* 0b */ u8 pad_0b[0x1];
};

struct Unk020e90c0F {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ u8 mUnk_10;
    /* 11 */ u8 mUnk_11;
    /* 12 */ u8 mUnk_12;
    /* 13 */ u8 mUnk_13;
};

class UnkStruct_020e90c0 : public UnkStruct_020bb3b4 {
public:
    virtual ~UnkStruct_020e90c0() {}
    virtual s32 func_v0();
    void func_ov128_020e9108();
    void func_ov128_020e916c();
    void func_ov128_020e9184();
    void func_ov128_020e91f8(s32 a);
    void func_ov128_020e9344();
    void func_ov128_020e9348(s32 a);
    void func_ov128_020e93a4(s32 a);
    void func_ov128_020e94b8(s32 a);
    void func_ov128_020e9588(s32 a);
    void func_ov128_020e96ac(s32 a);
    void func_ov128_020e97e8(s32 a);
    void func_ov128_020e9960(s32 a);
    void func_ov128_020e9a18();
    void func_ov128_020e9a70();
    void func_ov128_020e9aec();
    void func_ov128_020e9b00();
    void func_ov128_020e9b98();
    void func_ov128_020e9be4();
    void func_ov128_020e9be8();
    void func_ov128_020e9c0c();
    void func_ov128_020e9c20();
    void func_ov128_020e9c98(s32 a);
    void func_ov128_020e9d44(s32 a);
    void func_ov128_020e9ed0(s32 a);
    void func_ov128_020e9f6c(s32 a);
    void func_ov128_020ea0c8(s32 a);
    void func_ov128_020ea0f4();
    void func_ov128_020ea14c();
    void func_ov128_020ea198();
    void func_ov128_020ea1ac();
    void func_ov128_020ea230();
    BOOL func_ov128_020ea258();
    void func_ov128_020ea29c();
    void func_ov128_020ea3ac(s32 a);
    void func_ov128_020ea444();
    void func_ov128_020ea490();
    void func_ov128_020ea4f8();
    void func_ov128_020ea594(s32 a);
    void func_ov128_020ea608();
    void func_ov128_020ea674();
    void func_ov128_020ea718();
    void func_ov128_020ea78c();
    void func_ov128_020ea808();
    void func_ov128_020ea870(s32 a);
    void func_ov128_020ea8e0();
    void func_ov128_020ea958();
    void func_ov128_020eaa20();
    void func_ov128_020eaac8();
    void func_ov128_020eab90(s32 a);
    void func_ov128_020ead40(s32 a);
    void func_ov128_020eae54(s32 a);
    void func_ov128_020eae98(s32 a);
    void func_ov128_020eb0dc(s32 a);
    void func_ov128_020eb2d4(s32 a);
    void func_ov128_020eb354(s32 a);
    void func_ov128_020eb420(s32 a);
    void func_ov128_020eb49c(s32 a);
    void func_ov128_020eb5b8(s32 a);
    void func_ov128_020eb6b4(s32 a);
    void func_ov128_020eb778();
    void func_ov128_020eb7b0(s32 a);
    void func_ov128_020eb82c(s32 a);
    void func_ov128_020eb8b4(s32 a);
    void func_ov128_020eb940();
    void func_ov128_020eb9bc();
    void func_ov128_020ebc34();
    void func_ov128_020ebd4c();
    void func_ov128_020ebe10();
    void func_ov128_020ebf58();
    void func_ov128_020ec054();
    void func_ov128_020ec1ac();
    void func_ov128_020ec238();
    void func_ov128_020ec258();
    virtual s32 func_v6();
    virtual s32 func_v9();
    virtual void func_v18(s32 a, s32 b, s32 c, s32 d);
    virtual void func_v19(s32 a);
    virtual void func_v29();

    /* 2520 */ Unk020e90c0C mUnk_2520[16];
    /* 2760 */ Unk020e90c0E mUnk_2760[16];
    /* 2820 */ Unk020e90c0D mUnk_2820[16];
    /* 2920 */ Unk020e90c0F mUnk_2920[16];
    /* 2a60 */ Unk020e90c0A mUnk_2a60[1];
    /* 2a80 */ s32 mUnk_2a80;
    /* 2a84 */ s32 mUnk_2a84;
    /* 2a88 */ u8 mUnk_2a88;
    /* 2a89 */ u8 mUnk_2a89;
    /* 2a8a */ u8 pad_2a8a[0x2];
    /* 2a8c */ Unk020e90c0B mUnk_2a8c[1];
    /* 2aa8 */ s32 mUnk_2aa8;
    /* 2aac */ s32 mUnk_2aac;
    /* 2ab0 */ s32 mUnk_2ab0;
    /* 2ab4 */ s32 mUnk_2ab4;
    /* 2ab8 */ s32 mUnk_2ab8;
    /* 2abc */ s32 mUnk_2abc;
    /* 2ac0 */ s32 mUnk_2ac0;
    /* 2ac4 */ u8 pad_2ac4[0x4];
    /* 2ac8 */ s32 mUnk_2ac8;
    /* 2acc */ u16 mUnk_2acc;
    /* 2ace */ u16 mUnk_2ace;
    /* 2ad0 */ u16 mUnk_2ad0;
    /* 2ad2 */ u8 pad_2ad2[0x2];
    /* 2ad4 */ u16 mUnk_2ad4;
    /* 2ad6 */ u16 mUnk_2ad6;
    /* 2ad8 */ u16 mUnk_2ad8;
    /* 2ada */ u8 mUnk_2ada;
    /* 2adb */ u8 mUnk_2adb;
    /* 2adc */ u8 mUnk_2adc;
    /* 2add */ u8 mUnk_2add;
    /* 2ade */ u8 pad_2ade[0x1];
    /* 2adf */ u8 mUnk_2adf;
    /* 2ae0 */ u8 mUnk_2ae0;
    /* 2ae1 */ u8 mUnk_2ae1;
    /* 2ae2 */ u8 mUnk_2ae2;
    /* 2ae3 */ u8 mUnk_2ae3;
    /* 2ae4 */ u8 mUnk_2ae4;
    /* 2ae5 */ u8 mUnk_2ae5;
    /* 2ae6 */ u8 mUnk_2ae6;
    /* 2ae7 */ u8 mUnk_2ae7;
};

UnkStruct_020e6094 *func_ov128_020e9090(void);
