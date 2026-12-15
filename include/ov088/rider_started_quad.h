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

struct ProcessKindRecord;

class Process;

Process *CreateRiderStartedQuad(void);

extern ProcessKindRecord gRiderStartedQuadRecord;

class RiderStartedQuad;

typedef void (RiderStartedQuad::*RiderStartedQuadVoidNoArgFn)();

typedef BOOL (RiderStartedQuad::*RiderStartedQuadFn)(s32);

struct RiderStartedQuadVelocity {
    /* 00 */ s32 mVelocityX;
    /* 04 */ s32 mVelocityY;
};

extern const RiderStartedQuadVelocity gRiderStartedQuadVelocities[3][4];

class RiderStartedQuad : public ThreePartQuadObject {
public:
    virtual ~RiderStartedQuad() {}
    virtual s32 TryInitOnCreate();
    virtual s32 Release();
    virtual s32 DrawObject();
    virtual BOOL AdvanceNormalState();
    void FlushBufferAndDrawAtRoundedPosition();
    void NopDraw();
    BOOL AdvanceMovingState(s32 funcArgument);
    BOOL AdvanceShownState(s32 funcArgument);
    BOOL AdvanceHiddenState(s32 funcArgument);
    BOOL TryCombineRiderPushedSideBit();
    void AdvanceCurrentFunc(s32 funcArgument);
    BOOL SetCurrentFunc(RiderStartedQuadFn newFunc, s32 funcArgument);

    /* 430 */ AngleLine mLine;
    /* 4a0 */ Vector mDrawOffset;
    /* 4b0 */ RiderStartedQuadFn mCurrentFunc;
    /* 4b8 */ RiderStartedQuadVoidNoArgFn mDrawFunc;
    /* 4c0 */ Vector mHomePos;
    /* 4d0 */ s32 mLength;
    /* 4d4 */ s32 mFlagGated;
    /* 4d8 */ s8 mCurrentFuncStep;
// mIsYClamped: creation bit 20; the moving state keeps y at or below -0x128000.
    /* 4d9 */ u8 mIsYClamped;
    /* 4da */ u8 pad_4da[2];
};
