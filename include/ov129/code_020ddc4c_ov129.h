#pragma once

#include "types.h"
#include "ov129/unk_types.h"
#include "ov129/code_020dbc74_ov129.h"
#include "main/code_020030d8.h"

class UnkStruct_0209f540D {
public:
    ~UnkStruct_0209f540D();
    void func_ov127_0209f540();
    void func_ov127_0209f59c();

    /* 00 */ u8 pad_00[0x4];
};

class UnkStruct_02125ae8D {
public:
    ~UnkStruct_02125ae8D();

    /* 00 */ u8 pad_00[0x38];
};

struct Unk020def04A {
    /* 00 */ u8 pad_00[0x8];
    /* 08 */ UnkStruct_020391e8 mUnk_08;
    /* 14 */ UnkStruct_020391e8 mUnk_14;
    /* 20 */ UnkStruct_020391e8 mUnk_20;
    /* 2c */ u8 pad_2c[0x4];
};

class UnkStruct_020def04;
typedef void (UnkStruct_020def04::*Unk020def04Fn)();

class UnkStruct_020def04 : public UnkStruct_020b979c {
public:
    virtual ~UnkStruct_020def04();
    BOOL func_ov129_020df06c();
    void func_ov129_020df0ac();
    void func_ov129_020df0b0();
    void func_ov129_020dfbe4(s32 a);

    /* 097c */ Unk020def04A mUnk_097c[21];
    /* 0d6c */ UnkStruct_020bfab8 mUnk_0d6c;
    /* 0e68 */ UnkStruct_02125ae8D mUnk_0e68;
    /* 0ea0 */ UnkStruct_02125ae8D mUnk_0ea0;
    /* 0ed8 */ UnkStruct_0209f540D mUnk_0ed8;
    /* 0edc */ u8 pad_0edc[0x1504];
    /* 23e0 */ UnkStruct_020391e8 mUnk_23e0;
    /* 23ec */ UnkStruct_020391e8 mUnk_23ec;
    /* 23f8 */ u8 pad_23f8[0x7];
    /* 23ff */ u8 mUnk_23ff;
    /* 2400 */ u8 pad_2400[0x18];
    /* 2418 */ s32 mUnk_2418;
    /* 241c */ u8 pad_241c[0x12];
    /* 242e */ s16 mUnk_242e;
    /* 2430 */ u8 pad_2430[0x18];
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
void func_ov127_0209cd2c(s32 a, s16 b, UnkStruct_020030d8 *c, UnkStruct_020030d8 *d, UnkStruct_020030d8 *e,
                         void (*f)());
UnkStruct_020dbc74 *func_ov129_020deec4(void);
