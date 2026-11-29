#pragma once

#include "types.h"
#include "ov129/unk_types.h"
#include "ov129/code_020dbc74_ov129.h"
#include "main/code_020030d8.h"

class UnkStruct_0209f540D {
public:
    UnkStruct_0209f540D();
    ~UnkStruct_0209f540D();
    void func_ov127_0209f540();
    void func_ov127_0209f59c();
    void func_ov127_0209f620();
    void func_ov127_0209f828();
    void func_ov127_0209f854();
    void func_ov127_0209f984();
    BOOL func_ov127_0209f9f0();

    /* 00 */ u8 pad_00[0x4];
};

struct Unk02125a7cD {
    /* 00 */ void *mUnk_00;
    /* 04 */ s32 mUnk_04;
};

class UnkStruct_02125ae8D {
public:
    UnkStruct_02125ae8D();
    ~UnkStruct_02125ae8D();
    BOOL func_ov130_02125750();
    BOOL func_ov130_02125760(s32 a);
    void func_ov130_021257a8(s32 a, s32 b);
    void func_ov130_021259e8();
    void func_ov130_02125a7c(Unk02125a7cD *a, s32 b, u8 c, u8 d, u8 e);

    /* 00 */ u8 pad_00[0x10];
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ u8 pad_18[0x4];
    /* 1c */ s32 mUnk_1c;
    /* 20 */ u8 pad_20[0x8];
    /* 28 */ s32 mUnk_28;
    /* 2c */ u16 mUnk_2c;
    /* 2e */ u8 pad_2e[0x1];
    /* 2f */ u8 mUnk_2f;
    /* 30 */ u8 pad_30[0x1];
    /* 31 */ u8 mUnk_31;
    /* 32 */ u8 pad_32[0x1];
    /* 33 */ u8 mUnk_33;
    /* 34 */ u8 pad_34[0x4];
};

struct Unk020def04A {
    Unk020def04A();

    /* 00 */ u8 mUnk_00;
    /* 01 */ u8 mUnk_01;
    /* 02 */ u8 mUnk_02;
    /* 03 */ u8 mUnk_03;
    /* 04 */ s32 mUnk_04;
    /* 08 */ UnkStruct_020391e8 mUnk_08;
    /* 14 */ UnkStruct_020391e8 mUnk_14;
    /* 20 */ UnkStruct_020391e8 mUnk_20;
    /* 2c */ u16 mUnk_2c;
    /* 2e */ u8 pad_2e[0x2];
};

class UnkStruct_020def04;
typedef void (UnkStruct_020def04::*Unk020def04Fn)();

class UnkStruct_020def04 : public UnkStruct_020b979c {
public:
    UnkStruct_020def04();
    BOOL func_ov129_020e05bc();
    virtual s32 func_vd6();
    virtual s32 func_vd9();
    virtual ~UnkStruct_020def04();
    virtual void func_v19(s32 a);
    BOOL func_ov129_020df06c();
    void func_ov129_020df0ac();
    void func_ov129_020df0b0();
    void func_ov129_020df1b0();
    void func_ov129_020df258();
    void func_ov129_020df340();
    void func_ov129_020df994();
    void func_ov129_020dfa68();
    void func_ov129_020dfaa4();
    BOOL func_ov129_020dfad4();
    void func_ov129_020dfbe4(s32 a);
    void func_ov129_020dfc48();

    /* 097c */ Unk020def04A mUnk_097c[21];
    /* 0d6c */ UnkStruct_020bfab8 mUnk_0d6c;
    /* 0e68 */ UnkStruct_02125ae8D mUnk_0e68;
    /* 0ea0 */ UnkStruct_02125ae8D mUnk_0ea0;
    /* 0ed8 */ UnkStruct_0209f540D mUnk_0ed8;
    /* 0edc */ u8 pad_0edc[0x14f0];
    /* 23cc */ UnkStruct_020bc9b0 mUnk_23cc;
    /* 23e0 */ UnkStruct_020391e8 mUnk_23e0;
    /* 23ec */ UnkStruct_020391e8 mUnk_23ec;
    /* 23f8 */ s32 mUnk_23f8;
    /* 23fc */ u8 mUnk_23fc;
    /* 23fd */ u8 mUnk_23fd;
    /* 23fe */ u8 mUnk_23fe;
    /* 23ff */ u8 mUnk_23ff;
    /* 2400 */ u8 mUnk_2400;
    /* 2401 */ u8 mUnk_2401;
    /* 2402 */ u8 pad_2402[0x2];
    /* 2404 */ s32 mUnk_2404;
    /* 2408 */ s32 mUnk_2408;
    /* 240c */ s32 mUnk_240c;
    /* 2410 */ s32 mUnk_2410;
    /* 2414 */ s32 mUnk_2414;
    /* 2418 */ s32 mUnk_2418;
    /* 241c */ s32 mUnk_241c;
    /* 2420 */ s32 mUnk_2420;
    /* 2424 */ s32 mUnk_2424;
    /* 2428 */ s32 mUnk_2428;
    /* 242c */ u16 mUnk_242c;
    /* 242e */ s16 mUnk_242e;
    /* 2430 */ u8 mUnk_2430;
    /* 2431 */ u8 pad_2431[0x3];
    /* 2434 */ s32 mUnk_2434[4];
    /* 2444 */ u8 mUnk_2444[4];
    /* 2448 */ Unk020def04Fn mUnk_2448;
};

extern s32 data_ov129_02115658[];
extern u16 data_ov129_02115680[];
extern s32 data_ov129_021156c0[];
extern s32 data_ov129_021156d8[];
extern s32 data_ov129_021156f0[];
extern s32 data_ov129_02115708[];
extern s32 data_ov129_02115720[];
extern s32 data_ov129_02115738[];
extern s32 data_ov129_0211576c[];
extern Unk02125a7cD data_ov129_02120d08;
extern Unk02125a7cD data_ov129_02120d10;
extern void *data_ov129_02120df0[];
extern void *data_ov129_02120d60[];
extern void *data_ov129_02120ccc[];
void func_ov127_0209cd2c(s32 a, s16 b, UnkStruct_020030d8 *c, UnkStruct_020030d8 *d, UnkStruct_020030d8 *e,
                         void (*f)());
UnkStruct_020dbc74 *func_ov129_020deec4(void);
UnkStruct_020def04 *func_ov129_020e093c(void);
