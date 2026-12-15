#include "ov000/sub_screen.h"
#include "registers.h"
#include "ov000/code_020bec0c.h"
#include "ov052/settings_screen.h"
#include "ov011/slot_player_state.h"
#include "ov010/slot_player.h"
#include "ov010/slot_zoom.h"
#include "ov010/path_progress_tracker.h"
#include "ov010/slot_shakes.h"
#include "ov000/unk_types.h"
#include "main/file_slot.h"
#include "main/code_02013c00.h"
#include "main/code_020030d8.h"
#include "main/code_02019c88.h"
#include "main/code_020a0edc.h"
#include "ov011/unk_types.h"
#include "types.h"
#include "ov011/data_ov011.h"
#include "ov000/code_020c0140.h"
#include "ov000/code_020c090c.h"
#include "autoload_3/data_02085880.h"
#include "autoload_3/data_0208b4e8.h"
#include "autoload_3/data_02085a04.h"
#include "autoload_3/data_02087650.h"
#include "main/code_02025a44.h"
#include "main/connection_callback_queue.h"
#include "ov052/sub_screen_panel_box_oam_entries.h"
#include "ov054/world_and_node_kind_decimal_digit_oam_entries.h"
#include "main/code_02003bf8.h"
#include "main/halt_screen_and_irq_wait.h"
#include "main/remembered_game_state.h"
#include "main/screen_transition.h"
#include "main/file_loading.h"
#include "main/file_slot_loading.h"
#include "main/view_bounds_checks.h"
#include "main/code_0200da60.h"
#include "main/sound_requests.h"
#include "main/code_0201e64c.h"
#include "main/slot_players.h"
#include "ov000/code_020a25ac.h"
#include "ov000/code_020adc74.h"
#include "ov000/tile_map_view_display_layers.h"
#include "code_02060d30.h"
#include "code_02061d7c.h"
#include "code_02063894.h"
#include "code_0205582c.h"
#include "code_02060f04.h"
#include "code_02066e98.h"
#include "ov000/course_scene.h"

inline SubScreenPanelIndexFn SubScreenPanel::GrowBoxScaleFromZeroFunc() {
    return &SubScreenPanel::GrowBoxScaleFromZero;
}

u32 gIsCheckpointFlagDefeated;

enum {
    HANDLER_SHRINK_BUTTON_SCALE,
    HANDLER_REFRESH_BOX_SCALE_FROM_TABLE_FOR_BOX_STATE2,
    HANDLER_REFRESH_SLOT_PANEL,
    HANDLER_DRAW_BOX_PROGRESS_AND_BUTTON_FOR_FADE_OUT,
};

inline SubScreenPanelIndexFn SubScreenPanel::HandlerForGroup1(s32 use) {
    return use == HANDLER_DRAW_BOX_PROGRESS_AND_BUTTON_FOR_FADE_OUT ? &SubScreenPanel::DrawBoxProgressAndButtonForFadeOut
           : use == HANDLER_REFRESH_SLOT_PANEL ? &SubScreenPanel::RefreshSlotPanel
           : use == HANDLER_SHRINK_BUTTON_SCALE ? &SubScreenPanel::ShrinkButtonScale
           : &SubScreenPanel::RefreshBoxScaleFromTable;
}

extern "C" const s32 gRememberedMarkerLinearCoefficients[3] = {0x0, 0x83, 0x42};

inline SubScreenPanelIndexFn SubScreenPanel::AdvanceFadeOutAfterTimerFunc() {
    return &SubScreenPanel::AdvanceFadeOutAfterTimer;
}

OamSourceEntry *gLivesDigitEntriesByCharacter[2] = {gLivesDigitEntriesCharacterZero, gLivesDigitEntriesCharacterOne};

enum {
    HANDLER_REFRESH_BOX_SCALE_FROM_TABLE_FOR_BOX_STATE1,
    HANDLER_ENTER_NEXT_BOX_STATE_FOR_BOX_STATE2,
    HANDLER_RESET_BOX_STATE_FOR_BOX_STATE3,
    HANDLER_REFRESH_BOX_SCALE_FROM_TABLE_FOR_BOX_STATE3,
};

inline SubScreenPanelIndexFn SubScreenPanel::HandlerForGroup2(s32 use) {
    return use == HANDLER_REFRESH_BOX_SCALE_FROM_TABLE_FOR_BOX_STATE3 ? &SubScreenPanel::RefreshBoxScaleFromTable
           : use == HANDLER_RESET_BOX_STATE_FOR_BOX_STATE3 ? &SubScreenPanel::ResetBoxState
           : use == HANDLER_REFRESH_BOX_SCALE_FROM_TABLE_FOR_BOX_STATE1 ? &SubScreenPanel::RefreshBoxScaleFromTable
           : &SubScreenPanel::EnterNextBoxState;
}

void *gBoxFrameEntries[2] = {gBoxFrameEntriesNoLink, gBoxFrameEntry1};

enum {
    HANDLER_ENTER_BOX_RESET_SCALE_STATE,
    HANDLER_GROW_BUTTON_SCALE,
};

inline SubScreenPanelIndexFn SubScreenPanel::HandlerForGroup3(s32 use) {
    return use == HANDLER_ENTER_BOX_RESET_SCALE_STATE ? &SubScreenPanel::EnterBoxResetScaleState
           : &SubScreenPanel::GrowButtonScale;
}

void *gSlotCharacterMarkerEntries[2] = {gSlotCharacterMarkerEntry0, gSlotCharacterMarkerEntry1};
u32 gBoxYOffsets[2];
void *gProgressMarkerEntriesByCharacter[2] = {gProgressMarkerEntriesCharacterZero, gProgressMarkerEntriesCharacterOne};
extern "C" const s32 gPickLimitsFewerCoinsGoalCount3[12] = {0x1, 0x3, 0x8, 0xa, 0xd, 0x10,
                                                            0x0, 0x0, 0x2, 0x4, 0x8, 0x10};
extern "C" const u16 gSubBg1CycleTiles[4] = {0x80e0, 0x80e1, 0x8100, 0x8101};

enum {
    HANDLER_DRAW_BOX_PROGRESS_AND_BUTTON_FOR_GROW,
    HANDLER_MOVE_BUTTON_AFTER_TIMER,
    HANDLER_ENTER_BOX_FALL_STATE,
    HANDLER_START_IF_TOUCHED_OR_PRESSED,
    HANDLER_DRAW_BOX_AND_PROGRESS_BAR_WRAPPER,
};

inline SubScreenPanelIndexFn SubScreenPanel::HandlerForGroup4(s32 use) {
    return use == HANDLER_DRAW_BOX_AND_PROGRESS_BAR_WRAPPER ? &SubScreenPanel::DrawBoxAndProgressBarWrapper
           : use == HANDLER_START_IF_TOUCHED_OR_PRESSED ? &SubScreenPanel::StartIfTouchedOrPressed
           : use == HANDLER_ENTER_BOX_FALL_STATE ? &SubScreenPanel::EnterBoxFallState
           : use == HANDLER_DRAW_BOX_PROGRESS_AND_BUTTON_FOR_GROW ? &SubScreenPanel::DrawBoxProgressAndButtonForGrow
           : &SubScreenPanel::MoveButtonAfterTimer;
}

extern "C" const u32 gPickedCreateParams[6] = {0x1099, 0x1088, 0x1089, 0x108b, 0x1081, 0x1085};

enum {
    HANDLER_DRAW_BOX_PROGRESS_AND_BUTTON_FOR_SHRINK,
    HANDLER_ENTER_BOX_GROW_TO_NORMAL_STATE,
};

inline SubScreenPanelIndexFn SubScreenPanel::HandlerForGroup5(s32 use) {
    return use == HANDLER_DRAW_BOX_PROGRESS_AND_BUTTON_FOR_SHRINK ? &SubScreenPanel::DrawBoxProgressAndButtonForShrink
           : &SubScreenPanel::EnterBoxGrowToNormalState;
}

s32 gLastNonNegativeSlotProgress[2];
extern "C" const u32 gSubScreenPanelBg3FileIds[5] = {0x755, 0x757, 0x756, 0x758, 0x759};
u32 gBoxStateTimers[2];
extern "C" const u16 gStoredPowerCreateKinds[6] = {0x1f, 0x1f, 0x1f, 0x1f, 0x1f, 0x0};
extern "C" const s32 gPickLimitsEqualCoins[6] = {0x2, 0x9, 0xc, 0xd, 0x10, 0x10};

inline SubScreenPanelIndexFn SubScreenPanel::DrawBoxProgressAndButtonFunc() {
    return &SubScreenPanel::DrawBoxProgressAndButton;
}

extern "C" const s32 gPickLimitsMoreCoinsGoalCount10[18] = {0x3, 0xa,  0xe,  0xf, 0x10, 0x10, 0x3,  0x8,  0xc,
                                                            0xe, 0x10, 0x10, 0x8, 0xe,  0xf,  0x10, 0x10, 0x10};
u16 gBoxAngles[2];
u8 gSubBg3ScreenIndex;
u32 gBoxFrameEntryIndices[2] = {0xe, 0x3};

