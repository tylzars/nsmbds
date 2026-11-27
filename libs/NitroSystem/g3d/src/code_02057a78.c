#include "code_02057a78.h"

u32 NNS_G3dPlttGetRequiredSize(const NNSG3dResTex *pTex) {
    return pTex->mPlttInfo.mSizePltt << 3;
}

void NNS_G3dPlttSetPlttKey(NNSG3dResTex *pTex, NNSG3dPlttKey plttKey) {
    pTex->mPlttInfo.mVramKey = plttKey;
}
