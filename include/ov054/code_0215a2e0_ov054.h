#pragma once

#include "ov054/unk_types.h"
#include "types.h"

class Process;

void ResolveFlyingBlockSideContact(FlyingBlock *flyingBlock, SlotPlayer *slotPlayer);
void ResolveFlyingBlockTopContact(FlyingBlock *flyingBlock, SlotPlayer *slotPlayer);
void ResolveFlyingBlockBottomContact(FlyingBlock *flyingBlock, SlotPlayer *slotPlayer);
BOOL LoadFlyingBlockFiles(void);
Process *CreateFlyingBlock(void);
