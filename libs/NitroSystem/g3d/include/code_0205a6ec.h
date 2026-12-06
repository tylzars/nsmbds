#pragma once

#include "types.h"

typedef struct NNSG3dResTexPatAnm NNSG3dResTexPatAnm;

#ifdef __cplusplus
extern "C" {
#endif

const u32 *NNSi_G3dGetTexPatAnmPlttNameByIdx(const NNSG3dResTexPatAnm *pPatAnm, u8 plttIdx);
const u32 *NNSi_G3dGetTexPatAnmTexNameByIdx(const NNSG3dResTexPatAnm *pPatAnm, u8 texIdx);

#ifdef __cplusplus
}
#endif
