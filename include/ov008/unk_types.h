#pragma once

#include "types.h"
#include "ov000/unk_types.h"
#include "main/code_020018ec.h"
#include "main/code_0200a234.h"
#include "main/code_020a0edc.h"
#include "main/code_02018fb8.h"
#include "main/code_02018b1c.h"

extern Vector data_ov008_020ee48c;

typedef struct Unk020ee49c {
    Unk020ee49c() {
        func_ov008_020d1478(0);
    }
    ~Unk020ee49c();
    void func_ov008_020d12ac();
    void func_ov008_020d1478(s32 b);
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
} Unk020ee49c;
extern Unk020ee49c data_ov008_020ee49c;

extern Vector data_ov008_020f14c0;
extern Vector data_ov008_020f14f0;

class ScriptedCursor : public UnkStruct_020a0edc {
public:
    ScriptedCursor() {}
    virtual ~ScriptedCursor();
    virtual s32 TryInitOnCreate();
    virtual s32 Release();
    virtual s32 AdvanceOnExecute();
    virtual s32 DrawObject();
    virtual void NotifyEndRequested();
    virtual s32 TryCreateModelsOrLocateTex();
    void AdvanceState();
    void SetState(s32 a);
    void AdvanceEndTimer();
    void EnterEndTimer();
    void AdvanceHideTimer();
    void EnterHideTimer();
    void AdvanceFollowPath();
    void EnterFollowPath();
    void AdvanceStartOnHandlersEnabled();
    void NopStateHandler();

    /* 120 */ UnkStruct_020194e0 mCursorModel;
    /* 1c8 */ UnkStruct_020194e0 mPlayerCursorNsbmdAndMoveNsbca;
    /* 270 */ u8 *mScriptPairPtr;
    /* 274 */ Vector mNodePos;
    /* 284 */ void (ScriptedCursor::*mStateFunc)();
    /* 28c */ s32 mState;
    /* 290 */ s32 mEnterPending;
    /* 294 */ s32 mTimer;
    /* 298 */ s32 mIsAnimationReversed;
    /* 29c */ s32 mIsModelShown;
    /* 2a0 */ s32 mScriptIndex;
    /* 2a4 */ u32 mOnGroundObjectId;
    /* 2a8 */ s32 mRemainingDistance;
    /* 2ac */ s32 mPrevHeight;
    /* 2b0 */ u8 mIsInAir;
    /* 2b1 */ u8 mFilePairIndex;
    /* 2b2 */ u8 pad_2b2[0x2];
};

extern void (ScriptedCursor::*data_ov008_020ee79c[])();
extern void (ScriptedCursor::*data_ov008_020ee7bc[])();

class RoamingModel {
public:
    RoamingModel();
    virtual ~RoamingModel();
    void AdvanceAnimations();
    void DrawModelsWithTexPlttBase(MtxFx43 *a, Vector *b, Vector *c);
    BOOL TryInitModelsAndAnimations(s32 a);
    void StartAnimations(s32 b);

    /* 004 */ UnkStruct_020194e0 mBodyNsbmdAndNsbca;
    /* 0ac */ UnkStruct_02018c3c mBodyNsbtp;
    /* 0d8 */ UnkStruct_02019948 mSecondNsbmd;
    /* 168 */ UnkStruct_02018c3c mSecondNsbca;
    /* 194 */ s32 mKind;
};

class UnkStruct_020e5940 : public UnkStruct_020a3a5c {
public:
    virtual ~UnkStruct_020e5940();

    /* cc */ Vector mCamTarget;
    /* dc */ Vector mCamPos;
    /* ec */ Vector mCamUp;
    /* fc */ Rotation mRotation;
};

class WorldSelectCamera : public UnkStruct_020e5940 {
public:
    virtual ~WorldSelectCamera();
    virtual s32 TryInitOnCreate();
    virtual s32 AdvanceOnExecute();
    virtual s32 DrawObject();
    void func_ov008_020ccd74();
    void func_ov008_020ccd78();
    void SetState(s32 a);
    void AdvanceState();

    /* 108 */ void (WorldSelectCamera::*mStateFunc)();
    /* 110 */ s32 mState;
    /* 114 */ s32 mEnterPending;
    /* 118 */ s32 mDistance;
    /* 11c */ s16 mPitchAngle;
    /* 11e */ u8 pad_11e[0x2];
};

