#include "ov000/code_020a6c28.h"
#include "main/code_020119e8.h"
#include "ov000/code_020a5b28.h"
#include "ov000/code_020a9c8c.h"
#include "ov000/code_020adc74.h"
#include "ov000/code_020986e0.h"
#include "itcm/code_01ffef50.h"
#include "ov000/code_020a94c8.h"
#include "ov000/code_020b2408.h"

u32 TileContact::func_01ffe0e4(s32 b, s32 c, u32 d, u32 e, u32 f) {
    u32 p;
    s32 i;
    u16 k;
    u16 l;
    s32 m;
    s32 n;
    u32 o;
    s32 h2;
    UnkStruct_02039208 *g;
    u32 q;
    s32 h;
    u32 j;
    u32 r;
    s32 s;
    s32 t;

    g = mPosition;
    q = 0;
    h = g->x;
    h2 = g->y + c;
    i = h + b;
    k = i >> 12;
    l = -h2 >> 12;
    m = (k & 0xfff0) << 12;
    n = -((l & 0xfff0) << 12);
    p = 0;
    j = GetTileValueAt(k, l);
    o = 0x08990000;
    if (mContactFlags & 0x200) {
        o &= ~0x800000;
    }
    if (data_ov000_020cab18 != 0) {
        if (j & 0x40000) {
            j &= ~0x10000;
        }
        j &= ~0x1c0000;
    }
    UnkStruct_02039208 u(m + 0x8000, n - 0x8000, 0);
    if (j >= 0x28 && j < 0x2b) {
        if (d & 0x200000) {
            gTileMapView->QueueTileWriteWithTimer(j, k, l);
        }
        goto end;
    }
    if (j & 0x20000) {
        if (d & 0x100000) {
            func_ov000_020aad48(k, l, j, &u);
        }
        goto end;
    }
    if ((d & 0x2000) && (j & 0x1c0000) && !(j & 0x20000000)) {
        s = 1;
        if (j & 0x40000) {
            s = 0;
        }
        if (j & 0x80000) {
            s = 2;
        }
        func_ov000_0209e660(m, n, j & 0xff, s, e & 0xff, mOwnerSlot, func_ov000_020a6ca8());
        if (func_ov000_020a6ca8() == 1) {
            func_020200d4(mOwnerSlot, 10);
        }
        if (d & 0x4000000) {
            StartSoundId(0x178, &u);
        }
        q |= 0x10000000;
        goto end;
    }
    if (j & 0x40000) {
        if (j >= 0x20040030) {
            return 0;
        }
        if (d & 0x400000) {
            func_ov000_0209e7d0(m, n, j & 0xff, 0, e & 0xff, 0, mOwnerSlot, func_ov000_020a6ca8());
            q |= 0x80000000;
        }
    }
    if (j & o) {
        s = func_01ffe0e4_inline(j, d);
        if (s != 0) {
            if (func_ov000_0209e7d0(m, n, j & 0xff, 1, e & 0xff, 0, mOwnerSlot, func_ov000_020a6ca8()) != 0) {
                q |= 0x80000000;
            }
            if (d & 0x4000000) {
                StartSoundId(0x178, &u);
            }
            if (d & 0x10000000) {
                return 0;
            }
            if ((j & 0x100) && (d & 0x8000000)) {
                return 0;
            }
        } else if ((j & 0x1000000) && (d & 0x1800) && !(u8)(mUnk_a8 & 2)) {
            u8 v = 0;
            if (mVelocity->x < 0) {
                v = 1;
            }
            t = func_ov000_020a5b28(j, k, l, v, mOwnerSlot);
            if (t >= 0) {
                mUnk_a8 |= 2;
                if (t == 0) {
                    return 0x200000;
                }
            }
        }
        if (j & 0x8000000) {
            if ((j & 0xf) & (1 << (((k & 8) >> 3) + ((l & 8) >> 2)))) {
                p = 1;
                r = 0x7000;
            }
        } else {
            r = 0xf000;
            p = 1;
        }
        if (p != 0) {
            h &= ~0xfff;
            if (e != 0) {
                s = mPosDelta.mUnk_04;
                t = r - (r & i);
                if (s != 0) {
                    s = -s;
                    if (s < 0x2000) {
                        s = 0x2000;
                    }
                    if (t > s) {
                        t = s;
                    }
                }
            } else {
                s = mPosDelta.mUnk_04;
                t = -(i & r);
                if (s != 0) {
                    s = -s;
                    if (s > -0x2000) {
                        s = -0x2000;
                    }
                    if (t < s) {
                        t = s;
                    }
                }
                h += 0xfffLL;
            }
            h += t;
            if (t != 0 && !(d & 0xc0000000)) {
                mPosition->x = h;
            }
            if (t != 0) {
                if (e != 0) {
                    q |= 2;
                } else {
                    q |= 1;
                }
            }
            if (e != 0) {
                q |= 8;
            } else {
                q |= 4;
            }
            func_01ffe0a8(j, e);
        }
    }
    s = 0;
    if (j & 0x10000000) {
        if (j & 4) {
            s = 1;
        } else if (e == f && (j & 3) == f) {
            if ((e == 0 && mPosDelta.mUnk_04 > 0) || (e == 1 && mPosDelta.mUnk_04 < 0)) {
                s = 1;
            }
        }
    }
    if (s != 0) {
        if (f != 0) {
            mUnk_b0 |= 4;
        } else {
            mUnk_b0 |= 8;
        }
        if (mUnk_b1 < (s8)(u8)j) {
            mUnk_b1 = (u8)j;
        }
    } else if (j & 0x08990000) {
        mUnk_b0 |= 0x80;
    }
end:
    return q;
}
