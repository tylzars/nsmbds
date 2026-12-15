#pragma once

#include "types.h"
#include "ov010/course_camera.h"
#include "ov010/model_object.h"
#include "ov010/animated_model_object.h"
#include "ov010/bulge_curve_strip.h"
#include "ov010/transient.h"
#include "ov010/unk_types.h"
#include "ov000/reactive_object.h"
#include "main/code_02018fb8.h"
#include "main/code_020030d8.h"
#include "autoload_2/process_create_delete.h"
#include "main/code_02018b1c.h"
#include "ov000/code_020a6c28.h"

struct ProcessKindRecord;

class Dossun;

typedef BOOL (Dossun::*DossunFn)();

// Dossun is a Japanese word for the sound of a heavy thud.
class Dossun : public ModelObject {
public:
    Dossun() {}
    virtual ~Dossun() {}
    virtual s32 TryInitOnCreate();
    virtual s32 Release();
    virtual BOOL TryCreateModelsOrLocateTexture();
    virtual BOOL AdvanceNormalState();
    virtual BOOL AdvanceDefeatedFlightState();
    virtual BOOL AdvanceSoundStartedFlightState();
    virtual s32 ReactToHazard();
    virtual void ReactToPlayerAttack();
    virtual void ReactToPowerThreeContact();
    virtual void ReactToRecordedContact();
    virtual void ReactToBlueShellSlide();
    BOOL AdvanceRiseState();
    BOOL AdvanceLandedState();
    BOOL AdvanceFallState();
    void CreateEmittersAtPosition();
    BOOL AdvanceDrawOffsetState();
    BOOL AdvanceTextureAnimationState();
    BOOL AdvanceUntilPlayerNear();
    void AdvanceCurrentFuncOrDefault();
    BOOL SetCurrentFunc(DossunFn *newFuncEntry);

    /* 4a0 */ AnimationHolder mDossunNsbtp;
    /* 4cc */ DossunFn *mCurrentFuncEntry;
    /* 4d0 */ TileBoundsRecord mTopBounds;
    /* 4dc */ s32 mUnk_4dc;
    /* 4e0 */ u8 pad_4e0[4];
    /* 4e4 */ s32 mIsBig;
    /* 4e8 */ s32 mUnk_4e8;
    /* 4ec */ u16 mDrawOffsetTimer;
    /* 4ee */ u16 mDrawOffsetIndex;
    /* 4f0 */ s8 mCurrentFuncStep;
    /* 4f1 */ u8 mWaitTimer;
    /* 4f2 */ u8 pad_4f2[2];
};

class DossunBig : public Dossun {
public:
    DossunBig() {}
    virtual ~DossunBig() {}
};

extern const s32 gNearDistanceXByIsBig[2];
extern const s32 gDrawOffsetXByIndex[2];
extern const TileBoundsRecord gDossunBigUndersideBounds;
extern const TileBoundsRecord gDossunTopBounds;
extern const TileBoundsRecord gDossunUndersideBounds;
extern const ColliderParams gDossunColliderParams;
extern const ColliderParams gDossunBigColliderParams;
extern DossunFn gDossunFallFuncEntry;
extern DossunFn gDossunDrawOffsetFuncEntry;
extern DossunFn gDossunDefaultFuncEntry;
extern DossunFn gDossunTextureAnimationFuncEntry;
extern DossunFn gDossunRiseFuncEntry;
extern DossunFn gDossunLandedFuncEntry;

BOOL LoadDossunFiles(void);
Process *CreateDossunBig(void);
Process *CreateDossun(void);
void StartShakeOnMatchingSlots(s32 presetIndex, u8 matchValue);

extern ProcessKindRecord gDossunRecord;
extern ProcessKindRecord gDossunBigRecord;
