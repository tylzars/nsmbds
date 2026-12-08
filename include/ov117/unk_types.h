#pragma once

#include "types.h"
#include "ov000/code_020986e0.h"
#include "ov000/code_020abcfc.h"
#include "main/code_02018fb8.h"
#include "main/code_020a0edc.h"

struct Unk0218e0c4A {
    u32 mFacing : 4;
    u32 mUnk_04 : 24;
    u32 mUnk_28 : 4;
};

class UnkStruct_0218def4;
class WBen;

typedef BOOL (UnkStruct_0218def4::*Unk0218def4Fn)(s32);
typedef BOOL (WBen::*Unk0218e0c4Fn)(s32);

class UnkStruct_0218def4 : public ReactiveObject {
public:
    UnkStruct_0218def4() {}
    virtual ~UnkStruct_0218def4() {}
    virtual s32 TryInitOnCreate();
    virtual s32 Release();
    virtual s32 DrawObject();
    virtual void NotifyEndRequested();
    virtual BOOL AdvanceNormalState();
    BOOL func_ov117_0218c9b0(s32 a);

    /* 3f4 */ Unk0218def4Fn mUnk_3f4;
    /* 3fc */ u8 pad_3fc[8];
    /* 404 */ u8 mUnk_404;
    /* 405 */ u8 pad_405;
    /* 406 */ u16 mUnk_406;
    /* 408 */ u8 pad_408[4];
};

// WBen: W_ben and W_ben_01 are the stems of the two model files /enemy/W_ben.nsbmd and W_ben_01.nsbmd it loads.
class WBen : public ReactiveObject {
public:
    WBen() {}
    virtual ~WBen() {}
    virtual s32 TryInitOnCreate();
    virtual s32 DrawObject();
    virtual s32 TryCreateModelsOrLocateTexture();
    virtual BOOL AdvanceNormalState();
    BOOL AdvanceRotateBack(s32 a);
    BOOL AdvanceQuiver(s32 a);
    BOOL AdvanceUntilNearestOutOfRange(s32 a);
    BOOL AdvanceRotateAway(s32 a);
    BOOL AdvanceUntilContactThenRotate(s32 a);
    BOOL SetCurrentFunc(Unk0218e0c4Fn a, s32 b);

    /* 3f4 */ UnkStruct_02019948 mModels[2];
    /* 514 */ Rotation mSavedRotation;
    /* 520 */ Bounds mBounds;
    /* 58c */ Unk0218e0c4Fn mCurrentFunc;
    /* 594 */ s16 mCurrentFuncStep;
    /* 596 */ u8 pad_596[2];
    /* 598 */ s32 mTimer;
    /* 59c */ u8 mModelIndex;
    /* 59d */ u8 mHasContact;
    /* 59e */ u8 pad_59e[2];
};

extern const u8 data_ov117_0218de90[4];
extern const u8 gListIndexByKind[8];
extern const ColliderParams data_ov117_0218de9c;
extern const ColliderParams data_ov117_0218deb8;

void func_ov117_0218dd34(WBen *a, ReactiveObject *b);
void ResolveWBenTopContact(WBen *a, ReactiveObject *b);

BOOL ResolveWBenContact(Collider *a, Collider *b);
