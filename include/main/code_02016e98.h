#pragma once

#include "main/code_020148b4.h"
#include "main/code_02013c00.h"
#include "code_02060d30.h"
#include "code_02066e64.h"
#include "code_0206f53c.h"
#include "registers.h"
#include "types.h"

class UnkStruct_020148b4;

struct Unk02012038;

struct Unk02026684 {
    /* 00 */ u16 mUnk_00;
    /* 02 */ u16 mUnk_02;
    /* 04 */ u16 mUnk_04;
    /* 06 */ u16 mUnk_06;
};

struct Unk0203c2c4 {
    /* 00 */ u32 mUnk_00;
    /* 04 */ u32 mUnk_04;
};

struct Unk02018114 {
    /* 00 */ u8 pad_00[0xb4];
};

class UnkStruct_020170ac {
public:
    UnkStruct_020170ac();
    virtual ~UnkStruct_020170ac();
    bool func_02016ca4(void *a);
    bool func_02016cd0();
    bool func_02016d70();
    bool func_02016dc8();
    bool func_02016e98();
    void func_02016f68(void *a, u32 *b);
    bool func_02016fd4(void *a, void *b, u32 *c);

    /* 04 */ u32 mUnk_04;
    /* 08 */ u32 mUnk_08;
    /* 0c */ u32 mUnk_0c;
    /* 10 */ u32 mUnk_10;
    /* 14 */ u32 mUnk_14;
    /* 18 */ u32 mUnk_18;
    /* 1c */ u32 mUnk_1c;
    /* 20 */ u32 mUnk_20;
    /* 24 */ u8 mUnk_24;
    /* 25 */ u8 pad_25[0xb];
    /* 30 */ u32 mUnk_30;
    /* 34 */ u8 mUnk_34[0x14];
    /* 48 */ u8 mUnk_48[0xc];
    /* 54 */ void *mUnk_54;
};

class UnkStruct_020171a0 {
public:
    void func_020171a0();
    void func_020171c0();
    BOOL func_020171c4();
    void func_020171d8(u32 *a);
    u32 *func_020171f4();
    void func_02017204();
    void func_02017224();

    /* 00 */ u32 mUnk_00[3];
    /* 0c */ u32 mUnk_0c;
};

class UnkStruct_02017254 {
public:
    UnkStruct_02017254 *func_02017254();

    /* 00 */ u8 pad_00[0x18];
    /* 18 */ UnkStruct_020170ac mUnk_18;
    /* 70 */ u8 mUnk_70[0x1800];
};

class UnkStruct_02017768 {
public:
    void func_020175c0(Unk020148b4C *a, s32 b, Unk020148b4B *c, u16 d, u16 e, u16 f);
    void func_02017768();
    void func_020177c0();
    void func_0201780c();
    void func_0201784c();
    void func_020178c8();
    void func_0201795c();
    void func_020179a0(s32 *a, u32 b, u32 c);
    void func_02017a80();

    /* 00 */ u8 pad_00[4];
    /* 04 */ void *mUnk_04;
    /* 08 */ Unk0203c2c4 mUnk_08;
    /* 10 */ Unk0200bed4A mUnk_10[16];
    /* 90 */ Unk0200bed4A mUnk_90;
    /* 98 */ s32 mUnk_98;
    /* 9c */ s32 mUnk_9c;
    /* a0 */ s32 mUnk_a0;
    /* a4 */ s32 mUnk_a4;
    /* a8 */ s32 mUnk_a8;
    /* ac */ s32 mUnk_ac;
};

extern Unk02018114 *data_0208adbc;
extern u32 data_0202665c[];
extern Unk02026684 data_02026684;
extern Unk020148b4C data_02026734[];
extern Unk0203c2c4 data_0203c2c4;

extern u32 data_0208b668;
extern s32 (*data_02039824)(void);

extern "C" {
void func_02061958(u32 a);
void func_02060d78(u32 a, u32 b, u32 c);
void func_0204c0b8(void *a);
void func_0205731c(void *a, void *b);
}

void func_02018060(Unk02018114 *a);
void func_020180c0(Unk02018114 *a, s32 b);
void func_02017bb0(Unk02018114 *a, s32 *b);
void func_02018114(Unk02018114 *a);
void func_02018104(Unk02018114 *a);

u32 func_02017134(void *a);
u8 func_0201711c(void *a);
u16 func_02017124(void *a);
u32 func_0201712c(void *a);
void func_02017164(void *a, u32 b);
void func_02017184(void *a, u32 b);
u32 func_02017190(u32 a);
u8 func_02017740(s32 a, s32 b, s32 c);
s32 func_02017274(void);
void func_02017314(void);
void func_0201739c(void);
void func_02017510(void);
void func_02017560(void);
void func_02005910(void);
void func_020051ec(void);
void func_02005198(void);
void func_0200514c(u32 a);
void func_02010094(void);
void func_020123d8(void);
void func_02014a30(void);
void func_02014a44(void);
void func_02006f6c(void);
void func_02006fac(void);
void func_0200a594(void);
void func_0201325c(void);
void func_02011e3c(s32 a);
void func_02012398(u32 a, Unk02012038 *b);
UnkStruct_020148b4 *func_02015624(UnkStruct_020148b4 *a);
