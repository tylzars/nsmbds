#pragma once

#include "types.h"
#include "main/code_02016268.h"
#include "main/code_0200a234.h"
#include "main/code_020030d8.h"
#include "main/code_020076ac.h"
#include "main/code_0200e73c.h"
#include "code_0206f53c.h"
#include "code_02063894.h"
#include "main/code_0200bed4.h"
#include "main/code_02013c00.h"
#include "autoload_2/code_02043380.h"
#include "autoload_2/code_0204d23c.h"
#include "code_02060f04.h"
#include "code_0204baf0.h"
#include "code_02046644.h"
#include "code_02060d78.h"

class UnkStruct_020031f0;
class UnkStruct_02003878;

struct UnkStruct_020018ec {
    /* 0x00 */ u8 pad_000[0x64];
    /* 0x64 */ u16 mUnk_64;
    /* 0x66 */ u16 mUnk_66;
    /* 0x68 */ u8 pad_068[4];
    /* 0x6c */ u8 mUnk_6c;
    /* 0x6d */ u8 pad_06d[3];
    /* 0x70 */ u8 mUnk_70;
};

class UnkStruct_02023920;
extern UnkStruct_02023920 data_0208b658;
extern u8 data_ov001_020cebc4;
extern u32 data_02085ad4[];
extern s32 data_02039678;
extern UnkStruct_02016428 data_0208adcc;
extern UnkStruct_020076ac data_02088f48;
extern u8 data_02088f30;
extern s32 data_02085a84;
extern u8 data_0208ae54[];
extern s32 data_0208ae58;
extern u8 data_020391e8[];

extern "C" {
s32 func_020109c8(void);
void func_0200566c(u32 a);
void func_0200564c(u32 a);
void func_0200562c(u32 a);
void func_0200567c(void);
void func_02024ab8(void);
void func_02024ad0(void *a);
void func_0202337c(u32 a);
BOOL func_02004cb8(void (*a)(u32), u32 b, u32 c, void *d, u32 e);
void func_02006674(s32 a);
void func_02006444(u32 a);
s32 func_0200ee9c(void (*a)(s32), s32 b, s32 c, u32 d);
s32 func_0200ee40(s32 a);
void func_0200e7c4(u32 p);
s32 func_0200e7ac(u32 p);
void func_0200e7b8(u32 p);
void func_0200e748(void);
void func_0201e00c(void);
void func_02016438(void *a, void *b, u32 c);
void func_020131fc(u32 a, u32 b);
void func_020083cc(void *a, s32 b, s32 c, s32 d);
void func_02010a84(void);
BOOL func_02010a3c(void);
void func_02008980(void);
void func_02004d90(s32 a);
s32 func_0200917c(u32 a, Unk02044cc8 *b);
void func_02009510(u32 p);
void func_ov052_021535a0(void);
void func_020125c4(void);
void func_02011c64(void);
void func_020090f8(u32 a);
u32 func_0200693c(void);
}

class UnkStruct_02003070 {
public:
    UnkStruct_02003070();
    virtual ~UnkStruct_02003070();

    /* 0x04 */ s16 mUnk_04;
    /* 0x06 */ s16 mUnk_06;
    /* 0x08 */ s16 mUnk_08;
    /* 0x0a */ u8 pad_0a[2];
};

typedef UnkStruct_02039208 UnkStruct_02003080;

class UnkStruct_02003090 {
public:
    UnkStruct_02003090();
};

struct UnkStruct_020a0edc;
struct Unk0201b0e8B;
struct Unk0200b2ac;

class UnkStruct_0201c0f4 {
public:
    UnkStruct_0201c0f4();
    virtual ~UnkStruct_0201c0f4();
    virtual void func_v2();
    virtual void func_v3();
    virtual void func_v4();
    void func_0201c01c();
    void func_0201c080();
    void func_0201c0d8();

    /* 0x04 */ UnkStruct_020a0edc *mUnk_04;
    /* 0x08 */ UnkStruct_0201c0f4 *mUnk_08;
    /* 0x0c */ UnkStruct_0201c0f4 *mUnk_0c;
    /* 0x10 */ Unk0201b0e8B *mUnk_10;
    /* 0x14 */ UnkStruct_020030d8 mUnk_14;
    /* 0x20 */ UnkStruct_020030d8 mUnk_20;
    /* 0x2c */ UnkStruct_020030d8 mUnk_2c;
    /* 0x38 */ UnkStruct_020030d8 mUnk_38;
    /* 0x44 */ s32 mUnk_44;
    /* 0x48 */ s32 mUnk_48;
    /* 0x4c */ s16 mUnk_4c;
    /* 0x4e */ u16 mUnk_4e;
    /* 0x50 */ u8 mUnk_50;
    /* 0x51 */ u8 mUnk_51;
    /* 0x52 */ u8 mUnk_52;
    /* 0x53 */ u8 mUnk_53;
    /* 0x54 */ u8 mUnk_54;
    /* 0x55 */ u8 mUnk_55;
    /* 0x56 */ u8 pad_056[2];
};

