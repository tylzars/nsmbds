#pragma once

#include "ov010/unk_types.h"

typedef struct TransientKindFuncs {
    /* 00 */ TransientFn mSetupFunc;
    /* 08 */ TransientFn mDrawFunc;
    /* 10 */ TransientFn mInitialFunc;
} TransientKindFuncs;
