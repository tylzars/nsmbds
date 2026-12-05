#include "code_0205b34c.h"
#include "code_0205b64c.h"
#include "code_02066e64.h"
#include "code_0205b558.h"
#include "code_0205a390.h"

extern u32 data_020853e4;
extern u32 data_020853f0;

void NNSi_G3dAnmObjInitNsBca(Unk0205b34cA *a, Unk0205b4acB *b, Unk0205b4acC *c) {
    u8 *p;
    u32 i;
    s32 r;

    p = (u8 *) c + c->mUnk_08;
    a->mUnk_0c = data_020853f0;
    a->mUnk_19 = c->mUnk_18;
    MIi_CpuClear16(0, a->mUnk_1a, a->mUnk_19 * 2);
    i = 0;
    while (i < b->mUnk_09) {
        u8 *q = (u8 *) b + 8 + b->mUnk_0e;
        r = NNS_G3dGetResDictIdxByName((Unk0205a390 *) (p + 4), (Unk0205a390K *) (q + *(u16 *) (q + 2) + i * 16));
        if (r >= 0) {
            a->mUnk_1a[r] = i | 0x100;
        }
        i++;
    }
}

static inline s32 func_0205b3e0_inline(Unk0205b3e0B *b) {
    return *((volatile s32 *) (&b->mUnk_00));
}

void NNSi_G3dAnmCalcNsBma(Unk0205b3e0A *a, Unk0205b3e0B *b, u32 c) {
    Unk0205b3e0F *f;
    u8 *e;
    s32 t;
    u32 k;
    u32 n;
    u32 x;
    u32 y;
    u8 *d;
    f = b->mUnk_08;
    k = f->mUnk_0e;
    t = func_0205b3e0_inline(b);
    e = (u8 *) f + 8;
    d = e + k;
    e = d;
    n = *((u16 *) e) * (u16) c;
    e += 4;
    t >>= 12;
    e += n;
    x = GetMatColAnmValue_(f, *((u32 *) e), t);
    y = GetMatColAnmValue_(f, *((u32 *) (e + 4)), t);
    a->mUnk_04 = a->mUnk_04 & 0x8000 | x | y << 16;
    x = GetMatColAnmValue_(f, *((u32 *) (e + 12)), t);
    y = GetMatColAnmValue_(f, *((u32 *) (e + 8)), t);
    a->mUnk_08 = a->mUnk_08 & 0x8000 | y | x << 16;
    y = GetMatColAnmuAlphaValue_((const NNSG3dResMatCAnm *) f, *((u32 *) (e + 16)), t);
    a->mUnk_0c = a->mUnk_0c & ~0x1f0000 | y << 16;
}

void func_0205b34c(Unk0205b34cA *a, Unk0205b34cB *b, Unk0205b34cC *c) {
    u32 i;
    u16 *q;

    a->mUnk_08 = b;
    a->mUnk_0c = data_020853e4;
    a->mUnk_19 = c->mUnk_17;
    MIi_CpuClear16(0, a->mUnk_1a, a->mUnk_19 * 2);
    if (b->mUnk_06 > c->mUnk_17) {
        b->mUnk_06 = c->mUnk_17;
    }
    q = b->mUnk_14;
    for (i = 0; i < b->mUnk_06; i++) {
        a->mUnk_1a[i] = (*(u32 *) ((u8 *) b + q[i]) >> 24) | 0x100;
    }
}
