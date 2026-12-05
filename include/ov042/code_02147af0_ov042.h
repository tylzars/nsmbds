#pragma once

#include "types.h"
#include "ov000/code_020986e0.h"
#include "ov000/code_020abcfc.h"
#include "main/code_02018fb8.h"
#include "main/code_02018b1c.h"
#include "main/code_0200a234.h"
#include "main/code_0202509c.h"
#include "code_0205a094.h"
#include "main/code_02005230.h"
#include "main/code_02009560.h"
#include "main/code_02022a50.h"
#include "main/code_020a0edc.h"
#include "main/code_020018ec.h"

class UnkStruct_02151d88;
typedef BOOL (UnkStruct_02151d88::*Unk02151d88Fn)();

class UnkStruct_02151d88 : public UnkStruct_020986e0 {
public:
    UnkStruct_02151d88();
    virtual ~UnkStruct_02151d88();
    virtual s32 func_v0();
    virtual s32 func_v3();
    virtual s32 func_v6();
    virtual s32 func_v9();
    virtual void func_v12();
    virtual s32 func_v15();
    virtual BOOL func_v23();
    BOOL func_ov042_02148544();
    BOOL func_ov042_0214863c();
    void func_ov042_02148854();
    void AdvanceCurrentFuncOrDefault();
    BOOL SetCurrentFunc(Unk02151d88Fn *a);

    /* 3f4 */ UnkStruct_02019948 mUnk_3f4;
    /* 484 */ UnkStruct_02019948 mUnk_484;
    /* 514 */ UnkStruct_02019948 mUnk_514;
    /* 5a4 */ UnkStruct_020194e0 mUnk_5a4;
    /* 64c */ Unk020ab18cA mUnk_64c;
    /* 668 */ Unk020abcfc mUnk_668;
    /* 6d4 */ UnkStruct_02039208 mUnk_6d4;
    /* 6e4 */ UnkStruct_02039208 mUnk_6e4;
    /* 6f4 */ UnkStruct_02039208 mUnk_6f4;
    /* 704 */ UnkStruct_02039208 mUnk_704[16];
    /* 804 */ UnkStruct_02039208 mUnk_804;
    /* 814 */ UnkStruct_02039208 mUnk_814;
    /* 824 */ UnkStruct_02039208 mUnk_824[16];
    /* 924 */ UnkStruct_020391f8 mUnk_924;
    /* 930 */ UnkStruct_020391f8 mUnk_930;
    /* 93c */ UnkStruct_02003070 mUnk_93c[16];
    /* 9fc */ Unk02151d88Fn *mCurrentFuncEntry;
    /* a00 */ UnkStruct_02039208 mUnk_a00;
    /* a10 */ s32 mUnk_a10;
    /* a14 */ s32 mUnk_a14;
    /* a18 */ s32 mUnk_a18;
    /* a1c */ s32 mUnk_a1c;
    /* a20 */ s32 mUnk_a20;
    /* a24 */ s32 mUnk_a24;
    /* a28 */ s32 mUnk_a28;
    /* a2c */ u32 mUnk_a2c;
    /* a30 */ s32 mUnk_a30;
    /* a34 */ u16 mUnk_a34;
    /* a36 */ u16 mUnk_a36;
    /* a38 */ u8 mUnk_a38;
    /* a39 */ u8 mUnk_a39;
    /* a3a */ u8 mUnk_a3a;
    /* a3b */ u8 mUnk_a3b;
    /* a3c */ u8 mUnk_a3c;
    /* a3d */ u8 mUnk_a3d;
    /* a3e */ u8 mUnk_a3e;
    /* a3f */ s8 mUnk_a3f[2];
    /* a41 */ s8 mCurrentFuncStep;
    /* a42 */ u8 pad_a42[2];
};

extern const s32 data_ov042_0215182c[2];
extern const s32 data_ov042_0215183c[2];
extern const s32 data_ov042_02151844[4];
extern const s32 data_ov042_02151854[8];

BOOL func_ov042_0214a8d4();
