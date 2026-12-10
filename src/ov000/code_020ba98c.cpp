#include "ov000/code_020bd0cc.h"
#include "ov000/code_020bec0c.h"
#include "registers.h"
#include "ov000/code_020bc67c.h"
#include "ov000/code_020bbbdc.h"
#include "ov000/code_020bb6f0.h"
#include "ov000/code_020ba98c.h"
#include "ov000/code_020c4608.h"
#include "autoload_3/data_02085880.h"
#include "autoload_3/data_02085bc0.h"
#include "autoload_3/data_02085c24.h"
#include "autoload_3/data_0208b0f4.h"
#include "autoload_3/data_02085a04.h"
#include "main/code_02025a44.h"
#include "main/code_02010094.h"
#include "main/code_02003bf8.h"
#include "main/code_02006b64.h"
#include "main/code_020076ac.h"
#include "main/code_02007f70.h"
#include "main/code_02008a6c.h"
#include "main/code_02009560.h"
#include "main/code_0200aed8.h"
#include "main/code_02010c18.h"
#include "main/code_020119e8.h"
#include "main/code_0201e64c.h"
#include "main/code_0201f2e0.h"
#include "main/code_020204d0.h"
#include "ov000/code_020ac7bc.h"
#include "ov000/code_020b5e8c.h"
#include "ov000/code_020b7f28.h"
#include "ov000/code_020c090c.h"
#include "code_02061d7c.h"
#include "code_02063894.h"
#include "code_01ff8378.h"
#include "code_02066e64.h"
#include "code_02044cc8.h"
#include "code_0205582c.h"
#include "code_0206320c.h"
#include "code_02066e98.h"
#include "code_01ff83fc.h"
#include "ov000/code_020a03ac.h"
#include "ov000/code_020a12dc.h"
#include "ov000/code_020acd84.h"

inline Vector::Vector() {}

void SubScreen::DrawByButtonStateWrapper(s32 slot) {
    mPanel.DrawByButtonState(slot);
}

void LoadSubBg2Graphics(void) {
    reg_G2S_DB_BG2CNT = (reg_G2S_DB_BG2CNT & 0x43) | 0xf04;
    LoadCompressedFileInto(FILE_UISTUDIO_D_2D_UI_O_MENU_COMMON_B_D_NCG_BIN, G2S_GetBG2CharPtr());
    LoadCompressedFileInto(FILE_UISTUDIO_D_2D_UI_O_MENU_COMMON_KABE_B_D_NSC_BIN, G2S_GetBG2ScrPtr());
    LoadCompressedFileInto(FILE_UISTUDIO_D_2D_UI_O_MENU_COMMON_B_D_NCL_BIN, SUB_BG_PLTT_U8 + 0x1a0);
}

void LoadMenuCommonSubObjGraphics(void) {
    u8 *subObjVram = SUB_OBJ_VRAM_U8;
    LoadCompressedFileInto(FILE_UISTUDIO_D_2D_UI_O_MENU_COMMON_O_D_NCE_NCG_BIN, subObjVram + 0x2140);
    LoadCompressedFileInto(FILE_UISTUDIO_D_2D_UI_O_MENU_COMMON_O_D_NCL_BIN, SUB_OBJ_PLTT_U8 + 0x1c0);
}

void Load1PGameInTenPalette(void) {
    gTenPaletteData = (u32 *) AcquireHeapFileInActiveSlots(FILE_UISTUDIO_D_2D_UI_O_1P_GAME_IN_O_UD_TEN_NCL_BIN, 1);
    gTenPaletteSize = GetFileUncompressedSize(FILE_UISTUDIO_D_2D_UI_O_1P_GAME_IN_O_UD_TEN_NCL_BIN);
}

void Load1PGameInAndMenuOptionFiles(void) {
    Load1PGameInFiles();
    LoadMenuOptionFiles();
}

void LoadSubObjAndMenuOptionFiles(void) {
    LoadSubObjGraphicsFiles();
    LoadMenuOptionFiles();
}

void Load1PGameInFiles(void) {
    AcquireHeapFileInActiveSlots(FILE_UISTUDIO_UI_O_1P_GAME_IN_D_BNCL, 0);
    AcquireHeapFileInActiveSlots(FILE_UISTUDIO_UI_O_1P_GAME_IN_D_BNBL, 0);
    gSubObjGraphicsData = (u32 *) AcquireHeapFileInActiveSlots(FILE_UISTUDIO_UI_O_1P_GAME_IN_D_NCG_BIN, 1);
    gSubObjGraphicsSize = GetFileUncompressedSize(FILE_UISTUDIO_UI_O_1P_GAME_IN_D_NCG_BIN);
    gSubObjPaletteData = (u32 *) AcquireHeapFileInActiveSlots(FILE_UISTUDIO_D_2D_UI_O_1P_GAME_IN_O_UD_NCL_BIN, 1);
    gSubObjPaletteSize = GetFileUncompressedSize(FILE_UISTUDIO_D_2D_UI_O_1P_GAME_IN_O_UD_NCL_BIN);
}

void LoadMenuOptionFiles(void) {
    AcquireHeapFileInActiveSlots(FILE_UISTUDIO_UI_O_MENU_OPTION_D_BNCL, 0);
    AcquireHeapFileInActiveSlots(FILE_UISTUDIO_UI_O_MENU_OPTION_D_BNBL, 0);
    gMenuOptionGraphicsData = (u32 *) AcquireHeapFileInActiveSlots(FILE_UISTUDIO_UI_O_MENU_OPTION_O_D_NCG_BIN, 1);
    gMenuOptionGraphicsSize = GetFileUncompressedSize(FILE_UISTUDIO_UI_O_MENU_OPTION_O_D_NCG_BIN);
    gMenuOptionPaletteData = (u32 *) AcquireHeapFileInActiveSlots(FILE_UISTUDIO_D_2D_UI_O_MENU_OPTION_O_D_NCL_BIN, 1);
    gMenuOptionPaletteSize = GetFileUncompressedSize(FILE_UISTUDIO_D_2D_UI_O_MENU_OPTION_O_D_NCL_BIN);
}

void LoadSubObjGraphicsFiles(void) {
    AcquireHeapFileInActiveSlots(FILE_UISTUDIO_UI_O_1P_COURSE_SELECT_D_BNCL, 0);
    AcquireHeapFileInActiveSlots(FILE_UISTUDIO_UI_O_1P_COURSE_SELECT_D_BNBL, 0);
    gSubObjGraphicsData = (u32 *) AcquireHeapFileInActiveSlots(FILE_UISTUDIO_UI_O_1P_COURSE_SELECT_D_NCE_BNCD, 0);
    gSubObjGraphicsSize = GetFileSizeById(0x77f);
    gSubObjPaletteData = (u32 *) AcquireHeapFileInActiveSlots(FILE_UISTUDIO_UI_O_1P_COURSE_SELECT_O_UD_NCL_BIN, 0);
    gSubObjPaletteSize = GetFileSizeById(0x780);
}

void Upload1PGameInSubObjGraphics(void) {
    gLayoutFiles[1] = (LayoutFile *) FindSlotFileData(FILE_UISTUDIO_UI_O_1P_GAME_IN_D_BNCL);
    gRectTables[1] = (Unk02055a0c *) FindSlotFileData(FILE_UISTUDIO_UI_O_1P_GAME_IN_D_BNBL);
    MIi_CpuCopyFast(gSubObjGraphicsData, SUB_OBJ_VRAM_PTR, gSubObjGraphicsSize);
    MIi_CpuCopyFast(gSubObjPaletteData, SUB_OBJ_PLTT_PTR, gSubObjPaletteSize);
}

void UploadMenuOptionSubObjGraphics(void) {
    gLayoutFiles[1] = (LayoutFile *) FindSlotFileData(FILE_UISTUDIO_UI_O_MENU_OPTION_D_BNCL);
    gRectTables[1] = (Unk02055a0c *) FindSlotFileData(FILE_UISTUDIO_UI_O_MENU_OPTION_D_BNBL);
    MIi_CpuCopyFast(gMenuOptionGraphicsData, SUB_OBJ_VRAM_PTR, gMenuOptionGraphicsSize);
    MIi_CpuCopyFast(gMenuOptionPaletteData, SUB_OBJ_PLTT_PTR, gMenuOptionPaletteSize);
}

void UploadSubObjGraphicsAndPalette(void) {
    data_02085894[1] = (Unk02055978 *) FindSlotFileData(FILE_UISTUDIO_UI_O_1P_COURSE_SELECT_D_NCE_BNCD);
    gLayoutFiles[1] = (LayoutFile *) FindSlotFileData(FILE_UISTUDIO_UI_O_1P_COURSE_SELECT_D_BNCL);
    gRectTables[1] = (Unk02055a0c *) FindSlotFileData(FILE_UISTUDIO_UI_O_1P_COURSE_SELECT_D_BNBL);
    GXS_LoadOBJ(func_020559c0(data_02085894[1]), 0, func_020559b8(data_02085894[1]));
    MIi_CpuCopyFast(gSubObjPaletteData, SUB_OBJ_PLTT_PTR, gSubObjPaletteSize);
}

void SubScreen::AdvanceBySelectionStateAndCopyState(s32 slot) {
    switch (gSelectionScreenState) {
        case 1:
            AdvanceScrollGrowHideBgsSetOffsets();
            break;
        case 5:
            AdvanceThirdRowOffsetGrow();
            break;
        case 6:
            AdvanceThirdRowOffsetShrink();
            break;
        case 7:
            AdvanceTimerThenZeroProgressOffsets();
            break;
        case 8:
            AdvanceRowOffsetsGrowThenWrite();
            break;
    }
    gSubScreenStateBySlot[slot] = gSelectionScreenState;
}

void SubScreen::AdvanceRowsOrScrollAndCopyState(s32 slot) {
    if (gSelectionScreenState == 3) {
        AdvanceRowOffsetsToZero();
    } else {
        AdvanceScrollShrinkUntilZero();
    }
    gSubScreenStateBySlot[slot] = gSelectionScreenState;
}

void SubScreen::func_ov000_020bd158(s32 slot) {
    InitSelectionRows();
    gSubScreenStateBySlot[slot] = gSelectionScreenState;
}

void SubScreen::AdvanceSelectionInputAndCopyState(s32 slot) {
    AdvanceSelectionInput();
    gSubScreenStateBySlot[slot] = gSelectionScreenState;
}

