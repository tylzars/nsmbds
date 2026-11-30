#pragma once

#include "types.h"
#include "ov025/unk_types.h"
#include "ov000/code_0209b040.h"
#include "code_01fff93c.h"
#include "code_01ffe660.h"

class UnkStruct_020a4820C {
public:
    UnkStruct_020a4820C();
    ~UnkStruct_020a4820C();

    /* 00 */ u8 pad_00[4];
    /* 04 */ Unk020ca8b8 *mUnk_04;
    /* 08 */ u8 pad_08[0xc];
    /* 14 */ Unk020a47a0 mUnk_14;
    /* 30 */ u8 pad_30[0x6c];
    /* 9c */ s32 mUnk_9c;
    /* a0 */ u8 pad_a0[6];
    /* a6 */ u8 mUnk_a6;
    /* a7 */ u8 pad_a7[9];
};

class UnkStruct_0213f074;

typedef BOOL (UnkStruct_0213f074::*Unk0213f074Fn)(s32);

class UnkStruct_0213f074 : public UnkStruct_020986e0 {
public:
    UnkStruct_0213f074() {
    }
    virtual ~UnkStruct_0213f074();
    virtual BOOL func_v3();
    virtual void func_v12();
    virtual BOOL func_v9();
    virtual BOOL func_v15();
    virtual BOOL func_v20();
    virtual BOOL func_v23();
    virtual void func_ov000_0209d988();
    virtual void func_ov000_0209d920();
    virtual void func_ov000_0209d84c();
    virtual void func_ov000_0209d568();
    virtual void func_ov000_0209d2a0();
    virtual void func_ov000_0209d158();
    virtual void func_ov000_0209c9d0(s32 a, s32 b, s32 c, u8 d);
    virtual void func_ov000_0209c994(s32 a, s32 b, s32 c);
    virtual void func_ov000_0209a6d4(UnkStruct_0209a0f4 *a, s32 b);
    virtual void func_ov025_02140a94();
    BOOL func_ov025_0213fef4();
    void func_ov025_0213fc84();
    void func_ov025_0213fcd0();
    void func_ov025_0213fe40();
    void func_ov025_02140004();
    void func_ov025_021401b4();
    BOOL func_ov025_021402fc(s32 a);
    BOOL func_ov025_021404c0(s32 a);
    BOOL func_ov025_02140728(s32 a);
    void func_ov025_021408a4(s32 a);
    BOOL func_ov025_021408e0(Unk0213f074Fn a, s32 b);

    /* 3f4 */ UnkStruct_020194e0 mUnk_3f4[5];
    /* 73c */ Unk0213f074Fn mUnk_73c;
    /* 744 */ Unk020a47a0 mUnk_744;
    /* 760 */ UnkStruct_020a4820C mUnk_760[5];
    /* ad0 */ UnkStruct_02039208 mUnk_ad0;
    /* ae0 */ UnkStruct_02003080 mUnk_ae0[0x30];
    /* de0 */ s32 mUnk_de0[0x30];
    /* ea0 */ s32 mUnk_ea0[0x30];
    /* f60 */ u16 mUnk_f60[0x30];
    /* fc0 */ UnkStruct_02003080 mUnk_fc0[5];
    /* 1010 */ s32 mUnk_1010[5];
    /* 1024 */ s32 mUnk_1024[5];
    /* 1038 */ u8 mUnk_1038[5];
    /* 103d */ u8 mUnk_103d[5];
    /* 1042 */ u8 mUnk_1042[5];
    /* 1047 */ u8 pad_1047;
    /* 1048 */ s32 mUnk_1048;
    /* 104c */ u8 mUnk_104c;
    /* 104d */ s8 mUnk_104d;
    /* 104e */ u8 mUnk_104e;
    /* 104f */ u8 mUnk_104f;
    /* 1050 */ s32 mUnk_1050;
    /* 1054 */ u8 mUnk_1054;
    /* 1055 */ u8 mUnk_1055;
    /* 1056 */ u8 mUnk_1056;
    /* 1057 */ u8 mUnk_1057;
    /* 1058 */ u8 mUnk_1058;
    /* 1059 */ u8 mUnk_1059;
    /* 105a */ u8 mUnk_105a;
    /* 105b */ u8 pad_105b;
};

extern u8 data_ov025_021414bc[];
extern u8 data_ov025_021414c8[];
extern u8 data_ov025_021414d4[];
extern s32 data_ov025_021414e0[];
extern s32 data_ov025_021414f4[];
extern const Unk020a47a0 data_ov025_02141508;

void func_ov025_0213f5fc(UnkStruct_020a4820 *a, UnkStruct_020a4820 *b);
BOOL func_ov025_02140a60(void);
UnkStruct_0213f074 *func_ov025_02140ad8(void);
UnkStruct_0213f074 *func_ov025_02140ba4(void);
UnkStruct_0213f074 *func_ov025_02140c70(void);
