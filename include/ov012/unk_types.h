#pragma once

#include "types.h"
#include "ov010/unk_types.h"
#include "main/code_0200a234.h"
#include "main/code_020018ec.h"
#include "main/code_020030d8.h"
#include "main/code_02018b1c.h"
#include "main/code_02018fb8.h"
#include "main/code_020a0edc.h"
#include "autoload_2/code_0204c568.h"

class UnkStruct_02131d04;
class UnkStruct_02132378;

typedef BOOL (UnkStruct_02131d04::*Unk02131d04Fn)(s32);
typedef BOOL (UnkStruct_02132378::*Unk02132378Fn)(s32);

class UnkStruct_02131d04 : public UnkStruct_020a0edc {
public:
    UnkStruct_02131d04();
    virtual s32 func_v0();
    virtual s32 func_v6();
    virtual s32 func_v9();
    virtual s32 func_v15();
    virtual ~UnkStruct_02131d04();

    BOOL func_ov012_02131944(s32 a);
    void AdvanceCurrentFuncOrDefault(s32 a);
    BOOL SetCurrentFunc(Unk02131d04Fn a, s32 b);

    /* 120 */ UnkStruct_020194e0 mUnk_120;
    /* 1c8 */ Unk02131d04Fn mCurrentFunc;
    /* 1d0 */ Unk02131d04Fn mPrevFunc;
    /* 1d8 */ s32 mUnk_1d8;
    /* 1dc */ s8 mCurrentFuncStep;
    /* 1dd */ u8 pad_1dd[0x3];
};

class UnkStruct_02132378 : public UnkStruct_021257d0 {
public:
    virtual s32 func_v0();
    virtual s32 func_v3();
    virtual s32 func_v9();
    virtual ~UnkStruct_02132378() {}
    virtual BOOL func_v20();

    BOOL func_ov012_021313fc(s32 a);
    BOOL func_ov012_021314d0(s32 a);
    BOOL func_ov012_0213158c(s32 a);
    void func_ov012_02131660();
    BOOL func_ov012_02131734();
    void AdvanceCurrentFunc(s32 a);
    BOOL SetCurrentFunc(Unk02132378Fn a, s32 b);
    void func_ov010_020db2f0();
    void func_ov010_020db318();
    void func_ov010_020db338();
    void func_ov010_020db360();
    void func_ov010_020db43c();

    /* 430 */ UnkStruct_020030e8 mUnk_430;
    /* 4a0 */ UnkStruct_020ea010 mUnk_4a0;
    /* 514 */ Unk02132378Fn mCurrentFunc;
    /* 51c */ UnkStruct_02039208 mUnk_51c;
    /* 52c */ u32 mUnk_52c;
    /* 530 */ s8 mCurrentFuncStep;
    /* 531 */ u8 pad_531[3];
};
