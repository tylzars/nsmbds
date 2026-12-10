#pragma once

#include "types.h"

class Collider;

extern Collider *gColliderTail;
extern Collider *gColliderHead;
extern BOOL (*gOverlapFuncs[])(Collider *, Collider *);

void InitOverlapFuncs(s32 a);

BOOL DoesYSlopeOverlapBox(Collider *a, Collider *b);
BOOL DoesBoxOverlapYSlope(Collider *a, Collider *b);
s32 func_ov000_020a3fdc(s32 a, s32 b, s32 c, s32 d, s32 e, s32 f);
BOOL IsDescendingSpanWithinSpan(s32 firstStart, s32 firstEnd, s32 secondStart, s32 secondEnd);
BOOL DoesXSlopeOverlapBox(Collider *a, Collider *b);
BOOL DoesBoxOverlapXSlope(Collider *a, Collider *b);
s32 func_ov000_020a427c(s32 a, s32 b, s32 c, s32 d, s32 e, s32 f);
BOOL IsSpanWithinSpan(s32 firstStart, s32 firstEnd, s32 secondStart, s32 secondEnd);
BOOL IsCenterDistanceWithinSizes(Collider *a, Collider *b);
void InitColliderList(void);
void SetContactStamp(void);
BOOL IsTileRunKind(u32 tileValue, s32 b, s32 c);
void WriteTileRun(s32 columnPosition, s32 rowPosition, s32 tileCount, s32 kind, s32 setIndex);
