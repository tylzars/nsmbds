#pragma once

#include "types.h"
#include "ov010/code_02108bec.h"
#include "ov000/code_020986e0.h"
#include "ov000/code_020abcfc.h"
#include "ov000/code_020a3e04.h"
#include "ov000/unk_types.h"
#include "ov010/unk_types.h"
#include "ov010/code_020cc2e0_ov010.h"
#include "ov010/code_020d9fe4.h"
#include "main/code_020018ec.h"
#include "main/code_0200a234.h"
#include "main/code_02018b1c.h"
#include "main/code_02018fb8.h"
#include "main/code_020a0edc.h"

class UnkStruct_0218f17c;
class UnkStruct_020a4820;

class UnkStruct_ov116_0209a0f4B : public UnkStruct_021284e8 {
public:
    virtual BOOL func_v67();
};

typedef BOOL (UnkStruct_0218f17c::*Unk0218f17cFn)(s32);

extern const s32 data_ov116_0218ef14[2];
extern const s32 data_ov116_0218ef1c[2];
extern const s32 data_ov116_0218ef24[2];
extern const s32 data_ov116_0218ef2c[2];
extern const s32 data_ov116_0218ef34[3];
extern const s32 data_ov116_0218ef40[5];
extern const s32 data_ov116_0218ef54[7];
extern const s32 data_ov116_0218ef70[7];
extern const Unk0216c014 data_ov116_0218ef8c;
extern const Unk020a47a0 data_ov116_0218ef98;
extern Unk0218f17cFn data_ov116_0218f0e0;
extern Unk0218f17cFn data_ov116_0218f0e8;
extern Unk0218f17cFn data_ov116_0218f0f0;
extern Unk0218f17cFn data_ov116_0218f0f8;
extern Unk0218f17cFn data_ov116_0218f100;
extern Unk0218f17cFn data_ov116_0218f108;
extern Unk0218f17cFn data_ov116_0218f110;
extern Unk0218f17cFn data_ov116_0218f118;
extern Unk0218f17cFn data_ov116_0218f120;
extern Unk0218f17cFn data_ov116_0218f128;
extern Unk0218f17cFn data_ov116_0218f130;
extern Unk0218f17cFn data_ov116_0218f138;
extern Unk0218f17cFn data_ov116_0218f140;
extern Unk0218f17cFn data_ov116_0218f148;
extern Unk0218f17cFn data_ov116_0218f150;
extern Unk0218f17cFn data_ov116_0218f158;
extern Unk0218f17cFn data_ov116_0218f160;

class UnkStruct_ov116_0218c7c0 : public UnkStruct_02018b68 {
public:
    void func_ov116_0218c7c0(UnkStruct_02039208 *a, UnkStruct_020391e8 *b, UnkStruct_020391e8 *c,
                             UnkStruct_020391e8 *d);
    void func_ov116_0218c844();
    void func_ov116_0218c89c(s32 a, s32 b);
    void func_ov116_0218c960(s32 a, s32 b);
    void func_ov116_0218ca24(UnkStruct_020391e8 *a, UnkStruct_020391e8 *b);
    BOOL func_ov116_0218cb44();

    /* 08 */ Unk020daf10A mUnk_08;
    /* 10 */ Unk020daf10A mUnk_10;
    /* 18 */ Unk020daf10A mUnk_18;
};

class UnkStruct_0218efd4 : public UnkStruct_020986e0 {
public:
    UnkStruct_0218efd4() {}
    virtual ~UnkStruct_0218efd4() {}
    virtual s32 func_v0();
    virtual s32 func_v9();
    virtual s32 func_v15();
    virtual BOOL func_v20();
    void func_ov116_0218cf70();
    void func_ov116_0218cfb0();
    void func_ov116_0218d06c();
    void func_ov116_0218d134();
    void func_ov116_0218d200();
    void func_ov116_0218d298();
    void func_ov116_0218d528();
    void func_ov116_0218d558();
    void func_ov116_0218d5dc();

    /* 3f4 */ UnkStruct_02018b68 mUnk_3f4;
    /* 3fc */ Unk020daf10A mUnk_3fc;
    /* 404 */ Unk020daf10A mUnk_404;
    /* 40c */ Unk020daf10A mUnk_40c;
    /* 414 */ UnkStruct_020030a4 mUnk_414[33];
    /* 1284 */ UnkStruct_020030d8 mUnk_1284[34];
    /* 141c */ UnkStruct_020030d8 mUnk_141c[34];
    /* 15b4 */ UnkStruct_020030d8 mUnk_15b4[129];
    /* 1bc0 */ s32 mUnk_1bc0[34];
    /* 1c48 */ s32 mUnk_1c48[34];
    /* 1cd0 */ u8 mUnk_1cd0[2];
    /* 1cd2 */ u8 pad_1cd2[2];
    /* 1cd4 */ s32 mUnk_1cd4;
    /* 1cd8 */ UnkStruct_020030d8 *mUnk_1cd8;
    /* 1cdc */ UnkStruct_020030d8 *mUnk_1cdc;
    /* 1ce0 */ UnkStruct_020030a4 *mUnk_1ce0;
    /* 1ce4 */ u8 mUnk_1ce4;
    /* 1ce5 */ u8 pad_1ce5[3];
};

class UnkStruct_0218f17c : public UnkStruct_020986e0 {
public:
    UnkStruct_0218f17c() {}
    virtual ~UnkStruct_0218f17c() {}
    virtual s32 func_v0();
    virtual s32 func_v9();
    virtual s32 func_v15();
    virtual BOOL func_v20();
    virtual void func_v51();
    virtual void func_v61(UnkStruct_020a4820 *a, UnkStruct_020986e0 *b);
    BOOL func_ov116_0218dd6c(s32 a);
    BOOL func_ov116_0218ddc4(s32 a);
    BOOL func_ov116_0218e058(s32 a);
    BOOL func_ov116_0218e2c4(s32 a);
    BOOL func_ov116_0218e730(s32 a);
    BOOL func_ov116_0218e850(s32 a);
    BOOL func_ov116_0218ea24(s32 a);
    BOOL SetCurrentFunc(Unk0218f17cFn a, s32 b);

    /* 3f4 */ UnkStruct_02019948 mUnk_3f4[4];
    /* 634 */ UnkStruct_ov116_0209a0f4B *mUnk_634;
    /* 638 */ UnkStruct_02039208 mUnk_638;
    /* 648 */ UnkStruct_02039208 mUnk_648;
    /* 658 */ UnkStruct_02039208 mUnk_658;
    /* 668 */ UnkStruct_02039208 mUnk_668;
    /* 678 */ UnkStruct_02039208 mUnk_678;
    /* 688 */ UnkStruct_020391f8 mUnk_688;
    /* 694 */ s32 mUnk_694;
    /* 698 */ s32 mUnk_698;
    /* 69c */ s32 mUnk_69c;
    /* 6a0 */ s32 mUnk_6a0;
    /* 6a4 */ u8 pad_6a4[4];
    /* 6a8 */ s32 mUnk_6a8;
    /* 6ac */ s32 mUnk_6ac;
    /* 6b0 */ s32 mUnk_6b0;
    /* 6b4 */ s32 mUnk_6b4;
    /* 6b8 */ Unk0218f17cFn mCurrentFunc;
    /* 6c0 */ s16 mCurrentFuncStep;
    /* 6c2 */ u16 mUnk_6c2;
    /* 6c4 */ u8 mUnk_6c4;
    /* 6c5 */ u8 mUnk_6c5;
    /* 6c6 */ u8 mUnk_6c6;
    /* 6c7 */ u8 pad_6c7;
};
