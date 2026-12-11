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
struct TextRenderCanvas;
TextRenderCanvas *CreateLinesCanvasIfLayoutChanged(s32 layoutId, s32 useOptionsLayout, void *messages);

extern ScreenTransitionHolder gScreenTransitionHolder;
extern u8 gTimeRemainingGateFlags;
// gCourseGateFlags bit: scene init sets it, the last step of RoundBanner::AdvanceStart clears it.
#define COURSE_START_BANNER_ACTIVE 8
extern u8 gCourseGateFlags;
struct LoadedFile;
extern LoadedFile *gMessageFile;
extern u32 gShakeKnockUpRectMasks[];
extern u32 gShakeNudgeRectMask;
