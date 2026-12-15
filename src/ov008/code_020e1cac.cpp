#include "ov008/staffroll_files_and_textures.h"
#include "ov008/staffroll_queued_uploads.h"
#include "types.h"
#include "registers.h"
#include "autoload_3/scratch_matrix.h"
#include "autoload_3/data_02085b10.h"
#include "autoload_3/data_02087630.h"
#include "autoload_3/data_0208596c.h"
#include "main/code_02025a44.h"
#include "autoload_3/data_02087650.h"
#include "main/code_02006b64.h"
#include "main/code_02007f70.h"
#include "main/code_02008a6c.h"
#include "main/code_02009560.h"
#include "main/code_0200a6e4.h"
#include "main/code_020119e8.h"
#include "main/code_02016e98.h"
#include "main/frame_counter.h"
#include "main/code_0201ff20.h"
#include "ov008/fixed_orthographic_camera.h"
#include "ov008/staffroll_scene.h"
#include "ov008/line_glyphs.h"
#include "main/second_startup_screen.h"
#include "ov008/staffroll_and_end.h"
#include "main/screen_transition.h"
#include "main/file_slot.h"
#include "main/code_02018b1c.h"
#include "main/code_02018fb8.h"
#include "ov008/unk_types.h"
#include "code_01ffbcac.h"
#include "code_02061d7c.h"
#include "code_0205a050.h"
#include "code_02044cc8.h"
#include "code_02063b4c.h"
#include "code_0207d1b8.h"
#include "code_01ff9010.h"
#include "main/input_repeat.h"

u8 gSelectedOptionIndex __attribute__((aligned(4)));
void *gMessageFileBlock;
s32 gFadeTimer;
u8 gChoicePanelState __attribute__((aligned(4)));
s32 gChoicePanelTimer;

void UploadTexture(const void *src, u32 offset, u32 size) {
    FlushCacheRangeOrAll(src, size);
    GX_BeginLoadTex();
    GX_LoadTex(src, offset, size);
    GX_EndLoadTex();
}

void UploadTexturePalette(const void *src, u32 offset, u32 size) {
    FlushCacheRangeOrAll(src, size);
    GX_BeginLoadTexPltt();
    GX_LoadTexPltt(src, offset, size);
    GX_EndLoadTexPltt();
}

s32 GetDictionaryIndexByName(NNSG3dResDict *dict, const u8 *name) {
    Unk0205a390K nameBuffer;
    nameBuffer.mUnk_00 = 0;
    nameBuffer.mUnk_04 = 0;
    nameBuffer.mUnk_08 = 0;
    nameBuffer.mUnk_0c = 0;
    strcpy((u8 *) &nameBuffer, name);
    return NNS_G3dGetResDictIdxByName(dict, &nameBuffer);
}

u32 ComputeTextureOffset(NNSG3dResMatData *material) {
    return (material->mTexImageParam & 0xffff) << 3;
}

s32 ComputePaletteOffset(NNSG3dResMatData *material) {
    if (((material->mTexImageParam & 0x1c000000) >> 26) == 2) {
        return material->mTexPlttBase << 3;
    } else {
        return material->mTexPlttBase << 4;
    }
}

s32 GetMaterialIndexByName(NNSG3dResMdl *model, const char *name) {
    return GetDictionaryIndexByName(&PTR_AT(NNSG3dResMat, model, model->mOfsMat)->mDict, (const u8 *) name);
}

void InitStateAndLoadObjFiles(void) {
    gChoicePanelState = 0;
    gSelectedOptionIndex = 0;
    ClearFileTableLoadedFlags();
    gObjVramLoadOffset = 0;
    LoadFileTableToObjVramOnce(0);
    LoadMainObjPalette(0x75c, 0, 1);
    gOptionChoicePanel.HidePanel();
    gOptionChoicePanel.CreateOptionTexts();
    gMessageFileBlock = LoadFileToHeapAndStoreCache(GetMessageFileId(0));
}

void FreeMessageFile(void) {
    FreeBlockIfNotNull(gMessageFileBlock);
}

