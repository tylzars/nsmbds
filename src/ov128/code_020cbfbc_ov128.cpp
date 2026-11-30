#include "ov128/code_020cbfbc_ov128.h"

inline UnkStruct_020391e8::UnkStruct_020391e8() {}

inline UnkStruct_020391e8::~UnkStruct_020391e8() {}

void UnkStruct_020cbb68::func_ov128_020cbfbc() {
    if (mUnk_33cc > 3 && mUnk_33cc < 17) {
        s32 a = 176;
        s32 b;
        for (b = 0; b < 6; b++) {
            s32 c = 0;
            if ((b == mUnk_33d0[3] && b == mUnk_33d0[1]) || (b == mUnk_33d0[4] && b == mUnk_33d0[2])) {
                if ((mUnk_33da & 16) != 0) {
                    c = 1;
                } else {
                    c = 2;
                }
            } else if (b == mUnk_33d0[3] || b == mUnk_33d0[4]) {
                if ((mUnk_33da & 16) != 0) {
                    c = 2;
                }
            } else if (b == mUnk_33d0[1] || b == mUnk_33d0[2]) {
                if ((mUnk_33da & 16) != 0) {
                    c = 1;
                }
            }
            func_ov127_02099dc8(data_ov128_020feefc[b][c], 20, a, -1, -1);
            a -= 16;
        }
    }
    if (mUnk_33cc != 4) {
        return;
    }
    if (func_ov128_020ccd68(mUnk_314c) == 0) {
        return;
    }
    if (func_ov128_020ccd94(mUnk_314c, 2) == 0) {
        func_ov127_02099dc8((void *) data_ov127_020b3320.mUnk_00, 128, 88, -1, -1);
    } else {
        func_ov127_02099dc8((void *) data_ov127_020b3320.mUnk_04, 128, 88, -1, -1);
    }
}

s32 UnkStruct_020cbc90::func_v2() {
    return -0x60000;
}

void UnkStruct_020cbc90::func_v0() {
    if (mUnk_3b == 0) {
        return;
    }
    func_ov127_02099dc8(data_ov128_02105c20[data_ov128_020fef30[(mUnk_3a + 1) * 5 + (mUnk_34 >> 12)]],
                        (mUnk_04.mUnk_04 >> 12) + 24, (mUnk_04.mUnk_08 >> 12) + 24, -1, -1);
}

void UnkStruct_020cbc90::func_v1() {
    if (mUnk_3b == 0) {
        return;
    }
    if (mUnk_3b == 1) {
        if (mUnk_38 != 0) {
            func_0204354c(&mUnk_38, 0, 1);
            return;
        }
        BOOL a = func_02043464(&mUnk_04.mUnk_08, mUnk_10.mUnk_08, mUnk_1c.mUnk_08);
        BOOL b = func_02043464(&mUnk_04.mUnk_04, mUnk_10.mUnk_04, mUnk_1c.mUnk_04);
        if (b != 0 && a != 0) {
            func_ov130_021232a8(264);
            mUnk_3b = 2;
            mUnk_3c = 1;
        }
    }
    if (mUnk_3c != 0) {
        func_02043464(&mUnk_34, 0x4000, 0x200);
    } else {
        func_02043464(&mUnk_34, 0, 0x200);
    }
    u8 c = mUnk_3b;
    if (c == 3) {
        func_02043464(&mUnk_04.mUnk_08, mUnk_10.mUnk_08 - 0x10000, 0x2000);
    } else if (c == 5) {
        BOOL a = func_02043464(&mUnk_04.mUnk_08, mUnk_10.mUnk_08, mUnk_1c.mUnk_08);
        BOOL b = func_02043464(&mUnk_04.mUnk_04, mUnk_10.mUnk_04, mUnk_1c.mUnk_04);
        if (b != 0 && a != 0) {
            func_ov130_021232a8(264);
            mUnk_3b = 2;
            mUnk_3c = 1;
        }
    } else if (c == 2) {
        func_02043464(&mUnk_04.mUnk_08, mUnk_10.mUnk_08, 0x4000);
    } else if (c == 4 && mUnk_34 == 0) {
        if (func_02043464(&mUnk_04.mUnk_08, func_v2(), 0x8000) != 0) {
            mUnk_04.mUnk_04 = 0x80000;
            mUnk_3b = 6;
            mUnk_3a = func_ov128_020cce18();
        }
    } else if (c == 7) {
        if (func_02043464(&mUnk_04.mUnk_04, mUnk_28.mUnk_04, 0x6000) != 0) {
            mUnk_3b = 8;
        }
    } else if (c == 9) {
        func_02043464(&mUnk_04.mUnk_08, 0x80000, 0x6000);
    } else if (c == 10) {
        if (func_0204354c(&mUnk_38, 0, 1) != 0) {
            func_02043464(&mUnk_04.mUnk_04, mUnk_28.mUnk_04, mUnk_1c.mUnk_04);
        }
    }
    if (data_ov128_02105c14 != 0) {
        if (mUnk_3b == 3) {
            mUnk_3b = 4;
            mUnk_3c = 0;
        }
        return;
    }
    if (data_ov128_02105c1c != 0) {
        return;
    }
    u8 d = data_0208b4c4;
    s32 e = 0;
    if (data_0208b4c8[d].mUnk_00 != 0) {
        e = data_0208b4c8[d].mUnk_01 != 0;
    }
    if (e == 0) {
        return;
    }
    u8 f = mUnk_3b;
    if ((u8) (f + 254) > 1) {
        return;
    }
    if (mUnk_34 != 0x4000) {
        return;
    }
    s32 g = data_0208b4c8[d].mUnk_02 - (mUnk_04.mUnk_04 >> 12);
    s32 h = data_0208b4c8[d].mUnk_03 - (mUnk_04.mUnk_08 >> 12);
    if (g <= 7 || g >= 41 || h <= -1 || h >= 49) {
        return;
    }
    if (f == 2) {
        func_ov130_021232bc(0x113);
        mUnk_3b = 3;
    } else {
        func_ov130_021232bc(276);
        mUnk_3b = 2;
    }
}

