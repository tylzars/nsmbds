#pragma once

#include "types.h"
#include "code_02055adc.h"
#include "code_02057a78.h"
#include "code_02057ec0.h"
#include "code_0205a050.h"

#ifdef __cplusplus
extern "C" {
#endif

typedef struct NNSG3dResDictTexPatAnmData {
    /* 00 */ u16 mNumFV;
    /* 02 */ u16 mFlag;
    /* 04 */ s16 mRatioDataFrame;
    /* 06 */ u16 mOffset;
} NNSG3dResDictTexPatAnmData;

typedef struct NNSG3dResTexPatAnm {
    /* 00 */ NNSG3dResAnmHeader mAnmHeader;
    /* 04 */ u16 mNumFrame;
    /* 06 */ u8 mNumTex;
    /* 07 */ u8 mNumPltt;
    /* 08 */ u16 mOfsTexName;
    /* 0a */ u16 mOfsPlttName;
    /* 0c */ NNSG3dResDict mDict;
} NNSG3dResTexPatAnm;

NNSG3dResDictTexPatAnmData *NNSi_G3dGetTexPatAnmDataByIdx(const NNSG3dResTexPatAnm *pPatAnm, u32 idx);

#ifdef __cplusplus
}
#endif
