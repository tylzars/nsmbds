#pragma once

#include "ov054/unk_types.h"
#include "types.h"

class Process;

void ResolveFlyingBlockSideContact(FlyingBlock *a, SlotPlayer *slotPlayer);
void ResolveFlyingBlockTopContact(FlyingBlock *a, SlotPlayer *slotPlayer);
void ResolveFlyingBlockBottomContact(FlyingBlock *a, SlotPlayer *slotPlayer);
BOOL LoadFlyingBlockFiles(void);
Process *CreateFlyingBlock(void);
