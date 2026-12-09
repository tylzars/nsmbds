#include "ov002/code_020cc2e0_ov002.h"
#include "main/code_02005eb0.h"
#include "main/code_02006b64.h"
#include "main/code_0200a234.h"
#include "main/code_02012638.h"
#include "main/code_0201f2e0.h"
#include "main/code_02021108.h"
#include "main/code_02023f80.h"
#include "main/code_02009560.h"
#include "code_02063894.h"
#include "autoload_2/code_0204c568.h"
#include "autoload_3/data_02087630.h"
#include "autoload_3/data_0208b4e8.h"
#include "autoload_3/data_02085a04.h"
#include "autoload_3/data_02087650.h"
#include "main/code_02025a44.h"
#include "main/code_020076ac.h"
#include "main/code_020119e8.h"
#include "main/code_020204d0.h"

extern char data_ov002_020cd224[];
extern char data_ov002_020cd228[];
extern char data_ov002_020cd230[];
extern char data_ov002_020cd238[];
extern char data_ov002_020cd248[];
extern char data_ov002_020cd250[];
extern char data_ov002_020cd258[];
extern char data_ov002_020cd260[];
extern char data_ov002_020cd268[];
extern char data_ov002_020cd270[];
extern char data_ov002_020cd278[];
extern char data_ov002_020cd280[];
extern char data_ov002_020cd288[];
extern char data_ov002_020cd290[];
Process *CreateEntryMenuProcess(void);

char data_ov002_020cd278[] = "ERROR";
char data_ov002_020cd250[] = "CRSIN";
char data_ov002_020cd230[] = "MGVS";
char data_ov002_020cd290[] = "ENDIN";
char data_ov002_020cd258[] = "KINOK";
char data_ov002_020cd260[] = "GOVER";
const Unk020cd118 gEntryTable[14] = {
    {data_ov002_020cd258, 0x9, 0x9, 0xa000}, {data_ov002_020cd288, 0x9, 0x9, 0xc000},
    {data_ov002_020cd238, 0x9, 0x9, 0xa001}, {data_ov002_020cd280, 0x8, 0x8, 0x0},
    {data_ov002_020cd228, 0x7, 0x7, 0x0},    {data_ov002_020cd248, 0x4, 0x4, 0x0},
    {data_ov002_020cd290, 0xc, 0xc, 0x0},    {data_ov002_020cd250, 0xd, 0xd, 0x0},
    {data_ov002_020cd260, 0xe, 0xe, 0x0},    {data_ov002_020cd224, 0x11, 0x11, 0x0},
    {data_ov002_020cd270, 0x10, 0x10, 0x0},  {data_ov002_020cd268, 0x6, 0x6, 0x0},
    {data_ov002_020cd278, 0xb, 0xb, 0x0},    {data_ov002_020cd230, 0x146, 0x146, 0x0},
};
char data_ov002_020cd280[] = "WORLD";
char data_ov002_020cd270[] = "SOUND";
const u8 gChoiceBits[4] = {0, 1, 3, 0};
char data_ov002_020cd224[] = "KEY";
ProcessKind gEntryMenuProcessRecord = {CreateEntryMenuProcess, 2, 9};
s32 data_ov002_020cd304;
u8 data_ov002_020cd240[3][2] = {{0, 0}, {1, 0}, {0, 1}};
void (EntryMenuProcess::*data_ov002_020cd308[2])() = {&EntryMenuProcess::AdvanceRowMenu,
                                                      &EntryMenuProcess::AdvanceEntryGrid};
char data_ov002_020cd228[] = "SAVE";
u8 data_ov002_020cd220[3] = {1, 1, 3};
char data_ov002_020cd248[] = "TITLE";
s32 data_ov002_020cd300;
char data_ov002_020cd288[] = "KINO2";
char data_ov002_020cd238[] = "KINO3";
char data_ov002_020cd268[] = "ENTRY";

static inline u32 func_ov002_020cc514_inline(void) {
    return (gRepeatBits)[0];
}

