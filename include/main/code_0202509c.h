#pragma once

#include "types.h"
#include "registers.h"
#include "main/code_020018ec.h"
#include "code_02061d7c.h"
#include "code_02063894.h"
#include "code_02060d30.h"
#include "code_02061ac4.h"
#include "code_02060d78.h"
#include "code_02060f04.h"

extern u16 data_0208b5cc;
extern u8 data_02088804;
extern u8 data_020887f0;
extern u8 data_02088800;
extern u16 data_0208883c;
extern u16 data_02137de4;
extern u8 data_0208b594;
extern u8 data_0208b590;
extern u16 data_0208b658[];

class UnkStruct_020391e8 {
public:
    UnkStruct_020391e8() {
        mUnk_04 = 0x80000;
        mUnk_08 = 0x60000;
    }
    UnkStruct_020391e8(int) {
    }
    UnkStruct_020391e8(s32 a, s32 b) {
        mUnk_04 = a;
        mUnk_08 = b;
    }
    virtual ~UnkStruct_020391e8() {
    }

    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
};

class Unk02123d8c {
public:
    virtual void func_v0();
    virtual void func_v1();
    virtual void func_v2();

    /* 04 */ u8 pad_04[0x44];
};

extern "C" {
void *func_02080104(u32 a, u32 b, u32 c, void *d, void *e);
}

void func_02024ee0(void);
void func_02023bbc(u32 a, u32 b);
void func_02023ba8(u32 a, u32 b);
void func_02023b94(u32 a, u32 b);
void func_02023b80(u32 a, u32 b);
void func_02023b30(u32 a, u32 b);
void func_020246f4(void);
void func_020246d0(void);
void func_02018ac0(void);
void func_02018a3c(u32 a, u32 b, u32 c, u32 d, u32 e, u32 f, u32 g);
void func_0201846c(u32 a, u32 b, u32 c, u32 d, u32 e);
BOOL func_02023370(void);
void func_02024bec(u32 a, u32 b, u32 c);
void func_ov130_02123d8c(Unk02123d8c *a, s32 b);
void func_ov130_02123c98(Unk02123d8c *a);
void func_ov130_02123e18(Unk02123d8c *a);
void func_ov130_021244e8(Unk02123d8c *a, UnkStruct_020391e8 *b, u32 c);
void func_ov130_02137518(u32 a);
void func_ov130_02122f84(u32 a, u32 b);
void func_ov130_02122770(s32 a);
void func_ov130_02123df8(void);
void func_ov130_02123dd8(void);

class UnkStruct_02024ef0 {
public:
    UnkStruct_02024ef0();
    virtual BOOL func_v0();
    virtual void func_v1();
    virtual void func_v2();
    virtual ~UnkStruct_02024ef0();
    virtual void func_v4();
    virtual void func_v5();
    virtual BOOL func_v6();

    /* 04 */ u8 pad_04[0x58];
};

class UnkStruct_0202509c : public UnkStruct_02024ef0 {
public:
    virtual BOOL func_v0();
    virtual BOOL func_v6();

    /* 5c */ s32 mUnk_5c;
    /* 60 */ u8 pad_60[4];
    /* 64 */ Unk02123d8c *mUnk_64;
    /* 68 */ s32 mUnk_68;
    /* 6c */ s32 mUnk_6c;
    /* 70 */ s32 mUnk_70;
    /* 74 */ u16 mUnk_74;
    /* 76 */ u16 mUnk_76;
    /* 78 */ u8 mUnk_78;
    /* 79 */ u8 mUnk_79;
    /* 7a */ u8 pad_7a[2];
};

void func_020257e0(s32 a);
void func_02025808(s32 a);
UnkStruct_0202509c *func_0202584c(void);
