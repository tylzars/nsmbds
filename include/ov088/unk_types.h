#pragma once

#include "types.h"
#include "ov000/code_020986e0.h"
#include "main/code_020018ec.h"
#include "main/code_02013c00.h"
#include "main/code_0200a234.h"
#include "main/code_02018b1c.h"
#include "main/code_02018fb8.h"
#include "ov010/unk_types.h"

class UnkStruct_02181f44;
class UnkStruct_021821b4;

typedef void (UnkStruct_02181f44::*Unk02181f44Fn)();
typedef void (UnkStruct_021821b4::*Unk021821b4Fn)();
typedef BOOL (UnkStruct_021821b4::*Unk021821b4FnA)(s32);

struct Unk02181f44A {
    u32 mUnk_00 : 4;
    u32 mUnk_04 : 4;
    u32 mUnk_08 : 4;
    u32 mUnk_0c : 4;
    u32 mUnk_10 : 4;
    u32 mUnk_14 : 4;
    u32 mUnk_18 : 4;
    u32 mUnk_1c : 4;
};

extern Unk02181f44Fn gStateEnterFuncsOv088[6];
extern Unk02181f44Fn gStateAdvanceFuncsOv088[6];
extern Unk0201bc50A data_ov088_02181f0c[2];
extern const s16 data_ov088_02181cb4[2];
extern Unk021821b4FnA data_ov088_02182170;
extern Unk021821b4Fn data_ov088_02182178;
extern Unk021821b4FnA data_ov088_02182180;
extern Unk021821b4FnA data_ov088_02182188;
extern Unk021821b4Fn data_ov088_02182190;
extern Unk021821b4FnA data_ov088_02182198;

class UnkStruct_02181f44 : public UnkStruct_020986e0 {
public:
    virtual ~UnkStruct_02181f44() {}
    virtual s32 func_v0();
    virtual s32 func_v3();
    virtual s32 func_v9();
    virtual void func_v12();
    virtual s32 func_v15();
    virtual BOOL func_v20();
    BOOL func_ov088_0217dcd8(s32 a);
    void func_ov088_0217dd7c();
    void AdvanceState();
    void SetState(s32 a);
    void func_ov088_0217de94();
    void func_ov088_0217df14();
    void func_ov088_0217df3c();
    void func_ov088_0217df78();
    void func_ov088_0217df7c();
    void func_ov088_0217dfac();
    void func_ov088_0217dfd4();
    void func_ov088_0217e054();
    void func_ov088_0217e07c();
    void func_ov088_0217e0bc();
    void func_ov088_0217e0c0();
    void func_ov088_0217e0e8();

    /* 3f4 */ UnkStruct_020030e8 mUnk_3f4[2];
    /* 4d4 */ UnkStruct_020daf10 mUnk_4d4[2];
    /* 53c */ Unk02181f44Fn mStateFunc;
    /* 544 */ s32 mState;
    /* 548 */ s32 mEnterPending;
    /* 54c */ s32 mTimer;
    /* 550 */ s32 mUnk_550[2];
    /* 558 */ s32 mUnk_558;
    /* 55c */ s16 mUnk_55c;
    /* 55e */ s16 mUnk_55e;
    /* 560 */ s16 mUnk_560;
    /* 562 */ s16 mUnk_562;
    /* 564 */ s16 mUnk_564;
    /* 566 */ u16 mUnk_566;
    /* 568 */ u8 mUnk_568;
    /* 569 */ u8 pad_569[3];
};

class UnkStruct_02182064 : public UnkStruct_020986e0 {
public:
    virtual ~UnkStruct_02182064() {}
    virtual s32 func_v0();
    virtual s32 func_v3();
    virtual s32 func_v9();
    virtual void func_v12();
    virtual s32 func_v15();
    virtual BOOL func_v20();

    /* 3f4 */ UnkStruct_02019948 mUnk_3f4;
    /* 484 */ UnkStruct_020030e8 mUnk_484;
    /* 4f4 */ s32 mUnk_4f4;
    /* 4f8 */ u16 mUnk_4f8;
    /* 4fa */ u16 mUnk_4fa;
};

class UnkStruct_021821b4 : public UnkStruct_021256bc {
public:
    virtual ~UnkStruct_021821b4() {}
    virtual s32 func_v0();
    virtual s32 func_v3();
    virtual s32 func_v9();
    virtual s32 func_v15();
    virtual BOOL func_v20();
    BOOL func_ov088_0217ed20(s32 a);
    BOOL func_ov088_0217ede8(s32 a);
    void func_ov088_0217ee80();
    void func_ov088_0217eeb4();
    void func_ov088_0217eee8();
    void func_ov088_0217ef5c();
    void func_ov088_0217f074();
    void func_ov088_0217f0b0();
    void func_ov088_0217f0e4();
    void AdvanceCurrentFunc(s32 a);
    BOOL SetCurrentFunc(Unk021821b4FnA a, s32 b);
    void func_ov088_0217f258();
    void func_ov088_0217f300();

