#include "ov008/code_020e1b90.h"
#include "registers.h"
#include "autoload_3/data_0208b6e8.h"
#include "autoload_3/data_02085b10.h"
#include "autoload_3/data_02087630.h"
#include "autoload_3/data_0208596c.h"
#include "main/code_02025a44.h"
#include "autoload_3/data_02087650.h"
#include "main/code_02006b64.h"
#include "main/code_02007f70.h"
#include "main/code_02008a6c.h"
#include "main/code_02009560.h"
#include "main/code_0200aed8.h"
#include "main/code_020119e8.h"
#include "main/code_02016e98.h"
#include "main/code_0201fb30.h"
#include "main/code_020204d0.h"
#include "ov008/code_020ddd50.h"
#include "ov008/code_020df110.h"
#include "ov008/code_020e0634.h"
#include "ov008/unk_types.h"
#include "code_01ffbcac.h"
#include "code_02061d7c.h"
#include "code_0205a050.h"
#include "code_02044cc8.h"
#include "code_02063b4c.h"
#include "code_0207d1b8.h"
#include "code_01ff9010.h"
#include "main/code_0200a3d0.h"

inline ScreenTransitionHolder::~ScreenTransitionHolder() {}

u8 data_ov008_020f15b0 __attribute__((aligned(4)));
void *data_ov008_020f15c0;
s32 data_ov008_020f15bc;
u8 data_ov008_020f15b4 __attribute__((aligned(4)));
s32 data_ov008_020f15b8;

inline Vector::Vector() {}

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
    Unk0205a390K v1;
    v1.mUnk_00 = 0;
    v1.mUnk_04 = 0;
    v1.mUnk_08 = 0;
    v1.mUnk_0c = 0;
    strcpy((u8 *) &v1, name);
    return NNS_G3dGetResDictIdxByName(dict, &v1);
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
    data_ov008_020f15b4 = 0;
    data_ov008_020f15b0 = 0;
    ClearFileTableLoadedFlags();
    data_02087700 = 0;
    LoadFileTableToObjVramOnce(0);
    LoadMainObjPalette(0x75c, 0, 1);
    data_ov008_020f15d0.func_020144a8();
    data_ov008_020f15d0.CreateOptionTexts();
    data_ov008_020f15c0 = LoadFileToHeapAndStoreCache(GetMessageFileId(0));
}

void FreeMessageFile(void) {
    FreeBlockIfNotNull(data_ov008_020f15c0);
}

void AdvanceFadeAndSelectionState(void) {
    switch (data_ov008_020f15b4) {
        case 1: {
            u32 v1;
            data_ov008_020f15bc = 30;
            StartOptionsWithFirstSelected();
            data_ov008_020f15b4 = 4;
            v1 = gDispcntLayerBits & ~3;
            reg_GX_DISPCNT = (reg_GX_DISPCNT & ~0x1f00) | (v1 << 8);
            gDispcntLayerBits = v1;
            G2x_SetBlendBrightness_(&reg_G2_BLDCNT, 0x3f, -16);
            break;
        }
        case 4: {
            s32 v1 = data_ov008_020f15bc - 1;
            s32 v2;
            data_ov008_020f15bc = v1;
            if (v1 <= 0) {
                G2x_SetBlendBrightness_(&reg_G2_BLDCNT, 0x3f, 0);
                data_ov008_020f15b4 = 5;
                return;
            }
            v2 = (v1 << 4) / 30;
            if (v2 > 16) {
                v2 = 16;
            } else if (v2 < 0) {
                v2 = 0;
            }
            G2x_SetBlendBrightness_(&reg_G2_BLDCNT, 0x3f, -v2);
            break;
        }
        case 5:
        case 6: {
            u16 v1 = data_02087650[data_02087634].mPressedBits;
            if ((v1 & 0x20) != 0) {
                if (data_ov008_020f15b0 == 0) {
                    return;
                }
                data_ov008_020f15b0 = data_ov008_020f15b0 - 1;
                StartSoundId(SE_SYS_CURSOR, 0);
            } else if ((v1 & 0x10) != 0) {
                if (data_ov008_020f15b0 >= 1) {
                    return;
                }
                data_ov008_020f15b0 = data_ov008_020f15b0 + 1;
                StartSoundId(SE_SYS_CURSOR, 0);
            } else if ((v1 & 1) != 0) {
                StartSoundId(SE_SYS_DECIDE, 0);
                switch (data_ov008_020f15b4) {
                    case 5:
                        if (data_ov008_020f15b0 != 0) {
                            StartOptionsWithSecondSelected();
                        } else {
                            StartLinesWithTimerAndFlag();
                        }
                        break;
                    case 6:
                        if (data_ov008_020f15b0 != 0) {
                            StartOptionsWithFirstSelected();
                        } else {
                            RequestObjectAndFadeOut(4, 0);
                            data_ov008_020f15b4 = 9;
                        }
                        break;
                }
            } else if ((v1 & 2) != 0) {
                StartSoundId(SE_SYS_DECIDE, 0);
                switch (data_ov008_020f15b4) {
                    case 5:
                        StartOptionsWithSecondSelected();
                        break;
                    case 6:
                        StartOptionsWithFirstSelected();
                        break;
                }
            }
            break;
        }
        case 7:
            if (data_ov008_020f15b8 > 0) {
                data_ov008_020f15b8 = data_ov008_020f15b8 - 1;
                return;
            }
            if (TryClearPositionsAndWriteSlot(gSaveCache.mSlotIndexBlock.mSlotIndex, &gSaveCache) != 0) {
                StartLinesWithTimer();
            } else {
                func_020131d8(15);
            }
            gSleepFlags = gSleepFlags & ~0x10;
            break;
        case 8:
            if (data_ov008_020f15b8 > 0) {
                data_ov008_020f15b8 = data_ov008_020f15b8 - 1;
                return;
            }
            if ((data_02087650[data_02087634].mPressedBits & 1) == 0) {
                return;
            }
            StartSoundId(SE_SYS_DECIDE, 0);
            RequestObjectAndFadeOut(4, 0);
            data_ov008_020f15b4 = 9;
            break;
    }
}

