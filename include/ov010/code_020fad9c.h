#pragma once

#include "types.h"
#include "autoload_2/process_create_delete.h"

struct OamSourceEntry;
class RoundBanner;

extern OamSourceEntry *gSlotValueBeforeDigitEntries[3];
extern OamSourceEntry *gDigitOamEntries[10];
extern OamSourceEntry gTimeUpTextEntries[4];
typedef void (RoundBanner::*RoundBannerFn)(void);

extern OamSourceEntry gLinkRoundBannerEntries[];
extern OamSourceEntry gDropInOamSourceEntries[];
extern s16 gZoomFactorLimits[];
extern s32 gOvershootScales[];
extern s32 gPulseScales[];

void StartShowingAllWins(void);
void UpdateZoom(void);
void AdvanceZoomToTarget(void);
void AdvanceZoomToNormal(void);
void AdvanceEdgeZoom(void);
BOOL UpdateEdgeYOffset(s32 firstX, s32 secondX);
void ResetZoom(s32 zoom);
u32 ComputeCreateArgument(u32 state, u32 variantFlag, u32 highFlag);
