#pragma once

#include "types.h"
#include "ov127/unk_types.h"
#include "ov127/code_0209b898_ov127.h"
#include "ov127/code_0209fd4c_ov127.h"
#include "ov127/code_020a34c4_ov127.h"
#include "ov127/code_020a4bf4_ov127.h"
#include "main/code_0200a234.h"
#include "main/code_020a0edc.h"
#include "code_01ffc918.h"
#include "code_01ffc9dc.h"
#include "autoload_2/code_02043380.h"
#include "autoload_2/code_02045760.h"
#include "code_02044cc8.h"
#include "code_0204430c.h"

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
