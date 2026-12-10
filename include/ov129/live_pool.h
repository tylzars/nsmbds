#pragma once

#include "types.h"
#include "ov129/player_counter_tally.h"

class UnkStruct_020bf8a4 : public LiveItem {
public:
    virtual void StartFromRecord(LiveItemStartRecord *startRecord);
    virtual void UpdateLiveItem() = 0;
    virtual void DrawLiveItem() = 0;
    virtual void StartAtPosWithIndex(PlaneVector *a, s16 b) = 0;
};
