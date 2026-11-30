#pragma once

#include "types.h"
#include "ov000/code_020986e0.h"
#include "ov000/code_02099b6c.h"
#include "ov000/code_020a3e04.h"
#include "ov000/code_020abcfc.h"
#include "ov000/code_020a0500.h"
#include "ov000/code_020a9c8c.h"
#include "ov000/code_020ab18c.h"
#include "ov000/code_0209dab8.h"
#include "ov000/unk_types.h"
#include "main/code_0200aed8.h"
#include "main/code_02005230.h"
#include "main/code_02009560.h"
#include "main/code_02018fb8.h"
#include "main/code_020a0edc.h"
#include "main/code_0201fb30.h"
#include "main/code_02022a50.h"
#include "main/code_0201cd7c.h"
#include "main/code_020018ec.h"
#include "code_0204430c.h"
#include "code_020459ac.h"
#include "code_01ffef50.h"
#include "code_01ffe660.h"

class UnkStruct_0213f470;

typedef BOOL (UnkStruct_0213f470::*Unk0213f470Fn)();

class UnkStruct_ov024_020cee34B : public UnkStruct_020986e0 {
public:
    UnkStruct_ov024_020cee34B();
    virtual ~UnkStruct_ov024_020cee34B();
    virtual BOOL func_v9();
    virtual void func_ov000_0209d9fc();
    virtual void func_ov010_020ceccc();
    virtual void func_ov010_020cecc8();

    /* 3f4 */ UnkStruct_020194e0 mUnk_3f4;
    /* 49c */ s8 mUnk_49c;
    /* 49d */ u8 pad_49d;
    /* 49e */ s16 mUnk_49e;
    /* 4a0 */ UnkStruct_020391e8 mUnk_4a0;
    /* 4ac */ UnkStruct_020391e8 mUnk_4ac;
    /* 4b8 */ u8 mUnk_4b8;
    /* 4b9 */ u8 mUnk_4b9;
};

class UnkStruct_020abcfcC : public UnkStruct_020abcfc {
public:
    UnkStruct_020abcfcC() {
        func_ov000_020ab13c((UnkStruct_020a8140 *) this);
    }
    ~UnkStruct_020abcfcC() {
        func_ov000_020ab110((UnkStruct_020a8140 *) this);
    }
};

class UnkStruct_0201d9b8C : public UnkStruct_0201d9b8 {
public:
    UnkStruct_0201d9b8C() {
        func_0201da00();
    }
    ~UnkStruct_0201d9b8C() {
        func_0201d9e4();
    }
};

class UnkStruct_0213f470 : public UnkStruct_ov024_020cee34B {
public:
    UnkStruct_0213f470() {}
    virtual ~UnkStruct_0213f470() {
    }
    virtual BOOL func_v3();
    virtual void func_ov000_0209da90(s32 a);
    virtual BOOL func_v20();
    virtual void func_ov000_0209d568();
    virtual void func_ov000_0209cfc0();
    virtual void func_ov000_0209ce08();
    virtual void func_ov000_02098a90(UnkStruct_02098c78 *a, UnkStruct_020986e0 *b);
    virtual void func_ov000_02098a10(UnkStruct_02098c78 *a, UnkStruct_020986e0 *b);
    virtual void func_ov010_020cecc8();
    BOOL func_ov024_0213c240();
    void func_ov024_0213c520(NNSG3dSbcCallBackFunc a);
    void func_ov024_0213c5b4(void *a);
    virtual BOOL func_v7();
    virtual BOOL func_v15();
    BOOL func_ov024_0213c664();
    BOOL func_ov024_0213c710();
    BOOL func_ov024_0213cadc();
    BOOL func_ov024_0213cb80();
    void func_ov024_0213cc5c();
    void func_ov024_0213cd4c();
    BOOL func_ov024_0213cea4();
    BOOL func_ov024_0213cfbc();
    BOOL func_ov024_0213d070();
    u32 func_ov024_0213d1e8();
    void func_ov024_0213d694();
    BOOL func_ov024_0213d6dc(Unk0213f470Fn *a);

    /* 4bc */ UnkStruct_020194e0 mUnk_4bc;
    /* 564 */ UnkStruct_020abcfcC mUnk_564;
    /* 61c */ UnkStruct_0201d9b8C mUnk_61c;
    /* 650 */ UnkStruct_02039208 mUnk_650;
    /* 660 */ UnkStruct_02039208 mUnk_660;
    /* 670 */ UnkStruct_02039208 mUnk_670;
    /* 680 */ UnkStruct_02039208 mUnk_680;
    /* 690 */ UnkStruct_020391f8 mUnk_690;
    /* 69c */ Unk0213f470Fn *mUnk_69c;
    /* 6a0 */ Unk0213f470Fn *mUnk_6a0;
    /* 6a4 */ s32 mUnk_6a4;
    /* 6a8 */ s32 mUnk_6a8;
    /* 6ac */ s16 mUnk_6ac;
    /* 6ae */ u16 mUnk_6ae;
    /* 6b0 */ u16 mUnk_6b0;
    /* 6b2 */ s16 mUnk_6b2;
    /* 6b4 */ u16 mUnk_6b4;
    /* 6b6 */ u16 mUnk_6b6;
    /* 6b8 */ u16 mUnk_6b8;
    /* 6ba */ u16 mUnk_6ba;
    /* 6bc */ u16 mUnk_6bc;
    /* 6be */ u8 mUnk_6be;
    /* 6bf */ u8 mUnk_6bf;
    /* 6c0 */ u8 mUnk_6c0;
    /* 6c1 */ u8 mUnk_6c1;
    /* 6c2 */ u8 mUnk_6c2;
    /* 6c3 */ u8 mUnk_6c3;
    /* 6c4 */ u8 mUnk_6c4;
    /* 6c5 */ u8 mUnk_6c5;
    /* 6c6 */ s8 mUnk_6c6;
    /* 6c7 */ u8 pad_6c7;
};

class UnkStruct_0213f58c : public UnkStruct_0213f470 {
public:
    UnkStruct_0213f58c() {}
    virtual ~UnkStruct_0213f58c();
};

extern const s16 data_ov024_0213f0d8[];
extern const s16 data_ov024_0213f0dc[];
extern const s16 data_ov024_0213f0e0[];
extern const s32 data_ov024_0213f0e4[];
extern const s32 data_ov024_0213f0ec[];
extern const s32 data_ov024_0213f0f4[];
extern const s32 data_ov024_0213f0fc[];
extern const s32 data_ov024_0213f108[];
extern const s32 data_ov024_0213f114[];
extern const s32 data_ov024_0213f120[];
extern const s32 data_ov024_0213f12c[];
extern const s32 data_ov024_0213f138[];
extern const s16 data_ov024_0213f144[];
extern const s16 data_ov024_0213f15c[];
extern const s16 data_ov024_0213f178[];
extern const s16 data_ov024_0213f194[];
extern Unk0213f470Fn data_ov024_0213fa60;
extern Unk0213f470Fn data_ov024_0213fa68;
extern Unk0213f470Fn data_ov024_0213fa70;
extern Unk0213f470Fn data_ov024_0213fa78;
extern Unk0213f470Fn data_ov024_0213fa80;
extern Unk0213f470Fn data_ov024_0213fa88;

extern u8 data_ov011_0212e224[];

void func_ov024_0213c548(NNSG3dRS *a);
BOOL func_ov024_0213d768(void);
UnkStruct_0213f58c *func_ov024_0213d7bc(void);
UnkStruct_0213f470 *func_ov024_0213d84c(void);