enum {
    HANDLER_DRAW_BOX_PROGRESS_AND_SCROLL_SUB_BGS,
    HANDLER_GROW_BOX_SCALE_TO_NORMAL,
    HANDLER_RESET_BOX_SCALE,
};

inline SubScreenPanelIndexFn SubScreenPanel::HandlerForGroup6(s32 use) {
    return use == HANDLER_RESET_BOX_SCALE ? &SubScreenPanel::ResetBoxScale
           : use == HANDLER_DRAW_BOX_PROGRESS_AND_SCROLL_SUB_BGS ? &SubScreenPanel::DrawBoxProgressAndScrollSubBgs
           : &SubScreenPanel::GrowBoxScaleToNormal;
}

u8 gStarCoinPulseFlags;

enum {
    HANDLER_RESET_BOX_STATE_FOR_BOX_STATE9,
    HANDLER_SHRINK_BOX_SCALE_TO_NORMAL,
    HANDLER_ADVANCE_CURRENT_SLOT_FADE_OUT_AFTER_TIMER,
};

inline SubScreenPanelIndexFn SubScreenPanel::HandlerForGroup7(s32 use) {
    return use == HANDLER_ADVANCE_CURRENT_SLOT_FADE_OUT_AFTER_TIMER ? &SubScreenPanel::AdvanceCurrentSlotFadeOutAfterTimer
           : use == HANDLER_RESET_BOX_STATE_FOR_BOX_STATE9 ? &SubScreenPanel::ResetBoxState
           : &SubScreenPanel::ShrinkBoxScaleToNormal;
}

extern "C" const s32 gPickLimitsFewerCoinsGoalCount5[18] = {0x2, 0x6, 0xb,  0xd, 0x10, 0x10, 0x1, 0x3, 0x6,
                                                            0x9, 0xd, 0x10, 0x0, 0x0,  0x2,  0x4, 0x8, 0x10};
extern "C" const s32 gPickLimitsFewerCoinsGoalCount10[18] = {0x2, 0x6, 0xb,  0xd, 0x10, 0x10, 0x1, 0x3, 0x6,
                                                             0x9, 0xd, 0x10, 0x0, 0x0,  0x2,  0x4, 0x8, 0x10};

enum {
    HANDLER_CREATE_OBJECT_AND_RESET_BOX,
    HANDLER_ENTER_BOX_SHRINK_TO_NORMAL_STATE,
};

inline SubScreenPanelIndexFn SubScreenPanel::HandlerForGroup8(s32 use) {
    return use == HANDLER_CREATE_OBJECT_AND_RESET_BOX ? &SubScreenPanel::CreateObjectAndResetBox
           : &SubScreenPanel::EnterBoxShrinkToNormalState;
}

extern "C" const u32 gStoredPowerCreateParams[5] = {0x1088, 0x1089, 0x108b, 0x1099, 0x1085};

inline SubScreenPanelIndexFn SubScreenPanel::MoveButtonInFunc() {
    return &SubScreenPanel::MoveButtonIn;
}

PlaneVector gBoxScales[2];
PlaneVector gBoxScaleByState[4] = {
    PlaneVector(0x1000, 0x1000),
    PlaneVector(0x10cc, 0xefe),
    PlaneVector(0x1199, 0xe66),
    PlaneVector(0x10cc, 0xefe),
};
extern "C" const s32 gPickLimitsMoreCoinsGoalCount5[18] = {0x3, 0xa,  0xe,  0xf, 0x10, 0x10, 0x3,  0x8,  0xc,
                                                           0xe, 0x10, 0x10, 0x8, 0xe,  0xf,  0x10, 0x10, 0x10};

inline SubScreenPanelIndexFn SubScreenPanel::DrawBoxProgressAndButtonForStartFunc() {
    return &SubScreenPanel::DrawBoxProgressAndButtonForStart;
}

extern "C" const u16 gPickedCreateKinds[6] = {0x1f, 0x1f, 0x1f, 0x1f, 0x1f, 0x1f};

inline SubScreenPanelIndexFn SubScreenPanel::RefreshBoxScaleFromTableForBoxState0Func() {
    return &SubScreenPanel::RefreshBoxScaleFromTable;
}

extern "C" const s32 gPickLimitsMoreCoinsGoalCount3[12] = {0x3, 0xa, 0xe, 0xf,  0x10, 0x10,
                                                           0x8, 0xe, 0xf, 0x10, 0x10, 0x10};
u32 gBoxStates[2];

inline SubScreenPanelIndexFn SubScreenPanel::EnterNextBoxStateForBoxState0Func() {
    return &SubScreenPanel::EnterNextBoxState;
}

extern "C" const u32 gCollectiblePulseScales[20] = {0x10cc, 0x1198, 0x1264, 0x1330, 0x13fc, 0x14c8, 0x1594,
                                                    0x1660, 0x172c, 0x17f8, 0x17f8, 0x172c, 0x1660, 0x1594,
                                                    0x14c8, 0x13fc, 0x1330, 0x1264, 0x1198, 0x10cc};

inline SubScreenPanelIndexFn SubScreenPanel::StartHintAndEnterNextBoxStateFunc() {
    return &SubScreenPanel::StartHintAndEnterNextBoxState;
}

extern "C" const u8 gSubBg1PaletteOffsets[28] = {0x0,  0x4,  0x6,  0x8,  0xa,  0xc,  0xe,  0x10, 0x12, 0x14,
                                                 0x16, 0x18, 0x1a, 0x1c, 0x1e, 0x1c, 0x1a, 0x18, 0x16, 0x14,
                                                 0x12, 0x10, 0xe,  0xc,  0xa,  0x8,  0x6,  0x4};

inline SubScreenPanelIndexFn SubScreenPanel::AdvanceBoxFallFunc() {
    return &SubScreenPanel::AdvanceBoxFall;
}

static inline BOOL func_020bd6b4_inline1(void) {
    return gLinkSessionKind ? TRUE : FALSE;
}

static inline BOOL IsCourseBannerFlagsClear(void) {
    return gCourseGateFlags == 0;
}

static inline s32 GetLoopSlotCount(void) {
    return func_020bd6b4_inline1() ? 2 : 1;
}

static inline BOOL IsLinkSessionForPanelDraw(void) {
    return gLinkSessionKind ? TRUE : FALSE;
}

static inline u32 GetWrapMask(void) {
    return gWrapMask;
}

static inline BOOL IsTouchDownChangedAtSlot(s32 slot) {
    return gTouchDown[slot] != 0 && gTouchChanged[slot] != 0;
}

static inline BOOL IsLinkSessionForSlotPanel(void) {
    return gLinkSessionKind ? TRUE : FALSE;
}

UnkStruct_020c0e18::UnkStruct_020c0e18() {}

UnkStruct_020c0e18::~UnkStruct_020c0e18() {}

