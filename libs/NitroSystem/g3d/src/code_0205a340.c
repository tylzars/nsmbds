#include "code_0205a340.h"
#include "code_02055adc.h"

NNSG3dResMdlSet *NNS_G3dGetMdlSet(const NNSG3dResFileHeader *header) {
    u32 *blockOffsets;

    blockOffsets = OFFSET_PTR(u32, header, header->mHeaderSize);
    return OFFSET_PTR(NNSG3dResMdlSet, header, blockOffsets[0]);
}

// Returns the texture block of a model or texture file, or NULL when the file has none.
NNSG3dResTex *NNS_G3dGetTex(NNSG3dResFileHeader *file) {
    u32 *blocks;

    blocks = OFFSET_PTR(u32, file, file->mHeaderSize);
    if (file->mDataBlocks == 1) {
        if (file->mSigVal == FILE_SIGNATURE_TEXTURE) {
            return OFFSET_PTR(NNSG3dResTex, file, blocks[0]);
        }
        return 0;
    }
    return OFFSET_PTR(NNSG3dResTex, file, blocks[1]);
}
