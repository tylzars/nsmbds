#pragma once

#include "types.h"
#include "ov000/code_020986e0.h"
#include "ov000/code_020abcfc.h"
#include "ov010/unk_types.h"
#include "main/code_020018ec.h"
#include "main/code_0200a234.h"
#include "main/code_02018b1c.h"
#include "main/code_02018fb8.h"
#include "code_02057b94.h"

struct Unk0217fd20B {
    u32 mUnk_00 : 4;
    u32 mUnk_04 : 24;
    u32 mUnk_28 : 4;
};

class FallingQuadPlatform;
class Seesaw;
class WCannon;

typedef BOOL (FallingQuadPlatform::*Unk0217fa64Fn)(s32);
typedef BOOL (Seesaw::*Unk0217fbb4FnA)(s32);
typedef void (Seesaw::*Unk0217fbb4FnB)();
typedef BOOL (WCannon::*Unk0217fd20Fn)();

// FallingQuadPlatform: waits for an object of group 1 on its line, then falls and asks to end when out of bounds.
class FallingQuadPlatform : public UnkStruct_021257d0 {
public:
    FallingQuadPlatform() {}
    virtual ~FallingQuadPlatform() {}
    virtual s32 TryInitOnCreate();
    virtual s32 Release();
    virtual s32 DrawObject();
    virtual BOOL AdvanceNormalState();
    BOOL AdvanceFall(s32 a);
    BOOL AdvanceUntilRiddenThenFall(s32 a);
    BOOL IsPlayerOnLine();
    void AdvanceCurrentFunc(s32 a);
    BOOL SetCurrentFunc(Unk0217fa64Fn a, s32 b);

    /* 430 */ AngleLine mLine;
    /* 4a0 */ Vector mDrawOffset;
    /* 4b0 */ Unk0217fa64Fn mCurrentFunc;
    /* 4b8 */ s32 mLength;
    /* 4bc */ s8 mCurrentFuncStep;
    /* 4bd */ u8 pad_4bd[3];
};

class Seesaw : public ReactiveObject {
public:
    Seesaw() {}
    virtual ~Seesaw() {}
    virtual s32 TryInitOnCreate();
    virtual s32 Release();
    virtual s32 DrawObject();
    virtual s32 TryCreateModelsOrLocateTexture();
    virtual BOOL AdvanceNormalState();
    void func_ov089_0217e3c0();
    void func_ov089_0217e42c();
    BOOL func_ov089_0217e430(s32 a);
    BOOL func_ov089_0217e5cc(s32 a);
    BOOL func_ov089_0217e670();
    void AdvanceCurrentFunc(s32 a);
    BOOL SetCurrentFunc(Unk0217fbb4FnA a, s32 b);

    /* 3f4 */ ModelRender mSeesawNsbmd;
    /* 484 */ AngleLine mUnk_484;
    /* 4f4 */ Unk0217fbb4FnA mCurrentFunc;
    /* 4fc */ Unk0217fbb4FnB mUnk_4fc;
    /* 504 */ u32 mUnk_504;
    /* 508 */ s8 mCurrentFuncStep;
    /* 509 */ s8 mUnk_509;
    /* 50a */ s8 mUnk_50a;
    /* 50b */ u8 pad_50b;
};

class WCannon : public ReactiveObject {
public:
    WCannon() {}
    virtual ~WCannon() {}
    virtual s32 TryInitOnCreate();
    virtual s32 Release();
    virtual s32 DrawObject();
    virtual void NotifyEndRequested();
    virtual s32 TryCreateModelsOrLocateTexture();
    virtual BOOL AdvanceNormalState();
    virtual void AdvanceVisualsAfterMove();
    void func_ov089_0217eea0();
    void SetRenderObjectCallback(NNSG3dSbcCallBackFunc a);
    BOOL func_ov089_0217f0fc();
    BOOL func_ov089_0217f14c();
    BOOL func_ov089_0217f304();
    BOOL func_ov089_0217f3c4();
    BOOL func_ov089_0217f4f8();
    BOOL func_ov089_0217f5a4();
    void AdvanceCurrentFuncOrDefault();
    BOOL SetCurrentFunc(Unk0217fd20Fn *a);
    void func_ov089_0217f0f4(WCannon *b);

    /* 3f4 */ AnimationHolder mWCannonNsbtp;
    /* 420 */ Bounds mUnk_420;
    /* 48c */ ModelRenderAnimation mWCannonNsbmdAndNsbca;
    /* 534 */ Vector mUnk_534;
    /* 544 */ Vector mUnk_544;
    /* 554 */ Vector mUnk_554;
    /* 564 */ TwoPointLine mUnk_564;
    /* 5d4 */ TwoPointLine mUnk_5d4;
    /* 644 */ TwoPointLine mUnk_644;
    /* 6b4 */ Unk0217fd20Fn *mCurrentFuncEntry;
    /* 6b8 */ Vec3 mUnk_6b8;
    /* 6c4 */ u8 pad_6c4[4];
    /* 6c8 */ s32 mUnk_6c8;
    /* 6cc */ u8 pad_6cc[0x6d8 - 0x6cc];
    /* 6d8 */ s32 mUnk_6d8;
    /* 6dc */ u32 mUnk_6dc;
    /* 6e0 */ s16 mUnk_6e0;
    /* 6e2 */ s16 mUnk_6e2;
    /* 6e4 */ s16 mUnk_6e4;
    /* 6e6 */ u8 pad_6e6[2];
    /* 6e8 */ u16 mUnk_6e8;
    /* 6ea */ u16 mTimer;
    /* 6ec */ u16 mUnk_6ec;
    /* 6ee */ u16 mUnk_6ee;
    /* 6f0 */ u8 pad_6f0[2];
    /* 6f2 */ u8 mUnk_6f2;
    /* 6f3 */ u8 mUnk_6f3;
    /* 6f4 */ u8 mUnk_6f4;
    /* 6f5 */ s8 mCurrentFuncStep;
    /* 6f6 */ u8 pad_6f6[2];
};

extern BoundsRecord data_ov089_0217fcfc;
extern const s16 data_ov089_0217f938[2];
extern const ColliderParams data_ov089_0217f93c;
extern Unk0217fd20Fn data_ov089_0217fe40;
extern Unk0217fd20Fn gWCannonDefaultFuncEntry;
extern Unk0217fd20Fn data_ov089_0217fe50;
extern Unk0217fd20Fn data_ov089_0217fe58;
extern Unk0217fd20Fn data_ov089_0217fe60;
extern Unk0217fd20Fn data_ov089_0217fe68;

void WriteNodeTransform(NNSG3dRS *a);

void func_ov089_0217f738(WCannon *a, SlotPlayer *b);
