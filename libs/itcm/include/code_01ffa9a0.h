#pragma once

#include "registers.h"
#include "types.h"

#ifdef __cplusplus
extern "C" {
#endif

typedef struct Unk01ffa9a0 {
    /* 00 */ u16 mUnk_00;
    /* 04 */ u64 mUnk_04;
} Unk01ffa9a0;

extern volatile u64 data_020945ac;

u64 func_01ffa9a0(void);

#ifdef __cplusplus
}
#endif
