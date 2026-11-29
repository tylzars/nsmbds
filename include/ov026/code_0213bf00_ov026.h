#pragma once

#include "types.h"
#include "ov000/code_020986e0.h"
#include "ov000/code_02099b6c.h"
#include "ov000/code_020a3e04.h"
#include "ov000/code_020abcfc.h"
#include "ov000/code_0209c590.h"
#include "ov000/code_0209dab8.h"
#include "ov000/code_0209ef98.h"
#include "ov000/unk_types.h"
#include "main/code_0200da60.h"
#include "main/code_02005230.h"
#include "main/code_02009560.h"
#include "main/code_02018b1c.h"
#include "main/code_02018fb8.h"
#include "main/code_020119e8.h"
#include "main/code_02021d78.h"
#include "main/code_02022a50.h"
#include "main/code_020a0edc.h"
#include "code_01ffe660.h"
#include "code_01ffef50.h"
#include "code_0204430c.h"
#include "autoload_2/code_0204c568.h"
#include "code_020459ac.h"

class UnkStruct_0213d88c;

typedef BOOL (UnkStruct_0213d88c::*Unk0213d88cFn)();

class UnkStruct_0213d88c : public UnkStruct_020986e0 {
public:
    UnkStruct_0213d88c() {}
    virtual ~UnkStruct_0213d88c();
    virtual BOOL func_v3();
    virtual BOOL func_v9();
    virtual void func_v12();
    virtual BOOL func_v15();
    virtual BOOL func_v20();
    virtual BOOL func_v21();
    virtual BOOL func_v23();
    virtual void func_ov000_0209d84c();
    virtual void func_ov000_0209cfc0();
    virtual void func_ov000_02098a90(UnkStruct_02098c78 *a, UnkStruct_020986e0 *b);
    virtual void func_ov000_02098a10(UnkStruct_02098c78 *a, UnkStruct_020986e0 *b);
    virtual void func_ov000_0209c9d0(s32 a, s32 b, s32 c, u8 d);
    BOOL func_ov026_0213c888();
    BOOL func_ov026_0213c5e4(UnkStruct_020986e0 *a);
    BOOL func_ov026_0213ca74();
    BOOL func_ov026_0213cb64();
    BOOL func_ov026_0213cc44();
    BOOL func_ov026_0213cd88();
    BOOL func_ov026_0213cfe0();
    BOOL func_ov026_0213d1a0();
    BOOL func_ov026_0213d2b4();
    BOOL func_ov026_0213d500();
    void func_ov026_0213d648();
    void func_ov026_0213d684(Unk0213d88cFn a);

    /* 3f4 */ UnkStruct_020194e0 mUnk_3f4;
    /* 49c */ UnkStruct_02018f28 mUnk_49c;
    /* 4b4 */ u8 pad_4b4[8];
    /* 4bc */ Unk0213d88cFn mUnk_4bc;
    /* 4c4 */ Unk0213d88cFn mUnk_4c4;
    /* 4cc */ UnkStruct_02039208 mUnk_4cc;
    /* 4dc */ u32 mUnk_4dc;
    /* 4e0 */ u32 mUnk_4e0;
    /* 4e4 */ u32 mUnk_4e4;
    /* 4e8 */ s32 mUnk_4e8;
    /* 4ec */ u16 mUnk_4ec;
    /* 4ee */ s16 mUnk_4ee;
    /* 4f0 */ u8 mUnk_4f0;
    /* 4f1 */ u8 mUnk_4f1;
    /* 4f2 */ s8 mUnk_4f2;
    /* 4f3 */ s8 mUnk_4f3;
    /* 4f4 */ u8 mUnk_4f4;
    /* 4f5 */ u8 pad_4f5[3];
};

static inline BOOL func_ov026_0213c1d4_inline(Unk0213d88cFn *a, Unk0213d88cFn b) {
    return *a == b;
}

void func_ov026_0213c030(UnkStruct_02098c78 *a, UnkStruct_02098c78 *b);
BOOL func_ov026_0213ca30(void);

extern s16 data_ov026_0213d780[];
extern s16 data_ov026_0213d784[];
extern s32 data_ov026_0213d788[];
extern s32 data_ov026_0213d794[];
extern s32 data_ov026_0213d7a0[];
extern Unk0213d88cFn data_ov026_0213d7c0;
extern Unk0213d88cFn data_ov026_0213d7c8;
extern Unk0213d88cFn data_ov026_0213d7d0;
extern Unk0213d88cFn data_ov026_0213d7d8;
extern Unk0213d88cFn data_ov026_0213d7e0;
extern Unk0213d88cFn data_ov026_0213d7e8;
extern Unk0213d88cFn data_ov026_0213d7f0;
extern Unk0213d88cFn data_ov026_0213d7f8;
extern Unk0213d88cFn data_ov026_0213d800;
extern Unk0213d88cFn data_ov026_0213d808;
extern Unk0213d88cFn data_ov026_0213d810;
extern Unk0213d88cFn data_ov026_0213d818;
extern Unk0213d88cFn data_ov026_0213d820;
extern Unk0213d88cFn data_ov026_0213d828;
extern Unk0213d88cFn data_ov026_0213d830;
extern Unk0213d88cFn data_ov026_0213d838;
extern Unk0213d88cFn data_ov026_0213d840;
extern Unk0213d88cFn data_ov026_0213d848;
extern Unk0213d88cFn data_ov026_0213d850;
extern Unk0213d88cFn data_ov026_0213d858;
extern Unk0213d88cFn data_ov026_0213d860;
extern Unk0213d88cFn data_ov026_0213d868;
extern Unk0213d88cFn data_ov026_0213d870;
