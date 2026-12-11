#include "main/bounds_outside_view.h"
#include "main/frame_counter.h"
#include "autoload_3/course_tables_rect_entries.h"
#include "main/code_02005eb0.h"
#include "main/code_02009560.h"
#include "main/course_table.h"
#include "ov011/slot_player_state.h"
#include "main/code_02006b64.h"

void FrameCounter::AdvanceFrame() {
    s32 frameCountFixed;

    frameCountFixed = mFrameCountAndClampBits & 0x3fffffff;
    if ((mFrameCountAndClampBits & 0xc0000000) == 0) {
        mFramePosition = (frameCountFixed + (mFramePosition + mSpeedPerCall)) % frameCountFixed;
        return;
    }
    mFramePosition += mSpeedPerCall;
    if (mFramePosition < 0) {
        mFramePosition = 0;
    } else if (mFramePosition >= frameCountFixed) {
        mFramePosition = frameCountFixed - 1;
    }
}

void FrameCounter::ResetFrameCounter(u32 frameCount, u32 counterFlags, s32 animationSpeed, u16 startFrame) {
    mFrameCountAndClampBits = (frameCount << 12) | counterFlags;
    mFramePosition = startFrame << 12;
    mSpeedPerCall = animationSpeed;
}

u16 FrameCounter::GetFrameCount() {
    return (mFrameCountAndClampBits & 0x3fffffff) >> 12;
}

void FrameCounter::ReplaceClampBits(u32 counterFlags) {
    mFrameCountAndClampBits = (mFrameCountAndClampBits & 0x3fffffff) | counterFlags;
}

BOOL FrameCounter::IsAtEnd() {
    if (mSpeedPerCall < 0) {
        return mFramePosition <= 0;
    }
    return mFramePosition >= (s32) (mFrameCountAndClampBits & 0x3fffffff) - 1;
}

BOOL FrameCounter::DoesStepPassFrame(s32 a) {
    u32 countAndClampBits;
    s32 frameFixed;
    u32 clampBits;
    s32 wrappedPosition;
    s32 frameCountFixed;
    s32 position;

    countAndClampBits = mFrameCountAndClampBits;
    position = mFramePosition;
    frameFixed = a << 12;
    a = position + mSpeedPerCall;
    frameCountFixed = countAndClampBits & 0x3fffffff;
    clampBits = countAndClampBits & 0xc0000000;
    if (clampBits == 0) {
        if (a < 0) {
            wrappedPosition = (a + frameCountFixed) % frameCountFixed;
            if ((frameFixed >= 0 && frameFixed < position) ||
                (wrappedPosition <= frameFixed && frameFixed < frameCountFixed)) {
                return TRUE;
            }
        } else if (a >= frameCountFixed) {
            wrappedPosition = a % frameCountFixed;
            if ((position <= frameFixed && frameFixed < frameCountFixed) || frameFixed < wrappedPosition) {
                return TRUE;
            }
        } else if (position <= a) {
            if (position <= frameFixed && frameFixed < a) {
                return TRUE;
            }
        } else if (a <= frameFixed && frameFixed < position) {
            return TRUE;
        }
    } else {
        if (a < 0) {
            a = 0;
        }
        if (a >= frameCountFixed) {
            a = frameCountFixed - 1;
        }
        if (position <= a) {
            if (frameFixed >= position && frameFixed < a) {
                return TRUE;
            }
        } else if (frameFixed >= a && frameFixed < position) {
            return TRUE;
        }
    }
    return FALSE;
}

static inline BOOL func_0201fbfc_inline(void) {
    return gLinkSessionKind != 0;
}

s32 FillSubgroupTableAndFindRemembered(s32 a) {
    s32 itemCount;
    s32 resultIndex;
    s32 i;
    s32 group;
    s32 subgroup;
    s32 itemInSubgroup;

    resultIndex = a;
    for (i = 0; i < 4; i++) {
        data_0208b0f4[i] = 0x70;
    }
    ResetPathProgress();
    if (func_0201fbfc_inline()) {
        return a;
    }
    if (SplitFlatItemIndex(a, &group, &subgroup, &itemInSubgroup) != 0) {
        itemCount = GetItemCount(group, subgroup);
        a -= itemInSubgroup;
        if (itemCount > 4) {
            itemCount = 4;
        }
        GetGroupTagFirstChar(group);
        for (i = 0; i < itemCount; i++) {
            if (TryLoadCourseTables(a)) {
                data_0208b0f4[i] = ((u8 *) gCourseTables[7])[10];
                RefreshPathLengths();
                if (IsRememberedCourseCurrent()) {
                    if (gCourseTables[0]->mSecondEntryId != 0) {
                        resultIndex = a;
                    }
                }
                ReleaseCourseTableFile(a);
            }
            a++;
        }
        RefreshPathOffsetsAndTotal();
    }
    return resultIndex;
}

BOOL TryLoadCourseTables(s32 flatIndex) {
    s32 i;
    CourseFileTableEntry *courseFileData;

    courseFileData = NULL;
    if (flatIndex < 185 && gCourseTableFileIds[flatIndex] != FILE_TABLE_ENTRY_END_FILE_ID) {
        courseFileData = (CourseFileTableEntry *) AcquireHeapFileInActiveSlots(gCourseTableFileIds[flatIndex], 0);
    }
    if (courseFileData != NULL) {
        for (i = 0; i < 14; i++) {
            gCourseTables[i] = (CourseTableRecord *) ((u8 *) courseFileData + courseFileData[i].mTableOffset);
            gTableSizes[i] = courseFileData[i].mTableSize;
            gTableRecordCounts[i] = _u32_div_f(gTableSizes[i], gTableRecordSizes[i]);
        }
        return TRUE;
    }
    for (i = 0; i < 14; i++) {
        gCourseTables[i] = NULL;
    }
    return FALSE;
}
