#include "ov052/code_021535a0.h"
#include "ov052/unk_types.h"
#include "ov052/code_02154698.h"
#include "ov052/code_02155540.h"
#include "ov052/code_02155a40.h"
#include "autoload_3/data_02085880.h"
#include "autoload_3/data_02087630.h"
#include "autoload_3/data_0208b4e8.h"
#include "autoload_3/data_02085a04.h"
#include "autoload_3/data_02087650.h"
#include "main/code_02025a44.h"
#include "main/code_02010094.h"
#include "ov000/code_020a25ac.h"
#include "main/code_02005230.h"
#include "main/code_02005eb0.h"
#include "main/code_020076ac.h"
#include "main/code_02007f70.h"
#include "main/code_02008a6c.h"
#include "main/code_02009560.h"
#include "main/code_0200aed8.h"
#include "main/code_0200da60.h"
#include "main/code_02010c18.h"
#include "main/code_020119e8.h"
#include "main/code_020132a0.h"
#include "main/code_02019c88.h"
#include "main/code_020204d0.h"
#include "main/code_02022a50.h"
#include "main/unk_types.h"
#include "ov000/code_020a0500.h"
#include "ov000/code_020bd6b4.h"
#include "ov052/code_0215b85c.h"
#include "autoload_2/code_0204c568.h"
#include "overlay_ids.h"
#include "registers.h"
#include "code_02060d30.h"
#include "code_02061d7c.h"
#include "code_0205582c.h"
#include "code_02060d78.h"
#include "code_02060f04.h"
#include "code_02061ac4.h"
#include "code_02066e98.h"

static inline Unk0215ae64Fn func_ov052_0215b648_inline() {
    return &SettingsScreen::AdvanceUntilParticipantsReady;
}
static inline Unk0215ae64Fn func_ov052_0215b768_inline() {
    return &SettingsScreen::ResetBgScreensAndState;
}

s32 data_ov052_0215b6a0[2] = {0x10, 0x11};

static inline Unk0215ae64Fn func_ov052_0215b6a8_inline() {
    return &SettingsScreen::func_ov052_02153d38;
}

static inline Unk0215ae64Fn func_ov052_0215b750_inline() {
    return &SettingsScreen::AdvanceUntilTransitionDone;
}

static inline Unk0215ae64Fn func_ov052_0215b770_inline() {
    return &SettingsScreen::AdvanceHoldThenManualOrRandomEntry;
}

static inline Unk0215ae64Fn func_ov052_0215b6f8_inline() {
    return &SettingsScreen::func_ov052_02153b38;
}

static inline Unk0215ae64Fn func_ov052_0215b6b8_inline() {
    return &SettingsScreen::func_ov052_02154244;
}

static inline Unk0215ae64Fn func_ov052_0215b718_inline() {
    return &SettingsScreen::AdvanceEaseOffsetAndRestoreSubBg1;
}

static inline Unk0215ae64Fn func_ov052_0215b778_inline() {
    return &SettingsScreen::AdvanceRowLevelsAndSelectedRow;
}

static inline Unk0215ae64Fn func_ov052_0215b780_inline() {
    return &SettingsScreen::EnterRowsState;
}

s32 data_ov052_0215b618[2] = {10, 11};

void *data_ov052_0215b628[2] = {data_ov052_0215b85c, data_ov052_0215b874};

u8 gFirstRowLevel;
u8 gSelectedEntry;
u8 gSecondRowLevel;
u8 gUsedEntryMask;
u8 data_ov052_0215c884;
u8 gLivesLevel;
u8 gManualSelection;
u8 data_ov052_0215c8a0[2];
static inline Unk0215ae64Fn func_ov052_0215b748_inline() {
    return &SettingsScreen::StartGameWithLives;
}
static inline Unk0215ae64Fn func_ov052_0215b740_inline() {
    return &SettingsScreen::AdvanceUntilTransitionDone;
}

static inline Unk0215ae64Fn func_ov052_0215b678_inline() {
    return &SettingsScreen::func_ov052_02153d20;
}

static inline Unk0215ae64Fn func_ov052_0215b730_inline() {
    return &SettingsScreen::AdvanceEaseOffsetThenReset;
}

void *data_ov052_0215b728[2] = {data_ov052_0215b964, data_ov052_0215b86c};

static inline Unk0215ae64Fn func_ov052_0215b668_inline() {
    return &SettingsScreen::func_ov052_02153ac4;
}

static inline Unk0215ae64Fn func_ov052_0215b638_inline() {
    return &SettingsScreen::AdvanceSlideOutToRows;
}

static inline Unk0215ae64Fn func_ov052_0215b710_inline() {
    return &SettingsScreen::AdvanceConfirmShiftAway;
}

static inline Unk0215ae64Fn func_ov052_0215b708_inline() {
    return &SettingsScreen::AdvanceConfirmShiftBack;
}

static inline Unk0215ae64Fn func_ov052_0215b700_inline() {
    return &SettingsScreen::EnterEntryInputState;
}

static inline Unk0215ae64Fn func_ov052_0215b658_inline() {
    return &SettingsScreen::func_ov052_02153d44;
}

static inline Unk0215ae64Fn func_ov052_0215b6f0_inline() {
    return &SettingsScreen::DrawEntriesAndBackButton;
}

static inline Unk0215ae64Fn func_ov052_0215b6e8_inline() {
    return &SettingsScreen::func_ov052_02153d08;
}
static inline Unk0215ae64Fn func_ov052_0215b6e0_inline() {
    return &SettingsScreen::func_ov052_02153d14;
}

static inline Unk0215ae64Fn func_ov052_0215b6d8_inline() {
    return &SettingsScreen::DrawRowsAndButtons;
}

static inline Unk0215ae64Fn func_ov052_0215b6d0_inline() {
    return &SettingsScreen::func_ov052_02154220;
}

void *data_ov052_0215b6b0[2] = {data_ov052_0215bae4, data_ov052_0215ba54};

Unk0204c9a4V data_ov052_0215b6c0 = {CreateSettingsScreen, 5, 0xd};

static inline Unk0215ae64Fn func_ov052_0215b6c8_inline() {
    return &SettingsScreen::func_ov052_02154238;
}

static inline Unk0215ae64Fn func_ov052_0215b720_inline() {
    return &SettingsScreen::func_ov052_02153b04;
}

