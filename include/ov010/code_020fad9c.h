#pragma once

#include "types.h"
#include "autoload_2/code_0204c568.h"

struct OamSourceEntry;
class RoundBanner;

extern OamSourceEntry *data_ov052_0215c4c0[3];
extern OamSourceEntry data_ov052_0215c4ec;
extern OamSourceEntry data_ov052_0215c50c;
extern OamSourceEntry *data_ov052_0215c54c[10];
extern OamSourceEntry gTimeUpTextEntries;
typedef void (RoundBanner::*Unk02127840Fn)(void);

struct Unk021277d4 {
    /* 00 */ RoundBanner *(*mUnk_00)(void);
    /* 04 */ u32 mUnk_04;
    /* 08 */ u32 mUnk_08;
};

extern OamSourceEntry data_ov052_0215c828[];
extern OamSourceEntry data_ov052_0215c84c[];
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
