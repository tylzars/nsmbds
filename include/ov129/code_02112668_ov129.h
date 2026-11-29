#pragma once

#include "types.h"
#include "ov129/unk_types.h"
#include "ov129/code_0210fc14_ov129.h"
#include "ov129/code_020bba38_ov129.h"
#include "ov129/code_020bf864_ov129.h"
#include "ov129/code_020c17dc_ov129.h"
#include "ov129/code_020c1ab4_ov129.h"
#include "main/code_02010094.h"
#include "main/code_02010d6c.h"
#include "main/code_0200da60.h"
#include "main/code_0200e73c.h"
#include "main/code_02021108.h"
#include "main/code_02003bf8.h"
#include "main/code_0202509c.h"
#include "registers.h"

class UnkStruct_02113934 {
public:
    ~UnkStruct_02113934();

    /* 000 */ u8 pad_000[0x8];
    /* 008 */ UnkStruct_02039208 mUnk_008;
    /* 018 */ UnkStruct_02039208 mUnk_018;
    /* 028 */ UnkStruct_02039208 mUnk_028;
    /* 038 */ UnkStruct_02039208 mUnk_038;
    /* 048 */ UnkStruct_02039208 mUnk_048;
    /* 058 */ UnkStruct_02039208 mUnk_058;
    /* 068 */ u8 pad_068[0x2e0];
};

class UnkStruct_0211ba94 : public UnkStruct_020bf8a4 {
public:
    ~UnkStruct_0211ba94();
    virtual void func_v1();
    virtual void func_v2();
    virtual void func_v3(UnkStruct_020391e8 *a, s16 b);

    /* 10 */ s16 mUnk_10;
    /* 12 */ u8 pad_12[0x2];
    /* 14 */ s32 mUnk_14;
    /* 18 */ u8 pad_18[0xc];
    /* 24 */ UnkStruct_020391e8 mUnk_24;
    /* 30 */ UnkStruct_020391e8 mUnk_30;
    /* 3c */ s32 mUnk_3c;
    /* 40 */ s32 mUnk_40;
    /* 44 */ s16 mUnk_44;
    /* 46 */ s16 mUnk_46;
};

class Unk0211baacA {
public:
    ~Unk0211baacA() {}

    /* 0 */ u32 mUnk_0;
};

class UnkStruct_0211baac : public UnkStruct_020b9ce0 {
public:
    virtual ~UnkStruct_0211baac();

    /* f04 */ u8 pad_f04[0x8];
    /* f0c */ UnkStruct_020c3294 mUnk_f0c[3];
    /* 12e4 */ UnkStruct_02113934 mUnk_12e4[6];
    /* 2694 */ UnkStruct_0211ba94 mUnk_2694[8];
    /* 28d4 */ u8 mUnk_28d4[0x110];
    /* 29e4 */ u8 pad_29e4[0x14];
    /* 29f8 */ Unk0211baacA mUnk_29f8[4];
    /* 2a08 */ Unk0211baacA mUnk_2a08[4];
};

extern s32 data_ov129_0211b99c[];
extern void *data_ov127_020b387c[];

UnkStruct_02110428 *func_ov129_02113768();
