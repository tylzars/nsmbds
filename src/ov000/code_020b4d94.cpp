#include "ov000/code_020b4d94.h"

void UnkStruct_020b4d94::func_ov000_020b4d94(Unk020b4d94A *a, s32 *b, s32 c) {
    u8 *n;
    s32 p;
    s32 d;
    s32 e;
    s32 f;
    s32 h;
    s32 i;
    s32 g;
    s32 j;
    s32 k;
    s32 l;
    u32 m;

    d = *b;
    e = d;
    n = a->mUnk_c00 + e;
    for (;;) {
        if ((*n & 1) == 1) {
            break;
        }
        if (a->mUnk_c00[e] == 0xfe) {
            break;
        }
        n += 3;
        e += 3;
    }
    f = e;
    n = a->mUnk_c00 + f;
    for (;;) {
        if ((*n & 1) != 1) {
            break;
        }
        if (a->mUnk_c00[f] == 0xfe) {
            break;
        }
        n += 3;
        f += 3;
    }
    g = f;
    n = a->mUnk_c00 + g;
    for (;;) {
        if (*n == 0xfe) {
            break;
        }
        g++;
        n++;
    }
    m = a->mUnk_c0c;
    if (e == f && e == g) {
        if (c < 0) {
            c = -c;
            a->mUnk_c0c = m + (c - 1);
            e -= 3;
            h = 0;
            for (; h < c; h++) {
                if (a->mUnk_c00[e] != 4) {
                    break;
                }
                func_ov000_020b5634(a, e + 1);
                func_ov000_020b597c(a);
                if (a->mUnk_c0a != 0xffff) {
                    func_ov000_020b54f4(a);
                }
                a->mUnk_c0c--;
                e -= 3;
                if (e < d) {
                    break;
                }
            }
            if (e >= d) {
                i = e;
                for (; i >= d; i -= 3) {
                    if (a->mUnk_c00[i] == 4) {
                        break;
                    }
                }
                if (i >= d && a->mUnk_c00[i] == 4) {
                    p = e;
                    j = c - (i / 3 + 1);
                    for (; h < j; h++) {
                        func_ov000_020b5634(a, p + 1);
                        func_ov000_020b597c(a);
                        if (a->mUnk_c0a != 0xffff) {
                            func_ov000_020b54f4(a);
                        }
                        a->mUnk_c0c--;
                        p -= 3;
                        if (p <= i) {
                            p = e;
                        }
                    }
                    for (; h < c; h++) {
                        func_ov000_020b5634(a, i + 1);
                        func_ov000_020b597c(a);
                        if (a->mUnk_c0a != 0xffff) {
                            func_ov000_020b54f4(a);
                        }
                        a->mUnk_c0c--;
                        i -= 3;
                    }
                } else {
                    i = e;
                    for (; h < c; h++) {
                        func_ov000_020b5634(a, i + 1);
                        func_ov000_020b597c(a);
                        if (a->mUnk_c0a != 0xffff) {
                            func_ov000_020b54f4(a);
                        }
                        a->mUnk_c0c--;
                        i -= 3;
                        if (i < d) {
                            i = e;
                        }
                    }
                }
            }
            a->mUnk_c0c = m;
            a->mUnk_c0e++;
        } else {
            h = 0;
            for (; h < c; h++) {
                if (a->mUnk_c00[d] != 4) {
                    break;
                }
                func_ov000_020b5634(a, d + 1);
                func_ov000_020b597c(a);
                if (a->mUnk_c0a != 0xffff) {
                    func_ov000_020b54f4(a);
                }
                a->mUnk_c0c++;
                d += 3;
                if (d >= e) {
                    break;
                }
            }
            if (d < e) {
                i = d;
                for (; i < e; i += 3) {
                    if (a->mUnk_c00[i] == 4) {
                        break;
                    }
                }
                if (a->mUnk_c00[i] == 4) {
                    j = c - (e - i) / 3;
                    e = d;
                    for (; h < j; h++) {
                        func_ov000_020b5634(a, e + 1);
                        func_ov000_020b597c(a);
                        if (a->mUnk_c0a != 0xffff) {
                            func_ov000_020b54f4(a);
                        }
                        a->mUnk_c0c++;
                        e += 3;
                        if (e >= i) {
                            e = d;
                        }
                    }
                    for (; h < c; h++) {
                        func_ov000_020b5634(a, i + 1);
                        func_ov000_020b597c(a);
                        if (a->mUnk_c0a != 0xffff) {
                            func_ov000_020b54f4(a);
                        }
                        a->mUnk_c0c++;
                        i += 3;
                    }
                    a->mUnk_c0c = m;
                    a->mUnk_c0e++;
                } else {
                    i = d;
                    for (; h < c; h++) {
                        func_ov000_020b5634(a, i + 1);
                        func_ov000_020b597c(a);
                        if (a->mUnk_c0a != 0xffff) {
                            func_ov000_020b54f4(a);
                        }
                        a->mUnk_c0c++;
                        i += 3;
                        if (i >= e) {
                            i = d;
                        }
                    }
                    a->mUnk_c0c = m;
                    a->mUnk_c0e++;
                }
            }
        }
    } else {
        k = (g - f) / 3;
        if (c < 0) {
            c = -c;
        }
        l = c - k;
        j = d;
        h = 0;
        for (; h < c; h++) {
            if (d + h * 3 >= e) {
                break;
            }
            func_ov000_020b5634(a, j + 1);
            func_ov000_020b597c(a);
            if (a->mUnk_c0a != 0xffff) {
                func_ov000_020b54f4(a);
            }
            a->mUnk_c0c++;
            j += 3;
            if (j >= e) {
                j = d;
            }
        }
        d = e;
        for (; h < c; h++) {
            if (h >= l) {
                break;
            }
            func_ov000_020b5634(a, d + 1);
            func_ov000_020b597c(a);
            if (a->mUnk_c0a != 0xffff) {
                func_ov000_020b54f4(a);
            }
            a->mUnk_c0c++;
            d += 3;
            if (d >= f) {
                d = e;
            }
        }
        d = f;
        for (; h < c; h++) {
            func_ov000_020b5634(a, d + 1);
            func_ov000_020b597c(a);
            if (a->mUnk_c0a != 0xffff) {
                func_ov000_020b54f4(a);
            }
            a->mUnk_c0c++;
            d += 3;
            if (d >= g) {
                d = f;
            }
        }
        a->mUnk_c0c = m;
        a->mUnk_c0e++;
    }
    *b = g;
}