void SubScreen::func_ov000_020bd108(s32 slot) {
    UploadGameShowBgsStartShrink();
    gSubScreenStateBySlot[slot] = gSelectionScreenState;
}

void SubScreen::DrawSelectionRowsWrapper(s32 slot) {
    DrawSelectionRows();
}

TileMapViewProcess *CreateTileMapViewProcess(void) {
    return new TileMapViewProcess;
}

void TileMapView::LoadBgCharFiles() {
    u8 *p;
    u16 b;

    p = BG2_CHAR_U8();
    b = gFileAndHandlerTableIndex;
    if (b != 0xffff) {
        if (data_ov000_020c9584[b] != 0x7a5) {
            LoadCompressedFileInto(data_ov000_020c9584[b], p + 0x3000);
        }
        LoadCompressedFileUnlessLoaded(this, b);
    }
    p = BG1_CHAR_U8();
    b = gCourseTables[0]->mBg1CharFileIndex;
    if (b != 0xffff) {
        if (data_ov000_020c9454[b] != 0x7a5) {
            LoadCompressedFileInto(data_ov000_020c9454[b], p + 0x9000);
        }
        LoadCompressedFileUnlessLoaded(this, b);
    }
    p = BG3_CHAR_U8();
    b = gCourseTables[0]->mBg3CharFileIndex;
    if (b == 0xffff) {
        return;
    }
    if (data_ov000_020c96b4[b] != 0x7a5) {
        LoadCompressedFileInto(data_ov000_020c96b4[b], p + 0x4000);
    }
    LoadCompressedFileUnlessLoaded(this, b);
}

void LoadFirstPaletteTable(void *a, u16 b) {
    u16 i;

    for (i = 0; data_ov000_020c9110[i] != 0x4c; i++) {
        if (b == data_ov000_020c9110[i]) {
            gFirstPaletteTable = (u8 *) func_0204c0c4(data_ov000_020c9108[i] << 1);
            LoadCompressedFileInto(data_ov000_020c9394[i], gFirstPaletteTable);
            return;
        }
    }
}

void TileMapView::SetupPaletteCyclesAndModeForIndex(u16 paletteIndex) {
    u16 i;
    u16 j;

    if (paletteIndex == 7 || paletteIndex == 31) {
        data_ov000_020cac7c = 1;
    }
    if (paletteIndex == 17 || paletteIndex == 3) {
        data_ov000_020cac7c = 2;
    }
    for (i = 0; data_ov000_020c9118[i] != 0x4c; i++) {
        if (paletteIndex == data_ov000_020c9118[i]) {
            gPaletteCycleTable = (u16 *) func_0204c0c4(data_ov000_020c910c[i] << 1);
            LoadCompressedFileInto(data_ov000_020c93a0[i], gPaletteCycleTable);
            for (j = 0; j < 4; j++) {
                mPaletteCycles[j].mTimer = 0;
                mPaletteCycles[j].mStepIndex = 0;
            }
            return;
        }
    }
}

void LoadSecondPaletteTable(void *a, u16 b) {
    u16 i;

    for (i = 0; data_ov000_020c9120[i] != 0x4c; i++) {
        if (b == data_ov000_020c9120[i]) {
            gSecondPaletteTable = (u8 *) func_0204c0c4(data_ov000_020c9104[i] << 1);
            LoadCompressedFileInto(data_ov000_020c93ac[i], gSecondPaletteTable);
            return;
        }
    }
}

void TileMapView::FreeBuffersAndLoadBgPalettes() {
    u8 *p;
    u16 b;
    BackgroundEntry *e;

    if (gFirstPaletteTable != NULL) {
        func_0204c0ac(gFirstPaletteTable);
        gFirstPaletteTable = NULL;
    }
    if (gPaletteCycleTable != NULL) {
        func_0204c0ac(gPaletteCycleTable);
        gPaletteCycleTable = NULL;
    }
    if (gSecondPaletteTable != NULL) {
        func_0204c0ac(gSecondPaletteTable);
        gSecondPaletteTable = NULL;
    }
    p = BG2_SCR_U8();
    e = (BackgroundEntry *) gCourseTables[2];
    b = e->mPaletteIndex;
    if (b != 0xffff && data_ov000_020c9a44[b] != 0x7a5) {
        LoadCompressedFileInto(data_ov000_020c9a44[b], p);
        LoadFirstPaletteTable(this, b);
        FlushCacheRangeOrAll(p, 0x400);
        GX_BeginLoadBGExtPltt();
        GX_LoadBGExtPltt(p, 0x7400, 0x400);
        GX_EndLoadBGExtPltt();
    }
    data_ov000_020cac7c = 0;
    e = (BackgroundEntry *) gCourseTables[3];
    b = e->mPaletteIndex;
    if (b != 0xffff && data_ov000_020c9b74[b] != 0x7a5) {
        LoadCompressedFileInto(data_ov000_020c9b74[b], p);
        SetupPaletteCyclesAndModeForIndex(b);
        FlushCacheRangeOrAll(p, 0x400);
        GX_BeginLoadBGExtPltt();
        GX_LoadBGExtPltt(p, 0x4400, 0x800);
        GX_EndLoadBGExtPltt();
    }
    e = (BackgroundEntry *) gCourseTables[4];
    b = e->mPaletteIndex;
    if (b == 0xffff) {
        return;
    }
    if (data_ov000_020c9ca4[b] == 0x7a5) {
        return;
    }
    LoadCompressedFileInto(data_ov000_020c9ca4[b], p);
    LoadSecondPaletteTable(this, b);
    FlushCacheRangeOrAll(p, 0x400);
    GX_BeginLoadBGExtPltt();
    GX_LoadBGExtPltt(p, 0x7000, 0x400);
    GX_EndLoadBGExtPltt();
}

void TileMapView::LoadBg1AndBg3ScreenData() {
    u8 *d;
    u8 i;
    u32 t;
    u8 *s;
    BackgroundEntry *g;
    BackgroundEntry *e;
    u8 *v1;
    u32 h;
    u16 j;
    u16 z;
    s32 w;
    u8 *v2;

    w = gCurrentSlot;
    v1 = (u8 *) AllocFromHeapEx(gMainHeap, 0x2000, -4);
    d = BG1_SCR_U8();
    e = (BackgroundEntry *) gCourseTables[2];
    for (i = 0; i < gTableRecordCounts[2]; i++, e++) {
        if (e->mScreenIndex != BACKGROUND_ENTRY_SCREEN_INDEX_NONE &&
            e->mVerticalMode != BACKGROUND_ENTRY_VERTICAL_MODE_NONE) {
            h = data_ov000_020c9914[(u8) e->mScreenIndex];
            if (h != 0x7a5) {
                LoadCompressedFileInto(h, v1);
                s = d;
                for (j = 0; j < 32; j++) {
                    MIi_CpuCopy16(v1 + (j << 6) * 2, s, 0x40);
                    MIi_CpuCopy16(v1 + (j * 64 + 32) * 2, s + 0x800, 0x40);
                    MIi_CpuCopy16(v1 + (j * 64 + 0x800) * 2, s + 0x1000, 0x40);
                    MIi_CpuCopy16(v1 + (j * 64 + 0x820) * 2, s + 0x1800, 0x40);
                    s += 0x40;
                }
            }
        }
    }
    mBg3Layers[(u32) w].mVerticalMode =
        GetBg3EntryOrFirst(GetRectBg3BackgroundId(gSlotEntries[w]->mContainingRectId))->mVerticalMode;
    v2 = BG3_SCR_U8();
    g = (BackgroundEntry *) gCourseTables[4];
    for (i = 0; i < gTableRecordCounts[4]; g++, i++) {
        z = g->mScreenIndex;
        if (z != BACKGROUND_ENTRY_SCREEN_INDEX_NONE) {
            if (g->mVerticalMode != BACKGROUND_ENTRY_VERTICAL_MODE_NONE) {
                h = data_ov000_020c97e4[(u8) z];
                if (h != 0x7a5) {
                    LoadCompressedFileInto(h, v1);
                    MIi_CpuCopy16(v1, v2, 0x2000);
                }
            }
            data_ov000_020cae98[i] = (u8) z;
            t = mBg3Layers[w].mVerticalMode;
            if (t != 0xffff && ((s32) (t & 0xf0)) >= 0x40) {
                if (h != 0x7a5) {
                    if (data_ov000_020cad5c[w] == 0) {
                        data_ov000_020cad5c[w] = (u8 *) func_0204c0c4(0x1000);
                    }
                    v2 = BG3_SCR_U8();
                    if (((s32) (t & 0xf0)) == 0x40) {
                        MIi_CpuCopy16(v2 + 0x1000, data_ov000_020cad5c[w], 0x1000);
                    } else {
                        MIi_CpuCopy16(v2, data_ov000_020cad5c[w], 0x1000);
                    }
                }
                if (t != 0xffff) {
                    if (h == 0x7a5) {
                        mBg3Layers[w].mVerticalMode = BG_LAYER_MODE_NONE;
                    }
                }
            } else if (z == 8) {
                if (data_ov000_020cad5c[w] == 0) {
                    data_ov000_020cad5c[w] = (u8 *) func_0204c0c4(0x1000);
                }
                v2 = BG3_SCR_U8();
                MIi_CpuCopy16(v2 + 0x1000, data_ov000_020cad5c[w], 0x1000);
            }
        }
    }
    FreeToHeapWrapper(gMainHeap, v1);
}

void TileMapView::SetAllDisplayLayers(u32 b) {
    gDisplayLayerMask = 31;
}

void TileMapView::LoadThemeFilesAndResetBg3Sequence(u32 b) {
    LoadFileTableToObjVramOnce(19);
    if (GetBg3EntryOrFirst(b)->mScreenIndex == 15 || GetBg3EntryOrFirst(b)->mScreenIndex == 16) {
        LoadWYouganNsbmdAndObjVramFiles();
    }
    gDisplayLayerMask = 31;
    mBg3SequencePosition = 0x110;
    mBg3SequenceFrames = 0;
}

