#include "ov000/code_020bd6b4.h"
#include "registers.h"
#include "ov000/code_020bec0c.h"
#include "ov052/code_021535a0.h"
#include "ov011/code_0212b160.h"
#include "ov010/code_02108bec.h"
#include "ov000/code_020c0140.h"
#include "ov000/code_020c090c.h"
#include "ov000/code_020c0e18.h"
#include "ov000/code_020c4d64.h"
#include "autoload_3/data_02085880.h"
#include "autoload_3/data_0208b4e8.h"
#include "autoload_3/data_02085a04.h"
#include "autoload_3/data_02087650.h"
#include "main/code_02025a44.h"
#include "main/code_02010094.h"
#include "ov052/code_0215c29c.h"
#include "ov054/code_0216f12c_ov054.h"
#include "main/code_02003bf8.h"
#include "main/code_02005230.h"
#include "main/code_02005eb0.h"
#include "main/code_020076ac.h"
#include "main/code_02007f70.h"
#include "main/code_02009560.h"
#include "main/code_0200aed8.h"
#include "main/code_0200da60.h"
#include "main/code_020119e8.h"
#include "main/code_0201e64c.h"
#include "main/code_020204d0.h"
#include "ov000/code_020a25ac.h"
#include "ov000/code_020adc74.h"
#include "ov000/code_020ba98c.h"
#include "code_02060d30.h"
#include "code_02061d7c.h"
#include "code_02063894.h"
#include "code_0205582c.h"
#include "code_02060f04.h"
#include "code_02066e98.h"
#include "ov000/code_020a12dc.h"

static inline SubScreenPanelIndexFn func_ov000_020ca004_inline() {
    return &SubScreenPanel::GrowBoxScaleFromZero;
}

u32 data_ov000_020cc0d4;

static inline SubScreenPanelIndexFn func_ov000_020c9ff4_inline() {
    return &SubScreenPanel::ShrinkButtonScale;
}

static inline SubScreenPanelIndexFn func_ov000_020ca0e4_inline() {
    return &SubScreenPanel::RefreshBoxScaleFromTable;
}

static inline SubScreenPanelIndexFn func_ov000_020ca02c_inline() {
    return &SubScreenPanel::RefreshSlotPanel;
}

static inline SubScreenPanelIndexFn func_ov000_020ca034_inline() {
    return &SubScreenPanel::func_ov000_020bfd38;
}

extern "C" const s32 data_ov000_020c2d88[3] = {0x0, 0x83, 0x42};

static inline SubScreenPanelIndexFn func_ov000_020ca04c_inline() {
    return &SubScreenPanel::AdvanceFadeOutAfterTimer;
}

void *data_ov000_020ca00c[2] = {data_ov054_0216f424, data_ov054_0216f474};

static inline SubScreenPanelIndexFn func_ov000_020ca0ec_inline() {
    return &SubScreenPanel::RefreshBoxScaleFromTable;
}

static inline SubScreenPanelIndexFn func_ov000_020ca08c_inline() {
    return &SubScreenPanel::EnterNextBoxState;
}

static inline SubScreenPanelIndexFn func_ov000_020ca084_inline() {
    return &SubScreenPanel::ResetBoxState;
}

static inline SubScreenPanelIndexFn func_ov000_020ca0dc_inline() {
    return &SubScreenPanel::RefreshBoxScaleFromTable;
}

void *data_ov000_020c9fe4[2] = {data_ov054_0216f374, data_ov052_0215c2dc};

static inline SubScreenPanelIndexFn func_ov000_020ca074_inline() {
    return &SubScreenPanel::EnterBoxResetScaleState;
}

static inline SubScreenPanelIndexFn func_ov000_020c9fd4_inline() {
    return &SubScreenPanel::GrowButtonScale;
}

void *data_ov000_020ca05c[2] = {data_ov052_0215c344, data_ov052_0215c31c};
u32 data_ov000_020cc0d8[2];
void *data_ov000_020ca104[2] = {data_ov054_0216f3d4, data_ov054_0216f3fc};
extern "C" const s32 data_ov000_020c2e38[12] = {0x1, 0x3, 0x8, 0xa, 0xd, 0x10, 0x0, 0x0, 0x2, 0x4, 0x8, 0x10};
extern "C" const u16 data_ov000_020c2d68[4] = {0x80e0, 0x80e1, 0x8100, 0x8101};

static inline SubScreenPanelIndexFn func_ov000_020ca114_inline() {
    return &SubScreenPanel::func_ov000_020bfd88;
}

static inline SubScreenPanelIndexFn func_ov000_020c9fec_inline() {
    return &SubScreenPanel::MoveButtonAfterTimer;
}

static inline SubScreenPanelIndexFn func_ov000_020ca054_inline() {
    return &SubScreenPanel::EnterBoxFallState;
}

static inline SubScreenPanelIndexFn func_ov000_020c9fdc_inline() {
    return &SubScreenPanel::StartIfTouchedOrPressed;
}

static inline SubScreenPanelIndexFn func_ov000_020c9fc4_inline() {
    return &SubScreenPanel::DrawBoxAndProgressBarWrapper;
}

extern "C" const u32 data_ov000_020c2dbc[6] = {0x1099, 0x1088, 0x1089, 0x108b, 0x1081, 0x1085};

static inline SubScreenPanelIndexFn func_ov000_020ca11c_inline() {
    return &SubScreenPanel::func_ov000_020bfd60;
}

static inline SubScreenPanelIndexFn func_ov000_020ca044_inline() {
    return &SubScreenPanel::EnterBoxGrowToNormalState;
}

s32 data_ov000_020cc0f0[2];
extern "C" const u32 data_ov000_020c2d94[5] = {0x755, 0x757, 0x756, 0x758, 0x759};
u32 data_ov000_020cc0e8[2];
extern "C" const u16 data_ov000_020c2d70[6] = {0x1f, 0x1f, 0x1f, 0x1f, 0x1f, 0x0};
extern "C" const s32 data_ov000_020c2dd4[6] = {0x2, 0x9, 0xc, 0xd, 0x10, 0x10};

static inline SubScreenPanelIndexFn func_ov000_020ca0f4_inline() {
    return &SubScreenPanel::DrawBoxProgressAndButton;
}

extern "C" const s32 data_ov000_020c2eb0[18] = {0x3, 0xa,  0xe,  0xf, 0x10, 0x10, 0x3,  0x8,  0xc,
                                                0xe, 0x10, 0x10, 0x8, 0xe,  0xf,  0x10, 0x10, 0x10};
u16 data_ov000_020cc0d0[2];
u8 data_ov000_020cc0b4;
u32 data_ov000_020ca01c[2] = {0xe, 0x3};

static inline SubScreenPanelIndexFn func_ov000_020ca0d4_inline() {
    return &SubScreenPanel::DrawBoxProgressAndScrollSubBgs;
}

static inline SubScreenPanelIndexFn func_ov000_020ca0cc_inline() {
    return &SubScreenPanel::GrowBoxScaleToNormal;
}

