#pragma once

#include "types.h"
#include "ov129/unk_types.h"
#include "ov129/multi_ribbon.h"
#include "ov129/multi_ribbon_character.h"
#include "ov129/live_pool.h"
#include "main/s16_point_xy.h"
#include "main/sub_screen_animation.h"
#include "main/course_table.h"
#include "ov130/model_render_default_scale.h"
#include "main/plane_vector.h"
#include "autoload_2/object_lists.h"
#include "autoload_2/approach_target_values.h"
#include "autoload_2/process_create_delete.h"
#include "autoload_2/process_kinds.h"
#include "itcm/irq_wake.h"
#include "main/model_render.h"
#include "code_0205339c.h"
#include "main/frame_counter.h"
#include "code_0205a390.h"
#include "code_02057b94.h"
#include "code_02057ec0.h"

struct KindTableRecord;

class MultiRibbonCharacter;

class MultiRibbon;

struct TouchPoint;

class MultiRoamerTrapScene;

class FallOutMarker : public PosIndexLiveItem {
public:
    FallOutMarker();
    ~FallOutMarker();
    virtual void UpdateLiveItem();
    virtual void DrawLiveItem();
    virtual void StartAtPosWithIndex(PlaneVector *startPos, s16 imageIndex);

    /* 20 */ u8 pad_20[0x4];
    /* 24 */ PlaneVector mUnk_24;
    /* 30 */ PlaneVector mVelocity;
    /* 3c */ s32 mSwayAmplitudeFactor;
    /* 40 */ s32 mSwayAmplitude;
    /* 44 */ s16 mSwayAngle;
    /* 46 */ s16 mImageIndex;
};

class MultiFallOutScene;

typedef void (MultiFallOutScene::*MultiFallOutSceneFn)();

// MultiFallOutScene: pen swipes of up to four players, mirrored for odd-numbered players and allocated as ribbons; the
// round ends when a side counter of gFallOutsRemainingBySide reaches 0.
class MultiFallOutScene : public MultiCameraScene {
public:
    MultiFallOutScene() {}
    virtual ~MultiFallOutScene() {}
    virtual s32 TryInitOnCreate();
    void InitDrawingBgs();
    BOOL TryAllocRibbonForPlayer(TouchPoint *startPoint, TouchPoint *endPoint, s32 player);
    void AdvanceSwipe();
    void NopHandler();
    void AdvanceEndTimerThenShowResult();
    void EnterEndLaunchUp();
    void AdvanceObjectsUntilFallOutsUsedUp();
    void EnterLaunchObjects();
    void AdvanceIntroTimer();
    void EnterIntroTimer();
    void LoadBgAndObjGraphics();
    virtual s32 Release();
    virtual s32 AdvanceOnExecute();
    virtual s32 DrawObject();
    virtual void StampLinePoint(s32 centerColumn, s32 centerRow, s32 color, s32 size);
    virtual void ResetForStartCode(s32 startCode);
    virtual BOOL TryAllowSceneFinish(s32 callerState);
    virtual BOOL TryContinueFrameStart();
    virtual BOOL TryContinueVBlankWrite();
    virtual s32 UpdateOnVBlank();

    /* f04 */ MultiFallOutSceneFn mHandlerFunc;
    /* f0c */ MultiRibbonCharacter mSlots[3];
    /* 12e4 */ MultiRibbon mRibbons[6];
    /* 2694 */ FallOutMarker mMarkers[8];
    /* 28d4 */ u8 mMarkerPool[0x10c];
    /* 29e0 */ s32 mTimer;
    /* 29e4 */ s32 mSwipeSoundHandle;
    /* 29e8 */ u8 pad_29e8[0xc];
    /* 29f4 */ s32 mUnk_29f4;
    /* 29f8 */ S16PointXY mTouchPos[4];
    /* 2a08 */ S16PointXY mSwipeStartPos[4];
    /* 2a18 */ u8 pad_2a18[0x200];
    /* 2c18 */ s16 mTouchEnabled;
// Only ever stored 0 in this tree; non-zero would skip drawing the objects.
    /* 2c1a */ s16 mIsObjectDrawHidden;
    /* 2c1c */ u8 mIsSwiping[4];
    /* 2c20 */ u8 mSwipeFinished[4];
};

class Process;

class MultiFallOutScene;

extern s32 gIsFrameStartBlockedByFade;
extern const u16 gMultiDrawingBgColors[];
extern u32 gMultiPixelRowScratch;

BOOL IsPlayerOnOtherSide(s32 player);

s32 GetPlayerSide(s32 player);

Process *CreateMultiFallOutScene();

extern s32 gMultiFallOutSceneArchiveSlots[];
extern KindTableRecord gMultiFallOutSceneRecord;
