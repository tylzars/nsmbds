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

// non-matching: ldr r1, [sp, #4] and ldr r2, [sp, #8] after the beq 0xe0, not before the ands r0, r0, #1; lsr r2, r2, #8 and and r2, r2, #32512 before orr r2, r3, r2, not and r2, r2, #127 and orr r2, r3, r2, lsl #8; ldrh r2, [r7, #16] and ldrh r3, [r1, #2] in r2 and r3, not r3 and r2; 24 words differ
u32 func_020563d8(NNSiFndExpHeapHead *a, NNSiFndExpHeapMBlockHead *b, void *c, u32 d, u16 e) {
    NNSiMemRegion f;
    NNSiMemRegion g;
    NNSiMemRegion h;
    NNSiFndExpHeapMBlockHead *i;
    NNSiFndExpHeapMBlockHead *j;
    void *k;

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
    if ((u16) (((NNSiFndHeapHead *) a - 1)->mAttribute & 0xff) & 1) {
        func_02066e98(0, f.mEnd, (u32) g.mStart - (u32) f.mEnd);
    }
    h.mStart = k;
    h.mEnd = g.mStart;
    j = InitMBlock(&h, 0x5544);
    j->mAttribute &= ~0x8000;
    j->mAttribute |= (e & 1) << 15;
    j->mAttribute &= ~0x7f00;
    j->mAttribute |= (u16) ((u32) j - (u32) f.mEnd) << 8 & 0x7f00;
    j->mAttribute &= ~0xff;
    j->mAttribute |= a->mGroupID & 0xff;
    InsertMBlock(&a->mMbUsedList, j, a->mMbUsedList.mTail);
    return (u32) c;
}

// non-matching: the Exp heap head is kept in r0, not a new register (r5), which shifts r4/r5/r6/lr/ip and the code by one instruction
void *func_02056318(NNSFndHeapHandle a, u32 b, u32 c) {
    NNSiFndExpHeapHead *d;
    NNSiFndExpHeapMBlockHead *e;
    NNSiFndExpHeapMBlockHead *f;
    u32 g;
    u32 h;
    u32 i;
    u32 j;
    BOOL k;

    d = EXP_HEAP_HEAD(a);
    e = d->mMbFreeList.mHead;
    k = (u16) (d->mFeature & 1) == 0;
    f = 0;
    i = 0;
    h = ~0;
    if (e != 0) {
        do {
            g = (~(c - 1)) & ((c - 1) + (u32) (e + 1));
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

// non-matching: the Exp heap head is kept in r0, not a new register, which shifts the other locals' registers
void *func_0205625c(NNSFndHeapHandle a, u32 b, u32 c) {
    NNSiFndExpHeapHead *d;
    NNSiFndExpHeapMBlockHead *e;
    NNSiFndExpHeapMBlockHead *f;
    u32 g;
    u32 h;
    u32 i;
    s32 j;
    BOOL k;

    d = EXP_HEAP_HEAD(a);
    h = ~0;
    k = (u16) (d->mFeature & 1) == 0;
    f = 0;
    e = d->mMbFreeList.mTail;
    i = 0;
    if (e != 0) {
        c = ~(c - 1);
        do {
            g = (u32) (e + 1) + e->mBlockSize;
            g = c & (g - b);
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

// non-matching: b in r5, e in r4, a in r6, f in r7 and &d->mMbFreeList in r9, not b in r4, e in r6, a in r5, f in r9 and &d->mMbFreeList in r7; ldr r0, [sp] after the beq 0x164 test, not ldr r1, [sp] before and r0, r0, #255; 38 words differ
u32 func_02055f6c(NNSFndHeapHandle a, void *b, u32 c) {
    NNSiFndExpHeapMBlockHead *e;
    u32 k;
    NNSiFndExpHeapHead *d;
    NNSiFndExpHeapMBlockHead *f;
    NNSiFndExpHeapMBlockHead *g;
    NNSiMemRegion h;
    NNSiMemRegion i;
    void *j;

    e = (NNSiFndExpHeapMBlockHead *) b - 1;
    k = e->mBlockSize;
    c = (c + 3) & ~3;
    d = EXP_HEAP_HEAD(a);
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
        if (f == 0 || c > k + sizeof(NNSiFndExpHeapMBlockHead) + f->mBlockSize) {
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
        if ((u16) (a->mAttribute & 0xff) & 1) {
            func_02066e98(0, j, (u32) h.mStart - (u32) j);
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