void AdvanceFadeAndSelectionState(void) {
    switch (gChoicePanelState) {
        case 1: {
            u32 layerBits;
            gFadeTimer = 30;
            StartOptionsWithFirstSelected();
            gChoicePanelState = CHOICE_PANEL_STATE_FADE_IN_UNTIL_TIMER;
            layerBits = gDispcntLayerBits & ~3;
            reg_GX_DISPCNT = (reg_GX_DISPCNT & ~0x1f00) | (layerBits << 8);
            gDispcntLayerBits = layerBits;
            G2x_SetBlendBrightness_(&reg_G2_BLDCNT, 0x3f, -16);
            break;
        }
        case CHOICE_PANEL_STATE_FADE_IN_UNTIL_TIMER: {
            s32 remaining = gFadeTimer - 1;
            s32 brightness;
            gFadeTimer = remaining;
            if (remaining <= 0) {
                G2x_SetBlendBrightness_(&reg_G2_BLDCNT, 0x3f, 0);
                gChoicePanelState = CHOICE_PANEL_STATE_OPTIONS_STARTED_WITH_FIRST_SELECTED;
                return;
            }
            brightness = (remaining << 4) / 30;
            if (brightness > 16) {
                brightness = 16;
            } else if (brightness < 0) {
                brightness = 0;
            }
            G2x_SetBlendBrightness_(&reg_G2_BLDCNT, 0x3f, -brightness);
            break;
        }
        case CHOICE_PANEL_STATE_OPTIONS_STARTED_WITH_FIRST_SELECTED:
        case CHOICE_PANEL_STATE_OPTIONS_STARTED_WITH_SECOND_SELECTED: {
            u16 pressedBits = gParticipantInputBits[gOwnParticipantInputIndex].mPressedBits;
            if ((pressedBits & 0x20) != 0) {
                if (gSelectedOptionIndex == 0) {
                    return;
                }
                gSelectedOptionIndex = gSelectedOptionIndex - 1;
                StartSoundId(SE_SYS_CURSOR, NULL);
            } else if ((pressedBits & 0x10) != 0) {
                if (gSelectedOptionIndex >= 1) {
                    return;
                }
                gSelectedOptionIndex = gSelectedOptionIndex + 1;
                StartSoundId(SE_SYS_CURSOR, NULL);
            } else if ((pressedBits & 1) != 0) {
                StartSoundId(SE_SYS_DECIDE, NULL);
                switch (gChoicePanelState) {
                    case CHOICE_PANEL_STATE_OPTIONS_STARTED_WITH_FIRST_SELECTED:
                        if (gSelectedOptionIndex != 0) {
                            StartOptionsWithSecondSelected();
                        } else {
                            StartLinesWithTimerAndFlag();
                        }
                        break;
                    case CHOICE_PANEL_STATE_OPTIONS_STARTED_WITH_SECOND_SELECTED:
                        if (gSelectedOptionIndex != 0) {
                            StartOptionsWithFirstSelected();
                        } else {
                            RequestObjectAndFadeOut(4, 0);
                            gChoicePanelState = CHOICE_PANEL_STATE_FADE_OUT_REQUESTED;
                        }
                        break;
                }
            } else if ((pressedBits & 2) != 0) {
                StartSoundId(SE_SYS_DECIDE, NULL);
                switch (gChoicePanelState) {
                    case CHOICE_PANEL_STATE_OPTIONS_STARTED_WITH_FIRST_SELECTED:
                        StartOptionsWithSecondSelected();
                        break;
                    case CHOICE_PANEL_STATE_OPTIONS_STARTED_WITH_SECOND_SELECTED:
                        StartOptionsWithFirstSelected();
                        break;
                }
            }
            break;
        }
        case CHOICE_PANEL_STATE_LINES_UNTIL_TIMER_WRITE_SLOT:
            if (gChoicePanelTimer > 0) {
                gChoicePanelTimer = gChoicePanelTimer - 1;
                return;
            }
            if (TryClearPositionsAndWriteSlot(gSaveCache.mSlotIndexBlock.mSlotIndex, &gSaveCache) != 0) {
                StartLinesWithTimer();
            } else {
                RequestSaveResetSceneAndClearFlag(15);
            }
            gSleepFlags = gSleepFlags & ~0x10;
            break;
        case CHOICE_PANEL_STATE_LINES_UNTIL_TIMER_AND_PRESS:
            if (gChoicePanelTimer > 0) {
                gChoicePanelTimer = gChoicePanelTimer - 1;
                return;
            }
            if ((gParticipantInputBits[gOwnParticipantInputIndex].mPressedBits & 1) == 0) {
                return;
            }
            StartSoundId(SE_SYS_DECIDE, NULL);
            RequestObjectAndFadeOut(4, 0);
            gChoicePanelState = CHOICE_PANEL_STATE_FADE_OUT_REQUESTED;
            break;
    }
}

