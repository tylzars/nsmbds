#pragma once

#include "types.h"
#include "ov000/reactive_object.h"
#include "main/model_render.h"
#include "code_0205339c.h"
#include "main/frame_counter.h"
#include "code_0205a390.h"
#include "code_02057b94.h"
#include "main/plane_vector.h"
#include "autoload_2/object_lists.h"
#include "autoload_2/approach_target_values.h"
#include "autoload_2/process_create_delete.h"
#include "autoload_2/process_kinds.h"
#include "itcm/irq_wake.h"
#include "ov000/unk_types.h"

struct ProcessKindRecord;

class Process;

BOOL LoadKeronpaBodyFiles(void);

Process *CreateKeronpaBody(void);

extern ProcessKindRecord gKeronpaBodyRecord;

class Collider;

class KeronpaBody : public ReactiveObject {
public:
    virtual ~KeronpaBody() {}
    virtual s32 TryInitOnCreate();
    virtual s32 DrawObject();
    virtual BOOL TryCreateModelsOrLocateTexture();
    virtual BOOL AdvanceNormalState();
    virtual void ReactToPlayerAttack();
    virtual void ReactToPowerThreeContact();
    virtual void ReactToBlueShellSlide();
    virtual void ResolveContactWithPlayer(Collider *collider, ReactiveObject *reactiveObject);
    void CreateEmittersThenRequestEnd();
    void SetVelocityFactorsFromAngle(s32 angle);

    /* 3f4 */ ModelRender mKeronpaBodyNsbmd;
    /* 484 */ AnimationHolderBase mKeronpaBodyNsbtp;
    /* 49c */ u8 pad_49c[8];
    /* 4a4 */ s32 mSpeedScale;
    /* 4a8 */ s16 mVelocityFactorX;
    /* 4aa */ s16 mVelocityFactorY;
    /* 4ac */ u8 mNsbtpFrames;
    /* 4ad */ u8 pad_4ad[3];
};

extern const ColliderParams gKeronpaBodyColliderParams;
