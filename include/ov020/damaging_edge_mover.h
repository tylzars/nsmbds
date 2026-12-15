#pragma once

#include "types.h"
#include "main/text_reader_and_canvas.h"
#include "main/screen_transition_shape_model.h"
#include "main/sub_oam_entries.h"
#include "ov000/reactive_object.h"
#include "ov000/tile_contact_find.h"
#include "main/plane_vector.h"
#include "autoload_2/object_lists.h"
#include "autoload_2/approach_target_values.h"
#include "autoload_2/process_create_delete.h"
#include "autoload_2/process_kinds.h"
#include "itcm/irq_wake.h"
#include "ov000/unk_types.h"
#include "main/second_startup_screen.h"
#include "main/model_render.h"
#include "main/file_slot.h"
#include "ov010/unk_types.h"
#include "ov010/tile_follower_platform_scale.h"
#include "ov010/carrying_segment_chain.h"
#include "ov010/slot_shakes.h"
#include "ov010/slot_player_value_tables.h"
#include "ov010/segment_chain.h"
#include "ov010/rotated_strip.h"
#include "ov010/load_idokan_nsbtx_wrapper.h"
#include "ov010/slot_zoom.h"
#include "ov010/path_progress_tracker.h"
#include "main/course_table.h"
#include "main/unk_types.h"
#include "ov000/tile_contact.h"
#include "main/line_attachment.h"
#include "code_0204baf0.h"
#include "itcm/tile_contact_itcm.h"

class SlotPlayer;

struct ProcessKindRecord;

struct ColliderParams;

class Process;

struct NinePartQuad;

class Vector;

class Collider;

class DamagingEdgeMover;

void DrawNinePartQuad(NinePartQuad *ninePartQuad, Vector *pos);

struct TravelSpeedRow {
    /* 00 */ s16 mCruiseSpeed;
    /* 02 */ s16 mSpeedPerFrame;
    /* 04 */ u8 mRampFrameCount;
    /* 05 */ u8 mCruiseFramesPerTravelCount;
};

extern const u8 gDamagingEdgeQuadBits[];
extern const TravelSpeedRow gDamagingEdgeSpeedRows[];
extern const ColliderParams gDamagingEdgeCornerColliderParams;
extern const ColliderParams gDamagingEdgeSpanColliderParams;

void ResolveEdgeSideContact(DamagingEdgeMover *edgeMover, SlotPlayer *toucher);
void ResolveEdgeUndersideContact(DamagingEdgeMover *edgeMover, SlotPlayer *toucher);
void ResolveEdgeTopContact(DamagingEdgeMover *edgeMover, SlotPlayer *toucher);

BOOL LoadDamagingEdgeMoverFiles(void);

Process *CreateDamagingEdgeMover(void);

void ResolveEdgeColliderContact(Collider *ownCollider, Collider *otherCollider);

extern ProcessKindRecord gDamagingEdgeMoverRecord;

class Collider;

class DamagingEdgeMover;

typedef BOOL (DamagingEdgeMover::*DamagingEdgeMoverFn)(s32);

struct TravelLeg {
    /* 00 */ s32 mEndOffset;
    /* 04 */ s16 mCruiseSpeed;
    /* 06 */ s16 mSpeedPerFrame;
    /* 08 */ u16 mPauseFrameCount;
    /* 0a */ u8 pad_0a[2];
};

// DamagingEdgeMover.mEdgeKind: which edges damage a player that touches them.
#define DAMAGING_EDGE_KIND_TOP 1

#define DAMAGING_EDGE_KIND_UNDERSIDE 2

#define DAMAGING_EDGE_KIND_TOP_UNDERSIDE 3

#define DAMAGING_EDGE_KIND_RIGHT 4

#define DAMAGING_EDGE_KIND_LEFT 5

#define DAMAGING_EDGE_KIND_BOTH_SIDES 6

#define DAMAGING_EDGE_SCAN_MODE_NO_TOP_AND_SIDE_CONTACT 1

#define DAMAGING_EDGE_SCAN_MODE_NO_UNDERSIDE_CONTACT 2

class DamagingEdgeMover : public ReactiveObject {
public:
    DamagingEdgeMover() {}
    virtual ~DamagingEdgeMover() {}
    virtual s32 TryInitOnCreate();
    virtual s32 Release();
    virtual s32 DrawObject();
    virtual BOOL TryCreateModelsOrLocateTexture();
    virtual BOOL AdvanceNormalState();
    virtual BOOL IsOutsideView();
    s32 ComputeBodyRightX();
    s32 ComputeBodyLeftX();
    BOOL EnterFuncByCyclePosition();
    void InitBounds(u32 parameter, u32 isHorizontal);
    void InitViewBounds(s32 width, s32 negHeight, s32 travelCount);
    void InitDrawOffset(u32 edgeKind, u32 widthCount, s32 negHeightCount);
    BOOL AdvancePause(s32 funcArgument);
    BOOL AdvanceSlowDown(s32 funcArgument);
    BOOL AdvanceCruise(s32 funcArgument);
    BOOL AdvanceSpeedUp(s32 funcArgument);
    BOOL AdvanceStill(s32 funcArgument);
    void SetupBodyCorners(s32 edgeKind, s32 widthCount, s32 heightCount);
    void RemoveEdgeColliders();
    void UpdateEdgeColliderOffsets();
    void RemoveSideLines();
    void UpdateSideLinePoints();
    void UpdateSideLineOffsets();
    void AddSideLines(s32 edgeKind);
    void SetupSideLines(s32 widthCount);
    void SetRightLineX(s32 widthCount);
    void AddEdgeColliders(s32 edgeKind);
    void SetupEdgeColliders(s32 widthCount, s32 heightCount);
    void SetEdgeColliderOffsets(s32 widthCount, s32 heightCount);
    void AdvanceCurrentFunc(s32 funcArgument);
    BOOL SetCurrentFunc(DamagingEdgeMoverFn newFunc, s32 funcArgument);

    /* 3f4 */ NinePartQuad mNinePartQuad;
    /* 4bc */ Bounds mBounds;
    /* 528 */ BoundsRect mViewBounds;
    /* 538 */ Collider mEdgeColliders[3];
    /* 748 */ AngleLine mSideLines[2];
    /* 828 */ PlaneVector mDrawOffset;
    /* 834 */ TravelLeg mTravelLegs[2];
    /* 84c */ PlaneVector mEdgeColliderOffsets[3];
    /* 870 */ PlaneVector mBodyCorners[2];
    /* 888 */ DamagingEdgeMoverFn mCurrentFunc;
    /* 890 */ TravelLeg *mCurrentLeg;
    /* 894 */ s32 mRightLineX;
    /* 898 */ s32 mCurrentSpeedPerFrame;
    /* 89c */ s32 mAxisSpeed;
    /* 8a0 */ s32 mAxisOffset;
    /* 8a4 */ s32 mUnk_8a4;
    /* 8a8 */ s32 mLimitMin;
    /* 8ac */ s32 mLimitMax;
    /* 8b0 */ u16 mCruiseFrameCount;
    /* 8b2 */ u16 mCurrentFuncTimer;
    /* 8b4 */ s8 mCurrentFuncStep;
    /* 8b5 */ u8 mRampFrameCount;
    /* 8b6 */ u8 mEdgeKind;
    /* 8b7 */ u8 mLegIndex;
    /* 8b8 */ u8 mIsHorizontal;
    /* 8b9 */ u8 pad_8b9[3];
};