void DrawChoicePanelByState(void) {
    if (data_ov008_020f15b4 <= 2) {
        return;
    }
    switch (data_ov008_020f15b4) {
        case 4:
        case 5:
        case 6:
            data_ov008_020f15d0.DrawSelectedEdges(data_ov008_020f15b0, 0, 0);
            break;
        case 8:
            if (data_ov008_020f15b8 == 0) {
                func_02014824(0, 0);
            }
            break;
    }
    data_ov008_020f15d0.DrawLinesAndOptions(0, 0);
    func_0201486c(0, 0, 0);
}

void StartChoicePanelAndSetProgressFlag(void) {
    if (data_ov008_020f15b4 != 0) {
        return;
    }
    data_ov008_020f15b4 = 1;
    gSaveCache.mProgressFlags = gSaveCache.mProgressFlags | SLOT_SAVE_PROGRESS_FLAG_CHOICE_PANEL_STARTED;
}

void StartOptionsWithFirstSelected(void) {
    CreateLinesCanvasWithLayout(7, 1);
    data_ov008_020f15b4 = 5;
    data_ov008_020f15b0 = 0;
}

void StartOptionsWithSecondSelected(void) {
    CreateLinesCanvasWithLayout(9, 1);
    data_ov008_020f15b4 = 6;
    data_ov008_020f15b0 = 1;
}

void StartLinesWithTimerAndFlag(void) {
    CreateLinesCanvasWithLayout(11, 0);
    data_ov008_020f15b4 = 7;
    data_ov008_020f15b8 = 0x78;
    gSleepFlags |= 0x10;
}

void StartLinesWithTimer(void) {
    CreateLinesCanvasWithLayout(12, 0);
    data_ov008_020f15b4 = 8;
    data_ov008_020f15b8 = 0x78;
}

void CreateLinesCanvasWithLayout(s32 layoutId, s32 useOptionsLayout) {
    s32 layoutIds[2];
    if (useOptionsLayout != 0) {
        data_ov008_020f15d0.SetupOptionsLayout();
    } else {
        data_ov008_020f15d0.SetupLinesLayout();
    }
    layoutIds[0] = layoutId;
    data_ov008_020f15d0.CreateLinesCanvas(data_ov008_020f15c0, &layoutIds[0]);
}

Process *CreateStaffrollAndEnd(void) {
    return new StaffrollAndEnd();
}

BOOL IsTextureEntryFlagged(s32 rowIndex) {
    if (rowIndex >= 0 && (u32) rowIndex < 0x69) {
        if (gStaffrollTextureEntries[rowIndex].mUnk_18 != 0) {
            if ((u8) (gSaveCache.mFirstEntryFlags
                          .mFlagsByEntry[gStaffrollTextureEntries[rowIndex].mWorldIndex]
                                        [gStaffrollTextureEntries[rowIndex].mSaveCacheEntryIndex] &
                      0x10) != 0) {
                return 1;
            }
        } else {
            if ((u8) (gSaveCache.mFirstEntryFlags
                          .mFlagsByEntry[gStaffrollTextureEntries[rowIndex].mWorldIndex]
                                        [gStaffrollTextureEntries[rowIndex].mSaveCacheEntryIndex] &
                      0x80) != 0) {
                return 1;
            }
        }
    }
    return 0;
}

