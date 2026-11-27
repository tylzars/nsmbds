#include "code_0206b7b8.h"

extern u32 data_02096170;
extern void (*data_0208572c)(DGTHash2Context *, u8 *, int);
extern Unk02096178 data_02096178;

void func_0206bab8(Unk0206bab8 *a, Unk0206bab8 *b) {
    Unk02096178Calib *c;

    if (data_02096178.mUnk_30 == 0) {
        *a = *b;
        return;
    }
    c = &data_02096178.mUnk_18;
    a->mUnk_04 = b->mUnk_04;
    a->mUnk_06 = b->mUnk_06;
    if (b->mUnk_04 == 0) {
        a->mUnk_00 = 0;
        a->mUnk_02 = 0;
        return;
    }
    a->mUnk_00 = ((s64) ((u16) b->mUnk_00 << 2) - c->mUnk_00) * c->mUnk_08 >> 22;
    if (a->mUnk_00 < 0) {
        a->mUnk_00 = 0;
    } else if (a->mUnk_00 > 255) {
        a->mUnk_00 = 255;
    }
    a->mUnk_02 = ((s64) ((u16) b->mUnk_02 << 2) - c->mUnk_0c) * c->mUnk_14 >> 22;
    if (a->mUnk_02 < 0) {
        a->mUnk_02 = 0;
    } else if (a->mUnk_02 > 191) {
        a->mUnk_02 = 191;
    }
}

void func_0206baa0(u32 a) {
    do {
    } while (data_02096178.mUnk_36 & a);
}

u32 func_0206ba8c(u32 a) {
    return data_02096178.mUnk_34 & a;
}

// non-matching: size, order: four round loops vs post-indexed loads, ror operands, pop with pc and a 32-word ring;
// every instruction differs
void DGTi_hash2_arm4_small(DGTHash2Context *a, u8 *b, int c) {
    u32 d[32];
    u32 *e;
    u32 f;
    u32 g;
    u32 h;
    u32 i;
    u32 j;
    u32 k;
    u32 l;
    u32 m;

    do {
        f = a->mWords[0];
        g = a->mWords[1];
        h = a->mWords[2];
        i = a->mWords[3];
        j = a->mWords[4];
        e = d;
        for (k = 0; k < 16; k++) {
            l = ((u32 *) b)[k];
            l = (l >> 24) | ((l >> 8) & 0xff00) | ((l << 8) & 0xff0000) | (l << 24);
            e[16] = l;
            *e++ = l;
            m = l + j + 0x5a827999 + ((f << 5) | (f >> 27)) + (((h ^ i) & g) ^ i);
            j = i;
            i = h;
            h = (g << 30) | (g >> 2);
            g = f;
            f = m;
        }
        for (k = 0; k < 80 - 16; k++) {
            if (e == d + 16) {
                e = d;
            }
            l = e[0] ^ e[2] ^ e[8] ^ e[13];
            l = (l << 1) | (l >> 31);
            e[16] = l;
            *e++ = l;
            if (k < 4) {
                m = l + j + 0x5a827999 + ((f << 5) | (f >> 27)) + (((h ^ i) & g) ^ i);
            } else if (k < 24) {
                m = l + j + 0x6ed9eba1 + ((f << 5) | (f >> 27)) + (g ^ h ^ i);
            } else if (k < 44) {
                m = l + j + 0x8f1bbcdc + ((f << 5) | (f >> 27)) + (((g | h) & i) | (g & h));
            } else {
                m = l + j + 0xca62c1d6 + ((f << 5) | (f >> 27)) + (g ^ h ^ i);
            }
            j = i;
            i = h;
            h = (g << 30) | (g >> 2);
            g = f;
            f = m;
        }
        a->mWords[0] += f;
        a->mWords[1] += g;
        a->mWords[2] += h;
        a->mWords[3] += i;
        a->mWords[4] += j;
        b += 0x40;
        c -= 0x40;
    } while (c > 0);
}

u32 func_0206b7b8(u32 a) {
    u32 b;

    b = data_02096170;
    data_02096170 = a;
    if (a != 0) {
        data_0208572c = DGTi_Hash2ProcessMessageBlock;
    } else {
        data_0208572c = DGTi_hash2_arm4_small;
    }
    return b;
}