Process *CreateEntryMenuProcess(void) {
    return new EntryMenuProcess();
}

s32 EntryMenuProcess::TryInitOnCreate() {
    return 1;
}

s32 EntryMenuProcess::TryCreateModelsOrLocateTexture() {
    return 1;
}

s32 EntryMenuProcess::Release() {
    ReleaseAllSlotFilesInBothSets();
    u16 a = 0;
    GX_LoadBGPltt(&a, 0, 2);
    return 1;
}

void EntryMenuProcess::NotifyEndRequested() {}

s32 EntryMenuProcess::DrawObject() {
    return 1;
}

s32 EntryMenuProcess::AdvanceOnExecute() {
    return 1;
}

void EntryMenuProcess::AdvanceRowMenu() {
    u32 a = data_02087634;
    if ((data_02087650[a].mPressedBits & 4) != 0) {
        mUnk_1d8 = 1;
        return;
    }
    u32 repeatBits = func_ov002_020cc514_inline();
    if ((repeatBits & 0x80) != 0) {
        mSelectedRow++;
        if (mSelectedRow >= 16) {
            mSelectedRow = 0;
        }
    } else if ((repeatBits & 0x40) != 0) {
        mSelectedRow--;
        if (mSelectedRow < 0) {
            mSelectedRow = 15;
        }
    }
    s32 scroll = mScroll;
    s32 selectedRow = mSelectedRow;
    if (selectedRow >= scroll + 10) {
        mScroll = selectedRow - 9;
    } else if (selectedRow < scroll) {
        mScroll = selectedRow;
    }
    switch (mSelectedRow) {
        case ENTRY_MENU_PROCESS_ROW_GROUP: {
            u32 e = func_ov002_020cc514_inline();
            if ((e & 0x10) != 0) {
                mGroupIndex++;
                if (mGroupIndex >= 10) {
                    mGroupIndex = 0;
                }
                while (GetSubgroupCount(mGroupIndex) == 0) {
                    mGroupIndex++;
                }
            } else if ((e & 0x20) != 0) {
                mGroupIndex--;
                if (mGroupIndex < 0) {
                    mGroupIndex = 9;
                }
                while (GetSubgroupCount(mGroupIndex) == 0) {
                    mGroupIndex--;
                    if (mGroupIndex < 0) {
                        mGroupIndex = 9;
                    }
                }
            }
            if (mSubgroupIndex >= GetSubgroupCount(mGroupIndex)) {
                mSubgroupIndex = 0;
            }
            if (mItemIndex >= GetItemCount(mGroupIndex, mSubgroupIndex)) {
                mItemIndex = 0;
            }
            if (mSubitemIndex >= mSubitemLimits[ComputeFlatItemIndex(mGroupIndex, mSubgroupIndex, mItemIndex)]) {
                mSubitemIndex = -1;
            }
            break;
        }
        case ENTRY_MENU_PROCESS_ROW_SUBGROUP: {
            u32 e = func_ov002_020cc514_inline();
            if ((e & 0x10) != 0) {
                mSubgroupIndex++;
                if (mSubgroupIndex >= GetSubgroupCount(mGroupIndex)) {
                    mSubgroupIndex = 0;
                }
            } else if ((e & 0x20) != 0) {
                mSubgroupIndex--;
                if (mSubgroupIndex < 0) {
                    mSubgroupIndex = GetSubgroupCount(mGroupIndex) - 1;
                }
            } else if ((e & 0x100) != 0) {
                mSubgroupIndex += 10;
                if (mSubgroupIndex >= GetSubgroupCount(mGroupIndex)) {
                    mSubgroupIndex = 0;
                }
            } else if ((e & 0x200) != 0) {
                mSubgroupIndex -= 10;
                if (mSubgroupIndex < 0) {
                    mSubgroupIndex = GetSubgroupCount(mGroupIndex) - 1;
                }
            }
            if (mItemIndex >= GetItemCount(mGroupIndex, mSubgroupIndex)) {
                mItemIndex = 0;
            }
            if (mSubitemIndex >= mSubitemLimits[ComputeFlatItemIndex(mGroupIndex, mSubgroupIndex, mItemIndex)]) {
                mSubitemIndex = -1;
            }
            break;
        }
        case ENTRY_MENU_PROCESS_ROW_ITEM: {
            u32 e = func_ov002_020cc514_inline();
            if ((e & 0x10) != 0) {
                u32 g = data_02087650[a].mDownBits;
                if ((g & 0x200) != 0 || (g & 0x100) != 0) {
                    mItemIndex += 10;
                } else {
                    mItemIndex++;
                }
                if (mItemIndex >= GetItemCount(mGroupIndex, mSubgroupIndex)) {
                    mItemIndex = 0;
                }
            } else if ((e & 0x20) != 0) {
                u32 g = data_02087650[a].mDownBits;
                if ((g & 0x200) != 0 || (g & 0x100) != 0) {
                    mItemIndex -= 10;
                } else {
                    mItemIndex--;
                }
                if (mItemIndex < 0) {
                    mItemIndex = GetItemCount(mGroupIndex, mSubgroupIndex) - 1;
                }
            }
            if (mSubitemIndex >= mSubitemLimits[ComputeFlatItemIndex(mGroupIndex, mSubgroupIndex, mItemIndex)]) {
                mSubitemIndex = -1;
            }
            break;
        }
        case ENTRY_MENU_PROCESS_ROW_SUBITEM: {
            u32 g = ComputeFlatItemIndex(mGroupIndex, mSubgroupIndex, mItemIndex);
            u32 e = func_ov002_020cc514_inline();
            if ((e & 0x10) != 0) {
                mSubitemIndex++;
                if (mSubitemIndex >= mSubitemLimits[g]) {
                    mSubitemIndex = -2;
                }
            } else if ((e & 0x20) != 0) {
                mSubitemIndex--;
                if (mSubitemIndex < -2) {
                    mSubitemIndex = mSubitemLimits[g] - 1;
                }
            }
            break;
        }
        case ENTRY_MENU_PROCESS_ROW_CHOICE: {
            u32 e = func_ov002_020cc514_inline();
            if ((e & 0x10) != 0) {
                mChoiceIndex++;
                if (mChoiceIndex > 2) {
                    mChoiceIndex = 0;
                }
            } else if ((e & 0x20) != 0) {
                mChoiceIndex--;
                if (mChoiceIndex < 0) {
                    mChoiceIndex = 2;
                }
            }
            break;
        }
        case 5: {
            u32 e = func_ov002_020cc514_inline();
            if ((e & 0x10) != 0) {
                if (++data_ov002_020cd304 > 3) {
                    data_ov002_020cd304 = 0;
                }
            } else if ((e & 0x20) != 0) {
                if (--data_ov002_020cd304 < 0) {
                    data_ov002_020cd304 = 3;
                }
            }
            break;
        }
        case 6: {
            u32 e = func_ov002_020cc514_inline();
            if ((e & 0x10) != 0) {
                if (++data_ov002_020cd300 > 5) {
                    data_ov002_020cd300 = 0;
                }
            } else if ((e & 0x20) != 0) {
                if (--data_ov002_020cd300 < 0) {
                    data_ov002_020cd300 = 5;
                }
            }
            break;
        }
        case ENTRY_MENU_PROCESS_ROW_KEY_SETTING: {
            u32 e = func_ov002_020cc514_inline();
            if ((e & 0x10) != 0) {
                mKeySetting++;
                if (mKeySetting >= 5) {
                    mKeySetting = 0;
                }
            } else if ((e & 0x20) != 0) {
                mKeySetting--;
                if (mKeySetting < 0) {
                    mKeySetting = 4;
                }
            }
            gKeySetting = mKeySetting;
            break;
        }
        case 9: {
            u32 e = func_ov002_020cc514_inline();
            if ((e & 0x10) != 0) {
                mUnk_214++;
                if (mUnk_214 >= 0x70) {
                    mUnk_214 = -2;
                }
                data_02085a90 = mUnk_214;
            } else if ((e & 0x20) != 0) {
                mUnk_214--;
                if (mUnk_214 < -2) {
                    mUnk_214 = 0x6f;
                }
                data_02085a90 = mUnk_214;
            }
            e = func_ov002_020cc514_inline();
            if ((e & 0x100) != 0) {
                mUnk_214 += 0x80;
                data_02085a90 = mUnk_214;
            } else if ((e & 0x200) != 0) {
                mUnk_214 -= 0x80;
                data_02085a90 = mUnk_214;
            }
            data_02085a90 = mUnk_214;
            break;
        }
        case 8: {
            u32 e = func_ov002_020cc514_inline();
            if ((e & 0x10) != 0 || (e & 0x20) != 0) {
                mUnk_210 ^= 1;
            }
            break;
        }
        case 10: {
            u32 e = func_ov002_020cc514_inline();
            if ((e & 0x10) != 0 || (e & 0x20) != 0) {
                mUnk_20c ^= 1;
            }
            data_02085ad4[0] = mUnk_20c;
            break;
        }
        case ENTRY_MENU_PROCESS_ROW_LIVES: {
            u32 e = func_ov002_020cc514_inline();
            if ((e & 0x10) != 0) {
                u32 g = data_02087650[a].mDownBits;
                if ((g & 0x200) != 0 || (g & 0x100) != 0) {
                    mLives += 10;
                } else {
                    mLives++;
                }
                if (mLives > 999) {
                    mLives = 0;
                }
            } else if ((e & 0x20) != 0) {
                u32 g = data_02087650[a].mDownBits;
                if ((g & 0x200) != 0 || (g & 0x100) != 0) {
                    mLives -= 10;
                } else {
                    mLives--;
                }
                if (mLives < 0) {
                    mLives = 999;
                }
            }
            if (mLives != 0) {
                SetLivesRemaining(0, mLives);
                SetLivesRemaining(1, mLives);
            } else {
                SetLivesRemaining(0, 3);
                SetLivesRemaining(1, 3);
            }
            break;
        }
        case 12: {
            u32 e = func_ov002_020cc514_inline();
            if ((e & 0x10) != 0) {
                mUnk_220++;
                if (mUnk_220 >= 3) {
                    mUnk_220 = 0;
                }
            } else if ((e & 0x20) != 0) {
                mUnk_220--;
                if (mUnk_220 < 0) {
                    mUnk_220 = 2;
                }
            }
            break;
        }
        case 13: {
            u32 e = func_ov002_020cc514_inline();
            if ((e & 0x10) != 0 || (e & 0x20) != 0) {
                mUnk_224 ^= 1;
            }
            break;
        }
        case 14: {
            u32 e = func_ov002_020cc514_inline();
            if ((e & 0x10) != 0) {
                mUnk_228++;
                if (mUnk_228 >= 3) {
                    mUnk_228 = 0;
                }
            } else if ((e & 0x20) != 0) {
                mUnk_228--;
                if (mUnk_228 < 0) {
                    mUnk_228 = 2;
                }
            }
            break;
        }
        case 15: {
            u32 e = func_ov002_020cc514_inline();
            if ((e & 0x10) != 0) {
                mUnk_22c++;
                if (mUnk_22c >= 3) {
                    mUnk_22c = 0;
                }
            } else if ((e & 0x20) != 0) {
                mUnk_22c--;
                if (mUnk_22c < 0) {
                    mUnk_22c = 2;
                }
            }
            break;
        }
    }
    u32 pressedBits = data_02087650[data_02087634].mPressedBits;
    if ((pressedBits & 1) == 0 && (pressedBits & 8) == 0) {
        if (mUnk_1f0 == 0) {
            return;
        }
        if (gTouchDown[0] == 0) {
            return;
        }
    }
    u8 h;
    u8 i;
    u8 j;
    if (data_ov002_020cd304 != 0) {
        h = data_ov002_020cd220[data_ov002_020cd304 - 1];
        i = data_ov002_020cd240[data_ov002_020cd304 - 1][0];
        j = data_ov002_020cd240[data_ov002_020cd304 - 1][1];
    } else {
        h = 1;
        j = h;
        i = 0;
    }
    if (mSubitemIndex == -2) {
        mSubitemIndex = -1;
        func_02006740();
        data_02085a1c = 1;
    } else {
        ResetRememberedGameState();
        data_02085a1c = 0;
    }
    data_02085a10 = mUnk_220;
    func_0200696c(13, 0, mGroupIndex, mSubgroupIndex, mItemIndex, 0, h, i, j, (u8) data_ov002_020cd300, mSubitemIndex,
                  gChoiceBits[mChoiceIndex], (u8) mUnk_1f0, (u8) mUnk_20c, (u8) mUnk_210, (u8) mUnk_220, -1);
    switch (mUnk_22c) {
        case 0:
            data_02088bdc.mRoamingEntries.mEntries[0][0][0] = 0xff;
            data_02088bdc.mRoamingEntries.mEntries[0][1][0] = 0xff;
            break;
        case 1:
            data_02088bdc.mWorldIndex = 0;
            data_02088bdc.mCourseIndex = 0;
            data_02088bdc.mRoamingEntries.mEntries[0][0][0] = 0;
            data_02088bdc.mRoamingEntries.mEntries[0][1][0] = 0xff;
            data_02088bdc.mRoamingEntries.mEntries[0][0][1] = 0;
            break;
        case 2:
            data_02088bdc.mWorldIndex = 0;
            data_02088bdc.mCourseIndex = 0;
            data_02088bdc.mRoamingEntries.mEntries[0][0][0] = 0xff;
            data_02088bdc.mRoamingEntries.mEntries[0][1][0] = 0;
            data_02088bdc.mRoamingEntries.mEntries[0][1][1] = 1;
            break;
    }
    StopSeqAndClearRequest(30);
}

