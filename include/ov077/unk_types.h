#pragma once

#include "types.h"
#include "ov000/code_020986e0.h"
#include "ov000/code_02099b6c.h"
#include "ov000/code_0209c590.h"
#include "ov000/code_0209ef98.h"
#include "ov000/code_020a3e04.h"
#include "ov000/code_020a9c8c.h"
#include "ov000/unk_types.h"
#include "main/code_0200a234.h"
#include "main/code_020018ec.h"
#include "main/code_020030d8.h"
#include "main/code_0202509c.h"
#include "main/code_02018fb8.h"
#include "main/code_02005230.h"
#include "main/code_02009560.h"
#include "main/code_02013c00.h"
#include "autoload_2/code_0204c568.h"
#include "code_0204430c.h"
#include "code_02043380.h"
#include "code_0205a094.h"
#include "code_01ffef50.h"

class UnkStruct_02123dc4B : public UnkStruct_020986e0 {
public:
    UnkStruct_02123dc4B();
    virtual ~UnkStruct_02123dc4B();

    /* 3f4 */ UnkStruct_02019948 mUnk_3f4;
    /* 484 */ UnkStruct_020391e8 mUnk_484;
    /* 490 */ UnkStruct_020391e8 mUnk_490;
    /* 49c */ u8 mUnk_49c;
    /* 49d */ u8 mUnk_49d;
    /* 49e */ u8 pad_49e[2];
};

class UnkStruct_020a8140D : public UnkStruct_020a8140 {
public:
    UnkStruct_020a8140D() {
        func_ov000_020ab13c(this);
    }
    ~UnkStruct_020a8140D() {
        func_ov000_020ab110(this);
    }
};

class UnkStruct_020a4868D {
public:
    UnkStruct_020a4868D() {
        func_ov000_020a4868((u8 *) this);
    }
    ~UnkStruct_020a4868D() {
        func_ov000_020a484c((u8 *) this);
    }

    /* 00 */ u8 pad_00[0xb0];
};

class UnkStruct_0217c6b8;
typedef BOOL (UnkStruct_0217c6b8::*Unk0217c6b8Fn)();

class UnkStruct_0217c6b8 : public UnkStruct_02123dc4B {
public:
    UnkStruct_0217c6b8();
    virtual ~UnkStruct_0217c6b8();
    BOOL func_ov077_02179f04();
    virtual BOOL func_v3();
    virtual BOOL func_v9();
    virtual void func_v12();
    virtual BOOL func_v15();
    virtual BOOL func_v20();
    virtual void func_ov000_0209d988();
    virtual void func_ov000_0209d920();
    virtual void func_ov000_0209d84c();
    virtual void func_ov000_0209d568();
    virtual void func_ov000_0209d2a0();
    virtual void func_ov000_0209cbf8();
    virtual void func_ov000_02098a10(UnkStruct_02098c78 *a, UnkStruct_020986e0 *b);
    virtual void func_ov000_0209c9d0(s32 a, s32 b, s32 c, u8 d);

    BOOL func_ov077_0217a26c();
    BOOL func_ov077_0217a3d8();
    BOOL func_ov077_0217b078();
    BOOL func_ov077_0217b464();
    BOOL func_ov077_0217b5f4();
    BOOL func_ov077_0217b7c8();
    BOOL func_ov077_0217bcdc();
    BOOL func_ov077_0217be28();
    void func_ov077_0217c0e8();
    BOOL func_ov077_0217c1e8();
    BOOL func_ov077_0217c238(Unk0217c6b8Fn *a);

    /* 4a0 */ UnkStruct_02019948 mUnk_4a0;
    /* 530 */ UnkStruct_02019948 mUnk_530;
    /* 5c0 */ UnkStruct_020a8140D mUnk_5c0;
    /* 614 */ u8 pad_614[0x64];
    /* 678 */ UnkStruct_02039208 mUnk_678;
    /* 688 */ UnkStruct_020030d8 mUnk_688[128];
    /* c88 */ u8 pad_c88[8];
    /* c90 */ UnkStruct_020030d8 mUnk_c90[128];
    /* 1290 */ u8 pad_1290[4];
    /* 1294 */ u8 mUnk_1294;
    /* 1295 */ u8 pad_1295[3];
    /* 1298 */ UnkStruct_020a4868D mUnk_1298;
    /* 1348 */ Unk0217c6b8Fn *mUnk_1348;
    /* 134c */ Unk0217c6b8Fn *mUnk_134c;
    /* 1350 */ UnkStruct_02039208 mUnk_1350;
    /* 1360 */ UnkStruct_02039208 mUnk_1360;
    /* 1370 */ UnkStruct_02003080 mUnk_1370[3];
    /* 13a0 */ UnkStruct_02003080 mUnk_13a0[64];
    /* 17a0 */ s32 mUnk_17a0;
    /* 17a4 */ s32 mUnk_17a4;
    /* 17a8 */ u8 pad_17a8[4];
    /* 17ac */ s32 mUnk_17ac;
    /* 17b0 */ u32 mUnk_17b0;
    /* 17b4 */ u16 mUnk_17b4;
    /* 17b6 */ u16 mUnk_17b6;
    /* 17b8 */ u16 mUnk_17b8;
    /* 17ba */ u8 pad_17ba[6];
    /* 17c0 */ s8 mUnk_17c0;
    /* 17c1 */ s8 mUnk_17c1;
    /* 17c2 */ u8 mUnk_17c2;
    /* 17c3 */ u8 mUnk_17c3;
    /* 17c4 */ u8 mUnk_17c4;
    /* 17c5 */ u8 mUnk_17c5;
    /* 17c6 */ u8 mUnk_17c6;
    /* 17c7 */ u8 pad_17c7;
};

extern s16 data_ov077_0217c450[];
extern s16 data_ov077_0217c458[];
extern s32 data_ov077_0217c46c[];
extern s32 data_ov077_0217c47c[];
extern s32 data_ov077_0217c49c[];
extern s32 data_ov077_0217c4ac[];
extern s32 data_ov077_0217c4bc[];
extern s32 data_ov077_0217c4dc[];
extern Unk0217c6b8Fn data_ov077_0217c7e0;
extern Unk0217c6b8Fn data_ov077_0217c7e8;
extern Unk0217c6b8Fn data_ov077_0217c7f0;
extern Unk0217c6b8Fn data_ov077_0217c7f8;
extern Unk0217c6b8Fn data_ov077_0217c800;
extern Unk0217c6b8Fn data_ov077_0217c808;
extern Unk0217c6b8Fn data_ov077_0217c810;
extern Unk0217c6b8Fn data_ov077_0217c818;
extern Unk020a47a0 data_ov077_0217c4ec;
extern Unk020a47a0 data_ov077_0217c508;
