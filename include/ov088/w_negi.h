#pragma once

#include "types.h"
#include "ov000/reactive_object.h"
#include "main/second_startup_screen.h"
#include "main/file_slot.h"
#include "main/model_render.h"
#include "code_0205339c.h"
#include "main/frame_counter.h"
#include "code_0205a390.h"
#include "code_02057b94.h"
#include "ov010/unk_types.h"
#include "ov010/rotated_strip.h"
#include "ov010/horizontal_quad_mover.h"
#include "ov010/tile_follower.h"
#include "ov010/three_part_quad.h"
#include "ov010/tile_follower_platform_scale.h"
#include "ov000/tile_contact_find.h"
#include "main/plane_vector.h"
#include "autoload_2/object_lists.h"
#include "autoload_2/approach_target_values.h"
#include "autoload_2/process_create_delete.h"
#include "autoload_2/process_kinds.h"
#include "itcm/irq_wake.h"
#include "ov088/quad_drawer.h"

struct ProcessKindRecord;

extern ProcessKindRecord gWNegiRecord;

class WNegi;

typedef BOOL (WNegi::*WNegiFn)(s32);

extern const s16 gWNegiAnglesPerCall[2][4];
extern const s16 gWNegiFollowerSpeeds[2][4];

// WNegi: negi is Japanese for a green onion.
class WNegi : public ReactiveObject {
public:
    virtual ~WNegi() {}
    virtual s32 TryInitOnCreate();
    virtual s32 Release();
    virtual s32 DrawObject();
    virtual BOOL TryCreateModelsOrLocateTexture();
    virtual BOOL AdvanceNormalState();
    void SetRenderObjectCallback(NNSG3dSbcCallBackFunc renderCallback);
    void SetRenderObjectUser(void *user);
    BOOL AdvanceMovingState(s32 funcArgument);
    BOOL AdvanceUntilPlayerContact(s32 funcArgument);
    void CarryFlaggedPlayers();
    void RecordSlotCarried(u32 slot);
    void AdvanceCurrentFunc(s32 funcArgument);
    BOOL SetCurrentFunc(WNegiFn newFunc, s32 funcArgument);
    void ResolveSideContact(ReactiveObject *reactiveObject, Bounds *bounds);
    void RecordContactAndCarriedSlot(ReactiveObject *reactiveObject);

    /* 3f4 */ ModelRender mWNegiNsbmd;
    /* 484 */ QuadDrawer mQuadDrawer;
    /* 4b0 */ Bounds mFullWidthBounds;
    /* 51c */ Bounds mLeftBounds;
    /* 588 */ Bounds mRightBounds;
    /* 5f4 */ TileFollower mTileFollower;
    /* 668 */ Vector mPrevPos;
    /* 678 */ u8 mIsSlotCarried[2];
    /* 67a */ u8 pad_67a[2];
    /* 67c */ WNegiFn mCurrentFunc;
    /* 684 */ s16 mAnglePerCall;
    /* 686 */ s16 mNodeAngleZ;
    /* 688 */ s8 mCurrentFuncStep;
    /* 689 */ u8 mHasPlayerContact;
    /* 68a */ u8 mTimer;
    /* 68b */ u8 pad_68b;
};
