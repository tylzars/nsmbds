#pragma once

#include "types.h"
#include "code_02057b94.h"

#ifdef __cplusplus
extern "C" {
#endif

extern void (*gTexMatrixFillTableNoReset[8])(s32 *a, NNSG3dMatAnmResult *b);
extern void (*gTexMatrixFillTableAfterReset[8])(s32 *a, NNSG3dMatAnmResult *b);

void NNSi_G3dSendJointSRTBasic(NNSG3dJntAnmResult *result);
void NNSi_G3dSendTexSRTSi3d(NNSG3dMatAnmResult *a);
void NNSi_G3dGetJointScaleSi3d(NNSG3dJntAnmResult *a, void *b, u8 *c, u32 d);
void NNSi_G3dSendJointSRTSi3d(NNSG3dJntAnmResult *a);
void NNSi_G3dSendTexSRT3dsMax(NNSG3dMatAnmResult *a);
void func_0205c5e8(s32 *a, NNSG3dMatAnmResult *b);
void func_0205c60c(s32 *a, NNSG3dMatAnmResult *b);
void func_0205c65c(s32 *a, NNSG3dMatAnmResult *b);
void func_0205c73c(s32 *a, NNSG3dMatAnmResult *b);
void func_0205c83c(s32 *a, NNSG3dMatAnmResult *b);
void func_0205c884(s32 *a, NNSG3dMatAnmResult *b);
void func_0205c908(s32 *a, NNSG3dMatAnmResult *b);
void func_0205c9fc(s32 *a, NNSG3dMatAnmResult *b);
void NNSi_G3dSendTexSRTXsi(NNSG3dMatAnmResult *a);
void func_0205cc9c(s32 *a, NNSG3dMatAnmResult *b);
void func_0205ccc0(s32 *a, NNSG3dMatAnmResult *b);
void func_0205cd00(s32 *a, NNSG3dMatAnmResult *b);
void func_0205cdac(s32 *a, NNSG3dMatAnmResult *b);
void func_0205ce80(s32 *a, NNSG3dMatAnmResult *b);
void func_0205cedc(s32 *a, NNSG3dMatAnmResult *b);
void func_0205cf60(s32 *a, NNSG3dMatAnmResult *b);
void func_0205d048(s32 *a, NNSG3dMatAnmResult *b);

#ifdef __cplusplus
}
#endif