struct Unk0201bc50A {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s16 mUnk_14;
    /* 16 */ u8 mUnk_16;
};

class UnkStruct_020030a4 : public UnkStruct_0201c0f4 {
public:
    UnkStruct_020030a4();
    virtual ~UnkStruct_020030a4();
    virtual void func_v2();
    void func_0201b88c(s32 a, s32 b, s32 c, s32 d);
    void func_0201b8c0(UnkStruct_020391e8 a, UnkStruct_020391e8 b);
    void func_0201b918(UnkStruct_020a0edc *a, s32 b, s32 c, s32 d, s32 e);
    void func_0201b964(UnkStruct_020a0edc *a, UnkStruct_020030d8 *b, UnkStruct_020030d8 *c);

    /* 0x58 */ UnkStruct_020030d8 mUnk_58;
    /* 0x64 */ UnkStruct_020030d8 mUnk_64;
};

class UnkStruct_0201b074 : public UnkStruct_0201c0f4 {
public:
    UnkStruct_0201b074();
    virtual ~UnkStruct_0201b074();
    virtual void func_v2();
    virtual void func_v3();
    virtual void func_v4();

    void func_0201b420(UnkStruct_020a0edc *a, s32 b, s32 c, s32 d, s32 e, s32 f, s16 g, s32 h, s32 i, u8 j);

    /* 0x58 */ UnkStruct_020030d8 mUnk_58;
    /* 0x64 */ UnkStruct_020030d8 mUnk_64;
    /* 0x70 */ UnkStruct_020030d8 mUnk_70;
    /* 0x7c */ s32 mUnk_7c;
    /* 0x80 */ s32 mUnk_80;
    /* 0x84 */ s32 mUnk_84;
    /* 0x88 */ s16 mUnk_88;
    /* 0x8a */ u8 mUnk_8a;
    /* 0x8b */ u8 mUnk_8b;
};

class UnkStruct_0201afec : public UnkStruct_0201c0f4 {
public:
    UnkStruct_0201afec();
    virtual ~UnkStruct_0201afec();
    virtual void func_v2();
    virtual void func_v4();
    void func_0201b67c(UnkStruct_020391e8 a, UnkStruct_020391e8 b);
    void func_0201b6d4(UnkStruct_020a0edc *a, UnkStruct_020030d8 *b, UnkStruct_020030d8 *c, UnkStruct_020030d8 *d,
                       UnkStruct_020030d8 *e);

    /* 0x58 */ UnkStruct_020030d8 mUnk_58;
    /* 0x64 */ UnkStruct_020030d8 mUnk_64;
    /* 0x70 */ UnkStruct_020030d8 mUnk_70;
    /* 0x7c */ UnkStruct_020030d8 mUnk_7c;
    /* 0x88 */ UnkStruct_020030d8 mUnk_88;
    /* 0x94 */ UnkStruct_020030d8 mUnk_94;
};

class UnkStruct_020030e8 : public UnkStruct_0201c0f4 {
public:
    UnkStruct_020030e8();
    virtual ~UnkStruct_020030e8();
    virtual void func_v2();
    void func_0201bbe4(s32 a, s32 b);
    void func_0201bc00(s32 a);
    void func_0201bc18(s32 a);
    void func_0201bc30(s32 a, s32 b);
    void func_0201bc50(UnkStruct_020a0edc *a, Unk0201bc50A *b, const UnkStruct_02039208 *c);
    void func_0201bd60(UnkStruct_020a0edc *a, s32 b, s32 c, s32 d, s32 e, s32 f, s16 g, u8 h,
                       const UnkStruct_02039208 *i);

    /* 0x58 */ UnkStruct_020030d8 mUnk_58;
    /* 0x64 */ s32 mUnk_64;
    /* 0x68 */ s32 mUnk_68;
    /* 0x6c */ s32 mUnk_6c;
};

class UnkStruct_0200314c {
public:
    UnkStruct_0200314c();
    ~UnkStruct_0200314c();

    /* 0x0 */ UnkStruct_020030d8 mUnk_00;
    /* 0xc */ s32 mUnk_0c;
};

class UnkStruct_0200313c : public Unk0204d428 {
public:
    UnkStruct_0200313c();
};

class UnkStruct_02003128 : public UnkStruct_0200313c {
public:
    UnkStruct_02003128();
};

struct Unk0200b44cA {
    /* 00 */ void *mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ u32 mUnk_08;
};

struct Unk0200b510A {
    /* 00 */ Unk0200b44cA *mUnk_00;
    /* 04 */ s32 mUnk_04;
};

class UnkStruct_0200b39c {
public:
    void func_0200b39c(s32 a, s32 b, s32 c, u8 d, u8 e, UnkStruct_020391e8 *f, u16 g, void *h, u8 i);
    void func_0200b3f4(s32 a, s32 b, u8 c, u8 d, u8 e, UnkStruct_020391e8 *f, u16 g, void *h, u8 i);
    s32 func_0200b44c();
    void func_0200b510(void *a, s32 b, u8 c, s32 d, u16 e);

