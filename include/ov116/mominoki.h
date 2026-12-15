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

class SlotPlayer;
struct TileBoundsRecord;

struct ProcessKindRecord;

class Process;

BOOL LoadMominokiFiles(void);

Process *CreateMominoki(void);

extern ProcessKindRecord gMominokiRecord;

class Collider;

class Mominoki;

typedef BOOL (Mominoki::*MominokiFn)(s32);

extern const TileBoundsRecord gMominokiTopBounds;
extern const ColliderParams gMominokiColliderParams;

// Mominoki: momi no ki is Japanese for a fir tree; eda is Japanese for a branch and yuki for snow, as in the stems of
// its four model files.
class Mominoki : public ReactiveObject {
public:
    Mominoki() {}
    virtual ~Mominoki() {}
    virtual s32 TryInitOnCreate();
    virtual s32 DrawObject();
    virtual BOOL TryCreateModelsOrLocateTexture();
    virtual BOOL AdvanceNormalState();
    virtual void ReactToBlueShellSlide();
    virtual void ResolveContactWithPlayer(Collider *collider, ReactiveObject *reactiveObject);
    BOOL AdvanceNoYukiState(s32 isSoundSuppressed);
    BOOL AdvanceHoldThenNoYuki(s32 funcArgument);
    BOOL AdvanceShrinkYukiState(s32 funcArgument);
    BOOL AdvanceFallState(s32 funcArgument);
    BOOL AdvanceStartFallState(s32 funcArgument);
    BOOL AdvanceSwayState(s32 funcArgument);
    BOOL AdvanceUntilPlayerNear(s32 funcArgument);
    BOOL SetCurrentFunc(MominokiFn newFunc, s32 funcArgument);

    /* 3f4 */ ModelRender mModels[4];
    /* 634 */ SlotPlayer *mContactPlayer;
    /* 638 */ Vector mHomePos;
    /* 648 */ Vector mYukiPos;
    /* 658 */ Vector mYukiHomePos;
    /* 668 */ Vector mEdaPos;
    /* 678 */ Vector mLandedYukiScale;
    /* 688 */ Rotation mEdaRotation;
    /* 694 */ s32 mColliderOffsetX;
    /* 698 */ s32 mColliderOffsetY;
    /* 69c */ s32 mColliderHalfWidth;
    /* 6a0 */ s32 mColliderHalfHeight;
    /* 6a4 */ u8 pad_6a4[4];
    /* 6a8 */ s32 mGravity;
    /* 6ac */ s32 mTimer;
    /* 6b0 */ s32 mUnk_6b0;
    /* 6b4 */ s32 mSwayOffset;
    /* 6b8 */ MominokiFn mCurrentFunc;
    /* 6c0 */ s16 mCurrentFuncStep;
    /* 6c2 */ u16 mYukiModelKind;
    /* 6c4 */ u8 mIsMirrored;
    /* 6c5 */ u8 mIsSwayMovingDown;
    /* 6c6 */ u8 mEdaAngleZUnits;
    /* 6c7 */ u8 pad_6c7;
};