    /* 3f4 */ UnkStruct_02019948 mUnk_3f4;
    /* 484 */ UnkStruct_020daf10 mUnk_484;
    /* 4b8 */ Unk021821b4Fn mUnk_4b8;
    /* 4c0 */ Unk021821b4FnA mCurrentFunc;
    /* 4c8 */ UnkStruct_020030e8 mUnk_4c8[4];
    /* 688 */ s32 mUnk_688;
    /* 68c */ s16 mUnk_68c;
    /* 68e */ s8 mCurrentFuncStep;
    /* 68f */ u8 pad_68f;
};

class UnkStruct_021822f4;
typedef BOOL (UnkStruct_021822f4::*Unk021822f4FnA)(s32);

extern Unk021822f4FnA data_ov088_021822c0;
extern Unk021822f4FnA data_ov088_021822c8;
extern Unk021822f4FnA data_ov088_021822d0;
extern Unk021822f4FnA data_ov088_021822d8;
extern const s16 data_ov088_02181cb8[4];
extern const s32 data_ov088_02181cc0[2];
extern const s32 data_ov088_02181cc8[2];

class UnkStruct_0217f418 {
public:
    void func_ov088_0217f418(UnkStruct_02039208 *a, u16 b);
    void func_ov088_0217f590();

    /* 00 */ UnkStruct_02018b68 mUnk_00;
    /* 08 */ Unk020daf10A mUnk_08[9];
    /* 50 */ u8 mUnk_50[7];
    /* 57 */ u8 pad_57;
};

class UnkStruct_021822f4 : public UnkStruct_020986e0 {
public:
    virtual ~UnkStruct_021822f4() {}
    virtual s32 func_v0();
    virtual s32 func_v3();
    virtual s32 func_v9();
    virtual s32 func_v15();
    virtual BOOL func_v20();
    BOOL func_ov088_0217fc88(s32 a);
    BOOL func_ov088_0217fd2c(s32 a);
    BOOL func_ov088_02180038(s32 a);
    void func_ov088_0218010c(s16 a);
    s32 func_ov088_02180168(s32 *a, s32 *b, s32 *c);
    void AdvanceCurrentFunc(s32 a);
    BOOL SetCurrentFunc(Unk021822f4FnA a, s32 b);

    /* 3f4 */ UnkStruct_0217f418 mUnk_3f4;
    /* 44c */ UnkStruct_020030e8 mUnk_44c;
    /* 4bc */ Unk021822f4FnA mCurrentFunc;
    /* 4c4 */ s32 mUnk_4c4;
    /* 4c8 */ s16 mUnk_4c8;
    /* 4ca */ s16 mUnk_4ca;
    /* 4cc */ u8 mUnk_4cc;
    /* 4cd */ u8 mUnk_4cd;
    /* 4ce */ u8 mUnk_4ce;
    /* 4cf */ u8 mUnk_4cf;
    /* 4d0 */ u8 mUnk_4d0;
    /* 4d1 */ u8 mUnk_4d1;
    /* 4d2 */ u8 mUnk_4d2;
    /* 4d3 */ s8 mCurrentFuncStep;
    /* 4d4 */ u8 mUnk_4d4 : 1;
    /* 4d5 */ u8 pad_4d5[3];
};

class UnkStruct_02182454;
typedef void (UnkStruct_02182454::*Unk02182454Fn)();
typedef BOOL (UnkStruct_02182454::*Unk02182454FnA)(s32);

extern Unk02182454Fn data_ov088_02182400;
extern Unk02182454FnA data_ov088_02182408;
extern Unk02182454FnA data_ov088_02182410;
extern Unk02182454FnA data_ov088_02182418;
extern Unk02182454FnA data_ov088_02182420;
extern Unk02182454FnA data_ov088_02182428;
extern Unk02182454Fn data_ov088_02182430;
extern Unk02182454FnA data_ov088_02182438;
struct Unk02181cd0A {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
};

extern const Unk02181cd0A data_ov088_02181cd0[3][4];

class UnkStruct_02182454 : public UnkStruct_021257d0 {
public:
    virtual ~UnkStruct_02182454() {}
    virtual s32 func_v0();
    virtual s32 func_v3();
    virtual s32 func_v9();
    virtual BOOL func_v20();
    void func_ov088_02180748();
    void func_ov088_021807cc();
    BOOL func_ov088_021807d0(s32 a);
    BOOL func_ov088_021808f8(s32 a);
    BOOL func_ov088_021809f8(s32 a);
    BOOL func_ov088_02180ab4();
    void AdvanceCurrentFunc(s32 a);
    BOOL SetCurrentFunc(Unk02182454FnA a, s32 b);