static inline Unk0215ae64Fn func_ov052_0215b738_inline() {
    return &SettingsScreen::AdvanceSlideOutToEntries;
}

static inline Unk0215ae64Fn func_ov052_0215b758_inline() {
    return &SettingsScreen::AdvanceSlideInUntilReady;
}

static inline Unk0215ae64Fn func_ov052_0215b760_inline() {
    return &SettingsScreen::AdvanceSelectedEntryByInput;
}

static inline Unk0215ae64Fn func_ov052_0215b698_inline() {
    return &SettingsScreen::func_ov052_02153ad0;
}

static inline Unk0215ae64Fn func_ov052_0215b690_inline() {
    return &SettingsScreen::func_ov052_02153b04;
}

static inline Unk0215ae64Fn func_ov052_0215b688_inline() {
    return &SettingsScreen::func_ov052_0215422c;
}
static inline Unk0215ae64Fn func_ov052_0215b620_inline() {
    return &SettingsScreen::func_ov052_02153d2c;
}

static inline Unk0215ae64Fn func_ov052_0215b680_inline() {
    return &SettingsScreen::AdvanceHoldThenConfirmOrBack;
}
static inline Unk0215ae64Fn func_ov052_0215b630_inline() {
    return &SettingsScreen::func_ov052_02153cfc;
}

static inline Unk0215ae64Fn func_ov052_0215b670_inline() {
    return &SettingsScreen::AdvanceSlideInToRows;
}
static inline Unk0215ae64Fn func_ov052_0215b640_inline() {
    return &SettingsScreen::func_ov052_02153ab8;
}

static inline Unk0215ae64Fn func_ov052_0215b650_inline() {
    return &SettingsScreen::func_ov052_02153d50;
}

static inline Unk0215ae64Fn func_ov052_0215b660_inline() {
    return &SettingsScreen::AdvanceSlideInToEntries;
}

void *data_ov052_0215b7c4[5] = {data_ov052_0215b884, data_ov052_0215b894, data_ov052_0215b944, data_ov052_0215b8a4,
                                data_ov052_0215b8e4};
void *data_ov052_0215b7d8[5] = {data_ov052_0215ba34, data_ov052_0215ba14, data_ov052_0215b9f4, data_ov052_0215b994,
                                data_ov052_0215b9b4};
void *data_ov052_0215b794[3] = {data_ov052_0215b8b4, data_ov052_0215b8c4, data_ov052_0215bab4};
void *data_ov052_0215b7a0[3] = {data_ov052_0215b924, data_ov052_0215b8d4, data_ov052_0215b8f4};
s32 data_ov052_0215b7ac[3] = {0x7, 0x8, 0x9};
void *data_ov052_0215b7b8[3] = {data_ov052_0215b934, data_ov052_0215b954, data_ov052_0215b974};
s32 data_ov052_0215b788[3] = {0xc, 0xd, 0xe};

Process *CreateSettingsScreen(void) {
    return new SettingsScreen();
}

void SettingsScreen::LoadBgAndObjCharFiles() {
    LoadCompressedFileInto(0xc90d, G2_GetBG2CharPtr());
    LoadCompressedFileInto(0xc90d, G2S_GetBG1CharPtr());
    LoadCompressedFileInto(0xc920, SUB_OBJ_VRAM_PTR);
}

void SettingsScreen::func_ov052_02155c9c() {
    LoadCompressedFileInto(0xc90e, BG_PLTT_PTR);
    LoadCompressedFileInto(0xc910, OBJ_PLTT_PTR);
    MIi_CpuCopyFast(BG_PLTT_PTR, SUB_BG_PLTT_PTR, 0xe0);
    MIi_CpuCopyFast(OBJ_PLTT_PTR, SUB_OBJ_PLTT_PTR, 0x1a0);
}

void SettingsScreen::LoadBgScreenFiles() {
    LoadCompressedFileInto(0xc916, G2_GetBG2ScrPtr());
    LoadCompressedFileInto(0xc90c, G2_GetBG3ScrPtr());
    LoadCompressedFileInto(0xc913, G2S_GetBG0ScrPtr());
    mSubBg1ScreenData = func_02009c64(0xc912, 1);
    mSubBg1ScreenSize = GetFileUncompressedSize(0xc912);
    MI_CpuCopy8(mSubBg1ScreenData, G2S_GetBG1ScrPtr(), mSubBg1ScreenSize);
    LoadCompressedFileInto(0xc915, SUB_BG1_SCR_U8() + 0x800);
    MI_CpuFill8(SUB_BG1_SCR_U8() + 0x1000, 0, 0x1000);
    LoadCompressedFileInto(0xc911, G2S_GetBG2ScrPtr());
    LoadCompressedFileInto(0xc914, SUB_BG2_SCR_U8() + 0x800);
    MI_CpuFill8(SUB_BG2_SCR_U8() + 0x1000, 0, 0x1000);
    LoadCompressedFileInto(0xc90f, G2S_GetBG3ScrPtr());
}

void SettingsScreen::func_ov052_02155b00() {
    if (mState == 0 || mState == 16) {
        void *a = func_02009c64(0xc91c, 0);
        func_02004564(0, (Unk02003bf8E *) func_02009c64(0xc91d, 0), a);
    } else {
        void *a = func_02009c64(0xc91e, 0);
        func_02004564(0, (Unk02003bf8E *) func_02009c64(0xc91f, 0), a);
    }
    mUnk_70 = data_0208588c[1]->mEntries;
}

SettingsScreen::SettingsScreen() : mUnk_6c(0) {}

SettingsScreen::~SettingsScreen() {}

