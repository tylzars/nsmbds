#pragma once

#include "types.h"
#include "ov020/unk_types.h"

struct ProcessKindRecord;

extern Unk021331e8Fn gDroppedCoinFuncEntry;
extern Unk021331e8Fn gPlacedCoinFuncEntry;
extern Unk021331e8Fn gCreatePlacedCoinsFuncEntry;
extern const s32 gLaunchedVelocityXByFacing[];
extern const s32 gExtraVelocityXByFacing[];
extern const s32 gUnlaunchedVelocityXByFacing[];
extern const ColliderParams gPickupCoinColliderParams;
extern OamSourceEntry *data_ov052_0215c43c[1];

void LoadNinePartQuadFiles(void);

Process *CreatePickupCoin(void);
Process *func_ov020_02132718(void);

extern ProcessKindRecord gFirstPickupCoinRecord;
extern ProcessKindRecord gSecondPickupCoinRecord;
