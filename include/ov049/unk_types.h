#pragma once

#include "types.h"
#include "ov000/unk_types.h"
#include "ov000/code_020986e0.h"
#include "ov010/unk_types.h"
#include "main/code_020018ec.h"
#include "main/code_02018b1c.h"
#include "main/code_0202509c.h"
#include "main/code_02003bf8.h"

class UnkStruct_02148004;
typedef BOOL (UnkStruct_02148004::*Unk02148004Fn)(s32);
typedef void (UnkStruct_02148004::*Unk02148004FnB)();

extern const Unk020a47a0 data_ov049_02147f5c;
extern Unk02148004FnB data_ov049_02147f80;
extern Unk02148004Fn data_ov049_02147f88;
extern Unk02148004FnB data_ov049_02147f90;
extern Unk02148004Fn data_ov049_02147f98;
extern Unk02148004Fn data_ov049_02147fa0;
extern Unk02148004Fn data_ov049_02147fa8;
extern Unk02148004Fn data_ov049_02147fb0;
extern Unk02148004FnB data_ov049_02147fb8;
extern Unk02148004Fn data_ov049_02147fc0;
extern Unk02148004FnB data_ov049_02147fc8;
extern Unk02148004Fn data_ov049_02147fd0;
extern Unk02148004Fn data_ov049_02147fd8;
extern Unk02148004FnB data_ov049_02147fe0;
extern Unk02148004Fn data_ov049_02147fe8;

class UnkStruct_02146ebc {
public:
    void func_ov049_02146ebc(UnkStruct_02039208 *a, s32 b, s32 c);
    void func_ov049_02146ff8();
    BOOL func_ov049_0214704c();

    /* 00 */ UnkStruct_02018b68 mUnk_00;
    /* 08 */ u32 mUnk_08;
    /* 0c */ u32 mUnk_0c;
    /* 10 */ u32 mUnk_10;
};

class UnkStruct_ov049_02146c60 {
public:
    void func_ov049_02146c60(UnkStruct_02039208 *a);
    void func_ov049_02146e04(s32 a, s32 b);
    void func_ov049_02146e58(s32 a);
    BOOL func_ov049_02146e74();
    void func_ov049_02147094(s32 a);
    void func_ov049_021470bc(UnkStruct_02039208 *a);
    void func_ov049_02147174(s32 a, s32 b, s32 c);
    BOOL func_ov049_021471a0();

    /* 00 */ UnkStruct_02018b68 mUnk_00;
    /* 08 */ Unk020daf10A mUnk_08;
    /* 10 */ s16 mUnk_10;
    /* 12 */ s16 mUnk_12;
    /* 14 */ s16 mUnk_14;
    /* 16 */ s16 mUnk_16;
    /* 18 */ UnkStruct_02146ebc mUnk_18;
    /* 2c */ s32 mUnk_2c;
    /* 30 */ s32 mUnk_30;
};

class UnkStruct_020a4820;

class UnkStruct_02148004 : public UnkStruct_021256bc {
public:
    UnkStruct_02148004() {}
    virtual ~UnkStruct_02148004() {}
    virtual s32 func_v0();
    virtual s32 func_v3();
    virtual s32 func_v9();
    virtual s32 func_v15();
    virtual BOOL func_v20();
    virtual void func_v61(UnkStruct_020a4820 *a, UnkStruct_020986e0 *b);
    BOOL func_ov049_02147718();
    BOOL func_ov049_021477d0();
    BOOL func_ov049_021478a0();
    BOOL func_ov049_021478ec();
    BOOL func_ov049_02147998();
    BOOL func_ov049_02147a7c();
    void func_ov049_02147aec();
    s32 func_ov049_02147b54();
    void func_ov049_02147bac(s32 a);
    void func_ov049_02147c94(UnkStruct_020391e8 *a, s32 b);
    void func_ov049_02147ce4();
    void func_ov049_02147d08();
    void AdvanceCurrentFunc(s32 a);
    BOOL SetCurrentFunc(Unk02148004Fn a, s32 b);
    void func_ov049_02147e78();
    void func_ov049_02147ea8();

    /* 3f4 */ UnkStruct_020030e8 mUnk_3f4[3];
    /* 544 */ UnkStruct_ov049_02146c60 mUnk_544;
    /* 578 */ Unk02148004FnB mUnk_578;
    /* 580 */ Unk02148004Fn mCurrentFunc;
    /* 588 */ s32 mUnk_588;
    /* 58c */ s32 mUnk_58c;
    /* 590 */ s32 mUnk_590;
    /* 594 */ s32 mUnk_594;
    /* 598 */ s16 mUnk_598;
    /* 59a */ s8 mCurrentFuncStep;
    /* 59b */ u8 mUnk_59b;
    /* 59c */ u8 mUnk_59c;
    /* 59d */ u8 mUnk_59d;
    /* 59e */ u8 pad_59e[2];
};