void UnkStruct_020cbc90::func_ov128_020cc568() {
    mUnk_04.mUnk_04 = mUnk_10.mUnk_04;
    mUnk_04.mUnk_08 = mUnk_10.mUnk_08;
    mUnk_04.mUnk_08 = func_v2();
    mUnk_04.mUnk_04 = 0x80000;
    {
        UnkStruct_020391e8 a =
            ((UnkStruct_020391e8(*)(UnkStruct_020391e8 *, s32 *)) func_02045fb8)(&mUnk_10, &mUnk_04.mUnk_04);
        UnkStruct_020391e8 b = ((UnkStruct_020391e8(*)(UnkStruct_020391e8 *, s32)) func_02045f60)(&a, 256);
        mUnk_1c.mUnk_04 = b.mUnk_04;
        mUnk_1c.mUnk_08 = b.mUnk_08;
    }
    if (mUnk_1c.mUnk_04 < 0) {
        mUnk_1c.mUnk_04 = -mUnk_1c.mUnk_04;
    }
    mUnk_3b = 0;
    mUnk_34 = 0;
    mUnk_3c = 0;
    mUnk_38 = 0;
    mUnk_3d = 0;
    mUnk_3a = func_ov128_020cce18();
}

void UnkStruct_020cbc90::func_ov128_020cc614(UnkStruct_020391e8 *a) {
    mUnk_04.mUnk_04 = a->mUnk_04;
    mUnk_04.mUnk_08 = a->mUnk_08;
    UnkStruct_020391e8 *d = &mUnk_04;
    mUnk_10.mUnk_04 = d->mUnk_04;
    mUnk_10.mUnk_08 = d->mUnk_08;
    mUnk_04.mUnk_08 = func_v2();
    mUnk_04.mUnk_04 = 0x80000;
    {
        UnkStruct_020391e8 b =
            ((UnkStruct_020391e8(*)(UnkStruct_020391e8 *, s32 *)) func_02045fb8)(&mUnk_10, &mUnk_04.mUnk_04);
        UnkStruct_020391e8 c = ((UnkStruct_020391e8(*)(UnkStruct_020391e8 *, s32)) func_02045f60)(&b, 256);
        mUnk_1c.mUnk_04 = c.mUnk_04;
        mUnk_1c.mUnk_08 = c.mUnk_08;
    }
    if (mUnk_1c.mUnk_04 < 0) {
        mUnk_1c.mUnk_04 = -mUnk_1c.mUnk_04;
    }
    mUnk_34 = 0;
    mUnk_3c = 0;
    mUnk_3a = func_ov128_020cce18();
}

void func_ov128_020cc6c8(UnkStruct_020cbc90 *a) {
    s32 b;
    for (b = 0; b < 5; b++) {
        a[b].mUnk_3b = 9;
    }
}

