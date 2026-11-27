#pragma once

#include "registers.h"
#include "types.h"
#include "code_0205803c.h"

#ifdef __cplusplus
extern "C" {
#endif

#define DOT4_FIXED12(leftFirst, rightFirst, leftSecond, rightSecond, leftThird, rightThird, leftFourth, rightFourth)   \
    (((s64) (leftFirst) * (rightFirst) + (s64) (leftSecond) * (rightSecond) + (s64) (leftThird) * (rightThird) +       \
      (s64) (leftFourth) * (rightFourth)) >>                                                                           \
     12)

void MTX_Concat44(const MtxFx44 *lhs, const MtxFx44 *rhs, MtxFx44 *product);
s32 FX_ModS32(s32 numer, s32 denom);
void FX_DivAsync(s32 numer, s32 denom);
s32 FX_GetSqrtResult(void);

#ifdef __cplusplus
}
#endif