void SetTextureEntryFlag(s32 rowIndex, s32 isSet) {
    if (rowIndex < 0 || (u32) rowIndex >= 0x69) {
        return;
    }
    if (gStaffrollTextureEntries[rowIndex].mUnk_18 != 0) {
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
    LoadedFile *v1 = AcquireHeapFileInActiveSlots(FILE_DEMO_STAFFROLL_NSBMD, 0);
    BOOL v2 = AcquireHeapFileInActiveSlots(FILE_DEMO_STAFFROLL_BACK_NSBMD, 0) != 0;
    BOOL v3 = AcquireHeapFileInActiveSlots(FILE_DEMO_STAFFROLL_NSBCA, 0) != 0;
    BOOL v4 = AcquireHeapFileInActiveSlots(FILE_DEMO_STAFFROLL_NSBTP, 0) != 0;
    if (v1 != 0 && v2 != 0 && v3 != 0 && v4 != 0) {
        return 1;
    }
    return 0;
}

BOOL LoadEndKpFiles(void) {
    LoadedFile *v1 = AcquireHeapFileInActiveSlots(FILE_DEMO_END_KP_NSBMD, 0);
    BOOL v2 = AcquireHeapFileInActiveSlots(FILE_DEMO_END_KP_NSBCA, 0) != 0;
    if (v1 != 0 && v2 != 0) {
        return 1;
    }
    return 0;
}

BOOL LoadEndKpjrFiles(void) {
    LoadedFile *v1 = AcquireHeapFileInActiveSlots(FILE_ENEMY_KOOPAJR_DEMO_NSBMD, 0);
    BOOL v2 = AcquireHeapFileInActiveSlots(FILE_DEMO_END_KPJR_NSBCA, 0) != 0;
    if (v1 != 0 && v2 != 0) {
        return 1;
    }
    return 0;
}

BOOL LoadStaffrollAndEndFiles(void) {
    BOOL v1 = LoadStaffrollFiles();
    BOOL v2 = LoadEndKpFiles();
    BOOL v3 = LoadEndKpjrFiles();
    if (v1 != 0 && v2 != 0 && v3 != 0) {
        return 1;
    }
    return 0;
}

void UploadModelTextureAndPalette(NNSG3dResMdl *model, const char *materialName, u8 *textureData, u32 textureSize,
                                  u8 *plttData, s32 plttSize) {
    NNSG3dResMat *v1 = PTR_AT(NNSG3dResMat, model, model->mOfsMat);
    NNSG3dResDictEntryHeader *v2;
    NNSG3dResMatData *v3;
    u32 textureOffset;
    s32 paletteOffset;
    s32 materialIndex;
    materialIndex = GetMaterialIndexByName(model, materialName);
    v2 = PTR_AT(NNSG3dResDictEntryHeader, &v1->mDict, v1->mDict.mOfsEntry);
    v3 = PTR_AT(NNSG3dResMatData, v1, PTR_AT(NNSG3dResDictEntryHeader, v2, v2->mSizeUnit * materialIndex)->mUnk_04);
    textureOffset = ComputeTextureOffset(v3);
    paletteOffset = ComputePaletteOffset(v3);
    FlushCacheRangeOrAll(textureData, textureSize);
    GX_BeginLoadTex();
    GX_LoadTex(textureData, textureOffset, textureSize);
    GX_EndLoadTex();
    FlushCacheRangeOrAll(plttData, (s64) plttSize);
    GX_BeginLoadTexPltt();
    GX_LoadTexPltt(plttData, paletteOffset, plttSize);
    GX_EndLoadTexPltt();
}

void DrawQuadWithModelTexture(s32 a, NNSG3dResMdl *b, u32 c, u32 d) {
    NNSG3dResMat *v1;
    NNSG3dResMatData *v2;
    MtxFx43 v3;
    NNS_G3dGeFlushBuffer();
    v1 = PTR_AT(NNSG3dResMat, b, b->mOfsMat);
    NNSG3dResDictEntryHeader *e2 = PTR_AT(NNSG3dResDictEntryHeader, &v1->mDict, v1->mDict.mOfsEntry);
    v2 = PTR_AT(NNSG3dResMatData, v1, e2->mUnk_04);
    reg_G3_TEXIMAGE_PARAM = v2->mTexImageParam + (c >> 3);
    reg_G3_TEXPLTT_BASE = v2->mTexPlttBase + (d >> 4);
    WriteTranslationMatrix(&gScratchMatrix, 0x80000, -0x60000, a);
    func_020449f8(&gScratchMatrix, 0x20000, 0x20000, 0x20000);
    MTX_Concat43(&gScratchMatrix, &gViewMatrix, &v3);
    reg_G3_MTX_MODE = 1;
    G3_LoadMtx43(&v3);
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

ChoicePanel data_ov008_020f15d0;
