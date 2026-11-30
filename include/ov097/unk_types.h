#pragma once

#include "types.h"
#include "ov000/code_020986e0.h"
#include "ov000/code_020abcfc.h"
#include "ov000/code_02099b6c.h"
#include "main/code_02018b1c.h"
#include "main/code_02018fb8.h"
#include "main/code_0201da28.h"

class UnkStruct_02188844;
class UnkStruct_0218629c;
class UnkStruct_02188aac;
class UnkStruct_020ea010F;

typedef void (UnkStruct_02188844::*Unk02188844Fn)();
typedef void (UnkStruct_0218629c::*Unk0218629cFn)();
typedef BOOL (UnkStruct_02188aac::*Unk02188aacFn)(s32);
typedef void (UnkStruct_020ea010F::*Unk020ea010FFn)();

struct Unk02185fc8A {
    u32 mUnk_00 : 24;
    u32 mUnk_01 : 4;
    u32 mUnk_02 : 4;
};

struct Unk021885b0 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
};

struct Unk02188c00 {
    /* 00 */ u32 mUnk_00;
    /* 04 */ u32 mUnk_04;
};

struct Unk02188c70 {
    /* 00 */ s16 mUnk_00;
    /* 02 */ s16 mUnk_02;
    /* 04 */ s16 mUnk_04;
    /* 06 */ s16 mUnk_06;
};

struct Unk020daf10H {
    /* 00 */ u32 mUnk_00;
    /* 04 */ u32 mUnk_04;
};

struct Unk021872d0A {
    /* 00 */ u8 pad_00[4];
    /* 04 */ UnkStruct_020986e0 *mUnk_04;
    /* 08 */ u8 pad_08[0x10];
    /* 18 */ Unk020abcfcB *mUnk_18;
    /* 1c */ u8 pad_1c[0xc];
    /* 28 */ Unk021872d0A *mUnk_28;
    /* 2c */ Unk021872d0A *mUnk_2c;
    /* 30 */ u8 pad_30[0x8e - 0x30];
    /* 8e */ s8 mUnk_8e;
};

void func_ov010_020f5f90(UnkStruct_02018b68 *a, Unk020daf10H *b, u32 c, u32 d, u32 e);
void func_ov010_020f5d4c(Unk020daf10H *a);
void func_ov010_020f5d70(UnkStruct_02039208 *a, UnkStruct_02039208 *b);
void func_ov010_020f5ddc(UnkStruct_02039208 *a, UnkStruct_02039208 *b, u16 c);
s32 func_ov010_020f4984(s32 a, s32 b);

extern UnkStruct_02039208 data_ov010_0212acf0;

class UnkStruct_020ea010F {
public:
    void func_ov010_020ea010();
    UnkStruct_020030d8 func_ov010_020ea120();
    void func_ov010_020ea140();
    void func_ov010_020ea18c(UnkStruct_020030d8 *a, s32 b, u8 c);

    /* 00 */ UnkStruct_020030d8 mUnk_00[3];
    /* 24 */ Unk020ea010FFn mUnk_24;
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

class UnkStruct_02188844 : public UnkStruct_020986e0 {
public:
    virtual ~UnkStruct_02188844();
    virtual BOOL func_v3();
    virtual BOOL func_v9();
    virtual void func_v12();
    virtual BOOL func_v15();
    virtual BOOL func_v20();
    BOOL func_ov097_02185fc8();
    void func_ov097_02185830(s32 a);
    void func_ov097_021857b4();
    void func_ov097_0218585c();
    void func_ov097_021859b8();
    void func_ov097_021859bc();
    void func_ov097_02185a08();
    void func_ov097_02185a0c();
    void func_ov097_02185b24();
    void func_ov097_02185b28();
    void func_ov097_02185b74();

    /* 3f4 */ UnkStruct_020030a4 mUnk_3f4[11];
    /* 8c4 */ UnkStruct_020030d8 mUnk_8c4[12];
    /* 954 */ UnkStruct_020030d8 mUnk_954[12];
    /* 9e4 */ UnkStruct_0201da28 mUnk_9e4;
    /* a04 */ UnkStruct_02018b68 mUnk_a04;
    /* a0c */ u32 mUnk_a0c[2];
    /* a14 */ u32 mUnk_a14;
    /* a18 */ Unk02188844Fn mUnk_a18;
    /* a20 */ s32 mUnk_a20;
    /* a24 */ s32 mUnk_a24;
    /* a28 */ s32 mUnk_a28;
    /* a2c */ u8 mUnk_a2c;
    /* a2d */ u8 pad_a2d[3];
};

class UnkStruct_0218629c {
public:
    BOOL func_ov097_0218629c(s32 a, s32 b);
    void func_ov097_02186308();
    void func_ov097_0218633c(s32 a);
    void func_ov097_02186354();
    void func_ov097_02186378();
    void func_ov097_0218639c();
    void func_ov097_021863d4();

