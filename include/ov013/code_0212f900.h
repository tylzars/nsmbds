#pragma once

#include "types.h"
#include "ov013/unk_types.h"
#include "ov000/unk_types.h"
#include "main/code_02018fb8.h"
#include "main/code_020a0edc.h"
#include "main/code_02021108.h"
#include "ov000/code_020986e0.h"
#include "ov000/code_020a0500.h"
#include "code_01ffbcac.h"
#include "code_01ffbc3c.h"
#include "code_01ffb720.h"
#include "autoload_2/code_02043380.h"
#include "code_0204430c.h"
#include "code_02059220.h"

struct Unk0202004c;
struct Unk0205a094;
struct Unk02021bf0;
class UnkStruct_020a4820;
class UnkStruct_021388a8;

struct Unk0212f900A {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
};

struct Unk0213b54c {
    /* 00 */ s32 mUnk_00[2][2];
};

struct Unk0212fce8A {
    /* 00 */ Unk0212fce8A *mUnk_00;
    /* 04 */ u8 pad_04[4];
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ u8 pad_14[0x24];
    /* 38 */ s32 mUnk_38;
    /* 3c */ s32 mUnk_3c;
    /* 40 */ s32 mUnk_40;
};

class UnkStruct_020205ec {
public:
    virtual void func_v0();
    virtual void func_v1();
    virtual void func_v2();
    virtual void func_v3();
    virtual void func_v4();
    virtual void func_v5();
    virtual void func_v6();
    virtual void func_v7();
    virtual void func_v8();
    virtual void func_v9();
    virtual void func_v10();
    virtual void func_v11();
    virtual void func_v12();
    virtual void func_v13();
    virtual void func_v14();
    virtual void func_v15();
    virtual void func_v16();
    virtual void func_v17();
    virtual void func_v18();
    virtual void func_v19();
    virtual void func_v20(s32 a, s32 b, s32 c, s32 d, s32 e);
    virtual void func_v21();
    virtual void func_v22();
    virtual void func_v23();
    virtual void func_v24();
    virtual void func_v25(UnkStruct_021388a8 *a, s32 b, u32 c, s32 d);
    virtual void func_v26();
    virtual void func_v27(UnkStruct_020391e8 *a);
    virtual void func_v28();
    virtual void func_v29(UnkStruct_020391e8 *a, s32 b);
    virtual void func_v30();
    virtual void func_v31();
    virtual void func_v32();
    virtual void func_v33();
    virtual void func_v34();
    virtual void func_v35();
    virtual void func_v36();
    virtual void func_v37();
    virtual void func_v38();
    virtual void func_v39();
    virtual void func_v40();
    virtual void func_v41();
    virtual void func_v42();
    virtual void func_v43();
    virtual void func_v44();
    virtual void func_v45(s32 a);
    virtual void func_v46();

    /* 04 */ u8 pad_04[0x58];
    /* 5c */ UnkStruct_02039208 mUnk_5c;
    /* 6c */ u8 pad_6c[0xb4 - 0x6c];
    /* b4 */ s32 mUnk_b4;
    /* b8 */ u8 pad_b8[0xd0 - 0xb8];
    /* d0 */ s32 mUnk_d0;
};

class UnkStruct_0212fae0 {
public:
    UnkStruct_0212fae0();
    ~UnkStruct_0212fae0();
    void func_ov013_0212fb14(UnkStruct_02019948 *a);
    void func_ov013_0212fc14(UnkStruct_02039208 *a);
    void func_ov013_0212fc40(UnkStruct_02039208 *a, s32 b);

    /* 00 */ s8 mUnk_00;
    /* 04 */ UnkStruct_020391f8 mUnk_04;
    /* 10 */ s16 mUnk_10;
    /* 14 */ UnkStruct_02039208 mUnk_14;
};

class UnkStruct_020a4820;

typedef void (UnkStruct_021388a8::*Unk021388a8FnC)(UnkStruct_020205ec *);

