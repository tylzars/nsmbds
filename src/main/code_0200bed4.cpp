#include "main/code_0200bed4.h"
#include "main/code_0200aed8.h"
#include "main/code_0200da60.h"
#include "main/code_0200ce10.h"
#include "code_01ffaa50.h"
#include "code_01ffc968.h"

BOOL AddSubOamEntriesWithScale(Unk0200bed4A *entries, s32 anchorColumn, s32 anchorRow, u32 d, u8 e, u8 f,
                               s32 *scaleRecord, u16 h, Unk0200c600 *i, u8 j) {
    MtxFx22 m;
    s32 p;
    u16 r;
    MTX_Identity22_(&m);
    if (scaleRecord != 0) {
        m.mElements[0] = FX_Div(m.mElements[0], scaleRecord[1]);
        m.mElements[3] = FX_Div(m.mElements[3], scaleRecord[2]);
    }
    if (d & 4 || m.mElements[0] == 0x1000 && m.mElements[3] == 0x1000 && h == 0) {
        return AddSubOamEntriesUnscaled(entries, anchorColumn, anchorRow, d, e, f, j);
    }
    r = (d & 3) << 12;
    if ((entries->mUnk_02 ^ r) & 0x1000) {
        m.mElements[0] = -m.mElements[0];
    }
    if ((entries->mUnk_02 ^ r) & 0x2000) {
        m.mElements[3] = -m.mElements[3];
    }
    p = m.mElements[0];
    if (p < 0) {
        p = -p;
    }
    if (p < 0x1000 || (m.mElements[3] < 0 ? -m.mElements[3] : m.mElements[3]) < 0x1000 || h != 0) {
        Unk0200c600A v;
        v.mUnk_00 = 0;
        v.mUnk_02 = 0;
        if (i != 0) {
            v.mUnk_00 = i->mUnk_00;
            v.mUnk_02 = i->mUnk_02;
        }
        Unk0200c600A w = v;
        return func_0200b8c8(entries, anchorColumn, anchorRow, d, e, f, m.mElements, h, &w, j);
    } else {
        return AddSubOamEntriesWithMatrix(entries, anchorColumn, anchorRow, d, e, f, m.mElements, j);
    }
}