void SubScreenPanel::LoadSubScreenGraphics(s32 slot) {
    void *paletteFile;
    void *bnblFile;
    s32 i;
    s32 k;
    u32 randomValue;
    s32 isLinkSession;
    s32 nodeKind;

    if (slot == gCurrentSlot) {
        reg_G2S_DB_BG0CNT = (reg_G2S_DB_BG0CNT & 0x43) | 0xa00;
        reg_G2S_DB_BG3CNT = (reg_G2S_DB_BG3CNT & 0x43) | 0xb00;
        isLinkSession = gLinkSessionKind != 0;
        if (isLinkSession == 0) {
            reg_G2S_DB_BG1CNT = (reg_G2S_DB_BG1CNT & 0x43) | 0x4e00;
            reg_G2S_DB_BG2CNT = (reg_G2S_DB_BG2CNT & 0x43) | 0x4c00;
            LoadCompressedFileInto(FILE_UISTUDIO_D_2D_UI_O_1P_GAME_IN_B_D_NCG_BIN, G2S_GetBG0CharPtr());
            nodeKind = gNodeKind;
            if (nodeKind == 13 || nodeKind == 14 || (u32) (nodeKind - 21) <= 1) {
                LoadCompressedFileInto(FILE_UISTUDIO_D_2D_UI_O_1P_COURSEMAP_BOSS_D_NSC_BIN, G2S_GetBG1ScrPtr());
            } else if (nodeKind == 12) {
                LoadCompressedFileInto(FILE_UISTUDIO_D_2D_UI_O_1P_COURSEMAP_OBAKE_D_NSC_BIN, G2S_GetBG1ScrPtr());
                mTileFrameIndex = 0;
                mTileFrameTimer = 6;
                mPaletteIndex = 0;
                mPaletteTimer = 4;
            } else {
                LoadCompressedFileInto(FILE_UISTUDIO_D_2D_UI_O_1P_COURSEMAP_D_NSC_BIN, G2S_GetBG1ScrPtr());
            }
            LoadCompressedFileInto(FILE_UISTUDIO_D_2D_UI_O_1P_GAME_IN_D_NSC_BIN, G2S_GetBG2ScrPtr());
            gSubBg3ScreenIndex = gSaveCache.mUnk_38;
            LoadSubBg3Screen();
            paletteFile = LoadCompressedFileToHeap(0x753);
            GXS_LoadBGPltt(paletteFile, 0, 0x120);
            FreeBlockIfNotNull(paletteFile);
            MI_CpuCopy8(SUB_BG_PLTT_U8 + 0x102, SUB_BG_PLTT_U8 + 0x100, 2);
            Upload1PGameInSubObjGraphics();
        } else {
            reg_G2S_DB_BG1CNT = (reg_G2S_DB_BG1CNT & 0x43) | 0x8e00;
            reg_G2S_DB_BG2CNT = (reg_G2S_DB_BG2CNT & 0x43) | 0x8c00;
            LoadCompressedFileInto(FILE_DAT_2D_D_2D_UI_O_2P_GAME_IN_B_D_NCG_BIN, G2S_GetBG0CharPtr());
            LoadCompressedFileInto(FILE_DAT_2D_D_2D_UI_O_2P_GAME_IN_VSMAP_D_NSC_BIN, G2S_GetBG1ScrPtr());
            LoadCompressedFileInto(FILE_DAT_2D_D_2D_UI_O_2P_GAME_IN_D_NSC_BIN, G2S_GetBG2ScrPtr());
            LoadCompressedFileInto(FILE_DAT_2D_D_2D_UI_O_2P_GAME_IN_KABE_D_NSC_BIN, G2S_GetBG3ScrPtr());
            paletteFile = LoadCompressedFileToHeap(FILE_DAT_2D_D_2D_UI_O_2P_GAME_IN_B_D_NCL_BIN);
            GXS_LoadBGPltt(paletteFile, 0, 0x40);
            FreeBlockIfNotNull(paletteFile);
            bnblFile = AcquireHeapFileInActiveSlots(FILE_DAT_2D_UI_O_2P_GAME_IN_D_BNBL, 0);
            SetSecondLayoutSet(NULL, (LayoutFile *) AcquireHeapFileInActiveSlots(FILE_DAT_2D_UI_O_2P_GAME_IN_D_BNCL, 0),
                               bnblFile);
            LoadCompressedFileInto(FILE_DAT_2D_UI_O_2P_GAME_IN_D_NCG_BIN, SUB_OBJ_VRAM_PTR);
            LoadCompressedFileInto(FILE_DAT_2D_D_2D_UI_O_2P_GAME_IN_O_UD_NCL_BIN, SUB_OBJ_PLTT_PTR);
        }
        MI_CpuFill8(SUB_BG1_SCR_U8() + 0x800, 0, 0x800);
        MI_CpuFill8(SUB_BG2_SCR_U8() + 0x800, 0, 0x800);
        reg_GXS_DB_DISPCNT = (reg_GXS_DB_DISPCNT & 0xffcfffef) | 0x10;
        if ((gSceneStateFlags & 0x20) != 0 || gNodeKind == 16) {
            reg_GXS_DB_DISPCNT = (reg_GXS_DB_DISPCNT & ~0x1f00) | 0x1c00;
        } else {
            reg_GXS_DB_DISPCNT = (reg_GXS_DB_DISPCNT & ~0x1f00) | 0x1e00;
        }
    }
    gBoxStates[slot] = 0;
    randomValue = AdvanceRandomAndSetCaller();
    randomValue = ((randomValue & 0x7fff) * 90) >> 15;
    gBoxStateTimers[slot] = randomValue;
    gBoxScales[slot].SetXY(0x1000, 0x1000);
    gBoxAngles[slot] = 0;
    mHintTimer[slot] = 0;
    gBoxYOffsets[slot] = 0;
    mFallRate[slot] = 0;
    k = 0;
    for (i = 0; i < 3; i++) {
        mCollectibleScales[i].mUnk_04 = 0x1000;
        mCollectibleScales[i].mUnk_08 = 0x1000;
        mCollectiblePulseCount[i] = 0;
        if ((u8) (gPendingCourseLowBits & (1 << i)) != 0 || GetCurrentCourseLowBit(i) != 0) {
            mCollectiblePulseIndex[i] = 0xff;
        } else {
            mCollectiblePulseIndex[i] = k;
        }
    }
    gStarCoinPulseFlags = 0;
    if (IsRememberedCourseCurrent() != 0) {
        mRememberedMarkerState = SUB_SCREEN_PANEL_REMEMBERED_MARKER_STATE_FIXED_OFFSET_Y;
    } else {
        mRememberedMarkerState = 0;
    }
    gIsCheckpointFlagDefeated = 0;
    mButtonState[slot] = 0;
    isLinkSession = 0;
    if (gLinkSessionKind != 0) {
        isLinkSession = 1;
    }
    if (isLinkSession != 0) {
        mInitialWins[slot] = gWinsBySlot[slot];
    } else {
        mInitialWins[slot] = 0;
    }
    mIsContentShown[slot] = 1;
    mPanelOffset[slot].mOffsetX = 0;
    mPanelOffset[slot].mUnk_04 = 0;
    mButtonOffset[slot].mOffsetX = 0x100000;
    mButtonOffset[slot].mUnk_04 = 0;
    MI_CpuFill8(&mButtonOffset[1].mUnk_08, 0, 4);
    mButtonAddend[0] = 0;
    mButtonAddend[1] = 0xfb;
    ResetMarkerPulse();
}

void SubScreenPanel::AdvanceButtonState(s32 slot) {
    static SubScreenPanelIndexFn buttonStateHandlers[8] = {SubScreenPanel::HandlerForGroup1(HANDLER_REFRESH_SLOT_PANEL),
                                                           SubScreenPanel::HandlerForGroup4(HANDLER_MOVE_BUTTON_AFTER_TIMER),
                                                           SubScreenPanel::MoveButtonInFunc(),
                                                           SubScreenPanel::HandlerForGroup4(HANDLER_START_IF_TOUCHED_OR_PRESSED),
                                                           SubScreenPanel::HandlerForGroup3(HANDLER_GROW_BUTTON_SCALE),
                                                           SubScreenPanel::HandlerForGroup1(HANDLER_SHRINK_BUTTON_SCALE),
                                                           SubScreenPanel::AdvanceFadeOutAfterTimerFunc(),
                                                           SubScreenPanel::HandlerForGroup7(HANDLER_ADVANCE_CURRENT_SLOT_FADE_OUT_AFTER_TIMER)};

    (this->*buttonStateHandlers[mButtonState[slot]])(slot);
}

void SubScreenPanel::RefreshSlotPanel(s32 slot) {
    u8 slotWins;
    u8 otherSlotWins;
    SlotPlayer *slotPlayer;
    s32 goalWinCount;
    s32 storedPower;
    s32 containingRect;
    s32 currentSlot;
    BOOL isLinkSession;

    if (!IsLinkSessionForSlotPanel()) {
        WriteDecimalDigitTiles(gScoreDigitEntries, gDecimalDigitEntryLists, GetScore(slot), 8, 1);
        WriteDecimalDigitTiles(gLivesDigitEntriesByCharacter[gCharacterIndex], gDecimalDigitEntryLists,
                               GetSlotLivesRemaining(slot), 2, 3);
    } else {
        slotWins = gWinsBySlot[slot];
        otherSlotWins = gWinsBySlot[slot ^ 1];
        if (slotWins != mInitialWins[slot] || otherSlotWins != mInitialWins[slot ^ 1]) {
            goalWinCount = GetGoalWinCount();
            if (slotWins == goalWinCount || otherSlotWins == goalWinCount) {
                mButtonState[slot] = SUB_SCREEN_PANEL_BUTTON_STATE_CURRENT_SLOT_FADE_OUT_AFTER_TIMER;
                mButtonOffset[1].mUnk_08H[slot] = 300;
                return;
            }
            mButtonState[slot] = SUB_SCREEN_PANEL_BUTTON_STATE_MOVE_BUTTON_AFTER_TIMER;
            mButtonOffset[1].mUnk_08H[slot] = 180;
            if (gBoxStates[slot] != 0) {
                mIsContentShown[slot] = 0;
            }
            return;
        }
    }
    if (gSlotProgress[slot] >= 0) {
        gLastNonNegativeSlotProgress[slot] = gSlotProgress[slot];
    }
    AdvanceMarkerPulse();
    AdvanceBoxState(slot);
    RefreshDigitsAndCollectibleScales(slot);
    if (slot == 0) {
        AdvanceMosaicTransition();
    }
    UploadSubObjPalettes(this);
    CycleSubBg1ScreenAndPalette();
    if (IsTouchDownChangedAtSlot(slot) == 0) {
        return;
    }
    containingRect = RectTableFindContaining(gRectTables[1], gTouchX[slot], gTouchY[slot]);
    isLinkSession = IsLinkSessionForSlotPanel();
    if (isLinkSession == 0 && containingRect != 0) {
        return;
    }
    if (isLinkSession != 0 && containingRect != 0) {
        return;
    }
    slotPlayer = GetObjectBySlot(slot);
    if (IsBoxActive(slot) == 0 || slotPlayer->AreActionsOpenForKind() == 0) {
        if (IsTouchDownChangedAtSlot(slot) == 0) {
            return;
        }
        if (((reg_GX_POWCNT & 0x8000) >> 15) != 1) {
            return;
        }
        if ((gCourseEndFlags & COURSE_END_SLOT0_BIT) != 0) {
            return;
        }
        if (IsLinkSessionForSlotPanel()) {
            if (slot != gOwnParticipantIndex) {
                return;
            }
        }
        StartSoundId(SE_SYS_WARNING, NULL);
        return;
    }
    if ((s32) gBoxStates[slot] > 3) {
        return;
    }
    storedPower = GetSlotStoredPower(slot);
    if (slotPlayer == NULL) {
        return;
    }
    {
        Vector *slotPosPtr = &slotPlayer->mPos;
        Vector slotPos(*slotPosPtr);

        storedPower = storedPower - 1;
        mCreateKind[slot] = gStoredPowerCreateKinds[storedPower];
        mCreateParam[slot] = gStoredPowerCreateParams[storedPower] | ((slot & 1) << 16);
        mCreateX[slot] = slotPos.x;
        mCreateY[slot] = -0x20000 - gViewTop[slot];
        currentSlot = gCurrentSlot;
        gBoxStates[slot] = 4;
        gBoxStateTimers[slot] = 5;
        if (slot == currentSlot) {
            StartSoundId(SE_SYS_STOCK_ITEM_USE, NULL);
        }
    }
}

