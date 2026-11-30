#pragma once

#include "types.h"
#include "ov000/code_020986e0.h"
#include "ov000/unk_types.h"
#include "main/code_020018ec.h"
#include "main/code_02018fb8.h"
#include "main/code_0200bed4.h"

class UnkStruct_0218fc44;
class UnkStruct_0218fd9c;

typedef BOOL (UnkStruct_0218fc44::*Unk0218fc44Fn)(s32);
typedef BOOL (UnkStruct_0218fd9c::*Unk0218fd9cFn)(s32);

class UnkStruct_0218fc44 : public UnkStruct_020986e0 {
public:
    virtual ~UnkStruct_0218fc44();
    BOOL func_ov118_0218ca24();
    virtual BOOL func_v3();
    virtual BOOL func_v9();
    virtual void func_v12();
    virtual BOOL func_v20();
    BOOL func_ov118_0218c88c();
    BOOL func_ov118_0218c930();
    void func_ov118_0218cae4();
    BOOL func_ov118_0218cb3c(s32 a);
    BOOL func_ov118_0218cbd0(s32 a);
    BOOL func_ov118_0218cc64(s32 a);
    void func_ov118_0218cc80(s32 a);
    BOOL func_ov118_0218cce0(Unk0218fc44Fn a, s32 b);

    /* 3f4 */ Unk0218fc44Fn mUnk_3f4;
    /* 3fc */ s8 mUnk_3fc;
    /* 3fd */ s8 mUnk_3fd;
    /* 3fe */ s8 mUnk_3fe;
    /* 3ff */ s8 mUnk_3ff;
};

class UnkStruct_0218fd9c : public UnkStruct_020986e0 {
public:
    UnkStruct_0218fd9c();
    virtual ~UnkStruct_0218fd9c();
    BOOL func_ov118_0218d208();
    virtual BOOL func_v3();
    virtual BOOL func_v9();
    virtual BOOL func_v15();
    virtual BOOL func_v20();
    void func_ov118_0218d140(s32 a);
    void func_ov118_0218d158(s32 a);
    void func_ov118_0218d16c(s32 a);
    void func_ov118_0218d178();
    void func_ov118_0218d310();
    BOOL func_ov118_0218d3b0(s32 a);
    BOOL func_ov118_0218d400(s32 a);
    BOOL func_ov118_0218d470(s32 a);
    BOOL func_ov118_0218d61c(s32 a);
    BOOL func_ov118_0218d70c(s32 a);
    BOOL func_ov118_0218d950(s32 a);
    BOOL func_ov118_0218d9f8(s32 a);
    BOOL func_ov118_0218da5c();
    void func_ov118_0218dab0(Unk0218fd9cFn a, s32 b);
    void func_ov118_0218dbc8();

    /* 3f4 */ UnkStruct_02019948 mUnk_3f4;
    /* 484 */ UnkStruct_020030e8 mUnk_484;
    /* 4f4 */ Unk0218fd9cFn mUnk_4f4;
    /* 4fc */ s16 mUnk_4fc;
    /* 4fe */ s16 mUnk_4fe;
    /* 500 */ s32 mUnk_500;
    /* 504 */ s32 mUnk_504;
    /* 508 */ u8 mUnk_508;
    /* 509 */ u8 pad_509;
    /* 50a */ s16 mUnk_50a;
    /* 50c */ u8 pad_50c[4];
    /* 510 */ s32 mUnk_510;
    /* 514 */ s32 mUnk_514;
    /* 518 */ s32 mUnk_518;
    /* 51c */ s32 mUnk_51c;
    /* 520 */ s32 mUnk_520;
    /* 524 */ u8 pad_524[4];
};

class UnkStruct_0218ff00 {
public:
    virtual s32 func_v0();
    virtual s32 func_v1();
    virtual void func_v2(s32 a);
    virtual s32 func_v3();
    virtual s32 func_v4();
    virtual void func_v5();
    virtual void func_v6();
    virtual s32 func_v7();
    virtual void func_v8();
    virtual s32 func_v9();
    virtual s32 func_v10();
    virtual void func_v11();
    virtual void func_v12();
    virtual s32 func_v13(s32 a, s32 b);
    virtual s32 func_v14(s32 a, s32 b);
    virtual s32 func_v15();

    /* 004 */ u8 pad_004[0x5c];
    /* 060 */ s32 mUnk_060;
    /* 064 */ s32 mUnk_064;
    /* 068 */ s32 mUnk_068;
    /* 06c */ u8 pad_06c[0x34];
    /* 0a0 */ u16 mUnk_0a0;
    /* 0a2 */ u16 mUnk_0a2;
    /* 0a4 */ u16 mUnk_0a4;
    /* 0a6 */ u8 pad_0a6[0x34e];
    /* 3f4 */ void *mUnk_3f4;
};

class UnkStruct_02190048 {
public:
    virtual s32 func_v0();
    virtual s32 func_v1();
    virtual void func_v2(s32 a);
    virtual s32 func_v3();
    virtual s32 func_v4();
    virtual void func_v5();
    virtual void func_v6();
    virtual s32 func_v7();
    virtual void func_v8();
    virtual s32 func_v9();
    virtual s32 func_v10();
    virtual void func_v11();
    virtual void func_v12();
    virtual s32 func_v13(s32 a, s32 b);
    virtual s32 func_v14(s32 a, s32 b);
    virtual s32 func_v15();

    /* 0004 */ u8 pad_0004[0x4];
    /* 0008 */ s32 mUnk_0008;
    /* 000c */ u8 pad_000c[0x54];
    /* 0060 */ s32 mUnk_0060;
    /* 0064 */ void *mUnk_0064;
    /* 0068 */ s32 mUnk_0068;
    /* 006c */ u8 pad_006c[0x348];
    /* 03b4 */ s32 mUnk_03b4;
    /* 03b8 */ u8 pad_03b8[0x3c];
    /* 03f4 */ u16 mUnk_03f4;
    /* 03f6 */ u8 pad_03f6[0xee6];
    /* 12dc */ void *mUnk_12dc;
    /* 12e0 */ void *mUnk_12e0;
    /* 12e4 */ u8 pad_12e4[0x4];
    /* 12e8 */ s32 mUnk_12e8;
    /* 12ec */ u8 mUnk_12ec;
};

extern Unk020a47a0 data_ov118_0218fa70;
extern u8 data_ov118_0218fa8c[][8];
extern s32 data_ov118_0218fa90[][2];
extern Unk0218fc44Fn data_ov118_0218fc00;
extern Unk0218fc44Fn data_ov118_0218fc08;
extern Unk0218fc44Fn data_ov118_0218fc10;
extern Unk0218fc44Fn data_ov118_0218fc18;
extern Unk0218fc44Fn data_ov118_0218fc20;
extern Unk0218fc44Fn data_ov118_0218fc28;
extern Unk0218fd9cFn data_ov118_0218fd50;
extern Unk0218fd9cFn data_ov118_0218fd58;
extern Unk0218fd9cFn data_ov118_0218fd60;
extern Unk0218fd9cFn data_ov118_0218fd68;
extern Unk0218fd9cFn data_ov118_0218fd70;
extern Unk0218fd9cFn data_ov118_0218fd78;
extern Unk0218fd9cFn data_ov118_0218fd80;
extern Unk0200bed4A *data_0216f710;
