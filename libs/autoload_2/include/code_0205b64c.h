#pragma once

#include "types.h"
#include "code_0205b34c.h"
#include "code_0205b9cc.h"
#include "code_02057b94.h"

#ifdef __cplusplus
extern "C" {
#endif

u16 GetMatColAnmValue_(const void *a, u32 b, u32 c);
void NNSi_G3dAnmCalcNsBta(NNSG3dMatAnmResult *a, NNSG3dAnmObj *b, u32 c);
void func_0205b824(Unk0205b34cA *a, Unk0205b4acB *b, Unk0205b4acC *c);
void GetTexSRTAnm_(const NNSG3dResTexSRTAnm *pTexAnm, u32 idx, u32 frame, NNSG3dMatAnmResult *pResult);

#ifdef __cplusplus
}
#endif
