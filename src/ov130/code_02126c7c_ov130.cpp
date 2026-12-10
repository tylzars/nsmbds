#include "ov130/code_021226e0_ov130.h"
#include "main/code_02008a6c.h"
#include "main/code_0200da60.h"
#include "main/code_020017bc.h"
#include "main/code_020018ec.h"
#include "main/code_02010094.h"
#include "main/code_02012638.h"
#include "main/code_020132a0.h"
#include "main/code_0201f2e0.h"
#include "main/code_020236bc.h"
#include "main/code_02023f80.h"
#include "main/code_02024f1c.h"
#include "code_0204430c.h"
#include "autoload_2/code_02043380.h"
#include "code_0205d1b0.h"
#include "code_0205f7fc.h"
#include "code_0206054c.h"
#include "code_02067e84.h"
#include "ov130/code_02123944_ov130.h"
#include "ov130/code_02123c78_ov130.h"
#include "main/code_0202509c.h"
#include "main/code_02021108.h"
#include "main/code_02005eb0.h"
#include "main/code_020204d0.h"
#include "main/code_02009560.h"
#include "main/unk_types.h"
#include "autoload_2/code_02043fe0.h"
#include "code_01ff8f20.h"
#include "code_01ffc968.h"
#include "code_02059220.h"
#include "code_0205a050.h"
#include "code_0205a70c.h"
#include "code_02057ba8.h"
#include "code_02057ec0.h"
#include "code_0204baf0.h"
#include "ov130/code_021251b0_ov130.h"
#include "main/code_02018fb8.h"
#include "code_01ff8be0.h"
#include "code_02066e98.h"
#include "code_02057b8c.h"
#include "code_020580c4.h"
#include "main/code_0200bed4.h"
#include "ov000/code_020b16a0.h"
#include "ov000/code_020986e0.h"
#include "main/code_0200a234.h"
#include "code_0207d1b8.h"
#include "autoload_3/data_02088b4c.h"
#include "ov130/unk_types.h"
#include "code_02061d7c.h"
#include "code_02066e64.h"
#include "registers.h"

inline UnkStruct_0203d2d0::~UnkStruct_0203d2d0() {}

const s16 gEntryMenuRepeatFrameCounts[6] = {0x14, 0xc, 8, 6, 4, 0};

void EntryMenuScreen::PickSelectedOrTouchedEntry() {
    if (func_0200a4c8(NULL, 1) != 0) {
        StartSound(NCS_SE_SYS_DECIDE);
        RequestEntryScene(mSelectedEntryIndex);
        return;
    }
    if (TryGetChangedDownTouchIndex(NULL) == 0) {
        return;
    }
    s32 v3 = mEntryCount;
    s32 touchHorizontal = data_0208b4c8[0].mX;
    s32 touchVertical = data_0208b4c8[0].mY;
    s32 rowIndex;
    s32 v6;
    s32 rowTop;
    if (v3 >= 10) {
        v3 = 10;
    }
    for (rowIndex = 0; rowIndex < v3; rowIndex++) {
        v6 = strlen((const u8 *) GetEntryText(rowIndex));
        v6 = v6 * 8 + 32;
        rowTop = (rowIndex * 2 + 4) * 8 - 4;
        s32 rowBottom = rowTop + 16;
        if (touchHorizontal >= 32 && touchHorizontal <= v6 && touchVertical >= rowTop && touchVertical < rowBottom &&
            mIsTouchPickEnabled != 0) {
            StartSound(NCS_SE_SYS_DECIDE);
            if (mEntryCount < 10) {
                RequestEntryScene(rowIndex);
            } else if (mSelectedEntryIndex <= mEntryCount - 10) {
                RequestEntryScene(rowIndex + mSelectedEntryIndex);
            } else {
                RequestEntryScene(rowIndex + mEntryCount - 10);
            }
        }
    }
}

BOOL EntryMenuScreen::TryAdvanceUpRepeat() {
    if (func_0200a4c8(NULL, 0x40) != 0) {
        mUpRepeatFrames = 0;
        mUpRepeatStage = 0;
        mUpRepeatFrameCount = gEntryMenuRepeatFrameCounts[mUpRepeatStage];
        return TRUE;
    }
    if (func_0200a488(NULL, 0x40) != 0) {
        if (ApproachTargetValueHalfword(&mUpRepeatFrames, mUpRepeatFrameCount, 1) != 0) {
            mUpRepeatFrames = 0;
            mUpRepeatFrameCount = gEntryMenuRepeatFrameCounts[mUpRepeatStage];
            ApproachTargetValueHalfword(&mUpRepeatStage, 4, 1);
            return TRUE;
        }
    } else {
        mUpRepeatFrames = 0;
        mUpRepeatStage = 0;
        mUpRepeatFrameCount = 0;
    }
    return FALSE;
}