void SubScreenPanel::MoveButtonAfterTimer(s32 slot) {
    s16 *timerPtr;

    if ((u8) (gScreenTransitionHolder.mScreenTransition.mLevelFlags[slot] &
              SCREEN_TRANSITION_LEVEL_FLAGS_BUSY_OR_ENDED) == 0 &&
        (u8) (gScreenTransitionHolder.mScreenTransition.mLevelFlags[slot ^ 1] &
              SCREEN_TRANSITION_LEVEL_FLAGS_BUSY_OR_ENDED) == 0) {
        timerPtr = &mButtonOffset[1].mUnk_08H[slot];
        if (*timerPtr > 0) {
            *timerPtr = *timerPtr - 1;
        }
        if (*timerPtr == 0) {
            if (ApproachTargetValueByFraction(&mPanelOffset[slot].mUnk_04, -0x100000, 0x200, 0x14000, 0x3000) == 0) {
                mButtonState[slot] = SUB_SCREEN_PANEL_BUTTON_STATE_MOVE_BUTTON_IN;
            }
        }
    }
    AdvanceMarkerPulse();
}

void SubScreenPanel::MoveButtonIn(s32 slot) {
    if (ApproachTargetValueByFraction(&mButtonOffset[slot].mOffsetX, 0, 0x400, 0x28000, 0x5000) == 0) {
        mButtonState[slot] = SUB_SCREEN_PANEL_BUTTON_STATE_START_IF_TOUCHED_OR_PRESSED;
    }
}

void SubScreenPanel::StartIfTouchedOrPressed(s32 slot) {
    s32 touchedOrPressed = 0;

    if (slot != gCurrentSlot) {
        return;
    }
    if (IsTouchDownChangedAtSlot(0)) {
        if (RectTableFindContaining(gRectTables[1], gTouchX[0], gTouchY[0]) == 1) {
            touchedOrPressed = 1;
        }
    } else if ((gParticipantInputBits[0].mPressedBits & 1) != 0) {
        touchedOrPressed = 1;
    }
    if (touchedOrPressed == 0) {
        return;
    }
    mButtonState[slot] = SUB_SCREEN_PANEL_BUTTON_STATE_GROW_BUTTON_SCALE;
    mButtonOffset[1].mUnk_08H[slot] = 3;
    if (slot == 0) {
        mButtonAddend[slot] = 3;
    }
    StartSoundId(SE_SYS_DECIDE, NULL);
}

void SubScreenPanel::GrowButtonScale(s32 slot) {
    s32 offset = (3 - mButtonOffset[1].mUnk_08H[slot]) << 12;

    mButtonOffset[slot].mOffsetX = offset;
    mButtonOffset[slot].mUnk_04 = offset;
    mButtonOffset[1].mUnk_08H[slot]--;
    if (mButtonOffset[1].mUnk_08H[slot] == 0) {
        mButtonState[slot] = SUB_SCREEN_PANEL_BUTTON_STATE_SHRINK_BUTTON_SCALE;
        mButtonOffset[1].mUnk_08H[slot] = 3;
    }
}

void SubScreenPanel::ShrinkButtonScale(s32 slot) {
    s32 offset = mButtonOffset[1].mUnk_08H[slot] << 12;

    mButtonOffset[slot].mOffsetX = offset;
    mButtonOffset[slot].mUnk_04 = offset;
    mButtonOffset[1].mUnk_08H[slot]--;
    if (mButtonOffset[1].mUnk_08H[slot] == 0) {
        mButtonState[slot] = SUB_SCREEN_PANEL_BUTTON_STATE_FADE_OUT_AFTER_TIMER;
        mButtonOffset[1].mUnk_08H[slot] = 30;
    }
}

void SubScreenPanel::AdvanceFadeOutAfterTimer(s32 slot) {
    if (mButtonOffset[1].mUnk_08H[slot] > 0) {
        mButtonOffset[1].mUnk_08H[slot]--;
    }
    if (mButtonOffset[1].mUnk_08H[slot] != 0) {
        return;
    }
    RequestFadeOutAndEnableSubScreen(5, 0);
}

void SubScreenPanel::AdvanceCurrentSlotFadeOutAfterTimer(s32 slot) {
    if (slot != gCurrentSlot) {
        return;
    }
    if (mButtonOffset[1].mUnk_08H[slot] > 0) {
        mButtonOffset[1].mUnk_08H[slot]--;
    }
    if (mButtonOffset[1].mUnk_08H[slot] != 0) {
        return;
    }
    RequestFadeOutAndEnableSubScreen(10, 0);
}

void SetSlotPowerAndStartBoxState(s32 slot, u32 storedPower) {
    SetSlotStoredPower(slot, storedPower);
    gBoxStateTimers[slot] = 15;
    gBoxStates[slot] = 8;
    gBoxScales[slot].SetXY(0x1333 - gBoxStateTimers[slot] * 0x133, 0x1333 - gBoxStateTimers[slot] * 0x133);
    gBoxAngles[slot] = 0;
    gBoxYOffsets[slot] = 0;
    if (slot == gCurrentSlot) {
        StartSoundId(SE_SYS_STOCK_ITEM, NULL);
    }
}

inline SubScreenPanelIndexFn SubScreenPanel::DrawPanelOrBoxAndProgressBarFunc() {
    return &SubScreenPanel::DrawPanelOrBoxAndProgressBar;
}

void SubScreenPanel::DrawByButtonState(s32 slot) {
    static SubScreenPanelIndexFn drawHandlers[8] = {SubScreenPanel::DrawPanelOrBoxAndProgressBarFunc(),
                                                    SubScreenPanel::HandlerForGroup6(HANDLER_DRAW_BOX_PROGRESS_AND_SCROLL_SUB_BGS),
                                                    SubScreenPanel::DrawBoxProgressAndButtonFunc(),
                                                    SubScreenPanel::DrawBoxProgressAndButtonForStartFunc(),
                                                    SubScreenPanel::HandlerForGroup4(HANDLER_DRAW_BOX_PROGRESS_AND_BUTTON_FOR_GROW),
                                                    SubScreenPanel::HandlerForGroup5(HANDLER_DRAW_BOX_PROGRESS_AND_BUTTON_FOR_SHRINK),
                                                    SubScreenPanel::HandlerForGroup1(HANDLER_DRAW_BOX_PROGRESS_AND_BUTTON_FOR_FADE_OUT),
                                                    SubScreenPanel::HandlerForGroup4(HANDLER_DRAW_BOX_AND_PROGRESS_BAR_WRAPPER)};

    if (slot != gCurrentSlot) {
        return;
    }
    (this->*drawHandlers[mButtonState[slot]])(slot);
}

void SubScreenPanel::DrawPanelOrBoxAndProgressBar(s32 slot) {
    if (!IsLinkSessionForPanelDraw()) {
        DrawPanel(slot);
        return;
    }
    DrawBoxAndProgressBar(slot);
}

void SubScreenPanel::DrawBoxProgressAndScrollSubBgs(s32 slot) {
    s32 scrollX;
    s32 scrollY;

    scrollX = mPanelOffset[slot].mOffsetX >> 12;
    scrollY = mPanelOffset[slot].mUnk_04 >> 12;
    DrawBoxAndProgressBar(slot);
    RequestSubBgScroll(0, scrollX, scrollY);
    RequestSubBgScroll(1, scrollX, scrollY);
    RequestSubBgScroll(2, scrollX, scrollY);
}

void SubScreenPanel::DrawBoxProgressAndButton(s32 slot) {
    DrawBoxAndProgressBar(slot);
    DrawButton(slot);
}