s32 SettingsScreen::TryInitOnCreate() {
    func_02006ca4();
    GX_ResetBankForBG();
    GX_ResetBankForOBJ();
    GX_ResetBankForBGExtPltt();
    GX_ResetBankForOBJExtPltt();
    GX_ResetBankForTex();
    GX_ResetBankForTexPltt();
    GX_ResetBankForClearImage();
    GX_ResetBankForSubBG();
    GX_ResetBankForSubOBJ();
    GX_ResetBankForSubBGExtPltt();
    GX_ResetBankForSubOBJExtPltt();
    GX_SetBankForTex(6);
    GX_SetBankForBG(8);
    GX_SetBankForTexPltt(0x10);
    GX_SetBankForOBJ(1);
    GX_SetBankForBGExtPltt(0x40);
    GX_SetBankForOBJExtPltt(0x20);
    GX_SetBankForSubBG(0x80);
    GX_SetBankForSubOBJ(0x100);
    GX_SetGraphicsMode(1, 0, 0);
    GXS_SetGraphicsMode(0);
    data_02085a88 = 0x1c;
    reg_GX_DISPCNT = (reg_GX_DISPCNT & ~0x1f00) | 0x1c00;
    if (IsMultiBootParentActive() != 0) {
        reg_GXS_DB_DISPCNT = (reg_GXS_DB_DISPCNT & ~0x1f00) | 0x1e00;
    } else {
        reg_GXS_DB_DISPCNT = (reg_GXS_DB_DISPCNT & ~0x1f00) | 0x1c00;
    }
    reg_GX_DISPCNT = (reg_GX_DISPCNT & ~0x300010) | 0x200010;
    reg_GXS_DB_DISPCNT = (reg_GXS_DB_DISPCNT & ~0x300010) | 0x10;
    reg_GX_DISPCNT = reg_GX_DISPCNT & ~0x7000000;
    reg_GX_DISPCNT = (reg_GX_DISPCNT & ~0x38000000) | 0x8000000;
    reg_G2_BG2CNT = reg_G2_BG2CNT & ~3;
    reg_G2_BG3CNT = (reg_G2_BG3CNT & ~3) | 1;
    reg_G2S_DB_BG0CNT = reg_G2S_DB_BG0CNT & ~3;
    reg_G2S_DB_BG1CNT = (reg_G2S_DB_BG1CNT & ~3) | 1;
    reg_G2S_DB_BG2CNT = (reg_G2S_DB_BG2CNT & ~3) | 2;
    reg_G2S_DB_BG3CNT = (reg_G2S_DB_BG3CNT & ~3) | 3;
    reg_G2_BG2CNT = (reg_G2_BG2CNT & 0x43) | 4;
    reg_G2_BG3CNT = (reg_G2_BG3CNT & 0x43) | 0x104;
    reg_G2S_DB_BG0CNT = (reg_G2S_DB_BG0CNT & 0x43) | 0x600;
    reg_G2S_DB_BG1CNT = (reg_G2S_DB_BG1CNT & 0x43) | 0xc700;
    reg_G2S_DB_BG2CNT = (reg_G2S_DB_BG2CNT & 0x43) | 0xcb00;
    reg_G2S_DB_BG3CNT = (reg_G2S_DB_BG3CNT & 0x43) | 0xf00;
    reg_G2_BG2CNT = reg_G2_BG2CNT & ~0x40;
    reg_G2_BG3CNT = reg_G2_BG3CNT & ~0x40;
    reg_G2S_DB_BG0CNT = reg_G2S_DB_BG0CNT & ~0x40;
    reg_G2S_DB_BG1CNT = reg_G2S_DB_BG1CNT & ~0x40;
    reg_G2S_DB_BG2CNT = reg_G2S_DB_BG2CNT & ~0x40;
    reg_G2S_DB_BG3CNT = reg_G2S_DB_BG3CNT & ~0x40;
    LoadBgAndObjCharFiles();
    LoadBgScreenFiles();
    func_ov052_02155b00();
    mTimer = 30;
    mSlideOffset.mUnk_04 = 0;
    mSlideOffset.mUnk_08 = 0x100000;
    mDrawOffset.mUnk_04 = mSlideOffset.mUnk_04;
    mDrawOffset.mUnk_08 = mSlideOffset.mUnk_08;
    s32 x = mSlideOffset.mUnk_04 >> 12;
    s32 y = mSlideOffset.mUnk_08 >> 12;
    reg_G2_BG1OFS = 0;
    reg_G2_BG2OFS = 0;
    reg_G2S_DB_BG0OFS = 0;
    reg_G2S_DB_BG1OFS = (x & 0x1ff) | (y << 16 & 0x1ff0000);
    reg_G2S_DB_BG2OFS = (x & 0x1ff) | (y << 16 & 0x1ff0000);
    reg_G2S_DB_BG3OFS = 0;
    ResetAllSlots();
    ClearFlagsAndTimers();
    func_ov052_02155c9c();
    mUnk_74.func_020180c0(4);
    s32 v2 = IsMultiBootParentActive() != 0 ? 10 : 11;
    mUnk_74.func_02017e14(&v2);
    if (data_0203bd2c == 6 || data_0203bd2c == 1 || data_0203bd2c == 10) {
        mSelectedRow = 0;
        gSelectedEntry = 0;
        if (data_0203bd2c != 10) {
            gFirstRowLevel = 1;
            gSecondRowLevel = 1;
            gLivesLevel = 2;
            gManualSelection = 1;
        }
        data_ov052_0215c884 = 0;
        data_ov052_0215c8a0[0] = 0;
        data_ov052_0215c8a0[1] = 0;
        gUsedEntryMask = 0;
        mState = 0;
    } else if (data_0203bd2c == 3) {
        if (gManualSelection == 0) {
            u8 v3 = (data_ov052_0215aee8[gFirstRowLevel] << 1) - 1 - data_ov052_0215c884;
            u32 v4 = (AdvanceRandomAndSetCaller() & 0x7fff) * v3 >> 15;
            s32 v6;
            s32 v5 = 0;
            u8 v7 = gUsedEntryMask;
            for (v6 = 0; v6 < 5; v6++) {
                if ((v7 & (1 << v6)) == 0) {
                    if (v5 == (u8) v4) {
                        break;
                    }
                    v5++;
                }
            }
            gSelectedEntry = v6;
            ConfirmSelectedEntry();
            return 1;
        }
        mState = 5;
        func_ov052_02155b00();
    }
    func_02005734();
    StartSeqUnlessCurrent(0x1f, 0);
    mUnk_5c = 0x20;
    return 1;
}

s32 SettingsScreen::Release() {
    mUnk_74.func_020180a4();
    func_02005700();
    return 1;
}

void SettingsScreen::NotifyEndRequested() {}

void SettingsScreen::AdvanceSlideTowardZero() {
    if (mTimer != 0) {
        return;
    }
    ApproachTargetValueByFraction(&mSlideOffset.mUnk_08, 0, 0x400, 0x28000, 0x5000);
}