// Width and height 0 clear gScrollCatchUpRequested; else it is set to 1 and a nonzero width or height is a scroll
// value.
void TileMapView::SetupRectRecordScroll(s32 slot) {
    RectRecord *record = (RectRecord *) gSlotEntries[slot];
    s32 x;
    s32 y;

    if (record->mWidth == 0 && record->mHeight == 0) {
        gScrollCatchUpRequested[slot] = 0;
        return;
    }
    gScrollCatchUpRequested[slot] = 1;
    x = record->mWidth << 12;
    if (x != 0) {
        gHorizontalScrolls[slot].mMainScroll = x;
        if (mBg1Layers[slot].mHorizontalMode != BG_LAYER_MODE_NONE) {
            RefreshBg1HorizontalParallax(slot);
        }
        if (mBg3Layers[slot].mHorizontalMode != BG_LAYER_MODE_NONE) {
            RefreshBg3ParallaxAndSwapHalves(slot);
        }
    }
    y = ((RectRecord *) gSlotEntries[slot])->mHeight << 12;
    if (y == 0) {
        return;
    }
    gVerticalScrolls[slot].mMainScroll = y;
    x = mBg1Layers[slot].mVerticalMode;
    if (x != 0xffff) {
        (this->*data_ov000_020caf80[((u32) x << 12) >> 16])(slot);
    }
    x = mBg3Layers[slot].mVerticalMode;
    if (x != 0xffff) {
        (this->*data_ov000_020cafb0[((u32) x << 12) >> 16])(slot);
    }
}

void TileMapView::ResetSlot(Vector *b, s32 c, BOOL d) {
    Vector v;
    u32 e;
    u32 f;
    u16 g;
    u32 h;
    u32 j;
    s32 k;
    Unk0201f340 *p;
    u8 q;
    BoundsRect *t;
    Unk020bbbdcH *s0;

    data_ov000_020cac8c = 0;
    RequestSoundEndIfLastRequest(18);
    gViewScrollMode = 0;
    data_ov000_020cad08 = 0;
    mUnk_5a4[c] = 0xfff;
    mUnk_7244[c].mSuspendedMinVerticalTarget = 0;
    mUnk_7244[c].mMinVerticalTarget = 0;
    mFillOffset[c] = 0;
    mUnk_76d4[c] = 0;
    mUnk_76d6[c] = 0;
    gLeftBoundOverrides[c] = 0;
    data_ov000_020cade4[c] = 0;
    gBottomBoundOverrides[c] = 0;
    gScrollEdgeKind[c] = 0;
    data_ov000_020cad9c[c] = 0;
    data_ov000_020cae14[c] = 0;
    mLastLeftBoundOverrides[c] = 0;
    mLastBottomBoundOverrides[c] = 0;
    mTimeRemainingAtLastChange[c] = (gTimeRemaining + 0xfff) >> 12;
    if (gFileAndHandlerTableIndex != 0x2f) {
        if (gStuckWatchMode == 1) {
            gScrollEdgeKind[c] = 2;
        } else if (gStuckWatchMode == 2) {
            gScrollEdgeKind[c] = 4;
            data_ov000_020cae14[c] = 0x10000000;
        }
    }
    data_ov000_020caca8[c] = 0;
    gRegionPartNumber[c] = 0;
    mLeftFillSourceColumn = 0;
    mRightFillSourceColumn = 0;
    data_ov000_020cacb0 = 0;
    mKeyScrollOffset[c] = 0;
    mKeyScrollRamp[c] = 0;
    gLeftScrollBounds[c] = 0;
    data_ov000_020cadec[c] = 0;
    mUnk_574[c] = 0;
    gIsAlternateFollowActive[c] = 0;
    mZoneOffset[c] = 0;
    data_ov000_020cacb4[c] = 0;
    mKeyScrollSoundOn[c] = 0;
    for (g = 0; g < 16; g++) {
        mScrollZones[g].mCurrentOffset = 0;
    }
    gBg1LineScrollKinds[c] = 0;
    gLineScrollBufferIndex = 0;
    SetByte(data_ov000_020cad84.mUnk_04, 0);
    mPathScroll[c].mHorizontalSpeed = 0;
    mPathScroll[c].mVerticalSpeed = 0;
    mPathScroll[c].mHorizontalTargetSpeed = 0;
    mPathScroll[c].mVerticalTargetSpeed = 0;
    mPathScroll[c].mUnk_28 = 0;
    gSlotViewVelocity[c].x = 0;
    data_ov000_020caca4[c] = 0;
    gPathScrollNextPointIndex[c] = 0;
    gSlotViewVelocity[c].y = 0;
    gSlotViewVelocity[c].z = 0;
    mScrollCatchUps[c].mHorizontalGap = 0;
    mScrollCatchUps[c].mVerticalGap = 0;
    mScrollCatchUps[c].mHorizontalState = 0;
    mScrollCatchUps[c].mVerticalState = 0;
    if (d != 0 && data_02085a5c != 0) {
        mHorizontalLead[c] = 0x20000;
        mHorizontalLeadPixels[c] = 0x20;
    } else {
        mHorizontalLead[c] = 0;
        mHorizontalLeadPixels[c] = 0;
    }
    data_ov000_020cace0[c] = 0;
    gRegionTransitionRecordNumber[c] = 0;
    gRegionMovePending[c] = 0;
    mFrozenScrollX = 0;
    mFrozenScrollY = 0;
    data_ov000_020cac70 = 0;
    data_ov000_020cacf4 = 0;
    mScrollLimits[c].mScrollPerCall = 0;
    gHorizontalScrollOffset = 0;
    gIsAutoScrollActive[c] = 0;
    mAutoScrollSpeed[c] = 0;
    mUnk_a924[c] = 0;
    mAutoScrollOffset[c] = 0;
    mUnk_a934[c] = 0;
    mScrollLimits[c].mTopLimit = 0;
    mScrollLimits[c].mBottomLimit = 0;
    mScrollLimits[c].mLeftLimit = 0;
    mScrollLimits[c].mRightLimit = 0;
    mShake.mAmplitude = 0;
    mLastFlagBits = 0;
    mFadingFlagBits = 7;
    for (g = 0; g < 3; g++) {
        mImageSteps[g].mStepFrames = 0x100;
        mImageSteps[g].mStepIndex = 3;
    }
    if (gFileAndHandlerTableIndex == 0x17) {
        AdvanceFlagFadeImagesAndBg3Cycle();
    }
    if (GetSlotRectTop(c) != 0xffff) {
        gSlotRectTopBottomNegatedFixed[c][0] = (GetSlotRectTop(c) << 12) * -1;
    }
    if (GetSlotRectBottom(c) != 0xffff) {
        gSlotRectTopBottomNegatedFixed[c][1] = (GetSlotRectBottom(c) << 12) * -1;
    }
    if (GetSlotRectLeft(c) != 0xffff) {
        gSlotRectLeftRightFixed[c][0] = GetSlotRectLeft(c) << 12;
    }
    if (GetSlotRectRight(c) != 0xffff) {
        gSlotRectLeftRightFixed[c][1] = GetSlotRectRight(c) << 12;
    }
    if ((u8) (gCourseTables[0]->mBits & 0x20) == 0) {
        mWrapMask = 0xfff0;
    } else {
        mWrapMask = (u16) ((gSlotRectLeftRightFixed[c][1] - gSlotRectLeftRightFixed[c][0]) >> 12) - 1;
    }
    s0 = &mSlotViews[(u8) c];
    for (g = 0; g < 2; g++) {
        s0->mViews[g].mUnk_00 = 0;
        s0->mViews[g].mUnk_02 = 0;
        s0->mViews[g].mCenterX = 0;
        s0->mViews[g].mCenterY = 0;
        s0->mViews[g].mMatrixTopLeft = 0x1000;
        s0->mViews[g].mMatrixTopRight = 0;
        s0->mViews[g].mMatrixBottomLeft = 0;
        s0->mViews[g].mMatrixBottomRight = 0x1000;
    }
    t = data_ov000_020caef8;
    t[c].mOffsetX = 0x1000;
    t += c;
    t->mOffsetY = 0;
    t->mHalfWidth = 0;
    t->mHalfHeight = 0x1000;
    mFollowOffsetOverride[c] = 0;
    if (c == gOwnParticipantIndex || d != 0) {
        gDisplayLayerMask = 23;
        reg_G2_BG0CNT = reg_G2_BG0CNT & ~3;
        reg_G2_BG1CNT = (reg_G2_BG1CNT & ~3) | 3;
        reg_G2_BG2CNT = (reg_G2_BG2CNT & ~3) | 1;
        reg_G2_BG3CNT = (reg_G2_BG3CNT & ~3) | 2;
        gFadeInBlendPlane1 = 0;
        gFadeInBlendPlane2 = 63;
        gFadeInBlendEv1 = 11;
        gFadeInBlendEv2 = 5;
    }
    e = gSlotEntries[c]->mContainingRectId;
    mRegionIndex[c] = e;
    p = func_0201f340(FindRectById(e, 0)->mUnk_09);
    if (p->mUnk_12 != 15) {
        mUnk_7244[c].mMinVerticalTarget = -0xc0000 - gSlotRectTopBottomNegatedFixed[c][1] - (p->mUnk_12 << 16);
    }
    f = GetRectBg1BackgroundId(e);
    u16 u = GetBg1EntryOrFirst(f)->mHorizontalMode;
    mBg1Layers[c].mHorizontalMode = u;
    mBg1Layers[c].mVerticalMode = GetBg1EntryOrFirst(f)->mVerticalMode;
    h = GetRectBg3BackgroundId(e);
    u = GetBg3EntryOrFirst(h)->mHorizontalMode;
    mBg3Layers[c].mHorizontalMode = u;
    gSurfaceHeights[c] = 0xff000000;
    data_ov000_020cadac[c] = 0xff000000;
    g = GetBg3EntryOrFirst(h)->mScreenIndex;
    if ((c == gOwnParticipantIndex || d != 0) && g != 0xffff) {
        if (data_ov000_020cbd60[(u8) g] != 0) {
            (this->*data_ov000_020cbd60[(u8) g])(h);
        }
    }
    j = func_0201f160(e);
    k = func_0201f340(j)->mUnk_00;
    mUnk_7244[c].mTopFollowTarget = k << 12;
    k = func_0201f340(j)->mUnk_04 << 12;
    mUnk_7244[c].mBottomFollowTarget = k;
    mUnk_7244[c].mTopAlternateFollowTarget = func_0201f340(j)->mUnk_08 << 12;
    mUnk_7244[c].mBottomAlternateFollowTarget = func_0201f340(j)->mUnk_0c << 12;
    mUnk_7244[c].mTopFollowOffset = mUnk_7244[c].mTopFollowTarget;
    mUnk_7244[c].mBottomFollowOffset = mUnk_7244[c].mBottomFollowTarget;
    k = gSlotRectLeftRightFixed[c][1] - gSlotRectLeftRightFixed[c][0];
    k = MUL_FIXED12_ROUNDED(k, gParallaxFactors[mBg1Layers[c].mHorizontalMode & BG_LAYER_MODE_PARALLAX_INDEX_MASK]);
    mBg1ParallaxLimit[c] = k;
    k = gSlotRectLeftRightFixed[c][1] - gSlotRectLeftRightFixed[c][0];
    k = MUL_FIXED12_ROUNDED(k, gParallaxFactors[mBg3Layers[c].mHorizontalMode & BG_LAYER_MODE_PARALLAX_INDEX_MASK]);
    mBg3ParallaxLimit[c] = k;
    if (c == gCurrentSlot) {
        ResetBg1Layer(c);
        ResetBg3Layer(c);
    }
    gDispcntLayerBits = gDisplayLayerMask;
    v.x = 0;
    v.y = 0;
    v.z = 0;
    RefreshViewMatrix(c);
    RefreshViewSize(c);
    data_ov000_020cad74[c] = -gSlotRectTopBottomNegatedFixed[c][0];
    mBottomBound[c] = -gSlotRectTopBottomNegatedFixed[c][1];
    k = -gSlotRectTopBottomNegatedFixed[c][0];
    data_ov000_020cadc4[c] = gSlotRectLeftRightFixed[c][0];
    data_ov000_020cadf4[c] = gSlotRectLeftRightFixed[c][1];
    mPrevTopTarget[c] = k;
    mPrevBottomTarget[c] = -gSlotRectTopBottomNegatedFixed[c][1];
    mPrevLeftTarget[c] = gSlotRectLeftRightFixed[c][0];
    mPrevRightTarget[c] = gSlotRectLeftRightFixed[c][1];
    mPrevLeadPosition[c] = 0;
    UpdateScrollBounds((s16) (b->x >> 12), (s16) - (b->y >> 12), c, 1);
    SetupRectRecordScroll(c);
    q = c;
    UpdateSlotScroll(b, &v, q);
    RefreshViewCenter(b, q);
    mUnk_534[c] = 0;
    mUnk_53c[c] = 0;
    if (c == gCurrentSlot) {
        ResetSlotScreen(c);
        if (gLineScrollBufferIndex != 0) {
            RefreshLineScrollBuffers(c);
            RefreshLineScrollBuffers(c);
        }
        RefreshBgScrollPositions(c);
    }
}