BOOL AddSubOamEntriesUnscaled(Unk0200bed4A *a, s32 b, s32 c, u32 d, u8 e, u8 f, u8 j) {
    Unk0200bed4A o;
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
    l = (s32) (d & 0x30) >> 4;
    n = (s32) (d & 0xc0) >> 6;

    do {
        if (data_020876ec == 0) {
            return 0;
        }
        if ((u8) a->mUnk_06 != 1) {
            v1 = a->mUnk_1e + (a->mUnk_0e << 2);
            v3 = a->mX;
            if (v3 & 0x100) {
                v3 = v3 | 0xfe00;
            }
            if (h != 0) {
                x = b - v3 - data_02026314[v1].mUnk_00;
            } else {
                x = b + v3;
            }
            if (x >= -data_02026314[v1].mUnk_00 && x < 256) {
                if (k != 0) {
                    y = c - a->mUnk_00s - data_02026314[v1].mUnk_01;
                } else {
                    y = c + a->mUnk_00s;
                }
                if (y >= -data_02026314[v1].mUnk_01 && y < 192) {
                    o.mUnk_00 = a->mUnk_00 & 0xc000fc00;
                    o.mUnk_04h = a->mUnk_04h & ~0xf000;
                    o.mX = x;
                    o.mY = y;
                    o.mUnk_00 |= (a->mUnk_00 & 0x30000000) ^ g;
                    o.mL = e + a->mL;
                    o.mP = l;
                    o.mM = n;
                    if (d & 8) {
                        o.mUnk_06 = data_020877a0[f].mUnk_02;
                        *(Unk0200bed4A *) &data_020883e0[data_020876e0] = o;
                        data_020877a0[f].mUnk_02 = data_020876e0;
                        data_020877a0[f].mUnk_06++;
                        data_020876e0--;
                    } else {
                        o.mUnk_06 = data_020877a0[f].mUnk_00;
                        *(Unk0200bed4A *) &data_020883e0[data_020876f0] = o;
                        data_020877a0[f].mUnk_00 = data_020876f0;
                        data_020877a0[f].mUnk_04++;
                        data_020876f0++;
                    }
                    data_020876ec--;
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

BOOL AddSubOamEntriesWithMatrix(Unk0200bed4A *a, s32 b, s32 c, u32 d, u8 e, u8 f, s32 *g, u8 j) {
    Unk0200bed4A o;
    s32 v2;
    s32 x;
    s32 v7;
    u8 k;
    s32 w;
    s32 v3;
    s32 v4;
    Unk02087fe0 *p;
    u16 v11;
    Unk0200ace4 v1[2];
    u32 v9;
    s32 y;

    if (data_020876f8 >= 128) {
        return 0;
    }
    k = (s32) (d & 0x30) >> 4;
    func_0200b8a4((Unk0200ace4 *) g, v1);
    v2 = FX_Div(0x1000, g[3]);
    if (v2 < 0) {
        v2 = -v2;
    }
    v3 = FX_Div(0x1000, g[0]);
    if (v3 < 0) {
        v3 = -v3;
    }
    v11 = data_020876f8 / 4;
    p = &data_02087fe0[data_020876f8];
    p[0].mUnk_06 = v1[0].mUnk_00 >> 4;
    p[1].mUnk_06 = v1[0].mUnk_04 >> 4;
    p[2].mUnk_06 = v1[0].mUnk_08 >> 4;
    p[3].mUnk_06 = v1[0].mUnk_0c >> 4;
    data_020876f8 += 4;

    do {
        if (data_020876ec == 0) {
            return 0;
        }
        if ((u8) a->mUnk_06 != 1) {
            v9 = a->mUnk_1e + (a->mUnk_0e << 2);
            w = data_02026314[v9].mUnk_00;
            v4 = data_02026314[v9].mUnk_01;
            v7 = a->mX;
            if (v7 & 0x100) {
                v7 = (s16) (v7 | 0xfe00);
            }
            if (d & 1) {
                x = b - (s32) ((((s64) v3 * (v7 + w / 2)) + 0x800) >> 12) - w / 2;
            } else {
                x = b + (s32) ((((s64) v3 * (v7 + w / 2)) + 0x800) >> 12) - w / 2;
            }
            if (x >= -w && x < 256) {
                if (d & 2) {
                    y = c - (s32) ((((s64) v2 * (a->mUnk_00s + v4 / 2)) + 0x800) >> 12) - v4 / 2;
                } else {
                    y = c + (s32) ((((s64) v2 * (a->mUnk_00s + v4 / 2)) + 0x800) >> 12) - v4 / 2;
                }
                if (y >= -v4 && y < 192) {
                    o.mUnk_00 = (a->mUnk_00 & 0xc000fc00) | 0x100;
                    o.mUnk_04h = a->mUnk_04h & ~0xf000;
                    o.mX = x;
                    o.mY = y;
                    o.mA = v11;
                    o.mL = e + a->mL;
                    o.mP = k;
                    if (d & 8) {
                        o.mUnk_06 = data_020877a0[f].mUnk_02;
                        *(Unk0200bed4A *) &data_020883e0[data_020876e0] = o;
                        data_020877a0[f].mUnk_02 = data_020876e0;
                        data_020877a0[f].mUnk_06++;
                        data_020876e0--;
                    } else {
                        o.mUnk_06 = data_020877a0[f].mUnk_00;
                        *(Unk0200bed4A *) &data_020883e0[data_020876f0] = o;
                        data_020877a0[f].mUnk_00 = data_020876f0;
                        data_020877a0[f].mUnk_04++;
                        data_020876f0++;
                    }
                    data_020876ec--;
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
