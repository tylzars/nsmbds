#pragma once

#include "types.h"
#include "main/code_020030d8.h"

struct Bounds;
class TileContact;

BOOL IsPointInsideAnyBoundsWithFilter(s32 pointX, s32 pointY, u32 depthFilter);
BOOL TryAddToParentLists(TileContact *contact);
void ClearAttachCandidates(TileContact *contact);

extern Bounds *gBoundsListTail;

class TileMapView;
#include "ov000/code_020a94c8.h"

class TileMapView;
typedef void (TileMapView::*TileMapViewVoidNoArgFn)();
struct TileRectWriter;
typedef void (TileMapView::*RandomTileValueFn)(TileRectWriter *);
typedef void (TileMapView::*TileMapViewIndexFn)(s32);

extern RandomTileValueFn gRandomTileValueHandlers[76];

extern TileMapViewIndexFn gMirrorTransitionStateHandlers[5];

class PlaneVector;

union Bg1ControlWord {
    u16 mRaw;
    struct {
        u16 mUnk_00 : 2;
        u16 mUnk_02 : 4;
        u16 mUnk_06 : 1;
        u16 mUnk_07 : 1;
        u16 mScreenBlock : 5;
        u16 mUnk_0d : 1;
        u16 mUnk_0e : 2;
    };
};

class TileMapView;
BOOL IsScreenIndexListed(TileMapView *tileMapView, s32 screenIndex);
void SetFindContactFuncsByWrapLevel(s32 wrapLevel);
void SetFileAndHandlerTableIndex(u16 index);

extern u16 gListedScreenIndices[];
extern TileContactFindContactsFn gFindTopContactsFuncs[];
extern TileContactFindContactsFn gFindUndersideContactsFuncs[];
extern TileContactSideContactsFn gFindSideContactsFuncs[];
extern TileContactSideContactsInBoundsFn gFindSideContactsInBoundsFuncs[];
extern TileContactSideContactsInBoundsFn gFindSideContactsInBoundsFunc;
extern s32 gViewLeftBeforeShake[];
extern s32 gViewTopBeforeShake[];
extern s32 gInverseZoom[];
extern s32 gInverseZoomSquared[];
extern s32 gSlotShakeOffsetsX[];
extern s32 gSlotShakeOffsetsY[];
extern u16 *gFirstBg1LineScrollBuffer;
extern u16 *gSecondBg1LineScrollBuffer;
extern s32 *gFirstBg3LineScrollBuffer;
extern s32 *gSecondBg3LineScrollBuffer;
extern const s16 data_02080304[];
extern s32 gViewShakeDirections[][2];
extern u16 gTileColumnBitMasks[16];
extern u8 gHorizontalToTargetActive;
#define PHASE_RAMP_STATE_RAMP_DOWN 1
#define PHASE_RAMP_STATE_SWAP_TILE_MODE 2
#define PHASE_RAMP_STATE_RAMP_UP 3
#define PHASE_RAMP_STATE_FINISHED 4
extern u8 gPhaseRampState;
extern u8 gViewScrollMode;
extern u8 gIsAlternateTileMode;
extern u8 gGlobalTimerId;
extern u8 gLineScrollBufferIndex;
extern u8 gUnreadFlagRampMask;
extern u8 gPathScrollResetFlags[2];
extern u8 gQuadGridFlags[2];
extern u8 gIsKeyScrollDisabled[2];
extern u8 gRegionTransitionRecordNumber[2];
extern u16 gFileAndHandlerTableIndex;
extern u8 gScrollCatchUpRequested[2];
extern u8 gUnreadSlotExecuteBlocked[2];
extern u8 gRegionPartNumber[2];
extern u8 gRegionMovePending[2];
extern u8 gSurfaceInitValueBySlot[2];
extern u16 gGlobalTimerCycle;
extern u16 gGlobalTimerRemaining;
extern u16 gBg1LineScrollKinds[2];
extern s32 gScrollLockBits;
extern s32 gSFlagPosY;
extern u8 *gTileImageFileBuffer;
extern s32 gSFlagPosX;
extern u8 *gSavedBg3ScreenBySlot[2];
extern s32 gViewHeight[2];
extern s32 gPrevSurfaceHeights[2];
extern s32 gLeftBoundOverrides[2];
extern s32 gUnreadRightScrollBoundCopy[2];
extern s32 gSlotRectLeftRightFixed[2][2];
extern s32 gSlotRectTopBottomNegatedFixed[2][2];
extern TileMapViewVoidNoArgFn gTileMapViewHandlers[3];
extern u16 gBg3EntryScreenIndices[16];
extern TileMapViewIndexFn gBg1VerticalModeHandlers[6];
extern TileMapViewIndexFn gBg3VerticalModeHandlers[6];
extern u16 *gTilePages[128];
extern u16 *gAttributePages[128];
extern TileMapViewVoidNoArgFn gBg3ScreenHandlers[76];
extern TileMapViewVoidNoArgFn gBg1ScreenHandlers[76];
extern TileMapViewVoidNoArgFn gFileAndHandlerTableHandlers[76];
