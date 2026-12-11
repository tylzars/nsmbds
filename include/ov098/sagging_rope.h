#pragma once

#include "types.h"

class Process;

#pragma once

struct ProcessKindRecord;

BOOL LoadRopeEndNsbmdAndRopeNsbtx(void);

struct SaggingRopeParams {
    u32 pad_00 : 24;
    u32 mEndHeightUnits : 4;
    u32 mHalfLengthUnits : 4;
};

union SaggingRopeCreationView {
    u32 mWord;
    SaggingRopeParams mFields;
};

Process *CreateSaggingRope(void);

extern ProcessKindRecord gSaggingRopeRecord;