s32 SettingsScreen::AdvanceOnExecute() {
    static Unk0215ae64Fn data_ov052_0215c8c0[20] = {
        func_ov052_0215b758_inline(), func_ov052_0215b648_inline(), func_ov052_0215b780_inline(),
        func_ov052_0215b778_inline(), func_ov052_0215b770_inline(), func_ov052_0215b768_inline(),
        func_ov052_0215b760_inline(), func_ov052_0215b680_inline(), func_ov052_0215b750_inline(),
        func_ov052_0215b748_inline(), func_ov052_0215b740_inline(), func_ov052_0215b670_inline(),
        func_ov052_0215b738_inline(), func_ov052_0215b730_inline(), func_ov052_0215b660_inline(),
        func_ov052_0215b638_inline(), func_ov052_0215b718_inline(), func_ov052_0215b710_inline(),
        func_ov052_0215b708_inline(), func_ov052_0215b700_inline(),
    };
    RefreshTouchState();
    if (mTimer > 0) {
        mTimer--;
    }
    (this->*data_ov052_0215c8c0[mState])();
    return 1;
}

void SettingsScreen::AdvanceSlideInUntilReady() {
    AdvanceSlideTowardZero();
    mDrawOffset.mUnk_04 = mSlideOffset.mUnk_04;
    mDrawOffset.mUnk_08 = mSlideOffset.mUnk_08;
    if (data_02088f48.mUnk_00.func_02007cb0() == 0) {
        return;
    }
    if (data_02085a84 == 0) {
        mState = 11;
        return;
    }
    func_0200e7c4(1);
    mState = 1;
}

void SettingsScreen::AdvanceUntilParticipantsReady() {
    if (func_0200e7ac(1) != 0) {
        func_0200e7b8(1);
        mState = 11;
    }
}

void SettingsScreen::AdvanceSlideInToRows() {
    AdvanceSlideTowardZero();
    mDrawOffset.mUnk_04 = mSlideOffset.mUnk_04;
    mDrawOffset.mUnk_08 = mSlideOffset.mUnk_08;
    if (mSlideOffset.mUnk_08 != 0) {
        return;
    }
    mState = 2;
    if (IsMultiBootParentActive() != 0) {
        reg_GXS_DB_DISPCNT = (reg_GXS_DB_DISPCNT & ~0x1f00) | 0x1f00;
    } else {
        reg_GXS_DB_DISPCNT = (reg_GXS_DB_DISPCNT & ~0x1f00) | 0x1d00;
    }
}

void SettingsScreen::EnterRowsState() {
    mState = 3;
    mDrawOffset.mUnk_04 = mSlideOffset.mUnk_04;
    mDrawOffset.mUnk_08 = mSlideOffset.mUnk_08;
}

void SettingsScreen::AdvanceRowLevelsAndSelectedRow() {
    u8 d;
    u8 f;
    u8 e;
    u8 a = gFirstRowLevel;
    Unk02087650 *i;
    u8 b = gSecondRowLevel;
    u8 c = gLivesLevel;
    u8 j;
    u16 g;
    d = gManualSelection;
    j = gTouchDown[0];
    e = mState;
    f = mSelectedRow;
    if ((j != 0 && gTouchChanged[0] != 0) ? (1) : (0)) {
        switch (RectTableFindContaining(data_02085884[1], gTouchX[0], gTouchY[0])) {
            case 2:
                mSelectedRow = 0;
                if (gFirstRowLevel == 0) {
                    gFirstRowLevel = 2;
                } else {
                    gFirstRowLevel--;
                }
                break;

            case 3:
                mSelectedRow = 0;
                if (gFirstRowLevel == 2) {
                    gFirstRowLevel = 0;
                } else {
                    gFirstRowLevel++;
                }
                break;

            case 4:
                mSelectedRow = 1;
                if (gSecondRowLevel == 0) {
                    gSecondRowLevel = 2;
                } else {
                    gSecondRowLevel--;
                }
                break;

            case 5:
                mSelectedRow = 1;
                if (gSecondRowLevel == 2) {
                    gSecondRowLevel = 0;
                } else {
                    gSecondRowLevel++;
                }
                break;

            case 6:
                mSelectedRow = 2;
                if (gLivesLevel == 0) {
                    gLivesLevel = 2;
                } else {
                    gLivesLevel--;
                }
                break;

            case 7:
                mSelectedRow = 2;
                if (gLivesLevel == 2) {
                    gLivesLevel = 0;
                } else {
                    gLivesLevel++;
                }
                break;

            case 8:

            case 9:
                mSelectedRow = 3;
                gManualSelection ^= 1;
                break;

            case 1:
                mState = 17;
                mSelectedRow = 4;
                break;
        }

    } else {
        i = (&data_02087650[0]);
        g = i->mPressedBits;
        if ((g & 1) != 0) {
            if (f == 4) {
                mState = 17;
            } else {
                mSelectedRow++;
            }
        } else if ((g & 0x80) != 0) {
            if (f != 4) {
                mSelectedRow++;
            }
        } else if ((g & 0x40) != 0) {
            if (f != 0) {
                mSelectedRow--;
            }
        } else if ((g & 0x20) != 0) {
            switch (f) {
                case 0:
                    if (a == 0) {
                        gFirstRowLevel = 2;
                    } else {
                        gFirstRowLevel--;
                    }
                    break;

                case 1:
                    if (b == 0) {
                        gSecondRowLevel = 2;
                    } else {
                        gSecondRowLevel--;
                    }
                    break;

                case 2:
                    if (c == 0) {
                        gLivesLevel = 2;
                    } else {
                        gLivesLevel--;
                    }
                    break;

                case 3:
                    gManualSelection ^= 1;
                    break;
            }

        } else if ((g & 0x10) != 0) {
            switch (f) {
                case 0:
                    if (a == 2) {
                        gFirstRowLevel = 0;
                    } else {
                        gFirstRowLevel++;
                    }
                    break;

                case 1:
                    if (b == 2) {
                        gSecondRowLevel = 0;
                    } else {
                        gSecondRowLevel++;
                    }
                    break;

                case 2:
                    if (c == 2) {
                        gLivesLevel = 0;
                    } else {
                        gLivesLevel++;
                    }
                    break;

                case 3:
                    gManualSelection ^= 1;
                    break;
            }
        }
    }
    if (e != mState) {
        mTimer = 3;
        MI_CpuCopy8(SUB_BG_PLTT_U8 + 0x74, SUB_BG_PLTT_U8 + 0xb4, 6);
        StartSoundId(0xe9, 0);
    } else if (a != gFirstRowLevel || b != gSecondRowLevel || c != gLivesLevel || d != gManualSelection ||
               f != mSelectedRow) {
        StartSoundId(0xe5, 0);
    }
    if (mSelectedRow >= 4) {
        func_020056d4(0, 0, 0x40);
    } else {
        func_020056d4(0, 0, mSelectedRow * -36);
    }
    if (f != mSelectedRow) {
        if (mSelectedRow == 4) {
            MI_CpuCopy8(SUB_BG_PLTT_U8 + 0x54, SUB_BG_PLTT_U8 + 0xb4, 6);
        } else if (f == 4) {
            MI_CpuCopy8(SUB_BG_PLTT_U8 + 0xba, SUB_BG_PLTT_U8 + 0xb4, 6);
        }
    }
    mDrawOffset.mUnk_04 = mSlideOffset.mUnk_04;
    mDrawOffset.mUnk_08 = mSlideOffset.mUnk_08;
}

