#include "ov054/code_0215eea0_ov054.h"
#include "autoload_3/course_tables_rect_entries.h"
#include "autoload_3/data_02085a04.h"
#include "main/code_02025a44.h"
#include "main/code_02009560.h"
#include "main/code_02016e98.h"
#include "main/code_02005eb0.h"
#include "main/bounds_outside_view.h"
#include "main/code_0200da60.h"
#include "main/code_02010c18.h"
#include "main/code_020119e8.h"
#include "main/code_0201e64c.h"
#include "main/course_table.h"
#include "ov000/code_020a0500.h"
#include "ov000/code_020a25ac.h"
#include "ov000/code_020bd0cc.h"
#include "ov054/course_intro_screen.h"
#include "ov000/course_scene.h"

void CourseIntroScreen::LoadCourseFiles() {
    InitMainScreenVram();
    s32 paletteSet;
    s32 paletteIndex;
    for (paletteSet = 0; paletteSet < 2; paletteSet++) {
        for (paletteIndex = 0; paletteIndex < 4; paletteIndex++) {
            AcquireHeapFileInActiveSlots(gExtendedPaletteFileIds[paletteSet][paletteIndex], 1);
        }
    }
    if (GetSlotCharacter(gCurrentSlot) == 0) {
        LoadFileTableByIndex(12);
    } else {
        LoadFileTableByIndex(13);
    }
    ClearFileTableLoadedFlags();
    gObjVramLoadOffset = 0xe00;
    LoadFileTableToObjVramOnce(0);
    LoadFileTableToObjVramOnce(7);
    LoadFileTableToObjVramOnce(9);
    LoadFileTableToObjVramOnce(10);
    if ((gSceneStateFlags & 0x20) == 0) {
        LoadFileTableToObjVramOnce(16);
    }
    RunCallbacksAndSavePaletteState();
    gSavedObjVramLoadOffset = gObjVramLoadOffset;
    gTileMapView->LoadFilesAndUploadBgPalettes();
    gTileMapView->SetGraphicsModeAndBgControl();
    gAcquiredLayoutFile = (LayoutFile *) AcquireHeapFileInActiveSlots(FILE_UISTUDIO_UI_O_1P_GAME_IN_U_BNCL, 0);
    gMessageFile = AcquireHeapFileInActiveSlots(GetMessageFileId(3), 0);
    Load1PGameInAndMenuOptionFiles();
    Load1PGameInTenPalette();
}

void SetupCourseEntries(u32 packedValue) {
    gIsAlternateFileSlotsActive = 1;
    s32 flatItemIndex = FillSubgroupTableAndFindRemembered(((u16 *) &packedValue)[1]);
    if (flatItemIndex != gCurrentFlatItemIndex) {
        s32 flagTableIndex;
        SplitFlatItemIndex(flatItemIndex, NULL, NULL, &flagTableIndex);
        gCurrentFlatItemIndex = flatItemIndex;
        gFlagTableIndex = flagTableIndex;
        LoadCourseTablesAndPathsIfLinked();
    }
    SetStuckWatchMode(flatItemIndex);
    SetSoundCharacterIndex(GetSlotCharacter(gCurrentSlot));
    if ((gSceneStateFlags & 0x20) == 0) {
        CreatePlayerHeapOrLoadSequences();
    } else {
        ResetHeapAndLoadFixedSeqs();
    }
    LoadOrReleaseOverlaysByRowValues(gCourseTables[13].mBytes, 1);
    gUnreadPressToggle = 0;
    gStartEntrySetup.mEntryIds[1] = ((u8 *) &packedValue)[1];
    gStartEntrySetup.mEntryIds[0] = gStartEntrySetup.mEntryIds[1];
    if (gStartEntrySetup.mEntryIds[0] == 0xff) {
        if (IsRememberedCourseCurrent() != 0) {
            gStartEntrySetup.mEntryIds[0] = gCourseTables[0].mRecord->mSecondEntryId;
            gIsRememberedGameStateSet = 1;
        } else {
            gStartEntrySetup.mEntryIds[0] = gCourseTables[0].mRecord->mFirstEntryId;
            if ((gSceneStateFlags & 0x20) == 0) {
                ResetRememberedGameState();
                gIsRememberedGameStateSet = 0;
            }
        }
        gStartEntrySetup.mEntryIds[1] = gCourseTables[0].mRecord->mSecondEntryId;
        if ((gSceneStateFlags & 0x20) != 0) {
            gStartEntrySetup.mStartZoom = 0x1000;
            gStartEntrySetup.mTargetZoom = 0x1000;
        } else {
            gStartEntrySetup.mStartZoom = 0x800;
            gStartEntrySetup.mTargetZoom = ComputeEntryZoom(gStartEntrySetup.mEntryIds[gCurrentSlot]);
        }
    } else {
        s32 entryZoom = ComputeEntryZoom(gStartEntrySetup.mEntryIds[gCurrentSlot]);
        gStartEntrySetup.mStartZoom = entryZoom;
        gStartEntrySetup.mTargetZoom = entryZoom;
    }
    SetSlotEntryById(gStartEntrySetup.mEntryIds[0], 0);
    SetSlotEntryById(gStartEntrySetup.mEntryIds[1], 1);
    SetSlotPositionAndCopyFlag(0, 0, 0);
    SetSlotPositionAndCopyFlag(1, 0, 0);
    LoadGroupWhenIdDiffers();
}