void DrawChoicePanelByState(void) {
    if (gChoicePanelState <= 2) {
        return;
    }
    switch (gChoicePanelState) {
        case CHOICE_PANEL_STATE_FADE_IN_UNTIL_TIMER:
        case CHOICE_PANEL_STATE_OPTIONS_STARTED_WITH_FIRST_SELECTED:
        case CHOICE_PANEL_STATE_OPTIONS_STARTED_WITH_SECOND_SELECTED:
            gOptionChoicePanel.DrawSelectedEdges(gSelectedOptionIndex, 0, 0);
            break;
        case CHOICE_PANEL_STATE_LINES_UNTIL_TIMER_AND_PRESS:
            if (gChoicePanelTimer == 0) {
                AddShiftedOamEntry(0, 0);
            }
            break;
    }
    gOptionChoicePanel.DrawLinesAndOptions(0, 0);
    AddShiftedOamTableWithScale(0, 0, NULL);
}

void StartChoicePanelAndSetProgressFlag(void) {
    if (gChoicePanelState != 0) {
        return;
    }
    gChoicePanelState = 1;
    gSaveCache.mProgressFlags = gSaveCache.mProgressFlags | SLOT_SAVE_PROGRESS_FLAG_CHOICE_PANEL_STARTED;
}

void StartOptionsWithFirstSelected(void) {
    CreateLinesCanvasWithLayout(7, 1);
    gChoicePanelState = CHOICE_PANEL_STATE_OPTIONS_STARTED_WITH_FIRST_SELECTED;
    gSelectedOptionIndex = 0;
}

void StartOptionsWithSecondSelected(void) {
    CreateLinesCanvasWithLayout(9, 1);
    gChoicePanelState = CHOICE_PANEL_STATE_OPTIONS_STARTED_WITH_SECOND_SELECTED;
    gSelectedOptionIndex = 1;
}

void StartLinesWithTimerAndFlag(void) {
    CreateLinesCanvasWithLayout(11, 0);
    gChoicePanelState = CHOICE_PANEL_STATE_LINES_UNTIL_TIMER_WRITE_SLOT;
    gChoicePanelTimer = 0x78;
    gSleepFlags |= 0x10;
}

void StartLinesWithTimer(void) {
    CreateLinesCanvasWithLayout(12, 0);
    gChoicePanelState = CHOICE_PANEL_STATE_LINES_UNTIL_TIMER_AND_PRESS;
    gChoicePanelTimer = 0x78;
}

void CreateLinesCanvasWithLayout(s32 layoutId, s32 useOptionsLayout) {
    s32 layoutIds[2];
    if (useOptionsLayout != 0) {
        gOptionChoicePanel.SetupOptionsLayout();
    } else {
        gOptionChoicePanel.SetupLinesLayout();
    }
    layoutIds[0] = layoutId;
    gOptionChoicePanel.CreateLinesCanvas(gMessageFileBlock, &layoutIds[0]);
}

Process *CreateStaffrollAndEnd(void) {
    return new StaffrollAndEnd();
}

BOOL IsTextureEntryFlagged(s32 rowIndex) {
    if (rowIndex >= 0 && (u32) rowIndex < 0x69) {
        if (gStaffrollTextureEntries[rowIndex].mFlagBitSelector != 0) {
            if ((u8) (gSaveCache.mFirstEntryFlags
                          .mFlagsByEntry[gStaffrollTextureEntries[rowIndex].mWorldIndex]
                                        [gStaffrollTextureEntries[rowIndex].mSaveCacheEntryIndex] &
                      0x10) != 0) {
                return TRUE;
            }
        } else {
            if ((u8) (gSaveCache.mFirstEntryFlags
                          .mFlagsByEntry[gStaffrollTextureEntries[rowIndex].mWorldIndex]
                                        [gStaffrollTextureEntries[rowIndex].mSaveCacheEntryIndex] &
                      0x80) != 0) {
                return TRUE;
            }
        }
    }
    return FALSE;
}