void SettingsScreen::AdvanceConfirmShiftAway() {
    s32 shiftOffset = (mTimer - 3) << 12;
    mDrawOffset.mUnk_04 = shiftOffset;
    mDrawOffset.mUnk_08 = shiftOffset;
    if (mTimer == 0) {
        mState = 18;
        mTimer = 3;
    }
}

void SettingsScreen::AdvanceConfirmShiftBack() {
    s32 shiftOffset = -mTimer << 12;
    mDrawOffset.mUnk_04 = shiftOffset;
    mDrawOffset.mUnk_08 = shiftOffset;
    if (mTimer == 0) {
        mState = 4;
        mHoldTimer = 30;
    }
}

void SettingsScreen::AdvanceHoldThenManualOrRandomEntry() {
    if (mHoldTimer == 0) {
        if (gManualSelection != 0) {
            mState = 12;
        } else {
            gSelectedEntry = ((AdvanceRandomAndSetCaller() & 0x7fff) * 5) >> 15;
            ConfirmSelectedEntry();
        }
    } else {
        mHoldTimer--;
    }
    mDrawOffset.mUnk_04 = mSlideOffset.mUnk_04;
    mDrawOffset.mUnk_08 = mSlideOffset.mUnk_08;
}

void SettingsScreen::AdvanceSlideOutToEntries() {
    if (ApproachTargetValueByFraction(&mSlideOffset.mUnk_08, -0xa000, 0x300, 0x28000, 0x3000) == 0) {
        mState = 13;
    }
    mDrawOffset.mUnk_04 = mSlideOffset.mUnk_04;
    mDrawOffset.mUnk_08 = mSlideOffset.mUnk_08;
}

void SettingsScreen::AdvanceEaseOffsetThenReset() {
    if (ApproachTargetValueByFraction(&mSlideOffset.mUnk_08, 0x100000, 0x300, 0x28000, 0x3000) == 0) {
        MI_CpuCopy8(SUB_BG_PLTT_U8 + 0xba, SUB_BG_PLTT_U8 + 0xb4, 6);
        mState = 5;
        func_ov052_02155b00();
    }
    mDrawOffset.mUnk_04 = mSlideOffset.mUnk_04;
    mDrawOffset.mUnk_08 = mSlideOffset.mUnk_08;
}

void SettingsScreen::ResetBgScreensAndState() {
    LoadBgScreenFiles();
    reg_GXS_DB_DISPCNT = (reg_GXS_DB_DISPCNT & ~0x1f00) | 0x1c00;
    s32 a = mSubBg1ScreenSize;
    void *c = G2S_GetBG1ScrPtr();
    MI_CpuFill8(c, 0, a);
    mSlideOffset.mUnk_04 = 0x100000;
    WriteSubBg2Tiles();
    mState = 14;
    mBackSelected = 0;
    s32 b = IsMultiBootParentActive() != 0 ? 12 : 13;
    mUnk_74.func_02017e14(&b);
    mDrawOffset.mUnk_04 = mSlideOffset.mUnk_04;
    mDrawOffset.mUnk_08 = mSlideOffset.mUnk_08;
}

void SettingsScreen::AdvanceSlideInToEntries() {
    AdvanceSlideTowardZero();
    if (mSlideOffset.mUnk_08 != 0) {
        mDrawOffset.mUnk_04 = mSlideOffset.mUnk_04;
        mDrawOffset.mUnk_08 = mSlideOffset.mUnk_08;
    } else {
        RefreshDrawOffsetFromEntry();
        mState = 19;
    }
}

void SettingsScreen::EnterEntryInputState() {
    reg_GXS_DB_DISPCNT = (reg_GXS_DB_DISPCNT & ~0x1f00) | 0x1e00;
    mState = 6;
    RefreshDrawOffsetFromEntry();
}

void SettingsScreen::AdvanceSelectedEntryByInput() {
    u8 b;
    u8 a = gSelectedEntry;
    u16 c;
    b = mState;
    s32 d;
    if (gTouchDown[0] != 0 && gTouchChanged[0] != 0 ? 1 : 0) {
        d = RectTableFindContaining(data_02085884[1], gTouchX[0], gTouchY[0]);
        switch (d) {
            case 0:
            case 1:
            case 2:
            case 3:
            case 4:
                gSelectedEntry = d;
                mState = 7;
                func_ov052_02153760();
                break;
            case 5:
                if (data_ov052_0215c884 == 0) {
                    mBackSelected = 1;
                    mState = 7;
                }
                break;
        }
    } else {
        c = data_02087650[0].mPressedBits;
        if ((c & 2) != 0) {
            if (data_ov052_0215c884 == 0) {
                mBackSelected = 1;
                mState = 7;
            }
        } else if ((c & 1) != 0) {
            mState = 7;
            func_ov052_02153760();
        } else {
            switch (a) {
                case 0:
                    if ((c & 0x10) != 0) {
                        gSelectedEntry = 1;
                    } else if ((c & 0x80) != 0) {
                        gSelectedEntry = 3;
                    }
                    break;
                case 1:
                    if ((c & 0x20) != 0) {
                        gSelectedEntry = 0;
                    } else if ((c & 0x10) != 0) {
                        gSelectedEntry = 2;
                    } else if ((c & 0x80) != 0) {
                        gSelectedEntry = 4;
                    }
                    break;
                case 2:
                    if ((c & 0x20) != 0) {
                        gSelectedEntry = 1;
                    } else if ((c & 0x80) != 0) {
                        gSelectedEntry = 4;
                    }
                    break;
                case 3:
                    if ((c & 0x10) != 0) {
                        gSelectedEntry = 4;
                    } else if ((c & 0x40) != 0) {
                        gSelectedEntry = 0;
                    }
                    break;
                case 4:
                    if ((c & 0x20) != 0) {
                        gSelectedEntry = 3;
                    } else if ((c & 0x40) != 0) {
                        gSelectedEntry = 1;
                    }
                    break;
            }
        }
    }
    RefreshDrawOffsetFromEntry();
    if (b != mState) {
        mHoldTimer = 30;
        if (mBackSelected != 0) {
            StartSoundId(0xea, 0);
        } else {
            StartSoundId(0xe9, 0);
        }
    } else if (a != gSelectedEntry) {
        StartSoundId(0xe5, 0);
    }
}

