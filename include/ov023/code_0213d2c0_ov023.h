#pragma once

#include "types.h"
#include "ov023/code_0213bf00_ov023.h"
#include "ov000/code_020abcfc.h"
#include "main/code_02003bf8.h"
#include "main/code_02018b1c.h"
#include "code_01ffe660.h"
#include "itcm/code_01fff93c.h"
#include "main/code_02021d78.h"
#include "main/code_02009560.h"

class UnkStruct_0213ed58;

typedef BOOL (UnkStruct_0213ed58::*Unk0213ed58Fn)(s32);

extern Unk0213ec04Fn data_ov023_0213ebe8;
extern Unk0213ec04Fn data_ov023_0213ebe0;
extern const s16 data_ov023_0213eadc[2];
extern const s32 data_ov023_0213eae0[3];
extern const s32 data_ov023_0213eaec[3];
extern const Unk020a47a0 data_ov023_0213eaf8;
extern const s16 data_ov023_0213eb80[2];
extern const s32 data_ov023_0213eb84[2];
extern const s32 data_ov023_0213eb8c[3];
extern const Unk020a47a0 data_ov023_0213eb98;
extern const Unk020a47a0 data_ov023_0213ebb4;
extern Unk0213ed58Fn data_ov023_0213ed10;
extern Unk0213ed58Fn data_ov023_0213ed18;
extern Unk0213ed58Fn data_ov023_0213ed20;
extern Unk0213ed58Fn data_ov023_0213ed28;
extern Unk0213ed58Fn data_ov023_0213ed30;
extern UnkStruct_02039208 data_ov023_0213ee90;
extern u32 data_ov023_0213ee80;

class UnkStruct_0213ed58 : public UnkStruct_020986e0 {
public:
    UnkStruct_0213ed58() {
    }
    virtual ~UnkStruct_0213ed58();
    virtual s32 func_v0();
    virtual s32 func_v3();
    virtual s32 func_v9();
    virtual s32 func_v15();
    virtual BOOL func_v20();
    virtual void func_v56();
    virtual void func_v62(s32 a, s32 b, s32 c, u8 d);
    virtual void func_v63(s32 a, s32 b, s32 c);
    BOOL func_ov023_0213e0fc(s32 a);
    BOOL func_ov023_0213e180(s32 a);
    BOOL func_ov023_0213e1ec(s32 a);
    void func_ov023_0213e2e0();
    void func_ov023_0213e37c();
    void func_ov023_0213e484();
    void func_ov023_0213e490();
    void func_ov023_0213e4c4();
    void func_ov023_0213e58c();
    void func_ov023_0213e5c0();
    void func_ov023_0213e648();
    void func_ov023_0213e680(s32 a);
    BOOL func_ov023_0213e6bc(Unk0213ed58Fn a, s32 b);

    /* 3f4 */ UnkStruct_02019948 mUnk_3f4;
    /* 484 */ UnkStruct_02019948 mUnk_484;
    /* 514 */ UnkStruct_02018f28 mUnk_514;
    /* 52c */ u8 pad_52c[0x534 - 0x52c];
    /* 534 */ UnkStruct_02018f28 mUnk_534;
    /* 54c */ u8 pad_54c[0x554 - 0x54c];
    /* 554 */ Unk0213ed58Fn mUnk_554;
    /* 55c */ UnkStruct_020a4820 mUnk_55c[4];
    /* 81c */ UnkStruct_020030d8 mUnk_81c[4];
    /* 84c */ UnkStruct_020030d8 mUnk_84c[64];
    /* b4c */ s8 mUnk_b4c;
    /* b4d */ u8 mUnk_b4d;
    /* b4e */ u8 mUnk_b4e;
    /* b4f */ u8 mUnk_b4f;
};

BOOL func_ov023_0213dba8(void);
UnkStruct_0201325c *func_ov023_0213dbdc(void);
void func_ov023_0213c1bc(UnkStruct_020a4820 *a, UnkStruct_020a4820 *b);
