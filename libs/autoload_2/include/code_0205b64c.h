#pragma once

#include "types.h"
#include "code_0205b34c.h"
#include "code_0205b9cc.h"
#include "code_02057b94.h"

#ifdef __cplusplus
extern "C" {
#endif

u16 GetMatColAnmValue_(const void *pAnm, u32 info, u32 frame);
void NNSi_G3dAnmCalcNsBta(NNSG3dMatAnmResult *pResult, NNSG3dAnmObj *pAnmObj, u32 dataIdx);
void NNSi_G3dAnmObjInitNsBta(Unk0205b34cA *pAnmObj, Unk0205b4acB *pResAnm, Unk0205b4acC *pResMdl);
void GetTexSRTAnm_(const NNSG3dResTexSRTAnm *pTexAnm, u32 idx, u32 frame, NNSG3dMatAnmResult *pResult);

#ifdef __cplusplus
}
#endif
