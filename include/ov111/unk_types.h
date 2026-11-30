#pragma once

#include "types.h"
#include "main/unk_types.h"
#include "main/code_0200bed4.h"
#include "main/code_0200a234.h"
#include "main/code_020018ec.h"
#include "main/code_020030d8.h"
#include "ov000/code_020986e0.h"
#include "ov000/code_020abcfc.h"
#include "ov010/code_020ced44.h"

class UnkStruct_0218a640 : public UnkStruct_020986e0 {
public:
    UnkStruct_0218a640() {
    }
    virtual ~UnkStruct_0218a640() {
    }

    /* 3f4 */ UnkStruct_020391e8 mUnk_3f4;
    /* 400 */ u8 pad_400[5];
    /* 405 */ s8 mUnk_405;
    /* 406 */ s8 mUnk_406;
    /* 407 */ s8 mUnk_407;
    /* 408 */ s8 mUnk_408;
    /* 409 */ u8 pad_409[9];
    /* 412 */ u8 mUnk_412;
    /* 413 */ u8 pad_413[9];
};

class UnkStruct_0218a52c;
typedef BOOL (UnkStruct_0218a52c::*Unk0218a52cFn)();

class UnkStruct_0218a52c : public UnkStruct_0218a640 {
public:
    UnkStruct_0218a52c() {
    }
    virtual ~UnkStruct_0218a52c();
    BOOL func_ov111_02189cc8();
    virtual BOOL func_v3();
    virtual BOOL func_v9();
    virtual BOOL func_v20();
    BOOL func_ov111_02189df8();
    BOOL func_ov111_02189e98();
    BOOL func_ov111_0218a124();
    void func_ov111_0218a160();
    BOOL func_ov111_0218a1b4();
    void func_ov111_0218a280();
    BOOL func_ov111_0218a2c8(Unk0218a52cFn *a);
    BOOL func_ov111_0218a1b4_inline(Unk0218a52cFn *a);

    /* 41c */ Unk020abcfc mUnk_41c;
    /* 488 */ Unk020ab18cA mUnk_488;
    /* 4a4 */ UnkStruct_02039208 mUnk_4a4;
    /* 4b4 */ Unk0218a52cFn *mUnk_4b4;
    /* 4b8 */ s32 mUnk_4b8;
    /* 4bc */ s32 mUnk_4bc;
    /* 4c0 */ s32 mUnk_4c0;
    /* 4c4 */ s32 mUnk_4c4;
    /* 4c8 */ s32 mUnk_4c8;
    /* 4cc */ s32 mUnk_4cc;
    /* 4d0 */ u16 mUnk_4d0;
    /* 4d2 */ u16 mUnk_4d2;
    /* 4d4 */ u8 pad_4d4[2];
    /* 4d6 */ u8 mUnk_4d6;
    /* 4d7 */ s8 mUnk_4d7;
    /* 4d8 */ s8 mUnk_4d8;
    /* 4d9 */ u8 pad_4d9[3];
};
