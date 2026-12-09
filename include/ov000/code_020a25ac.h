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
Unk02015258 *CreateLinesCanvasIfLayoutChanged(s32 a, s32 b, void *c);

extern ScreenTransitionHolder gScreenTransitionHolder;
extern u32 data_ov000_020ca8c0;
extern s32 data_ov000_020ca8b4;
extern u8 data_ov000_020ca898;
extern u8 data_ov000_020ca880;
struct Unk02022cb4;
extern Unk02022cb4 *data_ov000_020ca8cc;
extern u8 data_ov000_020ca88c;
extern u32 data_ov000_020ca8d0;
extern u32 data_ov000_020ca8e0[];
extern u32 data_ov000_020ca8c4;
