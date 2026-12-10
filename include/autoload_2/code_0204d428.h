#pragma once

#include "types.h"

#ifdef __cplusplus
extern "C" {
#endif

BOOL IsValueInRange(s32 value, s32 low, s32 high);
s32 ComputeAbsoluteValue(s32 value);
s32 ClampValueBetween(s32 value, s32 low, s32 high);
s32 WrapValueOnceIntoRange(s32 value, s32 endA, s32 endB);
void SetAndMovePlayerVolume(s32 volume, s32 steps);

#ifdef __cplusplus
}
#endif

extern const char *const data_0208027c[6];
extern char data_020852ac[];
extern char data_020852bc[];
extern char data_020852c4[];
extern char data_020852f4[];
extern char data_020852ec[];
extern char data_020852b4[];
