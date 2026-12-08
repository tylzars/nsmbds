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

extern "C" s32 data_0203c6c0 = 0x1e;
extern "C" u8 data_0203c6bc[4] = {4, 2, 0, 0};
extern "C" u8 data_0203c6c4[24] = {0,   0,   5,   1,   2,    3,    4,    6,    7,   8,    9, 0xa,
                                   0xb, 0xc, 0xe, 0xf, 0x11, 0x12, 0x13, 0x14, 0xd, 0x10, 0, 0};

extern "C" const u8 data_02026af8[188] = {
    1, 1, 1, 1, 1, 0, 1, 1, 1, 0, 1, 1, 1, 1, 2, 0, 1, 1, 1, 0, 0, 1, 1, 0, 1, 1, 0, 0, 1, 1, 1, 1, 1, 0, 1, 1, 1, 2,
    2, 0, 1, 1, 0, 0, 1, 1, 1, 1, 1, 1, 1, 1, 1, 0, 1, 1, 1, 1, 0, 1, 1, 2, 0, 1, 0, 0, 1, 1, 1, 1, 1, 1, 0, 1, 1, 1,
    1, 1, 1, 1, 2, 2, 1, 2, 0, 1, 0, 0, 1, 1, 1, 1, 0, 0, 1, 1, 1, 1, 1, 0, 0, 0, 0, 0, 1, 0, 0, 1, 0, 1, 0, 1, 1, 1,
    1, 1, 1, 0, 0, 1, 1, 1, 2, 0, 2, 0, 1, 0, 0, 1, 1, 0, 0, 1, 2, 1, 1, 0, 1, 1, 1, 0, 1, 2, 1, 1, 1, 2, 0, 1, 0, 1,
    1, 1, 0, 0, 1, 1, 1, 0, 1, 1, 2, 1, 1, 1, 0, 2, 0, 2, 0, 1, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0};
extern "C" s32 data_0203c6dc[22][4] = {{0, -65536, 0x8000, 0},
                                       {0, 0, 0x8000, 0},
                                       {0x10000, -65536, 0, 0},
                                       {0x10000, -131072, 0, 0},
                                       {0x10000, -65536, 0, 0},
                                       {0x10000, -131072, 0, 0},
                                       {0, -131072, 0, 0},
                                       {0, 0, 0x8000, 0},
                                       {0, 0, 0x8000, 0},
                                       {0, 0, 0x8000, 0},
                                       {0, 0, 0, 0},
                                       {0, 0, 0, 0},
                                       {0, 0, 0x8000, 0},
                                       {0, 0, 0, 0},
                                       {0x8000, -65536, 0, 1},
                                       {0x8000, -65536, 0, 0},
                                       {0x8000, -65536, 0, 1},
                                       {0x8000, -65536, 0, 1},
                                       {0x8000, -65536, 0, 1},
                                       {0x8000, -65536, 0, 1},
                                       {0, 0, 0x8000, 0},
                                       {0, 0, 0x8000, 0}};

inline Vector::Vector() {}

u32 SetFlatItemIndexAndEntryIdFromId(u32 a) {
    CourseEntry *p = GetEntries();

    SetFlatItemIndexAndEntryIdFromEntry(&p[GetEntryIndexById((u8) a)]);
    return 1;
}

u32 func_0201e944(s32 a, s32 b, s32 c) {
    s32 x;
    s32 n;
    s32 y;
    u8 f;
    s32 w;
    s32 h;
    u32 d;
    CourseEntry *p;
    s32 i;
    a &= data_02085aa4;
    b = -b;
    p = GetEntries();
    n = GetEntryCount();
    for (i = 0; i < n; i++, p++) {
        f = p->mFlags;
        x = p->mPosX << 12;
        y = p->mPosY << 12;
        if (f & 0x80) {
            continue;
        }
        if (f & data_0203c6bc[c]) {
            continue;
        }
        switch (p->mEntranceType) {
            default:
                w = 0x20000;
                h = 0x10000;
                break;

            case 14:

            case 16:

            case 17:

            case 18:

            case 19:
                w = 0x10000;
                h = 0x10000;
                break;

            case 15:
                w = 0x30000;
                h = 0x10000;
                break;

            case 5:

            case 6:
                w = 0x10000;
                h = 0x20000;
                break;
        }

        if (x > a) {
            continue;
        }
        x += w;
        if (a >= x) {
            continue;
        }
        if (y > b) {
            continue;
        }
        y += h;
        if (b >= y) {
            continue;
        }
        if (f & 8) {
            if (!FindPathById(p->mUnk_0a)) {
                return 0;
            }
            data_0208b090[c] = p->mUnk_0a;
            data_0208b088[c] = p->mUnk_09;
            return 2;
        }
        if (p->mUnk_11 != 0) {
            u8 t;
            gFlatItemIndex = -1;
            gEntryId = i;
            data_ov000_020cbfc0[c] = 2;
            t = p->mUnk_11 - 1;
            if (t >= 8) {
                t = 0;
            }
            data_ov000_020cbfc4[c] = t;
        } else {
            SetFlatItemIndexAndEntryIdFromEntry(p);
            u8 *q = &data_0208b098[c];
            *q &= ~6;
            gScreenTransitionHolder.mScreenTransition.mShapeIndex[c] =
                (d = GetShapeIndexForCharacter(GetSlotCharacter(c)));
            if (f & 0x10) {
                if ((u8) (*q & 1) == 0) {
                    gScreenTransitionHolder.mScreenTransition.mShapeIndex[c] = 8;
                    *q |= 3;
                } else {
                    gScreenTransitionHolder.mScreenTransition.mShapeIndex[c] = 9;
                    *q |= 5;
                }
            } else if (GetEntryById(gEntryId)->mFlags & 1) {
                if ((u8) (*q & 1) == 0) {
                    *q |= 2;
                }
            } else {
                if ((u8) (*q & 1)) {
                    *q |= 4;
                }
            }
        }
        return 1;
    }

    return 0;
}

