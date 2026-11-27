#include "code_020729fc.h"

extern void MI_CpuCopy8(void *a, void *b, s32 c);

s32 func_020729fc(Unk02072498 *a, s32 b, u8 *c, s32 d) {
    s32 n;
    s32 p;
    Unk02072498S *s;
    Unk02072498B *q;
    s32 t;
    u16 w;
    u8 i;

    s = &a->mUnk_1d4[b];
    q = &a->mUnk_1d4[b].mUnk_24;
    s->mUnk_00 = 1;
    n = 0;
    p = 1;
    if (d == 0) {
        return 0;
    }
    while (n < d) {
        switch (p) {
        case 1:
            MI_CpuCopy8(c, &s->mUnk_01, 1);
            c += 1;
            n += 1;
            p = 2;
            break;
        case 2:
            MI_CpuCopy8(c, (u8 *) s + 8, 2);
            c += 2;
            n += 2;
            w = ((u16 *) s)[4];
            if (func_02074754() == -1) {
                t = 0;
            } else if (w & (1 << func_02074754())) {
                t = 1;
            } else {
                t = 0;
            }
            if (t == 0) {
                return n;
            }
            p = 3;
            break;
        case 3:
            MI_CpuCopy8(c, &s->mUnk_02, 1);
            c += 1;
            n += 1;
            i = s->mUnk_01;
            switch (i) {
            case 1:
                return n;
            case 2:
                p = 5;
                break;
            case 3:
                p = 4;
                break;
            case 11:
                if (a->mUnk_00.mUnk_00 == 10) {
                    func_02072fc4(a, i, b);
                }
                return n;
            case 10:
                p = 10;
                break;
            default:
                p = 7;
                break;
            }
            break;
        case 10:
            MI_CpuCopy8(c, &s->mUnk_0d, 1);
            c += 1;
            n += 1;
            p = 9;
            break;
        case 9:
            s->mUnk_20 = c;
            func_020730a8(a, s->mUnk_01, b, 0);
            s->mUnk_00 = 2;
            return n + 9;
        case 4:
            MI_CpuCopy8(c, &s->mUnk_0a, 2);
            c += 2;
            n += 2;
            if (s->mUnk_01 == 3) {
                p = 5;
            }
            break;
        case 5:
            MI_CpuCopy8(c, &s->mUnk_06, 2);
            MI_CpuCopy8(c + 2, &s->mUnk_04, 2);
            if (func_02074754() != 0) {
                func_02074880(s->mUnk_04);
                func_02074890(s->mUnk_06);
            }
            i = s->mUnk_01;
            switch (i) {
            case 2:
                func_020730a8(a, i, b, 0);
                s->mUnk_00 = 2;
                return n + 4;
            case 3:
                if (a->mUnk_00.mUnk_00 == 2) {
                    func_02072fc4(a, i, b);
                }
                return n + 4;
            default:
                func_020730a8(a, 15, b, 3);
                return n + 4;
            }
        case 7:
            MI_CpuCopy8(c, &s->mUnk_10, 4);
            c += 4;
            n += 4;
            i = s->mUnk_01;
            switch (i) {
            case 8:
                func_020730a8(a, i, b, 0);
                s->mUnk_00 = 2;
                return n;
            case 9:
                if (a->mUnk_00.mUnk_00 == 4) {
                    if (a->mUnk_00.mUnk_14.a.mUnk_14 == s->mUnk_10) {
                        func_02072fc4(a, 5, b);
                    }
                } else if (a->mUnk_00.mUnk_00 == 6) {
                    if (a->mUnk_00.mUnk_14.a.mUnk_14 == s->mUnk_10) {
                        func_02072fc4(a, 7, b);
                    }
                }
                return n;
            case 4:
            case 5:
            case 6:
            case 7:
                p = 8;
                break;
            default:
                func_020730a8(a, 15, b, 3);
                break;
            }
            break;
        case 8:
            MI_CpuCopy8(c, &s->mUnk_14, 4);
            c += 4;
            n += 4;
            switch (s->mUnk_01) {
            case 4:
            case 6:
                s->mUnk_00 = 2;
                return n;
            case 5:
            case 7:
                s->mUnk_20 = c;
                if (a->mUnk_00.mUnk_00 == 4 || a->mUnk_00.mUnk_00 == 6) {
                    if (s->mUnk_10 == a->mUnk_00.mUnk_14.a.mUnk_14) {
                        if (a->mUnk_00.mUnk_08 & (u16) (1 << b)) {
                            if (func_02073344(q, s->mUnk_14) == 0) {
                                if (func_020731e4(q, s->mUnk_14, s->mUnk_20) == 1) {
                                    func_02073314(q, s->mUnk_14);
                                } else {
                                    func_020730a8(a, 15, b, 6);
                                }
                            }
                        }
                    }
                }
                return n;
            default:
                func_020730a8(a, 15, b, 3);
                break;
            }
            break;
        default:
            func_020730a8(a, 15, b, 4);
            break;
        }
    }
    func_020730a8(a, 15, b, 5);
    return n;
}
