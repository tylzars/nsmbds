#include "code_02054a64.h"

extern void func_01ffb74c(MtxFx33 *a, s32 b, s32 c);
extern void func_01ffb768(MtxFx33 *a, s32 b, s32 c);
extern void func_01ffb784(MtxFx33 *a, s32 b, s32 c);
extern s32 data_0208fe88;
extern s16 data_02080304[];
extern Vec3s16 data_02080294;

void func_020556dc(Vec3s16 *a, void *b, Vec3 *c) {
    c->x += a->x;
    c->y += a->y;
    c->z += a->z;
}

void func_0205561c(Unk0205561c *a, ParticleInstance *b, Vec3 *c) {
    if (b->mAge % a->mUnk_06 != 0) {
        return;
    }
    data_0208fe88 = data_0208fe88 * 0x5eedf715 + 0x1b0cb173;
    c->x += (a->mUnk_00.x * ((s32) ((u32) data_0208fe88 >> 23)) - (a->mUnk_00.x << 8)) >> 8;
    data_0208fe88 = data_0208fe88 * 0x5eedf715 + 0x1b0cb173;
    c->y += (a->mUnk_00.y * ((s32) ((u32) data_0208fe88 >> 23)) - (a->mUnk_00.y << 8)) >> 8;
    data_0208fe88 = data_0208fe88 * 0x5eedf715 + 0x1b0cb173;
    c->z += (a->mUnk_00.z * ((s32) ((u32) data_0208fe88 >> 23)) - (a->mUnk_00.z << 8)) >> 8;
}

void func_0205559c(Unk0205531c *a, ParticleInstance *b, Vec3 *c) {
    c->x += (a->mUnk_0c * (a->mUnk_00.x - b->mOffset.x - b->mVelocity.x)) >> 12;
    c->y += (a->mUnk_0c * (a->mUnk_00.y - b->mOffset.y - b->mVelocity.y)) >> 12;
    c->z += (a->mUnk_0c * (a->mUnk_00.z - b->mOffset.z - b->mVelocity.z)) >> 12;
}

void func_020554c8(Unk020554c8 *a, ParticleInstance *b) {
    MtxFx33 c;
    s32 d;

    switch (a->mUnk_02) {
    case 0:
        d = a->mUnk_00 >> 4;
        func_01ffb74c(&c, data_02080304[d * 2], data_02080304[d * 2 + 1]);
        break;
    case 1:
        d = a->mUnk_00 >> 4;
        func_01ffb768(&c, data_02080304[d * 2], data_02080304[d * 2 + 1]);
        break;
    case 2:
        d = a->mUnk_00 >> 4;
        func_01ffb784(&c, data_02080304[d * 2], data_02080304[d * 2 + 1]);
        break;
    }
    MTX_MultVec33(&b->mOffset, &c, &b->mOffset);
}

void func_020553ac(Unk020553ac *a, ParticleInstance *b, void *c, Unk020553b0 *d) {
    s32 e;
    s32 f;

    e = a->mUnk_00;
    if (d->mUnk_78 != 0x80000000) {
        e = d->mUnk_78;
    }
    switch (a->mUnk_06_0) {
    case 0:
        f = b->mEmitterPosition.y;
        if (f < e && f + b->mOffset.y > e) {
            b->mOffset.y = e - f;
            b->mAge = b->mLife;
        } else if (f >= e && f + b->mOffset.y < e) {
            b->mOffset.y = e - f;
            b->mAge = b->mLife;
        }
        break;
    case 1:
        f = b->mEmitterPosition.y;
        if (f < e && f + b->mOffset.y > e) {
            b->mOffset.y = e - f;
            b->mVelocity.y = -MUL_FIXED12_ROUNDED(b->mVelocity.y, a->mUnk_04);
        } else if (f >= e && f + b->mOffset.y < e) {
            b->mOffset.y = e - f;
            b->mVelocity.y = -MUL_FIXED12_ROUNDED(b->mVelocity.y, a->mUnk_04);
        }
        break;
    }
}

void func_0205531c(Unk0205531c *a, ParticleInstance *b) {
    b->mOffset.x = b->mOffset.x + MUL_FIXED12_ROUNDED(a->mUnk_0c, a->mUnk_00.x - b->mOffset.x);
    b->mOffset.y = b->mOffset.y + MUL_FIXED12_ROUNDED(a->mUnk_0c, a->mUnk_00.y - b->mOffset.y);
    b->mOffset.z = b->mOffset.z + MUL_FIXED12_ROUNDED(a->mUnk_0c, a->mUnk_00.z - b->mOffset.z);
}