void SettingsScreen::AdvanceHoldThenConfirmOrBack() {
    if (mHoldTimer == 0) {
        if (mBackSelected != 0) {
            reg_GXS_DB_DISPCNT = (reg_GXS_DB_DISPCNT & ~0x1f00) | 0x1c00;
            mSelectedRow = 0;
            gSelectedEntry = 0;
            mState = 15;
            s32 a = IsMultiBootParentActive() != 0 ? 10 : 11;
            mUnk_74.func_02017e14(&a);
        } else {
            ConfirmSelectedEntry();
        }
    } else {
        mHoldTimer--;
    }
}

void SettingsScreen::AdvanceUntilTransitionDone() {
    if (data_02088f48.mUnk_00.func_02007c68() == 0) {
        return;
    }
    if (mState == 8) {
        mState = 9;
    } else {
        mState = 0;
    }
}

void SettingsScreen::StartGameWithLives() {
    SetLivesRemaining(0, gLivesByLevel[gLivesLevel]);
    SetLivesRemaining(1, gLivesByLevel[gLivesLevel]);
    s32 a = data_02085a84;
    u8 selectedEntryValue = func_ov052_02153a80();
    func_0200696c(0xf, (u8) a, 9, selectedEntryValue, 0, data_020887f0, 3, data_0208ae54[0], data_0208ae54[1], 0, 0xff,
                  1, 1, 0xff, 0, 0, -1);
    data_02088f48.mUnk_00.func_02007c44();
    data_02088f48.mUnk_00.func_02007bfc();
    data_02085a58 = 0;
    StopSeqAndClearRequest(0x1e);
}

void SettingsScreen::AdvanceSlideOutToRows() {
    if (ApproachTargetValueByFraction(&mSlideOffset.mUnk_08, -0xa000, 0x400, 0x28000, 0x1000) == 0) {
        mState = 0x10;
    }
    mDrawOffset.mUnk_04 = mSlideOffset.mUnk_04;
    mDrawOffset.mUnk_08 = mSlideOffset.mUnk_08;
}

void SettingsScreen::AdvanceEaseOffsetAndRestoreSubBg1() {
    if (ApproachTargetValueByFraction(&mSlideOffset.mUnk_08, 0x100000, 0x300, 0x28000, 0x3000) == 0) {
        func_ov052_02155b00();
        mSlideOffset.mUnk_04 = 0;
        MI_CpuCopy8(mSubBg1ScreenData, G2S_GetBG1ScrPtr(), mSubBg1ScreenSize);
        if (IsMultiBootParentActive() != 0) {
            reg_GXS_DB_DISPCNT = (reg_GXS_DB_DISPCNT & ~0x1f00) | 0x1e00;
        } else {
            reg_GXS_DB_DISPCNT = (reg_GXS_DB_DISPCNT & ~0x1f00) | 0x1c00;
        }
        mState = 0xb;
    }
    mDrawOffset.mUnk_04 = mSlideOffset.mUnk_04;
    mDrawOffset.mUnk_08 = mSlideOffset.mUnk_08;
}

extern "C" const u8 data_ov052_0215aee8[4] = {0x1, 0x2, 0x3, 0x0};
extern "C" const u8 data_ov052_0215aee4[4] = {0x3, 0x5, 0xa, 0x0};
extern "C" const u8 data_ov052_0215aeec[8] = {0x0, 0x1, 0x2, 0x3, 0x4, 0x0, 0x0, 0x0};
extern "C" const u16 gEntryOffsetY[6] = {0x28, 0x28, 0x28, 0x70, 0x70, 0x0};
extern "C" const u32 gLivesByLevel[3] = {0x3, 0x5, 0x63};
extern "C" const u16 gEntryOffsetX[6] = {0x14, 0x60, 0xac, 0x38, 0x88, 0x0};
ReservedByte data_ov052_0215c8ac;

s32 SettingsScreen::DrawObject() {
    static Unk0215ae64Fn data_ov052_0215c960[20] = {
        func_ov052_0215b6b8_inline(), func_ov052_0215b6c8_inline(), func_ov052_0215b6d0_inline(),
        func_ov052_0215b6d8_inline(), func_ov052_0215b6e0_inline(), func_ov052_0215b6e8_inline(),
        func_ov052_0215b6f0_inline(), func_ov052_0215b6f8_inline(), func_ov052_0215b720_inline(),
        func_ov052_0215b698_inline(), func_ov052_0215b690_inline(), func_ov052_0215b688_inline(),
        func_ov052_0215b620_inline(), func_ov052_0215b678_inline(), func_ov052_0215b630_inline(),
        func_ov052_0215b668_inline(), func_ov052_0215b640_inline(), func_ov052_0215b650_inline(),
        func_ov052_0215b658_inline(), func_ov052_0215b6a8_inline(),
    };
    (this->*data_ov052_0215c960[mState])();
    return 1;
}

void SettingsScreen::func_ov052_02154244() {
    DrawRowsAndButtons();
}

void SettingsScreen::func_ov052_02154238() {
    DrawRowsAndButtons();
}

