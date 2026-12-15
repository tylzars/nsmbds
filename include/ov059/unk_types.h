#pragma once

#include "types.h"
#include "ov000/reactive_object.h"
#include "ov000/tile_contact_find.h"
#include "main/plane_vector.h"
#include "autoload_2/object_lists.h"
#include "autoload_2/approach_target_values.h"
#include "autoload_2/process_create_delete.h"
#include "autoload_2/process_kinds.h"
#include "itcm/irq_wake.h"
#include "main/model_render.h"
#include "code_0205339c.h"
#include "main/frame_counter.h"
#include "code_0205a390.h"
#include "code_02057b94.h"
#include "ov010/unk_types.h"

class BellowsCorkParent;
class ObjBellows;
class ObjCork;

typedef BOOL (BellowsCorkParent::*BellowsCorkParentFn)(s32);
typedef BOOL (ObjBellows::*ObjBellowsFn)(s32);
typedef BOOL (ObjCork::*ObjCorkFn)(s32);

struct WaveQuadDrawer {
    u16 ComputeWhiteToRedColor(s32 scaleFactor);
    void DrawAtPosition(Vector *position);
    s32 SetHeightAndComputeScaledHeight(s32 height);
    void DrawWaveQuads(s32 amplitude);

    /* 00 */ TextureParams mTextureParams[4];
    /* 20 */ u8 pad_20[0x10];
    /* 30 */ s32 mHeight;
    /* 34 */ s16 mCoordFactor;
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
    BOOL AdvanceUntilPlayerClaimed(s32 funcArgument);
    BOOL AdvanceLaunchCorkThenReduceHeight(s32 funcArgument);
    BOOL AdvanceGrowHeight(s32 funcArgument);
    BOOL AdvanceUntilBellowsContact(s32 funcArgument);
    BOOL TryClaimAttachedPlayer();
    void AdvanceCurrentFunc(s32 funcArgument);
    BOOL SetCurrentFunc(BellowsCorkParentFn newFunc, s32 funcArgument);

// mDrawer: draws with the I_dokan texture (dokan is Japanese for a pipe).
    /* 3f4 */ WaveQuadDrawer mDrawer;
    /* 42c */ Bounds mBounds;
    /* 498 */ BellowsCorkParentFn mCurrentFunc;
    /* 4a0 */ ObjCork *mCork;
    /* 4a4 */ ObjBellows *mBellows;
    /* 4a8 */ ReactiveObject *mLine;
    /* 4ac */ s32 mHeightPerCall;
    /* 4b0 */ s32 mHeight;
    /* 4b4 */ s8 mCurrentFuncStep;
    /* 4b5 */ u8 mTimer;
    /* 4b6 */ u8 mUnk_4b6;
    /* 4b7 */ u8 mEntryId;
    /* 4b8 */ u8 mItemHandle;
    /* 4b9 */ u8 pad_4b9[3];
};

#define OBJ_BELLOWS_CONTACT_LEVEL_GROUND_POUND_DIVE 2

class ObjBellows : public ReactiveObject {
public:
    ObjBellows() {}
    virtual ~ObjBellows() {}
    virtual s32 TryInitOnCreate();
    virtual s32 Release();
    virtual s32 DrawObject();
    virtual s32 TryCreateModelsOrLocateTexture();
    virtual BOOL AdvanceNormalState();
    void SetRenderObjectCallback(NNSG3dSbcCallBackFunc renderCallback);
    void SetRenderObjectUser(void *user);
    BOOL AdvanceRiseTop(s32 funcArgument);
    BOOL AdvanceLowerTopUntilNoContact(s32 funcArgument);
    BOOL AdvanceUntilContactThenLower(s32 funcArgument);
    BOOL AdvanceStepThenSwitchToContactWait(s32 funcArgument);
    void UpdateBoundsTopAndJointScales(s32 topY);
    void UpdateJointScales(s32 scaleInput);
    s32 UpdateContactLevel();
    void AdvanceCurrentFunc(s32 funcArgument);
    BOOL SetCurrentFunc(ObjBellowsFn newFunc, s32 funcArgument);

    /* 3f4 */ ModelRender mObjBellowsNsbmd;
    /* 484 */ Bounds mBounds;
    /* 4f0 */ s32 mJointScale;
    /* 4f4 */ s32 mInverseJointScale;
    /* 4f8 */ ObjBellowsFn mCurrentFunc;
    /* 500 */ u32 mContactFlags;
    /* 504 */ s8 mCurrentFuncStep;
    /* 505 */ u8 mContactLevel;
    /* 506 */ u8 mLowerShift;
    /* 507 */ u8 pad_507;
};

class ObjCork : public ReactiveObject {
public:
    ObjCork() {}
    virtual ~ObjCork() {}
    virtual s32 TryInitOnCreate();
    virtual s32 Release();
    virtual s32 DrawObject();
    virtual BOOL TryCreateModelsOrLocateTexture();
    virtual BOOL AdvanceNormalState();
    BOOL AdvanceMoveSpinAndEmit(s32 funcArgument);
    BOOL AdvanceFirstStepOnly(s32 funcArgument);
    void AdvanceCurrentFunc(s32 funcArgument);
    BOOL SetCurrentFunc(ObjCorkFn newFunc, s32 funcArgument);

    /* 3f4 */ ModelRender mObjCorkNsbmd;
    /* 484 */ Bounds mBounds;
    /* 4f0 */ ObjCorkFn mCurrentFunc;
    /* 4f8 */ u32 mEmitter154Handle;
    /* 4fc */ s8 mCurrentFuncStep;
    /* 4fd */ u8 pad_4fd[3];
};

BOOL TryFillIDokanTextureParams(TextureParams *records);