s32 TileMapViewProcess::TryInitOnCreate() {
    u16 i;
    u16 j;
    u8 partIndex;
    u8 entryIndex;
    u8 *charData;
    Unk020bbbdcK *record;

    for (i = 0; i < 2; i++) {
        gHorizontalScrolls[i].mMainScroll = 0;
        gVerticalScrolls[i].mMainScroll = 0;
        mKeyScrollOffset[i] = 0;
        gLeftScrollBounds[i] = 0;
        data_ov000_020cadec[i] = 0;
        mUnk_574[i] = 0;
        gDeathStartedForScroll[i] = 0;
        gPathScrollNextPointIndex[i] = 0;
        data_ov000_020cacd0[i] = 0;
        mUnk_534[i] = 0;
        mUnk_53c[i] = 0;
        mUnk_544[i][0] = 0;
        mUnk_544[i][1] = 0;
        mUnk_554[i][0] = 0;
        mUnk_554[i][1] = 0;
        gZoom[i] = 0x1000;
        mPrevScale[i] = 0x1000;
        gZoomFactorMax[i] = 0x1000;
        mHorizontalLeadPixels[i] = 0;
        mHorizontalLead[i] = 0;
        data_ov000_020cace0[i] = 0;
        gSlotViewVelocity[i].x = 0;
        gSlotViewVelocity[i].y = 0;
        gSlotViewVelocity[i].z = 0;
        mBg3HalvesSwapped[i] = 0;
    }
    data_ov000_020cac8c = 0;
    RequestSoundEndIfLastRequest(18);
    data_ov000_020cacec = 0;
    data_ov000_020cace4 = 0;
    data_ov000_020cac9c = 0;
    mShownCycleFrame = 0;
    mUnk_4cc = 0;
    mShownHoldFrame = 0;
    mShownQuarterFrame = 0;
    data_ov000_020cac6c = 0;
    data_ov000_020cad58 = 0x1000;
    data_ov000_020cac78 = 0;
    data_ov000_020cac88 = 0;
    mPhasePerCall = 0x1000;
    mUnk_528 = 0;
    mScrollZoneCount = 0;
    data_ov000_020cad28 = NULL;
    gTileImageFileBuffer = NULL;
    data_ov000_020cad54 = 0;
    data_ov000_020cad2c = 0;
    for (j = 0; j < 64; j++) {
        record = &mTileWriteRecords[j];
        record->mX = 0;
        record->mY = 0;
        record->mWriteDelayTimer = 0;
    }
    mTileWriteRecordIndex = 0;
    for (i = 0; i < 16; i++) {
        mRegionRecords[i].mPartCount = 0;
        for (partIndex = 0; partIndex < 4; partIndex++) {
            mRegionRecords[i].mParts[partIndex].mEntryCount = 0;
            mRegionRecords[i].mParts[partIndex].mBounds.mNegatedVerticalMin = 0;
            mRegionRecords[i].mParts[partIndex].mBounds.mNegatedVerticalMax = 0;
            mRegionRecords[i].mParts[partIndex].mBounds.mHorizontalMin = 0;
            mRegionRecords[i].mParts[partIndex].mBounds.mHorizontalMax = 0;
            for (entryIndex = 0; entryIndex < 8; entryIndex++) {
                *(s32 *) ((u8 *) this + i * 0x304 + partIndex * 0xc0 + entryIndex * 20 + 0x7840) = 0;
                *(s32 *) ((u8 *) this + i * 0x304 + partIndex * 0xc0 + entryIndex * 20 + 0x7844) = 0;
                *(s32 *) ((u8 *) this + i * 0x304 + partIndex * 0xc0 + entryIndex * 20 + 0x7848) = 0;
                *(s32 *) ((u8 *) this + i * 0x304 + partIndex * 0xc0 + entryIndex * 20 + 0x784c) = 0;
            }
        }
        data_ov000_020cae98[i] = 0xffff;
    }
    gMirrorTransitionState = 0;
    mMirrorBuffer = NULL;
    mRotationAngle = 0;
    mTrackedFlagValue = 0;
    mMirrorWidth = 0;
    SetFileAndHandlerTableIndex(gCourseTables[0]->mUnk_0c);
    mUnk_476 = gCourseTables[0]->mUnk_0e;
    LoadTileMap();
    LoadTileFlagTable();
    if (gFileAndHandlerTableIndex != 0xffff) {
        if (data_ov000_020c9dd4[gFileAndHandlerTableIndex] != 0x7a5) {
            ReadFileToBufferWithLimit(data_ov000_020c9dd4[gFileAndHandlerTableIndex], gBg2ScreenEntryTable + 0x400,
                                      0x1800);
        }
    }
    LoadBgCharFiles();
    mBg2CopyFlags |= 5;
    mAlternatePairLatch = 1;
    RefreshAlternateImagePair();
    mAlternateImageLatch = 1;
    RefreshAlternateImage();
    mUnk_4cc = 0xffff;
    mShownHoldFrame = (u16) (gHoldFrameIndex - 1) & 3;
    CycleBg2HoldTileImages();
    CopyBg2FrameImages(gCycleFrameIndex);
    charData = BG2_CHAR_U8();
    MIi_CpuCopy16(gBg2CharSourceBlock + 0x1300, charData + 0x1480, 0x80);
    MIi_CpuCopy16(gBg2CharSourceBlock + 0x1380, charData + 0x1c80, 0x80);
    MIi_CpuClear16(0, charData + 0x1380, 0x80);
    MIi_CpuClear16(0, charData + 0x1b80, 0x80);
    mBg2CopyFlags = 0;
    FreeBuffersAndLoadBgPalettes();
    FillBg3AndBg2Screens();
    LoadQuadGridResources();
    LoadBg1AndBg3ScreenData();
    ClearAttributeRectsAndLimits();
    for (i = 0; i < GetParticipantCount(); i++) {
        Vector *e = &gSlotEntryPositions[i];
        Vector v;
        v.x = e->x;
        v.y = e->y;
        v.z = e->z;
        ResetSlot(&v, i, 1);
    }
    return 1;
}

s32 TileMapViewProcess::Release() {
    u16 i;

    data_ov000_020cac6c = 0;
    if (gLineScrollBufferIndex != 0) {
        if (MI_IsDmaBusy(1) == 1) {
            MI_StopDma(1);
        }
        if (MI_IsDmaBusy(2) == 1) {
            MI_StopDma(2);
        }
        gLineScrollBufferIndex = 0;
    }
    data_02085bc0 = 0;
    if (data_ov000_020cad34 != NULL) {
        func_0204c0ac(data_ov000_020cad34);
        data_ov000_020cad34 = NULL;
    }
    if (data_ov000_020cad18 != NULL) {
        func_0204c0ac(data_ov000_020cad18);
        data_ov000_020cad18 = NULL;
    }
    if (data_ov000_020cad1c != NULL) {
        func_0204c0ac(data_ov000_020cad1c);
        data_ov000_020cad1c = NULL;
    }
    if (data_ov000_020cad20 != NULL) {
        func_0204c0ac(data_ov000_020cad20);
        data_ov000_020cad20 = NULL;
    }
    if (data_ov000_020cad5c[0] != NULL) {
        func_0204c0ac(data_ov000_020cad5c[0]);
        data_ov000_020cad5c[0] = NULL;
    }
    if (data_ov000_020cad5c[1] != NULL) {
        func_0204c0ac(data_ov000_020cad5c[1]);
        data_ov000_020cad5c[1] = NULL;
    }
    for (i = 0; i < 128; i++) {
        if (gTilePages[i] != NULL) {
            func_0204c0ac(gTilePages[i]);
        }
        gTilePages[i] = NULL;
        if (i >= 6) {
            if (data_ov000_020cb1e0[i] != NULL) {
                func_0204c0ac(data_ov000_020cb1e0[i]);
            }
            data_ov000_020cb1e0[i] = NULL;
        }
    }
    if (data_ov000_020cad28 != NULL) {
        func_0204c0ac(data_ov000_020cad28);
        data_ov000_020cad28 = NULL;
    }
    if (gTileImageFileBuffer != NULL) {
        func_0204c0ac(gTileImageFileBuffer);
        gTileImageFileBuffer = NULL;
    }
    if (data_ov000_020cad48 != NULL) {
        func_0204c0ac(data_ov000_020cad48);
        data_ov000_020cad48 = NULL;
    }
    if (gFirstPaletteTable != NULL) {
        func_0204c0ac(gFirstPaletteTable);
        gFirstPaletteTable = NULL;
    }
    if (gPaletteCycleTable != NULL) {
        func_0204c0ac(gPaletteCycleTable);
        gPaletteCycleTable = NULL;
    }
    if (gSecondPaletteTable != NULL) {
        func_0204c0ac(gSecondPaletteTable);
        gSecondPaletteTable = NULL;
    }
    return 1;
}

