#pragma once

#include "ov010/unk_types.h"
#include "ov010/code_020d0288.h"
#include "ov010/code_020d68cc.h"
#include "ov000/code_020abcfc.h"
#include "ov000/code_0209dab8.h"
#include "main/unk_types.h"
#include "main/code_02009560.h"
#include "main/code_02018fb8.h"
#include "main/code_0200ce10.h"
#include "code_0205a340.h"

class UnkStruct_02125228;
typedef void (UnkStruct_02125228::*Unk02125228Fn)();

class UnkStruct_02125228 : public UnkStruct_020a11a8 {
public:
    virtual ~UnkStruct_02125228();
    virtual BOOL func_ov010_020d8248();
    virtual void func_ov010_020d8244();
    void func_ov010_020d81dc(s32 a);
    void func_ov010_020d8488();
    void func_ov010_020d9dcc(Unk02125228Fn *a);

    /* 30c */ u8 pad_30c[0x3f4 - 0x30c];
    /* 3f4 */ void *mUnk_3f4;
    /* 3f8 */ UnkStruct_02039208 mUnk_3f8;
    /* 408 */ UnkStruct_02039208 mUnk_408;
    /* 418 */ UnkStruct_020391e8 mUnk_418;
    /* 424 */ UnkStruct_020391e8 mUnk_424;
    /* 430 */ Unk02125228Fn *mUnk_430;
    /* 434 */ UnkStruct_02039208 mUnk_434;
    /* 444 */ Unk020abcfc mUnk_444;
    /* 4b0 */ u8 pad_4b0[0x4c0 - 0x4b0];
    /* 4c0 */ s32 mUnk_4c0;
    /* 4c4 */ s32 mUnk_4c4;
    /* 4c8 */ u8 pad_4c8[0x4ce - 0x4c8];
    /* 4ce */ u16 mUnk_4ce;
    /* 4d0 */ u8 pad_4d0[0x4d8 - 0x4d0];
    /* 4d8 */ u8 mUnk_4d8;
    /* 4d9 */ u8 mUnk_4d9;
    /* 4da */ u8 pad_4da[0x4df - 0x4da];
    /* 4df */ u8 mUnk_4df;
    /* 4e0 */ u8 mUnk_4e0;
    /* 4e1 */ u8 pad_4e1[0x4e4 - 0x4e1];
    /* 4e4 */ s8 mUnk_4e4;
};

BOOL func_ov010_020d79a4(void);
BOOL func_ov010_020d79c8(void);
BOOL func_ov010_020d79ec(void);
BOOL func_ov010_020d7a10(void);
BOOL func_ov010_020d7a34(void);
BOOL func_ov010_020d7a54(void);
BOOL func_ov010_020d7a78(void);
BOOL func_ov010_020d7a9c(void);
BOOL func_ov010_020d7ac0(void);
BOOL func_ov010_020d7ae4(void);
BOOL func_ov010_020d7b08(void);
BOOL func_ov010_020d7b2c(void);
BOOL func_ov010_020d7b50(void);
BOOL func_ov010_020d7b74(void);
UnkStruct_02124f7c *func_ov010_020d7b98(void);
UnkStruct_02124f7c *func_ov010_020d7bc4(void);
UnkStruct_02124f7c *func_ov010_020d7bf0(void);
UnkStruct_02124f7c *func_ov010_020d7c1c(void);
UnkStruct_02124f7c *func_ov010_020d7c48(void);
UnkStruct_02124f7c *func_ov010_020d7c74(void);
UnkStruct_02124f7c *func_ov010_020d7ca0(void);
UnkStruct_02124f7c *func_ov010_020d7ccc(void);
UnkStruct_02124f7c *func_ov010_020d7cf8(void);
UnkStruct_02124f7c *func_ov010_020d7d24(void);
UnkStruct_02124f7c *func_ov010_020d7d50(void);
UnkStruct_02124f7c *func_ov010_020d7d7c(void);
UnkStruct_02124f7c *func_ov010_020d7da8(void);
UnkStruct_02124f7c *func_ov010_020d7dd4(void);
UnkStruct_0212509c *func_ov010_020d809c(void);

void func_ov010_020facfc(s32 a, s32 b, u8 c, u8 d);

extern Unk02125228Fn data_ov010_021293f4;
extern s32 data_ov010_0212163c[2];
