#include "main/code_0200ce10.h"
#include "main/code_0200aed8.h"
#include "main/code_020030d8.h"
#include "autoload_3/data_02085a04.h"
#include "main/code_02025a44.h"
#include "main/code_0200da60.h"
#include "main/code_0200bed4.h"
#include "main/unk_types.h"
#include "autoload_3/data_02087630.h"
#include "autoload_3/data_020887e0.h"
#include "main/code_02010094.h"
#include "autoload_3/data_02088a48.h"
#include "main/code_02008a6c.h"
#include "code_02063894.h"
#include "code_02066e98.h"
#include "code_01ffaa50.h"
#include "code_01ffc968.h"
#include "main/code_020a0edc.h"

u8 data_0203ab68[4] = {0, 1, 2, 3};

void ResetOamBuffers(void) {
    u32 a;
    u32 b;
    a = data_0202630c[0];
    b = data_0202630c[1];
    FillWordPairs(a, b, data_020877e0, 0x400);
    FillWordPairs(a, b, data_02087be0, 0x400);
    FillWordPairs(a, b, gSubOamRecords, 0x400);
    FillWordPairs(a, b, gSubEntryPool, 0x400);
    MIi_CpuClearFast(0, data_02087760, 0x40);
    MIi_CpuClearFast(0, gSubEntryLists, 0x40);
    data_020876e4 = 0x80;
    data_020876f4 = 0;
    data_020876e8 = 0x7f;
    data_02087708 = data_02087704;
    data_02087704 = 16;
    gSubRemainingEntryCount = 0x80;
    gSubFirstNextIndex = 0;
    gSubSecondNextIndex = 0x7f;
    gSubMatrixRecordCount = 0;
}

void func_0200dc48(void) {
    BoundsRect m;
    s32 j;
    s32 i;
    BoundsRect *q;

    data_0208770c = FX_Div(0x1000, gZoom[gCurrentSlot]);
    data_020876fc = FX_Div(0x1000, gZoom[gCurrentSlot]);
    q = &data_ov000_020caef8[gCurrentSlot];
    u8 *f = data_0203ab68;
    for (i = j = 0; i < 4; i++) {
        func_0200b8a4(q, &m);
        if (*f & 1) {
            m.mUnk_00 = -m.mUnk_00;
        }
        if (*f & 2) {
            m.mUnk_0c = -m.mUnk_0c;
        }
        Unk02087fe0 *n = &data_020877e0[j];
        n[0].mMatrixValue = m.mUnk_00 >> 4;
        n[1].mMatrixValue = m.mUnk_04 >> 4;
        n[2].mMatrixValue = m.mUnk_08 >> 4;
        n[3].mMatrixValue = m.mUnk_0c >> 4;
        j += 4;
        s32 recip = FX_Div(0x1000, m.mUnk_00);
        if (recip < 0) {
            recip = -recip;
        }
        data_02087720[i].mX = recip;
        recip = FX_Div(0x1000, m.mUnk_0c);
        if (recip < 0) {
            recip = -recip;
        }
        data_02087720[i].mY = recip;
        f++;
    }
}

void BuildAndUploadOam(void) {
    unsigned long i;
    u32 j;
    s32 k;
    s32 n2;
    u32 s;
    s32 d;
    s32 n;
    k = 0;
    for (i = 0; i < 8; i++) {
        n = data_02087760[i].mUnk_04;
        d = k + n - 1;
        s = data_02087760[i].mUnk_00;
        for (j = 0; j < n; j++) {
            data_020877e0[d].mUnk_00 = data_02087be0[s].mUnk_00;
            data_020877e0[d].mUnk_04h = data_02087be0[s].mUnk_04h;
            s = data_02087be0[s].mUnk_06;
            d--;
        }
        k += n;
        d = k;
        s = data_02087760[i].mUnk_02;
        n = data_02087760[i].mUnk_06;
        for (j = 0; j < n; j++) {
            data_020877e0[d].mUnk_00 = data_02087be0[s].mUnk_00;
            data_020877e0[d].mUnk_04h = data_02087be0[s].mUnk_04h;
            s = data_02087be0[s].mUnk_06;
            d++;
        }
        k += n;
    }
    k = 0;
    for (i = 0; i < 8; i++) {
        n2 = gSubEntryLists[i].mUnk_04;
        d = k + n2 - 1;
        s = gSubEntryLists[i].mUnk_00;
        for (j = 0; j < n2; j++) {
            gSubOamRecords[d].mUnk_00 = gSubEntryPool[s].mUnk_00;
            gSubOamRecords[d].mUnk_04h = gSubEntryPool[s].mUnk_04h;
            s = gSubEntryPool[s].mUnk_06;
            d--;
        }
        k += n2;
        d = k;
        s = gSubEntryLists[i].mUnk_02;
        n2 = gSubEntryLists[i].mUnk_06;
        for (j = 0; j < n2; j++) {
            gSubOamRecords[d].mUnk_00 = gSubEntryPool[s].mUnk_00;
            gSubOamRecords[d].mUnk_04h = gSubEntryPool[s].mUnk_04h;
            s = gSubEntryPool[s].mUnk_06;
            d++;
        }
        k += n2;
    }
    FlushCacheRangeOrAll(data_020877e0, 0x400);
    GX_LoadOAM(data_020877e0, 0, 0x400);
    FlushCacheRangeOrAll(gSubOamRecords, 0x400);
    GXS_LoadOAM(gSubOamRecords, 0, 0x400);
}