void TileMapViewProcess::NotifyEndRequested() {}

s32 TileMapViewProcess::DrawObject() {
    RefreshQuadGridCells(gOwnParticipantIndex);
    DrawQuadGrid(gOwnParticipantIndex);
    return 1;
}

void TileMapView::func_ov000_020bb390() {
    u16 t;

    t = data_ov000_020cacec;
    if (t == 0 && data_ov000_020cac8c == 0) {
        return;
    }
    if (data_ov000_020cac8c != 0) {
        t = t - 1;
        if (t == 0) {
            data_ov000_020cac8c = 0;
            RequestSoundEndIfLastRequest(18);
        } else if (data_ov000_020cace4 != 0xffff) {
            data_ov000_020cace4 = data_ov000_020cace4 + 1;
            if (data_ov000_020cace4 >= 60) {
                data_ov000_020cace4 = 0;
            }
        }
    }
    data_ov000_020cacec = t;
}

void TileMapView::AdvanceFilledRightWithWrapMask(s32 slot, u16 c) {
    u16 e;
    u16 f;
    s32 h;
    u16 i;

    c = (u16) (c + (u16) (mFillOffset[slot] + 0x170)) & 0xfff0;
    f = mWrapMask;
    e = mFilledRight;
    c &= f;
    i = e;
    i &= f;
    if (c == 0) {
        if ((e & 0xff00) != 0) {
            c = (u16) (f + 1);
            if (i == 0) {
                i = (u16) (f - 15);
                mFilledRight = i;
            }
        }
    } else if ((c & 0xff00) != 0) {
        if (i == 0) {
            i = (u16) (f + 1);
            mFilledRight = i;
        } else {
            h = f & 0xfff0;
            if (c == h) {
                if ((i & 0xff00) == 0) {
                    i = (u16) (h - 16);
                }
            }
        }
    } else if (i >= (f & 0xff00)) {
        c = (u16) (c + (u16) (f + 1));
    }
    if (i == c) {
        return;
    }
    if ((s16) i >= (s16) c) {
        i = (u16) (c & 0xfff0);
    } else {
        CopyColumnToBg2Screen(i, mFilledTop, 0);
        i += 16;
    }
    mFilledRight = i;
}

void TileMapView::AdvanceFilledLeftWithWrapMask(s32 slot, u16 c) {
    u16 e;
    u16 f;
    u16 h;

    c = (u16) (c - (u16) (0x80 - mFillOffset[slot])) & 0xfff0;
    f = mWrapMask;
    e = mFilledLeft;
    c &= f;
    h = e;
    h &= f;
    if (c == 0) {
        if ((e & 0xff00) != 0) {
            c = (u16) (f + 1);
            if (h == 0) {
                h = (u16) (f + 17);
                mFilledLeft = h;
            }
        }
    } else if ((c & 0xff00) != 0) {
        if (h == 0) {
            h = (u16) (f + 1);
            mFilledLeft = h;
        } else if (c >= f - 15) {
            h = (u16) (f + 17);
            mFilledLeft = h;
        }
    } else if (h >= (f & 0xff00)) {
        h = 0;
    }
    if (h == c) {
        return;
    }
    if ((s16) h <= (s16) c) {
        h = (u16) (c & 0xfff0);
    } else {
        CopyColumnToBg2Screen(h, mFilledTop, 0);
        h -= 16;
    }
    mFilledLeft = h;
}

void TileMapView::AdvanceFilledRightByRegion(s32 slot, u16 c) {
    u16 d;
    u16 e;
    u16 g;

    d = mFillOffset[slot] + 0x170;
    d = c + d;
    d &= 0xfff0;
    e = mFilledRight;
    if (e == d) {
        return;
    }
    if ((s16) e < (s16) d) {
        c = mRightFillSourceColumn;
        if (c != 0) {
            g = (u16) (mRegionRecords[mRegionIndex[slot]]
                           .mParts[(u8) (gRegionPartNumber[slot] - 1)]
                           .mBounds.mHorizontalMax >>
                       12) &
                0xfff0;
            if (!((s16) e <= (s16) g)) {
                c = c + (u16) (e - g);
            } else {
                c = 0;
            }
        }
        CopyColumnToBg2Screen(e, mFilledTop, c);
        e += 16;
    } else {
        e = d;
    }
    mFilledRight = e;
}

void TileMapView::AdvanceFilledLeftByRegion(s32 slot, u16 c) {
    u16 d;
    u16 e;
    u16 g;

    d = 0x80 - mFillOffset[slot];
    d = c - d;
    d &= 0xfff0;
    e = mFilledLeft;
    if (e == d) {
        return;
    }
    if ((s16) e > (s16) d) {
        c = mLeftFillSourceColumn;
        if (c != 0) {
            g = (u16) (mRegionRecords[mRegionIndex[slot]]
                           .mParts[(u8) (gRegionPartNumber[slot] - 1)]
                           .mBounds.mHorizontalMax >>
                       12) &
                0xfff0;
            if (!((s16) e >= (s16) g)) {
                c = c - (u16) (g - e);
            } else {
                c = 0;
            }
        }
        CopyColumnToBg2Screen(e, mFilledTop, c);
        e -= 16;
    } else {
        e = d;
    }
    mFilledLeft = e;
}

void TileMapView::AdvanceFilledTop(s32 b) {
    u16 d;
    d = mFilledTop;
    if (d == (u16) ((u32) ((u16) (b - 0x80) & 0xfff0))) {
        return;
    }
    if ((s16) d > (s16) ((u16) ((u32) ((u16) (b - 0x80) & 0xfff0)))) {
        CopyRowToBg2Screen(mFilledLeft, d);
        d -= 16;
    } else {
        d = (u16) ((u32) ((u16) (b - 0x80) & 0xfff0));
    }
    mFilledTop = d;
}

void TileMapView::AdvanceFilledBottom(s32 b) {
    u16 c;
    u16 d;
    d = mFilledBottom;
    c = (u16) (b + 0x170) & 0xfff0;
    if (d == c) {
        return;
    }
    if ((s16) d < (s16) c) {
        CopyRowToBg2Screen(mFilledLeft, d);
        d += 16;
    } else {
        d = c;
    }
    mFilledBottom = d;
}

// Steps the BG2 screen fill edges toward the scroll position, with the wrap mask pair or the region pair.
void TileMapView::AdvanceBg2ScreenFillAndLineScroll(s32 slot) {
    u16 x;
    u16 y;

    x = gHorizontalScrolls[slot].mMainScroll >> 12;
    y = gVerticalScrolls[slot].mMainScroll >> 12;
    if (gMirrorTransitionState == 5) {
        return;
    }
    if (mBg2Screens[slot].mScreenIndex == 0xff00) {
        x += mMirrorWidth;
    }
    if ((u8) (gCourseTables[0]->mBits & 0x20) != 0) {
        AdvanceFilledRightWithWrapMask(slot, x);
        AdvanceFilledLeftWithWrapMask(slot, x);
    } else {
        AdvanceFilledRightByRegion(slot, x);
        AdvanceFilledLeftByRegion(slot, x);
    }
    AdvanceFilledTop(y);
    AdvanceFilledBottom(y);
    if (gLineScrollBufferIndex != 0) {
        RefreshLineScrollBuffers(slot);
    }
}

s32 TileMapViewProcess::AdvanceOnExecute() {
    u8 i;
    s32 currentSlot;
    s32 x;
    s32 y;

    currentSlot = gCurrentSlot;
    if (data_ov000_020cac98 != 0) {
        RestoreTilePagesFromBackup();
    }
    if (gMenuOpen != 0) {
        mPrevScale[currentSlot] = gZoom[currentSlot];
        return 1;
    }
    if (mMirrorBuffer != NULL) {
        func_0204c0ac(mMirrorBuffer);
        mMirrorBuffer = NULL;
    }
    {
        Vector v;
        for (i = 0; i < (s32) GetParticipantCount(); i++) {
            if (GetObjectBySlot(i) == NULL) {
                continue;
            }
            x = gHorizontalScrolls[i].mMainScroll;
            y = gVerticalScrolls[i].mMainScroll;
            RefreshViewCenterAndVelocityBySlot(i);
            Vector *zq = &gSlotViewCenterPos[i];
            v.x = zq->x;
            v.y = zq->y;
            v.z = zq->z;
            UpdateScrollBounds(((v.x << 4) >> 16), (s16) (-(v.y >> 12)), i, 0);
            RefreshViewCenter(&v, i);
            RefreshViewMatrix(i);
            RefreshViewSize(i);
            UpdateSlotScroll(&v, &gSlotViewVelocity[i], i);
            gSlotViewVelocity[i].x = gHorizontalScrolls[i].mMainScroll - x;
            gSlotViewVelocity[i].y = gVerticalScrolls[i].mMainScroll - y;
            gSlotViewVelocity[i].z = 0;
            AdvanceMirrorTransition(i);
            ActivateRegionPartAtPlayer(&v, i);
            UpdateActiveRegionPart(&v, i);
        }
    }
    if ((u8) (gExecuteBlockedMask & 4) == 0 && (gCourseEndFlags & COURSE_END_SLOT_BITS) == 0) {
        func_ov000_020bb390();
        CycleThemeTileImages();
        AdvanceTileWriteTimers();
    } else if ((gCourseEndFlags & COURSE_END_SLOT_BITS) != 0) {
        CycleThemeTileImages();
    }
    AdvanceBg2ScreenFillAndLineScroll(currentSlot);
    RefreshBgScrollPositions(currentSlot);
    mPrevScale[currentSlot] = gZoom[currentSlot];
    return 1;
}

s32 GetRectPaletteIndex(u32 a) {
    u16 v;

    v = GetBg1EntryOrFirst(GetRectBg1BackgroundId(a))->mScreenIndex;
    if (v >= 0x4c) {
        v = 0;
    }
    return data_ov000_020c93b8[v];
}

