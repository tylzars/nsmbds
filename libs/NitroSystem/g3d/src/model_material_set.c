#include "model_material_set.h"
#include "linked_list_ops.h"
#include "render_object_resources_5.h"

// Turns fog on or off for one material.
void NNS_G3dMdlSetMdlFogEnableFlag(NNSG3dResMdl *mdl, u32 matId, s32 flag) {
    NNSG3dResMat *mat;
    NNSG3dResDictEntryHeader *entries;
    NNSG3dResMatData *data;

    mat = PTR_AT(NNSG3dResMat, mdl, mdl->mOfsMat);
    entries = PTR_AT(NNSG3dResDictEntryHeader, &mat->mDict, mat->mDict.mOfsEntry);
    data = PTR_AT(NNSG3dResMatData, mat,
                      PTR_AT(NNSG3dResDictEntryHeader, entries, entries->mSizeUnit * matId)->mUnk_04);
    if (flag != 0) {
        data->mPolyAttr |= POLYATTR_FOG_BIT;
    } else {
        data->mPolyAttr &= ~POLYATTR_FOG_BIT;
    }
}
