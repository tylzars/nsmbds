#pragma once

#include "ov010/code_020dc99c.h"
#include "types.h"
#include "ov011/data_ov011.h"

static inline BOOL IsKoopaTroopaFuncEqual(KoopaTroopaFn *functionPointer, KoopaTroopaFn function) {
    return *functionPointer == function;
}
