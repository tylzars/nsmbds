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

extern "C" u8 data_0203c6bc[4] = {4, 2, 0, 0};
extern "C" s32 data_0203c6c0 = 0x1e;
extern "C" u8 data_0203c6c4[24] = {0,   0,   5,   1,   2,    3,    4,    6,    7,   8,    9, 0xa,
                                   0xb, 0xc, 0xe, 0xf, 0x11, 0x12, 0x13, 0x14, 0xd, 0x10, 0, 0};

extern "C" const u8 data_02026af8[188] = {
    1, 1, 1, 1, 1, 0, 1, 1, 1, 0, 1, 1, 1, 1, 2, 0, 1, 1, 1, 0, 0, 1, 1, 0, 1, 1, 0, 0, 1, 1, 1, 1, 1, 0, 1, 1, 1, 2,
    2, 0, 1, 1, 0, 0, 1, 1, 1, 1, 1, 1, 1, 1, 1, 0, 1, 1, 1, 1, 0, 1, 1, 2, 0, 1, 0, 0, 1, 1, 1, 1, 1, 1, 0, 1, 1, 1,
    1, 1, 1, 1, 2, 2, 1, 2, 0, 1, 0, 0, 1, 1, 1, 1, 0, 0, 1, 1, 1, 1, 1, 0, 0, 0, 0, 0, 1, 0, 0, 1, 0, 1, 0, 1, 1, 1,
    1, 1, 1, 0, 0, 1, 1, 1, 2, 0, 2, 0, 1, 0, 0, 1, 1, 0, 0, 1, 2, 1, 1, 0, 1, 1, 1, 0, 1, 2, 1, 1, 1, 2, 0, 1, 0, 1,
    1, 1, 0, 0, 1, 1, 1, 0, 1, 1, 2, 1, 1, 1, 0, 2, 0, 2, 0, 1, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0};
extern "C" const u8 data_02026bb4[188] = {
    1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 0, 1, 1, 1, 1, 1, 0, 0, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1,
    1, 1, 1, 1, 1, 0, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 0, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1,
    1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 0, 1, 1, 1, 1, 1, 0, 1, 1, 1, 1, 1, 0, 0, 0, 0, 0, 1, 1, 0, 1, 1, 1, 1, 1, 1, 1,
    1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 0, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 0, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1,
    1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0};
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

inline UnkStruct_02039208::UnkStruct_02039208() {}

