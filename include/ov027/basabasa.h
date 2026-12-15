#pragma once

#include "types.h"
#include "ov000/reactive_object.h"
#include "ov000/unk_types.h"
#include "main/model_render.h"
#include "code_0205339c.h"
#include "main/frame_counter.h"
#include "code_0205a390.h"
#include "code_02057b94.h"

struct ProcessKindRecord;

class Process;

BOOL LoadBasabasaFiles(void);

Process *CreateBasabasa(void);

extern ProcessKindRecord gBasabasaRecord;

class Collider;

class Basabasa;

typedef BOOL (Basabasa::*BasabasaFn)();

// Basabasa is a Japanese word for the sound of flapping.
class Basabasa : public ReactiveObject {
public:
    Basabasa() {}
    virtual ~Basabasa() {}
    virtual s32 TryInitOnCreate();
    virtual s32 DrawObject();
    virtual BOOL TryCreateModelsOrLocateTexture();
    virtual BOOL AdvanceNormalState();
    virtual void ReactToStomp();
    virtual void ResolveContactWithPlayer(Collider *collider, ReactiveObject *reactiveObject);
    BOOL TryResolveContactAndReflect(ReactiveObject *reactiveObject);
    BOOL AdvanceRiseState();
    BOOL AdvanceTurnAndReduceAngleXState();
    BOOL AdvanceDiveState();
    BOOL AdvanceInitialState();
    void AdvanceCurrentFunc();
    BOOL SetCurrentFunc(BasabasaFn newFunc);

    /* 3f4 */ ModelRenderAnimation mModels[2];
    /* 544 */ BasabasaFn mCurrentFunc;
    /* 54c */ s16 mReflectAngleY;
    /* 54e */ u8 mModelIndex;
    /* 54f */ s8 mNearestOwnerSlot;
    /* 550 */ s8 mCurrentFuncStep;
    /* 551 */ u8 pad_551[3];
};

extern const s32 gBasabasaTargetVelocityXByFacing[2];
extern const ColliderParams gBasabasaBit0ClearColliderParams;
extern const ColliderParams gBasabasaBit0SetColliderParams;
