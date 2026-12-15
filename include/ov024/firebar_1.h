#pragma once

#include "types.h"
#include "ov000/reactive_object.h"
#include "ov000/unk_types.h"
#include "main/model_render.h"
#include "code_0205339c.h"
#include "main/frame_counter.h"
#include "code_0205a390.h"
#include "code_02057b94.h"
#include "main/second_startup_screen.h"

struct ProcessKindRecord;

class Firebar1;

typedef BOOL (Firebar1::*Firebar1Fn)();

class Collider;

class Firebar1 : public ReactiveObject {
public:
    Firebar1() {}
    virtual ~Firebar1() {}
    virtual s32 TryInitOnCreate();
    virtual s32 Release();
    virtual s32 AdvanceOnExecute();
    virtual s32 DrawObject();
    virtual void NotifyEndRequested();
    virtual BOOL TryCreateModelsOrLocateTexture();
    virtual void ReactToBlueShellSlide();
    virtual void ResolveContactWithPlayer(Collider *collider, ReactiveObject *reactiveObject);
    BOOL AdvanceBarRotation();
    void AdvanceCurrentFuncOrDefault();
    BOOL SetCurrentFunc(Firebar1Fn *newFuncEntry);

    /* 3f4 */ ModelRender mFirebar1Nsbmd;
    /* 484 */ AnimationHolder mFirebar1Nsbtp;
    /* 4b0 */ Firebar1Fn *mCurrentFuncEntry;
    /* 4b4 */ Collider mSegmentColliders[32];
    /* 1ab4 */ Vector mSegmentOffsets[32];
    /* 1cb4 */ u8 pad_1cb4[4];
    /* 1cb8 */ u16 mBarAngle;
    /* 1cba */ u16 mBarSegmentCount;
    /* 1cbc */ u16 mHasOppositeBar;
    /* 1cbe */ u16 mBarAngleStepMode;
    /* 1cc0 */ u16 mIsAngleDecreasing;
    /* 1cc2 */ s8 mCurrentFuncStep;
    /* 1cc3 */ u8 pad_1cc3;
};

extern const ColliderParams gFirebar1ColliderParams;
extern Firebar1Fn gFirebar1Handler;

BOOL LoadFirebar1Files(void);
Process *CreateFirebar1(void);

extern ProcessKindRecord gFirebar1Record;
