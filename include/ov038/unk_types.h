#pragma once

#include "types.h"
#include "ov000/code_020986e0.h"
#include "ov000/code_02099b6c.h"
#include "ov000/code_020a3e04.h"
#include "ov000/code_0209b040.h"
#include "ov000/code_0209c590.h"
#include "ov000/code_0209dab8.h"
#include "ov000/code_0209ef98.h"
#include "ov000/code_020a1d3c.h"
#include "ov000/code_020a25ac.h"
#include "ov000/code_020a0500.h"
#include "ov000/unk_types.h"
#include "main/code_02005230.h"
#include "main/code_02009560.h"
#include "main/code_0200a234.h"
#include "main/code_02013c00.h"
#include "main/code_02018b1c.h"
#include "main/code_02018fb8.h"
#include "main/code_020204d0.h"
#include "main/code_02022a50.h"
#include "main/code_0201fb30.h"
#include "main/code_020018ec.h"
#include "code_01ffe660.h"
#include "code_0204430c.h"
#include "autoload_2/code_0204c568.h"
#include "code_020459ac.h"
#include "code_02043380.h"
#include "autoload_2/code_0204d23c.h"

class UnkStruct_0214337c;
class UnkStruct_021434a4;

typedef BOOL (UnkStruct_0214337c::*Unk0214337cFn)();
typedef BOOL (UnkStruct_021434a4::*Unk021434a4Fn)();

struct Unk0214337cB {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ u8 mUnk_10;
    /* 11 */ u8 mUnk_11;
    /* 12 */ u16 mUnk_12;
    /* 14 */ u16 mUnk_14;
    /* 16 */ u16 mUnk_16;
    /* 18 */ s32 mUnk_18;
};

class UnkStruct_0214337c : public UnkStruct_020986e0 {
public:
    UnkStruct_0214337c() {}
    virtual ~UnkStruct_0214337c();
    virtual BOOL func_v3();
    virtual BOOL func_v9();
    virtual void func_v12();
    virtual BOOL func_v15();
    virtual BOOL func_v20();
    virtual void func_ov000_0209cfc0();
    virtual void func_ov000_0209ce08();
    virtual void func_ov000_02098a10(UnkStruct_02098c78 *a, UnkStruct_020986e0 *b);
    virtual void func_ov000_0209c9d0(s32 a, s32 b, s32 c, u8 d);
    BOOL func_ov038_02142264();
    BOOL func_ov038_02142414();
    BOOL func_ov038_021425b4();
    BOOL func_ov038_0214270c();
    BOOL func_ov038_021429cc();
    BOOL func_ov038_02142c00();
    void func_ov038_02142d28();
    BOOL func_ov038_02142d64(Unk0214337cFn a);

    /* 3f4 */ UnkStruct_020194e0 mUnk_3f4;
    /* 49c */ Unk0214337cFn mUnk_49c;
    /* 4a4 */ Unk0214337cFn mUnk_4a4;
    /* 4ac */ Unk0214337cB mUnk_4ac;
    /* 4c8 */ UnkStruct_02039208 mUnk_4c8;
    /* 4d8 */ u32 mUnk_4d8;
    /* 4dc */ u32 mUnk_4dc;
    /* 4e0 */ s32 mUnk_4e0;
    /* 4e4 */ u16 mUnk_4e4;
    /* 4e6 */ s8 mUnk_4e6;
    /* 4e7 */ s8 mUnk_4e7;
};

class UnkStruct_021434a4 : public UnkStruct_020986e0 {
public:
    UnkStruct_021434a4() {}
    virtual ~UnkStruct_021434a4();
    virtual BOOL func_v6();
    BOOL func_ov038_02142f2c();
    BOOL func_ov038_02142f6c();
    s32 func_ov038_021430a4(UnkStruct_020986e0 *a);
    void func_ov038_02143190();
    BOOL func_ov038_021431c4(Unk021434a4Fn a);

    /* 3f4 */ Unk021434a4Fn mUnk_3f4;
    /* 3fc */ s32 mUnk_3fc;
    /* 400 */ u16 mUnk_400;
    /* 402 */ u8 mUnk_402;
    /* 403 */ s8 mUnk_403;
};

extern s16 data_ov038_021432cc[];
extern s32 data_ov038_021432d0[];
extern s32 data_ov038_021432d8[];
extern s32 data_ov038_021432e0[];
extern s16 data_ov038_021432e8[];
extern s16 data_ov038_021432f8[];
extern s16 data_ov038_02143308[];
extern Unk0214337cB data_ov038_02143318;

extern Unk0214337cFn data_ov038_02143340;
extern Unk0214337cFn data_ov038_02143348;
extern Unk0214337cFn data_ov038_02143350;
extern Unk0214337cFn data_ov038_02143358;
extern Unk0214337cFn data_ov038_02143360;
extern Unk021434a4Fn data_ov038_02143488;