void SubScreenPanel::DrawBoxProgressAndButtonForStart(s32 slot) {
    DrawBoxAndProgressBar(slot);
    DrawButton(slot);
}

void SubScreenPanel::DrawBoxProgressAndButtonForGrow(s32 slot) {
    DrawBoxAndProgressBar(slot);
    DrawButton(slot);
}

void SubScreenPanel::DrawBoxProgressAndButtonForShrink(s32 slot) {
    DrawBoxAndProgressBar(slot);
    DrawButton(slot);
}

void SubScreenPanel::DrawBoxProgressAndButtonForFadeOut(s32 slot) {
    DrawBoxAndProgressBar(slot);
    DrawButton(slot);
}

void SubScreenPanel::DrawBoxAndProgressBarWrapper(s32 slot) {
    DrawBoxAndProgressBar(slot);
}

u32 SubScreenPanel::ComputePackedDigits(u32 remainingValue) {
    u32 packedDigits;
    s32 i;
    s32 k;

    packedDigits = 0;
    for (i = 0, k = 7; i < 7; i++, k--) {
        if (remainingValue >= gDecimalPlaceValues[i]) {
            reg_CP_DIVCNT = 0;
            reg_CP_DIV_NUMER_L = remainingValue;
            reg_CP_DIV_DENOM = gDecimalPlaceValues[i];
            while ((reg_CP_DIVCNT & 0x8000) != 0) {
            }
            packedDigits |= reg_CP_DIV_RESULT_L << (k * 4);
            remainingValue = reg_CP_DIVREM_RESULT_L;
        }
    }
    return packedDigits | remainingValue;
}

u8 SubScreenPanel::ComputeDigitCount(u32 value) {
    u8 digitCount;
    s32 i;

    digitCount = 1;
    for (i = 6; i >= 0; i--) {
        if (value < gDecimalPlaceValues[i]) {
            return digitCount;
        }
        digitCount++;
    }
    return digitCount;
}

inline SubScreenPanelIndexFn SubScreenPanel::ShrinkBoxScaleFromNormalFunc() {
    return &SubScreenPanel::ShrinkBoxScaleFromNormal;
}

void SubScreenPanel::AdvanceBoxState(s32 slot) {
    static SubScreenPanelIndexFn boxStateHandlers[10] = {SubScreenPanel::RefreshBoxScaleFromTableForBoxState0Func(),
                                                         SubScreenPanel::HandlerForGroup2(HANDLER_REFRESH_BOX_SCALE_FROM_TABLE_FOR_BOX_STATE1),
                                                         SubScreenPanel::HandlerForGroup1(HANDLER_REFRESH_BOX_SCALE_FROM_TABLE_FOR_BOX_STATE2),
                                                         SubScreenPanel::HandlerForGroup2(HANDLER_REFRESH_BOX_SCALE_FROM_TABLE_FOR_BOX_STATE3),
                                                         SubScreenPanel::ShrinkBoxScaleFromNormalFunc(),
                                                         SubScreenPanel::HandlerForGroup6(HANDLER_GROW_BOX_SCALE_TO_NORMAL),
                                                         SubScreenPanel::HandlerForGroup6(HANDLER_RESET_BOX_SCALE),
                                                         SubScreenPanel::AdvanceBoxFallFunc(),
                                                         SubScreenPanel::GrowBoxScaleFromZeroFunc(),
                                                         SubScreenPanel::HandlerForGroup7(HANDLER_SHRINK_BOX_SCALE_TO_NORMAL)};
    static SubScreenPanelIndexFn timerZeroFuncs[10] = {SubScreenPanel::EnterNextBoxStateForBoxState0Func(),
                                                       SubScreenPanel::StartHintAndEnterNextBoxStateFunc(),
                                                       SubScreenPanel::HandlerForGroup2(HANDLER_ENTER_NEXT_BOX_STATE_FOR_BOX_STATE2),
                                                       SubScreenPanel::HandlerForGroup2(HANDLER_RESET_BOX_STATE_FOR_BOX_STATE3),
                                                       SubScreenPanel::HandlerForGroup5(HANDLER_ENTER_BOX_GROW_TO_NORMAL_STATE),
                                                       SubScreenPanel::HandlerForGroup3(HANDLER_ENTER_BOX_RESET_SCALE_STATE),
                                                       SubScreenPanel::HandlerForGroup4(HANDLER_ENTER_BOX_FALL_STATE),
                                                       SubScreenPanel::HandlerForGroup8(HANDLER_CREATE_OBJECT_AND_RESET_BOX),
                                                       SubScreenPanel::HandlerForGroup8(HANDLER_ENTER_BOX_SHRINK_TO_NORMAL_STATE),
                                                       SubScreenPanel::HandlerForGroup7(HANDLER_RESET_BOX_STATE_FOR_BOX_STATE9)};

    (this->*boxStateHandlers[gBoxStates[slot]])(slot);
    if (GetSlotStoredPower(slot) == 0) {
        return;
    }
    if (gBoxStateTimers[slot] == 0) {
        (this->*timerZeroFuncs[gBoxStates[slot]])(slot);
    } else {
        gBoxStateTimers[slot]--;
    }
    if (mHintTimer[slot] != 0) {
        mHintTimer[slot]--;
    }
}

void SubScreenPanel::RefreshBoxScaleFromTable(s32 slot) {
    PlaneVector *scaleEntry;

    if (IsBoxActive(slot) == 0) {
        gBoxScales[slot].mX = gBoxScaleByState[0].mX;
        gBoxScales[slot].mY = (s32) gBoxScaleByState[0].mY;
        return;
    }
    scaleEntry = &gBoxScaleByState[gBoxStates[slot]];
    gBoxScales[slot].mX = scaleEntry->mX;
    gBoxScales[slot].mY = (s32) scaleEntry->mY;
}

void SubScreenPanel::ShrinkBoxScaleFromNormal(s32 slot) {
    s32 scale;

    scale = 0xccc + gBoxStateTimers[slot] * 164;
    gBoxScales[slot].mX = scale;
    gBoxScales[slot].mY = scale;
}

void SubScreenPanel::GrowBoxScaleToNormal(s32 slot) {
    s32 scale;

    scale = 0x1000 - gBoxStateTimers[slot] * 164;
    gBoxScales[slot].mX = scale;
    gBoxScales[slot].mY = scale;
}

void SubScreenPanel::ResetBoxScale(s32 slot) {
    gBoxScales[slot].mX = 0x1000;
    gBoxScales[slot].mY = 0x1000;
}

void SubScreenPanel::AdvanceBoxFall(s32 slot) {
    s32 fallRate;
    fallRate = mFallRate[slot];
    if (fallRate < 0) {
        fallRate = -fallRate;
    }
    gBoxAngles[slot] += fallRate * -0x600;
    if (mFallRate[slot] > -16) {
        mFallRate[slot]--;
    }
    gBoxYOffsets[slot] -= 16;
}

void SubScreenPanel::GrowBoxScaleFromZero(s32 slot) {
    s32 scale;

    scale = 0x1333 - gBoxStateTimers[slot] * 0x133;
    gBoxScales[slot].mX = scale;
    gBoxScales[slot].mY = scale;
}

void SubScreenPanel::ShrinkBoxScaleToNormal(s32 slot) {
    s32 scale;

    scale = gBoxStateTimers[slot] * 163 + 0x1000;
    gBoxScales[slot].mX = scale;
    gBoxScales[slot].mY = scale;
}

void SubScreenPanel::EnterNextBoxState(s32 slot) {
    gBoxStateTimers[slot] = 2;
    gBoxStates[slot] += 1;
}

void SubScreenPanel::StartHintAndEnterNextBoxState(s32 slot) {
    if (slot == gCurrentSlot) {
        mHintTimer[slot] = 60;
    }
    EnterNextBoxState(slot);
}

void SubScreenPanel::ResetBoxState(s32 slot) {
    gBoxStates[slot] = 0;
    gBoxStateTimers[slot] = ((AdvanceRandomAndSetCaller() & 0x7fff) * 41 >> 15) + 90;
    gBoxAngles[slot] = 0;
    gBoxYOffsets[slot] = 0;
    mFallRate[slot] = 0;
}

void SubScreenPanel::EnterBoxGrowToNormalState(s32 slot) {
    gBoxStateTimers[slot] = 5;
    gBoxStates[slot] = 5;
}

void SubScreenPanel::EnterBoxResetScaleState(s32 slot) {
    gBoxStateTimers[slot] = 0;
    gBoxStates[slot] = 6;
}

void SubScreenPanel::EnterBoxFallState(s32 slot) {
    gBoxStateTimers[slot] = 21;
    mFallRate[slot] = -1;
    gBoxStates[slot] = 7;
}

