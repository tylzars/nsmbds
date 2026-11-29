#pragma once

#include "types.h"
#include "ov129/unk_types.h"
#include "ov129/code_020bdbb0_ov129.h"
#include "main/code_020a0edc.h"
#include "main/code_02003bf8.h"
#include "ov000/code_02099b6c.h"

class UnkStruct_020c3294;

typedef void (UnkStruct_020c3294::*Unk020c3294Fn)();

class UnkStruct_020c3294 {
public:
    UnkStruct_020c3294();
    virtual UnkStruct_02039208 *func_v0();
    virtual UnkStruct_02039208 *func_v1();
    virtual UnkStruct_02039208 *func_v2();
    virtual BOOL func_v3();
    virtual void func_v4();
    void func_ov129_020c1894();
    UnkStruct_020391e8 func_ov129_020c18e4();
    void func_ov129_020c190c();
    void func_ov129_020c1968();
    void func_ov129_020c19d4();
    void func_ov129_020c1a78();
    void func_ov129_020c30a4();

    /* 04 */ u8 pad_04[0x1c];
    /* 20 */ UnkStruct_02039208 mUnk_20;
    /* 30 */ UnkStruct_02039208 mUnk_30;
    /* 40 */ UnkStruct_02039208 mUnk_40;
    /* 50 */ s32 mUnk_50;
    /* 54 */ u8 pad_54[0x14];
    /* 68 */ s32 mUnk_68;
    /* 6c */ u8 pad_6c[0x4];
    /* 70 */ UnkStruct_020391f8 mUnk_70;
    /* 7c */ s16 mUnk_7c;
    /* 7e */ s16 mUnk_7e;
    /* 80 */ u8 pad_80[0x12];
    /* 92 */ s16 mUnk_92;
    /* 94 */ Unk020c3294Fn mUnk_94;
    /* 9c */ UnkStruct_02125378D mUnk_9c;
};

extern Unk020c3294Fn data_ov129_02118914;
extern Unk020c3294Fn data_ov129_02118974;