Unk0201e1d4C *func_0201f280(u32 a) {
    Unk0201e1d4C *q;
    u32 i;
    u32 n;
    s32 b;
    Unk0201e1d4C *p = (Unk0201e1d4C *) data_0208b168[3];
    q = p;
    n = data_0208b130[3];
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
    n = data_0208b130[4];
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
    u32 count = data_0208b130[7];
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

u32 func_0201f0b4(u32 a) {
    Unk0201f184 *p = FindRectById(a, 0);
    return p ? p->mUnk_0f : 0;
}

u32 func_0201f090(u32 a) {
    Unk0201f184 *p = FindRectById(a, 0);
    return p ? p->mUnk_04 : 0;
}

u32 func_0201f06c(u32 a) {
    Unk0201f184 *p = FindRectById(a, 0);
    return p ? p->mUnk_06 : 0;
}

u8 func_0201f000(UnkStruct_02039208 *a) {
    Unk0201f184 *p = (Unk0201f184 *) data_0208b168[7];
    u32 i;
    for (i = 0; i < data_0208b130[7]; i++, p++) {
        if (func_0201ee60(a, p)) {
            return p->mUnk_08;
        }
    }

    return 0xff;
}

u8 func_0201ef94(Unk0201ed98A *a) {
    Unk0201f184 *p = (Unk0201f184 *) data_0208b168[7];
    u32 i;
    for (i = 0; i < data_0208b130[7]; i++, p++) {
        if (func_0201ed98(a, p)) {
            return p->mUnk_08;
        }
    }

    return 0;
}

Unk0201eef8A *func_0201eef8(u32 a, s32 *b) {
    Unk0201eef8A *p = (Unk0201eef8A *) data_0208b168[8];
    u32 i;
    for (i = 0; i < data_0208b130[8]; i++, p++) {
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
        s32 fileId = data_0203c960[index];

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

u32 func_0201ec30(u32 a) {
    Unk0201e1d4C *p = GetEntries();

    func_0201e8c4(&p[GetEntryIndexById((u8) a)]);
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
    Unk0201e1d4C *p;
    s32 i;
    a &= data_02085aa4;
    b = -b;
    p = GetEntries();
    n = GetEntryCount();
    for (i = 0; i < n; i++, p++) {
        f = p->mUnk_0f;
        x = p->mUnk_00 << 12;
        y = p->mUnk_02 << 12;
        if (f & 0x80) {
            continue;
        }
        if (f & data_0203c6bc[c]) {
            continue;
        }
        switch (p->mUnk_0e) {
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
            func_0201e8c4(p);
            u8 *q = &data_0208b098[c];
            *q &= ~6;
            data_02088f48.mUnk_00.mUnk_5c0[c] = (d = func_02013b98(func_02020260(c)));
            if (f & 0x10) {
                if ((u8) (*q & 1) == 0) {
                    data_02088f48.mUnk_00.mUnk_5c0[c] = 8;
                    *q |= 3;
                } else {
                    data_02088f48.mUnk_00.mUnk_5c0[c] = 9;
                    *q |= 5;
                }
            } else if (func_0201e400(gEntryId)->mUnk_0f & 1) {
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

void func_0201e8c4(Unk0201e1d4C *a) {
    u8 v = a->mUnk_09;

    if (v == 0) {
        gFlatItemIndex = data_02085a94;
    } else {
        u32 c = v - 1;
        u32 y = a->mUnk_0a;
        u32 z;

        if (y == 0) {
            y = data_02085a14;
        } else {
            y -= 1;
        }
        z = a->mUnk_0b;
        if (z == 0) {
            z = data_02085a18;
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
        gFlatItemIndex = ComputeFlatItemIndex(data_02085a18, data_02085a14, itemHandle - 1);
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

UnkStruct_02039208 func_0201e64c(u32 a, s32 b) {
    Unk0201e1d4C *p = func_0201e400(a);
    UnkStruct_02039208 r;
    u8 t;
    u8 f;

    r.x = p->mUnk_00 << 12;
    r.y = -p->mUnk_02 << 12;
    r.z = 0;
    t = p->mUnk_0e;
    f = p->mUnk_0f;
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

UnkStruct_02039208 func_0201e4d0(s32 a) {
    UnkStruct_02039208 v;
    u8 r;
    s32 t = data_02085a84 != 0;
    if (t) {
        if (func_02020260(a) == 0) {
            r = data_0208b168[0]->mUnk_00;
        } else {
            r = data_0208b168[0]->mUnk_01;
        }
        SetSlotEntryById(r, a);
        return func_0201e64c(r, (s8) a);
    }
    if (data_0208b0b4[a].mUnk_04 == 0 && data_0208b0b4[a].mUnk_08 == 0) {
        r = func_0201f518(a);
        SetSlotEntryById(r, a);
        return func_0201e64c(r, (s8) a);
    }
    v.x = data_0208b0b4[a].mUnk_04;
    v.y = data_0208b0b4[a].mUnk_08;
    v.z = 0;
    func_0201e1d4(v.x, v.y, a, 1, data_0208b08c[a] != 0, 255);
    return v;
}

u8 func_0201e4a8(s32 a) {
    u8 r = 0;
    Unk0201e1d4C *p = func_0201e400(a);
    u32 i = p->mUnk_0e;
    if (i < 22) {
        r = data_0203c6c4[i];
    }
    return r;
}

s32 func_0201e460(s32 a) {
    Unk0201e1d4C *p = func_0201e400(a);
    u32 v = p->mUnk_0d;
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
    return func_ov000_020b05ac(v << 8);
}

Unk0201e1d4C *GetEntries(void) {
    return (Unk0201e1d4C *) data_0208b168[5];
}

Unk0201e1d4C *func_0201e400(s32 a) {
    s32 s = (s8) a;
    if (s < 0) {
        return data_0208b0a0[-1 - s];
    }
    return GetEntries() + GetEntryIndexById(a);
}

s32 GetEntryCount(void) {
    return data_0208b130[5];
}

s32 GetEntryIndexById(s32 entryId) {
    Unk0201e1d4C *entry = GetEntries();
    s32 count = GetEntryCount();
    s32 i;
    for (i = 0; i < count; i++, entry++) {
        if (entry->mUnk_08 == entryId) {
            return i;
        }
    }
    return 0;
}

void SetSlotEntryById(s32 entryId, s32 slot) {
    data_0208b094[slot] = entryId;
    Unk0201e1d4C *entries = GetEntries();
    s32 index = GetEntryIndexById((u8) entryId);
    data_0208b0a0[slot] = entries + index;
}

void func_0201e1d4(s32 a, s32 b, s32 c, u8 d, s32 e, u8 f) {
    u8 g = e | 0xc0;
    if (a & 0x8000) {
        g = g & ~0x40;
    }
    u8 h = f;
    if (h == 255) {
        UnkStruct_02039208 v;
        v.x = a;
        v.y = b;
        v.z = 0;
        h = func_0201f000(&v);
    }
    data_0208b0cc[c].mUnk_08 = c;
    data_0208b0cc[c].mUnk_00 = a >> 16;
    data_0208b0cc[c].mUnk_02 = -b >> 16;
    data_0208b0cc[c].mUnk_04 = 0;
    data_0208b0cc[c].mUnk_06 = 0;
    data_0208b0cc[c].mUnk_09 = 0;
    data_0208b0cc[c].mUnk_0a = 0;
    data_0208b0cc[c].mUnk_0b = 0;
    data_0208b0cc[c].mUnk_0c = 0;
    data_0208b0cc[c].mUnk_0d = 16;
    data_0208b0cc[c].mUnk_0e = d;
    data_0208b0cc[c].mUnk_0f = g;
    data_0208b0cc[c].mUnk_10 = 0;
    data_0208b0cc[c].mUnk_11 = 0;
    data_0208b0cc[c].mUnk_12 = h;
    data_0208b0cc[c].mUnk_13 = 0;
    data_0208b0a0[c] = &data_0208b0cc[c];
    data_0208b094[c] = -(c + 1);
    gFlatItemIndex = data_02085a94;
}

u16 func_0201e18c(s32 a) {
    if (data_0208b0a0[a]->mUnk_12 == 255) {
        return 0xffff;
    }
    Unk0201f184 *p = FindRectById(data_0208b0a0[a]->mUnk_12, 0);
    if (p == 0) {
        return 0xffff;
    }
    return p->mUnk_02;
}

u16 func_0201e134(s32 a) {
    if (data_0208b0a0[a]->mUnk_12 == 255) {
        return 0xffff;
    }
    Unk0201f184 *p = FindRectById(data_0208b0a0[a]->mUnk_12, 0);
    if (p == 0) {
        return 0xffff;
    }
    return p->mUnk_02 + p->mUnk_06;
}

u16 func_0201e0ec(s32 a) {
    if (data_0208b0a0[a]->mUnk_12 == 255) {
        return 0xffff;
    }
    Unk0201f184 *p = FindRectById(data_0208b0a0[a]->mUnk_12, 0);
    if (p == 0) {
        return 0xffff;
    }
    return p->mUnk_00;
}

u16 func_0201e094(s32 a) {
    if (data_0208b0a0[a]->mUnk_12 == 255) {
        return 0xffff;
    }
    Unk0201f184 *p = FindRectById(data_0208b0a0[a]->mUnk_12, 0);
    if (p == 0) {
        return 0xffff;
    }
    return p->mUnk_00 + p->mUnk_04;
}

s32 func_0201e020(s32 a) {
    s32 t = data_02085a84 != 0;
    if (t) {
        return data_0203c6c0;
    }
    if (data_0208b0a0[a]->mUnk_12 == 255) {
        return 0;
    }
    Unk0201f184 *p = FindRectById(data_0208b0a0[a]->mUnk_12, 0);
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
    data_0208b0b4[a].func_ov000_020a8de8_inline(b, c);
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
Unk0201e1d4C *data_0208b0a0[2];
Unk0201e1d4C data_0208b0cc[2];
u8 data_0208b094[4];
UnkStruct_020391e8 data_0208b0b4[2];
u8 data_0208b090[4];
