#pragma once

#include "types.h"
#include "ov000/code_020986e0.h"
#include "main/code_020018ec.h"
#include "main/code_020030d8.h"
#include "main/code_0201a834.h"
#include "main/code_02018b1c.h"
#include "main/code_02018fb8.h"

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

class UnkStruct_021892ec : public UnkStruct_021891cc {
public:
    virtual ~UnkStruct_021892ec();
    virtual BOOL func_v9();
    virtual BOOL func_v15();
    BOOL func_ov100_02186c88();

    /* 4a4 */ UnkStruct_02019948 mUnk_4a4;
    /* 534 */ UnkStruct_020030e8 mUnk_534[4];
};

class UnkStruct_0218940c : public UnkStruct_021891cc {
public:
    virtual ~UnkStruct_0218940c();
    virtual BOOL func_v9();
    virtual BOOL func_v15();
    BOOL func_ov100_02186fb0();

    /* 4a4 */ UnkStruct_02019948 mUnk_4a4;
    /* 534 */ UnkStruct_020030e8 mUnk_534[3];
};

class UnkStruct_0218952c : public UnkStruct_021891cc {
public:
    virtual ~UnkStruct_0218952c();
    virtual BOOL func_v9();
    virtual BOOL func_v15();
    BOOL func_ov100_021872cc();

    /* 4a4 */ UnkStruct_02019948 mUnk_4a4;
    /* 534 */ UnkStruct_020030e8 mUnk_534[4];
};

class UnkStruct_021256bcE : public UnkStruct_020986e0 {
public:
    virtual ~UnkStruct_021256bcE() {
    }
    virtual BOOL func_ov010_020dae94();
};

class UnkStruct_02189664;

typedef BOOL (UnkStruct_02189664::*Unk02189664Fn)(s32);

class UnkStruct_02189664 : public UnkStruct_021256bcE {
public:
    virtual ~UnkStruct_02189664();
    virtual BOOL func_v3();
    virtual BOOL func_v9();
    virtual BOOL func_v15();
    virtual BOOL func_v20();
    BOOL func_ov100_021876b8();
    BOOL func_ov100_02187814(s32 a);
    BOOL func_ov100_021878ac(s32 a);
    void func_ov100_02187924(s32 a);
    BOOL func_ov100_02187960(Unk02189664Fn a, s32 b);

    /* 3f4 */ UnkStruct_02019948 mUnk_3f4;
    /* 484 */ UnkStruct_020030e8 mUnk_484[2];
    /* 564 */ Unk02189664Fn mUnk_564;
    /* 56c */ s8 mUnk_56c;
    /* 56d */ u8 mUnk_56d;
    /* 56e */ u8 mUnk_56e;
    /* 56f */ u8 mUnk_56f;
};

class UnkStruct_020f601cE {
public:
    void func_ov010_020f601c(UnkStruct_02039208 *a, UnkStruct_02039208 *b);
    void func_ov010_020f60f0(UnkStruct_02039208 *a);
    void func_ov010_020f6280(u16 a);
    void func_ov010_020f631c();

    /* 00 */ UnkStruct_02018b68 mUnk_00;
    /* 08 */ s16 mUnk_08[18];
    /* 2c */ u8 pad_2c[8];
    /* 34 */ u16 mUnk_34;
    /* 36 */ u8 pad_36[2];
};

class UnkStruct_021897a0;

typedef BOOL (UnkStruct_021897a0::*Unk021897a0Fn)();

class UnkStruct_021897a0 : public UnkStruct_020986e0 {
public:
    virtual ~UnkStruct_021897a0();
    virtual BOOL func_v3();
    virtual BOOL func_v6();
    virtual BOOL func_v7();
    virtual BOOL func_v9();
    virtual void func_v12();
    virtual BOOL func_v15();
    BOOL func_ov100_02187e70();
    BOOL func_ov100_02188050();
    void func_ov100_02188284();
    void func_ov100_021882d0();
    void func_ov100_021884c0(s32 a);
    void func_ov100_02188524(s32 a);
    void func_ov100_02188564(s32 a, s32 b);
    BOOL func_ov100_0218871c();
    s32 func_ov100_02188770(s32 a, s16 b);
    void func_ov100_021887c8();
    void func_ov100_02188930(s32 a);
    void func_ov100_02188994();
    BOOL func_ov100_021889dc(Unk021897a0Fn *a);

    /* 3f4 */ UnkStruct_020f601cE mUnk_3f4;
    /* 42c */ UnkStruct_02019948 mUnk_42c;
    /* 4bc */ UnkStruct_02019948 mUnk_4bc;
    /* 54c */ Unk021897a0Fn *mUnk_54c;
    /* 550 */ s32 mUnk_550[16];
    /* 590 */ s32 mUnk_590[16];
    /* 5d0 */ UnkStruct_02039208 mUnk_5d0;
    /* 5e0 */ UnkStruct_02039208 mUnk_5e0;
    /* 5f0 */ s32 mUnk_5f0[2];
    /* 5f8 */ s32 mUnk_5f8[2];
    /* 600 */ s32 mUnk_600[2];
    /* 608 */ s32 mUnk_608[16];
    /* 648 */ s32 mUnk_648[16];
    /* 688 */ s32 mUnk_688[16];
    /* 6c8 */ s16 mUnk_6c8[16];
    /* 6e8 */ u8 pad_6e8[4];
    /* 6ec */ s32 mUnk_6ec;
    /* 6f0 */ s32 mUnk_6f0;
    /* 6f4 */ s16 mUnk_6f4;
    /* 6f6 */ u16 mUnk_6f6;
    /* 6f8 */ u16 mUnk_6f8;
    /* 6fa */ u16 mUnk_6fa;
    /* 6fc */ u8 mUnk_6fc[2];
    /* 6fe */ s8 mUnk_6fe[2];
    /* 700 */ s8 mUnk_700;
    /* 701 */ u8 pad_701[3];
};

class UnkStruct_021898b4 : public UnkStruct_021897a0 {
public:
    virtual ~UnkStruct_021898b4();
};

BOOL func_ov010_020f62d4(UnkStruct_02018b68 *a);
BOOL func_ov010_020daecc(void);
void func_ov010_020f6304(void);
void func_ov010_0210dab4(Unk02020608 *a, s32 b);
void func_ov010_0210db4c(Unk02020608 *a, s32 b, s32 c, UnkStruct_02039208 *d);
void func_ov010_0210db78(Unk02020608 *a, s32 b, s32 c, s32 d);
BOOL func_ov010_0210dc3c(Unk02020608 *a, UnkStruct_02039208 *b);
BOOL func_ov010_0210dd18(Unk02020608 *a);

extern Unk02188e4cA data_ov100_02188e68;
extern Unk02188e4cA data_ov100_02188eb0;
extern Unk02188e4cA data_ov100_02188ee8;
extern u32 data_ov100_02188f30[2];
extern Unk020a47a0 data_ov100_02188f48;
extern Unk020a47a0 data_ov100_02188f64;
extern Unk02189664Fn data_ov100_02189638;
extern Unk02189664Fn data_ov100_02189640;
extern Unk02189664Fn data_ov100_02189648;
extern s16 data_ov100_02188f38[2];
extern s16 data_ov100_02188f3c[2];
extern s32 data_ov100_02188f40[2];
extern Unk021897a0Fn data_ov100_021899c0;
extern Unk021897a0Fn data_ov100_021899c8;