    /* 430 */ UnkStruct_020030e8 mUnk_430;
    /* 4a0 */ UnkStruct_02039208 mUnk_4a0;
    /* 4b0 */ Unk02182454FnA mCurrentFunc;
    /* 4b8 */ Unk02182454Fn mUnk_4b8;
    /* 4c0 */ UnkStruct_02039208 mUnk_4c0;
    /* 4d0 */ s32 mUnk_4d0;
    /* 4d4 */ s32 mUnk_4d4;
    /* 4d8 */ s8 mCurrentFuncStep;
    /* 4d9 */ u8 mUnk_4d9;
    /* 4da */ u8 pad_4da[2];
};

class UnkStruct_0218258c;
typedef BOOL (UnkStruct_0218258c::*Unk0218258cFnA)(s32);

extern Unk0218258cFnA data_ov088_02182560;
extern Unk0218258cFnA data_ov088_02182568;
extern Unk0218258cFnA data_ov088_02182570;
extern const s16 data_ov088_02181d30[2][4];
extern const s16 data_ov088_02181d40[2][4];
extern const Unk02181f44Fn data_ov088_02181ea0;
extern const Unk02181f44Fn data_ov088_02181ea8;
extern const Unk02181f44Fn data_ov088_02181eb0;
extern const Unk02181f44Fn data_ov088_02181eb8;
extern const Unk02181f44Fn data_ov088_02181ec0;
extern const Unk02181f44Fn data_ov088_02181ec8;
extern const Unk02181f44Fn data_ov088_02181ed0;
extern const Unk02181f44Fn data_ov088_02181ed8;
extern const Unk02181f44Fn data_ov088_02181ee0;
extern const Unk02181f44Fn data_ov088_02181ee8;
extern const Unk02181f44Fn data_ov088_02181ef0;
extern const Unk02181f44Fn data_ov088_02181ef8;

struct Unk0218258cA {
    void func_ov088_02180c78(UnkStruct_02039208 *a);
    void func_ov088_02180c9c(s32 a, s32 b);
    void func_ov088_02180d2c();
    void func_ov088_02180e6c(s32 a, s32 b);
    void func_ov088_02180ea0(s32 a, s32 b);

    /* 00 */ UnkStruct_02018b68 mUnk_00;
    /* 08 */ Unk020daf10A mUnk_08;
    /* 10 */ u32 mUnk_10;
    /* 14 */ u32 mUnk_14;
    /* 18 */ u32 mUnk_18;
    /* 1c */ u32 mUnk_1c;
    /* 20 */ u16 mUnk_20;
    /* 22 */ u16 mUnk_22;
    /* 24 */ u16 mUnk_24;
    /* 26 */ u16 mUnk_26;
    /* 28 */ u16 mUnk_28;
    /* 2a */ u8 pad_2a[2];
};

class UnkStruct_0218258c : public UnkStruct_020986e0 {
public:
    virtual ~UnkStruct_0218258c() {}
    virtual s32 func_v0();
    virtual s32 func_v3();
    virtual s32 func_v9();
    virtual s32 func_v15();
    virtual BOOL func_v20();
    void func_ov088_021810a8(NNSG3dSbcCallBackFunc a);
    void func_ov088_02181140(void *a);
    BOOL func_ov088_02181628(s32 a);
    BOOL func_ov088_02181710(s32 a);
    void func_ov088_02181770();
    void func_ov088_02181a40(u32 a);
    void AdvanceCurrentFunc(s32 a);
    BOOL SetCurrentFunc(Unk0218258cFnA a, s32 b);
    void func_ov088_02181864(UnkStruct_020986e0 *b, Unk020abcfc *c);
    void func_ov088_02181a00(UnkStruct_020986e0 *b);

    /* 3f4 */ UnkStruct_02019948 mUnk_3f4;
    /* 484 */ Unk0218258cA mUnk_484;
    /* 4b0 */ Unk020abcfc mUnk_4b0;
    /* 51c */ Unk020abcfc mUnk_51c;
    /* 588 */ Unk020abcfc mUnk_588;
    /* 5f4 */ UnkStruct_020ea010 mUnk_5f4;
    /* 668 */ UnkStruct_02039208 mUnk_668;
    /* 678 */ u8 mUnk_678[2];
    /* 67a */ u8 pad_67a[2];
    /* 67c */ Unk0218258cFnA mCurrentFunc;
    /* 684 */ s16 mUnk_684;
    /* 686 */ s16 mUnk_686;
    /* 688 */ s8 mCurrentFuncStep;
    /* 689 */ u8 mUnk_689;
    /* 68a */ u8 mTimer;
    /* 68b */ u8 pad_68b;
};