static inline Bg3ScreenFn data_ov000_020c92e8_inline();
static inline Bg3ScreenFn data_ov000_020c9138_inline();
static inline Bg3ScreenFn data_ov000_020c9128_inline();
static inline Bg3ScreenFn data_ov000_020c9130_inline();
static inline Bg3ScreenFn data_ov000_020c9148_inline();
static inline Bg3ScreenFn data_ov000_020c91c8_inline();
static inline Bg3ScreenFn data_ov000_020c9150_inline();
static inline Bg3ScreenFn data_ov000_020c92f0_inline();
static inline Bg3ScreenFn data_ov000_020c9328_inline();
static inline Bg3ScreenFn data_ov000_020c9158_inline();
static inline Bg3ScreenFn data_ov000_020c9380_inline();
static inline Bg3ScreenFn data_ov000_020c9378_inline();
static inline Bg3ScreenFn data_ov000_020c9370_inline();
static inline Bg3ScreenFn data_ov000_020c9368_inline();
static inline Bg3ScreenFn data_ov000_020c9360_inline();
static inline Bg3ScreenFn data_ov000_020c9358_inline();
static inline Bg3ScreenFn data_ov000_020c9350_inline();
static inline Bg3ScreenFn data_ov000_020c9348_inline();
static inline Bg3ScreenFn data_ov000_020c9340_inline();
static inline Bg3ScreenFn data_ov000_020c9338_inline();
static inline Bg3ScreenFn data_ov000_020c9330_inline();
static inline Bg3ScreenFn data_ov000_020c9320_inline();
static inline Bg3ScreenFn data_ov000_020c9318_inline();
static inline Bg3ScreenFn data_ov000_020c9310_inline();
static inline Bg3ScreenFn data_ov000_020c9308_inline();
static inline Bg3ScreenFn data_ov000_020c9300_inline();
static inline Bg3ScreenFn data_ov000_020c92f8_inline();
static inline Bg3ScreenFn data_ov000_020c91e8_inline();
static inline Bg3ScreenFn data_ov000_020c91f0_inline();
static inline Bg3ScreenFn data_ov000_020c92e0_inline();
static inline Bg3ScreenFn data_ov000_020c92d8_inline();
static inline Bg3ScreenFn data_ov000_020c92c8_inline();
static inline Bg3ScreenFn data_ov000_020c92c0_inline();
static inline Bg3ScreenFn data_ov000_020c92b8_inline();
static inline Bg3ScreenFn data_ov000_020c92a8_inline();
static inline Bg3ScreenFn data_ov000_020c92a0_inline();
static inline Bg3ScreenFn data_ov000_020c9298_inline();
static inline Bg3ScreenFn data_ov000_020c9290_inline();
static inline Bg3ScreenFn data_ov000_020c9288_inline();
static inline Bg3ScreenFn data_ov000_020c9280_inline();
static inline Bg3ScreenFn data_ov000_020c9278_inline();
static inline Bg3ScreenFn data_ov000_020c9270_inline();
static inline Bg3ScreenFn data_ov000_020c9268_inline();
static inline Bg3ScreenFn data_ov000_020c9260_inline();
static inline Bg3ScreenFn data_ov000_020c9258_inline();
static inline Bg3ScreenFn data_ov000_020c9250_inline();
static inline Bg3ScreenFn data_ov000_020c9248_inline();
static inline Bg3ScreenFn data_ov000_020c9240_inline();
static inline Bg3ScreenFn data_ov000_020c9238_inline();
static inline Bg3ScreenFn data_ov000_020c9230_inline();
static inline Bg3ScreenFn data_ov000_020c9228_inline();
static inline Bg3ScreenFn data_ov000_020c9220_inline();
static inline Bg3ScreenFn data_ov000_020c9218_inline();
static inline Bg3ScreenFn data_ov000_020c9210_inline();
static inline Bg3ScreenFn data_ov000_020c9208_inline();
static inline Bg3ScreenFn data_ov000_020c9200_inline();
static inline Bg3ScreenFn data_ov000_020c91f8_inline();
static inline Bg3ScreenFn data_ov000_020c9170_inline();
static inline Bg3ScreenFn data_ov000_020c92d0_inline();
static inline Bg3ScreenFn data_ov000_020c91e0_inline();
static inline Bg3ScreenFn data_ov000_020c91d8_inline();
static inline Bg3ScreenFn data_ov000_020c91d0_inline();
static inline Bg3ScreenFn data_ov000_020c92b0_inline();
static inline Bg3ScreenFn data_ov000_020c91c0_inline();
static inline Bg3ScreenFn data_ov000_020c91b8_inline();
static inline Bg3ScreenFn data_ov000_020c91b0_inline();
static inline Bg3ScreenFn data_ov000_020c91a8_inline();
static inline Bg3ScreenFn data_ov000_020c91a0_inline();
static inline Bg3ScreenFn data_ov000_020c9198_inline();
static inline Bg3ScreenFn data_ov000_020c9190_inline();
static inline Bg3ScreenFn data_ov000_020c9188_inline();
static inline Bg3ScreenFn data_ov000_020c9180_inline();
static inline Bg3ScreenFn data_ov000_020c9178_inline();
static inline Bg3ScreenFn data_ov000_020c9168_inline();
static inline Bg3ScreenFn data_ov000_020c9160_inline();
static inline Bg3ScreenFn data_ov000_020c9140_inline();

