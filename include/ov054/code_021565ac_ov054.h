#pragma once

#include "ov054/unk_types.h"

class Process;

extern FlagTileRectFn gFlagTileRectTrackFlagFuncEntry;
extern CoinCreatorFn gCoinCreatorFuncEntry;
extern ViewTopObjectCreatorFn gViewTopOnceFuncEntry;
extern ViewTopObjectCreatorFn gViewTopInRectFuncEntry;

Process *CreateEntranceCollider(void);
Process *CreateFlagTileRect(void);
Process *CreateCoinCreator(void);
Process *CreateViewTopObjectCreator(void);
