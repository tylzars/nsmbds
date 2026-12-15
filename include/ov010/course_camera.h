#pragma once

#include "types.h"
#include "ov010/unk_types.h"
#include "code_0206b7b8.h"
#include "ov000/unk_types.h"
#include "ov011/unk_types.h"
#include "ov000/reactive_object.h"
#include "ov010/slot_zoom.h"
#include "ov010/round_banner.h"
#include "autoload_2/process_create_delete.h"
#include "main/second_startup_screen.h"
#include "main/file_slot.h"
#include "main/slot_players.h"
#include "main/model_render.h"
#include "code_0205339c.h"
#include "main/frame_counter.h"
#include "code_0205a390.h"
#include "code_02057b94.h"
#include "main/plane_vector.h"
#include "autoload_2/object_lists.h"
#include "autoload_2/approach_target_values.h"
#include "autoload_2/process_kinds.h"
#include "itcm/irq_wake.h"
#include "main/sub_oam_entries.h"
#include "main/smoothed_value.h"
#include "code_0204baf0.h"
#include "ov011/data_ov011.h"
#include "code_0206f3bc.h"

class Vector;

class Process;

#define POINT_VALUE_FLAG_TABLE_INDEX_UNUSED 0xffff

struct PointValue {
    /* 00 */ u16 mFlagTableIndex;
    /* 02 */ u16 mX;
    /* 04 */ u16 mY;
    /* 06 */ u16 mValue;
};

struct CameraLevelParams {
    /* 00 */ s32 mHalfWidth;
    /* 04 */ s32 mHeightOffset;
    /* 08 */ s16 mTiltAngle;
    /* 0a */ s16 mUnk_0a;
};

Process *CreateCourseCamera(void);

void ApplyRectLighting(u32 rectId);
void ApplyRectLightingIfCurrentSlot(u32 slotIndex);
void SetLightAndMaterialFromTable(u32 tableIndex);

extern s32 data_ov010_02129320;
extern s32 data_ov010_02129324;
extern ProcessKind gCourseCameraRecord;
extern CameraLevelParams gCameraLevelParams[4];
extern MtxFx44 gProjectionMatrix;

class CourseCamera : public CameraPose {
public:
    virtual ~CourseCamera() {}
    virtual s32 TryInitOnCreate();
    virtual s32 AdvanceOnExecute();
    virtual s32 DrawObject();
    void SetOrthoProjection(s32 top, s32 bottom, s32 left, s32 right, s32 zoom);
    Vector ComputeWrappedPosition(s32 horizontal, s32 vertical, s32 depth);
    void AdvanceState();
    void SetState(s32 state);
    void AdvanceFollowState();
    void EnterFollowState();
    void AdvanceViewState();
    void NopHandler();

    /* 108 */ void (CourseCamera::*mStateFunc)();
    /* 110 */ Vector mFocusPos;
    /* 120 */ s32 mState;
    /* 124 */ s32 mEnterPending;
    /* 128 */ s32 mHalfWidth;
    /* 12c */ s32 mGoalHalfWidth;
    /* 130 */ s32 mTiltAngle;
    /* 134 */ u8 pad_134[0x4];
};

extern void (CourseCamera::*gCameraStateEnterFuncs[])();
extern void (CourseCamera::*gCameraStateAdvanceFuncs[])();
