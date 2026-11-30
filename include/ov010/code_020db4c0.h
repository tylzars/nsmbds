#pragma once

#include "ov010/unk_types.h"
#include "ov010/code_020d9fe4.h"
#include "ov012/code_02130e10.h"
#include "ov000/code_020abcfc.h"
#include "main/code_0200a234.h"
#include "main/code_02018b1c.h"

class UnkStruct_02125918;
typedef BOOL (UnkStruct_02125918::*Unk02125918Fn)(s32);

class UnkStruct_02125918 : public UnkStruct_021257d0 {
public:
    UnkStruct_02125918() {
    }
    virtual ~UnkStruct_02125918();
    virtual BOOL func_ov010_020db768();
    virtual BOOL func_ov010_020db648();
    virtual BOOL func_ov010_020db664();
    virtual BOOL func_ov010_020db720();
    BOOL func_ov010_020db9a0(s32 a);
    BOOL func_ov010_020dbab8(s32 a);
    void func_ov010_020dbb64(s32 a);
    BOOL func_ov010_020dbba0(Unk02125918Fn a, s32 b);

    /* 430 */ UnkStruct_020030e8 mUnk_430;
    /* 4a0 */ s32 mUnk_4a0[2];
    /* 4a8 */ UnkStruct_02039208 mUnk_4a8;
    /* 4b8 */ UnkStruct_02039208 mUnk_4b8;
    /* 4c8 */ Unk02125918Fn mUnk_4c8;
    /* 4d0 */ s32 mUnk_4d0;
    /* 4d4 */ s32 mUnk_4d4;
    /* 4d8 */ s16 mUnk_4d8;
    /* 4da */ s8 mUnk_4da;
    /* 4db */ u8 mUnk_4db;
    /* 4dc */ u8 mUnk_4dc;
    /* 4dd */ u8 pad_4dd[3];
};

class UnkStruct_02125a6c;
typedef BOOL (UnkStruct_02125a6c::*Unk02125a6cFn)(s32);

class UnkStruct_02125a6c : public UnkStruct_021257d0 {
public:
    UnkStruct_02125a6c() {
    }
    virtual ~UnkStruct_02125a6c();
    virtual BOOL func_ov010_020dc094();
    virtual BOOL func_ov010_020dbf1c();
    virtual BOOL func_ov010_020dbf40();
    virtual BOOL func_ov010_020dc008();
    virtual BOOL func_ov010_020dbe6c();
    BOOL func_ov010_020dc298(s32 a);
    BOOL func_ov010_020dc3b0(s32 a);
    void func_ov010_020dc458(s32 a);
    BOOL func_ov010_020dc48c(Unk02125a6cFn a, s32 b);

    /* 430 */ Unk02125a6cFn mUnk_430;
    /* 438 */ UnkStruct_020030e8 mUnk_438;
    /* 4a8 */ Unk0200ace4 mUnk_4a8;
    /* 4b8 */ UnkStruct_02039208 mUnk_4b8;
    /* 4c8 */ s32 mUnk_4c8;
    /* 4cc */ s32 mUnk_4cc[2];
    /* 4d4 */ s32 mUnk_4d4;
    /* 4d8 */ s32 mUnk_4d8;
    /* 4dc */ s32 mUnk_4dc;
    /* 4e0 */ s16 mUnk_4e0;
    /* 4e2 */ s16 mUnk_4e2;
    /* 4e4 */ s8 mUnk_4e4;
    /* 4e5 */ u8 mUnk_4e5;
    /* 4e6 */ u8 pad_4e6[2];
};

class UnkStruct_02125b80 : public UnkStruct_020986e0 {
public:
    virtual ~UnkStruct_02125b80() {
    }
    virtual BOOL func_ov010_020dc774();
    virtual void func_ov010_020dc7b4();
    void func_ov010_020dc758(s32 a, s32 b);

    /* 3f4 */ UnkStruct_02018b68 mUnk_3f4[5];
    /* 41c */ u8 pad_41c[0x4bc - 0x41c];
};

class UnkStruct_02125c9c;
typedef BOOL (UnkStruct_02125c9c::*Unk02125c9cFn)();

class UnkStruct_02125c9c : public UnkStruct_02125b80 {
public:
    virtual ~UnkStruct_02125c9c();
    virtual BOOL func_ov010_020dc90c();
    virtual BOOL func_ov010_020dc930();
    virtual BOOL func_ov010_020dc970();
    virtual BOOL func_ov010_020dc99c();

    /* 4bc */ Unk020abcfc mUnk_4bc;
    /* 528 */ Unk02125c9cFn mUnk_528;
    /* 530 */ s32 mUnk_530;
};

extern Unk02125918Fn data_ov010_021258dc;
extern Unk02125918Fn data_ov010_021258e4;
extern Unk02125918Fn data_ov010_021258ec;
extern Unk02125918Fn data_ov010_021258f4;
extern Unk02125918Fn data_ov010_021258fc;
extern Unk02125a6cFn data_ov010_02125a24;
extern Unk02125a6cFn data_ov010_02125a2c;
extern Unk02125a6cFn data_ov010_02125a34;
extern Unk02125a6cFn data_ov010_02125a3c;
extern Unk02125a6cFn data_ov010_02125a44;
extern s16 data_ov010_02121720[2];
extern s16 data_ov010_02121724[2];

BOOL func_ov010_020db4c0(void);
UnkStruct_02125918 *func_ov010_020dbc84(void);
UnkStruct_02125a6c *func_ov010_020dc560(void);
UnkStruct_02125a6c *func_ov010_020dc5e0(void);
BOOL func_ov010_020dc7c4(void);

void func_ov010_020f8f70(UnkStruct_02018b68 *a, s32 b, s32 c, s32 d);
BOOL func_ov010_020f9620(UnkStruct_02018b68 *a);
void func_ov010_020f966c(void);
