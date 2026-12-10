#include "ov054/code_0215e46c_ov054.h"
#include "ov000/code_020a3cc0.h"
#include "ov000/code_020986e0.h"
#include "ov010/code_02108bec.h"
#include "autoload_3/data_02085880.h"
#include "autoload_3/data_0208b0f4.h"
#include "autoload_3/data_02085a04.h"
#include "main/code_02025a44.h"
#include "main/code_02009560.h"
#include "main/code_02003bf8.h"
#include "main/code_02005230.h"
#include "main/code_02005eb0.h"
#include "main/code_020076ac.h"
#include "main/code_0200aed8.h"
#include "main/code_0200da60.h"
#include "main/code_020119e8.h"
#include "main/code_0201b518.h"
#include "main/code_0201e64c.h"
#include "main/code_0201f2e0.h"
#include "main/code_020204d0.h"
#include "ov000/code_020a0500.h"
#include "ov000/code_020a1d3c.h"
#include "ov000/code_020a25ac.h"
#include "ov000/code_020a3e04.h"
#include "ov000/code_020a6d3c.h"
#include "ov000/code_020ac7bc.h"
#include "ov000/code_020b8e44.h"
#include "ov000/code_020bb6f0.h"
#include "ov010/code_020d775c.h"
#include "ov010/code_020e39dc.h"
#include "ov010/code_020e6320.h"
#include "ov010/code_020fad9c.h"
#include "ov054/code_0215eea0_ov054.h"
#include "ov054/code_02166b2c_ov054.h"
#include "registers.h"
#include "code_02063894.h"
#include "ov000/code_020a03ac.h"
#include "ov000/code_020a12dc.h"
#include "ov000/code_020a3a5c.h"

inline Vector::Vector() {}