void func_02055298(ParticleInstance *a, Unk02054f6c *b, s32 c) {
    Unk02055298 *d;
    s32 e;
    s32 f;
    s32 g;

    d = b->mUnk_04;
    f = d->mUnk_06;
    g = d->mUnk_07;
    if (c < f) {
        e = d->mUnk_00;
        a->mScale = e + c * (d->mUnk_02 - e) / f;
    } else if (c < g) {
        a->mScale = d->mUnk_02;
    } else {
        e = d->mUnk_04;
        a->mScale = e + (c - 255) * (e - d->mUnk_02) / (255 - g);
    }
}

// non-matching: ldrh r6, [r0, #38] with asr r5, r6, #5 and ldrh r9, [r4] with asr r8, r9, #5, not ldrh r9, [r0, #38] with asr r7, r9, #5 and ldrh r8, [r4] with asr r6, r8, #5; the and, sub and add results sit in other registers throughout; 41 words differ
void func_020550e4(ParticleInstance *a, Unk02054f6c *b, s32 c) {
    Unk020550e4 *d;
    Unk020550e4Src *e;
    u16 f;
    u16 g;
    s32 h;
    s32 i;
    s32 j;
    s32 k;
    s32 l;
    s32 m;
    s32 n;
    s32 o;
    s32 p;
    s32 q;

    d = b->mUnk_08;
    e = b->mUnk_00;
    n = d->mUnk_04;
    o = d->mUnk_05;
    p = d->mUnk_06;
    if (c < n) {
        a->mColor = d->mUnk_00;
        return;
    }
    if (c < o) {
        f = d->mUnk_00;
        g = e->mUnk_26;
        h = f & 31;
        i = (f >> 5) & 31;
        j = (f >> 10) & 31;
        k = g & 31;
        l = (g >> 5) & 31;
        m = (g >> 10) & 31;
        if (d->mUnk_08_2 == 0) {
            a->mColor = k | (l << 5) | (m << 10);
            return;
        }
        q = c - n;
        o = o - n;
        a->mColor = (h + q * (k - h) / o) | ((i + q * (l - i) / o) << 5) | ((j + q * (m - j) / o) << 10);
    } else if (c < p) {
        f = d->mUnk_02;
        g = e->mUnk_26;
        h = f & 31;
        i = (f >> 5) & 31;
        j = (f >> 10) & 31;
        k = g & 31;
        l = (g >> 5) & 31;
        m = (g >> 10) & 31;
        if (d->mUnk_08_2 == 0) {
            a->mColor = h | (i << 5) | (j << 10);
            return;
        }
        q = c - o;
        p = p - o;
        a->mColor = (k + q * (h - k) / p) | ((l + q * (i - l) / p) << 5) | ((m + q * (j - m) / p) << 10);
    } else {
        a->mColor = d->mUnk_02;
    }
}

void func_0205500c(ParticleInstance *a, Unk02054f6c *b, s32 c) {
    Unk0205500c *d;
    s32 e;
    s32 f;
    s32 g;

    d = b->mUnk_0c;
    f = d->mUnk_04;
    g = d->mUnk_05;
    if (c < f) {
        e = d->mUnk_00_0 + c * (d->mUnk_00_5 - d->mUnk_00_0) / f;
    } else if (c < g) {
        e = d->mUnk_00_5;
    } else {
        e = d->mUnk_00_10 + (c - 255) * (d->mUnk_00_10 - d->mUnk_00_5) / (255 - g);
    }
    data_0208fe88 = data_0208fe88 * 0x5eedf715 + 0x1b0cb173;
    a->mAnimAlpha = (e * (255 - ((d->mUnk_02 * (s32) ((u32) data_0208fe88 >> 24)) >> 8))) >> 8;
}

// non-matching: push {r4, lr} with no sub sp, sp, #4, ldr r4, [r1, #16] and the running sum in ip with add ip, ip, r1 before cmp r2, ip, not push {r4, r5, lr}, sub sp, sp, #4, ldr r5, [r1, #16] and the sum in lr with add lr, lr, ip at the loop end; size 0x44 vs 0x58
void func_02054fb4(ParticleInstance *a, Unk02054f6c *b, s32 c) {
    Unk02054fb4 *d;
    s32 e;
    s32 f;
    s32 g;
    s32 h;

    d = b->mUnk_10;
    g = d->mUnk_08;
    f = 0;
    for (e = 0; e < g; e++) {
        h = d->mUnk_09;
        if (c < f + h) {
            a->mTextureIndex = d->mUnk_00[e];
            return;
        }
        f += h;
    }
}

