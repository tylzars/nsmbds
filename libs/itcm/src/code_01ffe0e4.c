#include "code_01ffe0e4.h"

// non-matching: add r2, r0, r2 then rsb r2, r2, #0 before add r0, r6, r1 with lsl r5, r0, #4 and lsr fp, r5, #16, not add r0, r0, r2, add fp, r6, r1 and rsb r0, r0, #0 with lsl r1, fp, #4; the spill slots hold other values (ldr r1, [sp, #28] vs ldr r1, [sp, #32]); popcs {r4, r5, r6, r7, r8, r9, sl, fp, lr} then bxcs lr, not popcs {..., pc}; mov r1, #0 and cmp r1, #0 for the flag tests, not moveq r0, #0 and cmp r0, #0; size 0x584 vs 0x57c
u32 func_01ffe0e4(Unk01ffe0e4 *a, s32 b, s32 c, u32 d, u32 e, u32 f) {
    u32 p;
    u32 x;
    u32 y;
    s32 h2;
    s32 k;
    s32 l;
    s32 m;
    s32 n;
    u32 o;
    s32 i;
    Unk01ffeff4B *g;
    u32 q;
    s32 h;
    u32 j;
    u32 r;
    s32 s;
    s32 t;
    Unk02012038 u;

    g = a->mUnk_18;
    q = 0;
    h = g->mUnk_4;
    i = h + b;
    h2 = g->mUnk_8 + c;
    x = i << 4;
    y = -h2 << 4;
    k = x >> 16;
    l = y >> 16;
    m = ((x >> 16) & 0xfff0) << 12;
    n = -(((y >> 16) & 0xfff0) << 12);
    p = 0;
    j = ((u32 (*)(s32, s32)) _Z19func_ov000_020a9cf4jt)(k, l);
    o = 0x08990000;
    if (a->mUnk_7c & 0x200) {
        o &= ~0x800000;
    }
    if (data_ov000_020cab18 != 0) {
        if (j & 0x40000) {
            j &= ~0x10000;
        }
        j &= ~0x1c0000;
    }
    u.mUnk_0 = &data_02039208;
    u.mUnk_4 = m + 0x8000;
    u.mUnk_8 = n - 0x8000;
    u.mUnk_c = 0;
    if (j >= 0x28 && j < 0x2b) {
        if (d & 0x200000) {
            _Z19func_ov000_020ae638ijii(data_ov000_020cad40, j, k, l);
        }
        goto end;
    }
    if (j & 0x20000) {
        if (d & 0x100000) {
            _ZN18UnkStruct_020abcfc19func_ov000_020aad48EiiiP18UnkStruct_02039208(a, k, l, j, &u);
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
        _Z19func_ov000_0209e660jijihah(m, n, j & 0xff, s, e & 0xff, a->mUnk_8e, _ZN18UnkStruct_020abcfc19func_ov000_020a6ca8Ev(a));
        if (_ZN18UnkStruct_020abcfc19func_ov000_020a6ca8Ev(a) == 1) {
            func_020200d4(a->mUnk_8e, 10);
        }
        if (d & 0x4000000) {
            func_02012398(0x178, &u);
        }
        q |= 0x10000000;
        goto end;
    }
    if (j & 0x40000) {
        if (j >= 0x20040030) {
            u.mUnk_0 = &data_02039208;
            return 0;
        }
        if (d & 0x400000) {
            func_0209e7d0(m, n, j & 0xff, 0, e & 0xff, 0, a->mUnk_8e, _ZN18UnkStruct_020abcfc19func_ov000_020a6ca8Ev(a));
            q |= 0x80000000;
        }
    }
    if (j & o) {
        s = 0;
        if ((j & 0x100000) && (d & 0x2000000) && (!(j & 0x100) || (d & 0x8000000))) {
            s = 1;
        }
        if (s != 0) {
            if (func_0209e7d0(m, n, j & 0xff, 1, e & 0xff, 0, a->mUnk_8e, _ZN18UnkStruct_020abcfc19func_ov000_020a6ca8Ev(a)) != 0) {
                q |= 0x80000000;
            }
            if (d & 0x4000000) {
                func_02012398(0x178, &u);
            }
            if (d & 0x10000000) {
                u.mUnk_0 = &data_02039208;
                return 0;
            }
            if ((j & 0x100) && (d & 0x8000000)) {
                u.mUnk_0 = &data_02039208;
                return 0;
            }
        } else if ((j & 0x1000000) && (d & 0x1800) && !(a->mUnk_a8 & 2)) {
            t = _Z19func_ov000_020a5b28jiiha(j, k, l, a->mUnk_1c->mUnk_4 < 0, a->mUnk_8e);
            if (t >= 0) {
                a->mUnk_a8 |= 2;
                if (t == 0) {
                    u.mUnk_0 = &data_02039208;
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
            p = 1;
            r = 0xf000;
        }
        if (p != 0) {
            h &= ~0xfff;
            if (e != 0) {
                s = a->mUnk_74;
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
                s = a->mUnk_74;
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
                h += 0xfff;
            }
            if (t != 0 && !(d & 0xc0000000)) {
                a->mUnk_18->mUnk_4 = h + t;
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
            func_01ffe0a8((Unk01ffdbb8 *) a, j, e);
        }
    }
    s = 0;
    if (j & 0x10000000) {
        if (j & 4) {
            s = 1;
        } else if (e == f && (j & 3) == f) {
            if ((e == 0 && a->mUnk_74 > 0) || (e == 1 && a->mUnk_74 < 0)) {
                s = 1;
            }
        }
    }
    if (s != 0) {
        if (f != 0) {
            a->mUnk_b0 |= 4;
        } else {
            a->mUnk_b0 |= 8;
        }
        if (a->mUnk_b1 < (s8)j) {
            a->mUnk_b1 = j;
        }
    } else if (j & 0x08990000) {
        a->mUnk_b0 |= 0x80;
    }
end:
    u.mUnk_0 = &data_02039208;
    return q;
}
