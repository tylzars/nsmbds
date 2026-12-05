#pragma once

#include "types.h"
#include "code_02059220.h"

#ifdef __cplusplus
extern "C" {
#endif

extern void (*data_02085450[])(NNSG3dJntAnmResult *);
extern NNSG3dGetJointScale data_0208545c[];
extern void (*data_02085468[])(NNSG3dMatAnmResult *);
extern void (*data_02085578[])(NNSG3dRS *, u32);
extern NNSG3dRS *data_0208feac;

void updateHintVec_(u32 *pVec, NNSG3dAnmObj *pAnmObj);
void G3dDrawInternal_(NNSG3dRS *renderState, NNSG3dRenderObj *renderObj);
void G3dDrawInternal_Loop_(NNSG3dRS *renderState);
void func_01ff8e44(NNSG3dRenderObj *a);

#ifdef __cplusplus
}
#endif
