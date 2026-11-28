#pragma once

#include "types.h"
#include "ov000/code_020986e0.h"
#include "ov000/code_02099b6c.h"
#include "ov000/code_020a3e04.h"
#include "ov000/code_020abcfc.h"
#include "ov000/code_020a0500.h"
#include "ov000/code_020ab18c.h"
#include "ov000/code_0209dab8.h"
#include "ov000/unk_types.h"
#include "main/code_02005230.h"
#include "main/code_02009560.h"
#include "main/code_02018fb8.h"
#include "main/code_0201fb30.h"
#include "main/code_02022a50.h"
#include "main/code_0201cd7c.h"
#include "main/code_020018ec.h"
#include "code_01ffef50.h"

class UnkStruct_0213f6f0;

typedef BOOL (UnkStruct_0213f6f0::*Unk0213f6f0Fn)();

class UnkStruct_020ce83cB : public UnkStruct_020986e0 {
public:
    UnkStruct_020ce83cB() : mUnk_484(0), mUnk_490(0) {}
    virtual ~UnkStruct_020ce83cB() {}
    virtual BOOL func_v9();
    virtual void func_ov010_020ceac4();
    virtual void func_ov010_020ceac0();

    /* 3f4 */ UnkStruct_02019948 mUnk_3f4;
    /* 484 */ UnkStruct_020391e8 mUnk_484;
    /* 490 */ UnkStruct_020391e8 mUnk_490;
    /* 49c */ u8 mUnk_49c;
    /* 49d */ u8 mUnk_49d;
    /* 49e */ u8 pad_49e[2];
};

class UnkStruct_0213f6f0 : public UnkStruct_020ce83cB {
public:
    UnkStruct_0213f6f0() {}
    virtual ~UnkStruct_0213f6f0();
    virtual BOOL func_v3();
    virtual BOOL func_v20();
    virtual void func_ov000_0209d988();
    virtual void func_ov000_0209d568();
    virtual void func_ov000_0209d2a0();
    virtual void func_ov000_0209d158();
    virtual void func_ov000_0209cbf8();
    BOOL func_ov024_0213db20();
    BOOL func_ov024_0213dcfc();
    BOOL func_ov024_0213dd74();
    BOOL func_ov024_0213ddec();
    BOOL func_ov024_0213de60();
    void func_ov024_0213df50();
    BOOL func_ov024_0213dfa8();
    BOOL func_ov024_0213e04c();
    BOOL func_ov024_0213e0cc();
    BOOL func_ov024_0213e170();
    BOOL func_ov024_0213e1b0();
    void func_ov024_0213e290();
    BOOL func_ov024_0213e2d8(Unk0213f6f0Fn *a);

    /* 4a0 */ UnkStruct_02018c3c mUnk_4a0;
    /* 4cc */ Unk0213f6f0Fn *mUnk_4cc;
    /* 4d0 */ s32 mUnk_4d0;
    /* 4d4 */ s32 mUnk_4d4;
    /* 4d8 */ s32 mUnk_4d8;
    /* 4dc */ s32 mUnk_4dc;
    /* 4e0 */ u8 pad_4e0[4];
    /* 4e4 */ s32 mUnk_4e4;
    /* 4e8 */ s32 mUnk_4e8;
    /* 4ec */ u16 mUnk_4ec;
    /* 4ee */ u16 mUnk_4ee;
    /* 4f0 */ s8 mUnk_4f0;
    /* 4f1 */ u8 mUnk_4f1;
    /* 4f2 */ u8 pad_4f2[2];
};

class UnkStruct_0213f80c : public UnkStruct_0213f6f0 {
public:
    UnkStruct_0213f80c() {}
    virtual ~UnkStruct_0213f80c();
};

extern const s32 data_ov024_0213f1b8[];
extern const s32 data_ov024_0213f1c0[];
extern const s32 data_ov024_0213f1c8[];
extern const s32 data_ov024_0213f1d8[];
extern const s32 data_ov024_0213f1e8[];
extern const s16 data_ov024_0213f1f8[];
extern const s16 data_ov024_0213f214[];
extern Unk0213f6f0Fn data_ov024_0213fa90;
extern Unk0213f6f0Fn data_ov024_0213fa98;
extern Unk0213f6f0Fn data_ov024_0213faa0;
extern Unk0213f6f0Fn data_ov024_0213faa8;
extern Unk0213f6f0Fn data_ov024_0213fab0;
extern Unk0213f6f0Fn data_ov024_0213fab8;

BOOL func_ov024_0213e364(void);
UnkStruct_0213f80c *func_ov024_0213e398(void);
UnkStruct_0213f6f0 *func_ov024_0213e400(void);
void func_ov010_020f982c(s32 a, u8 b);
