#pragma once

#include "types.h"
#include "ov000/code_020986e0.h"
#include "main/code_02018b1c.h"
#include "main/code_02018fb8.h"

struct Unk020daf10A {
    /* 00 */ u32 mUnk_00;
    /* 04 */ u32 mUnk_04;
};

class UnkStruct_02126e40;

class UnkStruct_020e9f24 {
public:
    UnkStruct_02039208 *func_ov010_020e9f24();
    u8 func_ov010_020e9f38(s32 a);
    u32 func_ov010_020e9f50();
    void func_ov010_020e9f7c();
    void func_ov010_020e9fb0();
    void func_ov010_020e9fd4(s32 a);
    void func_ov010_020e9fe4();
    void func_ov010_020ea008(UnkStruct_02126e40 *a);

    /* 00 */ UnkStruct_02126e40 *mUnk_00;
};

class UnkStruct_021256bc : public UnkStruct_020986e0 {
public:
    virtual ~UnkStruct_021256bc();
    virtual BOOL func_ov010_020dae94();
};

class UnkStruct_021899e0 {
public:
    BOOL func_ov106_02189ae0();
    void func_ov106_021899e0(UnkStruct_02039208 *a, s32 b, s32 c);

    /* 00 */ UnkStruct_02018b68 mUnk_00;
    /* 08 */ Unk020daf10A mUnk_08;
};

class UnkStruct_0218ad74;

typedef BOOL (UnkStruct_0218ad74::*Unk0218ad74Fn)(s32);
typedef void (UnkStruct_0218ad74::*Unk0218ad74FnA)();

class UnkStruct_0218ad74 : public UnkStruct_021256bc {
public:
    virtual ~UnkStruct_0218ad74();
    virtual BOOL func_ov010_020dae94();
    virtual BOOL func_v3();
    virtual BOOL func_v9();
    virtual BOOL func_v15();
    virtual BOOL func_v20();
    u32 func_ov106_0218a590();
    void func_ov106_0218a5d4();
    void func_ov106_0218a614();
    void func_ov106_0218a654();
    void func_ov106_0218a6a8();
    void func_ov106_0218a6e8();
    void func_ov106_0218a7d0();
    void func_ov106_0218a80c(s32 a);
    BOOL func_ov106_0218a848(Unk0218ad74Fn a, s32 b);
    void func_ov106_0218a92c();
    void func_ov106_0218aad4();
    void func_ov106_0218aad8();
    BOOL func_ov106_02189e60(s32 a);
    BOOL func_ov106_02189eec(s32 a);
    BOOL func_ov106_02189fe4(s32 a);
    BOOL func_ov106_0218a2c4(s32 a);
    BOOL func_ov106_0218a3c0(s32 a);
    BOOL func_ov106_0218a4e4(s32 a);

    /* 3f4 */ UnkStruct_02019948 mUnk_3f4;
    /* 484 */ UnkStruct_021899e0 mUnk_484;
    /* 494 */ Unk0218ad74FnA mUnk_494;
    /* 49c */ Unk0218ad74Fn mUnk_49c;
    /* 4a4 */ UnkStruct_020e9f24 mUnk_4a4[2];
    /* 4ac */ UnkStruct_02039208 mUnk_4ac;
    /* 4bc */ s32 mUnk_4bc;
    /* 4c0 */ s32 mUnk_4c0;
    /* 4c4 */ s32 mUnk_4c4;
    /* 4c8 */ s32 mUnk_4c8;
    /* 4cc */ s32 mUnk_4cc;
    /* 4d0 */ s32 mUnk_4d0;
    /* 4d4 */ s16 mUnk_4d4;
    /* 4d6 */ s8 mUnk_4d6;
    /* 4d7 */ u8 mUnk_4d7;
    /* 4d8 */ s8 mUnk_4d8;
    /* 4d9 */ u8 pad_4d9[3];
};

extern Unk0218ad74Fn data_ov106_0218ace0;
extern Unk0218ad74Fn data_ov106_0218ace8;
extern Unk0218ad74Fn data_ov106_0218acf0;
extern Unk0218ad74Fn data_ov106_0218acf8;
extern Unk0218ad74Fn data_ov106_0218ad00;
extern Unk0218ad74Fn data_ov106_0218ad08;
extern Unk0218ad74Fn data_ov106_0218ad10;
extern Unk0218ad74Fn data_ov106_0218ad18;
extern Unk0218ad74Fn data_ov106_0218ad20;
extern Unk0218ad74Fn data_ov106_0218ad28;
extern Unk0218ad74Fn data_ov106_0218ad30;
extern Unk0218ad74Fn data_ov106_0218ad38;
extern Unk0218ad74FnA data_ov106_0218ad40;
extern Unk0218ad74Fn data_ov106_0218ad48;
extern Unk0218ad74FnA data_ov106_0218ad50;
extern Unk0218ad74Fn data_ov106_0218ad58;

void func_ov010_020f5f08(s32 a);
void func_ov010_020f5ee0(void);
void func_ov010_020f5eb4(void);
void func_ov010_020f5d4c(Unk020daf10A *a);
void func_ov010_020f5f90(UnkStruct_021899e0 *a, Unk020daf10A *b, u32 c, u32 d, u32 e);
BOOL func_ov010_020e9a54(void);
BOOL func_ov010_020daecc(void);
