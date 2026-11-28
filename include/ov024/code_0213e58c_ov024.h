#pragma once

#include "types.h"
#include "ov000/code_020986e0.h"
#include "ov000/code_02099b6c.h"
#include "ov000/code_020a3e04.h"
#include "ov000/code_020abcfc.h"
#include "ov000/code_020a0500.h"
#include "ov000/code_020b063c.h"
#include "ov000/code_0209dab8.h"
#include "ov000/unk_types.h"
#include "main/code_0200aed8.h"
#include "main/code_0200da60.h"
#include "main/code_02005230.h"
#include "main/code_02009560.h"
#include "main/code_02018fb8.h"
#include "main/code_0201fb30.h"
#include "main/code_0201cd7c.h"
#include "main/code_020018ec.h"
#include "code_0204430c.h"

class UnkStruct_0213f93c;

typedef BOOL (UnkStruct_0213f93c::*Unk0213f93cFn)();

class Unk020a4868 {
public:
    Unk020a4868() {
        func_ov000_020a4868(mUnk_00);
    }
    ~Unk020a4868() {
        func_ov000_020a484c(mUnk_00);
    }

    /* 00 */ u8 mUnk_00[0x14];
    /* 14 */ Unk020a47a0 mUnk_14;
    /* 30 */ u8 pad_30[0x70];
    /* a0 */ u16 mUnk_a0;
    /* a2 */ u8 pad_a2[0xe];
};

class UnkStruct_0213f93c : public UnkStruct_020986e0 {
public:
    UnkStruct_0213f93c() {}
    virtual ~UnkStruct_0213f93c();
    virtual BOOL func_v3();
    virtual BOOL func_v9();
    virtual void func_v12();
    virtual void func_ov000_0209cbf8();
    virtual void func_ov000_02098a10(UnkStruct_02098c78 *a, UnkStruct_020986e0 *b);
    BOOL func_ov024_0213ea14();
    BOOL func_ov024_0213e9a4();
    BOOL func_ov024_0213ec40();
    BOOL func_ov024_0213ecc0();
    void func_ov024_0213ef20();
    BOOL func_ov024_0213ef68(Unk0213f93cFn *a);

    /* 3f4 */ UnkStruct_02019948 mUnk_3f4;
    /* 484 */ UnkStruct_02018c3c mUnk_484;
    /* 4b0 */ Unk0213f93cFn *mUnk_4b0;
    /* 4b4 */ Unk020a4868 mUnk_4b4[32];
    /* 1ab4 */ UnkStruct_02003080 mUnk_1ab4[32];
    /* 1cb4 */ u8 pad_1cb4[4];
    /* 1cb8 */ u16 mUnk_1cb8;
    /* 1cba */ u16 mUnk_1cba;
    /* 1cbc */ u16 mUnk_1cbc;
    /* 1cbe */ u16 mUnk_1cbe;
    /* 1cc0 */ u16 mUnk_1cc0;
    /* 1cc2 */ s8 mUnk_1cc2;
    /* 1cc3 */ u8 pad_1cc3;
};

extern const s16 data_ov024_0213f230[];
extern Unk0213f93cFn data_ov024_0213fac0;

BOOL func_ov024_0213effc(void);
UnkStruct_0213f93c *func_ov024_0213f030(void);
