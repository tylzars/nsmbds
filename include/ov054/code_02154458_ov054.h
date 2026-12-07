#pragma once

#include "types.h"

struct ProcessKindRecord;
struct ColliderParams;

extern const u8 gStarCoinBitByIndex[4];
extern const ColliderParams gStarCoinColliderParams;
extern const ColliderParams gStarCoinRaisedColliderParams;

extern ProcessKindRecord gStarCoinRecord;
BOOL LoadStarCoinFiles(void);
