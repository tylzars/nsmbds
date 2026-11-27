#include "code_0206ac14.h"
#include "code_01ff8378.h"
#include "code_0206f53c.h"

extern OSIntrMode OS_DisableInterrupts(void);
extern OSIntrMode OS_RestoreInterrupts(OSIntrMode state);
extern s32 FSi_GetOverlayBinarySize(FSOverlayInfo *info);
extern void MI_CpuFill8(void *dstp, u8 data, u32 size);
extern void MI_CpuCopy8(const void *srcp, void *dstp, u32 size);
extern void func_020045ec(void);
extern void func_02000934(u8 *a);
extern void DC_FlushRange(void *ptr, u32 nBytes);
extern void DGT_Hash2CalcHmac(u8 *digest, const u8 *binPtr, u32 binLen, const u8 *keyPtr, s32 keyLen);

extern Unk0206ac14 *data_020986cc;
extern Unk0206ae18 OverlaySignatures[];
extern Unk0206ae18 data_02043378;
extern u8 *data_02085724;
extern u32 data_02085728;

// non-matching: ldr r0, [r4] with add r4, r4, #4 each round, not ldr r0, [r4, r3]; size 0xa8 vs 0xa4
u32 func_0206ae18(const Unk0206ae18 *a, const u8 *b, u32 c) {
    u8 d[0x14];
    u8 e[0x40];
    u32 f;
    u32 *g;

    MI_CpuFill8(d, 0, 0x14);
    MI_CpuCopy8(data_02085724, e, data_02085728);
    DGT_Hash2CalcHmac(d, b, c, e, data_02085728);
    f = 0;
    g = (u32 *) d;
    do {
        if (*g != *(u32 *) ((u8 *) a + f)) {
            break;
        }
        f += 4;
        g++;
    } while (f < 0x14);
    return f == 0x14;
}

void FS_StartOverlay(FSOverlayInfo *a) {
    s32 b;
    u32 c;
    void (**d)(void);
    void (**e)(void);

    b = FSi_GetOverlayBinarySize(a);
    if (((OSSystemWork *) 0x027ffc00)->mWmBootBuf.mBootType == 2) {
        c = 0;
        if (a->mCompressedSizeAndFlags.bytes[3] & 2) {
            if (a->mId < (u32) (&data_02043378 - OverlaySignatures)) {
                c = func_0206ae18(&OverlaySignatures[a->mId], a->mRamAddress, b);
            }
        }
        if (c == 0) {
            MI_CpuFill8(a->mRamAddress, 0, b);
            func_020045ec();
            return;
        }
    }
    if (a->mCompressedSizeAndFlags.bytes[3] & 1) {
        func_02000934(a->mRamAddress + b);
    }
    DC_FlushRange(a->mRamAddress, a->mRamSize);
    d = a->mSinitInit;
    e = a->mSinitInitEnd;
    for (; d < e; d++) {
        if (*d != 0) {
            (*d)();
        }
    }
}

// non-matching: the list head copy and the previous-node pointer are in swapped registers (sl and lr), and the ldr/bne of the in-range test is ordered the other way, 12 words differ
void FS_EndOverlay(FSOverlayInfo *a) {
    Unk0206ac14 *g;
    Unk0206ac14 *h;
    Unk0206ac14 *e;
    Unk0206ac14 *d;
    Unk0206ac14 *f;
    Unk0206ac14 *c;
    Unk0206ac14 *b;
    u32 i;
    u32 j;
    OSIntrMode k;

    while (1) {
        i = (u32) a->mRamAddress;
        j = i + (a->mRamSize + a->mBssSize);
        g = 0;
        h = 0;
        k = OS_DisableInterrupts();
        e = data_020986cc;
        d = 0;
        for (f = e; f != 0; f = c) {
            c = f->mUnk_00;
            if ((f->mUnk_08 == 0 && (u32) f->mUnk_04 >= i && (u32) f->mUnk_04 < j) || (f->mUnk_08 >= i && f->mUnk_08 < j)) {
                if (h != 0) {
                    h->mUnk_00 = f;
                } else {
                    g = f;
                }
                if (e == f) {
                    data_020986cc = c;
                    e = c;
                }
                f->mUnk_00 = 0;
                if (d != 0) {
                    d->mUnk_00 = c;
                }
                h = f;
            } else {
                d = f;
            }
        }
        OS_RestoreInterrupts(k);
        if (g == 0) {
            return;
        }
        do {
            b = g->mUnk_00;
            if (g->mUnk_04 != 0) {
                g->mUnk_04(g->mUnk_08);
            }
            g = b;
        } while (b != 0);
    }
}
