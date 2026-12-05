#include "ov010/code_020f4734.h"
#include "ov010/code_020f51f0.h"

u16 data_ov010_0212708c[26] = {2, 0, 2, 0, 1, 0, 0, 1, 2, 2, 2, 0, 1, 1, 0, 0, 0, 0, 1, 0, 1, 0, 1, 0, 0, 0};

u16 data_ov010_02127058[26] = {0, 2, 2, 0, 0, 1, 0, 2, 1, 2, 0, 2, 1, 0, 1, 0, 0, 1, 0, 0, 1, 1, 0, 0, 0, 0};

Unk0212704c data_ov010_0212704c = {func_ov010_020f584c, 0x10100d3, 0};

s32 func_ov010_020f4734(s32 a, s32 b, s32 c, s64 d, s64 e, s64 f) {
    u32 g;
    u32 h;
    g = d * (s64) a + 0x80000000LL >> 32;
    h = e * (s64) b + 0x80000000LL >> 32;
    return (s32) (g + h + (s32) (f * (s64) c + 0x80000000LL >> 32));
}

s64 func_ov010_020f47a4(s32 a) {
    return (s64) (a * a) << 7;
}

s64 func_ov010_020f47bc(s32 a) {
    return ((s64) ((0x1000 - a) * a) << 8) + 0x80000000LL;
}

s64 func_ov010_020f47e4(s32 a) {
    return (s64) ((0x1000 - a) * (0x1000 - a)) << 7;
}

UnkStruct_020391e8 *func_ov010_020f4800(UnkStruct_020391e8 *a, UnkStruct_020391e8 *b, UnkStruct_020391e8 *c, s32 d,
                                        s32 e) {
    UnkStruct_020391e8 *v1 = a + 2;
    UnkStruct_020391e8 *v2 = a + 1;
    for (; v1 < b; v1++) {
        c = a->func_ov010_020f4894(v2, v1, c, d, e);
        a++;
        v2++;
    }
    c->mUnk_04 = (a->mUnk_04 + v2->mUnk_04) >> 1;
    c->mUnk_08 = (a->mUnk_08 + v2->mUnk_08) >> 1;
    return c + 1;
}

UnkStruct_020391e8 *UnkStruct_020391e8::func_ov010_020f4894(UnkStruct_020391e8 *b, UnkStruct_020391e8 *c,
                                                            UnkStruct_020391e8 *d, s32 e, s32 f) {
    UnkStruct_020391e8 *v1 = d + e;
    s32 v2 = 0;
    do {
        s64 v3 = func_ov010_020f47e4(v2);
        s64 v4 = func_ov010_020f47bc(v2);
        s64 v5 = func_ov010_020f47a4(v2);
        d->mUnk_04 = func_ov010_020f4734(mUnk_04, b->mUnk_04, c->mUnk_04, v3, v4, v5);
        d->mUnk_08 = func_ov010_020f4734(mUnk_08, b->mUnk_08, c->mUnk_08, v3, v4, v5);
        d++;
        v2 += f;
    } while (d < v1);
    return d;
}

s32 func_ov010_020f4984(s32 a, s32 b) {
    s32 v1 = a ^ b;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s16 c;
    if (a < 0) {
        a = -a;
    }
    if (b < 0) {
        b = -b;
    }
    if (b <= a) {
        v2 = 0x4000;
    } else {
        v3 = a << 12;
        v4 = 0x4000;
        v5 = 12;
        v2 = 0;
        do {
            v6 = v4 + v2;
            c = data_02080304[(v6 >> 5) * 2];
            c = (s32) c;
            if (v3 < c * b) {
                v4 = v6 >> 1;
            } else {
                v2 = v6 >> 1;
            }
            v5--;
        } while (v5 > 0);
    }
    if (v1 < 0) {
        v2 = -v2;
    }
    return v2;
}

UnkStruct_021270c8::~UnkStruct_021270c8() {}

void UnkStruct_021270c8::func_v54(UnkStruct_020986e0 *a) {
    mUnk_5e0.func_ov000_020ab350();
    mUnk_120.func_ov000_020a4658();
    this->func_0204d08c();
}

s32 UnkStruct_021270c8::func_v3() {
    mUnk_5e0.func_ov000_020ab350();
    mUnk_120.func_ov000_020a4658();
    return 1;
}