    /* 00 */ Unk0218629cFn mUnk_00;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s8 mUnk_14;
    /* 15 */ u8 pad_15[3];
};

class UnkStruct_021863d8 {
public:
    void func_ov097_021863d8(UnkStruct_02039208 *a, s16 *b, s32 c, s32 d, s32 e);
    void func_ov097_02186b70();
    BOOL func_ov097_02186bbc();
    void func_ov097_02186c0c();

    /* 00 */ UnkStruct_02018b68 mUnk_00[3];
    /* 18 */ Unk020daf10H mUnk_18[3];
};

class UnkStruct_02188984 : public UnkStruct_020986e0 {
public:
    virtual ~UnkStruct_02188984();
    virtual BOOL func_v3();
    virtual BOOL func_v9();
    virtual BOOL func_v15();
    virtual BOOL func_v20();
    BOOL func_ov097_021871a8();
    void func_ov097_02186ecc();
    void func_ov097_021872d0();

    /* 3f4 */ s32 mUnk_3f4[3];
    /* 400 */ UnkStruct_021863d8 mUnk_400;
    /* 430 */ Unk020abcfc mUnk_430;
    /* 49c */ UnkStruct_0218629c mUnk_49c[1];
    /* 4b4 */ s16 mUnk_4b4[0x42];
    /* 538 */ s32 mUnk_538;
    /* 53c */ u8 mUnk_53c;
    /* 53d */ u8 pad_53d[3];
};

extern Unk02188844Fn data_ov097_02188bc0[];
extern Unk02188844Fn data_ov097_02188be0[];
extern Unk0218629cFn data_ov097_02188950;
extern Unk0218629cFn data_ov097_02188958;
extern Unk0218629cFn data_ov097_02188960;
extern Unk0218629cFn data_ov097_02188968;
extern s32 data_ov097_021887f0[];
extern Unk021885b0 *data_ov097_02188808[];
extern u16 data_ov097_021886d0[];
extern s32 data_ov097_021886d8[];
extern Unk02188c00 data_ov097_02188c00[];
extern Unk02188c70 data_ov097_02188c70[];
extern s16 data_ov097_021886e4[];
extern s32 data_ov097_021886e8[];
extern Unk02188aacFn data_ov097_02188a90;

class UnkStruct_02187620 {
public:
    void func_ov097_02187620(UnkStruct_02039208 *a, u16 b);
    void func_ov097_0218775c(s32 a);
    void func_ov097_02187774();
    void func_ov097_021877b4(s32 a);
    BOOL func_ov097_021877e0();

    /* 00 */ UnkStruct_02018b68 mUnk_00;
    /* 08 */ Unk020daf10H mUnk_08[2];
    /* 18 */ s32 mUnk_18;
    /* 1c */ s32 mUnk_1c;
    /* 20 */ s16 mUnk_20;
    /* 22 */ u8 pad_22[2];
};

class UnkStruct_02188aac : public UnkStruct_020986e0 {
public:
    virtual ~UnkStruct_02188aac();
    virtual BOOL func_v3();
    virtual BOOL func_v9();
    virtual BOOL func_v15();
    virtual BOOL func_v20();
    BOOL func_ov097_02187c74();
    void func_ov097_021880e4(s32 a, s32 b);
    void func_ov097_021881cc();
    s32 func_ov097_021881fc(s32 *a, s32 *b, s32 *c);
    void func_ov097_02188294(s32 a);
    BOOL func_ov097_021882d0(Unk02188aacFn a, s32 b);
    void func_ov097_021883b4(NNSG3dSbcCallBackFunc a);
    void func_ov097_02188460(void *a);
    BOOL func_ov097_02187ef4(s32 a);

    /* 3f4 */ UnkStruct_02019948 mUnk_3f4;
    /* 484 */ UnkStruct_02187620 mUnk_484;
    /* 4a8 */ UnkStruct_02019c18 mUnk_4a8;
    /* 504 */ UnkStruct_020ea010F mUnk_504;
    /* 578 */ UnkStruct_020391f8 mUnk_578;
    /* 584 */ Unk02188aacFn mUnk_584;
    /* 58c */ s32 mUnk_58c;
    /* 590 */ s16 mUnk_590;
    /* 592 */ s16 mUnk_592;
    /* 594 */ s16 mUnk_594;
    /* 596 */ s16 mUnk_596;
    /* 598 */ s16 mUnk_598;
    /* 59a */ s16 mUnk_59a;
    /* 59c */ s16 mUnk_59c;
    /* 59e */ s16 mUnk_59e;
    /* 5a0 */ s8 mUnk_5a0;
    /* 5a1 */ u8 mUnk_5a1;
    /* 5a2 */ u8 mUnk_5a2;
    /* 5a3 */ u8 mUnk_5a3;
};
