#pragma once

#include "types.h"
#include "ov127/code_0209fd4c_ov127.h"

extern Unk020a04a4Fn gAdvanceApproachAtGameStartFunc;
extern Unk020a04a4Fn gAdvanceApproachDuringPlayFunc;
extern Unk020a04a4Fn gNopHandlerFuncForStartFlyAway;
extern Unk020a04a4Fn gAdvanceVShapeShuttleFunc;
extern Unk020a04a4Fn gAdvanceFlyAwayThenParkFunc;
extern Unk020a04a4Fn gAdvanceWaveInPlaceFunc;
extern Unk020a04a4Fn gAdvanceWaveAcrossFunc;
extern Unk020a04a4Fn gAdvanceReflectVerticallyFunc;
extern Unk020a04a4Fn gAdvanceReflectInFixedBoxFunc;
extern Unk020a04a4Fn gAdvanceSquashFuncForFlyAway;

void RefreshCharacterSpeedsFromSquared(s32 squared);
void DrawCharactersAndFallMarkers();
void AdvanceCharactersAndFallMarkers();
