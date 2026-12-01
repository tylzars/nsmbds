#include "ov000/code_020a6c28.h"
#include "ov000/code_020a94c8.h"

// non-matching: ldr r1, [pc, #124] with mov r3, #0 before ldr r2, [r1, #4], ldrne r1, [r1] and ldreq ip, [r1], not ldr r3, [pc, #124] with ldr r1, [r3, #4], ldrne r1, [r3] and ldreq ip, [r3];
// mov r3, #0 before mov r2, r6, not after it; 11 words differ
u32 UnkStruct_020a6c28::func_01ffe778(u32 *b, u32 c) {
    u32 e;
    u32 d;
    s32 f;
    u32 g;
    s32 h;
    s32 i;
    mUnk_b0 &= ~0xc;
    mUnk_a8 &= ~2;
    e = 0;
    mUnk_34[2] = NULL;
    if (b != 0) {
        h = *b;
    } else {
        h = mUnk_1c->x;
    }
    if (h < 0) {
        f = 1;
    } else {
        f = 0;
    }
    if (mUnk_10 != 0) {
        d = mUnk_10->mUnk_00 | c;
        if (data_ov000_020cab18 != 0) {
            d &= ~0x1800;
        }
        *(mUnk_a4 + f + 2) = mUnk_a4[f];
        mUnk_a4[f] = 0x10;
        mUnk_a0[f] = 0;
        switch (d & 1) {
            case 0:
                e = func_01ffe730(mUnk_10, f, d);
                break;

            case 1:
                e = func_01ffe660(mUnk_10, f, d);
                break;
        }

        if ((d & 0x200) == 0) {
            g = (this->*data_ov000_020cabfc)(d, f, 0);
            if (g != 0) {
                i = e & ~(0x15 << f);
                e = i | g;
            }
        }
    }
    if (mUnk_b0 & 0x80) {
        mUnk_b0 &= ~0x8c;
    }
    mUnk_7c &= ~(0x15 << f);
    mUnk_7c |= e & ~0x80000000;
    return e & ~0x80000000;
}

u32 UnkStruct_020a6c28::func_01ffe730(Unk020abcfcB *b, u32 c, u32 d) {
    u32 e;
    s32 f;

    f = b->mUnk_04;
    if (c == 1) {
        f = -0x1000 - f;
    }
    e = func_01ffe0e4(f, b->mUnk_08, d, c, c);
    if (e & 0xc) {
        e |= 0x10 << c;
    }
    return e;
}

u32 UnkStruct_020a6c28::func_01ffe660(Unk020abcfcB *b, u32 c, u32 d) {
    s32 e;
    u32 h;
    s32 g;
    s32 f;
    s32 j;
    u32 i;
    u32 k;
    f = b->mUnk_08;
    e = b->mUnk_04;
    if (e < f) {
        g = e;
    } else {
        g = f;
        f = e;
    }
    h = 0;
    e = b->mUnk_0c;
    i = (j = h);
    if (c == 1) {
        e = -0x1000 - e;
    }
    if (g < f) {
        do {
            k = func_01ffe0e4(e, g, d, c, c);
            h |= k;
            if (k & 0xc) {
                i++;
            }
            g += 0x10000;
            j++;
        } while (g < f);
    }
    k = func_01ffe0e4(e, f, d, c, c);
    h |= k;
    if (k & 0xc) {
        i++;
    }
    if (j + 1 == i) {
        h |= 0x10 << c;
    }
    return h;
}