void EntryMenuProcess::AdvanceEntryGrid() {
    u32 a = data_02087634;
    if ((data_02087650[a].mPressedBits & 4) != 0) {
        mUnk_1d8 = 0;
        return;
    }
    s32 selectedIndex = mSelectedIndex;
    s32 column = selectedIndex % 5;
    s32 row = selectedIndex / 5;
    s32 columnCount = 5;
    u32 repeatBits = gRepeatBits[0];
    if (row == 2) {
        columnCount = 4;
    }
    s32 rowCount = 3;
    if (column >= 4) {
        rowCount--;
    }
    if ((repeatBits & 0x10) != 0) {
        column++;
        if (column >= columnCount) {
            column = 0;
        }
    } else if ((repeatBits & 0x20) != 0) {
        column--;
        if (column < 0) {
            column = columnCount - 1;
        }
    } else if ((repeatBits & 0x80) != 0) {
        row++;
        if (row >= rowCount) {
            row = 0;
            mGridScroll = 0;
        } else if (row >= mGridScroll + 10) {
            mGridScroll++;
        }
    } else if ((repeatBits & 0x40) != 0) {
        row--;
        if (row < 0) {
            mGridScroll = rowCount - 10;
            row = rowCount - 1;
            if (mGridScroll < 0) {
                mGridScroll = 0;
            }
        } else if (row < mGridScroll) {
            mGridScroll--;
        }
    }
    mSelectedIndex = row * 5 + column;
    u32 pressedBits = data_02087650[data_02087634].mPressedBits;
    if ((pressedBits & 1) == 0 && (pressedBits & 8) == 0) {
        return;
    }
    gCurrentGroup = mGroupIndex;
    gCurrentSubgroup = mSubgroupIndex;
    data_02085a4c = mItemIndex;
    u32 i;
    if ((pressedBits & 1) != 0) {
        i = gEntryTable[mSelectedIndex].mUnk_06;
    } else {
        i = gEntryTable[mSelectedIndex].mUnk_04;
    }
    RequestObjectAndFadeOut(i, gEntryTable[mSelectedIndex].mUnk_08);
    gScreenTransitionHolder.mScreenTransition.EnableSubScreenBothSlots();
}
