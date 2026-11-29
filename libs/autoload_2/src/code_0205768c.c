#include "code_0205768c.h"
#include "code_0205a390.h"
#include "code_02063b4c.h"

extern s32 func_01ffc9c0(s32 a, s32 b);
extern void func_02063c18(void);
extern void func_02063b4c(void);

void func_02057a14(NNSG3dResTex *a, BOOL b) {
    if (b) {
        func_02063c18();
    }
    func_02063ba4((u8 *) a + a->mPlttInfo.mOfsPlttData, (a->mPlttInfo.mVramKey & 0xffff) << 3, a->mPlttInfo.mSizePltt << 3);
    a->mPlttInfo.mFlag |= 1;
    if (b) {
        func_02063b4c();
    }
}

// non-matching: mov r9, r3 and ldr r3, [r9] before mov fp, r1, with ldrh r0, [fp] and add r0, sl, r0 after the ldreq/streq pair,
// not mov fp, r1 first, ldr r1, [r9] and ldrh r3, [fp] with add r0, sl, r3 and str r0, [sp, #4] before the ldrne; cmp r1, #0 with beq then cmp r1, #0 with ble,
// not cmp r0, #0 with one bls; streq r4, [r7, #36], not moveq r0, r4 then str r0, [r6, #36]; the loop ends blt, not bcc; size 0x120 vs 0x118
void func_020578fc(NNSG3dResMat *a, Unk0205768cC *b, NNSG3dResTex *c, Unk0205768cD *d) {
    u8 *e;
    u32 f;
    s32 g;
    u8 *h;
    u16 i;
    Unk0205768cE *j;
    u32 k;
    u32 l;
    u32 m;

    if ((d->mUnk_00 & 0x1c000000) != 0x14000000) {
        f = c->mTexInfo.mVramKey & 0xffff;
    } else {
        f = c->mTex4x4Info.mVramKey & 0xffff;
    }
    e = (u8 *) a + b->mUnk_00;
    g = 0;
    if (b->mUnk_02 > 0) {
        for (; g < b->mUnk_02; g++) {
            h = (u8 *) &a->mDict + a->mDict.mOfsEntry;
            j = (Unk0205768cE *) ((u8 *) a + *(u32 *) (h + *(u16 *) h * e[g] + 4));
            j->mUnk_14 |= d->mUnk_00 + f;
            k = d->mUnk_04 & 0x7ff;
            l = (d->mUnk_04 >> 11) & 0x7ff;
            if (k == j->mUnk_20) {
                j->mUnk_24 = 0x1000;
            } else {
                j->mUnk_24 = func_01ffc9c0(k << 12, j->mUnk_20 << 12);
            }
            i = j->mUnk_22;
            if (l == i) {
                j->mUnk_28 = 0x1000;
            } else {
                j->mUnk_28 = func_01ffc9c0(l << 12, i << 12);
            }
        }
    }
    b->mUnk_03 |= 1;
}

BOOL func_02057848(NNSG3dResMdl *a, NNSG3dResTex *b)
{
  NNSG3dResMat *c;
  NNSG3dResDict *d;
  Unk0205768cC *e;
  u32 g;
  BOOL f;
  u32 h;
  void *i;
  u16 *j;
  c = (NNSG3dResMat *) ((u8 *) a + a->mOfsMat);
  d = (NNSG3dResDict *) ((u8 *) c + c->mOfsDictTexToMatList);
  f = 1;
  g = 0;
  if (g < d->mNumEntry)
  {
    h = 0;
    do
    {
      i = func_0205a4e4((Unk0205a390 *)&b->mDict, (Unk0205a390K *)((u8 *) d + d->mOfsEntry + ((Unk0205768cB *) ((u8 *) d + d->mOfsEntry))->mUnk_02 + h));
      if (i != 0)
      {
        j = (u16 *) ((u8 *) d + d->mOfsEntry);
        e = (Unk0205768cC *) ((u8 *) d + d->mOfsEntry + 4 + *j * g);
        if ((e->mUnk_03 & 1) == 0)
        {
          func_020578fc(c, e, b, i);
        }
      }
      else
      {
        f = 0;
      }
      g++;
      h += 16;
    }
    while (g < d->mNumEntry);
  }
  return f;
}