class WorldMapCamera : public UnkStruct_020e5940 {
public:
    virtual ~WorldMapCamera();
    virtual s32 TryInitOnCreate();
    virtual s32 AdvanceOnExecute();
    virtual s32 DrawObject();
    void AdvanceState();
    void SetState(s32 a);
    void AdvanceEaseToView();
    void EnterToggleViewState();
    void AdvanceFollowScrollTarget();
    void NopHandler();

    /* 108 */ void (WorldMapCamera::*mStateFunc)();
    /* 110 */ s32 mState;
    /* 114 */ s32 mEnterPending;
    /* 118 */ Vector mViewOffset;
    /* 128 */ Vector mLightDirection;
    /* 138 */ Vector mTargetPos;
    /* 148 */ s32 mViewIndex;
    /* 14c */ s32 mAngleDegrees;
    /* 150 */ s32 mTargetMinHorizontal;
    /* 154 */ s32 mTargetMaxHorizontal;
    /* 158 */ u8 pad_158[0xc];
    /* 164 */ s32 mUnk_164;
};

extern void (WorldMapCamera::*gWorldMapCameraStateEnterFuncs[])();
extern void (WorldMapCamera::*gWorldMapCameraStateAdvanceFuncs[])();

class FixedOrthographicCamera : public UnkStruct_020e5940 {
public:
    virtual ~FixedOrthographicCamera();
    virtual s32 TryInitOnCreate();
    virtual s32 AdvanceOnExecute();
    virtual s32 DrawObject();
    Vector func_ov008_020de288(s32 a, s32 b, s32 c);
    void SetOrthoProjection(s32 a, s32 b, s32 c, s32 d);
    void AdvanceState();
    void SetState(s32 a);
    void AdvanceOrthoView();
    void NopStateHandler();

    /* 108 */ void (FixedOrthographicCamera::*mStateFunc)();
    /* 110 */ Vector mUnk_110;
    /* 120 */ s32 mState;
    /* 124 */ s32 mEnterPending;
    /* 128 */ u8 pad_128[0x10];
};

extern void (FixedOrthographicCamera::*data_ov008_020ee888[])();
extern void (FixedOrthographicCamera::*data_ov008_020ee890[])();

class SaveSlotScene : public UnkStruct_020137b8 {
public:
    SaveSlotScene() {}
    virtual ~SaveSlotScene();
    virtual s32 TryInitOnCreate();
    virtual s32 Release();
    virtual s32 AdvanceOnExecute();
    virtual s32 DrawObject();
    virtual void NotifyEndRequested();

    /* 64 */ s32 mUnk_64;
    /* 68 */ s32 mSelectedIndex;
};

class WorldSelectScene : public UnkStruct_020137b8 {
public:
    WorldSelectScene() {}
    virtual ~WorldSelectScene();
    virtual s32 TryInitOnCreate();
    virtual s32 Release();
    virtual s32 AdvanceOnExecute();
    virtual s32 DrawObject();
    virtual void NotifyEndRequested();

    /* 64 */ u8 pad_64[0x4];
};

class WorldSelectRing : public UnkStruct_020a0edc {
public:
    virtual ~WorldSelectRing();
    virtual s32 TryInitOnCreate();
    virtual s32 Release();
    virtual s32 AdvanceOnExecute();
    virtual s32 DrawObject();
    virtual void NotifyEndRequested();
    virtual s32 TryCreateModelsOrLocateTex();
    void AdvanceState();
    void SetState(s32 a);
    void AdvanceSlideOffsetAndSelectedIndex();
    void EnterSlideOffsetAndSelectedIndex();
    void AdvanceSelection();
    void func_ov008_020cd664();

    /* 120 */ UnkStruct_02019948 mWorldNsbmd[8];
    /* 5a0 */ void (WorldSelectRing::*mStateFunc)();
    /* 5a8 */ s32 mStateNumber;
    /* 5ac */ s32 mEnterPending;
    /* 5b0 */ s32 mTimer;
    /* 5b4 */ s32 mRadius;
    /* 5b8 */ s16 mAngle;
    /* 5ba */ u8 mIsSlideReversed;
    /* 5bb */ u8 mSelectedIndex;
};

extern s32 data_ov008_020ee210;

extern u8 data_ov008_020ee374;

