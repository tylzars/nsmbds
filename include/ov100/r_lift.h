#pragma once

#include "types.h"
#include "ov000/reactive_object.h"
#include "main/second_startup_screen.h"
#include "main/model_render.h"
#include "code_0205339c.h"
#include "main/frame_counter.h"
#include "code_0205a390.h"
#include "code_02057b94.h"
#include "ov010/unk_types.h"
#include "ov010/horizontal_quad_mover.h"
#include "ov010/tile_follower.h"
#include "ov010/tiled_part_quad_bar.h"
#include "main/file_slot.h"

struct ProcessKindRecord;

extern ProcessKindRecord gRLiftRecord;

class RLift;

typedef BOOL (RLift::*RLiftFn)(s32);

// RLift: r_lift_S and r_lift_L are the stems of the two model files /enemy/r_lift_S.nsbmd and r_lift_L.nsbmd it loads.
class RLift : public ZIndexReactiveObject {
public:
    virtual ~RLift() {}
    virtual s32 TryInitOnCreate();
    virtual s32 Release();
    virtual s32 DrawObject();
    virtual BOOL TryCreateModelsOrLocateTexture();
    virtual BOOL AdvanceNormalState();
    BOOL AdvanceSpinThenHold(s32 funcArgument);
    BOOL AdvanceHoldThenSpin(s32 funcArgument);
    void AdvanceCurrentFunc(s32 funcArgument);
    BOOL SetCurrentFunc(RLiftFn newFunc, s32 funcArgument);

    /* 3f4 */ ModelRender mRLiftNsbmd;
    /* 484 */ AngleLine mLines[2];
    /* 564 */ RLiftFn mCurrentFunc;
    /* 56c */ s8 mCurrentFuncStep;
    /* 56d */ u8 mHoldTimer;
    /* 56e */ u8 mSpinTimer;
    /* 56f */ u8 mKind;
};

extern const u32 gRLiftFileIds[2];
