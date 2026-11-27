#pragma once

#include "registers.h"
#include "types.h"
#include "code_01ff8378.h"
#include "code_0206c0c4.h"

#ifdef __cplusplus
extern "C" {
#endif

u32 TP_CalcCalibrateParam(TPCalibrateParam *calibrate, u16 rawX1, u16 rawY1, u16 dx1, u16 dy1, u16 rawX2, u16 rawY2,
                          u16 dx2, u16 dy2);

#ifdef __cplusplus
}
#endif