void SubScreenPanel::CreateObjectAndResetBox(s32 slot) {
    Vector createPos(0, 0, 0);
    s32 scaleY;
    u32 boxScaleY;
    createPos.x = mCreateX[slot] & GetWrapMask();
    createPos.y = mCreateY[slot];
    CreateWithStartValues(mCreateKind[slot], mCreateParam[slot], &createPos, NULL, NULL, NULL);
    SetSlotStoredPower(slot, 0);
    gBoxScales[slot].mX = gBoxScaleByState[0].mX;
    boxScaleY = gBoxScaleByState[0].mY;
    boxScaleY = (s32) boxScaleY;
    scaleY = boxScaleY;
    scaleY = (gBoxScales[slot].mY = scaleY);
    gBoxScales[slot].mY = scaleY;
    ResetBoxState(slot);
}

void SubScreenPanel::EnterBoxShrinkToNormalState(s32 slot) {
    gBoxStateTimers[slot] = 5;
    gBoxStates[slot] = 9;
}

void SubScreenPanel::RefreshDigitsAndCollectibleScales(s32 slot) {
    s32 number;
    s32 pulseScale;
    s32 i;

    number = GetSlotLivesRemaining(slot);
    mLivesDigits[slot] = ComputePackedDigits(number);
    mLivesDigitCount[slot] = ComputeDigitCount(number);
    number = GetScore(slot);
    mScoreDigits[slot] = ComputePackedDigits(number);
    mScoreDigitCount[slot] = ComputeDigitCount(number);
    for (i = 0; i < 3; i++) {
        if ((u8) (gPendingCourseLowBits & (1 << i)) == 0 && GetCurrentCourseLowBit(i) == 0) {
            continue;
        }
        if (mCollectiblePulseIndex[i] == 0 || mCollectiblePulseIndex[i] == 0xff) {
            continue;
        }
        pulseScale = gCollectiblePulseScales[mCollectiblePulseIndex[i]];
        mCollectibleScales[i].mUnk_04 = pulseScale;
        mCollectibleScales[i].mUnk_08 = pulseScale;
        mCollectiblePulseIndex[i]++;
        if (mCollectiblePulseIndex[i] == 20) {
            mCollectiblePulseCount[i]++;
            if (mCollectiblePulseCount[i] == 4) {
                mCollectiblePulseCount[i] = 0;
                mCollectiblePulseIndex[i] = 0xff;
                mCollectibleScales[i].mUnk_04 = 0x1000;
                mCollectibleScales[i].mUnk_08 = 0x1000;
            } else {
                mCollectiblePulseIndex[i] = 1;
            }
        }
    }
}

void CreatePickedProcessByCoinsAndSound(s32 slotIndex) {
    s32 coinDifference;
    s32 roll;
    const s32 *thresholds;
    s32 i;
    Vector *slotPosPtr;
    slotPosPtr = &GetObjectBySlot(slotIndex)->mPos;
    Vector slotPos(*slotPosPtr);
    Vector createPos(0, 0, 0);
    createPos.x = slotPos.x & gWrapMask;
    createPos.y = -0x2000 - gViewTop[slotIndex];
    i = slotIndex ^ 1;
    coinDifference = (s32) GetCollectedCoinCount(slotIndex) - (s32) GetCollectedCoinCount(i);
    if (coinDifference < 0) {
        coinDifference = -coinDifference;
    }
    if ((s32) GetCollectedCoinCount(slotIndex) == (s32) GetCollectedCoinCount(i)) {
        thresholds = gPickLimitsEqualCoins;
    } else if ((s32) GetCollectedCoinCount(slotIndex) > (s32) GetCollectedCoinCount(i)) {
        switch (GetGoalCount()) {
            case 3:
                thresholds = gPickLimitsMoreCoinsGoalCount3;
                if (coinDifference >= 2) {
                    thresholds += 6;
                }
                break;

            case 5:
                thresholds = gPickLimitsMoreCoinsGoalCount5;
                if (coinDifference >= 2) {
                    if (coinDifference == 2) {
                        thresholds += 6;
                    } else {
                        thresholds += 12;
                    }
                }
                break;

            case 10:
                thresholds = gPickLimitsMoreCoinsGoalCount10;
                if (coinDifference >= 3) {
                    if (coinDifference <= 4) {
                        thresholds += 6;
                    } else {
                        thresholds += 12;
                    }
                }
                break;
        }

    } else {
        switch (GetGoalCount()) {
            case 3:
                thresholds = gPickLimitsFewerCoinsGoalCount3;
                if (coinDifference >= 2) {
                    thresholds += 6;
                }
                break;

            case 5:
                thresholds = gPickLimitsFewerCoinsGoalCount5;
                if (coinDifference >= 2) {
                    if (coinDifference == 2) {
                        thresholds += 6;
                    } else {
                        thresholds += 12;
                    }
                }
                break;

            case 10:
                thresholds = gPickLimitsFewerCoinsGoalCount10;
                if (coinDifference >= 3) {
                    if (coinDifference <= 4) {
                        thresholds += 6;
                    } else {
                        thresholds += 12;
                    }
                }
                break;
        }
    }
    roll = (AdvanceRandomAndSetCaller() & 0x7fff) << 4 >> 15;
    for (i = 0; i < 6; i++) {
        if (roll < thresholds[i]) {
            break;
        }
    }

    if (i == 5) {
        if (gContentObjectMode5Exists != 0 || GetEntryArchiveIndex() == 4) {
            i = 4;
        }
    }
    CreateWithStartValues(gPickedCreateKinds[i], gPickedCreateParams[i] | (slotIndex & 1) << 16, &createPos, NULL, NULL,
                          NULL);
    StartSoundId(SE_SYS_STOCK_ITEM_USE, NULL);
}

void SubScreenPanel::DrawPanel(s32 slot) {
    if ((s32) gSelectionScreenState >= 2 && (s32) gSelectionScreenState <= 9) {
        return;
    }
    DrawBoxAndContent(slot);
    DrawWorldAndNodeKindEntries();
    if (gNodeKind != 12 && gNodeKind != 16 && (gSceneStateFlags & 0x20) == 0) {
        DrawAndAdvanceProgressMarkers();
    }
    DrawLivesDigits();
    DrawScoreDigits();
    DrawCollectiblesAndStartPulses();
}

void SubScreenPanel::DrawWorldAndNodeKindEntries() {
    if (gNodeKind == 21) {
        AddSubOamEntriesAtEntryPos(4, (gWorldAndNodeKindEntries + 1)[gSaveCache.mWorldIndex], 0, 0, 0, 0, 0, NULL, 0,
                                   -gSubBgScrollHorizontal, 0);
        AddSubOamEntriesAtEntryPos(5, gWorldAndNodeKindEntries[gNodeKind], 0, 0, 0, 0, 0, NULL, 0,
                                   -gSubBgScrollHorizontal, 0);
        AddSubOamEntriesAtEntryPos(3, gDecimalDigitEntryList26, 0, 0, 0, 0, 0, NULL, 0, -gSubBgScrollHorizontal, 0);
    } else {
        AddSubOamEntriesAtEntryPos(1, (gWorldAndNodeKindEntries + 1)[gSaveCache.mWorldIndex], 0, 0, 0, 0, 0, NULL, 0,
                                   -gSubBgScrollHorizontal, 0);
        AddSubOamEntriesAtEntryPos(2, gWorldAndNodeKindEntries[gNodeKind], 0, 0, 0, 0, 0, NULL, 0,
                                   -gSubBgScrollHorizontal, 0);
        AddSubOamEntriesAtEntryPos(0, gDecimalDigitEntryList26, 0, 0, 0, 0, 0, NULL, 0, -gSubBgScrollHorizontal, 0);
    }
}

void SubScreenPanel::DrawAndAdvanceProgressMarkers() {
    s32 markerMask;
    s32 slotMarkerX;
    s32 savedMarkerX;

    markerMask = -1;
    if (gSlotProgress[0] < 0) {
        slotMarkerX = gLastNonNegativeSlotProgress[0] * 212 / 4096;
        markerMask = 24;
    } else {
        slotMarkerX = gSlotProgress[0] * 212 / 4096;
    }
    if (IsDeathStarted(0) == 1) {
        markerMask = 4;
    }
    if (slotMarkerX > 212) {
        slotMarkerX = 212;
    }
    if ((markerMask & gCourseSceneFrames) != 0) {
        AddSubOamEntriesAtEntryPos(7, gProgressMarkerEntriesByCharacter[gCharacterIndex], 0, 0, 0, 0, 0, NULL, 0,
                                   slotMarkerX - gSubBgScrollHorizontal, 6);
    }
    if (IsRememberedCourseCurrent() == 0) {
        return;
    }
    savedMarkerX = (s32) (gRememberedProgress * 212) / 4096;
    switch (mRememberedMarkerState) {
        case SUB_SCREEN_PANEL_REMEMBERED_MARKER_STATE_FIXED_OFFSET_Y:
            AddSubOamEntriesAtEntryPos(8, &gRememberedMarkerEntry, 0, 0, 0, 0, 0, NULL, 0,
                                       savedMarkerX - gSubBgScrollHorizontal, 4);
            break;
        case 0:
            if (gIsCheckpointFlagDefeated == 0) {
                return;
            }
            mRememberedMarkerState = SUB_SCREEN_PANEL_REMEMBERED_MARKER_STATE_ADVANCING_OFFSET_Y;
            mRememberedMarkerPrevOffsetYFixed = -0x52000;
            mRememberedMarkerOffsetY = -0x52;
            mRememberedMarkerFrames = 0;
            mRememberedMarkerCoefficientIndex = 0;
            break;
        case SUB_SCREEN_PANEL_REMEMBERED_MARKER_STATE_ADVANCING_OFFSET_Y:
            AddSubOamEntriesAtEntryPos(8, &gRememberedMarkerEntry, 0, 0, 0, 0, 0, NULL, 0,
                                       savedMarkerX - gSubBgScrollHorizontal, mRememberedMarkerOffsetY);
            if (((Unk020bde4cA *) this)->AdvanceRememberedMarkerOffsetY() != 0) {
                mRememberedMarkerState = SUB_SCREEN_PANEL_REMEMBERED_MARKER_STATE_FIXED_OFFSET_Y;
                gIsCheckpointFlagDefeated = 0;
            }
            break;
    }
}