class UnkStruct_021388a8 : public UnkStruct_020986e0 {
public:
    UnkStruct_021388a8();
    virtual ~UnkStruct_021388a8();
    virtual s32 func_v0();
    virtual s32 func_v3();
    virtual s32 func_v9();
    virtual void func_v12();
    virtual s32 func_v15();
    virtual BOOL func_v20();
    virtual BOOL func_v21();
    virtual void func_v31();
    virtual void func_v43();
    virtual void func_v51();
    virtual BOOL func_v59(UnkStruct_020a4820 *a, UnkStruct_020a4820 *b);
    virtual void func_v60(UnkStruct_020a4820 *a, UnkStruct_020986e0 *b);
    virtual void func_v61(UnkStruct_020a4820 *a, UnkStruct_020986e0 *b);
    void func_ov013_0212fce8(UnkStruct_02039208 *a, u32 b, u32 c);
    s32 func_ov013_0212fd78();
    s32 func_ov013_0212fdcc();
    void func_ov013_0212fe20();
    void func_ov013_0212fe84();
    void func_ov013_0212fee8();
    void func_ov013_0212ff4c();
    void func_ov013_0212ffac();
    void func_ov013_02130010();
    void func_ov013_02130054();
    void func_ov013_021300b4();
    void func_ov013_02130114();
    void func_ov013_02130178();
    void func_ov013_021301dc();
    void func_ov013_02130240();
    void func_ov013_021302a0();
    void func_ov013_02130304();
    void func_ov013_02130368();
    void func_ov013_021303b0();
    void func_ov013_02130414();
    void func_ov013_021304bc();
    void func_ov013_02130540();
    void func_ov013_021305a0();
    void func_ov013_021306e8();
    void func_ov013_02130718(UnkStruct_02039208 *a, s8 *b, s32 c);
    void func_ov013_0213077c();
    void func_ov013_021308bc();
    void func_ov013_02130a14();
    void func_ov013_02130ae4();
    BOOL func_ov013_02130e34();
    void func_ov013_02131158();
    void func_ov013_021311c4();
    void func_ov013_02131230();
    void func_ov013_0213128c();
    void func_ov013_021312e4();
    void func_ov013_0213132c();
    void func_ov013_02131370();
    void func_ov013_02131408();
    void func_ov013_021314a4();
    void func_ov013_02131504();
    BOOL func_ov013_02131d0c();
    void func_ov013_02131d5c();
    void func_ov013_02131d7c();
    BOOL func_ov013_02131fb0();
    BOOL func_ov013_021322f4();
    BOOL func_ov013_02132570();
    void func_ov013_021328bc();
    void func_ov013_021328e4();
    void func_ov013_0213290c();
    void func_ov013_02132934();
    void func_ov013_02132a9c();
    void func_ov013_02132c0c();
    void func_ov013_02132cfc();
    void func_ov013_02132ec0(UnkStruct_02039208 *a);
    void func_ov013_02132f04();
    void func_ov013_02132fa0();
    BOOL func_ov013_02133008();
    BOOL func_ov013_02133240();
    BOOL func_ov013_0213340c();
    BOOL func_ov013_02133544();
    BOOL func_ov013_021337c4();
    BOOL func_ov013_021339f0();
    BOOL func_ov013_02133c9c();
    BOOL func_ov013_02133f00();
    BOOL func_ov013_02133fc4();
    BOOL func_ov013_02134054();
    BOOL func_ov013_021343c8();
    BOOL func_ov013_021345b0();
    BOOL func_ov013_021346c8();
    BOOL func_ov013_02134938();
    BOOL func_ov013_02134a44();
    BOOL func_ov013_02134be4();
    BOOL func_ov013_02134dd4();
    s32 func_ov013_02135000();
    BOOL func_ov013_02135080();
    void func_ov013_021350d4(UnkStruct_02039208 *a);
    void func_ov013_02135150(UnkStruct_02039208 *a);
    void func_ov013_021351c8(UnkStruct_02039208 *a);
    void func_ov013_02135210(UnkStruct_02039208 *a);
    void func_ov013_02135250();
    void func_ov013_021352cc();
    BOOL func_ov013_02135338();
    BOOL func_ov013_021354c8();
    BOOL func_ov013_02135710();
    void func_ov013_021358d4();
    BOOL func_ov013_02135948();
    BOOL func_ov013_02135acc();
    BOOL func_ov013_02135c90();
    s32 func_ov013_02135d0c();
    BOOL func_ov013_02135d5c();
    s32 func_ov013_02135dd8();
    void func_ov013_02135e0c();
    BOOL func_ov013_02135eb4();
    BOOL func_ov013_021360e4();
    void func_ov013_021363c4();
    BOOL func_ov013_021363f4();
    BOOL func_ov013_02136528();
    BOOL func_ov013_02136690();
    BOOL func_ov013_021367e0();
    BOOL func_ov013_02136990();
    BOOL func_ov013_02136aac();
    BOOL func_ov013_02136b5c();

