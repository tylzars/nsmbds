#pragma once

#include "types.h"
#include "ov010/code_020cd7e0.h"
#include "ov000/code_020986e0.h"
#include "ov000/code_020abcfc.h"
#include "ov000/unk_types.h"
#include "main/code_02018fb8.h"
#include "main/code_020018ec.h"

class UnkStruct_02178464;
class UnkStruct_02098c78;

typedef BOOL (UnkStruct_02178464::*Unk02178464Fn)();

class UnkStruct_02178464 : public UnkStruct_020cee34 {
public:
    virtual ~UnkStruct_02178464();
    BOOL func_ov069_02175dc8();
    virtual BOOL func_v3();
    virtual BOOL func_v15();
    virtual BOOL func_v20();
    virtual BOOL func_v23();
    virtual void func_ov010_020cecc8();
    BOOL func_ov069_021762c8();
    BOOL func_ov069_02176424();
    BOOL func_ov069_02176618();
    BOOL func_ov069_021766cc();
    BOOL func_ov069_021767b0();
    BOOL func_ov069_021769ac();
    BOOL func_ov069_02176ad4();
    BOOL func_ov069_02176bd0();
    BOOL func_ov069_02176d0c();
    BOOL func_ov069_02176f84();
    BOOL func_ov069_02177110();
    void func_ov069_0217723c();
    void func_ov069_021772f0();
    void func_ov069_02177320();
    BOOL func_ov069_02177370(s32 a);
    BOOL func_ov069_02177424();
    BOOL func_ov069_0217743c(s32 a, s32 b);
    BOOL func_ov069_021774a0();
    void func_ov069_021774ec();
    void func_ov069_02177600();
    void func_ov069_02177718();
    void func_ov069_02177864();
    void func_ov069_02177b84();
    void func_ov069_02177c08();
    virtual void func_ov000_0209c9d0(s32 a, s32 b, s32 c, u8 d);
    virtual void func_ov000_0209cbf8();
    virtual void func_ov000_0209d2a0();
    virtual void func_ov000_0209d84c();
    virtual void func_ov000_0209ce08();
    virtual void func_ov000_0209cfc0();
    virtual void func_ov000_02098a90(UnkStruct_02098c78 *a, UnkStruct_020986e0 *b);
    virtual void func_ov000_02098a10(UnkStruct_02098c78 *a, UnkStruct_020986e0 *b);
    void func_ov069_02178010();
    BOOL func_ov069_02178058(Unk02178464Fn *a);

    /* 4bc */ UnkStruct_02019948 mUnk_4bc;
    /* 54c */ UnkStruct_02018c3c mUnk_54c;
    /* 578 */ UnkStruct_02018c3c mUnk_578;
    /* 5a4 */ UnkStruct_020030e8 mUnk_5a4;
    /* 614 */ u8 pad_614[8];
    /* 61c */ Unk020abcfc mUnk_61c;
    /* 688 */ Unk020ab18cA mUnk_688;
    /* 6a4 */ Unk020abcfcB mUnk_6a4;
    /* 6b4 */ Unk020abcfcB mUnk_6b4;
    /* 6c4 */ UnkStruct_02039208 mUnk_6c4;
    /* 6d4 */ Unk02178464Fn *mUnk_6d4;
    /* 6d8 */ s32 mUnk_6d8;
    /* 6dc */ s32 mUnk_6dc;
    /* 6e0 */ s32 mUnk_6e0;
    /* 6e4 */ s32 mUnk_6e4;
    /* 6e8 */ u16 mUnk_6e8;
    /* 6ea */ u16 mUnk_6ea;
    /* 6ec */ u16 mUnk_6ec;
    /* 6ee */ u16 mUnk_6ee;
    /* 6f0 */ u16 mUnk_6f0;
    /* 6f2 */ u16 mUnk_6f2;
    /* 6f4 */ u16 mUnk_6f4;
    /* 6f6 */ u16 mUnk_6f6;
    /* 6f8 */ u16 mUnk_6f8;
    /* 6fa */ u16 mUnk_6fa;
    /* 6fc */ u16 mUnk_6fc;
    /* 6fe */ u16 mUnk_6fe;
    /* 700 */ u16 mUnk_700;
    /* 702 */ u16 mUnk_702;
    /* 704 */ s8 mUnk_704;
    /* 705 */ u8 pad_705[3];
};

void func_ov069_02177a7c(UnkStruct_02178464 *a, Unk02020608 *b);
void func_ov069_02177adc(UnkStruct_02178464 *a, Unk02020608 *b);
BOOL func_ov069_021780e4();
UnkStruct_02178464 *func_ov069_02178148();

extern Unk02178464Fn data_ov069_02178580;
extern Unk02178464Fn data_ov069_02178588;
extern Unk02178464Fn data_ov069_02178590;
extern Unk02178464Fn data_ov069_02178598;
extern Unk02178464Fn data_ov069_021785a0;
extern Unk02178464Fn data_ov069_021785a8;
extern Unk02178464Fn data_ov069_021785b0;
extern Unk02178464Fn data_ov069_021785b8;
extern Unk02178464Fn data_ov069_021785c0;
extern Unk02178464Fn data_ov069_021785c8;
extern Unk02178464Fn data_ov069_021785d0;
extern s32 data_ov069_021781d4[];
extern s32 data_ov069_021781dc[];
extern s32 data_ov069_021781e4[];
extern s32 data_ov069_021781f4[];
extern s32 data_ov069_02178208[];
extern s32 data_ov069_0217821c[];
extern Unk0201bc50A data_ov069_02178444;
extern Unk020abcfcB data_ov069_021781ec;
extern Unk020a47a0 data_ov069_02178230;
