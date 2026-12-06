#include "main/code_0200b8c8.h"
#include "main/code_0200da60.h"
#include "main/code_0200ce10.h"
#include "code_01ffc968.h"

BOOL func_0200b8c8(Unk0200bed4A *a, s32 b, s32 c, u32 d, u8 e, u8 f, s32 *g, u16 h, Unk0200c600 *i, u8 j) {
    s16 v7;
    s32 v2;
    s32 x;
    u8 k;
    Unk0200bed4A o;
    u16 v11;
    s32 w;
    s32 v4;
    s32 m0;
    s32 y;
    Unk02087fe0 *p;
    s32 v1;
    s32 v3;
    s32 m1;
    s32 m2;
    s32 v5;
    u32 v9;
    s32 m3;
    Unk0200c600A v6[3];
    if (data_020876f8 >= 128) {
        return 0;
    }
    v1 = data_02080304[(h >> 4) * 2];
    v5 = data_02080304[(h >> 4) * 2 + 1];
    k = (s32) (d & 0x30) >> 4;
    m0 = (((s64) v5 * g[0]) + 0x800) >> 12;
    m1 = (((s64) v1 * g[0]) + 0x800) >> 12;
    m2 = (((s64) -v1 * g[3]) + 0x800) >> 12;
    m3 = (((s64) v5 * g[3]) + 0x800) >> 12;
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
    p[0].mUnk_06 = m0 >> 4;
    p[1].mUnk_06 = m1 >> 4;
    p[2].mUnk_06 = m2 >> 4;
    p[3].mUnk_06 = m3 >> 4;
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
                v7 = v7 | 0xfe00;
            }
            if (d & 1) {
                s32 halfW = w / 2;
                x = -(s32) ((((s64) v3 * (v7 + halfW)) + 0x800) >> 12);
            } else {
                s32 halfW = w / 2;
                x = (((s64) v3 * (v7 + halfW)) + 0x800) >> 12;
            }
            if (d & 2) {
                s32 halfV4 = v4 / 2;
                y = -(s32) ((((s64) v2 * (a->mUnk_00s + halfV4)) + 0x800) >> 12);
            } else {
                s32 halfV4 = v4 / 2;
                y = (((s64) v2 * (a->mUnk_00s + halfV4)) + 0x800) >> 12;
            }
            if (h != 0) {
                s32 x0 = i->mUnk_00;
                s32 y0 = i->mUnk_02;
                x -= x0;
                y -= y0;
                s32 yTimesV5 = func_0200b8c8_inline(y, v5);
                s32 xTimesV5 = func_0200b8c8_inline(x, v5);
                s32 yTimesV1 = func_0200b8c8_inline(y, v1);
                s32 xTimesV1 = func_0200b8c8_inline(x, v1);
                x = xTimesV5 - yTimesV1;
                y = xTimesV1 + yTimesV5;
                x += x0;
                y += y0;
            }
            x -= w;
            y -= v4;
            x += b;
            y += c;
            if (x >= -w * 2 && x < 256 && y >= -v4 * 2 && y < 192) {
                o.mUnk_00 = (a->mUnk_00 & 0xc000fc00) | 0x300;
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