static inline SubScreenPanelIndexFn func_ov000_020ca0c4_inline() {
    return &SubScreenPanel::ResetBoxScale;
}

u8 data_ov000_020cc0b8;

static inline SubScreenPanelIndexFn func_ov000_020ca0b4_inline() {
    return &SubScreenPanel::ResetBoxState;
}

static inline SubScreenPanelIndexFn func_ov000_020ca0ac_inline() {
    return &SubScreenPanel::ShrinkBoxScaleToNormal;
}

static inline SubScreenPanelIndexFn func_ov000_020ca0a4_inline() {
    return &SubScreenPanel::AdvanceCurrentSlotFadeOutAfterTimer;
}

extern "C" const s32 data_ov000_020c2ef8[18] = {0x2, 0x6, 0xb,  0xd, 0x10, 0x10, 0x1, 0x3, 0x6,
                                                0x9, 0xd, 0x10, 0x0, 0x0,  0x2,  0x4, 0x8, 0x10};
extern "C" const s32 data_ov000_020c2f40[18] = {0x2, 0x6, 0xb,  0xd, 0x10, 0x10, 0x1, 0x3, 0x6,
                                                0x9, 0xd, 0x10, 0x0, 0x0,  0x2,  0x4, 0x8, 0x10};

static inline SubScreenPanelIndexFn func_ov000_020ca064_inline() {
    return &SubScreenPanel::CreateObjectAndResetBox;
}

static inline SubScreenPanelIndexFn func_ov000_020ca06c_inline() {
    return &SubScreenPanel::EnterBoxShrinkToNormalState;
}

extern "C" const u32 data_ov000_020c2da8[5] = {0x1088, 0x1089, 0x108b, 0x1099, 0x1085};

static inline SubScreenPanelIndexFn func_ov000_020ca09c_inline() {
    return &SubScreenPanel::MoveButtonIn;
}

UnkStruct_020030d8 data_ov000_020cc14c[2];
PlaneVector data_ov000_020cc164[4] = {
    PlaneVector(0x1000, 0x1000),
    PlaneVector(0x10cc, 0xefe),
    PlaneVector(0x1199, 0xe66),
    PlaneVector(0x10cc, 0xefe),
};
extern "C" const s32 data_ov000_020c2e68[18] = {0x3, 0xa,  0xe,  0xf, 0x10, 0x10, 0x3,  0x8,  0xc,
                                                0xe, 0x10, 0x10, 0x8, 0xe,  0xf,  0x10, 0x10, 0x10};

static inline SubScreenPanelIndexFn func_ov000_020ca0fc_inline() {
    return &SubScreenPanel::func_ov000_020bfdb0;
}

extern "C" const u16 data_ov000_020c2d7c[6] = {0x1f, 0x1f, 0x1f, 0x1f, 0x1f, 0x1f};

static inline SubScreenPanelIndexFn func_ov000_020c9fcc_inline() {
    return &SubScreenPanel::RefreshBoxScaleFromTable;
}

extern "C" const s32 data_ov000_020c2e08[12] = {0x3, 0xa, 0xe, 0xf, 0x10, 0x10, 0x8, 0xe, 0xf, 0x10, 0x10, 0x10};
u32 data_ov000_020cc0e0[2];

static inline SubScreenPanelIndexFn func_ov000_020c9ffc_inline() {
    return &SubScreenPanel::EnterNextBoxState;
}

extern "C" const u32 data_ov000_020c2f88[20] = {0x10cc, 0x1198, 0x1264, 0x1330, 0x13fc, 0x14c8, 0x1594,
                                                0x1660, 0x172c, 0x17f8, 0x17f8, 0x172c, 0x1660, 0x1594,
                                                0x14c8, 0x13fc, 0x1330, 0x1264, 0x1198, 0x10cc};

static inline SubScreenPanelIndexFn func_ov000_020ca094_inline() {
    return &SubScreenPanel::StartHintAndEnterNextBoxState;
}

extern "C" const u8 data_ov000_020c2dec[28] = {0x0,  0x4,  0x6,  0x8,  0xa,  0xc,  0xe,  0x10, 0x12, 0x14,
                                               0x16, 0x18, 0x1a, 0x1c, 0x1e, 0x1c, 0x1a, 0x18, 0x16, 0x14,
                                               0x12, 0x10, 0xe,  0xc,  0xa,  0x8,  0x6,  0x4};

static inline SubScreenPanelIndexFn func_ov000_020ca0bc_inline() {
    return &SubScreenPanel::AdvanceBoxFall;
}

static inline BOOL func_020bd6b4_inline1(void) {
    return gLinkSessionKind ? 1 : 0;
}

static inline BOOL func_020bd6b4_inline3(void) {
    return data_ov000_020ca880 == 0;
}

static inline s32 func_020bd6b4_inline2(void) {
    return func_020bd6b4_inline1() ? 2 : 1;
}

static inline BOOL func_020bec0c_inline1(void) {
    return gLinkSessionKind ? 1 : 0;
}

static inline u32 func_ov000_020bf530_inline(void) {
    return gWrapMask;
}

static inline BOOL func_020c01f4_inline1(s32 a) {
    return gTouchDown[a] != 0 && gTouchChanged[a] != 0;
}

static inline BOOL func_020c03c8_inline1(void) {
    return gLinkSessionKind ? 1 : 0;
}

UnkStruct_020c0e18::UnkStruct_020c0e18() {}

UnkStruct_020c0e18::~UnkStruct_020c0e18() {}

