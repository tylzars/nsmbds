#pragma once

#include "types.h"
#include "ov000/code_020986e0.h"
#include "ov000/code_020a0500.h"
#include "main/code_02018fb8.h"

class UnkStruct_0218df24;
typedef s32 (UnkStruct_0218df24::*Unk0218df24Fn)(s32);

class UnkStruct_0218e058 {
public:
    UnkStruct_0218e058();
    ~UnkStruct_0218e058();
    BOOL func_ov120_0218d6cc(UnkStruct_0218df24 *a);
    BOOL func_ov120_0218d71c(UnkStruct_0218df24 *a);
    void func_ov120_0218d780();
    void func_ov120_0218d7e0();

    /* 00 */ u8 mUnk_00;
    /* 01 */ u8 mUnk_01;
    /* 02 */ u8 pad_02[2];
    /* 04 */ s32 mUnk_04;
    /* 08 */ UnkStruct_0218df24 *mUnk_08[12];
};

class UnkStruct_020a4820;

class UnkStruct_0218df24 : public UnkStruct_020986e0 {
public:
    UnkStruct_0218df24() {}
    virtual ~UnkStruct_0218df24() {}
    virtual s32 func_v0();
    virtual s32 func_v3();
    virtual s32 func_v9();
    virtual void func_v12();
    virtual s32 func_v15();
    virtual BOOL func_v20();
    virtual BOOL func_v59(UnkStruct_020a4820 *a, UnkStruct_020a4820 *b);
    void func_ov120_0218caa8();
    void func_ov120_0218caf0();
    void func_ov120_0218ccf8();
    s32 func_ov120_0218d120(s32 *a, u8 *b, u32 c);
    void func_ov120_0218d1b8();
    s32 func_ov120_0218d230(s32 a);
    s32 func_ov120_0218d250(s32 a);
    s32 func_ov120_0218d26c(s32 a);
    s32 func_ov120_0218d28c(s32 a);
    s32 func_ov120_0218d2a4(s32 a);
    s32 func_ov120_0218d2bc(s32 a);
    void func_ov120_0218d2d4();
    BOOL func_ov120_0218d5e0();

    /* 3f4 */ s8 mUnk_3f4;
    /* 3f5 */ u8 pad_3f5[3];
    /* 3f8 */ UnkStruct_02019948 mUnk_3f8;
    /* 488 */ UnkStruct_020a4820 mUnk_488;
    /* 538 */ UnkStruct_020a4820 mUnk_538;
    /* 5e8 */ u8 pad_5e8[0xa];
    /* 5f2 */ s8 mUnk_5f2;
    /* 5f3 */ u8 mUnk_5f3;
    /* 5f4 */ s32 mUnk_5f4;
    /* 5f8 */ Unk0218df24Fn mUnk_5f8;
    /* 600 */ Unk0218df24Fn mUnk_600;
    /* 608 */ u32 mUnk_608;
    /* 60c */ u32 mUnk_60c;
    /* 610 */ s32 mUnk_610;
    /* 614 */ s32 mUnk_614;
    /* 618 */ s32 mUnk_618;
    /* 61c */ s32 mUnk_61c;
};

struct Unk0218ded4 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ Unk0218df24Fn mUnk_04;
};

extern UnkStruct_0218e058 data_ov120_0218e058[3];
extern u8 data_ov120_0218e040;
extern s32 data_ov120_0218de40;
extern const Unk020a47a0 data_ov120_0218db50;
extern const Unk020a47a0 data_ov120_0218db6c;
extern const Unk020a47a0 data_ov120_0218db88;
extern const Unk020a47a0 data_ov120_0218dba4;
extern const Unk020a47a0 data_ov120_0218dbc0;
extern const Unk020a47a0 data_ov120_0218dbdc;
extern const Unk020a47a0 data_ov120_0218dbf8;
extern const Unk020a47a0 data_ov120_0218dc14;
extern const s16 data_ov120_0218dc30[28];
extern const s16 data_ov120_0218dca8[48];
extern const s16 data_ov120_0218dd08[112];

void func_ov010_020f982c(s32 a, u8 b);
void func_ov054_021646e0(s32 a, s32 b);

extern Unk0218df24Fn data_ov120_0218de44;
extern Unk0218df24Fn data_ov120_0218de4c;
extern Unk0218df24Fn data_ov120_0218de54;
extern Unk0218df24Fn data_ov120_0218de5c;
extern Unk0218df24Fn data_ov120_0218de64;
extern Unk0218df24Fn data_ov120_0218de6c;
