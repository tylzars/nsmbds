#pragma once

#include "ov010/unk_types.h"
#include "ov010/code_020f3860.h"
#include "ov010/code_020f5134.h"
#include "ov010/code_020f51f0.h"
#include "ov010/code_020f671c.h"
#include "ov000/code_0209ef98.h"
#include "ov000/code_020abcfc.h"
#include "main/code_02005230.h"
#include "main/code_02006b64.h"
#include "main/code_0201fb30.h"
#include "main/code_020a0edc.h"
#include "code_01ffef50.h"
#include "autoload_2/code_0204c568.h"
#include "code_02043380.h"
#include "code_02061d7c.h"

class UnkStruct_021291d0;
typedef BOOL (UnkStruct_021291d0::*Unk021291d0Fn)(s32);

class UnkStruct_021291d0 : public UnkStruct_020a0edc {
public:
    UnkStruct_021291d0();
    virtual BOOL func_v0();
    virtual s32 func_v1();
    virtual void func_v2(s32 a);
    virtual s32 func_v3();
    virtual s32 func_v4();
    virtual void func_v5();
    virtual BOOL func_v6();
    virtual s32 func_v7();
    virtual void func_v8();
    virtual BOOL func_v9();
    virtual s32 func_v10();
    virtual void func_v11();
    virtual void func_v12();
    virtual s32 func_v13(s32 a, s32 b);
    virtual s32 func_v14(s32 a, s32 b);
    virtual void func_v15();
    virtual ~UnkStruct_021291d0();
    virtual void func_v18(s32 a);
    virtual void func_v19(s32 a);
    BOOL func_ov010_02120e40(s32 a);
    BOOL func_ov010_02120eb8(s32 a);
    BOOL func_ov010_02120f64(s32 a);
    BOOL func_ov010_02120fc4(s32 a);
    BOOL func_ov010_02121024(Unk021291d0Fn a, s32 b);

    /* 120 */ Unk020abcfc mUnk_120;
    /* 18c */ UnkStruct_020f6528 mUnk_18c;
    /* 378 */ Unk021291d0Fn mUnk_378;
    /* 380 */ Unk021291d0Fn mUnk_380;
    /* 388 */ s32 mUnk_388;
    /* 38c */ s32 mUnk_38c;
    /* 390 */ s32 mUnk_390;
    /* 394 */ s8 mUnk_394;
    /* 395 */ u8 pad_395[3];
};

extern Unk021291d0Fn data_ov010_0212919c;
extern Unk021291d0Fn data_ov010_021291a4;
extern Unk021291d0Fn data_ov010_021291ac;
extern Unk021291d0Fn data_ov010_021291b4;

UnkStruct_021291d0 *func_ov010_021213e0(void);
BOOL func_ov010_02121388(void);
void func_ov010_021213a0(UnkStruct_021291d0 *a, UnkStruct_020986e0 *b);
