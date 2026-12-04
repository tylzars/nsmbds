#pragma once

#include "types.h"
#include "ov000/code_020986e0.h"
#include "ov000/code_020a3e04.h"
#include "ov000/code_020abcfc.h"
#include "main/code_02018fb8.h"

class UnkStruct_0217b93c;
typedef BOOL (UnkStruct_0217b93c::*Unk0217b93cFn)(s32);

class UnkStruct_0217babc;
typedef BOOL (UnkStruct_0217babc::*Unk0217babcFn)();

class UnkStruct_0217b93c : public UnkStruct_020986e0 {
public:
    virtual ~UnkStruct_0217b93c() {}
    virtual s32 func_v0();
    virtual s32 func_v3();
    virtual s32 func_v9();
    virtual void func_v12();
    virtual s32 func_v15();
    virtual BOOL func_v20();
    virtual BOOL func_v23();
    virtual BOOL func_v24();
    virtual s32 func_v41();
    virtual void func_v42();
    virtual void func_v62(s32 a, s32 b, s32 c, u8 d);
    BOOL func_ov082_0217a0ac(s32 a);
    void func_ov082_0217a41c(s32 a);
    BOOL func_ov082_0217a458(Unk0217b93cFn a, s32 b);

    /* 3f4 */ UnkStruct_02019948 mUnk_3f4;
    /* 484 */ Unk0217b93cFn mUnk_484;
    /* 48c */ Unk020abcfcB mUnk_48c;
    /* 49c */ Unk020abcfcB mUnk_49c;
    /* 4ac */ Unk020abcfcB mUnk_4ac;
    /* 4bc */ s32 mUnk_4bc;
    /* 4c0 */ s32 mUnk_4c0;
    /* 4c4 */ s32 mUnk_4c4;
    /* 4c8 */ s32 mUnk_4c8;
    /* 4cc */ s32 mUnk_4cc;
    /* 4d0 */ s32 mUnk_4d0;
    /* 4d4 */ s32 mUnk_4d4;
    /* 4d8 */ u8 pad_4d8;
    /* 4d9 */ s8 mUnk_4d9;
    /* 4da */ u8 pad_4da[2];
};

class UnkStruct_020a4820;

class UnkStruct_0217babc : public UnkStruct_020986e0 {
public:
    UnkStruct_0217babc() {}
    virtual ~UnkStruct_0217babc() {}
    virtual s32 func_v0();
    virtual s32 func_v3();
    virtual s32 func_v9();
    virtual void func_v12();
    virtual s32 func_v15();
    virtual BOOL func_v20();
    virtual BOOL func_v21();
    virtual void func_v31();
    virtual void func_v49();
    virtual void func_v61(UnkStruct_020a4820 *a, UnkStruct_020986e0 *b);
    BOOL func_ov082_0217a6ac();
    BOOL func_ov082_0217ada8(UnkStruct_020986e0 *a);
    BOOL func_ov082_0217b100();
    BOOL func_ov082_0217b294();
    BOOL func_ov082_0217b38c();
    BOOL func_ov082_0217b500();
    BOOL func_ov082_0217b5fc();
    void func_ov082_0217b704();
    BOOL func_ov082_0217b740(Unk0217babcFn a);

    /* 3f4 */ UnkStruct_020194e0 mUnk_3f4;
    /* 49c */ UnkStruct_02019948 mUnk_49c;
    /* 52c */ Unk0217babcFn mUnk_52c;
    /* 534 */ Unk0217babcFn mUnk_534;
    /* 53c */ UnkStruct_02039208 mUnk_53c;
    /* 54c */ UnkStruct_02039208 mUnk_54c;
    /* 55c */ UnkStruct_02039208 mUnk_55c;
    /* 56c */ UnkStruct_02039208 mUnk_56c;
    /* 57c */ UnkStruct_02039208 mUnk_57c;
    /* 58c */ UnkStruct_020391e8 mUnk_58c;
    /* 598 */ s16 mUnk_598;
    /* 59a */ u8 mUnk_59a;
    /* 59b */ u8 mUnk_59b;
    /* 59c */ s8 mUnk_59c;
    /* 59d */ u8 pad_59d[3];
};

extern const Unk020abcfcB data_ov082_0217b858;
extern const Unk020abcfcB data_ov082_0217b868;
extern const Unk020abcfcB data_ov082_0217b878;
extern const Unk020a47a0 data_ov082_0217b888;
extern const s16 data_ov082_0217b8a4[2];
extern const s32 data_ov082_0217b8a8[2];
extern const s32 data_ov082_0217b8b0[2];
extern const s32 data_ov082_0217b8b8[2];
extern const Vec3 data_ov082_0217b8c0;
extern const Unk0216c014 data_ov082_0217b8cc;
extern const Unk0216c014 data_ov082_0217b8d8;
extern const Unk0216c014 data_ov082_0217b8e4;
extern const Unk020a47a0 data_ov082_0217b8f0;
extern Unk0217b93cFn data_ov082_0217b920;
extern Unk0217babcFn data_ov082_0217ba48;
extern Unk0217babcFn data_ov082_0217ba50;
extern Unk0217babcFn data_ov082_0217ba58;
extern Unk0217babcFn data_ov082_0217ba60;
extern Unk0217babcFn data_ov082_0217ba68;
extern Unk0217babcFn data_ov082_0217ba70;
extern Unk0217babcFn data_ov082_0217ba78;
extern Unk0217babcFn data_ov082_0217ba80;
extern Unk0217babcFn data_ov082_0217ba88;
extern Unk0217babcFn data_ov082_0217ba90;
extern Unk0217babcFn data_ov082_0217ba98;
extern Unk0217babcFn data_ov082_0217baa0;

void func_ov082_02179f7c(UnkStruct_020a4820 *a, UnkStruct_020a4820 *b);
