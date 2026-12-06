#pragma once

#include "ov010/unk_types.h"

typedef struct TransientKindFuncs {
    /* 00 */ Unk020e6334Fn mSetupFunc;
    /* 08 */ Unk020e6334Fn mDrawFunc;
    /* 10 */ Unk020e6334Fn mInitialFunc;
} TransientKindFuncs;
