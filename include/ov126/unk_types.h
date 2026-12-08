#pragma once

#include "types.h"
#include "main/code_020030d8.h"
#include "main/code_020249dc.h"
#include "ov130/unk_types.h"
#include "main/code_02023acc.h"

class PlainEntryPickScreen;

union Unk020995dcA {
    u16 mRaw;
    struct {
        u16 mUnk_00 : 2;
        u16 mUnk_02 : 4;
        u16 mUnk_06 : 1;
        u16 mUnk_07 : 1;
        u16 mUnk_08 : 5;
        u16 mUnk_0d : 1;
        u16 mUnk_0e : 2;
    };
};

// PlainEntryTab: one of the four strips of PlainEntryPickScreen that slide in from the left; the touched strip becomes
// the selected entry.
class PlainEntryTab {
public:
    PlainEntryTab();
    void DrawTab(BOOL a);
    void AdvanceSlideIn();
    void InitEntryTab(s32 a, s32 b);

    /* 00 */ PlaneVector mPos;
    /* 0c */ PlaneVector mTargetPos;
    /* 18 */ s32 mSpeedPerCall;
    /* 1c */ s32 mIndex;
    /* 20 */ s32 mTimer;
};

// BgScrollPopupMenu: popup menu that saves data_0208b594, data_0208b590, four scroll pairs and the shown message index
// when it opens and writes them back when it closes.
class BgScrollPopupMenu : public PopupMenu {
public:
    BgScrollPopupMenu();
    virtual ~BgScrollPopupMenu();
    virtual void SaveScreenState();
    virtual s32 TryRestoreScreenState(s32 a);
    virtual void PrintMainScreenMessage(s32 a);
    virtual void PrintSubScreenMessage(s32 a);
    virtual void HideMainScreenMessage();
    virtual void HideSubScreenMessage();

    /* 210 */ s32 mUnk_210;
    /* 214 */ s32 mUnk_214;
    /* 218 */ s32 mSavedMainBg2ScrollX;
    /* 21c */ s32 mSavedMainBg2ScrollY;
    /* 220 */ s32 mSavedMainBg3ScrollX;
    /* 224 */ s32 mSavedMainBg3ScrollY;
    /* 228 */ s32 mSavedSubBg2ScrollX;
    /* 22c */ s32 mSavedSubBg2ScrollY;
    /* 230 */ s32 mSavedSubBg3ScrollX;
    /* 234 */ s32 mSavedSubBg3ScrollY;
    /* 238 */ s16 mSavedMessageIndex;
    /* 23a */ u8 pad_23a[2];
};

// PlainEntryPickPopupMenu: BgScrollPopupMenu that also asks BgVBlankWriter to save the BG palettes on open and upload
// them on close.
class PlainEntryPickPopupMenu : public BgScrollPopupMenu {
public:
    PlainEntryPickPopupMenu() {}
    virtual void SaveScreenState();
    virtual s32 TryRestoreScreenState(s32 a);
};

// BG_VBLANK_WRITE_*: values of mNextWrite for TryContinueVBlankWrite. SAVE_PALETTES_AND_CONTROL: copies the BG
// palettes, uploads the sub BG palette, then does SAVE_CONTROL; SAVE_CONTROL: saves the sub BG2 control and rewrites
// it; UPLOAD_PALETTES_AND_RESTORE_CONTROL: uploads the saved BG palettes, then does RESTORE_CONTROL; RESTORE_CONTROL:
// writes the saved sub BG2 control back; NONE: nothing requested.
#define BG_VBLANK_WRITE_NONE -1
#define BG_VBLANK_WRITE_SAVE_PALETTES_AND_CONTROL 0
#define BG_VBLANK_WRITE_SAVE_CONTROL 1
#define BG_VBLANK_WRITE_UPLOAD_PALETTES_AND_RESTORE_CONTROL 2
#define BG_VBLANK_WRITE_RESTORE_CONTROL 3

