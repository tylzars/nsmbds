#pragma once

#include "types.h"
#include "registers.h"
#include "ov129/unk_types.h"
#include "ov129/code_020b8920_ov129.h"
#include "ov129/code_020bcfc4_ov129.h"
#include "ov129/code_020bfab8_ov129.h"
#include "ov129/code_0210cde8_ov129.h"
#include "main/code_02010094.h"
#include "main/unk_types.h"
#include "main/code_0200da60.h"
#include "main/code_0202509c.h"

struct Unk02110428A {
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

struct Unk02110428C {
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
    /* 22 */ u8 mUnk_22;
    /* 23 */ u8 pad_23[0x1];
};

struct Unk02110428D {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ u8 mUnk_08;
    /* 09 */ u8 mUnk_09;
    /* 0a */ u8 mUnk_0a;
    /* 0b */ u8 pad_0b[0x1];
};

struct Unk02110428E {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ u16 mUnk_08;
    /* 0a */ u8 pad_0a[0x2];
    /* 0c */ u8 mUnk_0c;
    /* 0d */ u8 mUnk_0d;
    /* 0e */ u8 mUnk_0e;
    /* 0f */ u8 pad_0f[0x1];
};

struct Unk02110428F {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ u8 mUnk_10;
    /* 11 */ u8 mUnk_11;
    /* 12 */ u8 mUnk_12;
    /* 13 */ u8 mUnk_13;
    /* 14 */ u8 mUnk_14;
    /* 15 */ u8 pad_15[0x3];
};

struct Unk02110428B {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ u16 mUnk_0c;
    /* 0e */ u16 mUnk_0e;
    /* 10 */ u8 mUnk_10;
    /* 11 */ u8 mUnk_11;
    /* 12 */ u8 mUnk_12;
    /* 13 */ u8 pad_13[0x1];
};

class UnkStruct_02110428;
typedef void (UnkStruct_02110428::*Unk02110428Fn)(s32);
extern Unk02110428Fn data_ov129_0211b8d4;
extern Unk02110428Fn data_ov129_0211b8dc;
extern Unk02110428Fn data_ov129_0211b8e4;
extern Unk02110428Fn data_ov129_0211b8ec;
extern Unk02110428Fn data_ov129_0211b8f4;
extern Unk02110428Fn data_ov129_0211b90c;
extern Unk02110428Fn data_ov129_0211b914;
extern Unk02110428Fn data_ov129_0211b91c;
extern Unk02110428Fn data_ov129_0211b934;
extern Unk02110428Fn data_ov129_0211b93c;
extern Unk02110428Fn data_ov129_0211b94c;
extern Unk02110428Fn data_ov129_0211b954;
extern Unk02110428Fn data_ov129_0211b95c;
extern Unk02110428Fn data_ov129_0211b964;
extern Unk02110428Fn data_ov129_0211b96c;
extern Unk02110428Fn data_ov129_0211b974;
typedef void (UnkStruct_02110428::*Unk02110428FnB)();
extern Unk02110428FnB data_ov129_0211b8fc;
extern Unk02110428FnB data_ov129_0211b904;
extern Unk02110428FnB data_ov129_0211b924;
extern Unk02110428FnB data_ov129_0211b92c;
extern Unk02110428FnB data_ov129_0211b944;

class UnkStruct_02110428 : public UnkStruct_020b9698 {
public:
    UnkStruct_02110428();
    s32 func_vd0();
    virtual s32 func_v0();
    virtual s32 func_v6();
    virtual s32 func_v9();
    virtual void func_v18(s32 a, s32 b, s32 c, s32 d);
    virtual void func_v19(s32 a);
    virtual void func_v32();
    virtual ~UnkStruct_02110428();
    void func_ov129_02112740(s32 a);
    void func_ov129_021127b4(s32 a);
    void func_ov129_02112824(s32 a);
    void func_ov129_021128a4();
    void func_ov129_0211291c();
    void func_ov129_02112b6c();
    void func_ov129_02112c50();
    void func_ov129_02112d08();
    void func_ov129_02112e48();
    void func_ov129_02112f88();
    void func_ov129_021130ec();
    void func_ov129_0211312c();
    void func_ov129_0211314c();
    void func_ov129_021104a8();
    void func_ov129_021104f4();
    void func_ov129_02110550();
    void func_ov129_021105bc();
    void func_ov129_021105d8();
    void func_ov129_02110608(s32 a);
    void func_ov129_02110630(s32 a);
    void func_ov129_021107e0(s32 a);
    void func_ov129_021107f8();
    void func_ov129_02110840();
    void func_ov129_02110894();
    void func_ov129_02110b14();
    void func_ov129_02110b28();
    void func_ov129_02110b38();
    void func_ov129_02110b48();
    void func_ov129_02110bb4();
    void func_ov129_02110c74();
    void func_ov129_02110cc8();
    void func_ov129_02110d58();
    void func_ov129_02110da0();
    void func_ov129_02110da4();
    void func_ov129_02110dc4();
    void func_ov129_02110dd4();
    void func_ov129_02110e48(s32 a);
    void func_ov129_02110f3c(s32 a);
    void func_ov129_021110b0(s32 a);
    void func_ov129_02111158(s32 a);
    void func_ov129_021112a8(s32 a);
    void func_ov129_021112d0();
    void func_ov129_02111324();
    void func_ov129_0211136c();
    void func_ov129_0211137c();
    void func_ov129_021113f0();
    BOOL func_ov129_02111414();
    void func_ov129_02111454();
    void func_ov129_02111568(s32 a);
    void func_ov129_021115fc();
    void func_ov129_02111644();
    void func_ov129_021116a8();
    void func_ov129_0211171c(s32 a);
    void func_ov129_02111778();
    void func_ov129_021117f0();
    void func_ov129_02111848(s32 a);
    void func_ov129_021118ac();
    void func_ov129_02111920();
    void func_ov129_02111a90();
    void func_ov129_02111b78();
    void func_ov129_02111c24(s32 a);
    void func_ov129_02111df4(s32 a);
    void func_ov129_02111eb0(s32 a);
    void func_ov129_02111ef0(s32 a);
    void func_ov129_02112108(s32 a);
    void func_ov129_021122d8(s32 a);
    void func_ov129_0211234c(s32 a);
    void func_ov129_0211240c(s32 a);
    void func_ov129_02112480(s32 a);
    void func_ov129_02112590(s32 a);
    void func_ov129_02112668(s32 a);
    void func_ov129_0211270c();

