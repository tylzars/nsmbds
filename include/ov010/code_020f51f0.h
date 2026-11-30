#pragma once

#include "ov010/code_020f5134.h"
#include "ov010/code_020d9fe4.h"
#include "ov000/code_020af0cc.h"
#include "code_02062a8c.h"

class UnkStruct_021271f0;
typedef BOOL (UnkStruct_021271f0::*Unk021271f0Fn)();

class UnkStruct_021271f0 : public UnkStruct_020986e0 {
public:
    virtual ~UnkStruct_021271f0();
    virtual BOOL func_v0();
    BOOL func_ov010_020f5958();
    BOOL func_ov010_020f5a10();
    BOOL func_ov010_020f5af8();
    void func_ov010_020f5bb4();
    BOOL func_ov010_020f5bfc(Unk021271f0Fn *a);

    /* 3f4 */ Unk021271f0Fn *mUnk_3f4;
    /* 3f8 */ s32 mUnk_3f8;
    /* 3fc */ s32 mUnk_3fc;
    /* 400 */ s32 mUnk_400;
    /* 404 */ s32 mUnk_404;
    /* 408 */ s32 mUnk_408;
    /* 40c */ u16 mUnk_40c;
    /* 40e */ u16 mUnk_40e;
    /* 410 */ u8 mUnk_410;
    /* 411 */ s8 mUnk_411;
    /* 412 */ u8 pad_412[2];
};

class UnkStruct_020f601c {
public:
    void func_ov010_020f601c(UnkStruct_02039208 *a, UnkStruct_02039208 *b);
    void func_ov010_020f60f0(UnkStruct_02039208 *a);
    void func_ov010_020f6280(u16 a);
    void func_ov010_020f631c();

    /* 00 */ UnkStruct_02018b68 mUnk_00;
    /* 08 */ s16 mUnk_08[18];
    /* 2c */ Unk020daf10A mUnk_2c;
    /* 34 */ u16 mUnk_34;
    /* 36 */ u8 pad_36[2];
};

extern Unk021271f0Fn data_ov010_0212acdc;
extern Unk020a47a0 data_ov010_02122568;
extern Unk020a47a0 data_ov010_02122584;
extern Unk020f6528Fn data_ov010_021272fc;
extern Unk020f6528Fn data_ov010_02127304;
extern Unk020f6528Fn data_ov010_0212730c;
extern Unk020f6528Fn data_ov010_02127314;
extern u32 data_ov010_021225a0[6];
extern u8 data_ov010_021225f8[];
extern u8 data_ov010_02122630[];

void func_ov010_020f5830(void);
void func_ov010_020f5834(void);
void func_ov010_020f5838(void);
UnkStruct_021270c8 *func_ov010_020f584c(void);
UnkStruct_021271f0 *func_ov010_020f5d1c(void);
void func_ov010_020f5f08(s32 a);
void func_ov010_020f6304(void);
BOOL func_ov010_020f63e0(Unk0212a86c *a);
BOOL func_ov010_020f6640(Unk0212a86c *a);