static inline Bg3ScreenFn data_ov000_020c92e8_inline() {
    return &TileMapView::SetAllDisplayLayers;
}
u16 data_ov000_020c9104[2] = {0xe0, 0xe0};
u16 data_ov000_020c9108[2] = {0xe0, 0xe0};
static inline Bg3ScreenFn data_ov000_020c9138_inline() {
    return &TileMapView::SetAllDisplayLayers;
}
static inline Bg3ScreenFn data_ov000_020c9128_inline() {
    return &TileMapView::SetAllDisplayLayers;
}
static inline Bg3ScreenFn data_ov000_020c9130_inline() {
    return &TileMapView::SetAllDisplayLayers;
}
static inline Bg3ScreenFn data_ov000_020c9148_inline() {
    return &TileMapView::SetAllDisplayLayers;
}
static inline Bg3ScreenFn data_ov000_020c91c8_inline() {
    return &TileMapView::SetAllDisplayLayers;
}
static inline Bg3ScreenFn data_ov000_020c9150_inline() {
    return &TileMapView::SetAllDisplayLayers;
}
static inline Bg3ScreenFn data_ov000_020c92f0_inline() {
    return &TileMapView::SetAllDisplayLayers;
}
u16 data_ov000_020c9118[4] = {0x11, 0x3, 0x4c, 0x0};
static inline Bg3ScreenFn data_ov000_020c9328_inline() {
    return &TileMapView::SetAllDisplayLayers;
}
static inline Bg3ScreenFn data_ov000_020c9158_inline() {
    return &TileMapView::SetAllDisplayLayers;
}
u16 data_ov000_020c9120[4] = {0x7, 0x1f, 0x4c, 0x0};
u16 data_ov000_020c9110[4] = {0x7, 0x1f, 0x4c, 0x0};
static inline Bg3ScreenFn data_ov000_020c9380_inline() {
    return &TileMapView::SetAllDisplayLayers;
}
static inline Bg3ScreenFn data_ov000_020c9378_inline() {
    return &TileMapView::SetAllDisplayLayers;
}
static inline Bg3ScreenFn data_ov000_020c9370_inline() {
    return &TileMapView::SetAllDisplayLayers;
}
static inline Bg3ScreenFn data_ov000_020c9368_inline() {
    return &TileMapView::SetAllDisplayLayers;
}
static inline Bg3ScreenFn data_ov000_020c9360_inline() {
    return &TileMapView::SetAllDisplayLayers;
}
static inline Bg3ScreenFn data_ov000_020c9358_inline() {
    return &TileMapView::SetAllDisplayLayers;
}
static inline Bg3ScreenFn data_ov000_020c9350_inline() {
    return &TileMapView::SetAllDisplayLayers;
}
static inline Bg3ScreenFn data_ov000_020c9348_inline() {
    return &TileMapView::SetAllDisplayLayers;
}
static inline Bg3ScreenFn data_ov000_020c9340_inline() {
    return &TileMapView::SetAllDisplayLayers;
}
static inline Bg3ScreenFn data_ov000_020c9338_inline() {
    return &TileMapView::SetAllDisplayLayers;
}
static inline Bg3ScreenFn data_ov000_020c9330_inline() {
    return &TileMapView::SetAllDisplayLayers;
}
u32 data_ov000_020c93ac[3] = {0x11b, 0x11c, 0x7a5};
static inline Bg3ScreenFn data_ov000_020c9320_inline() {
    return &TileMapView::SetAllDisplayLayers;
}
static inline Bg3ScreenFn data_ov000_020c9318_inline() {
    return &TileMapView::SetAllDisplayLayers;
}
static inline Bg3ScreenFn data_ov000_020c9310_inline() {
    return &TileMapView::SetAllDisplayLayers;
}
static inline Bg3ScreenFn data_ov000_020c9308_inline() {
    return &TileMapView::SetAllDisplayLayers;
}
static inline Bg3ScreenFn data_ov000_020c9300_inline() {
    return &TileMapView::SetAllDisplayLayers;
}
static inline Bg3ScreenFn data_ov000_020c92f8_inline() {
    return &TileMapView::SetAllDisplayLayers;
}
static inline Bg3ScreenFn data_ov000_020c91e8_inline() {
    return &TileMapView::SetAllDisplayLayers;
}
static inline Bg3ScreenFn data_ov000_020c91f0_inline() {
    return &TileMapView::SetAllDisplayLayers;
}
static inline Bg3ScreenFn data_ov000_020c92e0_inline() {
    return &TileMapView::LoadThemeFilesAndResetBg3Sequence;
}
static inline Bg3ScreenFn data_ov000_020c92d8_inline() {
    return &TileMapView::SetAllDisplayLayers;
}
u16 data_ov000_020c910c[2] = {0x200, 0x200};
static inline Bg3ScreenFn data_ov000_020c92c8_inline() {
    return &TileMapView::SetAllDisplayLayers;
}
static inline Bg3ScreenFn data_ov000_020c92c0_inline() {
    return &TileMapView::SetAllDisplayLayers;
}
static inline Bg3ScreenFn data_ov000_020c92b8_inline() {
    return &TileMapView::SetAllDisplayLayers;
}
Unk020c9388 gTileMapViewProcessRecord = {CreateTileMapViewProcess, 0x123012f, 0};
static inline Bg3ScreenFn data_ov000_020c92a8_inline() {
    return &TileMapView::SetAllDisplayLayers;
}
static inline Bg3ScreenFn data_ov000_020c92a0_inline() {
    return &TileMapView::LoadThemeFilesAndResetBg3Sequence;
}
static inline Bg3ScreenFn data_ov000_020c9298_inline() {
    return &TileMapView::LoadThemeFilesAndResetBg3Sequence;
}
static inline Bg3ScreenFn data_ov000_020c9290_inline() {
    return &TileMapView::SetAllDisplayLayers;
}
static inline Bg3ScreenFn data_ov000_020c9288_inline() {
    return &TileMapView::SetAllDisplayLayers;
}
static inline Bg3ScreenFn data_ov000_020c9280_inline() {
    return &TileMapView::SetAllDisplayLayers;
}
static inline Bg3ScreenFn data_ov000_020c9278_inline() {
    return &TileMapView::SetAllDisplayLayers;
}
static inline Bg3ScreenFn data_ov000_020c9270_inline() {
    return &TileMapView::SetAllDisplayLayers;
}
static inline Bg3ScreenFn data_ov000_020c9268_inline() {
    return &TileMapView::LoadThemeFilesAndResetBg3Sequence;
}
static inline Bg3ScreenFn data_ov000_020c9260_inline() {
    return &TileMapView::SetAllDisplayLayers;
}
static inline Bg3ScreenFn data_ov000_020c9258_inline() {
    return &TileMapView::SetAllDisplayLayers;
}
static inline Bg3ScreenFn data_ov000_020c9250_inline() {
    return &TileMapView::SetAllDisplayLayers;
}
static inline Bg3ScreenFn data_ov000_020c9248_inline() {
    return &TileMapView::SetAllDisplayLayers;
}
static inline Bg3ScreenFn data_ov000_020c9240_inline() {
    return &TileMapView::SetAllDisplayLayers;
}
static inline Bg3ScreenFn data_ov000_020c9238_inline() {
    return &TileMapView::SetAllDisplayLayers;
}
static inline Bg3ScreenFn data_ov000_020c9230_inline() {
    return &TileMapView::LoadThemeFilesAndResetBg3Sequence;
}
static inline Bg3ScreenFn data_ov000_020c9228_inline() {
    return &TileMapView::SetAllDisplayLayers;
}
static inline Bg3ScreenFn data_ov000_020c9220_inline() {
    return &TileMapView::SetAllDisplayLayers;
}
static inline Bg3ScreenFn data_ov000_020c9218_inline() {
    return &TileMapView::SetAllDisplayLayers;
}
static inline Bg3ScreenFn data_ov000_020c9210_inline() {
    return &TileMapView::SetAllDisplayLayers;
}
static inline Bg3ScreenFn data_ov000_020c9208_inline() {
    return &TileMapView::SetAllDisplayLayers;
}
static inline Bg3ScreenFn data_ov000_020c9200_inline() {
    return &TileMapView::SetAllDisplayLayers;
}
static inline Bg3ScreenFn data_ov000_020c91f8_inline() {
    return &TileMapView::SetAllDisplayLayers;
}
static inline Bg3ScreenFn data_ov000_020c9170_inline() {
    return &TileMapView::SetAllDisplayLayers;
}
static inline Bg3ScreenFn data_ov000_020c92d0_inline() {
    return &TileMapView::SetAllDisplayLayers;
}
static inline Bg3ScreenFn data_ov000_020c91e0_inline() {
    return &TileMapView::SetAllDisplayLayers;
}
static inline Bg3ScreenFn data_ov000_020c91d8_inline() {
    return &TileMapView::SetAllDisplayLayers;
}
static inline Bg3ScreenFn data_ov000_020c91d0_inline() {
    return &TileMapView::SetAllDisplayLayers;
}
static inline Bg3ScreenFn data_ov000_020c92b0_inline() {
    return &TileMapView::LoadThemeFilesAndResetBg3Sequence;
}
static inline Bg3ScreenFn data_ov000_020c91c0_inline() {
    return &TileMapView::SetAllDisplayLayers;
}
static inline Bg3ScreenFn data_ov000_020c91b8_inline() {
    return &TileMapView::SetAllDisplayLayers;
}
static inline Bg3ScreenFn data_ov000_020c91b0_inline() {
    return &TileMapView::SetAllDisplayLayers;
}
static inline Bg3ScreenFn data_ov000_020c91a8_inline() {
    return &TileMapView::SetAllDisplayLayers;
}
static inline Bg3ScreenFn data_ov000_020c91a0_inline() {
    return &TileMapView::SetAllDisplayLayers;
}
static inline Bg3ScreenFn data_ov000_020c9198_inline() {
    return &TileMapView::SetAllDisplayLayers;
}
static inline Bg3ScreenFn data_ov000_020c9190_inline() {
    return &TileMapView::SetAllDisplayLayers;
}
static inline Bg3ScreenFn data_ov000_020c9188_inline() {
    return &TileMapView::SetAllDisplayLayers;
}
static inline Bg3ScreenFn data_ov000_020c9180_inline() {
    return &TileMapView::SetAllDisplayLayers;
}
static inline Bg3ScreenFn data_ov000_020c9178_inline() {
    return &TileMapView::SetAllDisplayLayers;
}
static inline Bg3ScreenFn data_ov000_020c9168_inline() {
    return &TileMapView::SetAllDisplayLayers;
}
Bg3ScreenFn data_ov000_020cbd60[76] = {
    data_ov000_020c9360_inline(), data_ov000_020c9358_inline(), data_ov000_020c9350_inline(),
    data_ov000_020c9348_inline(), data_ov000_020c9340_inline(), data_ov000_020c9338_inline(),
    data_ov000_020c9330_inline(), data_ov000_020c9328_inline(), data_ov000_020c9320_inline(),
    data_ov000_020c9318_inline(), data_ov000_020c9310_inline(), data_ov000_020c9308_inline(),
    data_ov000_020c9300_inline(), data_ov000_020c92f8_inline(), data_ov000_020c9248_inline(),
    data_ov000_020c9268_inline(), data_ov000_020c92e0_inline(), data_ov000_020c92d8_inline(),
    data_ov000_020c92d0_inline(), data_ov000_020c92c8_inline(), data_ov000_020c92c0_inline(),
    data_ov000_020c92b8_inline(), data_ov000_020c92b0_inline(), data_ov000_020c92a8_inline(),
    data_ov000_020c92a0_inline(), data_ov000_020c9298_inline(), data_ov000_020c9290_inline(),
    data_ov000_020c9288_inline(), data_ov000_020c9280_inline(), data_ov000_020c9278_inline(),
    data_ov000_020c9258_inline(), data_ov000_020c9260_inline(), data_ov000_020c9140_inline(),
    data_ov000_020c9148_inline(), data_ov000_020c9138_inline(), data_ov000_020c9198_inline(),
    data_ov000_020c9240_inline(), data_ov000_020c9238_inline(), data_ov000_020c9378_inline(),
    data_ov000_020c9168_inline(), data_ov000_020c9220_inline(), data_ov000_020c9218_inline(),
    data_ov000_020c9210_inline(), data_ov000_020c9208_inline(), data_ov000_020c91f0_inline(),
    data_ov000_020c91f8_inline(), data_ov000_020c9228_inline(), data_ov000_020c92e8_inline(),
    data_ov000_020c91e0_inline(), data_ov000_020c91d8_inline(), data_ov000_020c91d0_inline(),
    data_ov000_020c91c8_inline(), data_ov000_020c91c0_inline(), data_ov000_020c91b8_inline(),
    data_ov000_020c91b0_inline(), data_ov000_020c91a0_inline(), data_ov000_020c9230_inline(),
    data_ov000_020c9130_inline(), data_ov000_020c9190_inline(), data_ov000_020c9188_inline(),
    data_ov000_020c9178_inline(), data_ov000_020c9180_inline(), data_ov000_020c9200_inline(),
    data_ov000_020c92f0_inline(), data_ov000_020c9160_inline(), data_ov000_020c9158_inline(),
    data_ov000_020c9150_inline(), data_ov000_020c91a8_inline(), data_ov000_020c9250_inline(),
    data_ov000_020c9170_inline(), data_ov000_020c91e8_inline(), data_ov000_020c9368_inline(),
    data_ov000_020c9128_inline(), data_ov000_020c9270_inline(), data_ov000_020c9380_inline(),
    data_ov000_020c9370_inline(),
};
static inline Bg3ScreenFn data_ov000_020c9160_inline() {
    return &TileMapView::SetAllDisplayLayers;
}
u32 data_ov000_020c9394[3] = {0x118, 0x119, 0x7a5};
u32 data_ov000_020c93a0[3] = {0x11a, 0x11a, 0x7a5};
u8 data_ov000_020c93b8[76] = {0x0, 0x1, 0x0, 0x1, 0x0, 0x0, 0x0, 0x2, 0x0, 0x0, 0x0, 0x0, 0x0, 0x0, 0x0, 0x0,
                              0x0, 0x3, 0x3, 0x0, 0x0, 0x0, 0x0, 0x3, 0x0, 0x0, 0x0, 0x0, 0x0, 0x1, 0x0, 0x2,
                              0x0, 0x0, 0x0, 0x1, 0x1, 0x2, 0x2, 0x1, 0x0, 0x0, 0x0, 0x0, 0x0, 0x1, 0x0, 0x1,
                              0x0, 0x1, 0x0, 0x0, 0x0, 0x0, 0x0, 0x0, 0x0, 0x0, 0x1, 0x0, 0x0, 0x1, 0x0, 0x0,
                              0x0, 0x0, 0x0, 0x0, 0x0, 0x0, 0x0, 0x0, 0x0, 0x1, 0x0, 0x0};
