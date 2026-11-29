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
    /* 00 */ u16 mUnk_0;
    /* 02 */ u16 mUnk_2;
    /* 04 */ u16 mUnk_4;
    /* 06 */ u16 mUnk_6;
} Unk020fbc28;
extern Unk020fbc28 data_ov128_020fbc28[];
extern void *data_ov128_02104178[];

class UnkStruct_02124a48D {
public:
    ~UnkStruct_02124a48D();

    /* 00 */ u8 pad_00[0x8];
};

class UnkStruct_021255fcD {
public:
    virtual ~UnkStruct_021255fcD();

    /* 04 */ u8 pad_04[0x5c];
    /* 60 */ MtxFx43 mUnk_60;
    /* 90 */ u8 pad_90[0x64];
};

class UnkStruct_020ee7d0 {
public:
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
    virtual ~UnkStruct_020ee5b0();
    void func_ov128_020ee7e4();
    void func_ov128_020ee86c();
    void func_ov128_020ee95c();
    BOOL func_ov128_020ee9a0(UnkStruct_02039208 *a);
    BOOL func_ov128_020eeb84(UnkStruct_02039208 *a);
    BOOL func_ov128_020eecac(UnkStruct_02039208 *a);
    void func_ov128_020ef914();
    void func_ov128_020efa74();
    void func_ov128_020efb20(s32 a, s32 b);

    /* 2ddc */ u8 pad_2ddc[0x2e00];
    /* 5bdc */ UnkStruct_020391e8 mUnk_5bdc;
    /* 5be8 */ UnkStruct_020391e8 mUnk_5be8;
    /* 5bf4 */ UnkStruct_020391e8 mUnk_5bf4;
    /* 5c00 */ UnkStruct_020391e8 mUnk_5c00;
    /* 5c0c */ u8 pad_5c0c[0x8];
    /* 5c14 */ UnkStruct_020391e8 mUnk_5c14;
    /* 5c20 */ UnkStruct_020391e8 mUnk_5c20;
    /* 5c2c */ UnkStruct_020391e8 mUnk_5c2c;
    /* 5c38 */ UnkStruct_020391f8 mUnk_5c38;
    /* 5c44 */ UnkStruct_020391f8 mUnk_5c44;
    /* 5c50 */ UnkStruct_02039208 mUnk_5c50;
    /* 5c60 */ u8 pad_5c60[0x14];
    /* 5c74 */ UnkStruct_02124a48D mUnk_5c74;
    /* 5c7c */ UnkStruct_021255fcD mUnk_5c7c;
    /* 5d70 */ u8 mUnk_5d70[128];
    /* 5df0 */ UnkStruct_020030d8 mUnk_5df0[128];
    /* 63f0 */ s32 mUnk_63f0[128];
    /* 65f0 */ u8 mUnk_65f0[128];
    /* 6670 */ u8 pad_6670[0x280];
    /* 68f0 */ UnkStruct_020030d8 mUnk_68f0[128];
    /* 6ef0 */ u8 pad_6ef0[0xe];
    /* 6efe */ u8 mUnk_6efe;
    /* 6eff */ u8 pad_6eff[0x1];
    /* 6f00 */ UnkStruct_020391e8 mUnk_6f00;
    /* 6f0c */ u8 pad_6f0c[0x8];
    /* 6f14 */ u8 mUnk_6f14;
    /* 6f15 */ u8 pad_6f15[0xf];
    /* 6f24 */ s32 mUnk_6f24;
    /* 6f28 */ u8 pad_6f28[0x8];
    /* 6f30 */ UnkStruct_020ee7d0 mUnk_6f30[32];
};
