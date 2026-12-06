#pragma once

#include "types.h"
#include "ov000/code_020986e0.h"
#include "ov000/code_020abcfc.h"
#include "ov010/code_020cd7e0.h"
#include "main/code_020030d8.h"
#include "main/code_0200a234.h"

class UnkStruct_ov123_0218c7c0;
typedef BOOL (UnkStruct_ov123_0218c7c0::*Unk0218c7c0Fn)();

extern Unk0218c7c0Fn data_ov123_0218f7a0;
extern Unk0218c7c0Fn data_ov123_0218f7a8;
extern Unk0218c7c0Fn data_ov123_0218f7b0;
extern Unk0218c7c0Fn data_ov123_0218f7b8;
extern Unk0218c7c0Fn data_ov123_0218f7c0;
extern Unk0218c7c0Fn data_ov123_0218f7c8;
extern Unk0218c7c0Fn data_ov123_0218f7d0;
extern Unk0218c7c0Fn data_ov123_0218f7d8;
extern Unk0218c7c0Fn data_ov123_0218f7e0;

class UnkStruct_0218f564;
typedef BOOL (UnkStruct_0218f564::*Unk0218f564Fn)();

extern Unk0218f564Fn data_ov123_0218f7e8;
extern Unk0218f564Fn data_ov123_0218f7f0;
extern Unk0218f564Fn data_ov123_0218f7f8;
extern Unk0218f564Fn data_ov123_0218f800;
extern Unk0218f564Fn data_ov123_0218f808;
extern Unk0218f564Fn data_ov123_0218f810;
extern Unk0218f564Fn data_ov123_0218f818;
extern Unk0218f564Fn data_ov123_0218f820;

extern const u32 data_ov123_0218f110[6];
extern const u8 data_ov123_0218f128[4];
extern const u8 data_ov123_0218f12c[4];
extern const u8 data_ov123_0218f130[4];
extern const u8 data_ov123_0218f134[8];
extern const u8 data_ov123_0218f13c[8];
extern Unk0200bed4A *data_ov054_0216fad8[];

class UnkStruct_ov123_0218c7c0 : public UnkStruct_020cee34 {
public:
    UnkStruct_ov123_0218c7c0() {}
    virtual ~UnkStruct_ov123_0218c7c0() {}
    virtual s32 TryInitOnCreate();
    virtual s32 AdvanceOnExecute();
    virtual s32 TryCreateModelsOrLocateTex();
    virtual void RefreshNodePositionsAfterDraw();
    BOOL func_ov123_0218cb5c();
    BOOL func_ov123_0218cbbc();
    BOOL func_ov123_0218cc5c();
    BOOL func_ov123_0218cca4();
    BOOL func_ov123_0218cd00();
    BOOL func_ov123_0218cec8();
    BOOL func_ov123_0218cfa4();
    BOOL func_ov123_0218d028();
    BOOL func_ov123_0218d180();
    void func_ov123_0218d4c0();
    u8 PickRandomFreeIndex(u32 a);
    void func_ov123_0218d5a4();
    void func_ov123_0218d614();
    void AdvanceCurrentFuncOrDefault();
    BOOL SetCurrentFunc(Unk0218c7c0Fn *a);

    /* 4bc */ Unk0218c7c0Fn *mCurrentFuncEntry;
    /* 4c0 */ UnkStruct_02039208 mJointPos;
    /* 4d0 */ s32 mChildHomeX[4];
    /* 4e0 */ u8 pad_4e0[8];
    /* 4e8 */ s32 mChildHomeY[4];
    /* 4f8 */ u8 pad_4f8[8];
    /* 500 */ u32 mChildMask;
    /* 504 */ u32 mUnk_504;
    /* 508 */ u16 mStep;
    /* 50a */ u16 mWaitTimer;
    /* 50c */ u16 mUnk_50c;
    /* 50e */ u16 mCreateStep;
    /* 510 */ u8 pad_510[2];
    /* 512 */ u8 mSoundPending;
    /* 513 */ u8 mTimeoutLatch;
    /* 514 */ u8 mUnk_514;
    /* 515 */ u8 mUnk_515;
    /* 516 */ u8 mUnk_516;
    /* 517 */ u8 mUnk_517;
    /* 518 */ u8 mUnk_518;
    /* 519 */ u8 pad_519;
    /* 51a */ u8 mUnk_51a;
    /* 51b */ u8 mUnk_51b;
    /* 51c */ u8 mUnk_51c;
    /* 51d */ u8 mUnk_51d;
    /* 51e */ u8 mUnk_51e;
    /* 51f */ u8 mUnk_51f;
    /* 520 */ u8 mUnk_520;
    /* 521 */ u8 mUnk_521;
    /* 522 */ u8 mKind;
    /* 523 */ s8 mCurrentFuncStep;
};