    /* 0x00 */ Unk0200b44cA *mUnk_00;
    /* 0x04 */ s32 mUnk_04;
    /* 0x08 */ s32 mUnk_08;
    /* 0x0c */ s32 mUnk_0c;
    /* 0x10 */ u16 mUnk_10;
    /* 0x12 */ u16 mUnk_12;
    /* 0x14 */ u8 mUnk_14;
};

class UnkStruct_02010b34 {
public:
    UnkStruct_02010b34();
    virtual ~UnkStruct_02010b34();
    BOOL func_02010b34(s32 *a);
    void func_02010bb0(u8 a, void (*b)(s32, UnkStruct_020031f0 *), UnkStruct_020031f0 *c);

    /* 0x04 */ u8 *mUnk_04[4];
    /* 0x14 */ u8 mUnk_14;
    /* 0x15 */ u8 mUnk_15;
    /* 0x16 */ u8 mUnk_16;
    /* 0x17 */ u8 pad_17;
};

class UnkStruct_02003878 {
public:
    void func_02003878();
    void func_0200387c();
    void func_02003904();
    void func_02003940();
    void func_020039c8();
    void func_020039ec();
    void func_02003a80();
    void func_02003b14();
    void func_02003b54();
    void func_02003ba0();
    void func_02003bf8();
    void func_02003cc8();
    void func_02003d3c();
    void func_02003d74();
    void func_02003e20();
    void func_02003ed8();
    void func_02003f3c();

    /* 0x00 */ void (UnkStruct_02003878::*mUnk_00)();
    /* 0x08 */ void (UnkStruct_02003878::*mUnk_08)();
    /* 0x10 */ UnkStruct_0200b39c mUnk_10;
    /* 0x28 */ UnkStruct_0200b39c mUnk_28;
    /* 0x40 */ s16 mUnk_40;
    /* 0x42 */ s16 mUnk_42;
    /* 0x44 */ s16 mUnk_44;
    /* 0x46 */ s16 mUnk_46;
    /* 0x48 */ s16 mUnk_48;
    /* 0x4a */ s16 mUnk_4a;
    /* 0x4c */ s16 mUnk_4c;
    /* 0x4e */ s16 mUnk_4e;
    /* 0x50 */ s16 mUnk_50;
    /* 0x52 */ s16 mUnk_52;
    /* 0x54 */ s16 mUnk_54;
    /* 0x56 */ s16 mUnk_56;
    /* 0x58 */ s32 mUnk_58;
    /* 0x5c */ s32 mUnk_5c;
    /* 0x60 */ s32 mUnk_60;
    /* 0x64 */ s32 mUnk_64;
    /* 0x68 */ s32 mUnk_68;
    /* 0x6c */ s32 mUnk_6c;
    /* 0x70 */ s32 mUnk_70;
    /* 0x74 */ s32 mUnk_74;
    /* 0x78 */ s32 mUnk_78;
    /* 0x7c */ u8 mUnk_7c;
    /* 0x7d */ u8 pad_7d[3];
};

class UnkStruct_0203bce0 : public UnkStruct_0201325c {
public:
    UnkStruct_0203bce0() {}
    virtual ~UnkStruct_0203bce0() {}
    virtual void func_v2(s32 a);
};

class UnkStruct_020137b8 : public UnkStruct_0203bce0 {
public:
    UnkStruct_020137b8();
    virtual ~UnkStruct_020137b8();
    virtual s32 func_v1();
    virtual void func_v2(s32 a);
    virtual s32 func_v4();
    virtual void func_v5(s32 a);
    virtual s32 func_v7();
    virtual void func_v8(s32 a);
    virtual s32 func_v10();
    virtual void func_v11(s32 a);

    /* 5c */ u32 mUnk_5c;
    /* 60 */ u32 mUnk_60;
};

class UnkStruct_020031f0 : public UnkStruct_020137b8 {
public:
    UnkStruct_020031f0() {}
    virtual ~UnkStruct_020031f0() {}
    virtual s32 func_v0();
    virtual s32 func_v3();
    virtual s32 func_v6();
    virtual s32 func_v9();
    void func_02003250(s32 a);
    void func_02003580();

    /* 0x64 */ UnkStruct_02003878 mUnk_64;
    /* 0xe4 */ UnkStruct_02010b34 mUnk_e4;
    /* 0xfc */ s32 mUnk_fc;
    /* 0x100 */ s32 mUnk_100;
    /* 0x104 */ u8 mUnk_104;
    /* 0x105 */ u8 pad_105[3];
};

void *operator new(unsigned long a);
void operator delete(void *a);

BOOL func_020018ec(UnkStruct_020018ec *a);
int main(void);
void func_0200379c(s32 a, UnkStruct_020031f0 *b);
void func_020037b4(s32 p);
void func_020037e4(s32 a);
UnkStruct_020031f0 *func_02003844(void);
