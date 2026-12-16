#pragma once

#include "types.h"

typedef struct TPCalibrateParam TPCalibrateParam;
typedef struct TPData TPData;

#ifdef __cplusplus
extern "C" {
#endif

u32 TP_GetLatestIndexInAuto(void);
void TP_RequestAutoSamplingStartAsync(u32 vcount, u32 frequence, TPData *samplingBufs, u32 bufSize);
void TP_SetCalibrateParam(TPCalibrateParam *param);

#ifdef __cplusplus
}
#endif
