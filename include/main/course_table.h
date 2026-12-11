#pragma once

#include "types.h"
#include "main/smoothed_value.h"
#include "autoload_2/process_create_delete.h"

struct FollowRecord {
    /* 00 */ s32 mTopFollowTarget;
    /* 04 */ s32 mBottomFollowTarget;
    /* 08 */ s32 mTopAlternateFollowTarget;
    /* 0c */ s32 mBottomAlternateFollowTarget;
    /* 10 */ u16 mFollowRecordId;
    /* 12 */ u16 mMinVerticalTargetOffset;
    /* 14 */ u8 pad_14[4];
// Value of FollowRecord.mMinVerticalTargetOffset that leaves mMinVerticalTarget unwritten.
#define FOLLOW_RECORD_MIN_VERTICAL_OFFSET_NONE 15
};

struct CourseByteRequirement {
    /* 00 */ u8 mCourseByteIndex;
    /* 01 */ u8 mRequiredCourseByte;
};

struct KindTableRecord {
    /* 00 */ ProcessKind mKind;
    union {
        /* 08 */ s32 mMusicKind;
        void (*mLoadFunc)(void);
    };
    /* 0c */ s32 mMusicId;
    /* 10 */ s32 *mArchiveSlotList;
};

BOOL ReleaseCourseTableFile(s32 tableIndex);
s32 GetSubgroupCount(s32 group);
s32 GetGroupTagFirstChar(s32 stringIndex);
s32 GetFirstSubgroupFlatIndex(s32 group);
s32 GetItemCount(s32 group, s32 subgroup);
u32 ComputeFlatItemIndex(u32 group, u32 subgroup, u32 item);
u8 GetCourseTable0Byte(s32 byteSelector);
BOOL SplitFlatItemIndex(s32 flatIndex, s32 *group, s32 *subgroup, s32 *item);
void RunObjectKindLoadFuncs(void);
FollowRecord *FindFollowRecordOrFirst(u32 lookupKey);
BackgroundEntry *GetBg1EntryOrFirst(u32 backgroundId);
