#pragma once

#include "types.h"
#include "ov010/code_020cd7e0.h"
#include "ov000/code_020986e0.h"
#include "ov000/code_020abcfc.h"
#include "main/code_02018fb8.h"

class UnkStruct_0209a0f4;
class UnkStruct_021726c0;

typedef BOOL (UnkStruct_021726c0::*Unk021726c0Fn)();

class UnkStruct_021726c0 : public UnkStruct_020cee34 {
public:
    UnkStruct_021726c0();
    virtual ~UnkStruct_021726c0();
    BOOL func_ov056_02172a6c();
    virtual BOOL func_v15();
    virtual BOOL func_v20();
    virtual void func_ov000_0209cfc0();
    virtual void func_ov000_02098a90(UnkStruct_02098c78 *a, UnkStruct_020986e0 *b);
    virtual void func_ov000_02098a10(UnkStruct_02098c78 *a, UnkStruct_020986e0 *b);
    virtual void func_ov000_0209a6d4(UnkStruct_0209a0f4 *a, s32 b);
    virtual void func_ov056_021729b8();
    virtual void func_ov056_02172768();
    void func_ov056_02172d7c(NNSG3dSbcCallBackFunc a);
    void func_ov056_02172e10(void *a);
    BOOL func_ov056_02172e18();
    void func_ov056_02173000(s32 a);
    void func_ov056_02173090();
    BOOL func_ov056_021730c0();
    BOOL func_ov056_0217336c();
    void func_ov056_021736b4();
    void func_ov056_021736f4();
    s32 func_ov056_0217377c();
    s32 func_ov056_021737ac();
    void func_ov056_02173850();
    void func_ov056_02173880(s32 a);
    void func_ov056_02173a04();
    BOOL func_ov056_02173a4c(Unk021726c0Fn *a);

    /* 4bc */ UnkStruct_02019948 mUnk_4bc;
    /* 54c */ Unk021726c0Fn *mUnk_54c;
    /* 550 */ UnkStruct_02039208 mUnk_550;
    /* 560 */ UnkStruct_02039208 mUnk_560;
    /* 570 */ UnkStruct_020391f8 mUnk_570;
    /* 57c */ s32 mUnk_57c;
    /* 580 */ s16 mUnk_580;
    /* 582 */ u16 mUnk_582;
    /* 584 */ u16 mUnk_584;
    /* 586 */ u16 mUnk_586;
    /* 588 */ u16 mUnk_588;
    /* 58a */ u16 mUnk_58a;
    /* 58c */ u16 mUnk_58c;
    /* 58e */ u16 mUnk_58e;
    /* 590 */ u16 mUnk_590;
    /* 592 */ u16 mUnk_592;
    /* 594 */ u16 mUnk_594[3];
    /* 59a */ u16 mUnk_59a[3];
    /* 5a0 */ u16 mUnk_5a0;
    /* 5a2 */ u16 mUnk_5a2;
    /* 5a4 */ u16 mUnk_5a4;
    /* 5a6 */ u16 mUnk_5a6;
    /* 5a8 */ u16 mUnk_5a8;
    /* 5aa */ u8 mUnk_5aa;
    /* 5ab */ s8 mUnk_5ab;
};

class UnkStruct_02173d5c : public UnkStruct_021726c0 {
public:
    UnkStruct_02173d5c();
    virtual ~UnkStruct_02173d5c();
};

class UnkStruct_02173e1c {
public:
    UnkStruct_02173e1c();
    virtual s32 func_v0();
    virtual s32 func_v1();
    virtual void func_v2(s32 a);
    virtual s32 func_v3();
    virtual s32 func_v4();
    virtual void func_v5();
    virtual void func_v6();
    virtual s32 func_v7();
    virtual void func_v8();

    /* 004 */ u8 pad_004[0x68a];
    /* 68e */ u16 mUnk_68e;
    /* 690 */ u8 pad_690[0x7];
    /* 697 */ s8 mUnk_697;
};

extern u16 data_ov056_02175940;
extern s16 data_ov056_02175294[];
extern u16 data_ov056_02175298[];
extern s16 data_ov056_0217529c[];
extern u16 data_ov056_021752a0[];
extern s32 data_ov056_021752a8[];
extern s32 data_ov056_021752b0[];
extern s32 data_ov056_021752b8[];
extern Unk020abcfcB data_ov056_021752c0;
extern Unk020abcfcB data_ov056_021752cc;
extern Unk020a47a0 data_ov056_021752d8;
extern Unk021726c0Fn data_ov056_02175944;
extern Unk021726c0Fn data_ov056_0217594c;
extern Unk021726c0Fn data_ov056_02175954;
