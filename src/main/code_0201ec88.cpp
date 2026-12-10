#include "main/code_0201e64c.h"
#include "autoload_3/data_02088b4c.h"
#include "main/code_0201da28.h"
#include "autoload_3/data_0208b0f4.h"
#include "autoload_3/data_02085a04.h"
#include "main/code_02025a44.h"
#include "main/code_020119e8.h"
#include "main/code_020076ac.h"
#include "main/code_02007f70.h"
#include "main/code_0201f2e0.h"
#include "main/code_0201fb30.h"
#include "main/code_02006b64.h"

extern "C" const u8 data_02026bb4[188] = {
    1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 0, 1, 1, 1, 1, 1, 0, 0, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1,
    1, 1, 1, 1, 1, 0, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 0, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1,
    1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 0, 1, 1, 1, 1, 1, 0, 1, 1, 1, 1, 1, 0, 0, 0, 0, 0, 1, 1, 0, 1, 1, 1, 1, 1, 1, 1,
    1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 0, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 0, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1,
    1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0};

inline Vector::Vector() {}

BackgroundEntry *GetBg2EntryOrFirst(u32 a) {
    BackgroundEntry *q;
    u32 i;
    u32 n;
    s32 b;
    BackgroundEntry *p = (BackgroundEntry *) gCourseTables[3];
    q = p;
    n = gTableRecordCounts[3];
    for (i = 0; i < n; i++, q++) {
        b = q->mBackgroundId;
        if (b == a) {
            return q;
        }
    }

    return p;
}

BackgroundEntry *GetBg3EntryOrFirst(u32 a) {
    u32 b;
    BackgroundEntry *q;
    u32 i;
    u32 n;
    BackgroundEntry *p = (BackgroundEntry *) gCourseTables[4];
    q = p;
    n = gTableRecordCounts[4];
    for (i = 0; i < (b = n); i++, q++) {
        if (q->mBackgroundId == a) {
            return q;
        }
    }

    return p;
}

RectRecord *FindRectById(u32 rectId, s32 *out) {
    RectRecord *rect = (RectRecord *) gCourseTables[7];
    u32 i = 0;
    u32 count = gTableRecordCounts[7];
    for (; i < count; i++, rect++) {
        if (rect->mId == rectId) {
            if (out != 0) {
                out[0] = rect->mLeft << 12;
                out[1] = -rect->mTop << 12;
                out[2] = rect->mWidth << 12;
                out[3] = rect->mHeight << 12;
            }
            return rect;
        }
    }

    return 0;
}

u32 GetRectFollowRecordId(u32 a) {
    RectRecord *p = FindRectById(a, 0);
    return p ? p->mFollowRecordId : 0;
}

u32 GetRectBg1BackgroundId(u32 rectId) {
    RectRecord *rect = FindRectById(rectId, 0);
    return rect ? rect->mBg1BackgroundId : 0;
}

u32 GetRectBg2BackgroundId(u32 rectId) {
    RectRecord *rect = FindRectById(rectId, 0);
    return rect ? rect->mBg2BackgroundId : 0;
}

u32 GetRectBg3BackgroundId(u32 rectId) {
    RectRecord *rect = FindRectById(rectId, 0);
    return rect ? rect->mBg3BackgroundId : 0;
}

u8 GetRectLightTableIndex(u32 rectId) {
    return FindRectById(rectId, 0)->mLightTableIndex;
}

u32 GetRectPathId(u32 a) {
    RectRecord *p = FindRectById(a, 0);
    return p ? p->mPathId : 0;
}

u32 GetRectWidth(u32 a) {
    RectRecord *p = FindRectById(a, 0);
    return p ? p->mWidth : 0;
}

u32 GetRectHeight(u32 a) {
    RectRecord *p = FindRectById(a, 0);
    return p ? p->mHeight : 0;
}

u8 GetContainingRectId(Vector *a) {
    RectRecord *p = (RectRecord *) gCourseTables[7];
    u32 i;
    for (i = 0; i < gTableRecordCounts[7]; i++, p++) {
        if (IsPointInExpandedRectRecord(a, p)) {
            return p->mId;
        }
    }

    return 0xff;
}

u8 GetFirstOverlappingRectId(Rect *rect) {
    RectRecord *p = (RectRecord *) gCourseTables[7];
    u32 i;
    for (i = 0; i < gTableRecordCounts[7]; i++, p++) {
        if (IsRectOverlappingRect(rect, p)) {
            return p->mId;
        }
    }

    return 0;
}

ZoneRect *FindZoneRectById(u32 a, s32 *b) {
    ZoneRect *p = (ZoneRect *) gCourseTables[8];
    u32 i;
    for (i = 0; i < gTableRecordCounts[8]; i++, p++) {
        if (p->mId == a) {
            if (b != 0) {
                b[0] = p->mLeft << 12;
                b[1] = -p->mTop << 12;
                b[2] = p->mWidth << 12;
                b[3] = p->mHeight << 12;
            }
            return p;
        }
    }

    return 0;
}

BOOL IsPointInExpandedRectRecord(Vector *position, RectRecord *rect) {
    s32 x = position->x & gWrapMask;
    s32 y = -position->y;
    s32 l = rect->mLeft << 12;
    s32 t;

    if (x < l - 0x80000) {
        return FALSE;
    }
    t = rect->mTop << 12;
    if (y < t - 0x80000) {
        return FALSE;
    }
    if (x >= l + 0x80000 + (rect->mWidth << 12)) {
        return FALSE;
    }
    return y < t + 0x80000 + (rect->mHeight << 12);
}

BOOL IsRectOverlappingRect(Rect *a, Rect *b) {
    OverlapPoint p;
    OverlapPoint q;
    OverlapPoint r;
    OverlapPoint d;
    p.x = a->mLeft + ((u32) a->mWidth >> 1);
    p.y = a->mTop + ((u32) a->mHeight >> 1);
    q.x = b->mLeft + ((u32) b->mWidth >> 1);
    q.y = b->mTop + ((u32) b->mHeight >> 1);
    d.x = p.x - q.x;
    if (d.x < 0) {
        d.x = -d.x;
    }
    d.y = p.y - q.y;
    if (d.y < 0) {
        d.y = -d.y;
    }
    r.x = (a->mWidth + b->mWidth) / 2;
    r.y = (a->mHeight + b->mHeight) / 2;
    if (d.x - r.x < 0 && d.y - r.y < 0) {
        return TRUE;
    }
    return FALSE;
}

u32 TryLoadIndexedFile(u32 index, void *destination) {
    if (index < 0xb9) {
        s32 fileId = gIndexedFileIds[index];

        if (fileId != 0x7a5) {
            ReadFileToBuffer(fileId, destination);
            return 1;
        }
    }
    return 0;
}

u32 GetStuckWatchModeOfFlatItem(u32 a) {
    return a < 0xb9 ? data_02026af8[a] : 0;
}

BOOL func_0201ed0c(u32 a) {
    if (a < 0xb9) {
        return data_02026bb4[a] != 0;
    }
    return 0;
}

u8 SetStuckWatchMode(u32 a) {
    u8 v = GetStuckWatchModeOfFlatItem(a);

    if (gStuckWatchEnabled != 0) {
        if (v == 0 ||
            (u8) (gSaveCache.mFirstEntryFlags.mFlagsByEntry[gSaveCache.mWorldIndex][(u8) gSaveCache.mCourseIndex] &
                  0x80) == 0) {
            v |= 0x80;
        }
    } else {
        v = 0;
    }
    gStuckWatchMode = v;
    return v;
}
