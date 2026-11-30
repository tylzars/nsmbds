#pragma once

#include "types.h"
#include "ov129/unk_types.h"
#include "ov129/code_020bdbb0_ov129.h"
#include "main/code_020a0edc.h"
#include "main/code_02003bf8.h"
#include "ov000/code_02099b6c.h"

class UnkStruct_020c3294;

typedef void (UnkStruct_020c3294::*Unk020c3294Fn)();

class UnkStruct_ov129_020a4f78D {
public:
    UnkStruct_ov129_020a4f78D();
    ~UnkStruct_ov129_020a4f78D() {
    }
    virtual UnkStruct_02039208 *func_v0() = 0;
    virtual UnkStruct_02039208 *func_v1() = 0;
    virtual UnkStruct_02039208 *func_v2() = 0;
    virtual BOOL func_v3() = 0;
    virtual void func_v4();

    /* 04 */ UnkStruct_02039208 mUnk_04;
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
    /* 1c */ u16 mUnk_1c;
};

class UnkStruct_020c3294 : public UnkStruct_ov129_020a4f78D {
public:
    UnkStruct_020c3294();
    ~UnkStruct_020c3294();
    virtual UnkStruct_02039208 *func_v0();
    virtual UnkStruct_02039208 *func_v1();
    virtual UnkStruct_02039208 *func_v2();
    virtual BOOL func_v3();
    void func_ov129_020c3098();
    BOOL func_ov129_020c3130();
    void func_ov129_020c1894();
    UnkStruct_020391e8 func_ov129_020c18e4();
    void func_ov129_020c190c();
    void func_ov129_020c1968();
    void func_ov129_020c19d4();
    void func_ov129_020c1a78();
    void func_ov129_020c30a4();
    void func_ov129_020c1ab4();
    void func_ov129_020c1bc8();
    void func_ov129_020c1ed0();
    void func_ov129_020c2254();
    void func_ov129_020c252c();
    void func_ov129_020c2790();
    void func_ov129_020c28a4();
    void func_ov129_020c2a0c();
    void func_ov129_020c2a88();
    void func_ov129_020c2c1c();
    void func_ov129_020c2cb8();
    void func_ov129_020c2f4c();
    void func_ov129_020c2f70();
    void func_ov129_020c2fcc(s16 a);
    void func_ov129_020c2ffc(s32 a, s32 b);
    void func_ov129_020c3020(s32 a, s32 b);
    void func_ov129_020c3048();
    void func_ov129_020c3928(s32 a);
    void func_ov129_020c393c(s32 a);
    BOOL func_ov129_020c3a2c(s32 b);

    /* 20 */ UnkStruct_02039208 mUnk_20;
    /* 30 */ UnkStruct_02039208 mUnk_30;
    /* 40 */ UnkStruct_02039208 mUnk_40;
    /* 50 */ s32 mUnk_50;
    /* 54 */ u8 pad_54[0x4];
    /* 58 */ s32 mUnk_58;
    /* 5c */ s32 mUnk_5c;
    /* 60 */ s32 mUnk_60;
    /* 64 */ s32 mUnk_64;
    /* 68 */ s32 mUnk_68;
    /* 6c */ s32 mUnk_6c;
    /* 70 */ UnkStruct_020391f8 mUnk_70;
    /* 7c */ s16 mUnk_7c;
    /* 7e */ s16 mUnk_7e;
    /* 80 */ u32 mUnk_80;
    /* 84 */ s32 mUnk_84;
    /* 88 */ s32 mUnk_88;
    /* 8c */ s32 mUnk_8c;
    /* 90 */ s16 mUnk_90;
    /* 92 */ s16 mUnk_92;
    /* 94 */ Unk020c3294Fn mUnk_94;
    /* 9c */ UnkStruct_ov129_02125378D mUnk_9c;
};

extern Unk020c3294Fn data_ov129_021188ec;
extern Unk020c3294Fn data_ov129_021188f4;
extern Unk020c3294Fn data_ov129_021188fc;
extern Unk020c3294Fn data_ov129_02118904;
extern Unk020c3294Fn data_ov129_0211890c;
extern Unk020c3294Fn data_ov129_02118914;
extern Unk020c3294Fn data_ov129_0211893c;
extern Unk020c3294Fn data_ov129_0211894c;
extern Unk020c3294Fn data_ov129_02118924;
extern Unk020c3294Fn data_ov129_0211892c;
extern Unk020c3294Fn data_ov129_02118934;
extern Unk020c3294Fn data_ov129_02118944;
extern Unk020c3294Fn data_ov129_02118954;
extern Unk020c3294Fn data_ov129_0211895c;
extern Unk020c3294Fn data_ov129_02118964;
extern Unk020c3294Fn data_ov129_0211896c;
extern Unk0205a70c **data_ov129_0211897c[];
extern Unk020c3294Fn data_ov129_02118974;