void SetFlatItemIndexAndEntryIdFromEntry(CourseEntry *a) {
    u8 v = a->mUnk_09;

    if (v == 0) {
        gFlatItemIndex = data_02085a94;
    } else {
        u32 c = v - 1;
        u32 y = a->mUnk_0a;
        u32 z;

        if (y == 0) {
            y = gCurrentSubgroup;
        } else {
            y -= 1;
        }
        z = a->mUnk_0b;
        if (z == 0) {
            z = gCurrentGroup;
        } else {
            z -= 1;
        }
        gFlatItemIndex = ComputeFlatItemIndex(z, y, c);
    }
    gEntryId = a->mUnk_0c;
}

void SetFlatItemIndexAndEntryId(u8 entryId, s32 itemHandle) {
    if (itemHandle == 0) {
        gFlatItemIndex = data_02085a94;
    } else {
        gFlatItemIndex = ComputeFlatItemIndex(gCurrentGroup, gCurrentSubgroup, itemHandle - 1);
    }
    gEntryId = entryId;
}

void func_0201e808(u8 a) {
    data_ov000_020cbfc0[gCurrentSlot] = 2;
    data_ov000_020cbfc4[gCurrentSlot] = a;
    gFlatItemIndex = data_02085a94;
    data_ov000_020ca8d0 |= 0x400;
}

u32 func_0201e744(void) {
    s32 v;
    Unk0201e744A s;
    u32 w;
    if (data_ov000_020ca8b4 + 0xfff >> 12 != 0) {
        if (SplitFlatItemIndex(gFlatItemIndex, 0, 0, &v)) {
            s32 t = data_0208b0f4[v];
            if (t == 0xff || t < 0x70 && t != data_02088b70) {
                func_02011df4(30);
            }
        }
    }
    *((u32 *) (&s)) = 0;
    s.mUnk_02 = gFlatItemIndex;
    s.mUnk_01 = gEntryId;
    w = *((u32 *) (&s));
    func_ov000_020a183c(3, w);
    return 0;
}

Vector func_0201e64c(u32 a, s32 b) {
    CourseEntry *p = GetEntryById(a);
    Vector r;
    u8 t;
    u8 f;

    r.x = p->mPosX << 12;
    r.y = -p->mPosY << 12;
    r.z = 0;
    t = p->mEntranceType;
    f = p->mFlags;
    r.x += data_0203c6dc[t][0];
    r.y += data_0203c6dc[t][1];
    if ((f & 0x40) == 0) {
        r.x += data_0203c6dc[t][2];
    }
    if (data_0203c6dc[t][3] != 0) {
        data_ov000_020ca894 |= 1 << b;
    } else {
        data_ov000_020ca894 &= ~(1 << b);
    }
    return r;
}

Vector func_0201e4d0(s32 a) {
    Vector v;
    u8 r;
    s32 t = data_02085a84 != 0;
    if (t) {
        if (GetSlotCharacter(a) == 0) {
            r = data_0208b168[0]->mUnk_00;
        } else {
            r = data_0208b168[0]->mUnk_01;
        }
        SetSlotEntryById(r, a);
        return func_0201e64c(r, (s8) a);
    }
    if (data_0208b0b4[a].mX == 0 && data_0208b0b4[a].mY == 0) {
        r = func_0201f518(a);
        SetSlotEntryById(r, a);
        return func_0201e64c(r, (s8) a);
    }
    v.x = data_0208b0b4[a].mX;
    v.y = data_0208b0b4[a].mY;
    v.z = 0;
    func_0201e1d4(v.x, v.y, a, 1, data_0208b08c[a] != 0, 255);
    return v;
}

u8 func_0201e4a8(s32 a) {
    u8 r = 0;
    CourseEntry *p = GetEntryById(a);
    u32 i = p->mEntranceType;
    if (i < 22) {
        r = data_0203c6c4[i];
    }
    return r;
}

s32 func_0201e460(s32 a) {
    CourseEntry *p = GetEntryById(a);
    u32 v = p->mZoom;
    if (v == 255) {
        return 0;
    }
    if (v == 0) {
        v = 16;
    }
    if (v < 8) {
        v = 8;
    }
    if (v > 24) {
        v = 24;
    }
    return ClampZoom(v << 8);
}

