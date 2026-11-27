#include "ov000/code_020b2408.h"

u8 func_ov000_020b2300(UnkStruct_020b2408 *a, Unk020b2074A *b, u32 c, u32 d) {
    Unk020b2074A *q;
    Unk020b2074A *r;
    s16 v;
    u8 i;
    u8 j;

    v = b->mUnk_0a;

    for (i = 0; i < 16; i++) {
        q = &a->mUnk_19d8[d][c][i];
        if (q->mUnk_0a >= v) {
            break;
        }
    }
    if (i >= 16) {
        i = 0;
    }
    j = 15;
    if (i != 15) {
        do {
            r = &a->mUnk_19d8[d][c][j];
            j--;
            q = &a->mUnk_19d8[d][c][j];
            r->mUnk_00 = q->mUnk_00;
            r->mUnk_02 = q->mUnk_02;
            r->mUnk_04 = q->mUnk_04;
            r->mUnk_06 = q->mUnk_06;
            r->mUnk_08 = q->mUnk_08;
            r->mUnk_0a = q->mUnk_0a;
            r->mUnk_0c = q->mUnk_0c;
            r->mUnk_0e = q->mUnk_0e;
            r->mUnk_10 = q->mUnk_10;
            r->mUnk_12 = q->mUnk_12;
            r->mUnk_14 = q->mUnk_14;
        } while (j != i);
    }
    q->mUnk_00 = 0;
    q->mUnk_02 = 0;
    q->mUnk_04 = 0;
    q->mUnk_06 = 0;
    q->mUnk_08 = 0;
    q->mUnk_0a = 0;
    q->mUnk_14 = 0;
    return i;
}

void func_ov000_020b2074(UnkStruct_020b2408 *a, Unk020b2074A *b, s32 c, u32 d, u32 e) {
    Unk020b2074A *q;
    u8 i;

    switch (d) {
    case 0:
    case 3:
        i = func_ov000_020b2300(a, b, e, c);
        q = &a->mUnk_19d8[c][e][i];
        q->mUnk_00 = b->mUnk_00;
        q->mUnk_02 = b->mUnk_02;
        q->mUnk_04 = b->mUnk_04;
        q->mUnk_06 = b->mUnk_06;
        q->mUnk_08 = b->mUnk_08;
        q->mUnk_0a = b->mUnk_0a;
        q->mUnk_0c = b->mUnk_0c;
        q->mUnk_0e = b->mUnk_0e;
        q->mUnk_10 = b->mUnk_10;
        q->mUnk_12 = b->mUnk_12;
        q->mUnk_14 = b->mUnk_14;
        q->mUnk_14 |= 3;
        break;
    case 1:
        i = 0;
        do {
            q = &a->mUnk_19d8[c][e][i];
            if (!(q->mUnk_14 & 2) && q->mUnk_0a == b->mUnk_0a) {
                break;
            }
            i++;
        } while (i < 16);
        if (i >= 16) {
            i = func_ov000_020b2300(a, b, e, c);
        }
        q = &a->mUnk_19d8[c][e][i];
        q->mUnk_00 = b->mUnk_00;
        q->mUnk_04 = b->mUnk_04;
        q->mUnk_06 = b->mUnk_06;
        q->mUnk_08 = b->mUnk_08;
        q->mUnk_0a = b->mUnk_0a;
        q->mUnk_0c = b->mUnk_0c;
        q->mUnk_0e = b->mUnk_0e;
        q->mUnk_10 = b->mUnk_10;
        q->mUnk_12 = b->mUnk_12;
        q->mUnk_14 |= b->mUnk_14;
        q->mUnk_14 |= 2;
        break;
    case 2:
        i = 0;
        do {
            q = &a->mUnk_19d8[c][e][i];
            if (!(q->mUnk_14 & 1) && q->mUnk_0a == b->mUnk_0a) {
                break;
            }
            i++;
        } while (i < 16);
        if (i >= 16) {
            i = func_ov000_020b2300(a, b, e, c);
        }
        q = &a->mUnk_19d8[c][e][i];
        q->mUnk_02 = b->mUnk_02 + 16;
        q->mUnk_04 = b->mUnk_04;
        q->mUnk_06 = b->mUnk_06;
        q->mUnk_08 = b->mUnk_08;
        q->mUnk_0a = b->mUnk_0a;
        q->mUnk_0c = b->mUnk_0c;
        q->mUnk_0e = b->mUnk_0e;
        q->mUnk_10 = b->mUnk_10;
        q->mUnk_12 = b->mUnk_12;
        q->mUnk_14 |= b->mUnk_14;
        q->mUnk_14 |= 1;
        break;
    }
}
