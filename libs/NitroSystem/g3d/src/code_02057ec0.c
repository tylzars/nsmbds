#include "code_02057ec0.h"
#include "code_02057b94.h"

// Returns the size of an animation object for the animation and the model.
u32 NNS_G3dAnmObjCalcSizeRequired(const NNSG3dResAnmHeader *anm, const NNSG3dResMdl *mdl) {
    switch (anm->mCategory0) {
        case 'M':
            return ((mdl->mInfo.mNumMat << 1) + 0x1c) & ~3;
        case 'J':
        case 'V':
            return ((mdl->mInfo.mNumNode << 1) + 0x1c) & ~3;
        default:
            return 0;
    }
}