void SetTextureEntryFlag(s32 rowIndex, s32 isSet) {
    if (rowIndex < 0 || (u32) rowIndex >= 0x69) {
        return;
    }
    if (gStaffrollTextureEntries[rowIndex].mFlagBitSelector != 0) {
        if (isSet != 0) {
            gSaveCache.mFirstEntryFlags.mFlagsByEntry[gStaffrollTextureEntries[rowIndex].mWorldIndex]
                                                     [gStaffrollTextureEntries[rowIndex].mSaveCacheEntryIndex] |= 0x10;
        } else {
            gSaveCache.mFirstEntryFlags.mFlagsByEntry[gStaffrollTextureEntries[rowIndex].mWorldIndex]
                                                     [gStaffrollTextureEntries[rowIndex].mSaveCacheEntryIndex] &= ~0x10;
        }
    } else {
        if (isSet != 0) {
            gSaveCache.mFirstEntryFlags.mFlagsByEntry[gStaffrollTextureEntries[rowIndex].mWorldIndex]
                                                     [gStaffrollTextureEntries[rowIndex].mSaveCacheEntryIndex] |= 0x80;
        } else {
            gSaveCache.mFirstEntryFlags.mFlagsByEntry[gStaffrollTextureEntries[rowIndex].mWorldIndex]
                                                     [gStaffrollTextureEntries[rowIndex].mSaveCacheEntryIndex] &= ~0x80;
        }
    }
}

void SetTextureEntryFlagOn(s32 rowIndex) {
    SetTextureEntryFlag(rowIndex, 1);
}

void SetTextureCountAndFrameCount(s32 count) {
    gTextureCount = count;
    gTextureFrameCount = _u32_div_f(0x3f48, count) - 0x41;
}

void RefreshTextureCountsFromFlags(void) {
    s32 flaggedCount = 0;
    u32 rowIndex;
    for (rowIndex = 0; rowIndex < 0x69; rowIndex++) {
        if (IsTextureEntryFlagged(rowIndex) != 0) {
            flaggedCount++;
        }
    }
    if (IsTextureEntryFlagged(0x68) != 0) {
        flaggedCount++;
    }
    if (flaggedCount == 0) {
        SetTextureEntryFlagOn(0);
        flaggedCount = 1;
    }
    SetTextureCountAndFrameCount(flaggedCount);
}

s32 ComputeFirstFlaggedTextureEntry(void) {
    u32 rowIndex;
    for (rowIndex = 0; rowIndex < 0x69; rowIndex++) {
        if (IsTextureEntryFlagged(rowIndex) != 0) {
            return rowIndex;
        }
    }
    return -1;
}

u8 ComputeFlaggedEntryParity(s16 rowIndex) {
    s32 flaggedBefore = 0;
    s16 scanIndex;
    for (scanIndex = 0; (u32) scanIndex < 0x69; scanIndex++) {
        if (IsTextureEntryFlagged(scanIndex) != 0) {
            if (scanIndex == rowIndex) {
                return flaggedBefore & 1;
            }
            flaggedBefore++;
        }
    }
    return 0;
}

s32 ComputeNextFlaggedTextureEntry(s16 previousIndex) {
    u32 nextIndex = previousIndex + 1;
    while (nextIndex < 0x69) {
        if (IsTextureEntryFlagged(nextIndex) != 0) {
            return nextIndex;
        }
        nextIndex++;
    }
    return -1;
}

BOOL LoadStaffrollFiles(void) {
    LoadedFile *modelFile = AcquireHeapFileInActiveSlots(FILE_DEMO_STAFFROLL_NSBMD, 0);
    BOOL backModelAcquired = AcquireHeapFileInActiveSlots(FILE_DEMO_STAFFROLL_BACK_NSBMD, 0) != NULL;
    BOOL nsbcaAcquired = AcquireHeapFileInActiveSlots(FILE_DEMO_STAFFROLL_NSBCA, 0) != NULL;
    BOOL nsbtpAcquired = AcquireHeapFileInActiveSlots(FILE_DEMO_STAFFROLL_NSBTP, 0) != NULL;
    if (modelFile != NULL && backModelAcquired != 0 && nsbcaAcquired != 0 && nsbtpAcquired != 0) {
        return TRUE;
    }
    return FALSE;
}

BOOL LoadEndKpFiles(void) {
    LoadedFile *modelFile = AcquireHeapFileInActiveSlots(FILE_DEMO_END_KP_NSBMD, 0);
    BOOL nsbcaAcquired = AcquireHeapFileInActiveSlots(FILE_DEMO_END_KP_NSBCA, 0) != NULL;
    if (modelFile != NULL && nsbcaAcquired != 0) {
        return TRUE;
    }
    return FALSE;
}

BOOL LoadEndKpjrFiles(void) {
    LoadedFile *modelFile = AcquireHeapFileInActiveSlots(FILE_ENEMY_KOOPAJR_DEMO_NSBMD, 0);
    BOOL nsbcaAcquired = AcquireHeapFileInActiveSlots(FILE_DEMO_END_KPJR_NSBCA, 0) != NULL;
    if (modelFile != NULL && nsbcaAcquired != 0) {
        return TRUE;
    }
    return FALSE;
}