class UnkStruct_0218f678 : public UnkStruct_020986e0 {
public:
    UnkStruct_0218f678() {}
    virtual ~UnkStruct_0218f678() {}

    /* 3f4 */ UnkStruct_020391e8 mUnk_3f4;
    /* 400 */ s32 mHomeY;
    /* 404 */ u8 pad_404;
    /* 405 */ s8 mUnk_405;
    /* 406 */ s8 mUnk_406;
    /* 407 */ s8 mUnk_407;
    /* 408 */ s8 mUnk_408;
    /* 409 */ u8 pad_409[0xa];
    /* 413 */ u8 mUnk_413;
    /* 414 */ u8 pad_414[8];
    /* 41c */ UnkStruct_ov123_0218c7c0 *mParent;
};

class UnkStruct_0218f564 : public UnkStruct_0218f678 {
public:
    UnkStruct_0218f564() {}
    virtual ~UnkStruct_0218f564() {}
    virtual s32 TryInitOnCreate();
    virtual s32 Release();
    virtual s32 AdvanceOnExecute();
    virtual s32 DrawObject();
    virtual void NotifyEndRequested();
    BOOL func_ov123_0218deb8();
    BOOL func_ov123_0218df24();
    BOOL func_ov123_0218e09c();
    void func_ov123_0218e224();
    BOOL func_ov123_0218e414();
    BOOL func_ov123_0218e5c8();
    BOOL func_ov123_0218e690();
    BOOL func_ov123_0218e850();
    BOOL func_ov123_0218e8f4();
    void func_ov123_0218ec18(u8 a);
    void func_ov123_0218eccc(u8 a);
    void func_ov123_0218ed84(u8 a);
    BOOL func_ov123_0218ee40();
    BOOL func_ov123_0218ee64();
    void AdvanceCurrentFuncOrDefault();
    BOOL SetCurrentFunc(Unk0218f564Fn *a);

    /* 420 */ Unk020abcfc mUnk_420;
    /* 48c */ Unk020ab18cA mUnk_48c;
    /* 4a8 */ UnkStruct_02039208 mUnk_4a8;
    /* 4b8 */ UnkStruct_02039208 mHomePos;
    /* 4c8 */ Unk0218f564Fn *mCurrentFuncEntry;
    /* 4cc */ s32 mTargetX;
    /* 4d0 */ u8 mUnk_4d0;
    /* 4d1 */ u8 mUnk_4d1;
    /* 4d2 */ u8 mUnk_4d2;
    /* 4d3 */ u8 mUnk_4d3;
    /* 4d4 */ u8 mUnk_4d4;
    /* 4d5 */ u8 mUnk_4d5;
    /* 4d6 */ u8 mWaitTimer;
    /* 4d7 */ u8 mKind;
    /* 4d8 */ u8 mUnk_4d8;
    /* 4d9 */ u8 mSide;
    /* 4da */ u8 mUnk_4da;
    /* 4db */ u8 mChildIndex;
    /* 4dc */ u8 mUnk_4dc;
    /* 4dd */ u8 mStep;
    /* 4de */ s8 mCurrentFuncStep;
    /* 4df */ u8 pad_4df;
};

extern Unk0218f564Fn data_ov123_0218f510;
extern Unk0218f564Fn data_ov123_0218f518;
extern Unk0218f564Fn data_ov123_0218f520;
extern Unk0218f564Fn data_ov123_0218f528;
extern Unk0218f564Fn data_ov123_0218f530;
extern Unk0218f564Fn data_ov123_0218f538;
extern Unk0218f564Fn data_ov123_0218f540;
extern Unk0218f564Fn data_ov123_0218f548;
