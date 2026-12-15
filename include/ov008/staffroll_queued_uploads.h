#pragma once

#include "types.h"
#include "ov008/staffroll_files_and_textures.h"
#include "ov000/unk_types.h"
#include "main/second_startup_screen.h"
#include "main/file_slot.h"
#include "main/slot_players.h"
#include "main/model_render.h"
#include "code_0205339c.h"
#include "main/frame_counter.h"
#include "code_0205a390.h"
#include "code_02057b94.h"

struct NNSG3dResMdl;

void StaffrollSceneClearQueuedUploads(void);
void UploadLastQueued(void);

BOOL QueueModelTextureAndPalette(NNSG3dResMdl *model, const char *materialName, u8 *textureData, u32 textureSize,
                                 u8 *palette, s32 paletteSize, u32 extraTextureOffset, u32 extraPaletteOffset);

void StaffrollClearQueuedUploads(void);

BOOL IsAnyUploadQueued(void);

extern u32 gUploadChunkSizes[5];
extern QueuedUpload gQueuedUploads[10];

BOOL QueueUpload(u8 *data, s32 vramOffset, s32 size, u8 kind);

extern s32 gQueuedUploadCount;