u16 gSubRemainingEntryCount __attribute__((aligned(4)));
u16 data_020876f4 __attribute__((aligned(4)));
u16 data_020876e4 __attribute__((aligned(4)));
u16 data_020876e8 __attribute__((aligned(4)));
u16 gSubFirstNextIndex __attribute__((aligned(4)));
u16 gSubSecondNextIndex __attribute__((aligned(4)));
s32 data_0208770c;
u32 data_02087708;
Unk02087710 *data_02087710;
s32 gSubMatrixRecordCount;
s32 data_020876fc;
u32 data_02087700;
s32 data_02087704;
UnkStruct_020030d8 data_02087720[4];
Unk020877a0 gSubEntryLists[8];
Unk020877a0 data_02087760[8] __attribute__((aligned(32)));
Unk02087fe0 data_020877e0[128];
Unk02087fe0 gSubOamRecords[128];
OamSourceEntry gSubEntryPool[128];
OamSourceEntry data_02087be0[128];

BOOL AddMainOamEntriesWithScale(OamSourceEntry *a, s32 b, s32 c, s32 d, u8 e, u8 f, PlaneVector *g, u16 h,
                                RotationCenter *i, u8 j) {
    MtxFx22 m;
    s32 p;
    u16 r;
    MTX_Identity22_(&m);
    if (g != 0) {
        m.mElements[0] = FX_Div(m.mElements[0], g->mX);
        m.mElements[3] = FX_Div(m.mElements[3], g->mY);
    }
    if (d & 4 || m.mElements[0] == 0x1000 && m.mElements[3] == 0x1000 && h == 0) {
        return func_0200d2a4(a, b, c, d, e, f, j);
    }
    r = (d & 3) << 12;
    if ((a->mUnk_02 ^ r) & 0x1000) {
        m.mElements[0] = -m.mElements[0];
    }
    if ((a->mUnk_02 ^ r) & 0x2000) {
        m.mElements[3] = -m.mElements[3];
    }
    p = m.mElements[0];
    if (p < 0) {
        p = -p;
    }
    if (p < 0x1000 || (m.mElements[3] < 0 ? -m.mElements[3] : m.mElements[3]) < 0x1000 || h != 0) {
        Unk0200c600A v;
        v.mUnk_00 = 0;
        v.mCenterY = 0;
        if (i != 0) {
            v.mUnk_00 = i->mUnk_00;
            v.mCenterY = i->mCenterY;
        }
        Unk0200c600A w = v;
        return func_0200c7d4(a, b, c, d, e, f, m.mElements, -1, h, &w, j);
    } else {
        return func_0200ce10(a, b, c, d, e, f, m.mElements, -1, j);
    }
}
void AddMainOamEntriesScrolled(OamSourceEntry *a, s32 b, s32 c, u8 d, u8 e, u8 f, PlaneVector *g, u16 h,
                               RotationCenter *i, u8 j) {
    s32 m[4];
    s32 p;
    s32 k;
    u16 r;
    s32 n = gCurrentSlot;

    if ((u8) (data_02085a28 & (1 << n))) {
        if ((d & 0x30) < 0x10) {
            d &= ~0x30;
            d |= 0x10;
        }
    }
    c = -c;
    b -= data_02085ab4;
    c -= gViewTop[n];
    if ((j & 2) == 0) {
        b &= data_02085aa4;
    }
    if (data_02085a98 == 2) {
        if (b > (s32) (data_02085aa4 + -0x7ffff)) {
            b -= data_02085aa4 + 1;
        }
    }
    b = (s32) ((((s64) b * data_0208770c) + 0x800) >> 12) >> 12;
    c = (s32) ((((s64) c * data_020876fc) + 0x800) >> 12) >> 12;
    func_0200b8a4(&data_ov000_020caef8[n], (BoundsRect *) m);
    if (g != NULL) {
        m[0] = FX_Div(m[0], g->mX);
        m[3] = FX_Div(m[3], g->mY);
    }
    if ((d & 4) || (m[0] == 0x1000 && m[3] == 0x1000 && h == 0)) {
        func_0200d2a4(a, b, c, d, e, f, j);
        return;
    }
    r = (d & 3) << 12;
    k = 0;
    if ((a->mUnk_02 ^ r) & 0x1000) {
        m[0] = -m[0];
        k |= 1;
    }
    if ((a->mUnk_02 ^ r) & 0x2000) {
        m[3] = -m[3];
        k |= 2;
    }
    if (h != 0 || (g != NULL && (g->mX != 0x1000 || g->mY != 0x1000))) {
        k = -1;
    }
    p = m[0];
    if (p < 0) {
        p = -p;
    }
    if (p < 0x1000 || (m[3] < 0 ? -m[3] : m[3]) < 0x1000 || h != 0) {
        Unk0200c600A v;
        v.mUnk_00 = 0;
        v.mCenterY = 0;
        if (i != NULL) {
            v.mUnk_00 = i->mUnk_00;
            v.mCenterY = i->mCenterY;
        }
        Unk0200c600A w = v;
        func_0200c7d4(a, b, c, d, e, f, m, k, h, &w, j);
    } else {
        func_0200ce10(a, b, c, d, e, f, m, k, j);
    }
}

