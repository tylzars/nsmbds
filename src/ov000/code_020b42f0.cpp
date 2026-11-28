#include "ov000/code_020b42f0.h"

// non-matching: 0x81 branch second loop m in r5, p in r4, not r4 and r5 (+0x3c8); +0x848 d->mUnk_00 and d->mUnk_04 in
// r3 and r1, element and 1 - d->mUnk_04 in r3 and r0, not r1, r3, r0, r1; 0x83 branch third loop m in r5 and n in r4,
// not r4 and r5 (+0x900); 25 words differ (first +0x3c8)
void UnkStruct_020b42f0::func_ov000_020b42f0(Unk020b42f0A *a, s32 b, s32 c, Unk020b42f0B *d) {
    s32 l;
    s32 i;
    s32 n;
    s32 o;
    s32 p;
    s32 e;

    if (*a->mUnk_c00 == 0x80) {
        s32 j;
        s32 m;
        for (i = 0; i < d->mUnk_08; i++) {
            e = c - i;
            if (e < 0) {
                break;
            }
            a->mUnk_c0e = a->mUnk_c18 + e;
            l = d->mUnk_00[d->mUnk_08 - i - 1];
            for (j = 0; j < d->mUnk_04; j++) {
                if (b + j >= a->mUnk_c1a) {
                    break;
                }
                a->mUnk_c0c = j + (a->mUnk_c16 + b);
                func_ov000_020b5634(this, a, l + 1);
                func_ov000_020b597c(this, a);
                if (a->mUnk_c0a != 0xffff) {
                    func_ov000_020b54f4(this, a);
                }
                l += 3;
            }
        }
        if (b + d->mUnk_04 < a->mUnk_c1a && d->mUnk_18 != 0) {
            m = d->mUnk_20 - 1;
            for (i = 0; i < d->mUnk_08; i++) {
                e = c - i;
                if (e < 0) {
                    break;
                }
                a->mUnk_c0c = d->mUnk_04 + (a->mUnk_c16 + b);
                a->mUnk_c0e = a->mUnk_c18 + e;
                l = d->mUnk_18[m];
                func_ov000_020b4d94(this, a, &l, a->mUnk_c1a - b - d->mUnk_04);
                if (m == 0) {
                    m = d->mUnk_20 - 1;
                } else {
                    m--;
                }
            }
        }
        if (b <= 0) {
            return;
        }
        if (d->mUnk_0c == 0) {
            return;
        }
        m = d->mUnk_14 - 1;
        for (i = 0; i < d->mUnk_08; i++) {
            e = c - i;
            if (e < 0) {
                return;
            }
            a->mUnk_c0c = a->mUnk_c16;
            a->mUnk_c0e = a->mUnk_c18 + e;
            l = d->mUnk_0c[m];
            if (b > a->mUnk_c1a) {
                func_ov000_020b4d94(this, a, &l, a->mUnk_c1a);
            } else {
                func_ov000_020b4d94(this, a, &l, b);
            }
            if (m == 0) {
                m = d->mUnk_14 - 1;
            } else {
                m--;
            }
        }
    } else if (*a->mUnk_c00 == 0x81) {
        s32 j;
        s32 m;
        for (p = 0; p < d->mUnk_08; p++) {
            e = c - p;
            if (e < 0) {
                break;
            }
            a->mUnk_c0c = a->mUnk_c16 + b + d->mUnk_04 - 1;
            a->mUnk_c0e = a->mUnk_c18 + e;
            l = d->mUnk_00[d->mUnk_08 - p - 1] + (1 - d->mUnk_04) * -3;
            for (j = d->mUnk_04 - 1; j >= 0; j--) {
                if (b + j < 0) {
                    break;
                }
                func_ov000_020b5634(this, a, l + 1);
                func_ov000_020b597c(this, a);
                if (a->mUnk_c0a != 0xffff) {
                    func_ov000_020b54f4(this, a);
                }
                a->mUnk_c0c--;
                l -= 3;
            }
        }
        if (b > 0 && d->mUnk_18 != 0) {
            m = d->mUnk_20 - 1;
            for (p = 0; p < d->mUnk_08; p++) {
                e = c - p;
                if (e < 0) {
                    break;
                }
                a->mUnk_c0c = a->mUnk_c16;
                a->mUnk_c0e = a->mUnk_c18 + e;
                l = d->mUnk_18[m];
                if (b > a->mUnk_c1a) {
                    func_ov000_020b4d94(this, a, &l, -a->mUnk_c1a);
                } else {
                    func_ov000_020b4d94(this, a, &l, -b);
                }
                if (m == 0) {
                    m = d->mUnk_20 - 1;
                } else {
                    m--;
                }
            }
        }
        if (b + d->mUnk_04 >= a->mUnk_c1a) {
            return;
        }
        if (d->mUnk_0c == 0) {
            return;
        }
        m = d->mUnk_14 - 1;
        for (p = 0; p < d->mUnk_08; p++) {
            e = c - p;
            if (e < 0) {
                return;
            }
            l = d->mUnk_0c[m];
            a->mUnk_c0e = a->mUnk_c18 + e;
            if (b + d->mUnk_04 < 0) {
                a->mUnk_c0c = a->mUnk_c16;
                func_ov000_020b4d94(this, a, &l, a->mUnk_c1a);
            } else {
                a->mUnk_c0c = a->mUnk_c16 + b + d->mUnk_04;
                func_ov000_020b4d94(this, a, &l, a->mUnk_c1a - b - d->mUnk_04);
            }
            if (m == 0) {
                m = d->mUnk_14 - 1;
            } else {
                m--;
            }
        }
    } else if (*a->mUnk_c00 == 0x82) {
        s32 j;
        s32 m;
        for (o = 0; o < d->mUnk_08; o++) {
            e = c + o;
            if (e >= a->mUnk_c1c) {
                break;
            }
            a->mUnk_c0c = a->mUnk_c16 + b;
            a->mUnk_c0e = a->mUnk_c18 + e;
            l = d->mUnk_00[o];
            for (j = 0; j < d->mUnk_04; j++) {
                if (b + j >= a->mUnk_c1a) {
                    break;
                }
                func_ov000_020b5634(this, a, l + 1);
                func_ov000_020b597c(this, a);
                if (a->mUnk_c0a != 0xffff) {
                    func_ov000_020b54f4(this, a);
                }
                a->mUnk_c0c++;
                l += 3;
            }
        }
        if (b + d->mUnk_04 < a->mUnk_c1a && d->mUnk_18 != 0) {
            m = 0;
            for (o = 0; o < d->mUnk_08; o++) {
                e = c + o;
            if (e >= a->mUnk_c1c) {
                    break;
                }
                a->mUnk_c0c = a->mUnk_c16 + b + d->mUnk_04;
                a->mUnk_c0e = a->mUnk_c18 + e;
                l = d->mUnk_18[m];
                func_ov000_020b4d94(this, a, &l, a->mUnk_c1a - b - d->mUnk_04);
                m++;
                if (m == d->mUnk_20) {
                    m = 0;
                }
            }
        }
        if (b <= 0) {
            return;
        }
        if (d->mUnk_0c == 0) {
            return;
        }
        m = 0;
        for (o = 0; o < d->mUnk_08; o++) {
            e = c + o;
            if (e >= a->mUnk_c1c) {
                return;
            }
            a->mUnk_c0c = a->mUnk_c16;
            a->mUnk_c0e = a->mUnk_c18 + e;
            l = d->mUnk_0c[m];
            if (b > a->mUnk_c1a) {
                func_ov000_020b4d94(this, a, &l, a->mUnk_c1a);
            } else {
                func_ov000_020b4d94(this, a, &l, b);
            }
            m++;
            if (m == d->mUnk_14) {
                m = 0;
            }
        }
    } else if (*a->mUnk_c00 == 0x83) {
        s32 j;
        s32 m;
        for (n = 0; n < d->mUnk_08; n++) {
            e = c + n;
            if (e >= a->mUnk_c1c) {
                break;
            }
            a->mUnk_c0c = a->mUnk_c16 + b + d->mUnk_04 - 1;
            a->mUnk_c0e = a->mUnk_c18 + e;
            l = d->mUnk_00[n] + (1 - d->mUnk_04) * -3;
            for (j = d->mUnk_04 - 1; j >= 0; j--) {
                if (b + j < 0) {
                    break;
                }
                func_ov000_020b5634(this, a, l + 1);
                func_ov000_020b597c(this, a);
                if (a->mUnk_c0a != 0xffff) {
                    func_ov000_020b54f4(this, a);
                }
                a->mUnk_c0c--;
                l -= 3;
            }
        }
        if (b > 0 && d->mUnk_18 != 0) {
            m = 0;
            for (n = 0; n < d->mUnk_08; n++) {
                e = c + n;
            if (e >= a->mUnk_c1c) {
                    break;
                }
                a->mUnk_c0c = a->mUnk_c16;
                a->mUnk_c0e = a->mUnk_c18 + e;
                l = d->mUnk_18[m];
                if (b > a->mUnk_c1a) {
                    func_ov000_020b4d94(this, a, &l, -a->mUnk_c1a);
                } else {
                    func_ov000_020b4d94(this, a, &l, -b);
                }
                m++;
                if (m == d->mUnk_20) {
                    m = 0;
                }
            }
        }
        if (b + d->mUnk_04 >= a->mUnk_c1a) {
            return;
        }
        if (d->mUnk_0c == 0) {
            return;
        }
        m = 0;
        for (n = 0; n < d->mUnk_08; n++) {
            e = c + n;
            if (e >= a->mUnk_c1c) {
                return;
            }
            l = d->mUnk_0c[m];
            a->mUnk_c0e = a->mUnk_c18 + e;
            if (b + d->mUnk_04 < 0) {
                a->mUnk_c0c = a->mUnk_c16;
                func_ov000_020b4d94(this, a, &l, a->mUnk_c1a);
            } else {
                a->mUnk_c0c = a->mUnk_c16 + b + d->mUnk_04;
                func_ov000_020b4d94(this, a, &l, a->mUnk_c1a - b - d->mUnk_04);
            }
            m++;
            if (m == d->mUnk_14) {
                m = 0;
            }
        }
    }
}
