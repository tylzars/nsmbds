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

extern "C" const u8 data_02026bb4[188] = {
    1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 0, 1, 1, 1, 1, 1, 0, 0, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1,
    1, 1, 1, 1, 1, 0, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 0, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1,
    1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 0, 1, 1, 1, 1, 1, 0, 1, 1, 1, 1, 1, 0, 0, 0, 0, 0, 1, 1, 0, 1, 1, 1, 1, 1, 1, 1,
    1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 0, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 0, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1,
    1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0};

inline UnkStruct_02039208::UnkStruct_02039208() {}

Unk0201e1d4C *func_0201f280(u32 a) {
    Unk0201e1d4C *q;
    u32 i;
    u32 n;
    s32 b;
    Unk0201e1d4C *p = (Unk0201e1d4C *) data_0208b168[3];
    q = p;
    n = gTableRecordCounts[3];
    for (i = 0; i < n; i++, q++) {
        b = q->mUnk_00;
        if (b == a) {
            return q;
        }
    }

    return p;
}

Unk0201e1d4C *func_0201f220(u32 a) {
    u32 b;
    Unk0201e1d4C *q;
    u32 i;
    u32 n;
    Unk0201e1d4C *p = (Unk0201e1d4C *) data_0208b168[4];
    q = p;
    n = gTableRecordCounts[4];
    for (i = 0; i < (b = n); i++, q++) {
        if (q->mUnk_00 == a) {
            return q;
        }
    }

    return p;
}

Unk0201f184 *FindRectById(u32 rectId, s32 *out) {
    Unk0201f184 *rect = (Unk0201f184 *) data_0208b168[7];
    u32 i = 0;
    u32 count = gTableRecordCounts[7];
    for (; i < count; i++, rect++) {
        if (rect->mUnk_08 == rectId) {
            if (out != 0) {
                out[0] = rect->mUnk_00 << 12;
                out[1] = -rect->mUnk_02 << 12;
                out[2] = rect->mUnk_04 << 12;
                out[3] = rect->mUnk_06 << 12;
            }
            return rect;
        }
    }

    return 0;
}

u32 func_0201f160(u32 a) {
    Unk0201f184 *p = FindRectById(a, 0);
    return p ? p->mUnk_09 : 0;
}

u32 func_0201f13c(u32 a) {
    Unk0201f184 *p = FindRectById(a, 0);
    return p ? p->mUnk_0b : 0;
}

u32 func_0201f118(u32 a) {
    Unk0201f184 *p = FindRectById(a, 0);
    return p ? p->mUnk_0c : 0;
}

u32 func_0201f0f4(u32 a) {
    Unk0201f184 *p = FindRectById(a, 0);
    return p ? p->mUnk_0d : 0;
}

u8 func_0201f0d8(u32 a) {
    return FindRectById(a, 0)->mUnk_0e;
}

u32 GetRectPathId(u32 a) {
    Unk0201f184 *p = FindRectById(a, 0);
    return p ? p->mUnk_0f : 0;
}

u32 GetRectWidth(u32 a) {
    Unk0201f184 *p = FindRectById(a, 0);
    return p ? p->mUnk_04 : 0;
}

u32 GetRectHeight(u32 a) {
    Unk0201f184 *p = FindRectById(a, 0);
    return p ? p->mUnk_06 : 0;
}

u8 GetContainingRectId(UnkStruct_02039208 *a) {
    Unk0201f184 *p = (Unk0201f184 *) data_0208b168[7];
    u32 i;
    for (i = 0; i < gTableRecordCounts[7]; i++, p++) {
        if (func_0201ee60(a, p)) {
            return p->mUnk_08;
        }
    }

    return 0xff;
}

u8 func_0201ef94(Unk0201ed98A *a) {
    Unk0201f184 *p = (Unk0201f184 *) data_0208b168[7];
    u32 i;
    for (i = 0; i < gTableRecordCounts[7]; i++, p++) {
        if (func_0201ed98(a, p)) {
            return p->mUnk_08;
        }
    }

    return 0;
}

Unk0201eef8A *FindZoneRectById(u32 a, s32 *b) {
    Unk0201eef8A *p = (Unk0201eef8A *) data_0208b168[8];
    u32 i;
    for (i = 0; i < gTableRecordCounts[8]; i++, p++) {
        if (p->mUnk_08 == a) {
            if (b != 0) {
                b[0] = p->mUnk_00 << 12;
                b[1] = -p->mUnk_02 << 12;
                b[2] = p->mUnk_04 << 12;
                b[3] = p->mUnk_06 << 12;
            }
            return p;
        }
    }

    return 0;
}

BOOL func_0201ee60(UnkStruct_02039208 *a, Unk0201f184 *b) {
    s32 x = a->x & data_02085aa4;
    s32 y = -a->y;
    s32 l = b->mUnk_00 << 12;
    s32 t;

    if (x < l - 0x80000) {
        return 0;
    }
    t = b->mUnk_02 << 12;
    if (y < t - 0x80000) {
        return 0;
    }
    if (x >= l + 0x80000 + (b->mUnk_04 << 12)) {
        return 0;
    }
    return y < t + 0x80000 + (b->mUnk_06 << 12);
}

BOOL func_0201ed98(Unk0201ed98A *a, Unk0201ed98A *b) {
    Unk0201ed98B p;
    Unk0201ed98B q;
    Unk0201ed98B r;
    Unk0201ed98B d;
    p.x = a->mUnk_00 + ((u32) a->mUnk_04 >> 1);
    p.y = a->mUnk_02 + ((u32) a->mUnk_06 >> 1);
    q.x = b->mUnk_00 + ((u32) b->mUnk_04 >> 1);
    q.y = b->mUnk_02 + ((u32) b->mUnk_06 >> 1);
    d.x = p.x - q.x;
    if (d.x < 0) {
        d.x = -d.x;
    }
    d.y = p.y - q.y;
    if (d.y < 0) {
        d.y = -d.y;
    }
    r.x = (a->mUnk_04 + b->mUnk_04) / 2;
    r.y = (a->mUnk_06 + b->mUnk_06) / 2;
    if (d.x - r.x < 0 && d.y - r.y < 0) {
        return 1;
    }
    return 0;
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

u32 func_0201ed38(u32 a) {
    return a < 0xb9 ? data_02026af8[a] : 0;
}

BOOL func_0201ed0c(u32 a) {
    if (a < 0xb9) {
        return data_02026bb4[a] != 0;
    }
    return 0;
}

u8 func_0201ec88(u32 a) {
    u8 v = func_0201ed38(a);

    if (data_02085a10 != 0) {
        if (v == 0 ||
            (u8) (data_02088bdc.mUnk_70.mUnk_00[data_02088bdc.mUnk_20][(u8) data_02088bdc.mUnk_28] & 0x80) == 0) {
            v |= 0x80;
        }
    } else {
        v = 0;
    }
    data_02085a60 = v;
    return v;
}