BOOL func_0200d2a4(OamSourceEntry *a, s32 b, s32 c, s32 d, u8 e, u8 f, u8 j) {
    OamSourceEntry o;
    u32 g;
    u32 h;
    u32 k;
    u8 l;
    u8 n;
    s32 y;
    u32 v1;
    s32 x;
    s16 v3;
    g = (d & 3) << 28;
    h = d & 1;
    k = d & 2;
    l = (d & 0x30) >> 4;
    n = (d & 0xc0) >> 6;

    do {
        if (data_020876e4 == 0) {
            return 0;
        }
        if ((u8) a->mUnk_06 != 1) {
            v1 = a->mSizeIndex + (a->mShapeIndex << 2);
            v3 = a->mX;
            if (v3 & 0x100) {
                v3 = v3 | 0xfe00;
            }
            if (h != 0) {
                x = b - v3 - gEntrySizes[v1].mWidth;
            } else {
                x = b + v3;
            }
            if (x >= -gEntrySizes[v1].mWidth && x < 256) {
                if (k != 0) {
                    y = c - a->mUnk_00s - gEntrySizes[v1].mHeight;
                } else {
                    y = c + a->mUnk_00s;
                }
                if (y >= -gEntrySizes[v1].mHeight && y < 192) {
                    o.mUnk_00 = a->mUnk_00 & 0xc000fc00;
                    o.mUnk_04h = a->mUnk_04h & ~0xf000;
                    o.mX = x;
                    o.mY = y;
                    o.mUnk_00 |= (a->mUnk_00 & 0x30000000) ^ g;
                    o.mL = e + a->mL;
                    o.mP = l;
                    o.mM = n;
                    if (d & 8) {
                        o.mUnk_06 = data_02087760[f].mUnk_02;
                        data_02087be0[data_020876e8] = o;
                        data_02087760[f].mUnk_02 = data_020876e8;
                        data_02087760[f].mUnk_06++;
                        data_020876e8--;
                    } else {
                        o.mUnk_06 = data_02087760[f].mUnk_00;
                        data_02087be0[data_020876f4] = o;
                        data_02087760[f].mUnk_00 = data_020876f4;
                        data_02087760[f].mUnk_04++;
                        data_020876f4++;
                    }
                    data_020876e4--;
                }
            }
        }
        if (a->mUnk_06 & 0x8000) {
            break;
        }
        if (j & 1) {
            break;
        }
        a++;
    } while (1);
    return 1;
}