void SettingsScreen::func_ov052_0215422c() {
    DrawRowsAndButtons();
}

void SettingsScreen::func_ov052_02154220() {
    DrawRowsAndButtons();
}

void SettingsScreen::DrawRowsAndButtons() {
    s32 z = -(mSlideOffset.mUnk_08 >> 12);
    s32 x = -(mDrawOffset.mUnk_04 >> 12);
    s32 y = -(mDrawOffset.mUnk_08 >> 12);
    mUnk_74.func_02018060();
    u8 a;
    if (mSelectedRow == 0) {
        a = 0;
    } else {
        a = 2;
    }
    func_0200419c(2, &data_ov052_0215b864, 0, a, 0, 0, 0, 0, 0, 0, z);
    func_0200419c(3, data_ov052_0215b7a0[gFirstRowLevel], 0, a, 0, 0, 0, 0, 0, 0, z);
    if (mSelectedRow == 1) {
        a = 0;
    } else {
        a = 2;
    }
    func_0200419c(6, &data_ov052_0215b904, 0, a, 0, 0, 0, 0, 0, 0, z);
    func_0200419c(data_ov052_0215b7ac[gSecondRowLevel], data_ov052_0215b7b8[gSecondRowLevel], 0, a, 0, 0, 0, 0, 0, 0,
                  z);
    if (mSelectedRow == 2) {
        a = 0;
    } else {
        a = 2;
    }
    s32 b = data_0208ae54[data_020887f0];
    func_0200419c(data_ov052_0215b618[b], data_ov052_0215b628[b], 0, a, 0, 0, 0, 0, 0, 0, z);
    func_0200419c(data_ov052_0215b788[gLivesLevel], data_ov052_0215b794[gLivesLevel], 0, a, 0, 0, 0, 0, 0, 0, z);
    if (mSelectedRow == 3) {
        a = 0;
    } else {
        a = 2;
    }
    func_0200419c(0xf, &data_ov052_0215b914, 0, a, 0, 0, 0, 0, 0, 0, z);
    func_0200419c(data_ov052_0215b6a0[gManualSelection], data_ov052_0215b6b0[gManualSelection], 0, a, 0, 0, 0, 0, 0, 0,
                  z);
    if (IsMultiBootParentActive() == 1) {
        s32 c = RectTableFindContaining(data_02085884[1], gTouchX[0], gTouchY[0]);
        u8 d0 = 0;
        u8 d1 = 0;
        u8 d2 = 0;
        u8 d3 = 0;
        s32 i;
        for (i = 0; i < 8; i++) {
            u8 e;
            if (i == c - 2 || ((i >> 1) == mSelectedRow &&
                               (((i & 1) == 0 && (data_02087650[data_02087634].mDownBits & 0x20) != 0) ||
                                ((i & 1) == 1 && (data_02087650[data_02087634].mDownBits & 0x10) != 0)))) {
                e = 1;
            } else {
                e = 2;
                switch (i) {
                    case 0:
                    case 1:
                        if (mSelectedRow == 0) {
                            e = d0;
                        }
                        break;
                    case 2:
                    case 3:
                        if (mSelectedRow == 1) {
                            e = d1;
                        }
                        break;
                    case 4:
                    case 5:
                        if (mSelectedRow == 2) {
                            e = d2;
                        }
                        break;
                    case 6:
                    case 7:
                        if (mSelectedRow == 3) {
                            e = d3;
                        }
                        break;
                }
            }
            func_0200419c(data_ov052_0215b7ec[i], data_ov052_0215b728[i & 1], 0, e, 0, 0, 0, 0, 0, 0, z);
        }
        u8 f;
        if (mSelectedRow == 4) {
            if (mState == 4 || mState == 0x12 || mState == 0x11 || (u8) (mState + 0xf4) <= 1) {
                f = 1;
            } else {
                f = 0;
            }
        } else {
            f = 2;
        }
        func_0200419c(1, &data_ov052_0215b9d4, 0, f, 0, 0, 0, 0, 0, x, y);
    }
    func_020056d4(1, -x, -y);
    func_020056d4(2, mSlideOffset.mUnk_04 >> 12, -z);
}

void SettingsScreen::func_ov052_02153d50() {
    DrawRowsAndButtons();
}

void SettingsScreen::func_ov052_02153d44() {
    DrawRowsAndButtons();
}

void SettingsScreen::func_ov052_02153d38() {
    DrawEntriesAndBackButton();
}

void SettingsScreen::func_ov052_02153d2c() {
    DrawRowsAndButtons();
}

void SettingsScreen::func_ov052_02153d20() {
    DrawRowsAndButtons();
}

void SettingsScreen::func_ov052_02153d14() {
    DrawRowsAndButtons();
}

void SettingsScreen::func_ov052_02153d08() {
    DrawEntriesAndBackButton();
}

void SettingsScreen::func_ov052_02153cfc() {
    DrawEntriesAndBackButton();
}

void SettingsScreen::DrawEntriesAndBackButton() {
    s32 verticalOffset = -(mSlideOffset.mUnk_08 >> 12);
    mUnk_74.func_02018060();
    func_0200419c(1, data_ov052_0215b7c4[data_ov052_0215c884], 0, 0, 0, 0, 0, 0, 0, 0, verticalOffset);
    func_0200419c(0, &data_ov052_0215ba84, 0, 0, 0, 0, 0, 0, 0, 0, verticalOffset);
    s32 i;
    for (i = 0; i < 5; i++) {
        u8 isHighlighted;
        if (i == gSelectedEntry && mState >= 7 && mState <= 10 && mBackSelected == 0) {
            isHighlighted = 1;
        } else {
            isHighlighted = 0;
        }
        func_0200419c(i + 6, data_ov052_0215b7d8[i], 0, isHighlighted, 0, 0, 0, 0, 0, 0, verticalOffset);
    }
    if (IsMultiBootParentActive() == 1 && data_ov052_0215c884 == 0) {
        u8 isBackHighlighted;
        if (mBackSelected == 1) {
            isBackHighlighted = 1;
        } else {
            isBackHighlighted = 0;
        }
        func_0200419c(0xb, &data_ov052_0215b87c, 0, isBackHighlighted, 0, 0, 0, 0, 0, 0, -verticalOffset);
    }
    func_020056d4(1, mDrawOffset.mUnk_04 >> 12, mDrawOffset.mUnk_08 >> 12);
    func_020056d4(2, mSlideOffset.mUnk_04 >> 12, -verticalOffset);
}