void SubScreenPanel::LoadSubScreenGraphics(s32 b) {
    void *p;
    void *q;
    s32 i;
    s32 k;
    u32 m;
    s32 n;

    if (b == gCurrentSlot) {
        reg_G2S_DB_BG0CNT = (reg_G2S_DB_BG0CNT & 0x43) | 0xa00;
        reg_G2S_DB_BG3CNT = (reg_G2S_DB_BG3CNT & 0x43) | 0xb00;
        n = gLinkSessionKind != 0;
        if (n == 0) {
            reg_G2S_DB_BG1CNT = (reg_G2S_DB_BG1CNT & 0x43) | 0x4e00;
            reg_G2S_DB_BG2CNT = (reg_G2S_DB_BG2CNT & 0x43) | 0x4c00;
            LoadCompressedFileInto(FILE_UISTUDIO_D_2D_UI_O_1P_GAME_IN_B_D_NCG_BIN, G2S_GetBG0CharPtr());
            n = data_02085a9c;
            if (n == 13 || n == 14 || (u32) (n - 21) <= 1) {
                LoadCompressedFileInto(FILE_UISTUDIO_D_2D_UI_O_1P_COURSEMAP_BOSS_D_NSC_BIN, G2S_GetBG1ScrPtr());
            } else if (n == 12) {
                LoadCompressedFileInto(FILE_UISTUDIO_D_2D_UI_O_1P_COURSEMAP_OBAKE_D_NSC_BIN, G2S_GetBG1ScrPtr());
                mTileFrameIndex = 0;
                mTileFrameTimer = 6;
                mPaletteIndex = 0;
                mPaletteTimer = 4;
            } else {
                LoadCompressedFileInto(FILE_UISTUDIO_D_2D_UI_O_1P_COURSEMAP_D_NSC_BIN, G2S_GetBG1ScrPtr());
            }
            LoadCompressedFileInto(FILE_UISTUDIO_D_2D_UI_O_1P_GAME_IN_D_NSC_BIN, G2S_GetBG2ScrPtr());
            data_ov000_020cc0b4 = gSaveCache.mUnk_38;
            LoadSubBg3Screen();
            p = LoadCompressedFileToHeap(0x753);
            GXS_LoadBGPltt(p, 0, 0x120);
            FreeBlockIfNotNull(p);
            MI_CpuCopy8(SUB_BG_PLTT_U8 + 0x102, SUB_BG_PLTT_U8 + 0x100, 2);
            Upload1PGameInSubObjGraphics();
        } else {
            reg_G2S_DB_BG1CNT = (reg_G2S_DB_BG1CNT & 0x43) | 0x8e00;
            reg_G2S_DB_BG2CNT = (reg_G2S_DB_BG2CNT & 0x43) | 0x8c00;
            LoadCompressedFileInto(FILE_DAT_2D_D_2D_UI_O_2P_GAME_IN_B_D_NCG_BIN, G2S_GetBG0CharPtr());
            LoadCompressedFileInto(FILE_DAT_2D_D_2D_UI_O_2P_GAME_IN_VSMAP_D_NSC_BIN, G2S_GetBG1ScrPtr());
            LoadCompressedFileInto(FILE_DAT_2D_D_2D_UI_O_2P_GAME_IN_D_NSC_BIN, G2S_GetBG2ScrPtr());
            LoadCompressedFileInto(FILE_DAT_2D_D_2D_UI_O_2P_GAME_IN_KABE_D_NSC_BIN, G2S_GetBG3ScrPtr());
            p = LoadCompressedFileToHeap(FILE_DAT_2D_D_2D_UI_O_2P_GAME_IN_B_D_NCL_BIN);
            GXS_LoadBGPltt(p, 0, 0x40);
            FreeBlockIfNotNull(p);
            q = AcquireHeapFileInActiveSlots(FILE_DAT_2D_UI_O_2P_GAME_IN_D_BNBL, 0);
            func_02004564(0, (Unk02003bf8E *) AcquireHeapFileInActiveSlots(FILE_DAT_2D_UI_O_2P_GAME_IN_D_BNCL, 0), q);
            LoadCompressedFileInto(FILE_DAT_2D_UI_O_2P_GAME_IN_D_NCG_BIN, SUB_OBJ_VRAM_PTR);
            LoadCompressedFileInto(FILE_DAT_2D_D_2D_UI_O_2P_GAME_IN_O_UD_NCL_BIN, SUB_OBJ_PLTT_PTR);
        }
        MI_CpuFill8(SUB_BG1_SCR_U8() + 0x800, 0, 0x800);
        MI_CpuFill8(SUB_BG2_SCR_U8() + 0x800, 0, 0x800);
        reg_GXS_DB_DISPCNT = (reg_GXS_DB_DISPCNT & 0xffcfffef) | 0x10;
        if ((data_02085acc & 0x20) != 0 || data_02085a9c == 16) {
            reg_GXS_DB_DISPCNT = (reg_GXS_DB_DISPCNT & ~0x1f00) | 0x1c00;
        } else {
            reg_GXS_DB_DISPCNT = (reg_GXS_DB_DISPCNT & ~0x1f00) | 0x1e00;
        }
    }
    data_ov000_020cc0e0[b] = 0;
    m = AdvanceRandomAndSetCaller();
    m = ((m & 0x7fff) * 90) >> 15;
    data_ov000_020cc0e8[b] = m;
    func_ov000_020a8de8_inline(data_ov000_020cc14c[b], 0x1000, 0x1000);
    data_ov000_020cc0d0[b] = 0;
    mHintTimer[b] = 0;
    data_ov000_020cc0d8[b] = 0;
    mFallRate[b] = 0;
    k = 0;
    for (i = 0; i < 3; i++) {
        mCollectibleScales[i].mUnk_04 = 0x1000;
        mCollectibleScales[i].mUnk_08 = 0x1000;
        mCollectiblePulseCount[i] = 0;
        if ((u8) (data_02085a2c & (1 << i)) != 0 || GetCurrentCourseLowBit(i) != 0) {
            mCollectiblePulseIndex[i] = 0xff;
        } else {
            mCollectiblePulseIndex[i] = k;
        }
    }
    data_ov000_020cc0b8 = 0;
    if (IsRememberedCourseCurrent() != 0) {
        mUnk_73 = 2;
    } else {
        mUnk_73 = 0;
    }
    data_ov000_020cc0d4 = 0;
    mButtonState[b] = 0;
    n = 0;
    if (gLinkSessionKind != 0) {
        n = 1;
    }
    if (n != 0) {
        mInitialWins[b] = gWinsBySlot[b];
    } else {
        mInitialWins[b] = 0;
    }
    mIsContentShown[b] = 1;
    mPanelOffset[b].mUnk_00 = 0;
    mPanelOffset[b].mUnk_04 = 0;
    mButtonOffset[b].mUnk_00 = 0x100000;
    mButtonOffset[b].mUnk_04 = 0;
    MI_CpuFill8(&mButtonOffset[1].mUnk_08, 0, 4);
    mUnk_b2[0] = 0;
    mUnk_b2[1] = 0xfb;
    ResetMarkerPulse();
}

void SubScreenPanel::AdvanceButtonState(s32 b) {
    static SubScreenPanelIndexFn v1[8] = {func_ov000_020ca02c_inline(), func_ov000_020c9fec_inline(),
                                          func_ov000_020ca09c_inline(), func_ov000_020c9fdc_inline(),
                                          func_ov000_020c9fd4_inline(), func_ov000_020c9ff4_inline(),
                                          func_ov000_020ca04c_inline(), func_ov000_020ca0a4_inline()};

    (this->*v1[mButtonState[b]])(b);
}

