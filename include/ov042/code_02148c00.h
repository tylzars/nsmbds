#pragma once

#include "main/code_020018ec.h"
#include "types.h"
#include "ov000/code_020986e0.h"
#include "ov000/code_020a3e04.h"
#include "ov000/code_020a0500.h"
#include "ov000/code_020abcfc.h"
#include "ov000/unk_types.h"
#include "main/code_0200aed8.h"
#include "main/code_02005230.h"
#include "main/code_02009560.h"
#include "main/code_02013c00.h"
#include "main/code_02018b1c.h"
#include "main/code_02018fb8.h"
#include "main/code_02021d78.h"
#include "main/code_02022a50.h"
#include "main/code_020119e8.h"
#include "main/code_020a0edc.h"
#include "code_01ffe660.h"
#include "code_01ffef50.h"
#include "itcm/code_01fff93c.h"
#include "autoload_2/code_02043380.h"
#include "code_02044cc8.h"
#include "code_0204430c.h"
#include "autoload_2/code_0204c568.h"
#include "ov042/unk_types.h"
#include "ov042/code_02147af0_ov042.h"

class UnkStruct_02149254 : public UnkStruct_02151d88 {
public:
    UnkStruct_02149254() {}
    virtual ~UnkStruct_02149254() {}
};

class UnkStruct_0214929c;
typedef BOOL (UnkStruct_0214929c::*Unk0214929cFn)();

class UnkStruct_020a4820;
class UnkStruct_021284e8;

class UnkStruct_0214929c : public UnkStruct_020986e0 {
public:
    UnkStruct_0214929c() {}
    virtual ~UnkStruct_0214929c() {}
    virtual s32 func_v0();
    virtual s32 func_v3();
    virtual s32 func_v9();
    virtual void func_v12();
    virtual s32 func_v15();
    virtual BOOL func_v20();
    virtual void func_v42();
    virtual void func_v46();
    virtual void func_v49();
    virtual void func_v50();
    virtual void func_v54(UnkStruct_020986e0 *a);
    virtual void func_v61(UnkStruct_020a4820 *a, UnkStruct_020986e0 *b);
    virtual void func_v66(UnkStruct_021284e8 *a, s32 b);
    BOOL func_ov042_02149af0();
    void func_ov042_02149d68();
    void func_ov042_02149e6c();
    void func_ov042_02149e8c();
    BOOL func_ov042_02149f0c();
    void AdvanceCurrentFuncOrDefault();
    BOOL SetCurrentFunc(Unk0214929cFn *a);

    /* 3f4 */ UnkStruct_02019948 mUnk_3f4;
    /* 484 */ UnkStruct_020030a4 mUnk_484;
    /* 4f4 */ UnkStruct_020a4820 mUnk_4f4;
    /* 5a4 */ s32 mUnk_5a4;
    /* 5a8 */ s32 mUnk_5a8;
    /* 5ac */ s32 mUnk_5ac;
    /* 5b0 */ s32 mUnk_5b0;
    /* 5b4 */ u8 pad_5b4[0x10];
    /* 5c4 */ Unk0214929cFn *mCurrentFuncEntry;
    /* 5c8 */ s32 mUnk_5c8;
    /* 5cc */ u32 mUnk_5cc;
    /* 5d0 */ s32 mUnk_5d0;
    /* 5d4 */ u16 mUnk_5d4;
    /* 5d6 */ u16 mUnk_5d6;
    /* 5d8 */ u16 mUnk_5d8;
    /* 5da */ u16 mUnk_5da;
    /* 5dc */ u16 mUnk_5dc;
    /* 5de */ u16 mUnk_5de;
    /* 5e0 */ u16 mUnk_5e0;
    /* 5e2 */ u8 mUnk_5e2;
    /* 5e3 */ s8 mCurrentFuncStep;
};

UnkStruct_0201325c *func_ov042_021491f8();
UnkStruct_0201325c *func_ov042_02149228();
UnkStruct_0201325c *func_ov042_021493e4(UnkStruct_02039208 *a, u32 b);
UnkStruct_0201325c *func_ov042_02149424(UnkStruct_02039208 *a, u32 b, u32 c);

extern const s16 data_ov042_02151874[2];
extern const u16 data_ov042_02151878[2];
extern const u16 data_ov042_0215187c[2];
extern const s32 data_ov042_02151880[2];
extern const s32 data_ov042_02151888[2];
extern const s32 data_ov042_02151890[2];
extern const s32 data_ov042_02151898[2];
extern const u8 data_ov042_021518a0[12];
extern const s16 data_ov042_021518ac[10];
extern const Unk020a47a0 data_ov042_021518c0;
extern const Unk020a47a0 data_ov042_021518dc;
extern const s32 data_ov042_021518f8[8];
extern const s32 data_ov042_02151918[8];
extern const s32 data_ov042_02151938[8];
extern Unk0214929cFn data_ov042_02152828;