BOOL func_ov128_020cc6e8(UnkStruct_020cbcb8 *a) {
    s16 b[6] = {0, 0, 0, 0, 0, 0};
    s32 c = 0;
    s32 d = 0;
    s32 e = 6;
    s32 f = 6;
    s16 g;
    UnkStruct_020cbcb8 *w;
    for (g = 0; g < 5; g++) {
        b[a[g].mUnk_3a]++;
    }

    s16 h;
    for (h = 0; h < 6; h++) {
        s32 i = b[h];
        if (c <= i) {
            d = c;
            f = e;
            c = i;
            e = h;
        } else if (d <= i) {
            d = i;
            f = h;
        }
    }

    if (c == d && c > 1 && d > 1) {
        s32 j;
        for (j = 0; j < 5; j++) {
            if (e == a[j].mUnk_3a) {
                break;
            }
            if (f == a[j].mUnk_3a) {
                s32 k = f;
                f = e;
                e = k;
                break;
            }
        }
    }
    s32 l[5] = {0, 1, 2, 3, 4};
    s32 m;
    for (m = 4; m > 0; m--) {
        s32 n;
        for (n = 0; n < m; n++) {
            s32 o = l[n];
            s32 p = l[n + 1];
            s32 q;
            s32 r;
            u32 v;
            w = &a[o];
            v = a[p].mUnk_3a;
            if (w->mUnk_3a == e && c > 1) {
                q = -2;
            } else {
                w = &a[o];
                if (w->mUnk_3a == f && d > 1) {
                    q = -1;
                } else {
                    q = 0;
                }
            }
            if (v == e && c > 1) {
                r = -2;
            } else if (v == f && d > 1) {
                r = -1;
            } else {
                r = 0;
            }
            if (q > r) {
                l[n] = p;
                l[n + 1] = o;
            }
        }
    }

    s32 s;
    for (s = 0; s < 5; s++) {
        if (e == a[s].mUnk_3a && c > 1 || f == a[s].mUnk_3a && d > 1) {
            a[s].mUnk_3d = 1;
        } else {
            a[s].mUnk_3d = 0;
        }
    }

    s32 t;
    for (t = 0; t < 5; t++) {
        a[l[t]].func_ov128_020cbf94(t);
    }

    s32 u;
    for (u = 0; u < 5; u++) {
        if (u != l[u]) {
            return 1;
        }
    }

    return 0;
}

void func_ov128_020cc980(UnkStruct_020cbc90 *a) {
    s16 b[6] = {0, 0, 0, 0, 0, 0};
    s32 c;
    for (c = 0; c < 5; c++) {
        b[a[c].mUnk_3a]++;
    }
    s32 d;
    for (d = 0; d < 5; d++) {
        if (b[a[d].mUnk_3a] == 1) {
            a[d].mUnk_3b = 4;
        }
    }
}

s32 func_ov128_020cca04(UnkStruct_020cbc90 *a, s16 *b) {
    s16 c[6] = {0, 0, 0, 0, 0, 0};
    s32 d = 0;
    s32 f = 0;
    s32 g = 0;
    s16 e = 6;
    s16 h = 6;
    s32 i;
    for (i = 0; i < 5; i++) {
        c[a[i].mUnk_3a]++;
    }
    s32 j;
    for (j = 0; j < 6; j++) {
        s32 k = c[j];
        if (f <= k) {
            g = f;
            h = e;
            f = k;
            e = j;
        } else if (g <= k) {
            g = k;
            h = j;
        }
    }
    if (f == g && e < h) {
        s16 l = e;
        e = h;
        h = l;
    }
    switch (f) {
        case 2:
            if (g == 2) {
                d = 2;
            } else {
                d = 1;
            }
            break;
        case 3:
            if (g == 2) {
                d = 4;
            } else {
                d = 3;
            }
            break;
        case 4:
            d = 5;
            break;
        case 5:
            d = 6;
            break;
    }
    if (b != 0) {
        if (f > 1) {
            b[0] = e;
        }
        if (g > 1) {
            b[1] = h;
        }
    }
    return d;
}

s32 func_ov128_020ccb3c(UnkStruct_020cbc90 *a, UnkStruct_020cbc90 *b) {
    s16 c[6] = {0, 0, 0, 0, 0, 0};
    s16 d[6] = {0, 0, 0, 0, 0, 0};
    s32 e = 0;
    s32 f = 0;
    s16 g = 6;
    s16 h = 6;
    s32 i = 0;
    s32 j = 0;
    s16 k = 6;
    s16 l = 6;
    s32 m;
    for (m = 0; m < 5; m++) {
        c[a[m].mUnk_3a]++;
        d[b[m].mUnk_3a]++;
    }
    s32 n;
    for (n = 0; n < 6; n++) {
        s32 o = c[n];
        if (e <= o) {
            f = e;
            h = g;
            e = o;
            g = n;
        } else if (f <= o) {
            f = o;
            h = n;
        }
        s32 p = d[n];
        if (i <= p) {
            j = i;
            l = k;
            i = p;
            k = n;
        } else if (j <= p) {
            j = p;
            l = n;
        }
    }
    if (e == f && g < h) {
        s16 q = g;
        g = h;
        h = q;
    }
    if (i == j && k < l) {
        s16 q = k;
        k = l;
        l = q;
    }
    if (e > i) {
        return 1;
    }
    if (e < i) {
        return -1;
    }
    if (f > j) {
        return 1;
    }
    if (f < j) {
        return -1;
    }
    if (e == 1 && i == 1) {
        return 0;
    }
    if (g > k) {
        return 1;
    }
    if (g < k) {
        return -1;
    }
    if (f == 1 && j == 1) {
        return 0;
    }
    if (h > l) {
        return 1;
    }
    return -(h < l);
}

