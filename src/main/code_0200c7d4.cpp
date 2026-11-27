#include "main/code_0200c7d4.h"

// non-matching: sub sp, sp, #116 at entry and `and r7, sl, #48` and `and r5, sl, #192` taken from r3 copied to sl,
// not sub sp, sp, #100 with `str r3, [sp, #8]` and `and r7, r3, #48`;
// the first smull is `smull fp, r4, r5, r3` after `ldr r3, [r9]`, not `smull fp, sl, r1, r0` after `ldr r3, [r7]`; size 0x68c vs 0x63c
BOOL func_0200c7d4(Unk0200bed4A *a, s32 b, s32 c, s32 d, u8 e, u8 f, s32 *g, s32 k, s32 h, Unk0200c600 *i, u8 j) {
    Unk0200bed4B o;
    Unk0200ce10 s;
    Unk02087fe0 *p;
    u8 l = (d & 0x30) >> 4;
    u8 n = (d & 0xc0) >> 6;
    s32 v1 = data_02080304[(h >> 4) * 2];
    s32 v2 = data_02080304[(h >> 4) * 2 + 1];
    u32 t;
    u32 u;
    u32 q;
    u32 z;
    u16 v11;
    s32 x;
    s32 y;
    s32 w;
    s32 v4;
    s32 v7;
    u32 v9;
    s32 x0;
    s32 y0;
    s32 v3;
    s32 v5;

    s.mUnk_00 = data_020391e8;
    if (k < 0) {
        if (data_02087704 >= 128) {
            s.mUnk_00 = data_020391e8;
            return 0;
        }
        v11 = data_02087704 / 4;
        p = &data_020877e0[data_02087704];
        p[0].mUnk_06 = (s32) ((((s64) v2 * g[0]) + 0x800) >> 12) >> 4;
        p[1].mUnk_06 = (s32) ((((s64) v1 * g[0]) + 0x800) >> 12) >> 4;
        p[2].mUnk_06 = (s32) ((((s64) -v1 * g[3]) + 0x800) >> 12) >> 4;
        p[3].mUnk_06 = (s32) ((((s64) v2 * g[3]) + 0x800) >> 12) >> 4;
        data_02087704 = data_02087704 + 4;
        s.mUnk_04 = func_01ffc9c0(0x1000, g[0]);
        if (s.mUnk_04 < 0) {
            s.mUnk_04 = -s.mUnk_04;
        }
        s.mUnk_08 = func_01ffc9c0(0x1000, g[3]);
        if (s.mUnk_08 < 0) {
            s.mUnk_08 = -s.mUnk_08;
        }
    } else {
        s.mUnk_04 = data_02087724[k].mUnk_00;
        s.mUnk_08 = data_02087724[k].mUnk_04;
        v11 = k;
    }
    z = j & 1;
    t = d & 1;
    u = d & 2;
    q = d & 8;

    do {
        if (data_020876e4 == 0) {
            s.mUnk_00 = data_020391e8;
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
            if (t != 0) {
                x = -(s32) ((((s64) s.mUnk_04 * (v7 + w / 2)) + 0x800) >> 12);
            } else {
                x = (((s64) s.mUnk_04 * (v7 + w / 2)) + 0x800) >> 12;
            }
            if (u != 0) {
                y = -(s32) ((((s64) s.mUnk_08 * (a->mUnk_00s + v4 / 2)) + 0x800) >> 12);
            } else {
                y = (((s64) s.mUnk_08 * (a->mUnk_00s + v4 / 2)) + 0x800) >> 12;
            }
            if (h != 0) {
                x0 = i->mUnk_00;
                y0 = i->mUnk_02;
                v3 = x - x0;
                v5 = y - y0;
                x = (s32) ((((s64) v3 * v2) + 0x800) >> 12) - (s32) ((((s64) v5 * v1) + 0x800) >> 12) + x0;
                y = (s32) ((((s64) v3 * v1) + 0x800) >> 12) + (s32) ((((s64) v5 * v2) + 0x800) >> 12) + y0;
            }
            x = x - w + b;
            y = y - v4 + c;
            if (x >= -w * 2 && x < 256 && y >= -v4 * 2 && y < 192) {
                o.mUnk_00 = (a->mUnk_00 & 0xc000fc00) | 0x300;
                o.x = x & 0x1ff;
                o.y = y;
                o.a = v11 & 31;
                o.mUnk_04h = a->mUnk_04h & 0xfff;
                o.m = n & 3;
                o.l = (e + ((a->mUnk_04 << 16) >> 28)) & 15;
                o.p = l & 3;
                if (q != 0) {
                    o.mUnk_06 = data_02087760[f].mUnk_02;
                    data_02087be0[data_020876e8].mUnk_00 = o.mUnk_00;
                    data_02087be0[data_020876e8].mUnk_04 = o.mUnk_04;
                    data_02087760[f].mUnk_02 = data_020876e8;
                    data_02087760[f].mUnk_06++;
                    data_020876e8--;
                } else {
                    o.mUnk_06 = data_02087760[f].mUnk_00;
                    data_02087be0[data_020876f4].mUnk_00 = o.mUnk_00;
                    data_02087be0[data_020876f4].mUnk_04 = o.mUnk_04;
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
        if (z != 0) {
            break;
        }
        a++;
    } while (1);
    s.mUnk_00 = data_020391e8;
    return 1;
}