void CourseScene::InitCourseSetup() {
    data_02085e0c = 1;
    u32 params = mUnk_08;
    s32 flatIndex = ((u16 *) &params)[1];
    if (data_02085a5c == 0) {
        if (flatIndex != data_02085a94) {
            s32 v3;
            SplitFlatItemIndex(flatIndex, 0, 0, &v3);
            data_02085a94 = flatIndex;
            data_02085a3c = v3;
            func_ov000_020a3114();
            func_0201ec88(flatIndex);
        }
        func_0200dee0((u8 *) gCourseTables[13], 1);
        data_02085a80 = 0;
        gStartEntrySetup.mEntryIds[1] = ((u8 *) &params)[1];
        gStartEntrySetup.mEntryIds[0] = gStartEntrySetup.mEntryIds[1];
        if (gStartEntrySetup.mEntryIds[0] == 0xff) {
            if (IsRememberedCourseCurrent() != 0) {
                gStartEntrySetup.mEntryIds[0] = gCourseTables[0]->mUnk_01;
                data_02085a1c = 1;
            } else {
                gStartEntrySetup.mEntryIds[0] = gCourseTables[0]->mUnk_00;
                if ((data_02085acc & 0x20) == 0) {
                    ResetRememberedGameState();
                    data_02085a1c = 0;
                }
            }
            gStartEntrySetup.mEntryIds[1] = gCourseTables[0]->mUnk_01;
            gStartEntrySetup.mStartZoom = 0x800;
            gStartEntrySetup.mTargetZoom = ComputeEntryZoom(gStartEntrySetup.mEntryIds[gCurrentSlot]);
        } else {
            s32 v4 = ComputeEntryZoom(gStartEntrySetup.mEntryIds[gCurrentSlot]);
            gStartEntrySetup.mStartZoom = v4;
            gStartEntrySetup.mTargetZoom = v4;
        }
        SetSlotEntryById(gStartEntrySetup.mEntryIds[0], 0);
        SetSlotEntryById(gStartEntrySetup.mEntryIds[1], 1);
        SetSlotPositionAndCopyFlag(0, 0, 0);
        SetSlotPositionAndCopyFlag(1, 0, 0);
        LoadGroupWhenIdDiffers();
    }
    gVerticalScrollOffsets[0] = 0;
    gVerticalScrollOffsets[1] = 0;
    func_0201de54(data_02085a5c);
    gLayoutFiles[0] = (LayoutFile *) data_ov000_020ca8d4;
    gExecuteBlockedMask = 6;
    gDrawBlockedMask = 0;
    gTileMapViewEnabled = 1;
    gTileMapViewVisible = 1;
    data_ov000_020ca2c0 = 0;
    if (data_02085a5c != 0) {
        u16 timeLimitSeconds = gCourseTables[0]->mStartTime;
        if (timeLimitSeconds != 0) {
            gTimeRemaining = timeLimitSeconds << 12;
        }
    }
    gTimeRemainingGateFlags = 1;
    if ((u32) (flatIndex - 0xb0) <= 3) {
        gTimeRemainingGateFlags |= 0x20;
    }
    gMenuOpen = 0;
    data_ov000_020ca880 = COURSE_START_BANNER_ACTIVE;
    data_ov000_020ca888 = 0;
    gCourseEndFlags = 0;
    data_ov000_020ca87c = 0;
    data_ov000_020ca878 = 0;
    gMenuCursorRow = 0;
    mInputClearPending[0] = 0;
    mInputClearPending[1] = 0;
    mMenuScale = 0;
    mCounterOffset = 0;
    mPulseScale.mX = 0x1000;
    mPulseScale.mY = 0x1000;
    mPulseAngle = 0xe434;
    data_ov000_020ca890 = 0;
    if ((gCourseSetupFlags & 2) != 0) {
        data_ov000_020ca878 = 1;
    }
    if ((gSlotEntries[gCurrentSlot]->mFlags & 1) != 0) {
        reg_GX_POWCNT &= ~0x8000;
        data_0208b098[gCurrentSlot] |= 1;
    } else {
        reg_GX_POWCNT |= 0x8000;
        data_0208b098[gCurrentSlot] &= ~1;
    }
    ((SubScreen *) &mSubScreen)->InitSubScreen();
    u16 v7 = 0;
    GXS_LoadBGPltt(&v7, 0, 2);
    gSceneDriver = (WorldObject *) CreateWithStartValues(PROCESS_KIND_SCENE_DRIVER, 0, 0, 0, 0, 0);
    InitColliderList();
    gListTail = 0;
    gListHead = 0;
    gLineTail = 0;
    gLineHead = 0;
    ClearFileTableLoadedFlags();
    data_02087700 = (u32) data_02087710;
    RestoreFramePaletteVramState();
    mEmitterManagers.InitEmitterManagers(0);
    func_ov000_020a16f0();
    LoadTobiraFiles();
    LoadMainObjPalette(0xc0080787, 0, 0);
    LoadMainObjExtendedPalette(0xc002069d, 0xc00, 1);
    UploadExtendedPalettes(gSlotEntries[gCurrentSlot]->mContainingRectId);
    InitKindModelsInPool();
    func_ov010_020e3e6c();
    if ((u8) (gCourseTables[0]->mBits & 1) != 0) {
        SetSlotPower(0, 4);
        SetSlotPower(1, 4);
    }
    *&gSlotEntryPositions[0] = ComputeEntryPositionAndSetSlotBit(gStartEntrySetup.mEntryIds[0], 0);
    if (gStartEntrySetup.mEntryIds[0] == gStartEntrySetup.mEntryIds[1]) {
        *&gSlotEntryPositions[1] = *&gSlotEntryPositions[0];
        gSlotEntryPositions[1].x -= 0x10000;
    } else {
        *&gSlotEntryPositions[1] = ComputeEntryPositionAndSetSlotBit(gStartEntrySetup.mEntryIds[1], 1);
    }
    Vector v5;
    s32 v8;
    for (v8 = 0; v8 < 2; v8++) {
        s32 v9 = 0;
        s32 v10 = gSlotEntryPositions[v8].x;
        s32 v11 = gSlotEntryPositions[v8].y;
        s32 v12 = gSlotEntryPositions[v8].z;
        v5.x = v10;
        gSlotViewCenterPos[v8].x = v10;
        gSlotViewVelocity[v8].x = v9;
        v5.y = v11;
        gSlotViewCenterPos[v8].y = v11;
        gSlotViewVelocity[v8].y = v9;
        v5.z = v12;
        gSlotViewCenterPos[v8].z = v12;
        gSlotViewVelocity[v8].z = v9;
    }
    gTileMapView = (TileMapView *) CreateChildOrNullIfEndRequested(PROCESS_KIND_TILE_MAP_VIEW_PROCESS, this, 0, 0);
    data_ov000_020ca8d0 &= ~COURSE_SCENE_FLAG_WRAP_LEVEL_1;
    s32 v13 = 0;
    if ((u8) (gCourseTables[0]->mBits & 0x20) != 0) {
        s32 v14 = gSlotRectLeftRightFixed[gCurrentSlot][1] - 1;
        gWrapMask = v14;
        v13 = 2;
        if (v14 == 0xfffff) {
            data_ov000_020ca8d0 |= COURSE_SCENE_FLAG_WRAP_LEVEL_1;
            v14 = 0;
            v13 = 1;
        }
        data_02085aa8 = v14;
    }
    gWrapLevel = v13;
    SetWrapLevel(v13);
    InitOverlapFuncs(v13);
    SetHandler(v13);
    SetFindContactFuncsByWrapLevel(v13);
    ApplyRectLighting(gSlotEntries[gCurrentSlot]->mContainingRectId);
    u32 slotMask = GetSlotMask();
    BOOL v16 = 0;
    if ((u8) (gCourseTables[0]->mBits & 2) != 0) {
        v16 = 1;
    }
    s32 slotIndex;
    Rotation *v18 = NULL;
    SlotPlayer *v19 = NULL;
    for (slotIndex = 0; slotIndex < 2; slotIndex++) {
        v19->SetSlotObject(slotIndex);
        if ((slotMask & (1 << slotIndex)) != 0) {
            s32 v23 = LookupEntryEntranceTypeValue(gStartEntrySetup.mEntryIds[slotIndex]);
            CreateSlotObject(slotIndex, GetSlotCharacter(slotIndex), ((v16 & 0xf) << 16) | ((u8) v23 << 24),
                             &gSlotEntryPositions[slotIndex], v18);
        }
    }
    gCameraObject = (WorldObject *) CreateChildOrNullIfEndRequested(PROCESS_KIND_COURSE_CAMERA, this, 0, 0);
    InitFogAndClearTables();
    NopAfterFogInit();
    gScreenTransitionHolder.mScreenTransition.SetupTransition(2, 0, 0);
    u8 v24 = data_0208b098[0];
    if ((u8) (v24 & 2) != 0) {
        data_0208b098[0] = v24 & ~2;
        gScreenTransitionHolder.mScreenTransition.mShapeIndex[0] = 9;
        gScreenTransitionHolder.mScreenTransition.mShapeIndex[1] = 9;
    } else if ((u8) (v24 & 4) != 0) {
        data_0208b098[0] = v24 & ~4;
        gScreenTransitionHolder.mScreenTransition.mShapeIndex[0] = 8;
        gScreenTransitionHolder.mScreenTransition.mShapeIndex[1] = 8;
    } else {
        gScreenTransitionHolder.mScreenTransition.mShapeIndex[0] = GetShapeIndexForCharacter(GetSlotCharacter(0));
        gScreenTransitionHolder.mScreenTransition.mShapeIndex[1] = GetShapeIndexForCharacter(GetSlotCharacter(1));
    }
    ResetZoom(gStartEntrySetup.mStartZoom);
    if (gStartEntrySetup.mStartZoom != gStartEntrySetup.mTargetZoom) {
        u8 v25 = 0;
        do {
            StartZoomChange(gStartEntrySetup.mTargetZoom, 0x40, v25, 1);
            v25++;
        } while (v25 < 2);
    }
    gTileMapView->ApplyRectsAndRefreshSlots();
    func_ov010_020f9a38();
    ResetToonTable();
    s32 v26;
    for (v26 = 0; v26 < 2; v26++) {
        SlotPlayer *v27 = GetObjectBySlot(v26);
        if (v27 != NULL) {
            v27->RefreshSurfaceFlagsAndClearBit();
        }
    }
    u32 v28 = ComputeCreateArgument(0, GetSlotCharacter(gCurrentSlot), data_02085a5c);
    CreateWithStartValues(PROCESS_KIND_ROUND_BANNER, v28, 0, 0, 0, 0);
    if (((gTimeRemaining + 0xfff) >> 12) <= 100) {
        TrySetTempoRatio(0x166);
    }
    u8 v29 = gSaveCache.mFirstEntryFlags.mFlagsByEntry[gSaveCache.mWorldIndex][(u8) gSaveCache.mCourseIndex];
    gMenuSecondRowEnabled = 0;
    if ((u8) (v29 & 0x80) != 0) {
        if ((data_02085acc & 0x20) == 0) {
            gMenuSecondRowEnabled = 1;
        }
    }
    data_ov000_020ca884 = 0;
    gChoicePanel.func_020144a8();
    gChoicePanel.CreateOptionTexts();
    gChoicePanel.SetupLinesLayout();
    gCurrentLayoutId = -1;
    CreateChildOrNullIfEndRequested(PROCESS_KIND_VALUE_GAUGE, this, 0, 0);
    mUnk_6410 = gSaveCache.mUnk_38;
    mDisplayedValue = ComputeTotalsDifference();
    mDecrementTimer = 0;
    data_02085a5c = 0;
    func_02005a60();
}
