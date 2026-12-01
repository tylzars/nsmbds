#include "ov010/code_02109614.h"
#include "ov010/code_02108bec.h"

static inline BOOL func_ov010_02109614_inline1(s32 a, s32 b) {
    return a == b;
}

static inline BOOL func_ov010_02109614_inline2(UnkStruct_021284e8 *a) {
    return a->mUnk_79c != 0 || a->mUnk_7c1 != 0;
}

static inline BOOL func_ov010_02109614_inline3(UnkStruct_021284e8 *a) {
    return data_0208b350[a->mUnk_11e] != 0;
}

// non-matching: y in r1 and the c->mUnk_7a9 temp in r0, not r0 and r1 (+0x2d0); both t in r1, not r0; g.mUnk_04 stored
// before g.mUnk_08 with the rsb result and #12288 in r1 and r2, not #12288 in r1 stored first (+0x680, +0x73c,
// +0x914); 64 words differ (first +0x2d0)
void UnkStruct_020a4820::func_ov010_02109614(UnkStruct_020a4820 *b) {
    UnkStruct_021284e8 *c = (UnkStruct_021284e8 *) mUnk_04;
    UnkStruct_021284e8 *d = (UnkStruct_021284e8 *) b->mUnk_04;
    if (!func_ov010_02109614_inline1(d->mUnk_11c, 1)) {
        b->mUnk_a7 = c->mUnk_11e;
    }
    if (c->mUnk_11e != 0) {
        return;
    }
    if (!func_ov010_02109614_inline1(d->mUnk_11c, 1)) {
        return;
    }
    if (b->mUnk_14.mUnk_10 != 0) {
        return;
    }
    s32 e = mUnk_3c[0];
    s32 i = b->mUnk_3c[0];
    s32 j = mUnk_64[0];
    s32 k = b->mUnk_64[0];
    UnkStruct_020391e8 g;
    UnkStruct_020391e8 *w = &mUnk_30;
    UnkStruct_020391e8 h(*(UnkStruct_020391e8 *) w);
    UnkStruct_02039208 *l = &c->mUnk_5c;
    UnkStruct_02039208 *m = &d->mUnk_5c;
    s32 z = c->mUnk_5c.z;
    data_ov010_0212afe0.x = h.mUnk_04;
    data_ov010_0212afe0.y = h.mUnk_08;
    data_ov010_0212afe0.z = z;
    if ((c->mUnk_780 & 1) != 0 || (d->mUnk_780 & 1) != 0) {
        return;
    }
    if (!((func_ov010_02109614_inline1(c->mUnk_7a9, 0) || func_ov010_02109614_inline1(c->mUnk_7a9, 1) ||
           func_ov010_02109614_inline1(c->mUnk_7a9, 2)) &&
          (func_ov010_02109614_inline1(d->mUnk_7a9, 0) || func_ov010_02109614_inline1(d->mUnk_7a9, 1) ||
           func_ov010_02109614_inline1(d->mUnk_7a9, 2)))) {
        return;
    }
    if (func_ov010_02109614_inline2(c) || func_ov010_02109614_inline2(d)) {
        return;
    }
    data_ov010_0212af60 = j < 0 ? -j : j;
    if (j > k) {
        data_ov010_0212af68 = MUL_FIXED12_ROUNDED(c->mUnk_6bc->mUnk_00, 0x4000);
    } else {
        data_ov010_0212af68 = MUL_FIXED12_ROUNDED(d->mUnk_6bc->mUnk_00, 0x4000);
    }
    data_ov010_0212af64 = c->func_ov010_0210affc(d);
    if ((u16) (mUnk_ac & 1) == 0) {
        if (c->func_ov010_0210a20c(d, &e) != 0) {
            return;
        }
    }
    UnkStruct_02039208 *x = &c->mUnk_cc;
    UnkStruct_02039208 *y = &d->mUnk_cc;
    if (func_ov010_02109614_inline1(c->mUnk_7a9, 2) && func_ov010_02109614_inline1(d->mUnk_7a9, 2)) {
        if (l->y < m->y) {
            s32 n = y->y;
            if (n < 0) {
                s32 o = x->y;
                if (o < 0) {
                    if (n < o) {
                        y->y = o;
                    }
                } else {
                    y->y = 0;
                }
            }
        } else {
            s32 o = x->y;
            if (o < 0) {
                s32 n = y->y;
                if (n < 0) {
                    if (o < n) {
                        x->y = n;
                    }
                } else {
                    x->y = 0;
                }
            }
        }
        c->func_ov011_0212bc50(j);
        d->func_ov011_0212bc50(k);
    } else {
        s32 f;
        switch (data_ov010_0212af64) {
            case 3:
                if (y->y < 0) {
                    s32 p;
                    if (d->func_ov010_0210abdc() != 0) {
                        p = 1;
                        f = e < 0 ? -0x2000 : 0x2000;
                    } else {
                        p = 0;
                        f = e < 0 ? -0x1000 : 0x1000;
                    }
                    if (!(func_ov010_02109614_inline1(c->mUnk_7ac, 3) || func_ov010_02109614_inline3(c))) {
                        c->func_ov010_0210aef4(&f, p, 1);
                    }
                    if ((d->mUnk_788 & 2) == 0) {
                        if (k > 0x4000) {
                            k = 0x4000;
                        }
                        d->func_ov011_0212bc50(k);
                        d->mUnk_ba0 = 0;
                        d->mUnk_ba1 = 4;
                        if (((UnkStruct_021284e8 *) d)->func_v20(0x3800, 8, 1, 0, 0) != 0) {
                            d->func_ov011_0212b838(0x6e, &d->mUnk_5c);
                        }
                    }
                }
                break;
            case 2:
                if (x->y < 0) {
                    s32 q;
                    if (c->func_ov010_0210abdc() != 0) {
                        q = 1;
                        f = e < 0 ? 0x2000 : -0x2000;
                    } else {
                        q = 0;
                        f = e < 0 ? 0x1000 : -0x1000;
                    }
                    if (!(func_ov010_02109614_inline1(d->mUnk_7ac, 3) || func_ov010_02109614_inline3(d))) {
                        d->func_ov010_0210aef4(&f, q, 1);
                    }
                    if ((d->mUnk_788 & 2) == 0) {
                        if (j > 0x4000) {
                            j = 0x4000;
                        }
                        c->func_ov011_0212bc50(j);
                        c->mUnk_ba0 = 0;
                        c->mUnk_ba1 = 4;
                        if (((UnkStruct_021284e8 *) c)->func_v20(0x3800, 8, 1, 0, 0) != 0) {
                            c->func_ov011_0212b838(0x6e, &c->mUnk_5c);
                        }
                    }
                }
                break;
            default: {
                s32 r = c->mUnk_b4;
                s32 s = d->mUnk_b4;
                if (e < 0) {
                    s32 t = r - s;
                    BOOL u = func_ov010_02109614_inline3(c);
                    if (!(u || func_ov010_02109614_inline3(d) || func_ov010_02109614_inline1(c->mUnk_7a9, 1) ||
                          func_ov010_02109614_inline1(d->mUnk_7a9, 1) || t < 0x4c00)) {
                        g.mUnk_08 = 0x3000;
                        g.mUnk_04 = -0x2000;
                        ((UnkStruct_021284e8 *) c)->func_v28(&g);
                        g.mUnk_04 = 0x2000;
                        ((UnkStruct_021284e8 *) d)->func_v28(&g);
                        data_ov010_0212afe0.func_ov010_0210b06c();
                    } else if (!(u || func_ov010_02109614_inline3(d) || func_ov010_02109614_inline1(c->mUnk_7a9, 1) ||
                                 func_ov010_02109614_inline1(d->mUnk_7a9, 1) || t <= 0x1800)) {
                        s32 v = t < 0x3e00 ? 0x1800 : 0x2000;
                        g.mUnk_08 = 0x3000;
                        f = v;
                        g.mUnk_04 = -v;
                        ((UnkStruct_021284e8 *) c)->func_v27(&g);
                        g.mUnk_04 = f;
                        ((UnkStruct_021284e8 *) d)->func_v27(&g);
                        data_ov010_0212afe0.func_ov010_0210b06c();
                    } else if (r > 0 && s > 0) {
                        if (c->mUnk_b8 > 0 && r > s && r > 0x1800) {
                            c->func_ov010_02108de4(s + 0x100);
                        }
                    } else if (r < 0 && s < 0) {
                        if (d->mUnk_b8 < 0 && s < r && s < -0x1800) {
                            d->func_ov010_02108de4(r - 0x100);
                        }
                    } else if (r == 0 && s < 0) {
                        d->mUnk_77c |= 0x10000;
                        if (!func_ov010_02109614_inline1(d->mUnk_7a9, 1)) {
                            d->mUnk_b4 = 0;
                        }
                    } else if (s == 0 && r > 0) {
                        c->mUnk_77c |= 0x10000;
                        if (!func_ov010_02109614_inline1(c->mUnk_7a9, 1)) {
                            c->mUnk_b4 = 0;
                        }
                    }
                } else if (e > 0) {
                    s32 t = s - r;
                    BOOL u = func_ov010_02109614_inline3(c);
                    if (!(u || func_ov010_02109614_inline3(d) || func_ov010_02109614_inline1(c->mUnk_7a9, 1) ||
                          func_ov010_02109614_inline1(d->mUnk_7a9, 1) || t < 0x4c00)) {
                        g.mUnk_08 = 0x3000;
                        g.mUnk_04 = 0x2000;
                        ((UnkStruct_021284e8 *) c)->func_v28(&g);
                        g.mUnk_04 = -0x2000;
                        ((UnkStruct_021284e8 *) d)->func_v28(&g);
                        data_ov010_0212afe0.func_ov010_0210b06c();
                    } else if (!(u || func_ov010_02109614_inline3(d) || func_ov010_02109614_inline1(c->mUnk_7a9, 1) ||
                                 func_ov010_02109614_inline1(d->mUnk_7a9, 1) || t <= 0x1800)) {
                        s32 v = t < 0x3e00 ? 0x1800 : 0x2000;
                        g.mUnk_08 = 0x3000;
                        f = v;
                        g.mUnk_04 = v;
                        ((UnkStruct_021284e8 *) c)->func_v27(&g);
                        g.mUnk_04 = -f;
                        ((UnkStruct_021284e8 *) d)->func_v27(&g);
                        data_ov010_0212afe0.func_ov010_0210b06c();
                    } else if (r < 0 && s < 0) {
                        if (c->mUnk_b8 < 0 && r < s && r < -0x1800) {
                            c->func_ov010_02108de4(s - 0x100);
                        }
                    } else if (r > 0 && s > 0) {
                        if (d->mUnk_b8 > 0 && s > r && s > 0x1800) {
                            d->func_ov010_02108de4(r + 0x100);
                        }
                    } else if (r == 0 && s > 0) {
                        d->mUnk_77c |= 0x10000;
                        if (!func_ov010_02109614_inline1(d->mUnk_7a9, 1)) {
                            d->mUnk_b4 = 0;
                        }
                    } else if (s == 0 && r < 0) {
                        c->mUnk_77c |= 0x10000;
                        if (!func_ov010_02109614_inline1(c->mUnk_7a9, 1)) {
                            c->mUnk_b4 = 0;
                        }
                    }
                }
                if (e < 0) {
                    e += 0x800;
                    if (e > 0) {
                        e = 0;
                    }
                } else if (e > 0) {
                    e -= 0x800;
                    if (e < 0) {
                        e = 0;
                    }
                }
                if (func_ov011_0212bd68((UnkStruct_021284e8 *) c, e) != 0) {
                    c->mUnk_b70 = 0x3c;
                }
                if (i < 0) {
                    i += 0x800;
                    if (i > 0) {
                        i = 0;
                    }
                } else if (i > 0) {
                    i -= 0x800;
                    if (i < 0) {
                        i = 0;
                    }
                }
                if (func_ov011_0212bd68((UnkStruct_021284e8 *) d, i) != 0) {
                    d->mUnk_b70 = 0x3c;
                }
                c->mUnk_77c |= 0x8000;
                d->mUnk_77c |= 0x8000;
                break;
            }
        }
    }
}
