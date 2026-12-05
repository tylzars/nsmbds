#pragma once

#include "types.h"
#include "code_0206b7b8.h"
#include "code_0206c0c4.h"

#ifdef __cplusplus
extern "C" {
#endif

u32 TP_GetLatestIndexInAuto(void);
void TP_RequestAutoSamplingStartAsync(u32 vcount, u32 frequence, TPData *samplingBufs, u32 bufSize);
void TP_SetCalibrateParam(TPCalibrateParam *param);

#ifdef __cplusplus
}
#endif
