#pragma once

#include "types.h"

typedef struct NNSG3dJntAnmResult NNSG3dJntAnmResult;
typedef struct NNSG3dResJntAnm NNSG3dResJntAnm;

#ifdef __cplusplus
extern "C" {
#endif

typedef union TranslationKeyArray {
    /* 00 */ s32 mUnk_00[1];
    /* 00 */ s16 mUnk_00_s16[2];
} TranslationKeyArray;

extern const u32 data_0208029c[];
extern const u8 data_020802bc[][4];

void getTransDataEx_(s32 *out, s32 frame, const u32 *desc, const NNSG3dResJntAnm *jntAnm);
void getTransData_(s32 *out, s32 frame, const u32 *desc, const NNSG3dResJntAnm *jntAnm);
void getMdlRot_(NNSG3dJntAnmResult *out);
void getMdlScale_(NNSG3dJntAnmResult *out);

#ifdef __cplusplus
}
#endif