void SubScreenPanel::RefreshSlotPanel(s32 b) {
    u8 v1;
    u8 v2;
    SlotPlayer *v3;
    s32 v4;
    s32 v5;
    BOOL v6;

    if (!func_020c03c8_inline1()) {
        WriteDecimalDigitTiles(gScoreDigitEntries, data_ov054_0216f554, GetScore(b), 8, 1);
        WriteDecimalDigitTiles((OamSourceEntry *) data_ov000_020ca00c[data_02085a50], data_ov054_0216f554,
                               func_02020570(b), 2, 3);
    } else {
        v1 = gWinsBySlot[b];
        v2 = gWinsBySlot[b ^ 1];
        if (v1 != mInitialWins[b] || v2 != mInitialWins[b ^ 1]) {
            v4 = GetGoalWinCount();
            if (v1 == v4 || v2 == v4) {
                mButtonState[b] = SUB_SCREEN_PANEL_BUTTON_STATE_CURRENT_SLOT_FADE_OUT_AFTER_TIMER;
                mButtonOffset[1].mUnk_08H[b] = 300;
                return;
            }
            mButtonState[b] = SUB_SCREEN_PANEL_BUTTON_STATE_MOVE_BUTTON_AFTER_TIMER;
            mButtonOffset[1].mUnk_08H[b] = 180;
            if (data_ov000_020cc0e0[b] != 0) {
                mIsContentShown[b] = 0;
            }
            return;
        }
    }
    if (gSlotProgress[b] >= 0) {
        data_ov000_020cc0f0[b] = gSlotProgress[b];
    }
    AdvanceMarkerPulse();
    AdvanceBoxState(b);
    RefreshDigitsAndCollectibleScales(b);
    if (b == 0) {
        AdvanceMosaicTransition();
    }
    UploadSubObjPalettes(this);
    CycleSubBg1ScreenAndPalette();
    if (func_020c01f4_inline1(b) == 0) {
        return;
    }
    v5 = RectTableFindContaining(data_02085884[1], gTouchX[b], gTouchY[b]);
    v6 = func_020c03c8_inline1();
    if (v6 == 0 && v5 != 0) {
        return;
    }
    if (v6 != 0 && v5 != 0) {
        return;
    }
    v3 = GetObjectBySlot(b);
    if (IsBoxActive(b) == 0 || v3->func_v64() == 0) {
        if (func_020c01f4_inline1(b) == 0) {
            return;
        }
        if (((reg_GX_POWCNT & 0x8000) >> 15) != 1) {
            return;
        }
        if ((data_ov000_020ca8c0 & 1) != 0) {
            return;
        }
        if (func_020c03c8_inline1()) {
            if (b != gOwnParticipantIndex) {
                return;
            }
        }
        StartSoundId(SE_SYS_WARNING, 0);
        return;
    }
    if ((s32) data_ov000_020cc0e0[b] > 3) {
        return;
    }
    v4 = GetSlotStoredPower(b);
    if (v3 == 0) {
        return;
    }
    {
        Vector *v7 = &v3->mPos;
        Vector l(*v7);

        v4 = v4 - 1;
        mCreateKind[b] = data_ov000_020c2d70[v4];
        mCreateParam[b] = data_ov000_020c2da8[v4] | ((b & 1) << 16);
        mCreateX[b] = l.x;
        mCreateY[b] = -0x20000 - gViewTop[b];
        v5 = gCurrentSlot;
        data_ov000_020cc0e0[b] = 4;
        data_ov000_020cc0e8[b] = 5;
        if (b == v5) {
            StartSoundId(SE_SYS_STOCK_ITEM_USE, 0);
        }
    }
}

void SubScreenPanel::MoveButtonAfterTimer(s32 b) {
    s16 *q;

    if ((u8) (gScreenTransitionHolder.mScreenTransition.mLevelFlags[b] & SCREEN_TRANSITION_LEVEL_FLAGS_BUSY_OR_ENDED) ==
            0 &&
        (u8) (gScreenTransitionHolder.mScreenTransition.mLevelFlags[b ^ 1] &
              SCREEN_TRANSITION_LEVEL_FLAGS_BUSY_OR_ENDED) == 0) {
        q = &mButtonOffset[1].mUnk_08H[b];
        if (*q > 0) {
            *q = *q - 1;
        }
        if (*q == 0) {
            if (ApproachTargetValueByFraction(&mPanelOffset[b].mUnk_04, -0x100000, 0x200, 0x14000, 0x3000) == 0) {
                mButtonState[b] = SUB_SCREEN_PANEL_BUTTON_STATE_MOVE_BUTTON_IN;
            }
        }
    }
    AdvanceMarkerPulse();
}

void SubScreenPanel::MoveButtonIn(s32 b) {
    if (ApproachTargetValueByFraction(&mButtonOffset[b].mUnk_00, 0, 0x400, 0x28000, 0x5000) == 0) {
        mButtonState[b] = SUB_SCREEN_PANEL_BUTTON_STATE_START_IF_TOUCHED_OR_PRESSED;
    }
}

void SubScreenPanel::StartIfTouchedOrPressed(s32 b) {
    s32 v1 = 0;

    if (b != gCurrentSlot) {
        return;
    }
    if (func_020c01f4_inline1(0)) {
        if (RectTableFindContaining(data_02085884[1], gTouchX[0], gTouchY[0]) == 1) {
            v1 = 1;
        }
    } else if ((data_02087650[0].mPressedBits & 1) != 0) {
        v1 = 1;
    }
    if (v1 == 0) {
        return;
    }
    mButtonState[b] = SUB_SCREEN_PANEL_BUTTON_STATE_GROW_BUTTON_SCALE;
    mButtonOffset[1].mUnk_08H[b] = 3;
    if (b == 0) {
        mUnk_b2[b] = 3;
    }
    StartSoundId(SE_SYS_DECIDE, 0);
}

void SubScreenPanel::GrowButtonScale(s32 b) {
    s32 v1 = (3 - mButtonOffset[1].mUnk_08H[b]) << 12;

    mButtonOffset[b].mUnk_00 = v1;
    mButtonOffset[b].mUnk_04 = v1;
    mButtonOffset[1].mUnk_08H[b]--;
    if (mButtonOffset[1].mUnk_08H[b] == 0) {
        mButtonState[b] = SUB_SCREEN_PANEL_BUTTON_STATE_SHRINK_BUTTON_SCALE;
        mButtonOffset[1].mUnk_08H[b] = 3;
    }
}

