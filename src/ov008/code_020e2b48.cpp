#include "ov008/code_020e1b90.h"
#include "main/code_020204d0.h"
#include "ov008/code_020ddd50.h"
#include "ov008/code_020e0634.h"
#include "ov008/unk_types.h"
#include "code_0205a050.h"

class UploadQueueStaticInitStub {
public:
    UploadQueueStaticInitStub();
};

inline UploadQueueStaticInitStub::UploadQueueStaticInitStub() {}

static UploadQueueStaticInitStub sUnk020e57e0;

u32 gUploadChunkSizes[5] = {0x4000, 0, 0, 0, 0};
s32 gQueuedUploadCount;
QueuedUpload gQueuedUploads[10];

void StaffrollSceneClearQueuedUploads(void) {
    gQueuedUploadCount = 0;
}

void StaffrollClearQueuedUploads(void) {
    gQueuedUploadCount = 0;
}

void UploadLastQueued(void) {
    s32 index = gQueuedUploadCount;
    QueuedUpload *record;
    if (index <= 0) {
        return;
    }
    index = index - 1;
    gQueuedUploadCount = index;
    record = &gQueuedUploads[index];
    switch (record->mKind) {
        case 0:
            UploadTexture(record->mData, record->mVramOffset, record->mSize);
            break;
        case 1:
            UploadTexturePalette(record->mData, record->mVramOffset, record->mSize);
            break;
    }
}

BOOL IsAnyUploadQueued(void) {
    return gQueuedUploadCount > 0;
}

BOOL QueueModelTextureAndPalette(NNSG3dResMdl *model, const char *materialName, u8 *textureData, u32 textureSize,
                                 u8 *palette, s32 paletteSize, u32 extraTextureOffset, u32 extraPaletteOffset) {
    NNSG3dResMat *materialBlock = PTR_AT(NNSG3dResMat, model, model->mOfsMat);
    NNSG3dResDictEntryHeader *entryHeader;
    NNSG3dResMatData *materialEntry;
    s32 textureOffset;
    s32 paletteOffset;
    BOOL allQueued;
    s32 materialIndex;
    materialIndex = GetMaterialIndexByName(model, materialName);
    entryHeader = PTR_AT(NNSG3dResDictEntryHeader, &materialBlock->mDict, materialBlock->mDict.mOfsEntry);
    materialEntry =
        PTR_AT(NNSG3dResMatData, materialBlock,
               PTR_AT(NNSG3dResDictEntryHeader, entryHeader, entryHeader->mSizeUnit * materialIndex)->mUnk_04);
    textureOffset = extraTextureOffset + ComputeTextureOffset(materialEntry);
    paletteOffset = extraPaletteOffset + ComputePaletteOffset(materialEntry);
    allQueued = TRUE;
    while (textureSize > gUploadChunkSizes[0]) {
        allQueued = allQueued & QueueUpload(textureData, textureOffset, gUploadChunkSizes[0], 0);
        textureSize = textureSize - gUploadChunkSizes[0];
        textureData = textureData + gUploadChunkSizes[0];
        textureOffset = textureOffset + gUploadChunkSizes[0];
    }
    allQueued = allQueued & QueueUpload(textureData, textureOffset, textureSize, 0);
    return allQueued & QueueUpload(palette, paletteOffset, paletteSize, 1);
}

BOOL QueueUpload(u8 *data, s32 vramOffset, s32 size, u8 kind) {
    s32 index = gQueuedUploadCount;
    QueuedUpload *record;
    if (index >= 10) {
        return FALSE;
    }
    record = &gQueuedUploads[index];
    record->mKind = kind;
    record->mData = data;
    gQueuedUploads[index].mVramOffset = vramOffset;
    record->mSize = size;
    gQueuedUploadCount = gQueuedUploadCount + 1;
    return TRUE;
}
