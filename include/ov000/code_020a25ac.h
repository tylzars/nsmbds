#pragma once

#include "types.h"
#include "ov000/code_020b2408.h"

class ScreenTransitionHolder;

class TileMapView;

void UpdateProjectilePool(void);
void UpdateModelProjectilePool(void);
void UpdateTransientPool(void);
BOOL UpdateFrameCycles(void);
void UpdateZoom(void);
void UpdateShakes(void);
u8 GetGoalCount(void);
class TileMapView;
struct Unk02015258;
Unk02015258 *CreateLinesCanvasIfLayoutChanged(s32 layoutId, s32 useOptionsLayout, void *messages);

extern ScreenTransitionHolder gScreenTransitionHolder;
extern u8 gTimeRemainingGateFlags;
// data_ov000_020ca880 bit: scene init sets it, the last step of RoundBanner::AdvanceStart clears it.
#define COURSE_START_BANNER_ACTIVE 8
extern u8 data_ov000_020ca880;
struct LoadedFile;
extern LoadedFile *gMessageFile;
extern u32 gShakeKnockUpRectMasks[];
extern u32 gShakeNudgeRectMask;