BOOL func_ov128_020ccd68(UnkStruct_020cbc90 *a) {
    s32 b;
    for (b = 0; b < 5; b++) {
        if (a[b].mUnk_34 < 0x4000) {
            return 0;
        }
    }
    return 1;
}

BOOL func_ov128_020ccd94(UnkStruct_020cbc90 *a, s32 b) {
    s32 c;
    for (c = 0; c < 5; c++) {
        if (b != a[c].mUnk_3b) {
            return 0;
        }
    }
    return 1;
}

s32 func_ov128_020ccdc0(UnkStruct_020cbc90 *a, s32 b) {
    s32 c = 0;
    s32 d;
    for (d = 0; d < 5; d++) {
        if (b == a[d].mUnk_3b) {
            c++;
        }
    }
    return c;
}

s32 func_ov128_020ccdec(UnkStruct_020cbc90 *a, s32 b) {
    s32 c;
    for (c = 0; c < 5; c++) {
        if (b == a[c].mUnk_3b) {
            return c;
        }
    }
    return -1;
}

u8 func_ov128_020cce18(void) {
    u8 a = 0;
    s32 b = 0;
    s32 c;
    for (c = 0; c < 6; c++) {
        b += data_ov128_020feee4[c];
    }
    s32 e = (b * (s32) ((func_0200e6f4() & 0x7fffffff) >> 19)) >> 12;
    s32 d;
    for (d = 0; d < 6; d++) {
        e -= data_ov128_020feee4[d];
        if (e < 0) {
            data_ov128_020feee4[d] = data_ov128_020feee4[d] - 1;
            a = d;
            break;
        }
    }
    return a;
}

void func_ov128_020cce9c(s32 a) {
    s32 b;
    for (b = 0; b < 6; b++) {
        data_ov128_020feee4[b] = a;
    }
}

BOOL UnkStruct_020cbb68::func_vd3() {
    data_ov128_02105c14 = 0;
    data_ov128_02105c1c = 0;
    data_ov128_02105c18 = 0;
    return 1;
}

BOOL UnkStruct_020cbb68::func_vd9() {
    mUnk_2520.func_ov127_0209dc5c();
    if (mUnk_33cc > 3 && mUnk_33cc < 17) {
        s32 a = -1;
        if (mUnk_33cc > 14 && (mUnk_33da & 8) != 0) {
            if (func_ov128_020ccb3c(mUnk_314c, mUnk_328c) == 1) {
                a = 6 - func_ov128_020cca04(mUnk_314c, 0);
            }
        }
        s32 b;
        for (b = 0; b < 6; b++) {
            if (b != a) {
                func_ov127_02099ea8(data_ov127_020b32c4[b], 40, b * 16 + 12, -1, -1);
            }
        }
        func_ov127_02099ea8((void *) data_ov127_020b32dc, 40, 56, -1, -1);
    }
    func_ov128_020bafe4(12, 12, 0);
    func_ov128_020bb07c(224, 20, 1);
    if (mUnk_33dc < mUnk_a8) {
        mUnk_33dc = mUnk_a8;
    }
    func_ov128_020b949c(mUnk_33dc);
    func_ov128_020bfb64();
    func_ov128_020cbfbc();
    s32 c;
    for (c = 4; c >= 0; c--) {
        s32 d = mUnk_314c[c].mUnk_3a;
        if (!((mUnk_33d0[1] == d || mUnk_33d0[2] == d) && (mUnk_33da & 8) == 0)) {
            mUnk_314c[c].func_v0();
        }
    }
    s32 e;
    for (e = 4; e >= 0; e--) {
        s32 f = mUnk_328c[e].mUnk_3a;
        if (!((mUnk_33d0[3] == f || mUnk_33d0[4] == f) && (mUnk_33da & 8) == 0)) {
            mUnk_328c[e].func_v0();
        }
    }
    mUnk_2ddc.func_ov127_0209e8bc();
    return 1;
}

BOOL UnkStruct_020cbb68::func_vd6() {
    mUnk_33da++;
    mUnk_2ddc.func_ov127_0209eb84();
    func_ov128_020cd144();
    func_ov128_020bfce0();
    return 1;
}