BOOL EntryMenuScreen::TryAdvanceDownRepeat() {
    if (func_0200a4c8(NULL, 0x80) != 0) {
        mDownRepeatFrames = 0;
        mDownRepeatStage = 0;
        mDownRepeatFrameCount = gEntryMenuRepeatFrameCounts[mDownRepeatStage];
        return TRUE;
    }
    if (func_0200a488(NULL, 0x80) != 0) {
        if (ApproachTargetValueHalfword(&mDownRepeatFrames, mDownRepeatFrameCount, 1) != 0) {
            mDownRepeatFrameCount = gEntryMenuRepeatFrameCounts[mDownRepeatStage];
            ApproachTargetValueHalfword(&mDownRepeatStage, 4, 1);
            mDownRepeatFrames = 0;
            return TRUE;
        }
    } else {
        mDownRepeatFrames = 0;
        mDownRepeatStage = 0;
        mDownRepeatFrameCount = 0;
    }
    return FALSE;
}

void EntryMenuScreen::MoveSelectedEntry() {
    if (TryAdvanceUpRepeat() != 0) {
        StartSound(NCS_SE_SYS_CURSOR);
        if (mSelectedEntryIndex > 0) {
            mSelectedEntryIndex = mSelectedEntryIndex - 1;
        } else {
            mSelectedEntryIndex = mEntryCount - 1;
        }
        RefreshBg1Scr();
        return;
    }
    if (TryAdvanceDownRepeat() != 0) {
        StartSound(NCS_SE_SYS_CURSOR);
        if (mSelectedEntryIndex < mEntryCount - 1) {
            mSelectedEntryIndex = mSelectedEntryIndex + 1;
        } else {
            mSelectedEntryIndex = 0;
        }
        RefreshBg1Scr();
    }
}

void EntryMenuScreen::RefreshBg1Scr() {
    u16 *a = BG1_SCR_U16();
    u16 *b = SUB_BG1_SCR_U16();
    s32 v1 = mSelectedEntryIndex;
    s32 v2 = 0;
    s32 v3 = 0;
    s32 v4;
    s8 *v6;
    s32 v5;
    if (mEntryCount <= 10) {
        v1 = 0;
    } else if (v1 > mEntryCount - 10) {
        v1 = mEntryCount - 10;
    }
    for (v4 = 0; v4 < 24; v4++) {
        if (v4 < 4) {
            if (v4 == 0) {
                v6 = (s8 *) gBuildtimeText;
                v5 = v2;
                do {
                    if (*v6 != 0) {
                        MIi_CpuClear16(*v6, a, 2);
                        MIi_CpuClear16(*v6, b, 2);
                        v6++;
                    } else {
                        MIi_CpuClear16(32, a, 2);
                        MIi_CpuClear16(32, b, 2);
                    }
                    v5++;
                    a++;
                    b++;
                } while (v5 < 32);
            } else {
                MIi_CpuClear16(32, a, 64);
                MIi_CpuClear16(32, b, 64);
                a += 32;
                b += 32;
            }
        } else {
            s32 v7 = v1 + (v4 - 4);
            s32 v9;
            char *v8;
            if (v7 >= 0 && v7 < mEntryCount) {
                v8 = GetEntryText(v7);
            } else {
                MIi_CpuClear16(32, a, 64);
                MIi_CpuClear16(32, b, 64);
                a += 32;
                b += 32;
                continue;
            }
            v9 = v3;
            do {
                if (v9 > 4 && *v8 != 0) {
                    MIi_CpuClear16(*v8, a, 2);
                    MIi_CpuClear16(*v8, b, 2);
                    v8++;
                } else {
                    MIi_CpuClear16(32, a, 2);
                    MIi_CpuClear16(32, b, 2);
                }
                v9++;
                a++;
                b++;
            } while (v9 < 32);
            MIi_CpuClear16(32, a, 64);
            MIi_CpuClear16(32, b, 64);
            a += 32;
            b += 32;
        }
    }
    v4 = mEntryCount;
    if (v4 <= 10) {
        MIi_CpuClear16(0x103e, BG1_SCR_U16() + (mSelectedEntryIndex * 2 + 4) * 32 + 2, 2);
        MIi_CpuClear16(0x103e, SUB_BG1_SCR_U16() + (mSelectedEntryIndex * 2 + 4) * 32 + 2, 2);
        return;
    }
    v5 = mSelectedEntryIndex;
    if (v5 <= v4 - 10) {
        u16 *v8 = BG1_SCR_U16() + 130;
        MIi_CpuClear16(0x103e, v8, 2);
        u16 *v9 = SUB_BG1_SCR_U16() + 130;
        MIi_CpuClear16(0x103e, v9, 2);
        return;
    }
    u16 *v8 = BG1_SCR_U16() + ((v5 - v4 + 10) * 2 + 4) * 32 + 2;
    MIi_CpuClear16(0x103e, v8, 2);
    u16 *v9 = SUB_BG1_SCR_U16() + ((mSelectedEntryIndex - mEntryCount + 10) * 2 + 4) * 32 + 2;
    MIi_CpuClear16(0x103e, v9, 2);
}
