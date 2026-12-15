#pragma once

#include "types.h"
#include "ov000/reactive_object.h"
#include "ov010/unk_types.h"
#include "ov010/horizontal_quad_mover.h"
#include "ov010/tile_follower.h"
#include "ov010/three_part_quad.h"
#include "ov054/unk_types.h"
#include "main/second_startup_screen.h"
#include "main/model_render.h"
#include "code_0205339c.h"
#include "main/frame_counter.h"
#include "code_0205a390.h"
#include "code_02057b94.h"
#include "main/line_rider.h"
#include "main/plane_vector.h"
#include "autoload_2/object_lists.h"
#include "autoload_2/approach_target_values.h"
#include "autoload_2/process_create_delete.h"
#include "autoload_2/process_kinds.h"
#include "itcm/irq_wake.h"
#include "main/file_slot.h"
#include "ov107/unk_types.h"

struct ProcessKindRecord;

class Process;

BOOL LoadKuruma4FilesAndResetNextZIndex(void);

Process *CreateKuruma4(void);

extern ProcessKindRecord gKuruma4Record;

class Vector;

class PlaneVector;

class Kuruma4;

typedef void (Kuruma4::*Kuruma4VoidNoArgFn)();

typedef BOOL (Kuruma4::*Kuruma4Fn)(s32);

class Kuruma4Line {
public:
    Kuruma4Line();

    /* 00 */ AngleLine mLine;
    /* 70 */ PlaneVector mPos;
    /* 7c */ PlaneVector mPrevPos;
    /* 88 */ u16 mAngle;
    /* 8a */ u8 pad_8a[2];
};

// Kuruma4: kuruma is Japanese for a car or cart.
class Kuruma4 : public ZIndexReactiveObject {
public:
    virtual s32 TryInitOnCreate();
    virtual s32 Release();
    virtual s32 DrawObject();
    virtual BOOL TryCreateModelsOrLocateTexture();
    virtual BOOL AdvanceNormalState();
    BOOL AdvanceHiddenState(s32 funcArgument);
    BOOL AdvanceShownState(s32 funcArgument);
    void UpdateAnglePerCallFromRider();
    void ReduceAnglePerCallTowardZero();
    void AdvanceCurrentFunc(s32 funcArgument);
    BOOL SetCurrentFunc(Kuruma4Fn newFunc, s32 funcArgument);
    void FlushBufferAndDrawWithModel();
    void NopDraw();
    void AddLinesToList();
    void RemoveLinesFromList2();
    void AddCrossingRipplesForLines();
    BOOL IsAnyLineSideOnTileBit();
    BOOL TryGetRiderLineAngle(s16 *angleOut);
    void SetPrevPositions();
    void UpdateLineOffsetsAndPositions();
    void DrawAtEachRoundedPosition();
    void UpdateLinePointsFromOwner();
    void RemoveLinesFromList();
    void InitLines();
    BOOL IsTileBitSetAtPos(PlaneVector *pos);

    /* 3f4 */ ModelRender mKuruma4Nsbmd;
    /* 484 */ ThreePartQuad mKurumaLiftNsbtx;
    /* 4b8 */ Kuruma4Line mLines[4];
    /* 6e8 */ Kuruma4VoidNoArgFn mDrawFunc;
    /* 6f0 */ Kuruma4Fn mCurrentFunc;
    /* 6f8 */ TileFollower mTileFollower;
    /* 76c */ Vector mHomePos;
    /* 77c */ s32 mFlagGated;
    /* 780 */ s16 mAngle;
    /* 782 */ s16 mAnglePerCall;
    /* 784 */ s8 mCurrentFuncStep;
    /* 785 */ u8 mIsFollowingTiles;
};