void func_02054f6c(ParticleInstance *a, Unk02054f6c *b, s32 c) {
    s32 d;

    d = b->mUnk_14->mUnk_04;
    a->mScale = d + (d - 0x1000) * (c - 255) / 255;
}

void func_02054f18(ParticleInstance *a, Unk02054f6c *b, s32 c) {
    a->mAnimAlpha = (255 - c) * 31 / 255;
}

void func_02054c94(Unk02054c94 *a) {
    Vec3s16 b;
    Vec3s16 c;
    s32 d;

    b = data_02080294;
    switch ((*a->mUnk_20)->mUnk_00_6) {
    case 2:
        c.x = 0x1000;
        c.y = 0;
        c.z = 0;
        break;
    case 1:
        c.x = 0;
        c.y = 0x1000;
        c.z = 0;
        break;
    case 0:
        c.x = 0;
        c.y = 0;
        c.z = 0x1000;
        break;
    default:
        VEC_Fx16Normalize(&a->mUnk_50, &c);
        break;
    }
    d = VEC_Fx16DotProduct(&b, &c);
    if (d == 0x1000 || d == -0x1000) {
        b.x = 0x1000;
        b.y = 0;
        b.z = 0;
    }
    a->mUnk_88.x = MUL_FIXED12_ROUNDED(c.y, b.z) - MUL_FIXED12_ROUNDED(c.z, b.y);
    a->mUnk_88.y = MUL_FIXED12_ROUNDED(c.z, b.x) - MUL_FIXED12_ROUNDED(c.x, b.z);
    a->mUnk_88.z = MUL_FIXED12_ROUNDED(c.x, b.y) - MUL_FIXED12_ROUNDED(c.y, b.x);
    a->mUnk_8e.x = MUL_FIXED12_ROUNDED(c.y, a->mUnk_88.z) - MUL_FIXED12_ROUNDED(c.z, a->mUnk_88.y);
    a->mUnk_8e.y = MUL_FIXED12_ROUNDED(c.z, a->mUnk_88.x) - MUL_FIXED12_ROUNDED(c.x, a->mUnk_88.z);
    a->mUnk_8e.z = MUL_FIXED12_ROUNDED(c.x, a->mUnk_88.y) - MUL_FIXED12_ROUNDED(c.y, a->mUnk_88.x);
    VEC_Fx16Normalize(&a->mUnk_88, &a->mUnk_88);
    VEC_Fx16Normalize(&a->mUnk_8e, &a->mUnk_8e);
}

void func_02054b38(Vec3 *a, Vec3 *b, Unk02054c94 *c) {
    Vec3s16 d;

    VEC_Fx16CrossProduct(&c->mUnk_88, &c->mUnk_8e, &d);
    VEC_Fx16Normalize(&d, &d);
    a->x = MUL_FIXED12_ROUNDED(b->z, d.x) + (MUL_FIXED12_ROUNDED(b->x, c->mUnk_88.x) + MUL_FIXED12_ROUNDED(b->y, c->mUnk_8e.x));
    a->y = MUL_FIXED12_ROUNDED(b->z, d.y) + (MUL_FIXED12_ROUNDED(b->x, c->mUnk_88.y) + MUL_FIXED12_ROUNDED(b->y, c->mUnk_8e.y));
    a->z = MUL_FIXED12_ROUNDED(b->z, d.z) + (MUL_FIXED12_ROUNDED(b->x, c->mUnk_88.z) + MUL_FIXED12_ROUNDED(b->y, c->mUnk_8e.z));
}

// non-matching: the sine and cosine are loaded into swapped registers (r0/r3) and the doubled index stays in r0 in the original
void func_02054a64(s32 a, Vec3 *b, Vec3 *c) {
    s32 e;
    s32 f;
    s32 d;

    d = (a >> 4) * 2;
    e = data_02080304[d];
    f = data_02080304[d + 1];
    b->x = MUL_FIXED12_ROUNDED(c->z, -e) + MUL_FIXED12_ROUNDED(c->x, f);
    b->y = MUL_FIXED12_ROUNDED(c->y, 0x1000);
    b->z = MUL_FIXED12_ROUNDED(c->z, f) + MUL_FIXED12_ROUNDED(c->x, e);
}
