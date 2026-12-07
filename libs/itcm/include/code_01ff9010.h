#pragma once

#include "types.h"
#include "code_02057b94.h"
#include "code_0205a050.h"

#ifdef __cplusplus
extern "C" {
#endif

void NNSi_G3dFuncSbc_NODEDESC(NNSG3dRS *a, u32 b);
void NNSi_G3dFuncSbc_NODE(NNSG3dRS *a);
void NNSi_G3dFuncSbc_MTX(NNSG3dRS *a);
void NNSi_G3dFuncSbc_MAT_InternalDefault(NNSG3dRS *a, u32 b, NNSG3dResMatData *c, u32 d);
void NNSi_G3dFuncSbc_MAT(NNSG3dRS *renderState, void *option);
void NNS_G3dGeWaitSendDL(void);
void NNS_G3dGeSendDL(u32 *commands, u32 commandLength);
void NNS_G3dGeFlushBuffer(void);

#ifdef __cplusplus
}
#endif
