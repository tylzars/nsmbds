#pragma once

#include "types.h"
#include "main/code_020018ec.h"
#include "main/code_020030d8.h"
#include "main/code_02018b1c.h"
#include "main/code_02019c88.h"
#include "main/code_0200a234.h"
#include "main/code_02005230.h"
#include "main/code_02012638.h"
#include "main/code_020119e8.h"
#include "ov000/code_020986e0.h"
#include "ov000/code_0209ef98.h"
#include "code_020459ac.h"
#include "code_02043380.h"

class UnkStruct_0218a710;

typedef s32 (UnkStruct_0218a710::*Unk021899e0Fn)();

struct Unk02189d84A {
    /* 000 */ u8 pad_000[0x11e];
    /* 11e */ s8 mUnk_11e;
};

struct Unk0218a3b0A {
    /* 00 */ u32 mUnk_00 : 4;
    /* 04 */ u32 mUnk_04 : 4;
    /* 08 */ u32 mUnk_08 : 4;
    /* 0c */ u32 pad_0c : 12;
    /* 18 */ u32 mUnk_18 : 4;
    /* 1c */ u32 pad_1c : 4;
};

class UnkStruct_ov107_02160bd4D {
public:
    BOOL func_ov054_02160c7c(u32 a);
    void func_ov054_0216159c(UnkStruct_02039208 *a, s32 b);
    void func_ov054_0216160c(u8 a, s32 b);

    /* 000 */ UnkStruct_02018b68 mUnk_000;
    /* 008 */ u8 pad_008[0x1c - 0x8];
    /* 01c */ UnkStruct_020030d8 mUnk_01c[9];
    /* 088 */ u8 pad_088[0xa8 - 0x88];
    /* 0a8 */ UnkStruct_0200314c mUnk_0a8[25];
    /* 238 */ UnkStruct_020030d8 mUnk_238[4];
    /* 268 */ UnkStruct_020030d8 mUnk_268[5];
};

BOOL func_ov054_02160ca8(u32 a);
s32 func_ov010_020f4984(s32 a, s32 b);

extern Unk021899e0Fn data_ov107_0218a9a0[2];

class UnkStruct_02039208;
class UnkStruct_0209a0f4;

class UnkStruct_0218a710 : public UnkStruct_020986e0 {
public:
    virtual ~UnkStruct_0218a710();
    virtual s32 func_v0();
    virtual s32 func_v3();
    virtual s32 func_v9();
    virtual void func_v12();
    virtual s32 func_v15();
    virtual BOOL func_v20();
    virtual void func_v66(UnkStruct_0209a0f4 *a, s32 b);
    virtual void func_v67();
    virtual void func_v68(UnkStruct_020030d8 *a, s32 b);
    virtual void func_v69(s32 a, s32 b);
    virtual void func_v70(UnkStruct_02039208 *a, s32 b);
    void func_ov107_02189c28(s32 a);
    void func_ov107_02189cc8(s32 a);
    void func_ov107_02189d54();
    s32 func_ov107_02189d84();
    void func_ov107_02189ea0();
    s32 func_ov107_02189fe4();

    /* 3f4 */ UnkStruct_ov107_02160bd4D mUnk_3f4;
    /* 698 */ s32 mUnk_698[7];
    /* 6b4 */ UnkStruct_02019c88 mUnk_6b4;
    /* 720 */ s32 mUnk_720;
    /* 724 */ s32 mUnk_724;
    /* 728 */ s32 mUnk_728;
    /* 72c */ s32 mUnk_72c;
    /* 730 */ s32 mUnk_730;
    /* 734 */ s16 mUnk_734;
    /* 736 */ s16 mUnk_736;
    /* 738 */ s16 mUnk_738;
    /* 73a */ s16 mUnk_73a;
    /* 73c */ s16 mUnk_73c;
    /* 73e */ s16 mUnk_73e;
    /* 740 */ s16 mUnk_740[32];
    /* 780 */ u8 mUnk_780;
    /* 781 */ u8 mUnk_781;
    /* 782 */ u8 mUnk_782;
    /* 783 */ u8 mUnk_783;
};
