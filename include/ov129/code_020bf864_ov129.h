#pragma once

#include "types.h"
#include "ov129/code_020bba38_ov129.h"

class UnkStruct_020bf8a4 : public UnkStruct_02119958 {
public:
    virtual void StartFromRecord(Unk020bbb7cA *a);
    virtual void UpdateLiveItem() = 0;
    virtual void DrawLiveItem() = 0;
    virtual void StartAtPosWithIndex(UnkStruct_020391e8 *a, s16 b) = 0;
};
