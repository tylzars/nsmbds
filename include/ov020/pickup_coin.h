#pragma once

#include "types.h"
#include "ov020/unk_types.h"

struct ProcessKindRecord;

extern PickupCoinFn gDroppedCoinFuncEntry;
extern PickupCoinFn gPlacedCoinFuncEntry;
extern PickupCoinFn gCreatePlacedCoinsFuncEntry;
extern const s32 gLaunchedVelocityXByFacing[];
extern const s32 gExtraVelocityXByFacing[];
extern const s32 gUnlaunchedVelocityXByFacing[];
extern const ColliderParams gPickupCoinColliderParams;

void LoadNinePartQuadFiles(void);

Process *CreatePickupCoin(void);
Process *CreateFirstPickupCoin(void);

extern ProcessKindRecord gFirstPickupCoinRecord;
extern ProcessKindRecord gSecondPickupCoinRecord;