// BgVBlankWriter: scene hook whose UpdateOnVBlank writes the sub BG0 and BG2 control registers when requested and whose
// TryContinueVBlankWrite copies and uploads the BG palettes and rewrites the sub BG2 control.
class BgVBlankWriter : public UnkStruct_02023e00 {
public:
    BgVBlankWriter();
    ~BgVBlankWriter();
    virtual s32 TryContinueVBlankWrite();
    virtual s32 UpdateOnVBlank();
    void RequestVBlankWrite(s32 a);
    void UploadMainAndSubBgPalettes();
    void CopyBgPalettesAndFlush();
    void FreeSubBgPaletteAndClearPointer();
    void UploadSubBgPalette();

    /* 004 */ u8 mSavedBgPalettes[0x400];
    /* 404 */ Unk020995dcA mSavedSubBg2Control;
    /* 406 */ u8 pad_406[2];
    /* 408 */ void *mSubBgPalette;
    /* 40c */ s32 mNextWrite;
    /* 410 */ s32 mSubBgControlRequested;
};

// PLAIN_ENTRY_PICK_STATE_*: SLIDE_IN_TABS: the four tabs slide in; SCROLL_SUB: the sub screen scrolls; TO_INPUT: one
// call that only sets the next state; INPUT: the screen takes input.
#define PLAIN_ENTRY_PICK_STATE_SLIDE_IN_TABS 0
#define PLAIN_ENTRY_PICK_STATE_SCROLL_SUB 1
#define PLAIN_ENTRY_PICK_STATE_TO_INPUT 2
#define PLAIN_ENTRY_PICK_STATE_INPUT 3

// PlainEntryPickScreen: a pen touch picks an entry tab, then a cell of its 3 x 3 grid; the picked table record is
// copied into data_ov130_02139604 and the choice latched.
class PlainEntryPickScreen : public UnkStruct_0203d2d0 {
public:
    PlainEntryPickScreen();
    virtual s32 TryInitOnCreate();
    virtual s32 Release();
    virtual s32 AdvanceOnExecute();
    virtual s32 DrawObject();
    virtual void NotifyEndRequested();
    BOOL TryWriteRequestedValueTable();
    void RequestObjectIfBackPressed();
    void UpdateCellPick();
    void UpdateEntrySelection();
    void AdvancePopupMenu();
    void LoadSubBgPalettes();
    void func_ov126_02099484();
    void ClearTimerAndPrintEntryMessage(s32 a);
    u8 DrawMenuWrapper();
    void DrawTabsAndWidgets();
    void LoadPickedCellPalette(s32 a);
    void RefreshEntryScrollAndPalettes();
    void RefreshScroll();

    /* 64 */ s32 mState;
    /* 68 */ PlainEntryTab mEntryTabs[4];
    /* f8 */ PlaneVector mScrollFixedPos;
    /* 104 */ PlaneVector mScrollTargetFixedPos;
    /* 110 */ s32 mScrollX;
    /* 114 */ s32 mScrollY;
    /* 118 */ u8 pad_118[4];
    /* 11c */ s32 mSelectedIndex;
    /* 120 */ s32 mSelectedTimer;
    /* 124 */ u8 mChoiceLatch;
    /* 125 */ u8 pad_125[3];
    /* 128 */ PlainEntryPickPopupMenu mPopupMenu;
    /* 364 */ u8 mIsMenuOpen;
    /* 365 */ u8 pad_365[3];
    /* 368 */ s32 mTimer;
    /* 36c */ s32 mWriteMessageTimer;
    /* 370 */ BackButton mBackButton;
    /* 3d0 */ CornerBadge mCornerBadge;
};

extern BgVBlankWriter gBgVBlankWriter;
// Number of grid cells of each entry, indexed by the entry index.
extern const s32 gPlainEntryCounts[4];
extern const s32 gPlainCellPaletteRows[4][9];

extern u8 data_ov130_021395e8;
extern s32 data_ov130_021395f8;
extern s32 data_ov130_02137df4;
extern void *data_02042590[];

void func_ov130_021232bc(s32 a);
void func_ov130_02123688(s32 a);
s32 func_ov130_02122758(s32 a);
void func_ov130_02122f60(void);
void func_ov130_021236b0(s32 a);
void AddOamEntriesToSecondListEx(void *a, s32 b, s32 c, s32 d, s32 e);
