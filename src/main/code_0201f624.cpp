#include "main/code_0201f624.h"
#include "autoload_3/data_0208b0f4.h"
#include "autoload_3/data_02085a04.h"
#include "main/code_02025a44.h"

inline UnkStruct_02039208::UnkStruct_02039208() {
}

static inline s32 func_0201f624_inline(void) {
    return data_02085a84 != 0 ? 1 : 0;
}

void func_0201f624(s32 a, s32 b) {
    u16 w[2];
    s32 i;
    u8 *r;
    u32 u;
    u32 n;
    Unk0209b040A *p;
    u8 *q;
    s32 c;
    Unk0201f518 *d;
    s32 k;
    s32 v1;
    u8 g;
    s32 j;
    s32 l2;
    u32 m;
    s32 j2;
    Unk0209b040A *p2;
    u8 *q2;
    u32 u2;
    u16 t0;
    u16 t1;
    u16 t2;
    u16 t3;
    u8 v2;
    u32 t4;
    s32 i2;
    Unk0209b040A *o;
    u32 s;
    u32 t5;
    u32 t6;
    s32 i3;
    Unk0201f624B *h;
    s32 l7;
    u32 t7;
    s32 i4;

    for (i = 0; i < 2; i++) {
        w[i] = 0;
    }
    if (func_0201f624_inline() == 0) {
        for (i = 0; i < 2; i++) {
            if (((u32) data_02088bdc.mUnk_28 & 0xff) == data_02088bdc.mUnk_228.mUnk_00[data_02088bdc.mUnk_20][i][0]) {
                w[i] = data_0203c83c[data_02088bdc.mUnk_228.mUnk_00[data_02088bdc.mUnk_20][i][1]];
            }
        }
    }
    if (!func_0201fb30(a)) {
        return;
    }
    if (b == 0) {
        return;
    }
    for (i = 0; i < 32; i++) {
        data_0208b1a0[i] = 0;
        data_0208b220[i] = 0;
        data_0208b2a0[i] = 0;
    }
    n = data_0208b130[6];
    p = (Unk0209b040A *) data_0208b168[6];
    UnkStruct_02039208 v;
    v.z = 0;
    if (n != 0) {
        r = (u8 *) func_0204c0c4(n);
        q = r;
        c = 0;
        for (u = 0; u < n; p++, q++, u++) {
            d = (Unk0201f518 *) func_ov000_02098788(p->mUnk_00);
            if (d->mUnk_01 != 0 && d->mUnk_01 != ((u8 *) data_0208b168[13])[d->mUnk_00]) {
                *q = 0xff;
                p->mUnk_00 = 0xffff;
                continue;
            }
            if (p->mUnk_00 == 0xd2) {
                if (c < 32 && p->mUnk_08 != 0) {
                    data_ov000_020ca4cc[c].mUnk_00 = p->mUnk_02 << 16;
                    data_ov000_020ca4cc[c].mUnk_04 = -p->mUnk_04 << 16;
                    data_ov000_020ca4cc[c].mUnk_08 = p->mUnk_08;
                    c++;
                }
                *q = 0xff;
                p->mUnk_00 = 0xffff;
                continue;
            }
            if (data_ov000_020c529c[p->mUnk_00].mUnk_12 & 1) {
                if (func_0201f624_inline() != 0) {
                    *q = 0xff;
                    p->mUnk_00 = 0xffff;
                    continue;
                }
            }
            if (data_ov000_020c529c[p->mUnk_00].mUnk_12 & 2) {
                if (func_0201f624_inline() == 0) {
                    *q = 0xff;
                    p->mUnk_00 = 0xffff;
                    continue;
                }
            }
            k = func_ov000_02099590(p->mUnk_00);
            v1 = 1;
            if (k == 0x45 || k == 0x105) {
                v1 = 0;
                for (j = 0, g = data_02085a1c; j < 2; j++) {
                    if (k == w[j]) {
                        u32 fl = p->mUnk_08;
                        if (g != 0) {
                            if (fl & 0x10) {
                                v1 = 1;
                                break;
                            }
                        } else if ((fl & 0x10) == 0) {
                            v1 = 1;
                            break;
                        }
                    }
                }
            }
            if (v1 == 0) {
                *q = 0xff;
                p->mUnk_00 = 0xffff;
                continue;
            }
            if (data_ov000_020c529c[p->mUnk_00].mUnk_12 & 8) {
                *q = 31;
            } else {
                v.x = p->mUnk_02 << 16;
                v.y = -p->mUnk_04 << 16;
                *q = func_0201f000(&v);
            }
            if (*q < 32) {
                data_0208b220[*q]++;
            } else {
                p->mUnk_00 = 0xffff;
            }
        }
        m = n - 1;
        for (u2 = 0; u2 < m; u2++) {
            l2 = m - u2;
            q2 = r;
            p2 = (Unk0209b040A *) data_0208b168[6];
            for (j2 = 0; j2 < l2; j2++, p2++, q2++) {
                if (*(const u8 *) q2 > *(q2 + 1)) {
                    t0 = p2[0].mUnk_00;
                    t1 = p2[0].mUnk_02;
                    t2 = p2[0].mUnk_04;
                    t3 = p2[0].mUnk_06;
                    t4 = p2[0].mUnk_08;
                    v2 = q2[0];
                    p2[0].mUnk_00 = p2[1].mUnk_00;
                    p2[0].mUnk_02 = p2[1].mUnk_02;
                    p2[0].mUnk_04 = p2[1].mUnk_04;
                    p2[0].mUnk_06 = p2[1].mUnk_06;
                    p2[0].mUnk_08 = p2[1].mUnk_08;
                    q2[0] = q2[1];
                    p2[1].mUnk_00 = t0;
                    p2[1].mUnk_02 = t1;
                    p2[1].mUnk_04 = t2;
                    p2[1].mUnk_06 = t3;
                    p2[1].mUnk_08 = t4;
                    q2[1] = v2;
                }
            }
        }
        o = (Unk0209b040A *) data_0208b168[6];
        s = 0;
        for (i2 = 0; i2 < 32; i2++) {
            data_0208b1a0[i2] = o;
            t5 = data_0208b220[i2];
            o += t5;
            data_0208b2a0[i2] = s;
            s += t5;
        }
        data_0208b130[6] = 0;
        for (i3 = 0, t6 = 0; i3 < 32; i3++) {
            t6 += data_0208b220[i3];
        }
        data_0208b130[6] = t6;
        func_0204c0b8(r);
    }
    h = (Unk0201f624B *) data_0208b168[10];
    l7 = data_0208b130[10];
    t7 = data_0208b130[11];
    for (i4 = 0; i4 < l7; i4++) {
        h->mUnk_02 += t7;
        h++;
    }
}
