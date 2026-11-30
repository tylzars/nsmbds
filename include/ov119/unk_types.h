#pragma once

#include "types.h"
#include "ov000/code_020986e0.h"
#include "ov000/code_02099b6c.h"
#include "ov000/code_0209c590.h"
#include "ov000/code_0209dab8.h"
#include "ov000/code_0209ef98.h"
#include "ov000/code_020ac7bc.h"
#include "ov000/code_020bbbdc.h"
#include "ov000/unk_types.h"
#include "main/code_0200a234.h"
#include "main/code_0200aed8.h"
#include "main/code_0200da60.h"
#include "main/code_02005230.h"
#include "main/code_02009560.h"
#include "main/code_020018ec.h"
#include "main/code_020030d8.h"
#include "main/code_0201a834.h"
#include "main/code_02018b1c.h"
#include "main/code_02018fb8.h"
#include "main/code_020a0edc.h"
#include "code_020459ac.h"
#include "code_0204430c.h"

struct Unk020fa118B {
    /* 00 */ s16 mUnk_00;
    /* 02 */ s16 mUnk_02;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ u16 mUnk_0c;
    /* 0e */ u16 mUnk_0e;
};

class UnkStruct_020fa7c8E {
public:
    UnkStruct_020fa7c8E();
    ~UnkStruct_020fa7c8E();
    virtual void func_ov010_020fa118(s32 a);
    BOOL func_ov010_020f9fdc(s32 a);
    BOOL func_ov010_020fa33c(u8 a, UnkStruct_02039208 *b, UnkStruct_02039208 *c, s32 *d, u32 e, u8 f);

    /* 04 */ Unk020fa118B *mUnk_04;
    /* 08 */ u8 pad_08[0x22];
    /* 2a */ u16 mUnk_2a;
    /* 2c */ u16 mUnk_2c;
    /* 2e */ u8 pad_2e[2];
};

extern const u32 data_ov119_0218e110[5];
extern const s32 data_ov119_0218e124[5];
extern const s32 data_ov119_0218e138[5];
extern const u8 data_ov119_0218e0e0[];
extern const s8 data_ov119_0218e0e4[];
extern const s16 data_ov119_0218e0e8[];
extern const s16 data_ov119_0218e0f0[];
extern const s16 data_ov119_0218e0f8[];
extern const s32 data_ov119_0218e100[];
extern Unk020a47a0 data_ov119_0218e14c;

class UnkStruct_0218e194 : public UnkStruct_020986e0 {
public:
    UnkStruct_0218e194() {
    }
    virtual ~UnkStruct_0218e194();
    BOOL func_ov119_0218dafc();
    virtual BOOL func_v3();
    virtual BOOL func_v9();
    virtual void func_v12();
    virtual BOOL func_v15();
    virtual BOOL func_v20();
    virtual BOOL func_v21();
    s32 func_ov119_0218dde8(s32 a);
    BOOL func_ov119_0218cc74(s32 a);

    /* 3f4 */ UnkStruct_020fa7c8E mUnk_3f4;
    /* 424 */ UnkStruct_02039208 mUnk_424;
    /* 434 */ s16 mUnk_434;
    /* 436 */ s16 mUnk_436;
    /* 438 */ u16 mUnk_438;
    /* 43a */ u8 pad_43a[2];
    /* 43c */ u8 mUnk_43c;
    /* 43d */ u8 mUnk_43d;
    /* 43e */ u8 mUnk_43e;
    /* 43f */ u8 mUnk_43f;
    /* 440 */ UnkStruct_020194e0 mUnk_440;
    /* 4e8 */ UnkStruct_02019948 mUnk_4e8[4];
    /* 728 */ UnkStruct_02018c3c mUnk_728;
    /* 754 */ u8 pad_754[0x83c - 0x754];
    /* 83c */ UnkStruct_02003080 mUnk_83c[29];
    /* a0c */ UnkStruct_02003080 mUnk_a0c[29];
    /* bdc */ UnkStruct_0201b074 mUnk_bdc[30];
    /* 1c44 */ UnkStruct_020a4820 mUnk_1c44[29];
    /* 3034 */ UnkStruct_02003080 mUnk_3034[29];
    /* 3204 */ s16 mUnk_3204[232];
    /* 33d4 */ u8 mUnk_33d4[232];
    /* 34bc */ u8 mUnk_34bc[29];
    /* 34d9 */ u8 mUnk_34d9[29];
    /* 34f6 */ u8 mUnk_34f6[29];
    /* 3513 */ u8 mUnk_3513[29];
    /* 3530 */ u8 mUnk_3530[29];
    /* 354d */ u8 pad_354d[0x356c - 0x354d];
};

BOOL func_ov119_0218ca48(UnkStruct_020a4820 *a, UnkStruct_020a4820 *b);