void SubScreenPanel::ShrinkButtonScale(s32 b) {
    s32 v1 = mButtonOffset[1].mUnk_08H[b] << 12;

    mButtonOffset[b].mUnk_00 = v1;
    mButtonOffset[b].mUnk_04 = v1;
    mButtonOffset[1].mUnk_08H[b]--;
    if (mButtonOffset[1].mUnk_08H[b] == 0) {
        mButtonState[b] = SUB_SCREEN_PANEL_BUTTON_STATE_FADE_OUT_AFTER_TIMER;
        mButtonOffset[1].mUnk_08H[b] = 30;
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

void func_ov000_020bffdc(s32 a, u32 b) {
    SetSlotStoredPower(a, b);
    data_ov000_020cc0e8[a] = 15;
    data_ov000_020cc0e0[a] = 8;
    func_ov000_020a8de8_inline(data_ov000_020cc14c[a], 0x1333 - data_ov000_020cc0e8[a] * 0x133,
                               0x1333 - data_ov000_020cc0e8[a] * 0x133);
    data_ov000_020cc0d0[a] = 0;
    data_ov000_020cc0d8[a] = 0;
    if (a == gCurrentSlot) {
        StartSoundId(SE_SYS_STOCK_ITEM, 0);
    }
}

static inline SubScreenPanelIndexFn func_ov000_020ca03c_inline() {
    return &SubScreenPanel::DrawPanelOrBoxAndProgressBar;
}

void SubScreenPanel::DrawByButtonState(s32 b) {
    static SubScreenPanelIndexFn v1[8] = {func_ov000_020ca03c_inline(), func_ov000_020ca0d4_inline(),
                                          func_ov000_020ca0f4_inline(), func_ov000_020ca0fc_inline(),
                                          func_ov000_020ca114_inline(), func_ov000_020ca11c_inline(),
                                          func_ov000_020ca034_inline(), func_ov000_020c9fc4_inline()};

    if (b != gCurrentSlot) {
        return;
    }
    (this->*v1[mButtonState[b]])(b);
}

void SubScreenPanel::DrawPanelOrBoxAndProgressBar(s32 b) {
    if (!func_020bec0c_inline1()) {
        DrawPanel(b);
        return;
    }
    DrawBoxAndProgressBar(b);
}

void SubScreenPanel::DrawBoxProgressAndScrollSubBgs(s32 b) {
    s32 v1;
    s32 v2;

    v1 = mPanelOffset[b].mUnk_00 >> 12;
    v2 = mPanelOffset[b].mUnk_04 >> 12;
    DrawBoxAndProgressBar(b);
    RequestSubBgScroll(0, v1, v2);
    RequestSubBgScroll(1, v1, v2);
    RequestSubBgScroll(2, v1, v2);
}

void SubScreenPanel::DrawBoxProgressAndButton(s32 b) {
    DrawBoxAndProgressBar(b);
    DrawButton(b);
}

void SubScreenPanel::func_ov000_020bfdb0(s32 b) {
    DrawBoxAndProgressBar(b);
    DrawButton(b);
}

void SubScreenPanel::func_ov000_020bfd88(s32 b) {
    DrawBoxAndProgressBar(b);
    DrawButton(b);
}

void SubScreenPanel::func_ov000_020bfd60(s32 b) {
    DrawBoxAndProgressBar(b);
    DrawButton(b);
}

void SubScreenPanel::func_ov000_020bfd38(s32 b) {
    DrawBoxAndProgressBar(b);
    DrawButton(b);
}

void SubScreenPanel::DrawBoxAndProgressBarWrapper(s32 b) {
    DrawBoxAndProgressBar(b);
}

u32 SubScreenPanel::ComputePackedDigits(u32 b) {
    u32 v1;
    s32 i;
    s32 k;

    v1 = 0;
    for (i = 0, k = 7; i < 7; i++, k--) {
        if (b >= gDecimalPlaceValues[i]) {
            reg_CP_DIVCNT = 0;
            reg_CP_DIV_NUMER_L = b;
            reg_CP_DIV_DENOM = gDecimalPlaceValues[i];
            while ((reg_CP_DIVCNT & 0x8000) != 0) {
            }
            v1 |= reg_CP_DIV_RESULT_L << (k * 4);
            b = reg_CP_DIVREM_RESULT_L;
        }
    }
    return v1 | b;
}

u8 SubScreenPanel::ComputeDigitCount(u32 b) {
    u8 v1;
    s32 i;

    v1 = 1;
    for (i = 6; i >= 0; i--) {
        if (b < gDecimalPlaceValues[i]) {
            return v1;
        }
        v1++;
    }
    return v1;
}

static inline SubScreenPanelIndexFn func_ov000_020ca014_inline() {
    return &SubScreenPanel::ShrinkBoxScaleFromNormal;
}

void SubScreenPanel::AdvanceBoxState(s32 b) {
    static SubScreenPanelIndexFn v1[10] = {func_ov000_020c9fcc_inline(), func_ov000_020ca0ec_inline(),
                                           func_ov000_020ca0e4_inline(), func_ov000_020ca0dc_inline(),
                                           func_ov000_020ca014_inline(), func_ov000_020ca0cc_inline(),
                                           func_ov000_020ca0c4_inline(), func_ov000_020ca0bc_inline(),
                                           func_ov000_020ca004_inline(), func_ov000_020ca0ac_inline()};
    static SubScreenPanelIndexFn v2[10] = {func_ov000_020c9ffc_inline(), func_ov000_020ca094_inline(),
                                           func_ov000_020ca08c_inline(), func_ov000_020ca084_inline(),
                                           func_ov000_020ca044_inline(), func_ov000_020ca074_inline(),
                                           func_ov000_020ca054_inline(), func_ov000_020ca064_inline(),
                                           func_ov000_020ca06c_inline(), func_ov000_020ca0b4_inline()};

    (this->*v1[data_ov000_020cc0e0[b]])(b);
    if (GetSlotStoredPower(b) == 0) {
        return;
    }
    if (data_ov000_020cc0e8[b] == 0) {
        (this->*v2[data_ov000_020cc0e0[b]])(b);
    } else {
        data_ov000_020cc0e8[b]--;
    }
    if (mHintTimer[b] != 0) {
        mHintTimer[b]--;
    }
}

void SubScreenPanel::RefreshBoxScaleFromTable(s32 b) {
    PlaneVector *p;

    if (IsBoxActive(b) == 0) {
        data_ov000_020cc14c[b].mX = data_ov000_020cc164[0].mX;
        data_ov000_020cc14c[b].mY = (s32) data_ov000_020cc164[0].mY;
        return;
    }
    p = &data_ov000_020cc164[data_ov000_020cc0e0[b]];
    data_ov000_020cc14c[b].mX = p->mX;
    data_ov000_020cc14c[b].mY = (s32) p->mY;
}

void SubScreenPanel::ShrinkBoxScaleFromNormal(s32 b) {
    s32 v1;

    v1 = 0xccc + data_ov000_020cc0e8[b] * 164;
    data_ov000_020cc14c[b].mX = v1;
    data_ov000_020cc14c[b].mY = v1;
}

void SubScreenPanel::GrowBoxScaleToNormal(s32 b) {
    s32 v1;

    v1 = 0x1000 - data_ov000_020cc0e8[b] * 164;
    data_ov000_020cc14c[b].mX = v1;
    data_ov000_020cc14c[b].mY = v1;
}

void SubScreenPanel::ResetBoxScale(s32 b) {
    data_ov000_020cc14c[b].mX = 0x1000;
    data_ov000_020cc14c[b].mY = 0x1000;
}

void SubScreenPanel::AdvanceBoxFall(s32 b) {
    s32 v1;
    v1 = mFallRate[b];
    if (v1 < 0) {
        v1 = -v1;
    }
    data_ov000_020cc0d0[b] += v1 * -0x600;
    if (mFallRate[b] > -16) {
        mFallRate[b]--;
    }
    data_ov000_020cc0d8[b] -= 16;
}

void SubScreenPanel::GrowBoxScaleFromZero(s32 b) {
    s32 v1;

    v1 = 0x1333 - data_ov000_020cc0e8[b] * 0x133;
    data_ov000_020cc14c[b].mX = v1;
    data_ov000_020cc14c[b].mY = v1;
}

void SubScreenPanel::ShrinkBoxScaleToNormal(s32 b) {
    s32 v1;

    v1 = data_ov000_020cc0e8[b] * 163 + 0x1000;
    data_ov000_020cc14c[b].mX = v1;
    data_ov000_020cc14c[b].mY = v1;
}

void SubScreenPanel::EnterNextBoxState(s32 b) {
    data_ov000_020cc0e8[b] = 2;
    data_ov000_020cc0e0[b] += 1;
}

void SubScreenPanel::StartHintAndEnterNextBoxState(s32 b) {
    if (b == gCurrentSlot) {
        mHintTimer[b] = 60;
    }
    EnterNextBoxState(b);
}

void SubScreenPanel::ResetBoxState(s32 b) {
    data_ov000_020cc0e0[b] = 0;
    data_ov000_020cc0e8[b] = ((AdvanceRandomAndSetCaller() & 0x7fff) * 41 >> 15) + 90;
    data_ov000_020cc0d0[b] = 0;
    data_ov000_020cc0d8[b] = 0;
    mFallRate[b] = 0;
}

void SubScreenPanel::EnterBoxGrowToNormalState(s32 b) {
    data_ov000_020cc0e8[b] = 5;
    data_ov000_020cc0e0[b] = 5;
}

void SubScreenPanel::EnterBoxResetScaleState(s32 b) {
    data_ov000_020cc0e8[b] = 0;
    data_ov000_020cc0e0[b] = 6;
}

void SubScreenPanel::EnterBoxFallState(s32 b) {
    data_ov000_020cc0e8[b] = 21;
    mFallRate[b] = -1;
    data_ov000_020cc0e0[b] = 7;
}

void SubScreenPanel::CreateObjectAndResetBox(s32 b) {
    Vector v1(0, 0, 0);
    s32 a;
    u32 c;
    v1.x = mCreateX[b] & func_ov000_020bf530_inline();
    v1.y = mCreateY[b];
    CreateWithStartValues(mCreateKind[b], mCreateParam[b], &v1, 0, 0, 0);
    SetSlotStoredPower(b, 0);
    data_ov000_020cc14c[b].mX = data_ov000_020cc164[0].mX;
    c = data_ov000_020cc164[0].mY;
    c = (s32) c;
    a = c;
    a = (data_ov000_020cc14c[b].mY = a);
    data_ov000_020cc14c[b].mY = a;
    ResetBoxState(b);
}

void SubScreenPanel::EnterBoxShrinkToNormalState(s32 b) {
    data_ov000_020cc0e8[b] = 5;
    data_ov000_020cc0e0[b] = 9;
}

void SubScreenPanel::RefreshDigitsAndCollectibleScales(s32 b) {
    s32 v1;
    s32 v2;
    s32 i;

    v1 = func_02020570(b);
    mLivesDigits[b] = ComputePackedDigits(v1);
    mLivesDigitCount[b] = ComputeDigitCount(v1);
    v1 = GetScore(b);
    mScoreDigits[b] = ComputePackedDigits(v1);
    mScoreDigitCount[b] = ComputeDigitCount(v1);
    for (i = 0; i < 3; i++) {
        if ((u8) (data_02085a2c & (1 << i)) == 0 && GetCurrentCourseLowBit(i) == 0) {
            continue;
        }
        if (mCollectiblePulseIndex[i] == 0 || mCollectiblePulseIndex[i] == 0xff) {
            continue;
        }
        v2 = data_ov000_020c2f88[mCollectiblePulseIndex[i]];
        mCollectibleScales[i].mUnk_04 = v2;
        mCollectibleScales[i].mUnk_08 = v2;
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
        thresholds = data_ov000_020c2dd4;
    } else if ((s32) GetCollectedCoinCount(slotIndex) > (s32) GetCollectedCoinCount(i)) {
        switch (GetGoalCount()) {
            case 3:
                thresholds = data_ov000_020c2e08;
                if (coinDifference >= 2) {
                    thresholds += 6;
                }
                break;

            case 5:
                thresholds = data_ov000_020c2e68;
                if (coinDifference >= 2) {
                    if (coinDifference == 2) {
                        thresholds += 6;
                    } else {
                        thresholds += 12;
                    }
                }
                break;

            case 10:
                thresholds = data_ov000_020c2eb0;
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
                thresholds = data_ov000_020c2e38;
                if (coinDifference >= 2) {
                    thresholds += 6;
                }
                break;

            case 5:
                thresholds = data_ov000_020c2ef8;
                if (coinDifference >= 2) {
                    if (coinDifference == 2) {
                        thresholds += 6;
                    } else {
                        thresholds += 12;
                    }
                }
                break;

            case 10:
                thresholds = data_ov000_020c2f40;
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
        if (data_02085a08 != 0 || GetEntryArchiveIndex() == 4) {
            i = 4;
        }
    }
    CreateWithStartValues(data_ov000_020c2d7c[i], data_ov000_020c2dbc[i] | (slotIndex & 1) << 16, &createPos, 0, 0, 0);
    StartSoundId(SE_SYS_STOCK_ITEM_USE, 0);
}

void SubScreenPanel::DrawPanel(s32 b) {
    if ((s32) gSelectionScreenState >= 2 && (s32) gSelectionScreenState <= 9) {
        return;
    }
    DrawBoxAndContent(b);
    func_ov000_020beef0();
    if (data_02085a9c != 12 && data_02085a9c != 16 && (data_02085acc & 0x20) == 0) {
        DrawAndAdvanceProgressMarkers();
    }
    DrawLivesDigits();
    DrawScoreDigits();
    DrawCollectiblesAndStartPulses();
}

void SubScreenPanel::func_ov000_020beef0() {
    if (data_02085a9c == 21) {
        AddSubOamEntriesAtEntryPos(4, (data_ov000_020ca1b0 + 1)[gSaveCache.mWorldIndex], 0, 0, 0, 0, 0, 0, 0,
                                   -gSubBgScrollHorizontal, 0);
        AddSubOamEntriesAtEntryPos(5, data_ov000_020ca1b0[data_02085a9c], 0, 0, 0, 0, 0, 0, 0, -gSubBgScrollHorizontal,
                                   0);
        AddSubOamEntriesAtEntryPos(3, data_ov054_0216f354, 0, 0, 0, 0, 0, 0, 0, -gSubBgScrollHorizontal, 0);
    } else {
        AddSubOamEntriesAtEntryPos(1, (data_ov000_020ca1b0 + 1)[gSaveCache.mWorldIndex], 0, 0, 0, 0, 0, 0, 0,
                                   -gSubBgScrollHorizontal, 0);
        AddSubOamEntriesAtEntryPos(2, data_ov000_020ca1b0[data_02085a9c], 0, 0, 0, 0, 0, 0, 0, -gSubBgScrollHorizontal,
                                   0);
        AddSubOamEntriesAtEntryPos(0, data_ov054_0216f354, 0, 0, 0, 0, 0, 0, 0, -gSubBgScrollHorizontal, 0);
    }
}

void SubScreenPanel::DrawAndAdvanceProgressMarkers() {
    s32 markerMask;
    s32 slotMarkerX;
    s32 savedMarkerX;

    markerMask = -1;
    if (gSlotProgress[0] < 0) {
        slotMarkerX = data_ov000_020cc0f0[0] * 212 / 4096;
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
    if ((markerMask & data_02088bd4) != 0) {
        AddSubOamEntriesAtEntryPos(7, data_ov000_020ca104[data_02085a50], 0, 0, 0, 0, 0, 0, 0,
                                   slotMarkerX - gSubBgScrollHorizontal, 6);
    }
    if (IsRememberedCourseCurrent() == 0) {
        return;
    }
    savedMarkerX = (s32) (gRememberedProgress * 212) / 4096;
    switch (mUnk_73) {
        case 2:
            AddSubOamEntriesAtEntryPos(8, &data_ov054_0216f164, 0, 0, 0, 0, 0, 0, 0,
                                       savedMarkerX - gSubBgScrollHorizontal, 4);
            break;
        case 0:
            if (data_ov000_020cc0d4 == 0) {
                return;
            }
            mUnk_73 = 1;
            mUnk_04 = -0x52000;
            mUnk_0c = -0x52;
            mUnk_08 = 0;
            mUnk_74 = 0;
            break;
        case 1:
            AddSubOamEntriesAtEntryPos(8, &data_ov054_0216f164, 0, 0, 0, 0, 0, 0, 0,
                                       savedMarkerX - gSubBgScrollHorizontal, mUnk_0c);
            if (((Unk020bde4cA *) this)->func_ov000_020bde4c() != 0) {
                mUnk_73 = 2;
                data_ov000_020cc0d4 = 0;
            }
            break;
    }
}

void SubScreenPanel::DrawLivesDigits() {
    AddSubOamEntriesAtEntryPos(6, data_ov000_020ca00c[data_02085a50], 0, 0, 0, 0, 0, 0, 0, -gSubBgScrollHorizontal, 0);
}

void SubScreenPanel::DrawScoreDigits() {
    AddSubOamEntriesAtEntryPos(10, gScoreDigitEntries, 0, 0, 0, 0, 0, 0, 0, -gSubBgScrollHorizontal, 0);
}

void SubScreenPanel::DrawCollectiblesAndStartPulses() {
    s32 i;
    s32 j;
    Unk020c090cB *p;
    u8 v1;

    if ((data_02085acc & 0x20) != 0) {
        return;
    }
    p = mCollectibleScales;
    for (i = 0; i < 3; i++, p++) {
        if ((u8) (data_02085a2c & (1 << i)) == 0 && GetCurrentCourseLowBit(i) == 0) {
            continue;
        }
        if (mCollectiblePulseIndex[i] == 0) {
            continue;
        }
        v1 = 0;
        if (mCollectiblePulseIndex[i] != 0 && (u32) mCollectiblePulseIndex[i] < 11) {
            if (mCollectiblePulseCount[i] == 0) {
                v1 = 10;
            }
        }
        AddSubOamEntriesAtEntryPos(i + 11, &data_ov054_0216f13c, 0, v1, 0, (s32) p, 0, 0, 0, -gSubBgScrollHorizontal,
                                   0);
    }
    for (j = 0; j < 3; j++) {
        if ((data_ov000_020cc0b8 & (1 << j)) != 0) {
            mCollectiblePulseIndex[j] = 1;
            data_ov000_020cc0b8 &= ~(1 << j);
            StartSoundId(SE_OBJ_STORE_STAR_COIN, 0);
        }
    }
}

void SubScreenPanel::DrawBoxAndContent(s32 b) {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 k;
    u8 w;
    s32 e;

    k = b * 12;
    v3 = (PTR_AT(SubScreenPanel, this, k))->mPanelOffset[0].mUnk_00 >> 12;
    v4 = (PTR_AT(SubScreenPanel, this, k))->mPanelOffset[0].mUnk_04 >> 12;
    v5 = gSubBgScrollHorizontal;
    v1 = v3 - v5;
    v2 = -v4;
    if (IsBoxActive(b) == 1) {
        if (mHintTimer[b] != 0) {
            if ((s32) data_ov000_020cc0e0[b] <= 3) {
                if (!func_020bd6b4_inline1()) {
                    AddSubOamEntriesAtEntryPos(16, data_ov054_0216f3b4, 0, 0, 0, 0, 0, 0, 0, v1, v2);
                } else {
                    AddSubOamEntriesAtEntryPos(10, data_ov052_0215c2fc, 0, 0, 0, 0, 0, 0, 0, v1, v2);
                }
            }
        }
    }
    w = 0;
    if (!func_020bd6b4_inline1()) {
        v3 = GetSlotStoredPower(b);
        if (v3 == 0) {
            if (((reg_GX_POWCNT & 0x8000) >> 15) == 0) {
                w = 6;
            }
        }
    } else {
        v3 = GetSlotStoredPower(b) + 6;
    }
    if (mIsContentShown[b] != 0 && (s32) data_ov000_020cc0d8[b] > -192) {
        AddSubOamEntriesAtEntryPos(data_ov000_020ca180[v3], data_ov000_020ca150[v3], 0, w, 0,
                                   (s32) ((u8 *) data_ov000_020cc14c + k), data_ov000_020cc0d0[b], 0, 0, v1,
                                   v2 + data_ov000_020cc0d8[b]);
    }
    e = func_020bd6b4_inline1();
    AddSubOamEntriesAtEntryPos(data_ov000_020ca01c[e != 0], data_ov000_020c9fe4[e != 0], 0, 0, 0, 0, 0, 0, 0, v1, v2);
    if (gStuckWatchMode == 0) {
        return;
    }
    if ((gStuckWatchMode & 0x80) != 0) {
        w = 2;
    } else {
        w = 0;
    }
    AddSubOamEntriesAtEntryPos(17, data_ov054_0216f1c4, 0, w, 0, 0, 0, 0, 0, v1, v2);
}

void SubScreenPanel::DrawBoxAndProgressBar(s32 b) {
    DrawBoxAndContent(b);
    DrawProgressBar(mPanelOffset[b].mUnk_00 >> 12, -(mPanelOffset[b].mUnk_04 >> 12));
}

void SubScreenPanel::DrawProgressBar(s32 b, s32 c) {
    s32 i;
    s32 j;

    if (gCurrentSlot == 0) {
        for (i = 0; i < 2; i++) {
            if (gMenuOpen == 1 || IsDeathStarted(i) != 1 || (data_02088bd4 & 4) == 0) {
                DrawPlayerProgressMarker(i, b, c);
            }
        }
    } else {
        for (i = 1; i >= 0; i--) {
            if (gMenuOpen == 1 || IsDeathStarted(i) != 1 || (data_02088bd4 & 4) == 0) {
                DrawPlayerProgressMarker(i, b, c);
            }
        }
    }
    for (j = 0; j < (s32) gProgressMarkerCount; j++) {
        AddSubOamEntriesAtEntryPos(2, data_ov052_0215c2ac, 0, 0, 0, 0, 0, 0, 0,
                                   b + gProgressMarkerValues[j] * 209 / 4096, c);
    }
    DrawProgressMarker(b, c);
}

void SubScreenPanel::DrawPlayerProgressMarker(s32 b, s32 c, s32 d) {
    s32 v3;
    s32 v4;
    s32 v2;
    s32 v1;
    if (GetObjectBySlot(b) == 0) {
        return;
    }
    v1 = gSlotProgress[b];
    if (v1 < 0) {
        return;
    }
    v2 = v1 * 209 / 4096;
    if (GetSlotCharacter(b) == 0) {
        v3 = 3;
    } else {
        v3 = -3;
    }
    v2 += c;
    v3 += d;
    v4 = GetSlotCharacter(b);
    AddSubOamEntriesAtEntryPos(v4, data_ov000_020ca05c[GetSlotCharacter(b)], 0, 0, 0, 0, 0, 0, 0, v2, v3);
}

void SubScreenPanel::DrawProgressMarker(s32 b, s32 c) {
    if (gProgressMarkerPresent == 0) {
        return;
    }
    AddSubOamEntriesAtEntryPos(2, data_ov052_0215c2ac, 0, 0, 0, (s32) &mMarkerPulse, 0, 0, 0,
                               b + gProgressMarkerValue * 209 / 4096, c);
}

void SubScreenPanel::DrawButton(s32 b) {
    AddSubOamEntriesAtEntryPos(11, data_ov052_0215c36c, 0, mUnk_b2[b], 0, 0, 0, 0, 0, mButtonOffset[b].mUnk_00 >> 12,
                               mButtonOffset[b].mUnk_04 >> 12);
}

s32 ComputeSavedProgressX(void) {
    return data_0208588c[1]->mEntries[8].mX + (s32) (gRememberedProgress * 212) / 4096;
}

void SubScreenPanel::AdvanceMosaicTransition() {
    static Unk020be378Fn v1[3] = {&SubScreenPanel::GrowMosaic, &SubScreenPanel::ReloadBg3ScreenAtFullMosaic,
                                  &SubScreenPanel::ShrinkMosaic};

    if (data_ov000_020cc0b4 & 0x80) {
        data_ov000_020cc0b4 &= 0x7f;
        gSaveCache.mUnk_38 = data_ov000_020cc0b4;
        mMosaicState = 1;
        mMosaicTimer = 1;
        mMosaicLevel = 0;
        ((vu8 *) &reg_G2S_DB_MOSAIC)[0] = 0;
        reg_G2S_DB_BG3CNT = reg_G2S_DB_BG3CNT | 0x40;
    }
    if (mMosaicState == 0) {
        return;
    }
    (this->*v1[mMosaicState - 1])();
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
    StartSoundId(SE_SYS_KABE_CHG, 0);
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
    LoadCompressedFileInto(data_ov000_020c2d94[data_ov000_020cc0b4], G2S_GetBG3ScrPtr());
}

u32 SubScreenPanel::IsBoxActive(s32 b) {
    if (data_0203bd34 == 3 && (u8) (data_0208b098[b] & 1) != 0 || (reg_GX_POWCNT & 0x8000) >> 15 == 0 ||
        !func_020bd6b4_inline1() && !func_020bd6b4_inline3() || (data_ov000_020ca8c0 & 1) != 0 ||
        (data_02085acc & 0x20) != 0 || data_ov000_020ca86c != 0 || GetSlotStoredPower(b) == 0) {
        return 0;
    }
    return 1;
}

void UploadSubObjPalettes(void *a) {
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
    u16 *v1;
    const u16 *v2;
    s32 j;
    s32 i;
    u16 v3;
    u16 v4;
    u16 v5;
    u16 v6;
    v1 = SUB_BG1_SCR_U16() + 0x104;
    if (data_02085a9c == 12) {
        u16 *p;
        mTileFrameTimer--;
        if (mTileFrameTimer == 0) {
            mTileFrameIndex++;
            if (mTileFrameIndex == 5) {
                mTileFrameIndex = 0;
            }
            i = (j = 0);
            v2 = data_ov000_020c2d68;
            mTileFrameTimer = 6;
            v3 = v2[0];
            v4 = v2[1];
            v5 = v2[2];
            v6 = v2[3];
            do {
                v1[i] = v3 + mTileFrameIndex * 2;
                p = v1 + i;
                p[1] = v4 + mTileFrameIndex * 2;
                p[32] = v5 + mTileFrameIndex * 2;
                p[33] = v6 + mTileFrameIndex * 2;
                p[8] = (v4 | 0x400) + mTileFrameIndex * 2;
                p[9] = (v3 | 0x400) + mTileFrameIndex * 2;
                p[40] = (v6 | 0x400) + mTileFrameIndex * 2;
                p[41] = (v5 | 0x400) + mTileFrameIndex * 2;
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
        MI_CpuCopy8((void *) (data_ov000_020c2dec[mPaletteIndex] + 0x05000500), (void *) (0x05000400 + 0x102), 2);
    }
}

s32 Unk020bde4cA::func_ov000_020bde4c() {
    s32 v3;
    s32 v2;
    s32 v1;
    s32 v4;

    v1 = mUnk_08;
    v3 = v1 * v1;
    v4 = (mUnk_74 == 0) ? 1 : 5;
    v2 = (mUnk_0c << 12) - v4 * (v1 * data_ov000_020c2d88[mUnk_74] - v3 * 14);
    mUnk_0c = v2 >> 12;
    if (mUnk_74 >= 3) {
        return 1;
    }
    if (v2 > 0x4000 && v2 > mUnk_04) {
        mUnk_08 = 0;
        mUnk_74++;
    }
    mUnk_04 = v2;
    mUnk_08++;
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
    Unk020c090cC *p;
    u8 v;
    u16 t;
    s32 m;
    s32 b;
    if (!func_020bd6b4_inline1()) {
        return;
    }
    p = &mMarkerPulse;
    v = gProgressMarkerPresent;
    if (v != 0) {
        if (p->mPrevMarkerPresent == 0) {
            ResetMarkerPulse();
        } else if (p->mPulsesRemaining != 0) {
            t = p->mAngle;
            p->mAngle = t + 0x666;
            if (t > 0x8000 && p->mAngle < 0x8000) {
                p->mPulsesRemaining--;
                if (p->mPulsesRemaining == 0) {
                    p->mFirstScale = 0x1000;
                    p->mSecondScale = 0x1000;
                    p->mAngle = 0;
                }
            }
            if (p->mPulsesRemaining != 0) {
                t = p->mAngle;
                m = data_02080304[(u16) ((s16) t) >> 4 << 1];
                b = (t < 0x8000) ? (0x1000) : (0x19a);
                m = (s32) ((s64) b * m + 0x800 >> 12) + 0x1000;
                p->mFirstScale = m;
                p->mSecondScale = m;
            }
        }
    } else if (p->mPrevMarkerPresent != 0) {
        ResetMarkerPulse();
    }
    p->mPrevMarkerPresent = v;
}