CourseEntry *GetEntries(void) {
    return (CourseEntry *) data_0208b168[5];
}

CourseEntry *GetEntryById(s32 a) {
    s32 s = (s8) a;
    if (s < 0) {
        return gSlotEntries[-1 - s];
    }
    return GetEntries() + GetEntryIndexById(a);
}

s32 GetEntryCount(void) {
    return gTableRecordCounts[5];
}

s32 GetEntryIndexById(s32 entryId) {
    CourseEntry *entry = GetEntries();
    s32 count = GetEntryCount();
    s32 i;
    for (i = 0; i < count; i++, entry++) {
        if (entry->mEntryId == entryId) {
            return i;
        }
    }
    return 0;
}

void SetSlotEntryById(s32 entryId, s32 slot) {
    gSlotEntryIds[slot] = entryId;
    CourseEntry *entries = GetEntries();
    s32 index = GetEntryIndexById((u8) entryId);
    gSlotEntries[slot] = entries + index;
}

void func_0201e1d4(s32 a, s32 b, s32 c, u8 d, s32 e, u8 f) {
    u8 g = e | 0xc0;
    if (a & 0x8000) {
        g = g & ~0x40;
    }
    u8 h = f;
    if (h == 255) {
        Vector v;
        v.x = a;
        v.y = b;
        v.z = 0;
        h = GetContainingRectId(&v);
    }
    data_0208b0cc[c].mEntryId = c;
    data_0208b0cc[c].mPosX = a >> 16;
    data_0208b0cc[c].mPosY = -b >> 16;
    data_0208b0cc[c].mUnk_04 = 0;
    data_0208b0cc[c].mUnk_06 = 0;
    data_0208b0cc[c].mUnk_09 = 0;
    data_0208b0cc[c].mUnk_0a = 0;
    data_0208b0cc[c].mUnk_0b = 0;
    data_0208b0cc[c].mUnk_0c = 0;
    data_0208b0cc[c].mZoom = 16;
    data_0208b0cc[c].mEntranceType = d;
    data_0208b0cc[c].mFlags = g;
    data_0208b0cc[c].mUnk_10 = 0;
    data_0208b0cc[c].mUnk_11 = 0;
    data_0208b0cc[c].mUnk_12 = h;
    data_0208b0cc[c].mUnk_13 = 0;
    gSlotEntries[c] = &data_0208b0cc[c];
    gSlotEntryIds[c] = -(c + 1);
    gFlatItemIndex = data_02085a94;
}

u16 func_0201e18c(s32 a) {
    if (gSlotEntries[a]->mUnk_12 == 255) {
        return 0xffff;
    }
    RectRecord *p = FindRectById(gSlotEntries[a]->mUnk_12, 0);
    if (p == 0) {
        return 0xffff;
    }
    return p->mTop;
}

u16 func_0201e134(s32 a) {
    if (gSlotEntries[a]->mUnk_12 == 255) {
        return 0xffff;
    }
    RectRecord *p = FindRectById(gSlotEntries[a]->mUnk_12, 0);
    if (p == 0) {
        return 0xffff;
    }
    return p->mTop + p->mHeight;
}

u16 func_0201e0ec(s32 a) {
    if (gSlotEntries[a]->mUnk_12 == 255) {
        return 0xffff;
    }
    RectRecord *p = FindRectById(gSlotEntries[a]->mUnk_12, 0);
    if (p == 0) {
        return 0xffff;
    }
    return p->mLeft;
}

u16 func_0201e094(s32 a) {
    if (gSlotEntries[a]->mUnk_12 == 255) {
        return 0xffff;
    }
    RectRecord *p = FindRectById(gSlotEntries[a]->mUnk_12, 0);
    if (p == 0) {
        return 0xffff;
    }
    return p->mLeft + p->mWidth;
}

s32 func_0201e020(s32 a) {
    s32 t = data_02085a84 != 0;
    if (t) {
        return data_0203c6c0;
    }
    if (gSlotEntries[a]->mUnk_12 == 255) {
        return 0;
    }
    RectRecord *p = FindRectById(gSlotEntries[a]->mUnk_12, 0);
    if (p == 0) {
        return 0;
    }
    return p->mUnk_0a;
}

void func_0201e00c(void) {
    data_0203c6c0 = 0;
}

void func_0201dfe8(void) {
    if (data_0203c6c0 == 0) {
        data_0203c6c0 = 30;
    } else {
        data_0203c6c0 = 0;
    }
}

void func_0201df90(s32 a, s32 b, s32 c) {
    func_ov000_020a8de8_inline(data_0208b0b4[a], b, c);
    if ((u8) (data_0208b098[a] & 1) == 0) {
        data_0208b08c[a] = 0;
    } else {
        data_0208b08c[a] = 1;
    }
}

u8 data_0208b088[4];
u8 gEntryId;
u8 data_0208b098[4];
u8 data_0208b08c[4];
s32 gFlatItemIndex;
CourseEntry *gSlotEntries[2];
CourseEntry data_0208b0cc[2];
u8 gSlotEntryIds[4];
PlaneVector data_0208b0b4[2];
u8 data_0208b090[4];
