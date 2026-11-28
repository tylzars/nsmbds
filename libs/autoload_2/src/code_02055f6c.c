#include "code_02055f6c.h"

extern void func_02055ce4(NNSFndHeapHandle a);
extern void func_02055cfc(NNSFndHeapHandle a, u32 b, void *c, void *d, u16 e);
extern void func_02066e98(s32 a, void *b, u32 c);

NNSFndHeapHandle func_02056560(void *a, void *b, u16 c) {
    NNSiFndExpHeapHead *d;
    NNSiMemRegion e;
    NNSiFndExpHeapMBlockHead *f;

    d = EXP_HEAP_HEAD((NNSFndHeapHandle) a);
    func_02055cfc((NNSFndHeapHandle) a, 0x45585048, d + 1, b, c);
    d->mGroupID = 0;
    d->mFeature = 0;
    d->mFeature &= ~1;
    e.mStart = ((NNSFndHeapHandle) a)->mHeapStart;
    e.mEnd = ((NNSFndHeapHandle) a)->mHeapEnd;
    f = InitMBlock(&e, 0x4652);
    d->mMbFreeList.mHead = f;
    d->mMbFreeList.mTail = f;
    d->mMbUsedList.mHead = 0;
    d->mMbUsedList.mTail = 0;
    return (NNSFndHeapHandle) a;
}

// non-matching: ldr r1, [sp, #4] and ldr r2, [sp, #8] after the beq 0xe0, not before the ands r0, r0, #1 (with no sub r2, r2, r1 there); extra and r0, r0, #255 @ 0xff before ands;
// lsr r2, r2, #8 and and r2, r2, #32512 before orr r2, r3, r2, not lsr r2, r2, #16, and r2, r2, #127 and orr r2, r3, r2, lsl #8; 11 words differ
u32 func_020563d8(NNSiFndExpHeapHead *a, NNSiFndExpHeapMBlockHead *b, void *c, u32 d, u16 e) {
    NNSiMemRegion f;
    NNSiMemRegion g;
    NNSiMemRegion h;
    NNSiFndExpHeapMBlockHead *i;
    NNSiFndExpHeapMBlockHead *j;
    void *k;
    u16 l;
    u32 n;
    s32 m;
    GetRegionOfMBlock(&f, b);
    k = (u8 *) c - 16;
    g.mEnd = f.mEnd;
    g.mStart = (u8 *) (d + (u32) c);
    f.mEnd = k;
    i = RemoveMBlock(&a->mMbFreeList, b);
    if ((u32) f.mEnd - (u32) f.mStart < 16) {
        f.mEnd = f.mStart;
    } else {
        i = InsertMBlock(&a->mMbFreeList, InitMBlock(&f, 0x4652), i);
    }
    if ((u32) g.mEnd - (u32) g.mStart < 16) {
        g.mStart = g.mEnd;
    } else {
        InsertMBlock(&a->mMbFreeList, InitMBlock(&g, 0x4652), i);
    }
    if ((u8) ((u16) (((NNSiFndHeapHead *) a - 1)->mAttribute & 0xff)) & 1) {
        m -= (u32) f.mEnd;
        m = (u32) g.mStart;
        func_02066e98(0, f.mEnd, m);
    }
    h.mStart = k;
    h.mEnd = g.mStart;
    j = InitMBlock(&h, 0x5544);
    j->mAttribute &= ~0x8000;
    j->mAttribute |= (e & 1) << 15;
    n = (u32) j - (u32) f.mEnd;
    j->mAttribute &= ~0x7f00;
    j->mAttribute |= (u16) n << 8 & 0x7f00;
    l = a->mGroupID;
    l = (u8) l;
    j->mAttribute &= ~0xff;
    j->mAttribute |= l & (s8) 0xff;
    InsertMBlock(&a->mMbUsedList, j, a->mMbUsedList.mTail);
    return (u32) c;
}

void *func_02056318(NNSFndHeapHandle a, u32 b, u32 c) {
    NNSiFndExpHeapHead *d;
    NNSiFndExpHeapMBlockHead *e;
    NNSiFndExpHeapMBlockHead *f;
    u32 g;
    u32 h;
    u32 i;
    u32 j;
    BOOL k;
    d = (NNSiFndExpHeapHead *) (a + 1);
    k = (u16) (d->mFeature & 1) == 0;
    e = d->mMbFreeList.mHead;
    f = 0;
    i = 0;
    h = ~0;
    if (e != 0) {
        do {
            g = ~(c - 1) & (u32) c - 1 + (u32) (e + 1);
            j = g - (u32) (e + 1);
            if (e->mBlockSize >= b + j && h > e->mBlockSize) {
                f = e;
                h = e->mBlockSize;
                i = g;
                if (k || e->mBlockSize == b) {
                    break;
                }
            }
            e = e->mMBHeadNext;
        } while (e != 0);
    }
    if (f == 0) {
        return 0;
    }
    return (void *) func_020563d8(d, f, (void *) i, b, 0);
}

