#pragma once

#include "ov010/code_020cd7e0.h"
#include "ov000/code_02099b6c.h"
#include "ov000/code_020abcfc.h"
#include "ov000/code_020a3e04.h"
#include "ov000/code_0209dab8.h"
#include "ov000/code_020af0cc.h"
#include "main/code_0200ce10.h"
#include "main/code_0201e64c.h"
#include "code_01fff93c.h"
#include "code_01ffef50.h"
#include "code_0204c568.h"

class UnkStruct_020cee6c : public UnkStruct_020a11a8 {
public:
    virtual ~UnkStruct_020cee6c();
    void func_ov010_020cee6c();
    void func_ov010_020ceec8();
    void func_ov010_020cef38(u32 a);
    void func_ov010_020cefd0();
    void func_ov010_020cf040(u32 a);
    void func_ov010_020cf0f0(UnkStruct_020986e0 *a);

    /* 30c */ UnkStruct_02039208 mUnk_30c;
    /* 31c */ UnkStruct_02039208 mUnk_31c;
    /* 32c */ u8 pad_32c[0x35c - 0x32c];
    /* 35c */ UnkStruct_02039208 mUnk_35c;
    /* 36c */ UnkStruct_020391e8 mUnk_36c;
    /* 378 */ UnkStruct_020391e8 mUnk_378;
    /* 384 */ UnkStruct_020391e8 mUnk_384;
    /* 390 */ UnkStruct_020391e8 mUnk_390;
    /* 39c */ UnkStruct_020391e8 mUnk_39c;
    /* 3a8 */ u8 pad_3a8[0x3ca - 0x3a8];
    /* 3ca */ u16 mUnk_3ca;
    /* 3cc */ u8 pad_3cc[0x3d3 - 0x3cc];
    /* 3d3 */ u8 mUnk_3d3;
    /* 3d4 */ u8 pad_3d4[0x3dd - 0x3d4];
    /* 3dd */ u8 mUnk_3dd;
    /* 3de */ u8 pad_3de[0x3f4 - 0x3de];
    /* 3f4 */ UnkStruct_020391e8 mUnk_3f4;
    /* 400 */ s32 mUnk_400;
    /* 404 */ u8 mUnk_404;
    /* 405 */ s8 mUnk_405[2];
    /* 407 */ s8 mUnk_407[2];
    /* 409 */ s8 mUnk_409[2];
    /* 40b */ u8 mUnk_40b[2];
    /* 40d */ s8 mUnk_40d[2];
    /* 40f */ u8 mUnk_40f[2];
    /* 411 */ u8 mUnk_411;
    /* 412 */ u8 mUnk_412;
    /* 413 */ u8 mUnk_413;
    /* 414 */ u8 mUnk_414[2];
    /* 416 */ u8 mUnk_416[2];
    /* 418 */ u8 mUnk_418;
    /* 419 */ u8 pad_419;
    /* 41a */ u16 mUnk_41a;
};

class UnkStruct_020cf544;
typedef void (UnkStruct_020cf544::*Unk020cf544Fn)();

class UnkStruct_020cf544 : public UnkStruct_020cee6c {
public:
    UnkStruct_020cf544() {}
    virtual ~UnkStruct_020cf544();
    BOOL func_ov010_020cf674();
    void func_ov010_020cf698();
    BOOL func_ov010_020cf69c();
    BOOL func_ov010_020cf79c();
    BOOL func_ov010_020cf808();
    BOOL func_ov010_020cfb84();
    void func_ov010_020cfd10();
    BOOL func_ov010_020cfdf0();
    BOOL func_ov010_020cfe0c();
    BOOL func_ov010_020cff44();
    void func_ov010_020d0058();

    void func_ov010_020d0288();
    void func_ov010_020d030c();
    void func_ov010_020d03a4();
    void func_ov010_020d0490();
    void func_ov010_020d052c();
    void func_ov010_020d0530();
    BOOL func_ov010_020d06a8();
    BOOL func_ov010_020d07e8();
    void func_ov010_020d08b0();
    BOOL func_ov010_020d08f8(void *a);

    /* 41c */ Unk020abcfc mUnk_41c;
    /* 488 */ Unk020ab18cA mUnk_488;
    /* 4a4 */ u8 pad_4a4[0x4b4 - 0x4a4];
    /* 4b4 */ UnkStruct_02039208 mUnk_4b4;
    /* 4c4 */ UnkStruct_02039208 mUnk_4c4;
    /* 4d4 */ UnkStruct_020391e8 mUnk_4d4;
    /* 4e0 */ Unk020cf544Fn *mUnk_4e0;
    /* 4e4 */ u8 pad_4e4[4];
    /* 4e8 */ s32 mUnk_4e8;
    /* 4ec */ s32 mUnk_4ec;
    /* 4f0 */ s32 mUnk_4f0;
    /* 4f4 */ s32 mUnk_4f4;
    /* 4f8 */ u16 mUnk_4f8;
    /* 4fa */ u8 pad_4fa[0x4fe - 0x4fa];
    /* 4fe */ u16 mUnk_4fe;
    /* 500 */ u16 mUnk_500;
    /* 502 */ u16 mUnk_502;
    /* 504 */ u16 mUnk_504;
    /* 506 */ s16 mUnk_506;
    /* 508 */ u8 mUnk_508;
    /* 509 */ u8 mUnk_509;
    /* 50a */ u8 mUnk_50a;
    /* 50b */ u8 mUnk_50b;
    /* 50c */ u8 mUnk_50c;
    /* 50d */ u8 pad_50d;
    /* 50e */ u8 mUnk_50e;
    /* 50f */ u8 mUnk_50f;
    /* 510 */ s8 mUnk_510;
    /* 511 */ u8 pad_511[3];
};

void func_ov010_020cf194(UnkStruct_020cee6c *a, UnkStruct_020986e0 *b);
void func_ov010_020cf210(UnkStruct_020cee6c *a, UnkStruct_020986e0 *b);
void func_ov010_020cf290(UnkStruct_020cee6c *a, UnkStruct_020986e0 *b);
void func_ov010_020cf384(UnkStruct_020cee6c *a, UnkStruct_020986e0 *b);

extern s32 data_ov010_02121438[2];
extern s32 data_ov010_02121440[3];
extern s32 data_ov010_0212144c[3];
extern u16 data_ov010_02121458[10];
extern s32 data_ov010_0212146c[7];
extern s32 data_ov010_02121488[9];
extern u8 data_ov010_02124020[40];
extern u8 data_ov010_02129348[8];
extern u8 data_ov010_02129350[8];
extern u8 data_ov010_02129360[8];
