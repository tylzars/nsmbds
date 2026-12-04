#include "main/code_0200c7d4.h"
#include "main/code_0200da60.h"

BOOL func_0200c7d4(Unk0200bed4A *a, s32 b, s32 c, s32 d, u8 e, u8 f, s32 *g, s32 q, s32 h, Unk0200c600 *i, u8 j) {
    s32 x;
    u8 k;
    u32 v9;
    s32 v1;
    u8 n;
    s32 y;
    s32 v2;
    Unk0200bed4B o;
    s32 w;
    s16 v7;
    u16 v11;
    s32 v4;
    k = (d & 0x30) >> 4;
    n = (d & 0xc0) >> 6;
    UnkStruct_020030d8 s;
    v1 = data_02080304[(h >> 4) * 2];
    v2 = data_02080304[(h >> 4) * 2 + 1];
    if (q < 0) {
        if (data_02087704 >= 128) {
            return 0;
        }
        s32 r[4];
        r[0] = (s32) ((((s64) v2 * g[0]) + 0x800) >> 12);
        r[1] = (s32) ((((s64) v1 * g[0]) + 0x800) >> 12);
        r[2] = (s32) ((((s64) -v1 * g[3]) + 0x800) >> 12);
        r[3] = (s32) ((((s64) v2 * g[3]) + 0x800) >> 12);
        v11 = data_02087704 / 4;
        Unk02087fe0 *p = &data_020877e0[data_02087704];
        p[0].mUnk_06 = r[0] >> 4;
        p[1].mUnk_06 = r[1] >> 4;
        p[2].mUnk_06 = r[2] >> 4;
        p[3].mUnk_06 = r[3] >> 4;
        data_02087704 += 4;
        s32 t = func_01ffc9c0(0x1000, g[0]);
        s.mUnk_04 = t < 0 ? -t : t;
        t = func_01ffc9c0(0x1000, g[3]);
        s.mUnk_08 = t < 0 ? -t : t;
    } else {
        v11 = q;
        s = data_02087720[q];
    }

    do {
        if (data_020876e4 == 0) {
            return 0;
        }
        if ((u8) a->mUnk_06 != 1) {
            v9 = ((Unk0200bed4B *) a)->mUnk_1e + (((Unk0200bed4B *) a)->mUnk_0e << 2);
            w = data_02026314[v9].mUnk_00;
            v4 = data_02026314[v9].mUnk_01;
            v7 = ((Unk0200bed4B *) a)->x;
            if (v7 & 0x100) {
                v7 = v7 | 0xfe00;
            }
            if (d & 1) {
                s32 u0 = w / 2;
                x = -(s32) ((((s64) s.mUnk_04 * (v7 + u0)) + 0x800) >> 12);
            } else {
                s32 u0 = w / 2;
                x = (s32) ((((s64) s.mUnk_04 * (v7 + u0)) + 0x800) >> 12);
            }
            if (d & 2) {
                s32 u0 = v4 / 2;
                y = -(s32) ((((s64) s.mUnk_08 * (a->mUnk_00s + u0)) + 0x800) >> 12);
            } else {
                s32 u0 = v4 / 2;
                y = (s32) ((((s64) s.mUnk_08 * (a->mUnk_00s + u0)) + 0x800) >> 12);
            }
            if (h != 0) {
                s16 x0 = i->mUnk_00;
                s16 y0 = i->mUnk_02;
                x -= x0;
                y -= y0;
                s32 p3 = func_0200b8c8_inline(y, v2);
                s32 p2 = func_0200b8c8_inline(x, v1);
                s32 p0 = func_0200b8c8_inline(x, v2);
                s32 p1 = func_0200b8c8_inline(y, v1);
                x = p0 - p1;
                x += x0;
                y = p2 + p3;
                y += y0;
            }
            x -= w;
            x += b;
            y -= v4;
            y += c;
            if (x >= -w * 2 && x < 256 && y >= -v4 * 2 && y < 192) {
                o.mUnk_00 = (a->mUnk_00 & 0xc000fc00) | 0x300;
                o.mUnk_04h = a->mUnk_04h & ~0xf000;
                o.x = x;
                o.y = y;
                o.a = v11;
                o.l = e + ((Unk0200bed4B *) a)->l;
                o.p = k;
                o.m = n;
                if (d & 8) {
                    o.mUnk_06 = data_02087760[f].mUnk_02;
                    *(Unk0200bed4B *) &data_02087be0[data_020876e8] = o;
                    data_02087760[f].mUnk_02 = data_020876e8;
                    data_02087760[f].mUnk_06++;
                    data_020876e8--;
                } else {
                    o.mUnk_06 = data_02087760[f].mUnk_00;
                    *(Unk0200bed4B *) &data_02087be0[data_020876f4] = o;
                    data_02087760[f].mUnk_00 = data_020876f4;
                    data_02087760[f].mUnk_04++;
                    data_020876f4++;
                }
                data_020876e4--;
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
