#pragma once

#include "types.h"
#include "main/code_0200a234.h"
#include "main/code_020018ec.h"

struct Unk020391f8A {
    /* 04 */ s16 mUnk_04;
    /* 06 */ s16 mUnk_06;
    /* 08 */ s16 mUnk_08;
};

class UnkStruct_020391f8 : public Unk020391f8A {
public:
    UnkStruct_020391f8() {}
    virtual ~UnkStruct_020391f8() {}
};

class UnkStruct_020a0edc : public UnkStruct_0203bce0 {
public:
    UnkStruct_020a0edc();
    virtual ~UnkStruct_020a0edc();
    virtual s32 TryPassCreateGate();
    virtual void ProcessCreateResult(s32 a);
    virtual s32 TryPassDeleteGate();
    virtual void ProcessDeleteResult(s32 a);
    virtual s32 TryPassExecuteGate();
    virtual void ProcessExecuteResult(s32 a);
    virtual s32 TryPassDrawGate();
    virtual void ProcessDrawResult(s32 a);
    virtual void func_v18(s32 a);
    virtual void func_v19(s32 a);
    void func_ov000_020a0b5c(s32 a);
    void func_ov000_020a08a4();
    void func_ov000_020a08c4();
    void func_ov000_020a0a70();
    BOOL func_ov000_020a06dc(UnkStruct_02039208 *a, u32 b);
    UnkStruct_02039208 func_ov000_020a0728();
    void func_ov000_020a0774();
    void func_ov000_020a07dc(s32 a);
    void func_ov000_020a07f4();
    void func_ov000_020a0814();
    void func_ov000_020a085c();
    void func_ov000_020a0908();
    void func_ov000_020a09ac(u32 a);
    void func_ov000_020a0aac(UnkStruct_02039208 *a);
    UnkStruct_02039208 func_ov000_020a0acc(UnkStruct_02039208 *a);

    /* 5c */ UnkStruct_02039208 mUnk_5c;
    /* 6c */ UnkStruct_02039208 mUnk_6c;
    /* 7c */ UnkStruct_02039208 mUnk_7c;
    /* 8c */ UnkStruct_02039208 mUnk_8c;
    /* 9c */ UnkStruct_020391f8 mUnk_9c;
    /* a8 */ UnkStruct_020391f8 mUnk_a8;
    /* b4 */ s32 mUnk_b4;
    /* b8 */ s32 mUnk_b8;
    /* bc */ s32 mUnk_bc;
    /* c0 */ s32 mUnk_c0;
    /* c4 */ s32 mUnk_c4;
    /* c8 */ s32 mUnk_c8;
    /* cc */ UnkStruct_02039208 mUnk_cc;
    /* dc */ UnkStruct_02039208 mUnk_dc;
    /* ec */ UnkStruct_02039208 mScale;
    /* fc */ UnkStruct_02039208 mUnk_fc;
    /* 10c */ UnkStruct_02039208 mUnk_10c;
    /* 11c */ u8 mUnk_11c;
    /* 11d */ u8 mUnk_11d;
    /* 11e */ s8 mUnk_11e;
    /* 11f */ u8 mUnk_11f;
};