s32 UnkStruct_021270c8::func_v0() {
    if (func_v13(0x40, data_0208b720) == 0) {
        return 0;
    }
    mUnk_2c6 = 0x10;
    Unk020f4b3cA v1 = *(Unk020f4b3cA *) &mUnk_08;
    mUnk_698 = 0;
    mUnk_680 = v1.mUnk_00;
    mUnk_684 = v1.mUnk_08;
    mUnk_688 = v1.mUnk_16;
    mUnk_68c = v1.mUnk_10;
    mUnk_690 = v1.mUnk_1c;
    mUnk_694 = v1.mUnk_1f;
    mUnk_64c.x = mUnk_5c.x;
    mUnk_64c.y = mUnk_5c.y;
    mUnk_64c.z = mUnk_5c.z;
    s32 v2;
    if ((mUnk_680 & 1) == 0) {
        v2 = (mUnk_680 >> 1) << 16;
    } else {
        v2 = ((mUnk_680 >> 1) << 16) + 0x8000;
    }
    switch (mUnk_68c) {
        case 0:
        case 1:
        case 2:
        case 3:
        case 4:
        case 5:
        case 6:
        case 7:
        case 8:
        case 9:
        case 10:
        case 11:
        case 12:
        case 13:
        case 14:
        case 15:
        case 16:
            mUnk_5c.x += 0x10000;
            mUnk_5c.y -= v2;
            mUnk_5e0.func_ov000_020ab81c(this, -0x10000, v2, 0x10000, -v2, func_ov010_020f5838,
                                         (Unk020abcfcFn) func_ov010_020f5834, (Unk020abcfcFn) func_ov010_020f5830, 0, 0,
                                         0);
            v2 = (v2 >> 12) << 1;
            mUnk_36c.mUnk_04 = v2;
            mUnk_36c.mUnk_08 = v2;
            mUnk_378.mUnk_04 = v2;
            mUnk_378.mUnk_08 = v2;
            break;
        case 25:
        case 26:
        case 27:
        case 28:
        case 29:
        case 30:
        case 31:
        case 32:
        case 33:
        case 34:
        case 35:
        case 36:
        case 37:
        case 38:
        case 39:
        case 40:
        case 41:
            mUnk_5c.x += 0x8000;
            mUnk_5c.y -= v2;
            mUnk_5e0.func_ov000_020ab81c(this, -0x8000, v2, 0x8000, -v2, func_ov010_020f5838,
                                         (Unk020abcfcFn) func_ov010_020f5834, (Unk020abcfcFn) func_ov010_020f5830, 0, 0,
                                         0);
            mUnk_698 = 0x100;
            v2 = (v2 >> 12) << 1;
            mUnk_36c.mUnk_04 = v2;
            mUnk_36c.mUnk_08 = v2;
            mUnk_378.mUnk_04 = v2;
            mUnk_378.mUnk_08 = v2;
            break;
        case 17:
        case 18:
        case 19:
        case 20:
        case 21:
        case 22:
        case 23:
        case 24:
            mUnk_5c.x += v2;
            mUnk_5c.y -= 0x10000;
            mUnk_5e0.func_ov000_020ab81c(this, -v2, 0x10000, v2, -0x10000, func_ov010_020f5838,
                                         (Unk020abcfcFn) func_ov010_020f5834, (Unk020abcfcFn) func_ov010_020f5830, 0, 0,
                                         0);
            v2 = (v2 >> 12) << 1;
            mUnk_36c.mUnk_04 = v2;
            mUnk_36c.mUnk_08 = v2;
            mUnk_378.mUnk_04 = v2;
            mUnk_378.mUnk_08 = v2;
            break;
        case 42:
        case 43:
        case 44:
        case 45:
        case 46:
        case 47:
        case 48:
        case 49:
            mUnk_5c.x += v2;
            mUnk_5c.y -= 0x8000;
            mUnk_5e0.func_ov000_020ab81c(this, -v2, 0x8000, v2, -0x8000, func_ov010_020f5838,
                                         (Unk020abcfcFn) func_ov010_020f5834, (Unk020abcfcFn) func_ov010_020f5830, 0, 0,
                                         0);
            mUnk_698 = 0x100;
            v2 = (v2 >> 12) << 1;
            mUnk_36c.mUnk_04 = v2;
            mUnk_36c.mUnk_08 = v2;
            mUnk_378.mUnk_04 = v2;
            mUnk_378.mUnk_08 = v2;
            break;
    }
    mUnk_65c.x = mUnk_5c.x;
    mUnk_65c.y = mUnk_5c.y;
    mUnk_65c.z = mUnk_5c.z;
    mUnk_9c.mUnk_08 = 0;
    u16 v3 = mUnk_68c;
    s32 v4;
    if (v3 > 16) {
        if (v3 <= 24) {
            v4 = 1;
        } else if (v3 <= 41) {
            v4 = 2;
        } else {
            v4 = 3;
        }
    } else {
        v4 = 0;
    }
    if (v3 >= 25) {
        v3 -= 25;
    }
    mUnk_3f4.func_ov010_020f6528(mUnk_680 << 16, mUnk_688, v4, data_ov010_02127058[v3], data_ov010_0212708c[v3], 0);
    if (mUnk_68c == 21 || mUnk_68c == 46) {
        mUnk_3f4.mUnk_1eb = 1;
    }
    mUnk_66c = 0;
    switch (mUnk_68c) {
        case 0:
        case 1:
        case 2:
        case 3:
        case 25:
        case 26:
        case 27:
        case 28:
            func_ov010_020f5738(&UnkStruct_021270c8::func_ov010_020f5574, 0);
            break;
        case 4:
        case 5:
        case 6:
        case 7:
        case 8:
        case 9:
        case 10:
        case 11:
        case 12:
        case 17:
        case 18:
        case 19:
        case 20:
        case 29:
        case 30:
        case 31:
        case 32:
        case 33:
        case 34:
        case 35:
        case 36:
        case 37:
        case 42:
        case 43:
        case 44:
        case 45:
            mUnk_5e0.func_ov000_020ab3b4();
            func_ov010_020f5738(&UnkStruct_021270c8::func_ov010_020f548c, 0);
            break;
        case 21:
        case 22:
        case 23:
        case 24:
        case 46:
        case 47:
        case 48:
        case 49:
            mUnk_5e0.mUnk_60 = 0x1000000;
            mUnk_5e0.func_ov000_020ab3b4();
            mUnk_5e0.mUnk_6b = 4;
            func_ov010_020f5738(&UnkStruct_021270c8::func_ov010_020f51f0, 0);
            break;
        case 13:
        case 14:
        case 15:
        case 16:
        case 38:
        case 39:
        case 40:
        case 41:
            mUnk_5e0.mUnk_60 = 0x1000000;
            mUnk_5e0.func_ov000_020ab3b4();
            func_ov010_020f5738(&UnkStruct_021270c8::func_ov010_020f51f0, 0);
            break;
    }
    return 1;
}