static inline Bg3ScreenFn data_ov000_020c9140_inline() {
    return &TileMapView::SetAllDisplayLayers;
}
u32 data_ov000_020c97e4[76] = {
    0x1f0, 0xc3080200, 0x1e4, 0x1e1,      0x1ee, 0x228,      0x1f8, 0x229, 0x1f2, 0x21e, 0x21e,      0x21b, 0x1ef,
    0x1e8, 0x1e8,      0x21f, 0x222,      0x1fa, 0xc40801f9, 0x1e5, 0x1f6, 0x7a5, 0x221, 0x205,      0x220, 0x220,
    0x1e6, 0x1f0,      0x1fa, 0xc6090219, 0x218, 0x22a,      0x7a5, 0x1e7, 0x1e3, 0x7a5, 0x1e0,      0x1ea, 0x1eb,
    0x1fc, 0x204,      0x1ec, 0x223,      0x224, 0x225,      0x1ec, 0x226, 0x1fb, 0x21d, 0x1fd,      0x1e7, 0x21a,
    0x1f3, 0x1f4,      0x21a, 0x1e9,      0x21f, 0x227,      0x1ff, 0x1ed, 0x21c, 0x1fe, 0x217,      0x1f7, 0x1f8,
    0x1f8, 0x1f5,      0x7a5, 0x7a5,      0x7a5, 0x7a5,      0x7a5, 0x7a5, 0x7a5, 0x7a5, 0xc20801f1,
};
u32 data_ov000_020c9a44[76] = {
    0x131, 0xc3070140, 0x123, 0x120,      0x12d, 0x190,      0x139, 0x191, 0x133, 0x187,      0x189,      0x185, 0x130,
    0x127, 0x127,      0x188, 0x18b,      0x13b, 0xc407013a, 0x124, 0x137, 0x12f, 0x18b,      0x17d,      0x189, 0x189,
    0x125, 0x131,      0x13a, 0xc6080183, 0x182, 0x192,      0x13d, 0x126, 0x122, 0xc107011e, 0x11d,      0x129, 0x12a,
    0x13d, 0x17c,      0x12b, 0x18c,      0x18d, 0x18e,      0x12b, 0x18f, 0x13c, 0x187,      0x13e,      0x187, 0x187,
    0x134, 0x135,      0x18a, 0x128,      0x188, 0x190,      0x141, 0x12c, 0x186, 0x13f,      0x189,      0x138, 0x139,
    0x139, 0x136,      0x12f, 0x12f,      0x12f, 0x12f,      0x12f, 0x12f, 0x11f, 0x12e,      0xc2070132,
};
u32 data_ov000_020c9b74[76] = {
    0x170, 0xc30c0179, 0x172,      0x166, 0x16d, 0x1b2, 0x172, 0x1b3,      0x170,      0x1aa,      0x1aa,
    0x1a7, 0x170,      0x168,      0x168, 0x1ab, 0x1ad, 0x174, 0xc40c0173, 0x1a7,      0x1a9,      0x16f,
    0x1ad, 0x181,      0x1ac,      0x1ac, 0x174, 0x170, 0x174, 0xc60d01a6, 0x1a5,      0x1b4,      0x179,
    0x168, 0x170,      0xc1090164, 0x163, 0x16a, 0x16b, 0x176, 0x180,      0xc30c0179, 0x1ae,      0x1af,
    0x1b0, 0x179,      0x1b1,      0x175, 0x1aa, 0x177, 0x168, 0x1a7,      0x172,      0x172,      0x1a7,
    0x169, 0x1ab,      0x1b2,      0x17a, 0x16c, 0x1a8, 0x178, 0x177,      0x171,      0x1a9,      0x172,
    0x1a9, 0x16f,      0x16f,      0x16f, 0x16f, 0x16f, 0x16f, 0x165,      0x16e,      0xc20c0170,
};
u32 data_ov000_020c9454[76] = {
    0x7d, 0xc306008c, 0x6f, 0x6c,       0x79, 0xee,       0x85, 0xef, 0x7f, 0xe5,       0xe7,       0xe3, 0x7c,
    0x73, 0x73,       0xe6, 0xe9,       0x87, 0xc4060086, 0x70, 0x83, 0x7b, 0xe9,       0xc9,       0xe7, 0xe7,
    0x71, 0x7d,       0x86, 0xc60700e1, 0xe0, 0xf0,       0x89, 0x72, 0x6e, 0xc106006a, 0xc106006a, 0x75, 0x76,
    0x89, 0xc8,       0x77, 0xea,       0xeb, 0xec,       0x77, 0xed, 0x88, 0xe5,       0x8a,       0xe5, 0xe5,
    0x80, 0x81,       0xe8, 0x74,       0xe6, 0xee,       0x8d, 0x78, 0xe4, 0x8b,       0xe7,       0x84, 0x85,
    0x85, 0x82,       0x7b, 0x7b,       0x7b, 0x7b,       0x7b, 0x7b, 0x6b, 0x7a,       0xc206007e,
};
u32 data_ov000_020c9584[76] = {
    0xbc,  0xc30b00c5, 0xbe,       0xb2,  0xb9,  0x110, 0xbe, 0x111,      0xbc,       0x108,      0x108,
    0x105, 0xbc,       0xb4,       0xb4,  0x109, 0x10b, 0xc0, 0xc40b00bf, 0x105,      0x107,      0xbb,
    0x10b, 0xcd,       0x10a,      0x10a, 0xc0,  0xbc,  0xc0, 0xc60c0104, 0x103,      0x112,      0xc5,
    0xb4,  0xbc,       0xc10800b0, 0xaf,  0xb6,  0xb7,  0xc2, 0xcc,       0xc30b00c5, 0x10c,      0x10d,
    0x10e, 0xc5,       0x10f,      0xc1,  0x108, 0xc3,  0xb4, 0x105,      0xbe,       0xbe,       0x105,
    0xb5,  0x109,      0x110,      0xc6,  0xb8,  0x106, 0xc4, 0xc3,       0xbd,       0x107,      0xbe,
    0x107, 0xbb,       0xbb,       0xbb,  0xbb,  0xbb,  0xbb, 0xb1,       0xba,       0xc20b00bc,
};
u32 data_ov000_020c9914[76] = {
    0x1cf, 0xc30501df, 0x1c1, 0x1be,      0x1cb, 0x214,      0x1d7, 0x215, 0x1d1, 0x20b,      0x20d,      0x208, 0x1ce,
    0x1c5, 0x1c5,      0x20c, 0x20f,      0x1d9, 0xc40501d8, 0x1c2, 0x1d5, 0x1cd, 0x20f,      0x203,      0x20d, 0x20d,
    0x1c3, 0x1cf,      0x1d8, 0xc6060206, 0x7a5, 0x216,      0x1db, 0x1c4, 0x1c0, 0xc10501bc, 0x1bb,      0x1c7, 0x1c8,
    0x1db, 0x202,      0x1c9, 0x210,      0x211, 0x212,      0x1c9, 0x213, 0x1da, 0x20a,      0x1dc,      0x20b, 0x20b,
    0x1d2, 0x1d3,      0x20e, 0x1c6,      0x20c, 0x214,      0x1de, 0x1ca, 0x209, 0x1dd,      0x20d,      0x1d6, 0x1d7,
    0x1d7, 0x1d4,      0x1b5, 0x1b6,      0x1b7, 0x1b8,      0x1b9, 0x1ba, 0x1bd, 0x1cc,      0xc20501d0,
};
u32 data_ov000_020c9ca4[76] = {
    0x152, 0xc30a0161, 0x146, 0x143,      0x150, 0x1a2,      0x15a, 0x1a3, 0x154, 0x199, 0x199,      0x197, 0x151,
    0x14a, 0x14a,      0x19a, 0x19c,      0x15c, 0xc40a015b, 0x147, 0x158, 0x7a5, 0x19c, 0x17f,      0x19b, 0x19b,
    0x148, 0x152,      0x15c, 0xc60b0195, 0x194, 0x1a4,      0x7a5, 0x149, 0x145, 0x7a5, 0x142,      0x14c, 0x14d,
    0x15e, 0x17e,      0x14e, 0x19d,      0x19e, 0x19f,      0x14e, 0x1a0, 0x15d, 0x199, 0x15f,      0x149, 0x196,
    0x155, 0x156,      0x196, 0x14b,      0x19a, 0x1a1,      0x162, 0x14f, 0x198, 0x160, 0x193,      0x159, 0x15a,
    0x15a, 0x157,      0x7a5, 0x7a5,      0x7a5, 0x7a5,      0x7a5, 0x7a5, 0x7a5, 0x7a5, 0xc20a0153,
};
u32 data_ov000_020c96b4[76] = {
    0x9e, 0xc30900ad, 0x92,  0x8f,       0x9c,  0x100,      0xa6,  0x101, 0xa0,  0xf7,  0xf7,       0xf5, 0x9d,
    0x96, 0x96,       0xf8,  0xfa,       0xa8,  0xc40900a7, 0x93,  0xa4,  0x7a5, 0xfa,  0xcb,       0xf9, 0xf9,
    0x94, 0x9e,       0xa8,  0xc60a00f3, 0xf2,  0x102,      0x7a5, 0x95,  0x91,  0xa6,  0x8e,       0x98, 0x99,
    0xaa, 0xca,       0x9a,  0xfb,       0xfc,  0xfd,       0x9a,  0xfe,  0xa9,  0xf7,  0xab,       0x95, 0xf4,
    0xa1, 0xa2,       0xf4,  0x97,       0xf8,  0xff,       0xae,  0x9b,  0xf6,  0xac,  0xf1,       0xa5, 0xa6,
    0xa6, 0xa3,       0x7a5, 0x7a5,      0x7a5, 0x7a5,      0x7a5, 0x7a5, 0x7a5, 0x7a5, 0xc209009f,
};
u32 data_ov000_020c9dd4[76] = {
    0x238, 0xc30d0240, 0x23a,      0x22c, 0x234, 0x254, 0x23a, 0x255,      0x238,      0x24a,      0x24a,
    0x249, 0x239,      0x230,      0x230, 0x24d, 0x24e, 0x23c, 0xc40d023d, 0x249,      0x24c,      0x236,
    0x24e, 0x246,      0x24f,      0x24f, 0x23c, 0x238, 0x23c, 0xc6050248, 0x247,      0x256,      0x240,
    0x230, 0x238,      0xc10a022e, 0x22d, 0x232, 0x233, 0x23e, 0x245,      0xc30d0240, 0x250,      0x251,
    0x252, 0x240,      0x253,      0x23f, 0x24a, 0x241, 0x230, 0x249,      0x23a,      0x23a,      0x249,
    0x231, 0x24d,      0x254,      0x243, 0x235, 0x24b, 0x242, 0x241,      0x23b,      0x24c,      0x23a,
    0x24c, 0x236,      0x236,      0x236, 0x236, 0x236, 0x236, 0x22f,      0x237,      0xc20d0238,
};
