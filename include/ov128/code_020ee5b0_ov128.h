#pragma once

#include "types.h"
#include "registers.h"
#include "ov128/unk_types.h"
#include "main/code_0200a234.h"
#include "main/code_020030d8.h"
#include "main/code_0202509c.h"
#include "main/code_020a0edc.h"
#include "main/unk_types.h"
#include "code_0204430c.h"
#include "code_01ffc9dc.h"
#include "code_02061d7c.h"
#include "code_02066e64.h"

typedef struct Unk020fbc28 {
    /* 00 */ u16 mUnk_00;
    /* 02 */ u16 mUnk_02;
    /* 04 */ u16 mUnk_04;
    /* 06 */ u16 mUnk_06;
} Unk020fbc28;
extern const Unk020fbc28 data_ov128_020fbc28[];
extern Unk0200bed4A *data_ov128_02104178[];

void func_ov130_02137528(Unk021395d0 *a, UnkStruct_02039208 *b, UnkStruct_02039208 *c);

class UnkStruct_020ee5b0;
typedef void (UnkStruct_020ee5b0::*Unk020ee5b0Fn)(s32);
extern Unk020ee5b0Fn data_ov128_0210651c[];
extern Unk020ee5b0Fn data_ov128_0210654c[];
extern Unk020ee5b0Fn data_ov128_02106534[];
extern Unk020ee5b0Fn data_ov128_0210656c[];
extern const u8 data_ov128_020fbc18[];
extern const s32 data_ov128_020fbc20[];
extern const u8 data_ov128_020fbc1c[];

typedef struct Unk020f239c {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ u16 mUnk_14;
    /* 16 */ u16 mUnk_16;
    /* 18 */ u16 mUnk_18;
    /* 1a */ u8 mUnk_1a;
    /* 1b */ u8 mUnk_1b;
    /* 1c */ u8 mUnk_1c;
    /* 1d */ u8 mUnk_1d;
    /* 1e */ u8 mUnk_1e;
    /* 1f */ u8 mUnk_1f;
    /* 20 */ u8 mUnk_20;
    /* 21 */ u8 pad_21[0x3];
} Unk020f239c;

class UnkStruct_02124a48D : public Unk0204430c {
public:
    UnkStruct_02124a48D(u32 a) {
        func_ov130_02124a5c(this, a);
    }
    ~UnkStruct_02124a48D();
};

class UnkStruct_ov128_021255fcD {
public:
    UnkStruct_ov128_021255fcD();
    virtual ~UnkStruct_ov128_021255fcD();
    virtual void func_v1();
    virtual void func_v2(s32 *a);
    BOOL func_ov130_021255a4(NNSG3dResFileHeader *a, u32 b, s32 c);

    /* 04 */ u8 pad_04[0x5c];
    /* 60 */ MtxFx43 mUnk_60;
};

class UnkStruct_020ee7d0 {
public:
    UnkStruct_020ee7d0();
    ~UnkStruct_020ee7d0();

    /* 00 */ UnkStruct_02039208 mUnk_00;
    /* 10 */ UnkStruct_02039208 mUnk_10;
    /* 20 */ s32 mUnk_20;
    /* 24 */ s32 mUnk_24;
    /* 28 */ u8 mUnk_28;
    /* 29 */ u8 pad_29[0x3];
};

class UnkStruct_020ee5b0 : public UnkStruct_020bbd50 {
public:
    UnkStruct_020ee5b0();
    virtual ~UnkStruct_020ee5b0();
    virtual s32 func_v0();
    virtual s32 func_v3();
    virtual s32 func_v6();
    virtual s32 func_v9();
    virtual void func_v19(s32 a);
    virtual s32 func_v23();
    virtual s32 func_v24();
    virtual s32 func_v25();
    void func_ov128_020f075c();
    void func_ov128_020efe70();
    void func_ov128_020f2db4(s32 a);
    void func_ov128_020f2ec0(s32 a);
    void func_ov128_020f2f0c(s32 a);
    void func_ov128_020f2f74();
    void func_ov128_020f3050();
    void func_ov128_020f239c();
    void func_ov128_020f2434(s32 a);
    void func_ov128_020f24c8(s32 a);
    void func_ov128_020f2594(s32 a);
    void func_ov128_020f2628(s32 a);
    void func_ov128_020f2720(s32 a);
    void func_ov128_020f2854(s32 a);
    void func_ov128_020f2984(s32 a);
    void func_ov128_020f2a60(s32 a);
    void func_ov128_020f2af0(s32 a);
    void func_ov128_020f2ba8(s32 a);
    void func_ov128_020f2cb0(s32 a);
    void func_ov128_020ee7e4();
    void func_ov128_020ee86c();
    void func_ov128_020ee95c();
    BOOL func_ov128_020ee9a0(UnkStruct_02039208 *a);
    BOOL func_ov128_020eeb84(UnkStruct_02039208 *a);
    BOOL func_ov128_020eecac(UnkStruct_02039208 *a);
    void func_ov128_020eeeec();
    void func_ov128_020ef914();
    void func_ov128_020efa74();
    void func_ov128_020efb20(s32 a, s32 b);

