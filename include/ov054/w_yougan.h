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

struct TileBoundsRecord;

extern const s32 gSlotVelocityY[3];
extern const TileBoundsRecord gWYouganKindMaskClearTopBounds;
extern const TileBoundsRecord gWYouganKindMaskSetTopBounds;
extern const u8 gSlotVelocityIndices[3][10];
extern const u8 gSlotKinds[100] __attribute__((aligned(4)));
extern const u16 gSlotOffsetX[60];
extern const s16 gSlotVelocityX[10];
extern ProcessKindRecord gWYouganRecord;

BOOL LoadWYouganNsbmdAndObjVramFiles(void);

class Process;

struct ColliderParams;

class Collider;

class WYougan;

extern const ColliderParams gWYouganColliderParams;

BOOL ResolveWYouganContact(Collider *slotCollider, Collider *otherCollider);

Process *CreateWYougan(void);

class Collider;

class WYougan;

typedef BOOL (WYougan::*WYouganFn)();

// WYougan: yougan is Japanese for lava.
class WYougan : public ReactiveObject {
public:
    virtual ~WYougan() {}
    virtual s32 TryInitOnCreate();
    virtual s32 Release();
    virtual s32 DrawObject();
    virtual void NotifyEndRequested();
    virtual BOOL TryCreateModelsOrLocateTexture();
    virtual BOOL AdvanceNormalState();
    virtual BOOL IsOutsideView();
    virtual s32 ReactToHazard();
    virtual void RequestEndOnEvent(ReactiveObject *reactiveObject);
    s32 GetColliderSlotIndex(Collider *collider);
    void AddTransientAtSlot(s32 slotIndex);
    BOOL AdvanceDropFromViewTop();
    void SetupSlotAtOffset(s32 slotIndex);
    BOOL AdvanceStartTimerThenStartDrop();
    BOOL AdvanceLaunchFromOwner();
    void SetupSlotAtOwner(s32 slotIndex);
    s32 GetFreeSlotIndex();
    void AdvanceCurrentFuncOrDefault();
    BOOL SetCurrentFunc(WYouganFn newFunc);

    /* 3f4 */ ModelRender mWYouganNsbmd;
    /* 484 */ WYouganFn mCurrentFunc;
    /* 48c */ Collider mSlotColliders[10];
    /* b6c */ PlaneVector mSlotPositions[10];
    /* be4 */ PlaneVector mSlotVelocities[10];
    /* c5c */ PlaneVector mSlotScales[10];
    /* cd4 */ Rotation mSlotAngles[10];
    /* d4c */ u16 mKindMask;
    /* d4e */ u16 mPresentMask;
    /* d50 */ u16 mHiddenMask;
    /* d52 */ u16 mContactMask;
    /* d54 */ u16 mBlockedMask;
    /* d56 */ u8 mTimer;
    /* d57 */ u8 mUnk_d57;
    /* d58 */ u8 mOffsetIndex;
    /* d59 */ u8 mKindIndex;
    /* d5a */ u8 mFastDropsRemaining;
    /* d5b */ s8 mViewSlot;
    /* d5c */ u8 mSlotDrawFlags[10];
    /* d66 */ u8 mSlotTimers[10];
    /* d70 */ s8 mCurrentFuncStep;
    /* d71 */ u8 pad_d71[3];
};