    /* 3f4 */ UnkStruct_02018fb8 mUnk_3f4;
    /* 4b8 */ UnkStruct_020194e0 mUnk_4b8;
    /* 560 */ UnkStruct_02019948 mUnk_560[6];
    /* 8c0 */ UnkStruct_0212fae0 mUnk_8c0[8];
    /* 9e0 */ Unk0212f900A mUnk_9e0;
    /* 9e8 */ void (UnkStruct_021388a8::*mUnk_9e8)();
    /* 9f0 */ void (UnkStruct_021388a8::*mUnk_9f0)();
    /* 9f8 */ BOOL (UnkStruct_021388a8::*mUnk_9f8)(s32);
    /* a00 */ void (UnkStruct_021388a8::*mUnk_a00)(UnkStruct_02039208 *);
    /* a08 */ BOOL (UnkStruct_021388a8::*mUnk_a08)();
    /* a10 */ s32 (UnkStruct_021388a8::*mUnk_a10)();
    /* a18 */ Unk021388a8FnC mUnk_a18;
    /* a20 */ void (UnkStruct_021388a8::*mUnk_a20)();
    /* a28 */ void (UnkStruct_021388a8::*mUnk_a28)();
    /* a30 */ void (UnkStruct_021388a8::*mUnk_a30)();
    /* a38 */ void (UnkStruct_021388a8::*mUnk_a38)();
    /* a40 */ void (UnkStruct_021388a8::*mUnk_a40)();
    /* a48 */ void (UnkStruct_021388a8::*mUnk_a48)();
    /* a50 */ void (UnkStruct_021388a8::*mUnk_a50)();
    /* a58 */ void (UnkStruct_021388a8::*mUnk_a58)();
    void func_ov013_02130e58();
    BOOL func_ov013_02130f08();
    BOOL func_ov013_02130f28();
    BOOL func_ov013_02130f48();
    void func_ov013_02130f68();
    void func_ov013_02131048();
    void func_ov013_0213108c();
    void func_ov013_021310d0();
    void func_ov013_02131114();
    void func_ov013_02131564();
    void func_ov013_021315f8();
    void func_ov013_02131694();
    void func_ov013_021316dc();
    void func_ov013_0213170c();
    void func_ov013_021327c0(UnkStruct_02039208 *b);
    void func_ov013_02132828();
    void func_ov013_0213694c();
    BOOL func_ov013_02136d9c();
    BOOL func_ov013_02136f50(s32 b);
    BOOL func_ov013_02136ffc(s32 b);
    BOOL func_ov013_02137114(s32 b);
    void func_ov013_021371c0();
    void func_ov013_021371d0();
    void func_ov013_02137228();
    void func_ov013_02137298();
    void func_ov013_021372ac();
    void func_ov013_021372c0();
    void func_ov013_02137328(s32 b, s32 c);
    BOOL func_ov013_02137398(s32 b);
    void func_ov013_021374b8(s32 b);
    void func_ov013_02137550(s32 b);
    void func_ov013_021375e8(s32 b);
    BOOL func_ov013_021376d8();
    void func_ov013_0213772c();
    void func_ov013_02137830();
    void func_ov013_021378a4(UnkStruct_020205ec *b);
    void func_ov013_02137914(UnkStruct_020205ec *b);
    void func_ov013_021379bc();
    void func_ov013_02137d88(UnkStruct_020205ec *b);
    void func_ov013_02137e38(UnkStruct_020205ec *b);
    void func_ov013_02137ed0(UnkStruct_020205ec *b);
    void func_ov013_0213804c(UnkStruct_020205ec *b);
    void func_ov013_02138154(UnkStruct_020205ec *b);
    /* a60 */ s8 mUnk_a60;
    /* a61 */ u8 pad_a61[1];
    /* a62 */ s16 mUnk_a62;
    /* a64 */ s32 mUnk_a64;
    /* a68 */ s8 mUnk_a68;
    /* a69 */ s8 mUnk_a69;
    /* a6a */ s8 mUnk_a6a;
    /* a6b */ s8 mUnk_a6b;
    /* a6c */ UnkStruct_02039208 mUnk_a6c;
    /* a7c */ UnkStruct_02039208 mUnk_a7c;
    /* a8c */ UnkStruct_02039208 mUnk_a8c;
    /* a9c */ UnkStruct_02039208 mUnk_a9c;
    /* aac */ s32 mUnk_aac;
    /* ab0 */ s32 mUnk_ab0;
    /* ab4 */ s8 mUnk_ab4;
    /* ab5 */ s8 mUnk_ab5;
    /* ab6 */ u8 pad_ab6[2];
    /* ab8 */ s32 mUnk_ab8;
    /* abc */ s32 mUnk_abc;
    /* ac0 */ s8 mUnk_ac0;
    /* ac1 */ s8 mUnk_ac1;
    /* ac2 */ u8 pad_ac2;
    /* ac3 */ s8 mUnk_ac3;
    /* ac4 */ s8 mUnk_ac4;
    /* ac5 */ u8 pad_ac5;
    /* ac6 */ u16 mUnk_ac6;
    /* ac8 */ s32 mUnk_ac8;
    /* acc */ UnkStruct_020205ec *mUnk_acc;
    /* ad0 */ s8 mUnk_ad0;
    /* ad1 */ s8 mUnk_ad1;
    /* ad2 */ u16 mUnk_ad2;
    /* ad4 */ s8 mUnk_ad4;
    /* ad5 */ s8 mUnk_ad5;
    /* ad6 */ s8 mUnk_ad6;
    /* ad7 */ s8 mUnk_ad7;
    /* ad8 */ u16 mUnk_ad8;
    /* ada */ u16 mUnk_ada;
    /* adc */ s16 mUnk_adc;
    /* ade */ s16 mUnk_ade;
    /* ae0 */ s8 mUnk_ae0;
    /* ae1 */ u8 pad_ae1;
    /* ae2 */ s16 mUnk_ae2;
    /* ae4 */ s16 mUnk_ae4;
    /* ae6 */ s16 mUnk_ae6;
    /* ae8 */ s8 mUnk_ae8;
    /* ae9 */ u8 pad_ae9[1];
    /* aea */ s16 mUnk_aea;
    /* aec */ UnkStruct_020a4820 mUnk_aec;
    /* b9c */ UnkStruct_020a4820 mUnk_b9c;
    /* c4c */ UnkStruct_020a6c28 mUnk_c4c;
    /* d04 */ s32 mUnk_d04;
    /* d08 */ s32 mUnk_d08;
};

