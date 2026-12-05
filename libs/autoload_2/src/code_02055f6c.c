#include "code_02055f6c.h"
#include "code_02066e98.h"

extern void func_02055ce4(NNSFndHeapHandle a);
extern void NNSi_FndInitHeapHead(NNSFndHeapHandle a, u32 b, void *c, void *d, u16 e);

NNSFndHeapHandle InitExpHeap(void *a, void *b, u16 c) {
    NNSiFndExpHeapHead *d;
    NNSiMemRegion e;
    NNSiFndExpHeapMBlockHead *f;

    d = EXP_HEAP_HEAD((NNSFndHeapHandle) a);
    NNSi_FndInitHeapHead((NNSFndHeapHandle) a, 0x45585048, d + 1, b, c);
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

static inline void func_020563d8_inline(NNSiFndHeapHead *a, void *j, u32 l) {
    if ((u16) (a->mAttribute & 0xff) & 1) {
        MIi_CpuClear32(0, j, l);
    }
}
u32 AllocUsedBlockFromFreeBlock(NNSiFndExpHeapHead *expHeap, NNSiFndExpHeapMBlockHead *freeBlock, void *mblock,
                                u32 size, u16 direction) {
    NNSiMemRegion f;
    NNSiMemRegion g;
    NNSiMemRegion h;
    NNSiFndExpHeapMBlockHead *i;
    NNSiFndExpHeapMBlockHead *j;
    void *k;
    u16 l;
    u32 n;
    GetRegionOfMBlock(&f, freeBlock);
    k = (u8 *) mblock - 16;
    g.mEnd = f.mEnd;
    g.mStart = (u8 *) (size + (u32) mblock);
    f.mEnd = k;
    i = RemoveMBlock(&expHeap->mMbFreeList, freeBlock);
    if ((u32) f.mEnd - (u32) f.mStart < 16) {
        f.mEnd = f.mStart;
    } else {
        i = InsertMBlock(&expHeap->mMbFreeList, InitMBlock(&f, 0x4652), i);
    }
    if ((u32) g.mEnd - (u32) g.mStart < 16) {
        g.mStart = g.mEnd;
    } else {
        InsertMBlock(&expHeap->mMbFreeList, InitMBlock(&g, 0x4652), i);
    }
    func_020563d8_inline((NNSiFndHeapHead *) expHeap - 1, f.mEnd, (u32) g.mStart - (u32) f.mEnd);
    h.mStart = k;
    h.mEnd = g.mStart;
    j = InitMBlock(&h, 0x5544);
    j->mAttribute &= ~0x8000;
    j->mAttribute |= (direction & 1) << 15;
    n = (u32) j - (u32) f.mEnd;
    j->mAttribute &= ~0x7f00;
    j->mAttribute |= ((u16) n & 0x7f) << 8;
    l = expHeap->mGroupID;
    l = (u8) l;
    j->mAttribute &= ~0xff;
    j->mAttribute |= l & (s8) 0xff;
    InsertMBlock(&expHeap->mMbUsedList, j, expHeap->mMbUsedList.mTail);
    return (u32) mblock;
}

void *AllocFromHead(NNSFndHeapHandle a, u32 b, u32 c) {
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
    return (void *) AllocUsedBlockFromFreeBlock(d, f, (void *) i, b, 0);
}

void *AllocFromTail(NNSFndHeapHandle a, u32 b, u32 c) {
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
    return (void *) AllocUsedBlockFromFreeBlock(d, f, (void *) i, b, 1);
}

BOOL RecycleRegion(NNSiFndExpMBlockList *expHeap, NNSiMemRegion *region) {
    NNSiFndExpHeapMBlockHead *c;
    NNSiFndExpHeapMBlockHead *d;
    NNSiMemRegion e;

    e = *region;
    d = 0;
    c = expHeap->mHead;
    if (c != 0) {
        do {
            if (c < region->mStart) {
                d = c;
            } else {
                if (c == region->mEnd) {
                    e.mEnd = (void *) (c->mBlockSize + (u32) (c + 1));
                    RemoveMBlock(expHeap, c);
                }
                break;
            }
            c = c->mMBHeadNext;
        } while (c != 0);
    }
    if (d != 0 && (void *) (d->mBlockSize + (u32) (d + 1)) == region->mStart) {
        e.mStart = d;
        d = RemoveMBlock(expHeap, d);
    }
    if ((u32) e.mEnd - (u32) e.mStart < 16) {
        return 0;
    }
    InsertMBlock(expHeap, InitMBlock(&e, 0x4652), d);
    return 1;
}

NNSFndHeapHandle NNS_FndCreateExpHeapEx(void *a, u32 b, u16 c) {
    u32 d;
    u32 e;

    d = b + (u32) a;
    e = (u32) a + 3;
    d &= ~3;
    e &= ~3;
    if (e > d || d - e < 0x4c) {
        return 0;
    }
    return InitExpHeap((void *) e, (void *) d, c);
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
        return AllocFromHead(a, b, c);
    }
    return AllocFromTail(a, b, -c);
}

u32 NNS_FndResizeForMBlockExpHeap(NNSFndHeapHandle a, void *b, u32 c) {
    NNSiFndExpHeapMBlockHead *f;
    u32 k;
    void *j;
    void *q;
    NNSiMemRegion h;
    NNSiMemRegion i;
    NNSiFndExpHeapMBlockHead *g;
    NNSiFndExpHeapHead *d;
    NNSiFndExpHeapMBlockHead *e;
    e = (NNSiFndExpHeapMBlockHead *) b - 1;
    k = e->mBlockSize;
    c = c + 3 & ~3;
    d = (NNSiFndExpHeapHead *) (a + 1);
    if (c == k) {
        return c;
    }
    if (c > k) {
        f = d->mMbFreeList.mHead;
        q = (void *) (k + (u32) (e + 1));
        if (f != 0) {
            do {
                if (f == q) {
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
        func_020563d8_inline((NNSiFndHeapHead *) a, j, (u32) h.mStart - (u32) j);
    } else {
        i.mStart = (u8 *) (c + (u32) b);
        i.mEnd = (void *) (e->mBlockSize + (u32) (e + 1));
        e->mBlockSize = c;
        if (RecycleRegion(&d->mMbFreeList, &i) == 0) {
            e->mBlockSize = k;
        }
    }
    return e->mBlockSize;
}