BOOL LoadStaffrollAndEndFiles(void) {
    BOOL staffrollLoaded = LoadStaffrollFiles();
    BOOL endKpLoaded = LoadEndKpFiles();
    BOOL endKpjrLoaded = LoadEndKpjrFiles();
    if (staffrollLoaded != 0 && endKpLoaded != 0 && endKpjrLoaded != 0) {
        return TRUE;
    }
    return FALSE;
}

void UploadModelTextureAndPalette(NNSG3dResMdl *model, const char *materialName, u8 *textureData, u32 textureSize,
                                  u8 *plttData, s32 plttSize) {
    NNSG3dResMat *materialBlock = PTR_AT(NNSG3dResMat, model, model->mOfsMat);
    NNSG3dResDictEntryHeader *firstDictEntry;
    NNSG3dResMatData *materialData;
    u32 textureOffset;
    s32 paletteOffset;
    s32 materialIndex;
    materialIndex = GetMaterialIndexByName(model, materialName);
    firstDictEntry = PTR_AT(NNSG3dResDictEntryHeader, &materialBlock->mDict, materialBlock->mDict.mOfsEntry);
    materialData =
        PTR_AT(NNSG3dResMatData, materialBlock,
               PTR_AT(NNSG3dResDictEntryHeader, firstDictEntry, firstDictEntry->mSizeUnit * materialIndex)->mUnk_04);
    textureOffset = ComputeTextureOffset(materialData);
    paletteOffset = ComputePaletteOffset(materialData);
    FlushCacheRangeOrAll(textureData, textureSize);
    GX_BeginLoadTex();
    GX_LoadTex(textureData, textureOffset, textureSize);
    GX_EndLoadTex();
    FlushCacheRangeOrAll(plttData, (s64) plttSize);
    GX_BeginLoadTexPltt();
    GX_LoadTexPltt(plttData, paletteOffset, plttSize);
    GX_EndLoadTexPltt();
}

void DrawQuadWithModelTexture(s32 zTranslation, NNSG3dResMdl *model, u32 textureOffset, u32 paletteOffset) {
    NNSG3dResMat *materialBlock;
    NNSG3dResMatData *materialData;
    MtxFx43 combinedMatrix;
    NNS_G3dGeFlushBuffer();
    materialBlock = PTR_AT(NNSG3dResMat, model, model->mOfsMat);
    NNSG3dResDictEntryHeader *firstDictEntry =
        PTR_AT(NNSG3dResDictEntryHeader, &materialBlock->mDict, materialBlock->mDict.mOfsEntry);
    materialData = PTR_AT(NNSG3dResMatData, materialBlock, firstDictEntry->mUnk_04);
    reg_G3_TEXIMAGE_PARAM = materialData->mTexImageParam + (textureOffset >> 3);
    reg_G3_TEXPLTT_BASE = materialData->mTexPlttBase + (paletteOffset >> 4);
    WriteTranslationMatrix(&gScratchMatrix, 0x80000, -0x60000, zTranslation);
    ConcatScaleMatrix(&gScratchMatrix, 0x20000, 0x20000, 0x20000);
    MTX_Concat43(&gScratchMatrix, &gViewMatrix, &combinedMatrix);
    reg_G3_MTX_MODE = 1;
    G3_LoadMtx43(&combinedMatrix);
    reg_G3_MTX_MODE = 3;
    reg_G3_MTX_IDENTITY = 0;
    reg_G3_MTX_MODE = 2;
    reg_G3_POLYGON_ATTR = 0x1f00c1;
    reg_G3_BEGIN_VTXS = 3;
    reg_G3_NORMAL = 0x1ff00000;
    reg_G3_TEXCOORD = 0;
    reg_G3_VTX_16 = 0x3000c000;
    reg_G3_VTX_16 = 0;
    reg_G3_TEXCOORD = 0xc000000;
    reg_G3_VTX_16 = 0xd000c000;
    reg_G3_VTX_16 = 0;
    reg_G3_TEXCOORD = 0x1000;
    reg_G3_VTX_16 = 0x30004000;
    reg_G3_VTX_16 = 0;
    reg_G3_TEXCOORD = 0xc001000;
    reg_G3_VTX_16 = 0xd0004000;
    reg_G3_VTX_16 = 0;
    reg_G3_END_VTXS = 0;
    reg_G3_MTX_POP = 1;
}

ChoicePanel gOptionChoicePanel;
