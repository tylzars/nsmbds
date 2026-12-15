#pragma once

#include "types.h"
#include "ov054/unk_types.h"

class SlotPlayer;

struct ProcessKindRecord;

struct TileBoundsRecord;

extern const s32 gWaveHoldTimerStartValues[3];

extern const u16 gChildKindIds[4];

extern const TileBoundsRecord gFlyingBlockUndersideBounds;

extern const TileBoundsRecord gFlyingBlockSideBounds;

extern const TileBoundsRecord gFlyingBlockTopBounds;

extern ProcessKindRecord gFlyingBlockRecord;

class Process;

void ResolveFlyingBlockSideContact(FlyingBlock *flyingBlock, SlotPlayer *slotPlayer);

void ResolveFlyingBlockTopContact(FlyingBlock *flyingBlock, SlotPlayer *slotPlayer);

void ResolveFlyingBlockBottomContact(FlyingBlock *flyingBlock, SlotPlayer *slotPlayer);

BOOL LoadFlyingBlockFiles(void);

Process *CreateFlyingBlock(void);