BOOL func_0200ce10(OamSourceEntry *a, s32 b, s32 c, s32 d, u8 e, u8 f, s32 *g, s32 h, u8 j) {
    s32 x;
    u32 v9;
    s32 w;
    s16 v7;
    OamSourceEntry o;
    s32 v4;
    Unk02087fe0 *p;
    s32 y;
    u8 k;
    u8 n;
    u16 v11;
    k = (d & 0x30) >> 4;
    n = (d & 0xc0) >> 6;
    UnkStruct_020030d8 s;
    s32 m[4];
    if (h < 0) {
        if (data_02087704 >= 128) {
            return 0;
        }
        func_0200b8a4((BoundsRect *) g, (BoundsRect *) m);
        v11 = data_02087704 / 4;
        p = &data_020877e0[data_02087704];
        p[0].mMatrixValue = m[0] >> 4;
        p[1].mMatrixValue = m[1] >> 4;
        p[2].mMatrixValue = m[2] >> 4;
        p[3].mMatrixValue = m[3] >> 4;
        data_02087704 += 4;
        s32 recip = FX_Div(0x1000, g[0]);
        s.mX = recip < 0 ? -recip : recip;
        recip = FX_Div(0x1000, g[3]);
        s.mY = recip < 0 ? -recip : recip;
    } else {
        s = data_02087720[h];
        v11 = h;
    }

    do {
        if (data_020876e4 == 0) {
            return 0;
        }
        if ((u8) a->mUnk_06 != 1) {
            v9 = a->mSizeIndex + (a->mShapeIndex << 2);
            w = gEntrySizes[v9].mWidth;
            v4 = gEntrySizes[v9].mHeight;
            v7 = a->mX;
            if (v7 & 0x100) {
                v7 = v7 | 0xfe00;
            }
            if (d & 1) {
                s32 u0 = w / 2;
                x = b - (s32) ((((s64) s.mX * (v7 + u0)) + 0x800) >> 12) - u0;
            } else {
                s32 u0 = w / 2;
                x = b + (s32) ((((s64) s.mX * (v7 + u0)) + 0x800) >> 12) - u0;
            }
            if (x >= -w && x < 256) {
                if (d & 2) {
                    s32 u0 = v4 / 2;
                    y = c - (s32) ((((s64) s.mY * (a->mUnk_00s + u0)) + 0x800) >> 12) - u0;
                } else {
                    s32 u0 = v4 / 2;
                    y = c + (s32) ((((s64) s.mY * (a->mUnk_00s + u0)) + 0x800) >> 12) - u0;
                }
                if (y >= -v4 && y < 192) {
                    o.mUnk_00 = (a->mUnk_00 & 0xc000fc00) | 0x100;
                    o.mUnk_04h = a->mUnk_04h & ~0xf000;
                    o.mX = x;
                    o.mY = y;
                    o.mA = v11;
                    o.mL = e + a->mL;
                    o.mP = k;
                    o.mM = n;
                    if (d & 8) {
                        o.mUnk_06 = data_02087760[f].mUnk_02;
                        data_02087be0[data_020876e8] = o;
                        data_02087760[f].mUnk_02 = data_020876e8;
                        data_02087760[f].mUnk_06++;
                        data_020876e8--;
                    } else {
                        o.mUnk_06 = data_02087760[f].mUnk_00;
                        data_02087be0[data_020876f4] = o;
                        data_02087760[f].mUnk_00 = data_020876f4;
                        data_02087760[f].mUnk_04++;
                        data_020876f4++;
                    }
                    data_020876e4--;
                }
            }
        }
        if (a->mUnk_06 & 0x8000) {
            break;
        }
        if (j & 1) {
            break;
        }
        a++;
    } while (1);
    return 1;
}

const u32 data_0202630c[2] = {704, 0};
const EntrySize gEntrySizes[12] = {{8, 8},   {16, 16}, {32, 32}, {64, 64}, {16, 8},  {32, 8},
                                   {32, 16}, {64, 32}, {8, 16},  {8, 32},  {16, 32}, {32, 64}};
