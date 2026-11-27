#include "main/code_0200b8c8.h"

// non-matching: sub sp, sp, #116 at entry, not #124, and `ldr r9, [sp, #160]` for the stack arguments, not [sp, #168]; t is `ldrsh r6, [r1, r2]` in r6, not `ldrsh r4, [r2, r1]` in r4;
// the k computation `and r0, sl, #48` comes after the smull block and is stored to [sp, #16], not before it with `str r2, [sp, #8]`; the sign words `asr r1, r0, #31` are stored to [sp, #44], [sp, #52], [sp, #60] and [sp, #68], not [sp, #40], [sp, #48], [sp, #56] and [sp, #64];
// a->mUnk_00 `ldr r1, [r7]` is stored to [sp, #84] and reloaded, not loaded from [r7] each time; size 0x634 vs 0x60c
BOOL func_0200b8c8(Unk0200bed4A *a, s32 b, s32 c, u32 d, u8 e, u8 f, s32 *g, u16 h, Unk0200c600 *i, u8 j) {
    Unk0200bed4B o;
    Unk02087fe0 *p;
    s32 t;
    s32 s;
    s32 m0;
    s32 m1;
    s32 m2;
    s32 m3;
    s32 v2;
    s32 v3;
    s32 x;
    s32 y;
    s32 w;
    s32 v4;
    s32 v7;
    u32 v9;
    s32 x0;
    s32 y0;
    s32 v1;
    s32 v5;
    u8 k;
    u16 v11;
    u32 n;
    u32 v10;
    u32 q;
    u32 z;

    if (data_020876f8 >= 128) {
        return 0;
    }
    t = data_02080304[(h >> 4) * 2 + 1];
    s = data_02080304[(h >> 4) * 2];
    m0 = (((s64) t * g[0]) + 0x800) >> 12;
    m1 = (((s64) s * g[0]) + 0x800) >> 12;
    m2 = (((s64) -s * g[3]) + 0x800) >> 12;
    m3 = (((s64) t * g[3]) + 0x800) >> 12;
    k = (d & 0x30) >> 4;
    v2 = func_01ffc9c0(0x1000, g[3]);
    if (v2 < 0) {
        v2 = -v2;
    }
    v3 = func_01ffc9c0(0x1000, g[0]);
    p = &data_02087fe0[data_020876f8];
    p[0].mUnk_06 = m0 >> 4;
    p[1].mUnk_06 = m1 >> 4;
    p[2].mUnk_06 = m2 >> 4;
    p[3].mUnk_06 = m3 >> 4;
    n = d & 1;
    v11 = data_020876f8 / 4;
    data_020876f8 = data_020876f8 + 4;
    if (v3 < 0) {
        v3 = -v3;
    }
    v10 = d & 2;
    q = d & 8;
    z = j & 1;

    do {
        if (data_020876ec == 0) {
            return 0;
        }
        if ((u8) a->mUnk_06 != 1) {
            v9 = (a->mUnk_00 >> 30) + (((a->mUnk_00 << 16) >> 30) << 2);
            v7 = (a->mUnk_00 << 7) >> 23;
            if (v7 & 0x100) {
                v7 = (s16) (v7 | 0xfe00);
            }
            w = data_02026314[v9].mUnk_00;
            v4 = data_02026314[v9].mUnk_01;
            if (n != 0) {
                x = -(s32) ((((s64) v3 * (v7 + w / 2)) + 0x800) >> 12);
            } else {
                x = (((s64) v3 * (v7 + w / 2)) + 0x800) >> 12;
            }
            if (v10 != 0) {
                y = -(s32) ((((s64) v2 * (a->mUnk_00s + v4 / 2)) + 0x800) >> 12);
            } else {
                y = (((s64) v2 * (a->mUnk_00s + v4 / 2)) + 0x800) >> 12;
            }
            if (h != 0) {
                x0 = i->mUnk_00;
                y0 = i->mUnk_02;
                v1 = x - x0;
                v5 = y - y0;
                x = (s32) ((((s64) v1 * t) + 0x800) >> 12) - (s32) ((((s64) v5 * s) + 0x800) >> 12) + x0;
                y = (s32) ((((s64) v1 * s) + 0x800) >> 12) + (s32) ((((s64) v5 * t) + 0x800) >> 12) + y0;
            }
            x = x - w + b;
            y = y - v4 + c;
            if (x >= -w * 2 && x < 256 && y >= -v4 * 2 && y < 192) {
                o.mUnk_00 = (a->mUnk_00 & 0xc000fc00) | 0x300;
                o.x = x & 0x1ff;
                o.y = y;
                o.a = v11;
                o.mUnk_04h = a->mUnk_04h & 0xfff;
                o.l = (e + ((a->mUnk_04 << 16) >> 28)) & 15;
                o.p = k & 3;
                if (q != 0) {
                    o.mUnk_06 = data_020877a0[f].mUnk_02;
                    data_020883e0[data_020876e0].mUnk_00 = o.mUnk_00;
                    data_020883e0[data_020876e0].mUnk_04 = o.mUnk_04;
                    data_020877a0[f].mUnk_02 = data_020876e0;
                    data_020877a0[f].mUnk_06++;
                    data_020876e0--;
                } else {
                    o.mUnk_06 = data_020877a0[f].mUnk_00;
                    data_020883e0[data_020876f0].mUnk_00 = o.mUnk_00;
                    data_020883e0[data_020876f0].mUnk_04 = o.mUnk_04;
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
        if (z != 0) {
            break;
        }
        a++;
    } while (1);
    return 1;
}
