#pragma once

#include "ov054/unk_types.h"

class Process;

extern Unk0216d3c8Fn gFlagTileRectTrackFlagFuncEntry;
extern Unk0216d4f0Fn gCoinCreatorFuncEntry;
extern Unk0216d620Fn gViewTopOnceFuncEntry;
extern Unk0216d620Fn gViewTopInRectFuncEntry;

Process *CreateEntranceCollider(void);
Process *CreateFlagTileRect(void);
Process *CreateCoinCreator(void);
Process *CreateViewTopObjectCreator(void);
