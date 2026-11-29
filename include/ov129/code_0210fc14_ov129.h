#pragma once

#include "types.h"
#include "registers.h"
#include "ov129/unk_types.h"
#include "ov129/code_020b8920_ov129.h"
#include "ov129/code_020bcfc4_ov129.h"
#include "ov129/code_020bfab8_ov129.h"
#include "ov129/code_0210cde8_ov129.h"
#include "main/code_02010094.h"
#include "main/code_0200da60.h"
#include "main/code_0202509c.h"

struct Unk02110428A {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ u8 pad_08[0x4];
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

class UnkStruct_02110428 : public UnkStruct_020b9698 {
public:
    s32 func_vd0();
    virtual s32 func_vd6();
    virtual s32 func_vd9();
    virtual ~UnkStruct_02110428();
    virtual void func_v18(s32 a, s32 b, s32 c);
    virtual void func_v19(s32 a);
    virtual void func_v32();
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

    /* 0c0 */ UnkStruct_020bfab8 mUnk_c0;
    /* 1bc */ UnkStruct_020bcfc4 mUnk_1bc;
    /* 1fc */ u8 pad_1fc[0x94];
    /* 290 */ UnkStruct_02010dc4 mUnk_290;
    /* 298 */ Unk02010ce0 mUnk_298;
    /* 2a0 */ u8 pad_2a0[0x7c0];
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
    /* ad6 */ u8 pad_ad6[0x1];
    /* ad7 */ u8 mUnk_ad7;
    /* ad8 */ u8 mUnk_ad8;
    /* ad9 */ u8 pad_ad9[0x1];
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
extern u8 data_ov129_021161ac[];
extern u16 data_ov129_021161bc[];
extern s32 data_ov129_021161f4[];
extern Unk02110428Fn data_ov129_02122628[];

void func_ov129_0211270c(UnkStruct_02110428 *a);
UnkStruct_0210d5cc *func_ov129_02110304();
