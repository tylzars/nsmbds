#pragma once

#include "types.h"
#include "ov010/slot_player.h"
#include "ov010/slot_zoom.h"
#include "ov010/path_progress_tracker.h"
#include "ov010/slot_shakes.h"
#include "ov000/unk_types.h"
#include "ov011/slot_player_state.h"
#include "main/file_slot.h"
#include "main/text_reader_and_canvas.h"
#include "main/screen_transition_shape_model.h"
#include "main/sub_oam_entries.h"
#include "main/plane_vector.h"
#include "autoload_2/object_lists.h"
#include "autoload_2/approach_target_values.h"
#include "autoload_2/process_create_delete.h"
#include "autoload_2/process_kinds.h"
#include "itcm/irq_wake.h"
#include "main/line_rider.h"
#include "main/slot_players.h"
#include "main/second_startup_screen.h"
#include "ov011/unk_types.h"
#include "ov011/data_ov011.h"
#include "ov000/reactive_object.h"
#include "ov010/unk_types.h"
#include "ov010/rotated_strip.h"
#include "main/model_render.h"
#include "code_0205339c.h"
#include "main/frame_counter.h"
#include "code_0205a390.h"
#include "code_02057b94.h"

struct ProcessKindRecord;

extern ProcessKindRecord gSinkingSurfaceRecord;
extern const s32 gDrawTargetsPowerTiny[2];
extern const s32 gDrawTargetsPower0[2];
extern const s32 gDrawTargetsPowerOther[2];
extern const s32 gSurfaceTargetsPowerTiny[2];
extern const s32 gSurfaceTargetsPower0[3];
extern const s32 gSurfaceTargetsPowerOther[5];
extern const s32 gSurfaceTargetsPowerGiant[7];
extern const s32 gDrawTargetsPowerGiant[7];

class SinkingSurface : public ReactiveObject {
public:
    SinkingSurface() {}
    virtual ~SinkingSurface() {}
    virtual s32 TryInitOnCreate();
    virtual s32 DrawObject();
    virtual BOOL TryCreateModelsOrLocateTexture();
    virtual BOOL AdvanceNormalState();
    void UpdateSegmentPointsFromOwner();
    void UpdateSegments();
    void UpdateDrawHeights();
    void UpdateSurfaceHeights();
    void ClampTargetsToSlope();
    void UpdateTargetsFromRiders();
    void ClearSlopedFlags();
    void InitSegments();
    void InitPoints();

    /* 3f4 */ TextureHolder mDrawer;
    /* 3fc */ TextureParams mUnk_3fc;
    /* 404 */ TextureParams mUnk_404;
    /* 40c */ TextureParams mUnk_40c;
    /* 414 */ TwoPointLine mSegments[33];
    /* 1284 */ PlaneVector mSurfacePoints[34];
    /* 141c */ PlaneVector mDrawPoints[34];
    /* 15b4 */ PlaneVector mCurvePoints[129];
    /* 1bc0 */ s32 mSurfaceTargets[34];
    /* 1c48 */ s32 mDrawTargets[34];
    /* 1cd0 */ u8 mSlotOnSurface[2];
    /* 1cd2 */ u8 pad_1cd2[2];
    /* 1cd4 */ s32 mTargetByteCount;
    /* 1cd8 */ PlaneVector *mSurfacePointsEnd;
    /* 1cdc */ PlaneVector *mDrawPointsEnd;
    /* 1ce0 */ TwoPointLine *mSegmentsEnd;
    /* 1ce4 */ u8 mLastSegmentIndex;
    /* 1ce5 */ u8 pad_1ce5[3];
};
