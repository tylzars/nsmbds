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

class UnkStruct_02151d88;
typedef BOOL (UnkStruct_02151d88::*Unk02151d88Fn)();

struct Unk02151d88A {
    /* 00 */ s16 mUnk_00;
    /* 02 */ s16 mUnk_02;
    /* 04 */ s16 mUnk_04;
    /* 06 */ u8 pad_06[6];
};

class UnkStruct_02151d88 : public UnkStruct_020986e0 {
public:
    virtual ~UnkStruct_02151d88();
    virtual BOOL func_v0();
    virtual BOOL func_v3();
    virtual BOOL func_v6();
    virtual BOOL func_v9();
    virtual void func_v12();
    virtual BOOL func_v15();
    virtual BOOL func_v23();
    BOOL func_ov042_02148544();
    BOOL func_ov042_0214863c();
    void func_ov042_02148854();
    void func_ov042_0214894c();
    BOOL func_ov042_02148994(Unk02151d88Fn *a);

    /* 3f4 */ UnkStruct_02019948 mUnk_3f4;
    /* 484 */ UnkStruct_02019948 mUnk_484;
    /* 514 */ UnkStruct_02019948 mUnk_514;
    /* 5a4 */ UnkStruct_020194e0 mUnk_5a4;
    /* 64c */ Unk020ab18cA mUnk_64c;
    /* 668 */ Unk020abcfc mUnk_668;
    /* 6d4 */ UnkStruct_020391e8 mUnk_6d4;
    /* 6e0 */ s32 mUnk_6e0;
    /* 6e4 */ UnkStruct_02039208 mUnk_6e4;
    /* 6f4 */ UnkStruct_02039208 mUnk_6f4;
    /* 704 */ UnkStruct_02039208 mUnk_704[16];
    /* 804 */ UnkStruct_02039208 mUnk_804;
    /* 814 */ UnkStruct_02039208 mUnk_814;
    /* 824 */ UnkStruct_02039208 mUnk_824[16];
    /* 924 */ u8 pad_924[4];
    /* 928 */ s16 mUnk_928;
    /* 92a */ s16 mUnk_92a;
    /* 92c */ s16 mUnk_92c;
    /* 92e */ u8 pad_92e[6];
    /* 934 */ s16 mUnk_934;
    /* 936 */ s16 mUnk_936;
    /* 938 */ s16 mUnk_938;
    /* 93a */ u8 pad_93a[6];
    /* 940 */ Unk02151d88A mUnk_940[15];
    /* 9f4 */ u8 pad_9f4[8];
    /* 9fc */ Unk02151d88Fn *mUnk_9fc;
    /* a00 */ s32 mUnk_a00;
    /* a04 */ s32 mUnk_a04;
    /* a08 */ s32 mUnk_a08;
    /* a0c */ s32 mUnk_a0c;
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
    /* a41 */ s8 mUnk_a41;
    /* a42 */ u8 pad_a42[2];
};

extern s32 data_ov042_0215182c[];
extern s32 data_ov042_0215183c[];
extern s32 data_ov042_02151844[];
extern s32 data_ov042_02151854[];

BOOL func_ov042_0214a8d4();
