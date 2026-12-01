#include "ov129/code_0210cde8_ov129.h"
#include "ov129/code_020bfab8_ov129.h"
#include "main/unk_types.h"

static inline UnkStruct_020391e8 *func_ov129_0210dfb8_inline(UnkStruct_0210d70c *a) {
    return &a->mUnk_04;
}

// non-matching: frame, regs, order: mul r0, r8, r0 and lsr fp, r0, #15 vs mul r1, r0, r8 and lsr fp, r1, #15; [sp, #60]
// vs [sp, #84] before the func_ov129_021102bc call; [sp, #72] vs [sp, #60] before the func_ov129_0210f6a4 call; add r8,
// r1, #444 before str r1, [sp, #12] vs after it; 25 words differ (first +0x368)
void UnkStruct_0210d5cc::func_ov129_0210dfb8() {
    mUnk_1484++;
    if (mUnk_1484 >= 0xf423f) {
        mUnk_1484 = 0xf423f;
    }
    for (s32 i = 0; i < data_02088804; i++) {
        UnkStruct_0210d70c *z = &mUnk_1bc[i];
        z->func_ov129_0210fc14();
        if (mUnk_1bc[i].mUnk_58 == 1 && mUnk_1bc[i].mUnk_6c <= 0) {
            for (s32 j = 0; j < 64; j++) {
                if (mUnk_37c[j].mUnk_18 != 0 && mUnk_37c[j].func_ov129_0211017c(&z->mUnk_04)) {
                    z->func_ov129_0210f648();
                }
            }
            for (s32 j = 0; j < 64; j++) {
                if (mUnk_a7c[j].mUnk_24 != 0 && mUnk_a7c[j].func_ov129_0210f1d0(&z->mUnk_04)) {
                    z->func_ov129_0210f648();
                }
            }
            if (mUnk_1bc[i].mUnk_58 == 1) {
                func_ov129_020c0428(i, 1);
            }
        }
    }
    s32 c = data_ov130_02139600;
    if (c == 0) {
        mUnk_1488 = (mUnk_1484 / 120 + 10) / 4;
    } else if (c == 1) {
        mUnk_1488 = (mUnk_1484 / 120 + 10) / 2;
    } else {
        mUnk_1488 = (mUnk_1484 / 120 + 10) * 4 / 5;
    }
    if (mUnk_1488 > 400) {
        mUnk_1488 = 400;
    }
    mUnk_148c += mUnk_1488;
    if (mUnk_148c >= 200) {
        do {
            mUnk_148c -= 200;
            for (s32 j = 0; j < 64; j++) {
                if (mUnk_37c[j].mUnk_18 == 0) {
                    s32 d;
                    s32 e;
                    switch ((func_0200e6f4() >> 16 & 0x7fff) * 4 >> 15) {
                        case 0:
                            d = (func_0200e6f4() >> 16 & 0x7fff) * 0x120 >> 15;
                            d -= 16;
                            e = -16;
                            break;
                        case 1:
                            d = (func_0200e6f4() >> 16 & 0x7fff) * 0x120 >> 15;
                            d -= 16;
                            e = 0xd0;
                            break;
                        case 2:
                            d = -16;
                            e = (func_0200e6f4() >> 16 & 0x7fff) * 0xe0 >> 15;
                            e -= 16;
                            break;
                        case 3:
                            d = 0x110;
                            e = (func_0200e6f4() >> 16 & 0x7fff) * 0xe0 >> 15;
                            e -= 16;
                            break;
                    }
                    d <<= 12;
                    s32 k0 = data_02088804;
                    e <<= 12;
                    s32 f = k0 * (func_0200e6f4() >> 16 & 0x7fff) >> 15;
                    func_0200e6f4();
                    s32 g = mUnk_1484 + 0x1800;
                    if (c == 0) {
                        g /= 4;
                    } else if (c == 1) {
                        g /= 2;
                    }
                    UnkStruct_020391e8 h;
                    if (g >= 0x8000) {
                        g = 0x8000;
                    }
                    s32 t = mUnk_1bc[f].mUnk_04.mUnk_08 - e;
                    h.mUnk_04 = mUnk_1bc[f].mUnk_04.mUnk_04 - d;
                    h.mUnk_08 = t;
                    if (func_02045cd0((UnkStruct_020391e8 *) &h)) {
                        func_02045f14((UnkStruct_020391e8 *) &h, g);
                    }
                    UnkStruct_020391e8 k;
                    k.mUnk_04 = d;
                    k.mUnk_08 = e;
                    mUnk_37c[j].func_ov129_021102bc(&k, &h);
                    break;
                }
            }
        } while (mUnk_148c >= 200);
    }
    for (s32 j = 0; j < 64; j++) {
        mUnk_37c[j].func_ov129_0211024c();
    }
    s32 m = 0;
    for (s32 i = 0; i < data_02088804; i++) {
        if (mUnk_1bc[i].mUnk_5c <= 0) {
            m++;
        }
        if (m >= data_02088804 - 1) {
            mUnk_152c = data_ov129_0211b830;
        }
    }
    s32 n = 0;
    s32 q;
    s32 r;
    do {
        r = 0;
        for (s32 i = 0; i < data_02088804 - 1; i++) {
            UnkStruct_0210d70c *z1 = &mUnk_1bc[i];
            if (mUnk_1bc[i].mUnk_58 == 1) {
                for (s32 j = i + 1; j < data_02088804; j++) {
                    if (mUnk_1bc[j].mUnk_58 == 1) {
                        UnkStruct_0210d70c *z2 = &mUnk_1bc[j];
                        UnkStruct_020391e8 t = *func_ov129_0210dfb8_inline(z2);
                        UnkStruct_020391e8 u = *func_ov129_0210dfb8_inline(z2);
                        if (z1->func_ov129_0210f6a4(z2)) {
                            q = (t.mUnk_04 + u.mUnk_04) / 2;
                            n = 1;
                            {
                                UnkStruct_020391e8 v = t;
                                UnkStruct_020391e8 w = *func_ov129_0210dfb8_inline(z2);
                                z1->func_ov129_0210f99c(&v, &w);
                            }
                            {
                                UnkStruct_020391e8 x = u;
                                UnkStruct_020391e8 y = *func_ov129_0210dfb8_inline(z1);
                                z2->func_ov129_0210f99c(&x, &y);
                            }
                            r = 1;
                        }
                    }
                }
            }
        }
    } while (r != 0);
    if (n == 1) {
        func_ov130_02123270(0xbd, q);
    }
}
