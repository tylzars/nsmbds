#pragma once

#include "types.h"
#include "main/file_slot.h"
#include "main/second_startup_screen.h"
#include "main/model_render.h"
#include "main/plane_vector.h"
#include "autoload_2/object_lists.h"
#include "autoload_2/approach_target_values.h"
#include "autoload_2/process_create_delete.h"
#include "autoload_2/process_kinds.h"
#include "itcm/irq_wake.h"
#include "main/s16_point_xy.h"
#include "main/sub_screen_animation.h"
#include "ov000/reactive_object.h"
#include "ov000/tile_contact_find.h"
#include "ov010/course_camera.h"
#include "ov010/model_object.h"
#include "ov010/animated_model_object.h"
#include "ov010/bulge_curve_strip.h"
#include "ov010/transient.h"
#include "ov010/unk_types.h"
#include "ov010/rotated_strip.h"
#include "code_0205339c.h"
#include "main/frame_counter.h"
#include "code_0205a390.h"
#include "code_02057b94.h"
#include "ov010/slot_zoom.h"
#include "ov010/path_progress_tracker.h"
#include "ov010/slot_shakes.h"
#include "main/course_table.h"
#include "main/unk_types.h"
#include "main/slot_players.h"
#include "ov000/tile_contact.h"
#include "main/line_attachment.h"
#include "code_0204baf0.h"
#include "itcm/tile_contact_itcm.h"
#include "ov000/unk_types.h"

struct ProcessKindRecord;

extern ProcessKindRecord gCheckpointFlagOffsetYRecord;
extern ProcessKindRecord gCheckpointFlagOffsetXRecord;

class Process;

class CheckpointFlag;

class EfWater;

BOOL LoadSFlagNsbmdAndNsbca(void);

Process *CreateCheckpointFlagOffsetY(void);

Process *CreateCheckpointFlag(void);

class CheckpointFlagFlight {
public:
    CheckpointFlagFlight();
    void DrawModel();
    BOOL AdvanceFlight();

    /* 00 */ ModelRenderAnimation *mModel;
    /* 04 */ TargetPath mPath;
    /* 30 */ Vector mViewPos;
    /* 40 */ Vector mScale;
    /* 50 */ s32 mFollowTimer;
    /* 54 */ u16 mAngleZ;
    /* 56 */ u8 mIsVisible;
    /* 57 */ u8 pad_57;
    /* 58 */ u8 mIsShrinking;
    /* 59 */ u8 pad_59[3];
};

class CheckpointFlag;

class CheckpointFlag : public ReactiveObject {
public:
    virtual ~CheckpointFlag() {}
    virtual s32 TryInitOnCreate();
    virtual s32 Release();
    virtual s32 DrawObject();
    virtual void NotifyEndRequested();
    virtual BOOL TryCreateModelsOrLocateTexture();
    virtual BOOL AdvanceNormalState();
    BOOL IsPlayerOnOtherSide();

    /* 3f4 */ ModelRenderAnimation mSFlagNsbmdAndNsbca;
    /* 49c */ PathProgressTracker mPathProgressTracker;
    /* 4bc */ CheckpointFlagFlight mFlight;
    /* 518 */ u8 mInitialSide;
    /* 519 */ u8 mIsReached;
};
