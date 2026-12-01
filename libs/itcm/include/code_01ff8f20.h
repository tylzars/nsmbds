#pragma once

#include "registers.h"
#include "types.h"

#ifdef __cplusplus
extern "C" {
#endif

typedef struct Unk02092bb0 {
    /* 00 */ u32 mUnk_00;
    /* 04 */ u32 mUnk_04[1];
} Unk02092bb0;

extern Unk02092bb0 *data_02092bb0;
extern volatile u32 data_02092bb4;

void func_01ff8f20(u32 a, const void *b, u32 c);

#ifdef __cplusplus
}
#endif
