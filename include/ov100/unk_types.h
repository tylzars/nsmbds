#pragma once

#include "types.h"
#include "ov000/code_020986e0.h"
#include "main/code_020018ec.h"
#include "main/code_020030d8.h"
#include "main/code_0201a834.h"

struct Unk02188e4cB {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s16 mUnk_0c;
    /* 0e */ u8 pad_0e[2];
};

struct Unk02188e4cA {
    /* 00 */ Unk02188e4cB *mUnk_00;
    /* 04 */ u8 mUnk_04;
    /* 05 */ u8 pad_05[3];
};

class UnkStruct_020ea010E;

typedef void (UnkStruct_020ea010E::*Unk020ea010EFn)();

class UnkStruct_020ea010E {
public:
    void func_ov010_020ea010();
    s32 func_ov010_020ea0f4(s32 a);
    UnkStruct_020030d8 func_ov010_020ea120();
    void func_ov010_020ea140();
    void func_ov010_020ea18c(UnkStruct_020030d8 *a, s32 b, u8 c);

    /* 00 */ UnkStruct_020030d8 mUnk_00[3];
    /* 24 */ Unk020ea010EFn mUnk_24;
    /* 2c */ UnkStruct_020030d8 mUnk_2c;
    /* 38 */ UnkStruct_020030d8 mUnk_38;
    /* 44 */ UnkStruct_020030d8 mUnk_44;
    /* 50 */ UnkStruct_020030d8 mUnk_50;
    /* 5c */ UnkStruct_020030d8 mUnk_5c;
    /* 68 */ s32 mUnk_68;
    /* 6c */ u16 mUnk_6c;
    /* 6e */ u8 mUnk_6e;
    /* 6f */ u8 mUnk_6f;
    /* 70 */ u8 mUnk_70;
    /* 71 */ u8 mUnk_71;
    /* 72 */ u8 mUnk_72;
    /* 73 */ u8 pad_73;
};

class UnkStruct_02188fe8 : public UnkStruct_020986e0 {
public:
    virtual ~UnkStruct_02188fe8();
    virtual BOOL func_v3();
    virtual BOOL func_v20();
    BOOL func_ov100_021857b0();
    UnkStruct_020986e0 **func_ov100_02185720();
    void func_ov100_0218581c();
    void func_ov100_02185828(Unk02188e4cA *a, UnkStruct_020030e8 *b);

    /* 3f4 */ UnkStruct_020ea010E mUnk_3f4;
    /* 468 */ Unk02188e4cA *mUnk_468;
    /* 46c */ UnkStruct_020030e8 *mUnk_46c;
    /* 470 */ UnkStruct_020986e0 *mUnk_470[2];
    /* 478 */ u8 mUnk_478;
    /* 479 */ u8 mUnk_479;
    /* 47a */ u8 pad_47a[2];
};

class UnkStruct_021891cc;

typedef BOOL (UnkStruct_021891cc::*Unk021891ccFn)(s32);

class UnkStruct_021891cc : public UnkStruct_02188fe8 {
public:
    virtual ~UnkStruct_021891cc();
    virtual BOOL func_v20();
    BOOL func_ov100_02185b40();
    BOOL func_ov100_02185f20(s32 a);
    BOOL func_ov100_0218606c(s32 a);
    BOOL func_ov100_021860f4(s32 a);
    BOOL func_ov100_0218621c(s32 a);
    BOOL func_ov100_021862e4(s32 a);
    BOOL func_ov100_0218636c(s32 a);
    BOOL func_ov100_021864a4(s32 a);
    BOOL func_ov100_0218656c(s32 a);
    BOOL func_ov100_021865f4(s32 a);
    BOOL func_ov100_021866a0(s32 a);
    s32 func_ov100_02186728();
    void func_ov100_02186778();
    void func_ov100_0218678c();
    void func_ov100_02186820();
    void func_ov100_0218688c();
    void func_ov100_021868b0();
    void func_ov100_021868d0();
    void func_ov100_021868f8();
    void func_ov100_021869dc();
    void func_ov100_021869fc(s32 a);
    BOOL func_ov100_02186a38(Unk021891ccFn a, s32 b);

