#pragma once

#include "types.h"
#include "code_01ffaa50.h"
#include "code_0205b2e4.h"

#ifdef __cplusplus
extern "C" {
#endif

void getTransDataEx_(s32 *a, s32 b, const u32 *c, const Unk01ffad7c *d);
void getTransData_(s32 *a, s32 b, const u32 *c, const Unk01ffad7c *d);
void getMdlRot_(NNSG3dJntAnmResult *a);
void getMdlScale_(NNSG3dJntAnmResult *out);

#ifdef __cplusplus
}
#endif
