#pragma once

#include "types.h"
#include "ov000/reactive_object.h"
#include "ov000/unk_types.h"
#include "ov010/unk_types.h"
#include "ov010/rotated_strip.h"
#include "ov010/horizontal_quad_mover.h"
#include "ov010/tile_follower.h"
#include "main/second_startup_screen.h"
#include "main/file_slot.h"
#include "main/model_render.h"
#include "main/plane_vector.h"
#include "autoload_2/object_lists.h"
#include "autoload_2/approach_target_values.h"
#include "autoload_2/process_create_delete.h"
#include "autoload_2/process_kinds.h"
#include "itcm/irq_wake.h"
#include "main/line_attachment.h"
#include "code_0204baf0.h"
#include "ov090/rocking_mushroom_drawer.h"

class PlaneVector;

struct ProcessKindRecord;

class Process;

BOOL LoadRockingMushroomFiles(void);

Process *CreateRockingMushroom(void);

extern ProcessKindRecord gRockingMushroomRecord;

class RockingMushroom;

typedef BOOL (RockingMushroom::*RockingMushroomFn)(s32);

extern const u32 gMinHeights[];

// RockingMushroom: kinoko ashiba is Japanese for mushroom platform (file I_kinoko_ashiba.nsbtx).
class RockingMushroom : public ZIndexReactiveObject {
public:
    RockingMushroom() {}
    virtual ~RockingMushroom() {}
    virtual s32 TryInitOnCreate();
    virtual s32 Release();
    virtual s32 DrawObject();
    virtual BOOL TryCreateModelsOrLocateTexture();
    virtual BOOL AdvanceNormalState();
    void RefreshFromWaveAngle();
    BOOL AdvanceRocking(s32 funcArgument);
    BOOL AdvanceUntilRidden(s32 funcArgument);
    BOOL IsPlayerOnLines();
    void RefreshLines(PlaneVector *centerPos, s32 angle);
    void AdvanceCurrentFunc(s32 funcArgument);
    BOOL SetCurrentFunc(RockingMushroomFn newFunc, s32 funcArgument);

    /* 3f4 */ AngleLine mLines[3];
    /* 544 */ RockingMushroomDrawer mDrawer;
    /* 6c8 */ Vector mDrawPos;
    /* 6d8 */ RockingMushroomFn mCurrentFunc;
    /* 6e0 */ s32 mTopLineRise;
    /* 6e4 */ s32 mHeightAmplitude;
    /* 6e8 */ s32 mMinHeight;
    /* 6ec */ s32 mHalfWidth;
    /* 6f0 */ s32 mTopLineOffset;
    /* 6f4 */ s16 mWaveAnglePerCall;
    /* 6f6 */ u16 mWaveAngle;
    /* 6f8 */ u16 mAngleAmplitude;
    /* 6fa */ u16 mAngle;
    /* 6fc */ s8 mCurrentFuncStep;
    /* 6fd */ u8 mTextureTableIndex;
    /* 6fe */ u8 pad_6fe[2];
};
