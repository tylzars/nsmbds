#include "code_0205a050.h"
#include "code_02055adc.h"
#include "code_02057b94.h"

// Turns fog on or off for one material.
void NNS_G3dMdlSetMdlFogEnableFlag(NNSG3dResMdl *mdl, u32 matId, s32 flag) {
    NNSG3dResMat *mat;
    NNSG3dResDictEntryHeader *entries;
    NNSG3dResMatData *data;

    mat = OFFSET_PTR(NNSG3dResMat, mdl, mdl->mOfsMat);
    entries = OFFSET_PTR(NNSG3dResDictEntryHeader, &mat->mDict, mat->mDict.mOfsEntry);
    data = OFFSET_PTR(NNSG3dResMatData, mat,
                      OFFSET_PTR(NNSG3dResDictEntryHeader, entries, entries->mSizeUnit * matId)->mUnk_04);
    if (flag != 0) {
        data->mPolyAttr |= MATERIAL_POLY_FOG_BIT;
    } else {
        data->mPolyAttr &= ~MATERIAL_POLY_FOG_BIT;
    }
}
