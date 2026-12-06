#pragma once

#include "types.h"

typedef struct NNSG3dJntAnmResult NNSG3dJntAnmResult;
typedef struct Unk01ffad7c Unk01ffad7c;

#ifdef __cplusplus
extern "C" {
#endif

void getTransDataEx_(s32 *out, s32 frame, const u32 *desc, const Unk01ffad7c *jntAnm);
void getTransData_(s32 *out, s32 frame, const u32 *desc, const Unk01ffad7c *jntAnm);
void getMdlRot_(NNSG3dJntAnmResult *out);
void getMdlScale_(NNSG3dJntAnmResult *out);

#ifdef __cplusplus
}
#endif