    /* 47c */ UnkStruct_02039208 mUnk_47c;
    /* 48c */ Unk021891ccFn mUnk_48c;
    /* 494 */ s16 mUnk_494;
    /* 496 */ s16 mUnk_496;
    /* 498 */ s16 mUnk_498;
    /* 49a */ u16 mUnk_49a;
    /* 49c */ s8 mUnk_49c;
    /* 49d */ u8 mUnk_49d;
    /* 49e */ u8 mUnk_49e;
    /* 49f */ u8 mUnk_49f;
    /* 4a0 */ u8 mUnk_4a0;
    /* 4a1 */ u8 mUnk_4a1;
    /* 4a2 */ u8 mUnk_4a2;
    /* 4a3 */ u8 pad_4a3;
};

extern Unk02188e4cA data_ov100_02188e4c;
extern u8 data_ov100_02188e54[];
extern s16 data_ov100_02188e58[2][2];
extern s16 data_ov100_02188e60[2][2];
extern Unk021891ccFn data_ov100_021890f4;
extern Unk021891ccFn data_ov100_021890fc;
extern Unk021891ccFn data_ov100_02189104;
extern Unk021891ccFn data_ov100_0218910c;
extern Unk021891ccFn data_ov100_02189114;
extern Unk021891ccFn data_ov100_0218911c;
extern Unk021891ccFn data_ov100_02189124;
extern Unk021891ccFn data_ov100_0218912c;
extern Unk021891ccFn data_ov100_02189134;
extern Unk021891ccFn data_ov100_0218913c;
extern Unk021891ccFn data_ov100_02189144;
extern Unk021891ccFn data_ov100_0218914c;
extern Unk021891ccFn data_ov100_02189154;
extern Unk021891ccFn data_ov100_0218915c;
extern Unk021891ccFn data_ov100_02189164;
extern Unk021891ccFn data_ov100_0218916c;
extern Unk021891ccFn data_ov100_02189174;
extern Unk021891ccFn data_ov100_0218917c;
extern Unk021891ccFn data_ov100_02189184;
extern Unk021891ccFn data_ov100_0218918c;
extern Unk021891ccFn data_ov100_02189194;
extern Unk021891ccFn data_ov100_0218919c;
extern Unk021891ccFn data_ov100_021891a4;
extern Unk021891ccFn data_ov100_021891ac;
extern Unk021891ccFn data_ov100_021891b4;
extern Unk021891ccFn data_ov100_021891bc;

class UnkStruct_021892ec {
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
    /* 060 */ void *mUnk_060;
    /* 064 */ void *mUnk_064;
    /* 068 */ void *mUnk_068;
    /* 06c */ u8 pad_06c[0x38];
    /* 0a4 */ s16 mUnk_0a4;
    /* 0a6 */ u8 pad_0a6[0x3fc];
    /* 4a2 */ u8 mUnk_4a2;
};

class UnkStruct_0218940c {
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
    /* 060 */ void *mUnk_060;
    /* 064 */ void *mUnk_064;
    /* 068 */ void *mUnk_068;
    /* 06c */ u8 pad_06c[0x38];
    /* 0a4 */ s16 mUnk_0a4;
    /* 0a6 */ u8 pad_0a6[0x3fc];
    /* 4a2 */ u8 mUnk_4a2;
};

class UnkStruct_0218952c {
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
    /* 060 */ void *mUnk_060;
    /* 064 */ void *mUnk_064;
    /* 068 */ void *mUnk_068;
    /* 06c */ u8 pad_06c[0x38];
    /* 0a4 */ s16 mUnk_0a4;
    /* 0a6 */ u8 pad_0a6[0x3fc];
    /* 4a2 */ u8 mUnk_4a2;
};

class UnkStruct_02189664 {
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

    /* 004 */ u8 pad_004[0x4];
    /* 008 */ s32 mUnk_008;
    /* 00c */ u8 pad_00c[0x54];
    /* 060 */ void *mUnk_060;
    /* 064 */ void *mUnk_064;
    /* 068 */ void *mUnk_068;
    /* 06c */ u8 pad_06c[0x38];
    /* 0a4 */ s16 mUnk_0a4;
    /* 0a6 */ u8 pad_0a6[0x34e];
    /* 3f4 */ void *mUnk_3f4;
    /* 3f8 */ u8 pad_3f8[0x177];
    /* 56f */ u8 mUnk_56f;
};
