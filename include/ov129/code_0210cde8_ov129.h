#pragma once

#include "types.h"
#include "registers.h"
#include "ov129/unk_types.h"
#include "ov129/code_020b8920_ov129.h"
#include "ov129/code_020bba38_ov129.h"
#include "ov129/code_020bfab8_ov129.h"
#include "ov129/code_02107dfc_ov129.h"
#include "ov129/code_0210926c_ov129.h"
#include "ov129/code_0210a7b8_ov129.h"
#include "ov129/code_020e7774_ov129.h"
#include "main/code_02003bf8.h"
#include "main/code_0200da60.h"
#include "main/code_0202509c.h"
#include "code_02061d7c.h"
#include "code_02066e64.h"
#include "code_02067258.h"

class UnkStruct_0210d70c {
public:
    ~UnkStruct_0210d70c();
    void func_ov129_0210fae0();
    void func_ov129_0210fbf8();

    /* 00 */ u8 pad_00[0x4];
    /* 04 */ UnkStruct_020391e8 mUnk_04;
    /* 10 */ UnkStruct_020391e8 mUnk_10;
    /* 1c */ UnkStruct_020391e8 mUnk_1c;
    /* 28 */ UnkStruct_020391e8 mUnk_28;
    /* 34 */ UnkStruct_020391e8 mUnk_34;
    /* 40 */ UnkStruct_020391e8 mUnk_40;
    /* 4c */ u8 pad_4c[0x14];
    /* 60 */ UnkStruct_020391e8 mUnk_60;
    /* 6c */ u8 pad_6c[0x4];
};

class UnkStruct_0210d734 {
public:
    ~UnkStruct_0210d734();

    /* 00 */ UnkStruct_020391e8 mUnk_00;
    /* 0c */ UnkStruct_020391e8 mUnk_0c;
    /* 18 */ u8 pad_18[0x4];
};

class UnkStruct_0210d748 {
public:
    ~UnkStruct_0210d748();
    void func_ov129_0210f438(UnkStruct_020391e8 *a, s32 b, UnkStruct_020391e8 *c);

    /* 00 */ UnkStruct_020391e8 mUnk_00;
    /* 0c */ u8 pad_0c[0x4];
    /* 10 */ UnkStruct_020391e8 mUnk_10;
    /* 1c */ u8 pad_1c[0xc];
};

class UnkStruct_0210d5cc;
typedef void (UnkStruct_0210d5cc::*Unk0210d5ccFn)();

class UnkStruct_0210d5cc : public UnkStruct_020b9698 {
public:
    virtual ~UnkStruct_0210d5cc();
    void func_ov129_0210d75c();
    void func_ov129_0210d8c4();
    void func_ov129_0210da30();
    void func_ov129_0210ddec();
    void func_ov129_0210de2c();
    void func_ov129_0210defc();
    void func_ov129_0210df6c();
    void func_ov129_0210e684();
    void func_ov129_0210e6a4();
    void func_ov129_0210e790();

    /* c0 */ UnkStruct_020bfab8 mUnk_c0;
    /* 1bc */ UnkStruct_0210d70c mUnk_1bc[4];
    /* 37c */ UnkStruct_0210d734 mUnk_37c[64];
    /* a7c */ UnkStruct_0210d748 mUnk_a7c[64];
    /* 147c */ s32 mUnk_147c;
    /* 1480 */ s32 mUnk_1480;
    /* 1484 */ u8 pad_1484[0xc];
    /* 1490 */ s32 mUnk_1490;
    /* 1494 */ s32 mUnk_1494;
    /* 1498 */ s32 mUnk_1498;
    /* 149c */ UnkStruct_02125ae8D mUnk_149c;
    /* 14d4 */ UnkStruct_02125ae8D mUnk_14d4;
    /* 150c */ s32 mUnk_150c;
    /* 1510 */ s32 mUnk_1510;
    /* 1514 */ s32 mUnk_1514;
    /* 1518 */ s32 mUnk_1518;
    /* 151c */ s32 mUnk_151c;
    /* 1520 */ s32 mUnk_1520;
    /* 1524 */ u8 pad_1524[0x1];
    /* 1525 */ u8 mUnk_1525;
    /* 1526 */ u8 pad_1526[0x6];
    /* 152c */ Unk0210d5ccFn mUnk_152c;
};

extern Unk02125a7cD data_ov127_020b5494[];
extern Unk02125a7cD data_ov127_020b4ca0[];
extern s32 data_ov129_021160fc[];
extern Unk0210d5ccFn data_ov129_0211b7f8;
extern Unk0210d5ccFn data_ov129_0211b800;
extern Unk0210d5ccFn data_ov129_0211b808;
extern Unk0210d5ccFn data_ov129_0211b810;
extern Unk0210d5ccFn data_ov129_0211b818;
extern Unk0210d5ccFn data_ov129_0211b820;

UnkStruct_021087ac *func_ov129_0210d474();