    /* 2dda */ u16 mUnk_2dda[16][368];
    /* 5bdc */ UnkStruct_020391e8 mUnk_5bdc;
    /* 5be8 */ UnkStruct_020391e8 mUnk_5be8;
    /* 5bf4 */ UnkStruct_020391e8 mUnk_5bf4;
    /* 5c00 */ UnkStruct_020391e8 mUnk_5c00;
    /* 5c0c */ s32 mUnk_5c0c;
    /* 5c10 */ s32 mUnk_5c10;
    /* 5c14 */ UnkStruct_020391e8 mUnk_5c14;
    /* 5c20 */ UnkStruct_020391e8 mUnk_5c20;
    /* 5c2c */ UnkStruct_020391e8 mUnk_5c2c;
    /* 5c38 */ UnkStruct_020391f8 mUnk_5c38;
    /* 5c44 */ UnkStruct_020391f8 mUnk_5c44;
    /* 5c50 */ UnkStruct_02039208 mUnk_5c50;
    /* 5c60 */ Unk021395d0 mUnk_5c60;
    /* 5c70 */ s32 mUnk_5c70;
    /* 5c74 */ UnkStruct_02124a48D mUnk_5c74;
    /* 5c7c */ UnkStruct_ov128_021255fcD mUnk_5c7c;
    /* 5d0c */ NNSG3dResFileHeader *mUnk_5d0c;
    /* 5d10 */ u8 mUnk_5d10[32];
    /* 5d30 */ u8 mUnk_5d30[32];
    /* 5d50 */ u8 mUnk_5d50[32];
    /* 5d70 */ u8 mUnk_5d70[128];
    /* 5df0 */ UnkStruct_020030d8 mUnk_5df0[128];
    /* 63f0 */ s32 mUnk_63f0[128];
    /* 65f0 */ u8 mUnk_65f0[128];
    /* 6670 */ u8 mUnk_6670[128];
    /* 66f0 */ s32 mUnk_66f0[128];
    /* 68f0 */ UnkStruct_020030d8 mUnk_68f0[128];
    /* 6ef0 */ s32 mUnk_6ef0;
    /* 6ef4 */ s32 mUnk_6ef4;
    /* 6ef8 */ s32 mUnk_6ef8;
    /* 6efc */ u8 mUnk_6efc;
    /* 6efd */ u8 mUnk_6efd;
    /* 6efe */ u8 mUnk_6efe;
    /* 6eff */ u8 pad_6eff[0x1];
    /* 6f00 */ UnkStruct_020391e8 mUnk_6f00;
    /* 6f0c */ s32 mUnk_6f0c;
    /* 6f10 */ s32 mUnk_6f10;
    /* 6f14 */ u8 mUnk_6f14;
    /* 6f15 */ u8 pad_6f15[0x3];
    /* 6f18 */ s32 mUnk_6f18;
    /* 6f1c */ s32 mUnk_6f1c;
    /* 6f20 */ s32 mUnk_6f20;
    /* 6f24 */ s32 mUnk_6f24;
    /* 6f28 */ s32 mUnk_6f28;
    /* 6f2c */ s32 mUnk_6f2c;
    /* 6f30 */ UnkStruct_020ee7d0 mUnk_6f30[32];
    /* 74b0 */ Unk020f239c mUnk_74b0[50];
};