extern u8 data_ov008_020ee378;

extern u8 data_ov008_020ee37c;

extern u8 data_ov008_020ee380;

extern u8 data_ov008_020ee384;

extern u8 data_ov008_020ee388;

extern u8 data_ov008_020ee38c;

extern u8 data_ov008_020ee390;

extern u8 data_ov008_020ee394;

extern u8 data_ov008_020ee398;

extern u8 data_ov008_020ee39c;

extern u8 data_ov008_020ee3a0;

extern u8 data_ov008_020ee3a4;

extern u8 data_ov008_020ee3a8;

extern u8 data_ov008_020ee3ac;

extern u8 data_ov008_020ee3b0;

extern s32 data_ov008_020ee3b8;

extern s32 data_ov008_020ee3bc;

extern s32 data_ov008_020ee3d0;

class Unk020ee3d4 {
public:
    Unk020ee3d4() {
        func_ov008_020d0614();
    }
    ~Unk020ee3d4();
    void func_ov008_020d0614();
    BOOL func_ov008_020d0548();
    /* 00 */ u32 mUnk_00;
};
extern Unk020ee3d4 data_ov008_020ee3d4;

extern s32 data_ov008_020ee3d8;

extern s32 data_ov008_020ee3dc;

extern s32 data_ov008_020ee3ec;

extern s32 gState;

extern s32 data_ov008_020ee400;

typedef struct Unk020ee408 {
    /* 00 */ u8 mUnk_00[2][4];
    /* 08 */ u16 mUnk_08[2];
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
} Unk020ee408;
extern Unk020ee408 *data_ov008_020ee408;

extern u8 (*data_ov008_020ee40c)[2];

extern s32 data_ov008_020ee410;

extern s32 data_ov008_020ee414;

extern s32 data_ov008_020ee418;

extern s32 data_ov008_020ee428;

extern u16 gTexPlttBase;

extern u8 data_ov008_020ee898;

extern u8 data_ov008_020ee89c;

extern s32 data_ov008_020ee8a4;

extern s32 data_ov008_020ee8b4;

extern s32 data_ov008_020ee8bc;

extern u8 data_ov008_020f15b0;

extern u8 data_ov008_020f15b4;

extern s32 data_ov008_020ee214;

typedef struct Unk020ee3b4 {
    /* 00 */ u8 mUnk_00;
    /* 01 */ u8 mUnk_01;
    /* 02 */ u8 mBits;
    /* 03 */ u8 pad_03;
} Unk020ee3b4;
extern Unk020ee3b4 *data_ov008_020ee3b4;

extern s32 data_ov008_020ee3c4;

extern s32 data_ov008_020ee3e0;

extern s32 data_ov008_020ee3e8;

typedef struct Unk020ee3f4 Unk020ee3f4;
extern Unk020ee3f4 *data_ov008_020ee3f4;

typedef struct Unk020ee3fc {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
} Unk020ee3fc;
extern Unk020ee3fc *data_ov008_020ee3fc;

typedef struct Unk020ee404 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
} Unk020ee404;
extern Unk020ee404 *data_ov008_020ee404;

typedef struct Unk020ee424A {
    BOOL func_ov008_020db0f8();
    BOOL func_ov008_020db164();
    /* 00 */ u8 mUnk_00;
    /* 01 */ u8 mUnk_01;
    /* 02 */ u16 mUnk_02;
} Unk020ee424A;

extern u8 **data_ov008_020ee3c8;

typedef struct Unk020ee424 {
    /* 00 */ Unk020ee424A *mUnk_00;
    /* 04 */ u16 mUnk_04;
    /* 06 */ u8 mUnk_06;
    /* 07 */ u8 mUnk_07;
    /* 08 */ u16 mBits;
    /* 0a */ u8 pad_0a[2];
} Unk020ee424;
extern Unk020ee424 *data_ov008_020ee424;

extern s32 data_ov008_020ee8a8;

extern s32 data_ov008_020ee8ac;

extern s32 data_ov008_020ee8b0;

extern s32 data_ov008_020ee8c0;

extern s32 data_ov008_020ee8c4;

extern s32 data_ov008_020ee8c8;

extern s32 data_ov008_020ee8cc;

extern s32 data_ov008_020f15b8;

extern void *data_ov008_020f15c0;

extern s32 gQueuedUploadCount;