    /* 0c0 */ UnkStruct_020bfab8 mUnk_c0;
    /* 1bc */ UnkStruct_020bcfc4 mUnk_1bc;
    /* 1fc */ UnkStruct_020c0c04 mUnk_1fc;
    /* 290 */ UnkStruct_02010dc4 mUnk_290;
    /* 298 */ UnkStruct_02010ce0 mUnk_298;
    /* 2a0 */ Unk02110428C mUnk_2a0[24];
    /* 600 */ Unk02110428D mUnk_600[24];
    /* 720 */ Unk02110428E mUnk_720[16];
    /* 820 */ Unk02110428F mUnk_820[24];
    /* a60 */ Unk02110428A mUnk_a60[1];
    /* a80 */ s32 mUnk_a80;
    /* a84 */ s32 mUnk_a84;
    /* a88 */ u8 mUnk_a88;
    /* a89 */ u8 mUnk_a89;
    /* a8a */ u8 pad_a8a[0x2];
    /* a8c */ Unk02110428B mUnk_a8c[1];
    /* aa0 */ s32 mUnk_aa0;
    /* aa4 */ s32 mUnk_aa4;
    /* aa8 */ u8 mUnk_aa8;
    /* aa9 */ u8 mUnk_aa9;
    /* aaa */ u8 mUnk_aaa;
    /* aab */ u8 mUnk_aab;
    /* aac */ u8 mUnk_aac;
    /* aad */ u8 pad_aad[0x3];
    /* ab0 */ s32 mUnk_ab0;
    /* ab4 */ s32 mUnk_ab4;
    /* ab8 */ s32 mUnk_ab8;
    /* abc */ s32 mUnk_abc;
    /* ac0 */ s32 mUnk_ac0;
    /* ac4 */ s32 mUnk_ac4;
    /* ac8 */ u16 mUnk_ac8;
    /* aca */ u16 mUnk_aca;
    /* acc */ u16 mUnk_acc;
    /* ace */ u16 mUnk_ace;
    /* ad0 */ u16 mUnk_ad0;
    /* ad2 */ u8 mUnk_ad2;
    /* ad3 */ u8 mUnk_ad3;
    /* ad4 */ u8 mUnk_ad4;
    /* ad5 */ u8 mUnk_ad5;
    /* ad6 */ u8 mUnk_ad6;
    /* ad7 */ u8 mUnk_ad7;
    /* ad8 */ u8 mUnk_ad8;
    /* ad9 */ u8 mUnk_ad9;
    /* ada */ u8 mUnk_ada;
    /* adb */ u8 mUnk_adb;
    /* adc */ u8 mUnk_adc;
    /* add */ u8 mUnk_add;
    /* ade */ u8 mUnk_ade;
    /* adf */ u8 pad_adf[0x1];
};

extern void *data_ov127_020b45e0[];
extern void *data_ov129_02120bcc;
extern void *data_ov129_02120bf0[];
extern const u8 data_ov129_021161ac[];
extern const u16 data_ov129_021161bc[];
extern const s32 data_ov129_021161f4[];
extern Unk02110428Fn data_ov129_02122628[];
extern Unk02110428FnB data_ov129_02122640[];
extern Unk02110428Fn data_ov129_02122690[];
extern const s32 data_ov129_021161cc[];
extern const s32 data_ov129_021161e0[];
extern const s32 data_ov129_0211623c[];

UnkStruct_0210d5cc *func_ov129_02110304();
