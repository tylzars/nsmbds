#pragma once

#include "types.h"

class Process;

#pragma once

BOOL LoadRopeEndNsbmdAndRopeNsbtx(void);

struct Unk02188514A {
    u32 pad_00 : 24;
    u32 mUnk_18 : 4;
    u32 mUnk_1c : 4;
};

Process *func_ov098_0218882c(void);
