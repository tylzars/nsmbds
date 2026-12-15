#pragma once

#include "types.h"
#include "ov000/reactive_object.h"
#include "ov000/unk_types.h"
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
#include "main/file_slot.h"
#include "ov000/tile_contact.h"
#include "ov000/tile_contact_find.h"
#include "main/line_attachment.h"
#include "code_0204baf0.h"
#include "itcm/tile_contact_itcm.h"

struct ProcessKindRecord;

class Process;

BOOL LoadBilikyuAndElecFiles(void);

Process *CreateBilikyu(void);

extern ProcessKindRecord gBilikyuRecord;

class Collider;

class Bilikyu;

typedef BOOL (Bilikyu::*BilikyuFn)(s32);

// Bilikyu: the stem of the files /enemy/bilikyu.nsbmd and bilikyu.nsbca this object loads.
class Bilikyu : public ReactiveObject {
public:
    virtual ~Bilikyu() {}
    virtual s32 TryInitOnCreate();
    virtual s32 Release();
    virtual s32 DrawObject();
    virtual void NotifyEndRequested();
    virtual BOOL TryCreateModelsOrLocateTexture();
    virtual BOOL AdvanceNormalState();
    virtual void ResolveContactWithPlayer(Collider *collider, ReactiveObject *otherObject);
    BOOL AdvanceElecHidden(s32 funcArgument);
    BOOL AdvanceElecShown(s32 funcArgument);
    void UpdateBobOffset();
    void AdvanceCurrentFuncOrDefault(s32 funcArgument);
    BOOL SetCurrentFunc(BilikyuFn newFunc, s32 funcArgument);

    /* 3f4 */ ModelRenderAnimation mBilikyuNsbmdAndNsbca;
    /* 49c */ ModelRender mElecNsbmd;
    /* 52c */ AnimationHolder mElecNsbtp;
    /* 558 */ AnimationHolderBase mElecNsbta;
    /* 570 */ u8 pad_570[8];
    /* 578 */ BilikyuFn mCurrentFunc;
    /* 580 */ ColliderParams mColliderParams;
    /* 59c */ s16 mBobOffset;
    /* 59e */ u8 mBobFrames;
    /* 59f */ u8 mTimer;
    /* 5a0 */ s8 mCurrentFuncStep;
    /* 5a1 */ u8 pad_5a1[3];
};

extern const ColliderParams gBilikyuColliderParams;