void SettingsScreen::func_ov052_02153b38() {
    DrawEntriesAndBackButton();
}

void SettingsScreen::func_ov052_02153b04() {
    if (gManualSelection == 0) {
        DrawRowsAndButtons();
    } else {
        DrawEntriesAndBackButton();
    }
}

void SettingsScreen::func_ov052_02153ad0() {
    if (gManualSelection == 0) {
        DrawRowsAndButtons();
    } else {
        DrawEntriesAndBackButton();
    }
}

void SettingsScreen::func_ov052_02153ac4() {
    DrawEntriesAndBackButton();
}

void SettingsScreen::func_ov052_02153ab8() {
    DrawEntriesAndBackButton();
}

u8 func_ov052_02153a9c(void) {
    return data_ov052_0215aee4[gSecondRowLevel];
}

u8 func_ov052_02153a80(void) {
    return data_ov052_0215aeec[gSelectedEntry];
}

u8 func_ov052_02153a64(void) {
    return data_ov052_0215aee8[gFirstRowLevel];
}

void SettingsScreen::ConfirmSelectedEntry() {
    gUsedEntryMask = gUsedEntryMask | (1 << gSelectedEntry);
    mState = 8;
    data_02088f48.mUnk_00.func_02007bb4();
}

void SettingsScreen::RefreshDrawOffsetFromEntry() {
    mDrawOffset.mUnk_04 = mSlideOffset.mUnk_04 + (s32) ((u32) - (gEntryOffsetX[gSelectedEntry] << 12));
    mDrawOffset.mUnk_08 = mSlideOffset.mUnk_08 + (s32) (u32) - (gEntryOffsetY[gSelectedEntry] << 12);
}

void SettingsScreen::WriteSubBg2Tiles() {
    s32 a;
    s32 b;
    if (data_0208ae54[0] == 0) {
        a = data_ov052_0215c8a0[0];
        b = data_ov052_0215c8a0[1];
    } else {
        a = data_ov052_0215c8a0[1];
        b = data_ov052_0215c8a0[0];
    }
    u16 *p = SUB_BG2_SCR_U16() + 0x420;
    s32 i;
    s32 j;
    s32 k;
    for (i = 0; i < a; i++) {
        for (j = 0; j < 3; j++) {
            s32 v = 0x60a6 + j * 32;
            for (k = 0; k < 3; k++) {
                (&p[j * 32])[k] = k + v;
            }
        }
        p += 3;
    }
    s32 c = data_ov052_0215aee8[gFirstRowLevel];
    p = SUB_BG2_SCR_U16() + 0x420 + c * 3;
    for (; c < 3; c++) {
        for (j = 0; j < 3; j++) {
            u16 *q = p + j * 32;
            s32 v = 0x60a0 + j * 32;
            for (k = 0; k < 3; k++) {
                (&p[j * 32])[k] = k + v;
            }
        }
        p += 3;
    }
    p = SUB_BG2_SCR_U16() + 0x43d;
    for (i = 0; i < b; i++) {
        for (j = 0; j < 3; j++) {
            u16 *q = p + j * 32;
            s32 v = 0x60a9 + j * 32;
            for (k = 0; k < 3; k++) {
                (&p[j * 32])[k] = k + v;
            }
        }
        p -= 3;
    }
    c = data_ov052_0215aee8[gFirstRowLevel];
    p = SUB_BG2_SCR_U16() + 0x43d - c * 3;
    for (; c < 3; c++) {
        for (j = 0; j < 3; j++) {
            u16 *q = p + j * 32;
            s32 v = 0x60a0 + j * 32;
            for (k = 0; k < 3; k++) {
                (&p[j * 32])[k] = k + v;
            }
        }
        p -= 3;
    }
}

void SettingsScreen::func_ov052_02153760() {
    MIi_CpuCopyFast(SUB_BG_PLTT_U8 + 0x60, SUB_BG_PLTT_U8 + 0x40, 0x20);
}

void InitMainScreenLoadOverlaysAndFiles(void) {
    data_02085acc = 0;
    InitMainScreenVram();
    LoadOverlayOrHalt((u32) SDK_OVERLAY_OV022_ID);
    LoadOverlayOrHalt((u32) SDK_OVERLAY_OV032_ID);
    LoadOverlayOrHalt((u32) SDK_OVERLAY_OV042_ID);
    LoadOverlayOrHalt((u32) SDK_OVERLAY_OV020_ID);
    LoadOverlayOrHalt((u32) SDK_OVERLAY_OV053_ID);
    TryLoadArchiveSlotNegativeAlignment(9, 0);
    func_ov053_0215cc9c();
    TryLoadArchiveSlotNegativeAlignment(0, func_ov053_0215cc60());
    TryLoadArchiveSlotNegativeAlignment(7, func_ov053_0215cc60());
    s32 i;
    s32 j;
    for (i = 0; i < 2; i++) {
        for (j = 0; j < 4; j++) {
            func_02009c64(data_ov000_020c6d54[i][j], 1);
        }
    }
    if (data_0208ae54[data_020887f0] == 0) {
        LoadFileTableByIndex(0xe);
    } else {
        LoadFileTableByIndex(0xf);
    }
    SetSlotCount(2);
    func_02020290(3);
    ClearFileTableLoadedFlags();
    data_02087700 = 0xe00;
    LoadFileTableToObjVramOnce(0);
    LoadFileTableToObjVramOnce(8);
    LoadFileTableToObjVramOnce(9);
    LoadFileTableToObjVramOnce(0x10);
    LoadFileTableToObjVramOnce(0xb);
    RunCallbacksAndSavePaletteState();
    data_02087710 = (Unk02087710 *) data_02087700;
    gTileMapView->LoadFilesAndUploadBgPalettes();
    SetEmitterResourceFile((Unk02022cb4 *) LoadFileToHeapAndStoreCache(0x6cd));
    data_ov000_020ca8d4 = func_02009c64(0xc00e0797, 0);
    data_ov000_020ca8cc = func_02009c64(func_02017190(4), 0);
}

s32 data_ov052_0215b7ec[8] = {0x12, 0x13, 0x14, 0x15, 0x16, 0x17, 0x18, 0x19};
