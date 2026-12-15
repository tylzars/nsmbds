#pragma once

#include "types.h"
#include "ov000/unk_types.h"
#include "ov011/unk_types.h"
#include "ov000/reactive_object.h"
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

class Vector;

class ReactiveObject;

struct DirectionFactors {
    /* 00 */ s32 mFactorX;
    /* 04 */ s32 mFactorY;
};

extern u8 gUseZoomClamp[];
extern u8 gUnreadSlotZoom[];
extern u8 gFollowLatch[];
extern s32 gZoomFrameCount[];
extern s32 gFollowX[];
extern u8 gZoomFactorCounts[][4];
extern s32 gZoomBeforeFactor[];
extern s32 gZoomPerCall[];
extern s32 gTargetZoom[];
extern s32 gZoomFactor[];
extern s32 gEdgeZoomRequestXs[];

struct OamSourceEntry;

class RoundBanner;

extern OamSourceEntry *gSlotValueBeforeDigitEntries[3];
extern OamSourceEntry *gDigitOamEntries[10];
extern OamSourceEntry gTimeUpTextEntries[4];

typedef void (RoundBanner::*RoundBannerFn)(void);

void StartZoomChange(s32 target, s32 frameCount, u8 slot, u8 useClamp);
void RequestEdgeZoom(s32 requestedX);
void ResetFollowXAndHoldTimer(void);
void ClearZoomFactorCounts(s32 slot);
void ResetSlotZoom(s32 zoom, s32 slot);
void SetSlotZoom(s32 zoom, s32 slot);

extern OamSourceEntry gLinkRoundBannerEntries[];
extern OamSourceEntry gDropInOamSourceEntries[];
extern s16 gZoomFactorLimits[];

void StartShowingAllWins(void);
void UpdateZoom(void);
void AdvanceZoomToTarget(void);
void AdvanceZoomToNormal(void);
void AdvanceEdgeZoom(void);

BOOL UpdateEdgeYOffset(s32 firstX, s32 secondX);

void ResetZoom(s32 zoom);

extern u16 gZoomHoldTimer;
extern s32 gZoomDecreasePerCall;
extern s32 gZoomIncreasePerCall;
extern s32 gZoomYOffset;
