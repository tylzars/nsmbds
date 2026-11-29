#pragma once

#include "types.h"
#include "ov129/unk_types.h"
#include "ov129/code_020b9e04_ov129.h"
#include "ov129/code_020d5f98_ov129.h"
#include "ov129/code_020d74a4_ov129.h"

typedef struct Unk0211554c {
    /* 00 */ s32 mUnk_00[3];
} Unk0211554c;

extern Unk0211554c data_ov129_0211554c;
extern Unk0211554c data_ov129_02115558;
extern Unk020d9000Fn data_ov129_021197c8;
extern u8 data_ov129_021155d8[];
extern void **data_ov129_02119964;
extern s32 data_ov129_02121d98;

u8 func_ov129_020d9e04(void);

class UnkStruct_020d9314 {
public:
    UnkStruct_020d9314();
    ~UnkStruct_020d9314();
    virtual void func_v0(UnkStruct_020391e8 *a);
    virtual void func_v1();
    virtual s32 func_v2();
    void func_ov129_020d97b8();
    void func_ov129_020d9bec();
    void func_ov129_020d9cf4(UnkStruct_020391e8 *a, s32 b);

    /* 04 */ UnkStruct_020391e8 mUnk_04;
    /* 10 */ UnkStruct_020391e8 mUnk_10;
    /* 1c */ UnkStruct_020391e8 mUnk_1c;
    /* 28 */ UnkStruct_020391e8 mUnk_28;
    /* 34 */ UnkStruct_020391e8 mUnk_34;
    /* 40 */ s32 mUnk_40;
    /* 44 */ s32 mUnk_44;
    /* 48 */ s16 mUnk_48;
    /* 4a */ u8 mUnk_4a;
    /* 4b */ u8 mUnk_4b;
    /* 4c */ u8 mUnk_4c;
    /* 4d */ u8 mUnk_4d;
    /* 4e */ u8 mUnk_4e;
    /* 4f */ u8 mUnk_4f;
    /* 50 */ u8 mUnk_50;
    /* 51 */ u8 mUnk_51;
    /* 52 */ u8 pad_52[0x2];
};

class UnkStruct_020d977c : public UnkStruct_020bc97c {
public:
    UnkStruct_020d977c();
    ~UnkStruct_020d977c();
    virtual void func_v0(s32 a, s32 b);
    virtual void func_v1(s32 a);
    virtual UnkStruct_020391e8 func_v2();
    virtual UnkStruct_020391e8 func_v3();
    virtual UnkStruct_020391e8 func_v4();
    virtual UnkStruct_020391e8 func_v5();
    void func_ov129_020d93d8(Unk020391e8 *a);

    /* 74 */ UnkStruct_020391e8 mUnk_74;
    /* 80 */ UnkStruct_020391e8 mUnk_80;
    /* 8c */ s32 mUnk_8c;
};

class UnkStruct_020d917c : public UnkStruct_020b979c {
public:
    virtual ~UnkStruct_020d917c();
    void func_ov129_020d9800();

    /* 97c */ u8 pad_97c[0x10];
    /* 98c */ UnkStruct_020bbea0 mUnk_98c[32];
    /* 118c */ UnkStruct_020bba38 mUnk_118c;
    /* 129c */ u8 pad_129c[0x14];
    /* 12b0 */ UnkStruct_0209dcacD mUnk_12b0;
    /* 1620 */ UnkStruct_020d9314 mUnk_1620[5];
    /* 17c4 */ UnkStruct_020d977c mUnk_17c4[4];
    /* 1a04 */ u8 pad_1a04[0x4];
    /* 1a08 */ UnkStruct_020391e8 mUnk_1a08;
};

UnkStruct_020d9000 *func_ov129_020d9000(void);
BOOL func_ov129_020d937c(UnkStruct_020d977c *a);
BOOL func_ov129_020d947c(UnkStruct_020d977c *a, s16 *b);