void *func_0205625c(NNSFndHeapHandle a, u32 b, u32 c) {
    NNSiFndExpHeapHead *d;
    NNSiFndExpHeapMBlockHead *e;
    NNSiFndExpHeapMBlockHead *f;
    u32 g;
    u32 h;
    u32 i;
    s32 j;
    BOOL k;
    d = (NNSiFndExpHeapHead *) (a + 1);
    h = ~0;
    k = (u16) (d->mFeature & 1) == 0;
    f = 0;
    e = d->mMbFreeList.mTail;
    i = 0;
    if (e != 0) {
        c = ~(c - 1);
        do {
            g = e->mBlockSize + (u32) (e + 1);
            g = c & g - b;
            j = g - (u32) (e + 1);
            if (j >= 0 && h > e->mBlockSize) {
                f = e;
                h = e->mBlockSize;
                i = g;
                if (k || e->mBlockSize == b) {
                    break;
                }
            }
            e = e->mMBHeadPrev;
        } while (e != 0);
    }
    if (f == 0) {
        return 0;
    }
    return (void *) func_020563d8(d, f, (void *) i, b, 1);
}

BOOL func_0205616c(NNSiFndExpMBlockList *a, NNSiMemRegion *b) {
    NNSiFndExpHeapMBlockHead *c;
    NNSiFndExpHeapMBlockHead *d;
    NNSiMemRegion e;

    e = *b;
    d = 0;
    c = a->mHead;
    if (c != 0) {
        do {
            if (c < b->mStart) {
                d = c;
            } else {
                if (c == b->mEnd) {
                    e.mEnd = (void *) (c->mBlockSize + (u32) (c + 1));
                    RemoveMBlock(a, c);
                }
                break;
            }
            c = c->mMBHeadNext;
        } while (c != 0);
    }
    if (d != 0 && (void *) (d->mBlockSize + (u32) (d + 1)) == b->mStart) {
        e.mStart = d;
        d = RemoveMBlock(a, d);
    }
    if ((u32) e.mEnd - (u32) e.mStart < 16) {
        return 0;
    }
    InsertMBlock(a, InitMBlock(&e, 0x4652), d);
    return 1;
}

NNSFndHeapHandle func_02056128(void *a, u32 b, u16 c) {
    u32 d;
    u32 e;

    d = b + (u32) a;
    e = (u32) a + 3;
    d &= ~3;
    e &= ~3;
    if (e > d || d - e < 0x4c) {
        return 0;
    }
    return func_02056560((void *) e, (void *) d, c);
}

void func_0205611c(NNSFndHeapHandle a) {
    func_02055ce4(a);
}

void *func_020560e0(NNSFndHeapHandle a, u32 b, s32 c) {
    if (b == 0) {
        b = 1;
    }
    b = (b + 3) & ~3;
    if (c >= 0) {
        return func_02056318(a, b, c);
    }
    return func_0205625c(a, b, -c);
}

// non-matching: r9 and r6 swapped (sub r9, r4, #16 and ldr r6, [r7], not sub r6, r4, #16 and ldr r9, [r7]);
// add r0, r0, r8, not add r0, r8, r0; and r1, r6, #255 @ 0xff, not ldr r1, [sp]; ldr r0, [r9, #4] before add r1, r9, #16, not ldr r1, [r6, #4] before add r0, r6, #16; 23 words differ
u32 func_02055f6c(NNSFndHeapHandle a, void *b, u32 c) {
    u32 k;
    NNSiFndExpHeapMBlockHead *e;
    NNSiFndExpHeapMBlockHead *f;
    NNSiFndExpHeapMBlockHead *g;
    NNSiFndExpHeapHead *d;
    NNSiMemRegion h;
    NNSiMemRegion i;
    void *j;
    u32 l;
    e = (NNSiFndExpHeapMBlockHead *) b - 1;
    k = e->mBlockSize;
    c = c + 3 & ~3;
    d = (NNSiFndExpHeapHead *) (a + 1);
    if (c == k) {
        return c;
    }
    if (c > k) {
        f = d->mMbFreeList.mHead;
        j = (u8 *) (e + 1) + k;
        if (f != 0) {
            do {
                if (f == j) {
                    break;
                }
                f = f->mMBHeadNext;
            } while (f != 0);
        }
        if (f == 0 || c > k + (sizeof(NNSiFndExpHeapMBlockHead)) + f->mBlockSize) {
            return 0;
        }
        GetRegionOfMBlock(&h, f);
        g = RemoveMBlock(&d->mMbFreeList, f);
        j = h.mStart;
        h.mStart = (u8 *) (c + (u32) b);
        if ((u32) h.mEnd - (u32) h.mStart < 16) {
            h.mStart = h.mEnd;
        }
        e->mBlockSize = (u32) h.mStart - (u32) b;
        if ((u32) h.mEnd - (u32) h.mStart >= 16) {
            InsertMBlock(&d->mMbFreeList, InitMBlock(&h, 0x4652), g);
        }
        l = (u8) ((u32) j) - (u32) j;
        if ((u16) (a->mAttribute & 0xff) & 1) {
            func_02066e98(0, j, l);
        }
    } else {
        i.mStart = (u8 *) (c + (u32) b);
        i.mEnd = (u8 *) (e + 1) + e->mBlockSize;
        e->mBlockSize = c;
        if (func_0205616c(&d->mMbFreeList, &i) == 0) {
            e->mBlockSize = k;
        }
    }
    return e->mBlockSize;
}
