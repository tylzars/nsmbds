#pragma once

#include "types.h"
#include "registers.h"
#include "ov008/unk_types.h"
#include "ov008/code_020ddd50.h"
#include "main/code_020076ac.h"
#include "main/code_020119e8.h"
#include "main/code_02007f70.h"
#include "main/code_02009560.h"
#include "main/code_0200bed4.h"
#include "main/code_02003bf8.h"
#include "main/code_0201b518.h"
#include "main/code_02013c00.h"
#include "code_01ffef50.h"
#include "code_0206320c.h"
#include "code_02061d7c.h"
#include "code_02063894.h"

typedef struct Unk020ea678 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ u8 mUnk_04;
    /* 05 */ u8 mUnk_05;
    /* 06 */ u8 mUnk_06;
    /* 07 */ u8 mUnk_07;
} Unk020ea678;

class Unk020ee2dcA {
public:
    Unk020ee2dcA() {
        ((UnkStruct_020076ac *) this)->func_02008558();
    }
    ~Unk020ee2dcA() {
        func_0201413c((UnkStruct_020076ac *) this);
    }

    /* 000 */ u8 pad_000[0x5c8];
};

class Unk020ee2dcB {
public:
    ~Unk020ee2dcB() {
        ((UnkStruct_02018f28 *) this)->UnkStruct_02018f28::~UnkStruct_02018f28();
    }

    /* 00 */ UnkStruct_02018f28 mUnk_00;
    /* 18 */ u8 pad_18[8];
};

class Unk020ee2dcC {
public:
    /* 00 */ UnkStruct_02018fb8 mUnk_00;
    /* c4 */ UnkStruct_02039208 mUnk_c4;
    /* d4 */ u8 pad_d4[0x8];
    /* dc */ Unk020ee2dcA mUnk_dc;
};

class Unk020ee2dcD {
public:
    /* 00 */ UnkStruct_02018fb8 mUnk_00;
    /* c4 */ Unk020ee2dcB mUnk_c4;
    /* e4 */ UnkStruct_02039208 mUnk_e4;
    /* f4 */ u8 pad_f4[0x8];
};

class Unk020ee2dcE {
public:
    /* 00 */ UnkStruct_020194e0 mUnk_00;
    /* a8 */ UnkStruct_020194e0 mUnk_a8;
    /* 150 */ UnkStruct_02018c3c mUnk_150;
    /* 17c */ u8 pad_17c[0x20];
};

class UnkStruct_020ee2dc : public UnkStruct_020a0edc {
public:
    virtual ~UnkStruct_020ee2dc();
    virtual BOOL func_ov008_020e1bf0();
    virtual s32 func_v1();
    virtual void func_v2(s32 a);
    virtual BOOL func_ov008_020e1b60();
    virtual s32 func_v4();
    virtual void func_v5();
    virtual BOOL func_ov008_020e1bc0();
    virtual s32 func_v7();
    virtual void func_v8();
    virtual BOOL func_ov008_020e1b90();
    virtual s32 func_v10();
    virtual void func_v11();
    virtual void func_v12();
    virtual s32 func_v13(s32 a, s32 b);
    virtual s32 func_v14(s32 a, s32 b);
    virtual BOOL func_ov008_020e1c5c();

    /* 120 */ Unk020ee2dcC mUnk_120;
    /* 7c4 */ Unk020ee2dcD mUnk_7c4;
    /* 8c0 */ Unk020ee2dcE mUnk_8c0;
};

class UnkStruct_020e0590 : public UnkStruct_02018fb8 {
public:
    void func_ov008_020e0558();
    BOOL func_ov008_020e0564();
    void func_ov008_020e0590();
    void func_ov008_020e05ec();
    BOOL func_ov008_020e06f4();
    void func_ov008_020e0634();
    BOOL func_ov008_020e0834(s32 a);
    void func_ov008_020e0730();
    BOOL func_ov008_020e0760();
    void func_ov008_020e0768();
    BOOL func_ov008_020e090c();
    BOOL func_ov008_020e0914();
    BOOL func_ov008_020e09ac();
    BOOL func_ov008_020e09c8();
    BOOL func_ov008_020e0a24();

    /* c4 */ u8 pad_c4[0x20];
    /* e4 */ UnkStruct_02039208 mUnk_e4;
    /* f4 */ u8 pad_f4[0x4];
    /* f8 */ s32 mUnk_f8;
};

extern Unk020ea678 data_ov008_020ea678[];
extern u8 data_ov008_020ea3a8[];
extern u8 data_ov008_020ea410[];
extern u16 data_ov008_020ea478[];
extern u16 data_ov008_020e9c48[];
extern Unk0200bed4A data_ov008_020e9c68;
extern u8 data_ov008_020eaa10[];
extern u16 data_ov008_020ee8a0;
extern s32 data_ov008_020ee8b8;
extern u8 data_ov008_020ee8de[];
extern s32 data_ov008_020ee8e4[];
extern u8 data_ov008_020ee9a4[];
extern u16 data_ov008_020eeb64[];
extern s32 data_ov008_020eec64[];
extern s32 data_ov008_020eee64[];
extern s32 data_ov008_020ef064[];
extern s32 data_ov008_020efa64[];
extern u8 data_ov008_020f1468;
extern u8 data_ov008_020f146c;

void func_ov008_020df58c(void);
BOOL func_ov008_020df5f4(void);
BOOL func_ov008_020df638(s32 a);
void func_ov008_020df738(void);
void func_ov008_020df7d0(s32 a, s32 b);
s32 func_ov008_020df81c(s32 a);
BOOL func_ov008_020df8e8(void);
BOOL func_ov008_020df92c(s32 a);
void func_ov008_020e023c(void);
void func_ov008_020dfa74(s32 a);
void func_ov008_020dfb10(s32 a, s32 b);
BOOL func_ov008_020dfc08(void);
void func_ov008_020dfcc0(s32 a);
void func_ov008_020dfe5c(s32 a, u8 *b, s32 c);
s32 func_ov008_020e035c(u8 *a, s32 b);
s32 func_ov008_020e03b0(u32 a);
s32 func_ov008_020e03d4(u32 a);
void func_ov008_020e0534(UnkStruct_02039208 *a);
