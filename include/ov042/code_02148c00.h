#pragma once

#include "types.h"
#include "ov000/code_020986e0.h"
#include "ov000/code_02099b6c.h"
#include "ov000/code_020a3e04.h"
#include "ov000/code_020a0500.h"
#include "ov000/code_020abcfc.h"
#include "ov000/code_0209c590.h"
#include "ov000/code_0209b040.h"
#include "ov000/code_0209dab8.h"
#include "ov000/code_0209ef98.h"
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
#include "code_01fff93c.h"
#include "code_02043380.h"
#include "code_02044cc8.h"
#include "code_0204430c.h"
#include "autoload_2/code_0204c568.h"
#include "ov042/unk_types.h"

class Unk020a4868F {
public:
    Unk020a4868F() {
        func_ov000_020a4868(mUnk_00);
    }
    ~Unk020a4868F() {
        func_ov000_020a484c(mUnk_00);
    }

    /* 00 */ u8 mUnk_00[0x14];
    /* 14 */ Unk020a47a0 mUnk_14;
    /* 30 */ u8 pad_30[0x5c];
    /* 8c */ s32 mUnk_8c;
    /* 90 */ s32 mUnk_90;
    /* 94 */ s32 mUnk_94;
    /* 98 */ s32 mUnk_98;
    /* 9c */ u8 pad_9c[4];
    /* a0 */ u16 mUnk_a0;
    /* a2 */ u8 pad_a2[8];
    /* aa */ u8 mUnk_aa;
    /* ab */ u8 pad_ab[5];
};

class UnkStruct_020030a4E : public UnkStruct_0201c0f4 {
public:
    virtual ~UnkStruct_020030a4E() {}

    /* 58 */ UnkStruct_020391e8 mUnk_58;
    /* 64 */ UnkStruct_020391e8 mUnk_64;
};

class UnkStruct_02148fb0 : public UnkStruct_020986e0 {
public:
    UnkStruct_02148fb0();
    virtual ~UnkStruct_02148fb0();

    /* 3f4 */ UnkStruct_02019948 mUnk_3f4;
    /* 484 */ UnkStruct_02019948 mUnk_484;
    /* 514 */ UnkStruct_02019948 mUnk_514;
    /* 5a4 */ UnkStruct_020194e0 mUnk_5a4;
    /* 64c */ u8 pad_64c[0x1c];
    /* 668 */ Unk020abcfc mUnk_668;
    /* 6d4 */ UnkStruct_02039208 mUnk_6d4;
    /* 6e4 */ UnkStruct_02039208 mUnk_6e4;
    /* 6f4 */ UnkStruct_02039208 mUnk_6f4;
    /* 704 */ UnkStruct_02003080 mUnk_704[16];
    /* 804 */ UnkStruct_02039208 mUnk_804;
    /* 814 */ UnkStruct_02039208 mUnk_814;
    /* 824 */ UnkStruct_02003080 mUnk_824[16];
    /* 924 */ UnkStruct_020391f8 mUnk_924;
    /* 930 */ UnkStruct_020391f8 mUnk_930;
    /* 93c */ UnkStruct_02003070 mUnk_93c[16];
    /* 9fc */ u8 pad_9fc[4];
    /* a00 */ UnkStruct_02039208 mUnk_a00;
    /* a10 */ u8 pad_a10[0x34];
};

class UnkStruct_02149254 : public UnkStruct_02148fb0 {
public:
    UnkStruct_02149254() {}
    virtual ~UnkStruct_02149254();
};

class UnkStruct_0214929c;
typedef BOOL (UnkStruct_0214929c::*Unk0214929cFn)();

class UnkStruct_0214929c : public UnkStruct_020986e0 {
public:
    UnkStruct_0214929c() {}
    virtual ~UnkStruct_0214929c() {}
    virtual BOOL func_v0();
    virtual BOOL func_v3();
    virtual BOOL func_v9();
    virtual void func_v12();
    virtual BOOL func_v15();
    virtual BOOL func_v20();
    BOOL func_ov042_02149af0();
    void func_ov042_02149d68();
    void func_ov042_02149e6c();
    void func_ov042_02149e8c();
    BOOL func_ov042_02149f0c();
    void func_ov042_0214a7dc();
    BOOL func_ov042_0214a824(void *a);
    virtual void func_ov000_0209d920();
    virtual void func_ov000_0209d2a0();
    virtual void func_ov000_0209cfc0();
    virtual void func_ov000_0209ce08();
    virtual void func_ov000_02098e7c(UnkStruct_020986e0 *a);
    virtual void func_ov000_02098a10(UnkStruct_02098c78 *a, UnkStruct_020986e0 *b);
    void func_ov042_0214a668(UnkStruct_0209a0f4 *a, s32 b);

    /* 3f4 */ UnkStruct_02019948 mUnk_3f4;
    /* 484 */ UnkStruct_020030a4E mUnk_484;
    /* 4f4 */ Unk020a4868F mUnk_4f4;
    /* 5a4 */ s32 mUnk_5a4;
    /* 5a8 */ s32 mUnk_5a8;
    /* 5ac */ s32 mUnk_5ac;
    /* 5b0 */ s32 mUnk_5b0;
    /* 5b4 */ u8 pad_5b4[0x10];
    /* 5c4 */ Unk0214929cFn *mUnk_5c4;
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
    /* 5e3 */ s8 mUnk_5e3;
};

UnkStruct_02149254 *func_ov042_021491f8();
UnkStruct_02148fb0 *func_ov042_02149228();
Unk0204ccec *func_ov042_021493e4(UnkStruct_02039208 *a, u32 b);
Unk0204ccec *func_ov042_02149424(UnkStruct_02039208 *a, u32 b, u32 c);

extern s16 data_ov042_02151874[];
extern u16 data_ov042_02151878[];
extern u16 data_ov042_0215187c[];
extern s32 data_ov042_02151880[];
extern s32 data_ov042_02151888[];
extern s32 data_ov042_02151890[];
extern s32 data_ov042_02151898[];
extern u8 data_ov042_021518a0[];
extern s16 data_ov042_021518ac[];
extern Unk020a47a0 data_ov042_021518c0;
extern Unk020a47a0 data_ov042_021518dc;
extern s32 data_ov042_021518f0[];
extern s32 data_ov042_02151918[];
extern s32 data_ov042_02151930[];
extern Unk0214929cFn data_ov042_02152828;
