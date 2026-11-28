#pragma once

#include "types.h"
#include "registers.h"
#include "ov128/unk_types.h"
#include "ov128/code_020b8920_ov128.h"
#include "ov128/code_020b9e2c_ov128.h"
#include "ov128/code_020ba9ac_ov128.h"
#include "ov128/code_020c22e4_ov128.h"
#include "main/code_0200a234.h"
#include "main/code_02003bf8.h"
#include "main/code_02007f70.h"
#include "main/code_02006b64.h"
#include "main/code_02021108.h"
#include "main/code_02021d78.h"
#include "main/code_0202509c.h"
#include "main/code_0200bed4.h"
#include "main/code_0200da60.h"
#include "main/unk_types.h"
#include "code_02043380.h"
#include "code_02044cc8.h"
#include "code_020459ac.h"
#include "code_020580c4.h"
#include "code_0205803c.h"
#include "code_02061d7c.h"
#include "code_02063894.h"
#include "code_02066e64.h"
#include "code_02066e98.h"
#include "code_020625d8.h"
#include "code_0206320c.h"
#include "code_01ff80e0.h"
#include "code_01ffa438.h"

typedef struct Unk0213ad34B {
    /* 00 */ u8 mUnk_00;
    /* 01 */ u8 mUnk_01;
    /* 02 */ u8 mUnk_02;
    /* 03 */ u8 mUnk_03;
} Unk0213ad34B;
extern Unk0213ad34B data_ov130_0213ad34[2][192];

class UnkStruct_020d4b9c {
public:
    UnkStruct_020d4b9c();
    ~UnkStruct_020d4b9c();
    void func_ov128_020d4bb4();
    void func_ov128_020d4c0c();
    void func_ov128_020d4c78(s32 a, s32 b, s32 c);
    void func_ov128_020d4d2c();
    void func_ov128_020d4d78();

    /* 00 */ UnkStruct_020d4b9c *mUnk_00;
    /* 04 */ UnkStruct_020391e8 mUnk_04;
    /* 10 */ UnkStruct_020391e8 mUnk_10;
    /* 1c */ UnkStruct_020391e8 mUnk_1c;
    /* 28 */ s16 mUnk_28;
    /* 2a */ s16 mUnk_2a;
    /* 2c */ s16 mUnk_2c;
    /* 2e */ u8 pad_2e[0x2];
};

class UnkStruct_020d4a54;
typedef void (UnkStruct_020d4a54::*Unk020d4a54Fn)();
extern Unk020d4a54Fn data_ov128_020ff370;
extern Unk020d4a54Fn data_ov128_020ff378;
extern Unk020d4a54Fn data_ov128_020ff380;
extern Unk020d4a54Fn data_ov128_020ff388;
extern Unk020d4a54Fn data_ov128_020ff390;

class UnkStruct_020d4a54 : public UnkStruct_020bb4d0 {
public:
    UnkStruct_020d4a54();
    virtual ~UnkStruct_020d4a54();
    virtual BOOL func_vd3();
    virtual BOOL func_vd6();
    virtual BOOL func_vd9();
    virtual void func_v3(s32 a);
    virtual BOOL func_v4(s32 a);
    virtual BOOL func_v8();
    BOOL func_ov128_020d55b4();
    void func_ov128_020d5234();
    void func_ov128_020d5238();
    void func_ov128_020d52a0();
    void func_ov128_020d530c();
    void func_ov128_020d5338();
    void func_ov128_020d54e4();
    void func_ov128_020d5510();
    void func_ov128_020d5564();
    void func_ov128_020d57b4();

    /* 2eac */ Unk020d4a54Fn mUnk_2eac;
    /* 2eb4 */ UnkStruct_020a4bb0D mUnk_2eb4[3];
    /* 31e4 */ UnkStruct_020a04a4D mUnk_31e4[6];
    /* 39dc */ UnkStruct_020d4b9c mUnk_39dc[16];
    /* 3cdc */ s32 mUnk_3cdc;
    /* 3ce0 */ s32 mUnk_3ce0;
    /* 3ce4 */ u32 mUnk_3ce4;
    /* 3ce8 */ u8 pad_3ce8[0x4];
    /* 3cec */ s16 mUnk_3cec;
    /* 3cee */ u8 pad_3cee[0x2];
};

struct Unk020d5a10A {
    /* 00 */ s32 mUnk_00;
    /* 04 */ u8 pad_04[0x4];
    /* 08 */ u8 mUnk_08;
    /* 09 */ u8 pad_09[0xb];
};

class UnkStruct_020d5a10 : public UnkStruct_020bb3b4 {
public:
    virtual ~UnkStruct_020d5a10();
    virtual void func_vd5(s32 a);
    void func_ov128_020d5bd8(s32 a);
    void func_ov128_020d5d04(s32 a);

    /* 2520 */ u8 pad_2520[0x184];
    /* 26a4 */ s32 mUnk_26a4;
    /* 26a8 */ u8 pad_26a8[0x4];
    /* 26ac */ Unk020d5a10A mUnk_26ac[1];
};

UnkStruct_020d0eac *func_ov128_020d49b4(void);
void func_ov128_020d4d90(void);
void func_ov128_020d4dc0(void);
void func_ov128_020d4e18(void);
void func_ov128_020d4e80(s32 a, s32 b, s32 c);
void func_ov128_020d4eec(UnkStruct_020d4b9c *a, s32 b);
void func_ov128_020d509c(void);
UnkStruct_020d4a54 *func_ov128_020d58fc(void);
void func_ov128_020d5af4(void);
void func_ov128_020d5b94(void);
