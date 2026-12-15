#pragma once

#include "types.h"
#include "ov000/reactive_object.h"
#include "ov054/unk_types.h"
#include "ov054/rope.h"
#include "ov000/tile_contact_find.h"
#include "main/plane_vector.h"
#include "autoload_2/object_lists.h"
#include "autoload_2/approach_target_values.h"
#include "autoload_2/process_create_delete.h"
#include "autoload_2/process_kinds.h"
#include "itcm/irq_wake.h"
#include "ov010/hanging_strip.h"
#include "main/second_startup_screen.h"
#include "main/model_render.h"
#include "code_0205339c.h"
#include "main/frame_counter.h"
#include "code_0205a390.h"
#include "code_02057b94.h"
#include "main/file_slot.h"
#include "main/smoothed_value.h"
#include "ov010/course_camera.h"
#include "ov010/model_object.h"
#include "ov010/animated_model_object.h"
#include "ov010/bulge_curve_strip.h"
#include "ov010/transient.h"
#include "ov010/unk_types.h"
#include "ov010/content_object.h"
#include "ov010/content_block.h"
#include "ov010/content_object_value_tables.h"
#include "ov000/tile_contact.h"
#include "main/line_attachment.h"
#include "code_0204baf0.h"
#include "itcm/tile_contact_itcm.h"
#include "ov011/slot_player_state.h"

struct ProcessKindRecord;

class Process;

BOOL LoadMHoleNsbmd(void);

Process *CreateMHole(void);

extern ProcessKindRecord gMHoleRecord;

class MHole;

typedef BOOL (MHole::*MHoleFn)(s32);

#define MHOLE_CONTACT_KIND_GROUND_POUND_DIVE 2

class MHole : public ReactiveObject {
public:
    MHole() {}
    virtual ~MHole() {}
    virtual s32 TryInitOnCreate();
    virtual s32 Release();
    virtual s32 DrawObject();
    virtual BOOL TryCreateModelsOrLocateTexture();
    virtual BOOL AdvanceNormalState();
    BOOL AdvanceDecayFromPositiveOffset(s32 funcArgument);
    BOOL AdvanceDecayFromNegativeOffset(s32 funcArgument);
    BOOL AdvanceWaveOnContact(s32 funcArgument);
    void StartSoundOnZeroCrossing();
    s32 ComputeContactKind();
    void AdvanceCurrentFunc(s32 funcArgument);
    BOOL SetCurrentFunc(MHoleFn newFunc, s32 funcArgument);

    /* 3f4 */ MHoleFn mCurrentFunc;
    /* 3fc */ ModelRender mModel;
    /* 48c */ AngleLine mBounds;
    /* 4fc */ s32 mPitchOffset;
    /* 500 */ u16 mWaveAngle;
    /* 502 */ u16 mWaveAmplitude;
    /* 504 */ s16 mPrevPitch;
    /* 506 */ s8 mCurrentFuncStep;
    /* 507 */ u8 mHasPositiveContact;
    /* 508 */ u8 mHasFlaggedContact;
    /* 509 */ u8 mTimer;
    /* 50a */ u8 mWasKindOneContact;
    /* 50b */ u8 pad_50b[1];
};

extern const ColliderParams gMHoleColliderParams;

void FlagContact(Collider *ownerCollider, Collider *otherCollider);