// non-matching: b 0x7c after lsr r4, r3, #16 before the loop body ldrh r5, [r0, #10], not present; the loop test ldrb r3, [r1, #2] / cmp r2, r3 ends in blt, not bcc; size 0x98 vs 0x94
static inline s32 func_020577b4_inline(Unk0205768cC *b, s32 i) {
    if (i < b->mUnk_02) {
        return 1;
    }
    return 0;
}

void func_020577b4(NNSG3dResMat *a, Unk0205768cC *b, NNSG3dResTex *c, Unk0205768cB *d) {
    u8 *e;
    u16 f;
    enum { K0 } g;
    u16 h;
    s32 i;
    u8 *j;
    u32 k;
    e = (u8 *) a + b->mUnk_00;
    f = c->mPlttInfo.mVramKey;
    g = d->mUnk_02;
    h = d->mUnk_00;
    if ((g & 1) == 0) {
        h = h >> 1;
        f = f >> 1;
    }
    i = 0;
    k = (s8) 0;
    if (b->mUnk_02 > k) {
        g = h + f;
        for (; func_020577b4_inline(b, i); i++) {
            j = (u8 *) a + 4;
            *((u16 *) ((u8 *) a + *((u32 *) (j + a->mDict.mOfsEntry + *((u16 *) (j + a->mDict.mOfsEntry)) * e[i] + 4)) +
                       0x1c)) = g;
        }
    }
    b->mUnk_03 |= 1;
}

BOOL func_02057708(NNSG3dResMdl *a, NNSG3dResTex *b)
{
  NNSG3dResMat *c;
  NNSG3dResDict *d;
  Unk0205768cC *e;
  u32 g;
  BOOL f;
  u32 h;
  void *i;
  u8 *j;
  c = (NNSG3dResMat *) ((u8 *) a + a->mOfsMat);
  d = (NNSG3dResDict *) ((u8 *) c + c->mOfsDictPlttToMatList);
  f = 1;
  g = 0;
  if (g < d->mNumEntry)
  {
    h = 0;
    do
    {
      i = func_0205a4e4((Unk0205a390 *)((u8 *) b + b->mPlttInfo.mOfsDict), (Unk0205a390K *)((u8 *) d + d->mOfsEntry + ((Unk0205768cB *) ((u8 *) d + d->mOfsEntry))->mUnk_02 + h));
      if (i != 0)
      {
        j = (u8 *) d + d->mOfsEntry;
        e = (Unk0205768cC *) ((u8 *) d + d->mOfsEntry + 4 + *((u16 *) j) * g);
        if ((e->mUnk_03 & 1) == 0)
        {
          func_020577b4(c, e, b, i);
        }
      }
      else
      {
        f = 0;
      }
      g++;
      h += 16;
    }
    while (g < d->mNumEntry);
  }
  return f;
}

BOOL func_0205768c(Unk0205768cA *a, NNSG3dResTex *b) {
    u8 *d;
    u32 f;
    BOOL e;
    NNSG3dResMdl *g;

    e = 1;
    f = 0;
    if (f < a->mUnk_08.mNumEntry) {
        do {
            d = (u8 *) &a->mUnk_08 + a->mUnk_08.mOfsEntry;
            g = (NNSG3dResMdl *) ((u8 *) a + *(u32 *) (d + *(u16 *) d * f + 4));
            e &= func_02057848(g, b);
            e &= func_02057708(g, b);
            f++;
        } while (f < a->mUnk_08.mNumEntry);
    }
    return e;
}