void SubScreenPanel::DrawLivesDigits() {
    AddSubOamEntriesAtEntryPos(6, gLivesDigitEntriesByCharacter[gCharacterIndex], 0, 0, 0, 0, 0, NULL, 0,
                               -gSubBgScrollHorizontal, 0);
}

void SubScreenPanel::DrawScoreDigits() {
    AddSubOamEntriesAtEntryPos(10, gScoreDigitEntries, 0, 0, 0, 0, 0, NULL, 0, -gSubBgScrollHorizontal, 0);
}

void SubScreenPanel::DrawCollectiblesAndStartPulses() {
    s32 i;
    s32 j;
    Unk020c090cB *collectibleScale;
    u8 entryAddend;

    if ((gSceneStateFlags & 0x20) != 0) {
        return;
    }
    collectibleScale = mCollectibleScales;
    for (i = 0; i < 3; i++, collectibleScale++) {
        if ((u8) (gPendingCourseLowBits & (1 << i)) == 0 && GetCurrentCourseLowBit(i) == 0) {
            continue;
        }
        if (mCollectiblePulseIndex[i] == 0) {
            continue;
        }
        entryAddend = 0;
        if (mCollectiblePulseIndex[i] != 0 && (u32) mCollectiblePulseIndex[i] < 11) {
            if (mCollectiblePulseCount[i] == 0) {
                entryAddend = 10;
            }
        }
        AddSubOamEntriesAtEntryPos(i + 11, &gCollectibleEntry, 0, entryAddend, 0, (s32) collectibleScale, 0, NULL, 0,
                                   -gSubBgScrollHorizontal, 0);
    }
    for (j = 0; j < 3; j++) {
        if ((gStarCoinPulseFlags & (1 << j)) != 0) {
            mCollectiblePulseIndex[j] = 1;
            gStarCoinPulseFlags &= ~(1 << j);
            StartSoundId(SE_OBJ_STORE_STAR_COIN, NULL);
        }
    }
}

void SubScreenPanel::DrawBoxAndContent(s32 slot) {
    s32 screenX;
    s32 screenY;
    s32 panelOffsetX;
    s32 contentIndex;
    s32 panelOffsetY;
    s32 subBgScrollHorizontal;
    s32 slotByteOffset;
    u8 entryAddend;
    s32 isLinkSession;

    slotByteOffset = slot * 12;
    panelOffsetX = (PTR_AT(SubScreenPanel, this, slotByteOffset))->mPanelOffset[0].mOffsetX >> 12;
    panelOffsetY = (PTR_AT(SubScreenPanel, this, slotByteOffset))->mPanelOffset[0].mUnk_04 >> 12;
    subBgScrollHorizontal = gSubBgScrollHorizontal;
    screenX = panelOffsetX - subBgScrollHorizontal;
    screenY = -panelOffsetY;
    if (IsBoxActive(slot) == 1) {
        if (mHintTimer[slot] != 0) {
            if ((s32) gBoxStates[slot] <= 3) {
                if (!func_020bd6b4_inline1()) {
                    AddSubOamEntriesAtEntryPos(16, gBoxHintEntries, 0, 0, 0, 0, 0, NULL, 0, screenX, screenY);
                } else {
                    AddSubOamEntriesAtEntryPos(10, gBoxHintAlternateEntries, 0, 0, 0, 0, 0, NULL, 0, screenX, screenY);
                }
            }
        }
    }
    entryAddend = 0;
    if (!func_020bd6b4_inline1()) {
        contentIndex = GetSlotStoredPower(slot);
        if (contentIndex == 0) {
            if (((reg_GX_POWCNT & 0x8000) >> 15) == 0) {
                entryAddend = 6;
            }
        }
    } else {
        contentIndex = GetSlotStoredPower(slot) + 6;
    }
    if (mIsContentShown[slot] != 0 && (s32) gBoxYOffsets[slot] > -192) {
        AddSubOamEntriesAtEntryPos(gBoxContentEntryIndices[contentIndex], gBoxContentEntries[contentIndex], 0,
                                   entryAddend, 0, (s32) ((u8 *) gBoxScales + slotByteOffset), gBoxAngles[slot], NULL,
                                   0, screenX, screenY + gBoxYOffsets[slot]);
    }
    isLinkSession = func_020bd6b4_inline1();
    AddSubOamEntriesAtEntryPos(gBoxFrameEntryIndices[isLinkSession != 0], gBoxFrameEntries[isLinkSession != 0], 0, 0, 0,
                               0, 0, NULL, 0, screenX, screenY);
    if (gStuckWatchMode == 0) {
        return;
    }
    if ((gStuckWatchMode & 0x80) != 0) {
        entryAddend = 2;
    } else {
        entryAddend = 0;
    }
    AddSubOamEntriesAtEntryPos(17, gStuckWatchEntries, 0, entryAddend, 0, 0, 0, NULL, 0, screenX, screenY);
}

void SubScreenPanel::DrawBoxAndProgressBar(s32 slot) {
    DrawBoxAndContent(slot);
    DrawProgressBar(mPanelOffset[slot].mOffsetX >> 12, -(mPanelOffset[slot].mUnk_04 >> 12));
}

void SubScreenPanel::DrawProgressBar(s32 originX, s32 originY) {
    s32 i;
    s32 j;

    if (gCurrentSlot == 0) {
        for (i = 0; i < 2; i++) {
            if (gMenuOpen == 1 || IsDeathStarted(i) != 1 || (gCourseSceneFrames & 4) == 0) {
                DrawPlayerProgressMarker(i, originX, originY);
            }
        }
    } else {
        for (i = 1; i >= 0; i--) {
            if (gMenuOpen == 1 || IsDeathStarted(i) != 1 || (gCourseSceneFrames & 4) == 0) {
                DrawPlayerProgressMarker(i, originX, originY);
            }
        }
    }
    for (j = 0; j < (s32) gProgressMarkerCount; j++) {
        AddSubOamEntriesAtEntryPos(2, gProgressMarkerSourceEntries, 0, 0, 0, 0, 0, NULL, 0,
                                   originX + gProgressMarkerValues[j] * 209 / 4096, originY);
    }
    DrawProgressMarker(originX, originY);
}

void SubScreenPanel::DrawPlayerProgressMarker(s32 slot, s32 originX, s32 originY) {
    s32 markerY;
    s32 slotCharacter;
    s32 markerX;
    s32 progress;
    if (GetObjectBySlot(slot) == NULL) {
        return;
    }
    progress = gSlotProgress[slot];
    if (progress < 0) {
        return;
    }
    markerX = progress * 209 / 4096;
    if (GetSlotCharacter(slot) == 0) {
        markerY = 3;
    } else {
        markerY = -3;
    }
    markerX += originX;
    markerY += originY;
    slotCharacter = GetSlotCharacter(slot);
    AddSubOamEntriesAtEntryPos(slotCharacter, gSlotCharacterMarkerEntries[GetSlotCharacter(slot)], 0, 0, 0, 0, 0, NULL,
                               0, markerX, markerY);
}

void SubScreenPanel::DrawProgressMarker(s32 originX, s32 originY) {
    if (gProgressMarkerPresent == 0) {
        return;
    }
    AddSubOamEntriesAtEntryPos(2, gProgressMarkerSourceEntries, 0, 0, 0, (s32) &mMarkerPulse, 0, NULL, 0,
                               originX + gProgressMarkerValue * 209 / 4096, originY);
}

void SubScreenPanel::DrawButton(s32 slot) {
    AddSubOamEntriesAtEntryPos(11, gSubScreenPanelButtonEntries, 0, mButtonAddend[slot], 0, 0, 0, NULL, 0,
                               mButtonOffset[slot].mOffsetX >> 12, mButtonOffset[slot].mUnk_04 >> 12);
}

s32 ComputeSavedProgressX(void) {
    return gLayoutFiles[1]->mEntries[8].mX + (s32) (gRememberedProgress * 212) / 4096;
}

