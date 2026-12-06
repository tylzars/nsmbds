#pragma once

#include "types.h"
#include "code_02057b94.h"

typedef struct NNSG3dResTexSRTAnm NNSG3dResTexSRTAnm;
typedef struct Unk0205b4acB Unk0205b4acB;
typedef struct Unk0205b4acC Unk0205b4acC;

#ifdef __cplusplus
extern "C" {
#endif

u16 GetMatColAnmValue_(const void *pAnm, u32 info, u32 frame);
void NNSi_G3dAnmCalcNsBta(NNSG3dMatAnmResult *pResult, NNSG3dAnmObj *pAnmObj, u32 dataIdx);
void NNSi_G3dAnmObjInitNsBta(NNSG3dAnmObj *pAnmObj, Unk0205b4acB *pResAnm, Unk0205b4acC *pResMdl);
void GetTexSRTAnm_(const NNSG3dResTexSRTAnm *pTexAnm, u32 idx, u32 frame, NNSG3dMatAnmResult *pResult);

#ifdef __cplusplus
}
#endif
