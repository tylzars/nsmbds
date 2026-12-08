#pragma once

#include "types.h"
#include "ov000/code_020986e0.h"
#include "ov000/code_020abcfc.h"
#include "main/code_02018fb8.h"
#include "code_02057b94.h"

class BellowsCorkParent;
class ObjBellows;
class ObjCork;
struct TextureParams;

typedef BOOL (BellowsCorkParent::*Unk0217472cFn)(s32);
typedef BOOL (ObjBellows::*Unk0217487cFn)(s32);
typedef BOOL (ObjCork::*Unk021749a4Fn)(s32);

struct Unk021727e0A {
    /* 00 */ u32 mTexImageParam;
    /* 04 */ u32 mTexPlttBase;
};

struct Unk0217472cA {
    u16 func_ov059_02172d98(s32 a);
    void DrawAtPosition(Vector *a);
    s32 func_ov059_0217277c(s32 a);
    void func_ov059_021727e0(s32 a);

    /* 00 */ Unk021727e0A mUnk_00;
    /* 08 */ Unk021727e0A mUnk_08;
    /* 10 */ Unk021727e0A mUnk_10;
    /* 18 */ Unk021727e0A mUnk_18;
    /* 20 */ u8 pad_20[0x10];
    /* 30 */ s32 mUnk_30;
    /* 34 */ s16 mUnk_34;
    /* 36 */ u8 pad_36[2];
};

class BellowsCorkParent : public ReactiveObject {
public:
    BellowsCorkParent() {}
    virtual ~BellowsCorkParent() {}
    virtual s32 TryInitOnCreate();
    virtual s32 Release();
    virtual s32 DrawObject();
    virtual s32 TryCreateModelsOrLocateTexture();
    virtual BOOL AdvanceNormalState();
    BOOL AdvanceUntilPlayerClaimed(s32 a);
    BOOL AdvanceLaunchCorkThenReduceHeight(s32 a);
    BOOL AdvanceGrowHeight(s32 a);
    BOOL AdvanceUntilBellowsContact(s32 a);
    BOOL TryClaimAttachedPlayer();
    void AdvanceCurrentFunc(s32 a);
    BOOL SetCurrentFunc(Unk0217472cFn a, s32 b);

// mDrawer: draws with the I_dokan texture (dokan is Japanese for a pipe).
    /* 3f4 */ Unk0217472cA mDrawer;
    /* 42c */ Bounds mBounds;
    /* 498 */ Unk0217472cFn mCurrentFunc;
    /* 4a0 */ ObjCork *mCork;
    /* 4a4 */ ObjBellows *mBellows;
    /* 4a8 */ ReactiveObject *mLine;
    /* 4ac */ s32 mHeightPerCall;
    /* 4b0 */ s32 mHeight;
    /* 4b4 */ s8 mCurrentFuncStep;
    /* 4b5 */ u8 mTimer;
    /* 4b6 */ u8 mUnk_4b6;
    /* 4b7 */ u8 mEntryId;
    /* 4b8 */ u8 mUnk_4b8;
    /* 4b9 */ u8 pad_4b9[3];
};

class ObjBellows : public ReactiveObject {
public:
    ObjBellows() {}
    virtual ~ObjBellows() {}
    virtual s32 TryInitOnCreate();
    virtual s32 Release();
    virtual s32 DrawObject();
    virtual s32 TryCreateModelsOrLocateTexture();
    virtual BOOL AdvanceNormalState();
    void SetRenderObjectCallback(NNSG3dSbcCallBackFunc a);
    void func_ov059_021739a4(void *a);
    BOOL func_ov059_02173bd4(s32 a);
    BOOL func_ov059_02173c74(s32 a);
    BOOL func_ov059_02173d30(s32 a);
    BOOL func_ov059_02173ddc(s32 a);
    void func_ov059_02173e28(s32 a);
    void func_ov059_02173ed8(s32 a);
    s32 func_ov059_02173f28();
    void AdvanceCurrentFunc(s32 a);
    BOOL SetCurrentFunc(Unk0217487cFn a, s32 b);

    /* 3f4 */ UnkStruct_02019948 mObjBellowsNsbmd;
    /* 484 */ Bounds mUnk_484;
    /* 4f0 */ s32 mUnk_4f0;
    /* 4f4 */ s32 mUnk_4f4;
    /* 4f8 */ Unk0217487cFn mCurrentFunc;
    /* 500 */ u32 mUnk_500;
    /* 504 */ s8 mCurrentFuncStep;
    /* 505 */ u8 mUnk_505;
    /* 506 */ u8 mUnk_506;
    /* 507 */ u8 pad_507;
};

class ObjCork : public ReactiveObject {
public:
    ObjCork() {}
    virtual ~ObjCork() {}
    virtual s32 TryInitOnCreate();
    virtual s32 Release();
    virtual s32 DrawObject();
    virtual s32 TryCreateModelsOrLocateTexture();
    virtual BOOL AdvanceNormalState();
    BOOL func_ov059_0217441c(s32 a);
    BOOL func_ov059_02174514(s32 a);
    void AdvanceCurrentFunc(s32 a);
    BOOL SetCurrentFunc(Unk021749a4Fn a, s32 b);

    /* 3f4 */ UnkStruct_02019948 mObjCorkNsbmd;
    /* 484 */ Bounds mUnk_484;
    /* 4f0 */ Unk021749a4Fn mCurrentFunc;
    /* 4f8 */ u32 mUnk_4f8;
    /* 4fc */ s8 mCurrentFuncStep;
    /* 4fd */ u8 pad_4fd[3];
};

BOOL TryFillIDokanTextureParams(TextureParams *a);