void SubScreenPanel::AdvanceMosaicTransition() {
    static SubScreenPanelVoidNoArgFn mosaicHandlers[3] = {
        &SubScreenPanel::GrowMosaic, &SubScreenPanel::ReloadBg3ScreenAtFullMosaic, &SubScreenPanel::ShrinkMosaic};

    if (gSubBg3ScreenIndex & 0x80) {
        gSubBg3ScreenIndex &= 0x7f;
        gSaveCache.mUnk_38 = gSubBg3ScreenIndex;
        mMosaicState = 1;
        mMosaicTimer = 1;
        mMosaicLevel = 0;
        ((vu8 *) &reg_G2S_DB_MOSAIC)[0] = 0;
        reg_G2S_DB_BG3CNT = reg_G2S_DB_BG3CNT | 0x40;
    }
    if (mMosaicState == 0) {
        return;
    }
    (this->*mosaicHandlers[mMosaicState - 1])();
}

void SubScreenPanel::GrowMosaic() {
    mMosaicTimer--;
    if (mMosaicTimer != 0) {
        return;
    }
    mMosaicLevel++;
    if (mMosaicLevel == 15) {
        mMosaicState = 2;
        mMosaicTimer = 1;
    } else {
        mMosaicTimer = 1;
    }
    ((vu8 *) &reg_G2S_DB_MOSAIC)[0] = mMosaicLevel | (mMosaicLevel << 4);
}

void SubScreenPanel::ReloadBg3ScreenAtFullMosaic() {
    mMosaicTimer--;
    if (mMosaicTimer != 0) {
        return;
    }
    LoadSubBg3Screen();
    mMosaicState = 3;
    mMosaicTimer = 1;
    StartSoundId(SE_SYS_KABE_CHG, NULL);
}

void SubScreenPanel::ShrinkMosaic() {
    mMosaicTimer--;
    if (mMosaicTimer != 0) {
        return;
    }
    mMosaicLevel--;
    if (mMosaicLevel == 0) {
        mMosaicState = 0;
        reg_G2S_DB_BG3CNT &= ~0x40;
    } else {
        mMosaicTimer = 1;
    }
    ((vu8 *) &reg_G2S_DB_MOSAIC)[0] = mMosaicLevel | mMosaicLevel << 4;
}

void SubScreenPanel::LoadSubBg3Screen() {
    LoadCompressedFileInto(gSubScreenPanelBg3FileIds[gSubBg3ScreenIndex], G2S_GetBG3ScrPtr());
}

u32 SubScreenPanel::IsBoxActive(s32 slot) {
    if (gCurrentKind == 3 && (u8) (gSlotFlags[slot] & 1) != 0 || (reg_GX_POWCNT & 0x8000) >> 15 == 0 ||
        !func_020bd6b4_inline1() && !IsCourseBannerFlagsClear() || (gCourseEndFlags & COURSE_END_SLOT0_BIT) != 0 ||
        (gSceneStateFlags & 0x20) != 0 || gIsChorotankIntroActive != 0 || GetSlotStoredPower(slot) == 0) {
        return 0;
    }
    return 1;
}

void UploadSubObjPalettes(void *panel) {
    if (func_020bd6b4_inline1()) {
        return;
    }
    if (((reg_GX_POWCNT & 0x8000) >> 15) == 0) {
        MIi_CpuCopyFast(gTenPaletteData, SUB_OBJ_PLTT_U8 + 0xa0, 0x20);
        MIi_CpuCopyFast(PTR_AT(u32, gTenPaletteData, 0x80), SUB_OBJ_PLTT_U8 + 0x120, 0xa0);
    } else {
        MIi_CpuCopyFast(gSubObjPaletteData + 0x28, SUB_OBJ_PLTT_U8 + 0xa0, 0x20);
        MIi_CpuCopyFast(gSubObjPaletteData + 0x48, SUB_OBJ_PLTT_U8 + 0x120, 0xa0);
    }
}

void SubScreenPanel::CycleSubBg1ScreenAndPalette() {
    u16 *bg1ScreenCells;
    const u16 *tileTable;
    s32 j;
    s32 i;
    u16 tileTopLeft;
    u16 tileTopRight;
    u16 tileBottomLeft;
    u16 tileBottomRight;
    bg1ScreenCells = SUB_BG1_SCR_U16() + 0x104;
    if (gNodeKind == 12) {
        u16 *cellPtr;
        mTileFrameTimer--;
        if (mTileFrameTimer == 0) {
            mTileFrameIndex++;
            if (mTileFrameIndex == 5) {
                mTileFrameIndex = 0;
            }
            i = (j = 0);
            tileTable = gSubBg1CycleTiles;
            mTileFrameTimer = 6;
            tileTopLeft = tileTable[0];
            tileTopRight = tileTable[1];
            tileBottomLeft = tileTable[2];
            tileBottomRight = tileTable[3];
            do {
                bg1ScreenCells[i] = tileTopLeft + mTileFrameIndex * 2;
                cellPtr = bg1ScreenCells + i;
                cellPtr[1] = tileTopRight + mTileFrameIndex * 2;
                cellPtr[32] = tileBottomLeft + mTileFrameIndex * 2;
                cellPtr[33] = tileBottomRight + mTileFrameIndex * 2;
                cellPtr[8] = (tileTopRight | 0x400) + mTileFrameIndex * 2;
                cellPtr[9] = (tileTopLeft | 0x400) + mTileFrameIndex * 2;
                cellPtr[40] = (tileBottomRight | 0x400) + mTileFrameIndex * 2;
                cellPtr[41] = (tileBottomLeft | 0x400) + mTileFrameIndex * 2;
                j++;
                i = (s32) (i + 14);
            } while (j < 2);
        }
        mPaletteTimer--;
        if (mPaletteTimer != 0) {
            return;
        }
        mPaletteIndex++;
        if (mPaletteIndex == 14) {
            mPaletteTimer = 50;
        } else if (mPaletteIndex == 28) {
            mPaletteTimer = 120;
            mPaletteIndex = 0;
        } else {
            mPaletteTimer = 4;
        }
        MI_CpuCopy8((void *) (gSubBg1PaletteOffsets[mPaletteIndex] + 0x05000500), (void *) (0x05000400 + 0x102), 2);
    }
}

s32 Unk020bde4cA::AdvanceRememberedMarkerOffsetY() {
    s32 stepSquared;
    s32 newValue;
    s32 stepIndex;
    s32 multiplier;

    stepIndex = mRememberedMarkerFrames;
    stepSquared = stepIndex * stepIndex;
    multiplier = (mRememberedMarkerCoefficientIndex == 0) ? 1 : 5;
    newValue = (mRememberedMarkerOffsetY << 12) -
               multiplier * (stepIndex * gRememberedMarkerLinearCoefficients[mRememberedMarkerCoefficientIndex] -
                             stepSquared * 14);
    mRememberedMarkerOffsetY = newValue >> 12;
    if (mRememberedMarkerCoefficientIndex >= 3) {
        return 1;
    }
    if (newValue > 0x4000 && newValue > mRememberedMarkerPrevOffsetYFixed) {
        mRememberedMarkerFrames = 0;
        mRememberedMarkerCoefficientIndex++;
    }
    mRememberedMarkerPrevOffsetYFixed = newValue;
    mRememberedMarkerFrames++;
    return 0;
}

void SubScreenPanel::ResetMarkerPulse() {
    mMarkerPulse.mFirstScale = 0x1000;
    mMarkerPulse.mSecondScale = 0x1000;
    mMarkerPulse.mAngle = 0;
    mMarkerPulse.mPrevMarkerPresent = 0;
    mMarkerPulse.mPulsesRemaining = 7;
}

void SubScreenPanel::AdvanceMarkerPulse() {
    MarkerPulse *pulse;
    u8 progressMarkerPresent;
    u16 angle;
    s32 scale;
    s32 amplitude;
    if (!func_020bd6b4_inline1()) {
        return;
    }
    pulse = &mMarkerPulse;
    progressMarkerPresent = gProgressMarkerPresent;
    if (progressMarkerPresent != 0) {
        if (pulse->mPrevMarkerPresent == 0) {
            ResetMarkerPulse();
        } else if (pulse->mPulsesRemaining != 0) {
            angle = pulse->mAngle;
            pulse->mAngle = angle + 0x666;
            if (angle > 0x8000 && pulse->mAngle < 0x8000) {
                pulse->mPulsesRemaining--;
                if (pulse->mPulsesRemaining == 0) {
                    pulse->mFirstScale = 0x1000;
                    pulse->mSecondScale = 0x1000;
                    pulse->mAngle = 0;
                }
            }
            if (pulse->mPulsesRemaining != 0) {
                angle = pulse->mAngle;
                scale = data_02080304[(u16) ((s16) angle) >> 4 << 1];
                amplitude = (angle < 0x8000) ? (0x1000) : (0x19a);
                scale = (s32) ((s64) amplitude * scale + 0x800 >> 12) + 0x1000;
                pulse->mFirstScale = scale;
                pulse->mSecondScale = scale;
            }
        }
    } else if (pulse->mPrevMarkerPresent != 0) {
        ResetMarkerPulse();
    }
    pulse->mPrevMarkerPresent = progressMarkerPresent;
}
