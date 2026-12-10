#include "code_0206ac14.h"
#include "code_01ff8378.h"
#include "code_0206f53c.h"
#include "code_02066e98.h"
#include "code_02065cb0.h"
#include "code_01ffa438.h"
#include "code_0206b1a8.h"

extern s32 FSi_GetOverlayBinarySize(FSOverlayInfo *info);
extern void HaltWithRegisters(void);
extern void MIi_UncompressBackward(u8 *a);
extern void DGT_Hash2CalcHmac(u8 *digest, const u8 *binPtr, u32 binLen, const u8 *keyPtr, s32 keyLen);

extern Unk0206ac14 *data_020986cc;
extern Unk0206ae18 OverlaySignatures[];
extern Unk0206ae18 SDK_OVERLAY_DIGEST_END;

extern u8 data_02084870[];
u8 *fsi_digest_key_ptr = data_02084870;
u32 fsi_digest_key_len = 0x40;

u32 FSi_CompareDigest(const Unk0206ae18 *expected, const u8 *data, u32 size) {
    u8 d[0x14];
    u8 e[0x40];
    u32 f;
    u32 *g;
    MI_CpuFill8(d, 0, sizeof(d));
    MI_CpuCopy8(fsi_digest_key_ptr, e, fsi_digest_key_len);
    DGT_Hash2CalcHmac(d, data, size, e, fsi_digest_key_len);
    f = 0;
    g = (u32 *) d;
    do {
        if (*g != *((u32 *) ((u8 *) expected + f))) {
            break;
        }
        f = (u32) (f + 4);
        g++;
    } while (f < 0x14);
    return f == 0x14;
}

void FS_StartOverlay(FSOverlayInfo *info) {
    s32 b;
    u32 c;
    void (**d)(void);
    void (**e)(void);

    b = FSi_GetOverlayBinarySize(info);
    if (((OSSystemWork *) 0x027ffc00)->mWmBootBuf.mBootType == 2) {
        c = 0;
        if (info->mCompressedSizeAndFlags.bytes[3] & 2) {
            if (info->mId < (&SDK_OVERLAY_DIGEST_END - OverlaySignatures)) {
                c = FSi_CompareDigest(&OverlaySignatures[info->mId], info->mRamAddress, b);
            }
        }
        if (c == 0) {
            MI_CpuFill8(info->mRamAddress, 0, b);
            HaltWithRegisters();
            return;
        }
    }
    if (info->mCompressedSizeAndFlags.bytes[3] & 1) {
        MIi_UncompressBackward(info->mRamAddress + b);
    }
    DC_FlushRange(info->mRamAddress, info->mRamSize);
    d = info->mSinitInit;
    e = info->mSinitInitEnd;
    for (; d < e; d++) {
        if (*d != 0) {
            (*d)();
        }
    }
}

void FS_EndOverlay(FSOverlayInfo *info) {
    Unk0206ac14 *d;
    Unk0206ac14 *g;
    Unk0206ac14 *h;
    Unk0206ac14 *e;
    Unk0206ac14 *f;
    Unk0206ac14 *c;
    u32 i;
    u32 j;
    OSIntrMode k;
    u32 b;
    while (1) {
        i = (u32) info->mRamAddress;
        j = i + (info->mRamSize + info->mBssSize);
        g = 0;
        h = 0;
        k = OS_DisableInterrupts();
        e = data_020986cc;
        d = 0;
        for (f = e; f != 0; f = c) {
            c = f->mUnk_00;
            b = (u32) f->mUnk_04;
            if (f->mUnk_08 == 0 && b >= i && (u32) f->mUnk_04 < j || f->mUnk_08 >= i && f->mUnk_08 < j) {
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
                h = f;
                if (d != 0) {
                    d->mUnk_00 = c;
                }
            } else {
                d = f;
            }
        }

        OS_RestoreInterrupts(k);
        if (g == 0) {
            return;
        }
        do {
            f = g->mUnk_00;
            if (g->mUnk_04 != 0) {
                g->mUnk_04(g->mUnk_08);
            }
            g = f;
        } while (f != 0);
    }
}