void func_ov013_0213885c(s32 a);
void func_ov013_021305ec(Unk02021108A *a);
void func_ov010_020fa838(s32 a);
void func_ov010_020f98f4();
void func_0202004c(Unk0202004c *a);
void func_0202002c(s32 a);
Unk02021bf0 *func_02022a04(u32 a);
u32 func_0200e6f4(void);


extern u16 data_ov013_0213b35c[3];
extern u16 data_ov013_0213b364[3];
extern u16 data_ov013_0213b36c[3];
extern u16 data_ov013_0213b374[3];
extern u16 data_ov013_0213b37c[3];
extern u16 data_ov013_0213b384[3];
extern u16 data_ov013_0213b38c[3];
extern u16 data_ov013_0213b394[3];
extern u16 data_ov013_0213b39c[3];
extern u16 data_ov013_0213b3a4[3];
extern u16 data_ov013_0213b3ac[3];
extern u16 data_ov013_0213b3b4[3];
extern u16 data_ov013_0213b3bc[3];
extern u16 data_ov013_0213b3c4[3];
extern u16 data_ov013_0213b3cc[3];
extern u16 data_ov013_0213b3d4[3];
extern u16 data_ov013_0213b3dc[3];
extern u16 data_ov013_0213b3e4[3];
extern u16 data_ov013_0213b3ec[3];
extern Unk0213b54c data_ov013_0213b54c;
extern Unk0213b54c data_ov013_0213b55c;
extern Unk0212f900A data_ov013_0213b760;
